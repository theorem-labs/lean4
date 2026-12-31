// Lean compiler output
// Module: Lean.Util.ModuleUsage.Question
// Imports: public import Lean.Util.ModuleUsage.Basic public import Lean.Setup public import Std.Data.HashMap.Basic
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
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_mk_empty_byte_array(lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_str(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_name(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_bool(lean_object*, uint8_t);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* l_Lean_ModuleUsage_Enc_finish(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_ModuleUsage_Digest_absent;
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
extern lean_object* l_Lean_ModuleUsage_unvouchedDigest;
uint8_t l_Lean_ModuleUsage_instBEqDigest_beq(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_uvar(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_digest(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_uvar(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
uint8_t l_Lean_instBEqIRPhases_beq(uint8_t, uint8_t);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
lean_object* l_Lean_Name_components(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_String_intercalate(lean_object*, lean_object*);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
lean_object* l_Lean_ModuleUsage_Dec_u8(lean_object*, lean_object*);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* l_Lean_ModuleUsage_Dec_name(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_u64(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_u64(lean_object*, uint64_t);
lean_object* l_Lean_Name_quickLt___boxed(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_Nat_nextPowerOfTwo(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_Lean_instReprIRPhases_repr(uint8_t, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_digest(lean_object*, lean_object*);
lean_object* l_Array_zipIdx___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_getRoot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_const_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_const_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_const_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_const_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_resolve_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_resolve_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_resolve_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_resolve_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ns_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ns_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ns_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ns_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_entry_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_entry_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_entry_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_entry_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_scope_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_scope_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_scope_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_scope_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modEntries_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modEntries_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modEntries_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modEntries_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_header_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_header_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_header_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_header_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_index_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_index_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_index_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_index_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inst_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inst_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inst_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inst_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_code_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_code_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_code_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_code_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_spec_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_spec_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_spec_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_spec_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_whole_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_whole_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_whole_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_whole_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allConsts_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allConsts_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allConsts_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allConsts_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allResolved_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allResolved_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allResolved_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allResolved_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_tables_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_tables_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_tables_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_tables_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inits_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inits_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inits_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inits_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_extra_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_extra_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_extra_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_extra_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_module_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_module_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_module_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_module_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modules_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modules_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modules_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modules_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleIdx_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleIdx_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleIdx_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleIdx_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleOrder_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleOrder_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleOrder_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleOrder_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_toolchainInfo_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_toolchainInfo_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_toolchainInfo_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_toolchainInfo_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modulesUnder_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modulesUnder_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modulesUnder_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modulesUnder_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_importConflicts_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_importConflicts_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_importConflicts_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_importConflicts_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqQKind_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqQKind_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqQKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqQKind_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqQKind___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqQKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqQKind = (const lean_object*)&l_Lean_ModuleUsage_instBEqQKind___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableQKind_hash(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableQKind_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instHashableQKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instHashableQKind_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instHashableQKind___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instHashableQKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instHashableQKind = (const lean_object*)&l_Lean_ModuleUsage_instHashableQKind___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instInhabitedQKind_default;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instInhabitedQKind;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.ModuleUsage.QKind.const"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.ModuleUsage.QKind.resolve"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__2_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lean.ModuleUsage.QKind.ns"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__4_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.ModuleUsage.QKind.entry"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__6_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__6_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__7_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.ModuleUsage.QKind.scope"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__8_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__8_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__9_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lean.ModuleUsage.QKind.modEntries"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__10_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__10_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__11_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Lean.ModuleUsage.QKind.header"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__12 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__12_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__12_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__13 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__13_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.ModuleUsage.QKind.index"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__14 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__14_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__14_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__15 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__15_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.ModuleUsage.QKind.inst"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__16 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__16_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__16_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__17 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__17_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.ModuleUsage.QKind.code"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__18 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__18_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__18_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__19 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__19_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.ModuleUsage.QKind.spec"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__20 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__20_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__20_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__21 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__21_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.ModuleUsage.QKind.whole"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__22 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__22_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__22_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__23 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__23_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.ModuleUsage.QKind.allConsts"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__24 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__24_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__24_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__25 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__25_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.ModuleUsage.QKind.allResolved"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__26 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__26_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__26_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__27 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__27_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Lean.ModuleUsage.QKind.tables"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__28 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__28_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__28_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__29 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__29_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.ModuleUsage.QKind.inits"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__30 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__30_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__30_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__31 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__31_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.ModuleUsage.QKind.extra"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__32 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__32_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__32_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__33 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__33_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Lean.ModuleUsage.QKind.module"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__34 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__34_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__34_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__35 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__35_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.ModuleUsage.QKind.modules"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__36 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__36_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__36_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__37 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__37_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.ModuleUsage.QKind.moduleIdx"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__38 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__38_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__38_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__39 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__39_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.ModuleUsage.QKind.moduleOrder"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__40 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__40_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__40_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__41 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__41_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lean.ModuleUsage.QKind.toolchainInfo"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__42 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__42_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__42_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__43 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__43_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.ModuleUsage.QKind.modulesUnder"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__44 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__44_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__44_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__45 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__45_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQKind_repr___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Lean.ModuleUsage.QKind.importConflicts"};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__46 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__46_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQKind_repr___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__46_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__47 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind_repr___closed__47_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__48;
static lean_once_cell_t l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprQKind_repr___closed__49;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprQKind_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprQKind_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instReprQKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instReprQKind_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instReprQKind___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instReprQKind = (const lean_object*)&l_Lean_ModuleUsage_instReprQKind___closed__0_value;
static const lean_array_object l_Lean_ModuleUsage_QKind_all___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*24, .m_other = 0, .m_tag = 246}, .m_size = 24, .m_capacity = 24, .m_data = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(5) << 1) | 1)),((lean_object*)(((size_t)(6) << 1) | 1)),((lean_object*)(((size_t)(7) << 1) | 1)),((lean_object*)(((size_t)(8) << 1) | 1)),((lean_object*)(((size_t)(9) << 1) | 1)),((lean_object*)(((size_t)(10) << 1) | 1)),((lean_object*)(((size_t)(11) << 1) | 1)),((lean_object*)(((size_t)(12) << 1) | 1)),((lean_object*)(((size_t)(13) << 1) | 1)),((lean_object*)(((size_t)(14) << 1) | 1)),((lean_object*)(((size_t)(15) << 1) | 1)),((lean_object*)(((size_t)(16) << 1) | 1)),((lean_object*)(((size_t)(17) << 1) | 1)),((lean_object*)(((size_t)(18) << 1) | 1)),((lean_object*)(((size_t)(19) << 1) | 1)),((lean_object*)(((size_t)(20) << 1) | 1)),((lean_object*)(((size_t)(21) << 1) | 1)),((lean_object*)(((size_t)(22) << 1) | 1)),((lean_object*)(((size_t)(23) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_QKind_all___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_QKind_all___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_QKind_all = (const lean_object*)&l_Lean_ModuleUsage_QKind_all___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_QKind_tag(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_tag___boxed(lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_QKind_ofTag_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_QKind_ofTag_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_QKind_ofTag_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_QKind_ofTag_x3f_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_QKind_ofTag_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_QKind_ofTag_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lean_ModuleUsage_QKind_ofTag_x3f___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ofTag_x3f(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ofTag_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "const"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "resolve"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ns"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "entry"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "scope"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__4_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "modEntries"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "header"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__6_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "index"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__7_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "inst"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__8_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "code"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__9_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "spec"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__10_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "whole"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__11_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "allConsts"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__12 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__12_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "allResolved"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__13 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__13_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "tables"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__14 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__14_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "inits"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__15 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__15_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "extra"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__16 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__16_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__17 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__17_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "modules"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__18 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__18_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "moduleIdx"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__19 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__19_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "moduleOrder"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__20 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__20_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "toolchainInfo"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__21 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__21_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "modulesUnder"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__22 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__22_value;
static const lean_string_object l_Lean_ModuleUsage_QKind_label___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "importConflicts"};
static const lean_object* l_Lean_ModuleUsage_QKind_label___closed__23 = (const lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__23_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_label(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_label___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_keyNames(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_keyNames___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_none_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_none_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_none_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_none_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_semantic_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_semantic_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_semantic_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_semantic_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_exact_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_exact_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_exact_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_exact_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_value_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_value_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_value_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_value_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_sig_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_sig_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_sig_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_sig_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_anyRuntimeIR_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_anyRuntimeIR_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_anyRuntimeIR_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_anyRuntimeIR_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_list_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_list_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_list_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_list_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_importAll_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_importAll_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_importAll_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_importAll_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_decl_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_decl_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_decl_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_decl_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_providers_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_providers_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_providers_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_providers_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_isModule_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_isModule_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_isModule_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_isModule_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapFind_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapFind_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapFind_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapFind_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapContains_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapContains_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapContains_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapContains_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqField_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqField_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqField___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqField_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqField___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqField___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqField = (const lean_object*)&l_Lean_ModuleUsage_instBEqField___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableField_hash(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableField_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instHashableField___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instHashableField_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instHashableField___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instHashableField___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instHashableField = (const lean_object*)&l_Lean_ModuleUsage_instHashableField___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instInhabitedField_default;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instInhabitedField;
static const lean_string_object l_Lean_ModuleUsage_instReprField_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.ModuleUsage.Field.none"};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprField_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_instReprField_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.ModuleUsage.Field.semantic"};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprField_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__2_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_instReprField_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.ModuleUsage.Field.exact"};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprField_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__4_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_instReprField_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.ModuleUsage.Field.value"};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__6_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprField_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__6_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__7_value;
static const lean_string_object l_Lean_ModuleUsage_instReprField_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lean.ModuleUsage.Field.sig"};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__8_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprField_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__8_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__9_value;
static const lean_string_object l_Lean_ModuleUsage_instReprField_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.ModuleUsage.Field.anyRuntimeIR"};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__10_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprField_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__10_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__11_value;
static const lean_string_object l_Lean_ModuleUsage_instReprField_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.ModuleUsage.Field.list"};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__12 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__12_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprField_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__12_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__13 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__13_value;
static const lean_string_object l_Lean_ModuleUsage_instReprField_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.ModuleUsage.Field.importAll"};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__14 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__14_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprField_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__14_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__15 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__15_value;
static const lean_string_object l_Lean_ModuleUsage_instReprField_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.ModuleUsage.Field.decl"};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__16 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__16_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprField_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__16_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__17 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__17_value;
static const lean_string_object l_Lean_ModuleUsage_instReprField_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.ModuleUsage.Field.providers"};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__18 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__18_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprField_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__18_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__19 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__19_value;
static const lean_string_object l_Lean_ModuleUsage_instReprField_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.ModuleUsage.Field.isModule"};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__20 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__20_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprField_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__20_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__21 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__21_value;
static const lean_string_object l_Lean_ModuleUsage_instReprField_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.ModuleUsage.Field.mapFind"};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__22 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__22_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprField_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__22_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__23 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__23_value;
static const lean_string_object l_Lean_ModuleUsage_instReprField_repr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.ModuleUsage.Field.mapContains"};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__24 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__24_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprField_repr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__24_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprField_repr___closed__25 = (const lean_object*)&l_Lean_ModuleUsage_instReprField_repr___closed__25_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprField_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprField_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instReprField___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instReprField_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instReprField___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprField___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instReprField = (const lean_object*)&l_Lean_ModuleUsage_instReprField___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Field_tag(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_tag___boxed(lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_Field_ofTag_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(12) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Field_ofTag_x3f___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_Field_ofTag_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(11) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Field_ofTag_x3f___closed__1_value;
static const lean_ctor_object l_Lean_ModuleUsage_Field_ofTag_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(10) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_Field_ofTag_x3f___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_Field_ofTag_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(9) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Field_ofTag_x3f___closed__3_value;
static const lean_ctor_object l_Lean_ModuleUsage_Field_ofTag_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(8) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_Field_ofTag_x3f___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_Field_ofTag_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_Field_ofTag_x3f___closed__5_value;
static const lean_ctor_object l_Lean_ModuleUsage_Field_ofTag_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_Field_ofTag_x3f___closed__6_value;
static const lean_ctor_object l_Lean_ModuleUsage_Field_ofTag_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_Field_ofTag_x3f___closed__7_value;
static const lean_ctor_object l_Lean_ModuleUsage_Field_ofTag_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_Field_ofTag_x3f___closed__8_value;
static const lean_ctor_object l_Lean_ModuleUsage_Field_ofTag_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_Field_ofTag_x3f___closed__9_value;
static const lean_ctor_object l_Lean_ModuleUsage_Field_ofTag_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_Field_ofTag_x3f___closed__10_value;
static const lean_ctor_object l_Lean_ModuleUsage_Field_ofTag_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_Field_ofTag_x3f___closed__11_value;
static const lean_ctor_object l_Lean_ModuleUsage_Field_ofTag_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___closed__12 = (const lean_object*)&l_Lean_ModuleUsage_Field_ofTag_x3f___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Field_label___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_ModuleUsage_Field_label___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Field_label___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_Field_label___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "semantic"};
static const lean_object* l_Lean_ModuleUsage_Field_label___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Field_label___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_Field_label___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Lean_ModuleUsage_Field_label___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_Field_label___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_Field_label___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "value"};
static const lean_object* l_Lean_ModuleUsage_Field_label___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Field_label___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_Field_label___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sig"};
static const lean_object* l_Lean_ModuleUsage_Field_label___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_Field_label___closed__4_value;
static const lean_string_object l_Lean_ModuleUsage_Field_label___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "anyRuntimeIR"};
static const lean_object* l_Lean_ModuleUsage_Field_label___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_Field_label___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_Field_label___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "list"};
static const lean_object* l_Lean_ModuleUsage_Field_label___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_Field_label___closed__6_value;
static const lean_string_object l_Lean_ModuleUsage_Field_label___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "importAll"};
static const lean_object* l_Lean_ModuleUsage_Field_label___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_Field_label___closed__7_value;
static const lean_string_object l_Lean_ModuleUsage_Field_label___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "decl"};
static const lean_object* l_Lean_ModuleUsage_Field_label___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_Field_label___closed__8_value;
static const lean_string_object l_Lean_ModuleUsage_Field_label___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "providers"};
static const lean_object* l_Lean_ModuleUsage_Field_label___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_Field_label___closed__9_value;
static const lean_string_object l_Lean_ModuleUsage_Field_label___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "isModule"};
static const lean_object* l_Lean_ModuleUsage_Field_label___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_Field_label___closed__10_value;
static const lean_string_object l_Lean_ModuleUsage_Field_label___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "mapFind"};
static const lean_object* l_Lean_ModuleUsage_Field_label___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_Field_label___closed__11_value;
static const lean_string_object l_Lean_ModuleUsage_Field_label___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "mapContains"};
static const lean_object* l_Lean_ModuleUsage_Field_label___closed__12 = (const lean_object*)&l_Lean_ModuleUsage_Field_label___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_label(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_label___boxed(lean_object*);
static const lean_array_object l_Lean_ModuleUsage_QKind_fields___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 246}, .m_size = 4, .m_capacity = 4, .m_data = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_QKind_fields___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_QKind_fields___closed__0_value;
static const lean_array_object l_Lean_ModuleUsage_QKind_fields___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)(((size_t)(5) << 1) | 1)),((lean_object*)(((size_t)(6) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_QKind_fields___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_QKind_fields___closed__1_value;
static const lean_array_object l_Lean_ModuleUsage_QKind_fields___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_QKind_fields___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_QKind_fields___closed__2_value;
static const lean_array_object l_Lean_ModuleUsage_QKind_fields___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 246}, .m_size = 4, .m_capacity = 4, .m_data = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(9) << 1) | 1)),((lean_object*)(((size_t)(11) << 1) | 1)),((lean_object*)(((size_t)(12) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_QKind_fields___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_QKind_fields___closed__3_value;
static const lean_array_object l_Lean_ModuleUsage_QKind_fields___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(10) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_QKind_fields___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_QKind_fields___closed__4_value;
static const lean_array_object l_Lean_ModuleUsage_QKind_fields___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(8) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_QKind_fields___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_QKind_fields___closed__5_value;
static const lean_array_object l_Lean_ModuleUsage_QKind_fields___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_QKind_fields___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_QKind_fields___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_fields(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_fields___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_keyNamesOf(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_keyNamesOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_plain_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_plain_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_plain_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_plain_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_exported_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_exported_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_exported_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_exported_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_private_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_private_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_private_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_private_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ir_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ir_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ir_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ir_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqView_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqView_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqView_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqView___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqView = (const lean_object*)&l_Lean_ModuleUsage_instBEqView___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableView_hash(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableView_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instHashableView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instHashableView_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instHashableView___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instHashableView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instHashableView = (const lean_object*)&l_Lean_ModuleUsage_instHashableView___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instInhabitedView_default;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instInhabitedView;
static const lean_string_object l_Lean_ModuleUsage_instReprView_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.ModuleUsage.View.plain"};
static const lean_object* l_Lean_ModuleUsage_instReprView_repr___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprView_repr___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprView_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprView_repr___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprView_repr___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instReprView_repr___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_instReprView_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.ModuleUsage.View.exported"};
static const lean_object* l_Lean_ModuleUsage_instReprView_repr___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_instReprView_repr___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprView_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprView_repr___closed__2_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprView_repr___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_instReprView_repr___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_instReprView_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Lean.ModuleUsage.View.private"};
static const lean_object* l_Lean_ModuleUsage_instReprView_repr___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_instReprView_repr___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprView_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprView_repr___closed__4_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprView_repr___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_instReprView_repr___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_instReprView_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.ModuleUsage.View.ir"};
static const lean_object* l_Lean_ModuleUsage_instReprView_repr___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_instReprView_repr___closed__6_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprView_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprView_repr___closed__6_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprView_repr___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_instReprView_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprView_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprView_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instReprView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instReprView_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instReprView___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instReprView = (const lean_object*)&l_Lean_ModuleUsage_instReprView___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_View_tag(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_tag___boxed(lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_View_ofTag_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_View_ofTag_x3f___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_View_ofTag_x3f___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_View_ofTag_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_View_ofTag_x3f___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_View_ofTag_x3f___closed__1_value;
static const lean_ctor_object l_Lean_ModuleUsage_View_ofTag_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_View_ofTag_x3f___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_View_ofTag_x3f___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_View_ofTag_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_View_ofTag_x3f___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_View_ofTag_x3f___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ofTag_x3f(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ofTag_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_View_label___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "plain"};
static const lean_object* l_Lean_ModuleUsage_View_label___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_View_label___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_View_label___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "exported"};
static const lean_object* l_Lean_ModuleUsage_View_label___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_View_label___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_View_label___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "private"};
static const lean_object* l_Lean_ModuleUsage_View_label___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_View_label___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_View_label___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l_Lean_ModuleUsage_View_label___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_View_label___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_label(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_label___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_closure_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_closure_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_closure_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_closure_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_publicConst_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_publicConst_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_publicConst_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_publicConst_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_privateConst_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_privateConst_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_privateConst_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_privateConst_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_provider_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_provider_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_provider_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_provider_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_loaded_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_loaded_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_loaded_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_loaded_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ir_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ir_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ir_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ir_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqSelector_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqSelector_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqSelector___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqSelector_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqSelector___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqSelector___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqSelector = (const lean_object*)&l_Lean_ModuleUsage_instBEqSelector___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableSelector_hash(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableSelector_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instHashableSelector___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instHashableSelector_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instHashableSelector___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instHashableSelector___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instHashableSelector = (const lean_object*)&l_Lean_ModuleUsage_instHashableSelector___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instInhabitedSelector_default;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instInhabitedSelector;
static const lean_string_object l_Lean_ModuleUsage_instReprSelector_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lean.ModuleUsage.Selector.closure"};
static const lean_object* l_Lean_ModuleUsage_instReprSelector_repr___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprSelector_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprSelector_repr___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_instReprSelector_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.ModuleUsage.Selector.publicConst"};
static const lean_object* l_Lean_ModuleUsage_instReprSelector_repr___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprSelector_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__2_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprSelector_repr___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_instReprSelector_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Lean.ModuleUsage.Selector.privateConst"};
static const lean_object* l_Lean_ModuleUsage_instReprSelector_repr___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprSelector_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__4_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprSelector_repr___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_instReprSelector_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.ModuleUsage.Selector.provider"};
static const lean_object* l_Lean_ModuleUsage_instReprSelector_repr___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__6_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprSelector_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__6_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprSelector_repr___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__7_value;
static const lean_string_object l_Lean_ModuleUsage_instReprSelector_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.ModuleUsage.Selector.loaded"};
static const lean_object* l_Lean_ModuleUsage_instReprSelector_repr___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__8_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprSelector_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__8_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprSelector_repr___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__9_value;
static const lean_string_object l_Lean_ModuleUsage_instReprSelector_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.ModuleUsage.Selector.ir"};
static const lean_object* l_Lean_ModuleUsage_instReprSelector_repr___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__10_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprSelector_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__10_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprSelector_repr___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector_repr___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprSelector_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprSelector_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instReprSelector___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instReprSelector_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instReprSelector___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instReprSelector = (const lean_object*)&l_Lean_ModuleUsage_instReprSelector___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Selector_tag(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_tag___boxed(lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__1_value;
static const lean_ctor_object l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__3_value;
static const lean_ctor_object l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ofTag_x3f(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ofTag_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Selector_label___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "closure"};
static const lean_object* l_Lean_ModuleUsage_Selector_label___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Selector_label___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_Selector_label___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "publicConst"};
static const lean_object* l_Lean_ModuleUsage_Selector_label___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Selector_label___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_Selector_label___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "privateConst"};
static const lean_object* l_Lean_ModuleUsage_Selector_label___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_Selector_label___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_Selector_label___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "provider"};
static const lean_object* l_Lean_ModuleUsage_Selector_label___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Selector_label___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_Selector_label___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "loaded"};
static const lean_object* l_Lean_ModuleUsage_Selector_label___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_Selector_label___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_label(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_label___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_QKind_ofClosure(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ofClosure___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_QKind_defaultSelector(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_defaultSelector___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_private_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_private_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_private_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_private_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_public_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_public_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_public_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_public_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqNsVisibility_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqNsVisibility_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqNsVisibility___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqNsVisibility_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqNsVisibility___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqNsVisibility___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqNsVisibility = (const lean_object*)&l_Lean_ModuleUsage_instBEqNsVisibility___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableNsVisibility_hash(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableNsVisibility_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instHashableNsVisibility___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instHashableNsVisibility_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instHashableNsVisibility___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instHashableNsVisibility___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instHashableNsVisibility = (const lean_object*)&l_Lean_ModuleUsage_instHashableNsVisibility___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instInhabitedNsVisibility_default;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instInhabitedNsVisibility;
static const lean_string_object l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.ModuleUsage.NsVisibility.private"};
static const lean_object* l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lean.ModuleUsage.NsVisibility.public"};
static const lean_object* l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__2_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprNsVisibility_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprNsVisibility_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instReprNsVisibility___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instReprNsVisibility_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instReprNsVisibility___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprNsVisibility___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instReprNsVisibility = (const lean_object*)&l_Lean_ModuleUsage_instReprNsVisibility___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_NsVisibility_tag(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_tag___boxed(lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_NsVisibility_ofTag_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_NsVisibility_ofTag_x3f___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_NsVisibility_ofTag_x3f___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_NsVisibility_ofTag_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_NsVisibility_ofTag_x3f___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_NsVisibility_ofTag_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ofTag_x3f(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ofTag_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqQuestion_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqQuestion_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqQuestion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqQuestion_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqQuestion___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqQuestion___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqQuestion = (const lean_object*)&l_Lean_ModuleUsage_instBEqQuestion___closed__0_value;
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_instHashableQuestion_hash_spec__0(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_instHashableQuestion_hash_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_instHashableQuestion_hash_spec__1(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_instHashableQuestion_hash_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableQuestion_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableQuestion_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instHashableQuestion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instHashableQuestion_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instHashableQuestion___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instHashableQuestion___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instHashableQuestion = (const lean_object*)&l_Lean_ModuleUsage_instHashableQuestion___closed__0_value;
static const lean_array_object l_Lean_ModuleUsage_instInhabitedQuestion_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedQuestion_default___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedQuestion_default___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instInhabitedQuestion_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instInhabitedQuestion_default___closed__0_value),((lean_object*)&l_Lean_ModuleUsage_instInhabitedQuestion_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedQuestion_default___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedQuestion_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedQuestion_default = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedQuestion_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedQuestion = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedQuestion_default___closed__1_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0_spec__0_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__0_value;
static const lean_string_object l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__1 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__1_value;
static const lean_ctor_object l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__1_value)}};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__2 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__2_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__3 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__3_value;
static const lean_string_object l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__4 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__4_value;
static lean_once_cell_t l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__5;
static lean_once_cell_t l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__6;
static const lean_ctor_object l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__7 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__7_value;
static const lean_ctor_object l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__4_value)}};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__8 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__8_value;
static const lean_string_object l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__9 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__9_value;
static const lean_ctor_object l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__9_value)}};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__10 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__10_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2_spec__5_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2___lam__0(uint64_t);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kind"};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__3_value),((lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__7;
static const lean_string_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "names"};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__9_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__10;
static const lean_string_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "words"};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__11_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__12 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__12_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "selector"};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__13 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__13_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__13_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__14 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__14_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__15;
static const lean_string_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "field"};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__16 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__17 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__17_value;
static const lean_string_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__18 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__18_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__19;
static lean_once_cell_t l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__20;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__21 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__21_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__18_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__22 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__22_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprQuestion_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instReprQuestion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instReprQuestion_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instReprQuestion___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instReprQuestion = (const lean_object*)&l_Lean_ModuleUsage_instReprQuestion___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_cmpArrays___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__0_value;
static const lean_closure_object l_Lean_ModuleUsage_cmpArrays___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__1_value;
static const lean_closure_object l_Lean_ModuleUsage_cmpArrays___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__2_value;
static const lean_closure_object l_Lean_ModuleUsage_cmpArrays___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__3_value;
static const lean_closure_object l_Lean_ModuleUsage_cmpArrays___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__4_value;
static const lean_closure_object l_Lean_ModuleUsage_cmpArrays___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__5_value;
static const lean_closure_object l_Lean_ModuleUsage_cmpArrays___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__6_value;
static const lean_ctor_object l_Lean_ModuleUsage_cmpArrays___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__0_value),((lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__1_value)}};
static const lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__7_value;
static const lean_ctor_object l_Lean_ModuleUsage_cmpArrays___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__7_value),((lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__2_value),((lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__3_value),((lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__4_value),((lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__5_value)}};
static const lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__8_value;
static const lean_ctor_object l_Lean_ModuleUsage_cmpArrays___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__8_value),((lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__6_value)}};
static const lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__9_value;
static const lean_ctor_object l_Lean_ModuleUsage_cmpArrays___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__10_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___redArg___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
LEAN_EXPORT const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___redArg___boxed__const__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___redArg___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Question_cmp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_cmp___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instOrdQuestion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_Question_cmp___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instOrdQuestion___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instOrdQuestion___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instOrdQuestion = (const lean_object*)&l_Lean_ModuleUsage_instOrdQuestion___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Question_render___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " @"};
static const lean_object* l_Lean_ModuleUsage_Question_render___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Question_render___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_render(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_render___boxed(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instToStringQuestion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_Question_render___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instToStringQuestion___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instToStringQuestion___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instToStringQuestion = (const lean_object*)&l_Lean_ModuleUsage_instToStringQuestion___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Question_malformed_x3f_spec__0_spec__0(uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Question_malformed_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_ModuleUsage_Question_malformed_x3f_spec__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_ModuleUsage_Question_malformed_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Question_malformed_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "a moduleOrder question's modules are not two in Name.quickLt order"};
static const lean_object* l_Lean_ModuleUsage_Question_malformed_x3f___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Question_malformed_x3f___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_Question_malformed_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Question_malformed_x3f___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_Question_malformed_x3f___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Question_malformed_x3f___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_Question_malformed_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "a "};
static const lean_object* l_Lean_ModuleUsage_Question_malformed_x3f___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_Question_malformed_x3f___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_Question_malformed_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " question has selector "};
static const lean_object* l_Lean_ModuleUsage_Question_malformed_x3f___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Question_malformed_x3f___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_Question_malformed_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = " question has "};
static const lean_object* l_Lean_ModuleUsage_Question_malformed_x3f___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_Question_malformed_x3f___closed__4_value;
static const lean_string_object l_Lean_ModuleUsage_Question_malformed_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " names, not "};
static const lean_object* l_Lean_ModuleUsage_Question_malformed_x3f___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_Question_malformed_x3f___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_Question_malformed_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " question has field "};
static const lean_object* l_Lean_ModuleUsage_Question_malformed_x3f___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_Question_malformed_x3f___closed__6_value;
static const lean_string_object l_Lean_ModuleUsage_Question_malformed_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lean_ModuleUsage_Question_malformed_x3f___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_Question_malformed_x3f___closed__7_value;
static const lean_string_object l_Lean_ModuleUsage_Question_malformed_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = " question has words"};
static const lean_object* l_Lean_ModuleUsage_Question_malformed_x3f___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_Question_malformed_x3f___closed__8_value;
static const lean_string_object l_Lean_ModuleUsage_Question_malformed_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "a spec question has "};
static const lean_object* l_Lean_ModuleUsage_Question_malformed_x3f___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_Question_malformed_x3f___closed__9_value;
static const lean_string_object l_Lean_ModuleUsage_Question_malformed_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " words, not 2"};
static const lean_object* l_Lean_ModuleUsage_Question_malformed_x3f___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_Question_malformed_x3f___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_malformed_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_malformed_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_exact_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_exact_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_wholeRead_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_wholeRead_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_coarsePending_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_coarsePending_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqPrecisionClass_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqPrecisionClass_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqPrecisionClass___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqPrecisionClass_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqPrecisionClass___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqPrecisionClass___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqPrecisionClass = (const lean_object*)&l_Lean_ModuleUsage_instBEqPrecisionClass___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashablePrecisionClass_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashablePrecisionClass_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instHashablePrecisionClass___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instHashablePrecisionClass_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instHashablePrecisionClass___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instHashablePrecisionClass___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instHashablePrecisionClass = (const lean_object*)&l_Lean_ModuleUsage_instHashablePrecisionClass___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instInhabitedPrecisionClass_default;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instInhabitedPrecisionClass;
static const lean_string_object l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Lean.ModuleUsage.PrecisionClass.wholeRead"};
static const lean_object* l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.ModuleUsage.PrecisionClass.exact"};
static const lean_object* l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__2_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "Lean.ModuleUsage.PrecisionClass.coarsePending"};
static const lean_object* l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__4_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__5_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__5_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprPrecisionClass_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprPrecisionClass_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instReprPrecisionClass___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instReprPrecisionClass_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instReprPrecisionClass___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprPrecisionClass___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instReprPrecisionClass = (const lean_object*)&l_Lean_ModuleUsage_instReprPrecisionClass___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_PrecisionClass_tag(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_tag___boxed(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_PrecisionClass_render___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "wholeRead"};
static const lean_object* l_Lean_ModuleUsage_PrecisionClass_render___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_PrecisionClass_render___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_PrecisionClass_render___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "coarsePending("};
static const lean_object* l_Lean_ModuleUsage_PrecisionClass_render___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_PrecisionClass_render___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_PrecisionClass_render___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Lean_ModuleUsage_PrecisionClass_render___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_PrecisionClass_render___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_PrecisionClass_render___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_ModuleUsage_PrecisionClass_render___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_PrecisionClass_render___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_render(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instToStringPrecisionClass___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_PrecisionClass_render, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instToStringPrecisionClass___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instToStringPrecisionClass___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instToStringPrecisionClass = (const lean_object*)&l_Lean_ModuleUsage_instToStringPrecisionClass___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_PrecisionClass_cmp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_cmp___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1___closed__0 = (const lean_object*)&l_Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_normalize(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqClosureEntry_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqClosureEntry_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqClosureEntry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqClosureEntry_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqClosureEntry___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqClosureEntry___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqClosureEntry = (const lean_object*)&l_Lean_ModuleUsage_instBEqClosureEntry___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instInhabitedClosureEntry_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedClosureEntry_default___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedClosureEntry_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedClosureEntry_default = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedClosureEntry_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedClosureEntry = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedClosureEntry_default___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__17_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__1_value),((lean_object*)&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__2_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__3;
static const lean_ctor_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Field_label___closed__7_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__4_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__5;
static const lean_string_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "isExported"};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__6_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__6_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__7_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__8;
static const lean_string_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "isMeta"};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__9_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__9_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__10_value;
static const lean_string_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "irPhases"};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__11_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__12 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__12_value;
static const lean_string_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "hasData"};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__13 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__13_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__13_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__14 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__14_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__15;
static const lean_string_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "hasIR"};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__16 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__17 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__17_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Field_label___closed__10_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__18 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__18_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instReprClosureEntry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instReprClosureEntry_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instReprClosureEntry___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instReprClosureEntry = (const lean_object*)&l_Lean_ModuleUsage_instReprClosureEntry___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_irPhasesTag(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_irPhasesTag___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_view_x3f(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_view_x3f___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Answer_tagged___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_tagged___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_tagged(lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Answer_ofBool___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lean_ModuleUsage_Answer_ofBool___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Answer_ofBool___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_ofBool___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_ofBool___closed__1;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_ofBool___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_ofBool___closed__2;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_ofBool(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_ofBool___boxed(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Answer_visibility___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ns.private"};
static const lean_object* l_Lean_ModuleUsage_Answer_visibility___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Answer_visibility___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_visibility___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_visibility___closed__1;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_visibility___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_visibility___closed__2;
static const lean_string_object l_Lean_ModuleUsage_Answer_visibility___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "ns.public"};
static const lean_object* l_Lean_ModuleUsage_Answer_visibility___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Answer_visibility___closed__3_value;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_visibility___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_visibility___closed__4;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_visibility___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_visibility___closed__5;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_visibility(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_visibility___boxed(lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Answer_nsItem___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_nsItem___closed__0;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_nsItem___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_nsItem___closed__1;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_nsItem(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_nsItem___boxed(lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Answer_resolve___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_resolve___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_resolve(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_resolve___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Answer_moduleIdx___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_moduleIdx___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_moduleIdx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_moduleIdx___boxed(lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Answer_moduleOrder___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_moduleOrder___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_moduleOrder(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_moduleOrder___boxed(lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Answer_toolchainInfo___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_toolchainInfo___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_toolchainInfo(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Answer_mapContains___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "entry.mapContains"};
static const lean_object* l_Lean_ModuleUsage_Answer_mapContains___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Answer_mapContains___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_mapContains___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_mapContains___closed__1;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_mapContains___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_mapContains___closed__2;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_mapContains;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_closureEntry___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_closureEntry___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_closureEntry(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Answer_headerKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "module.isModule"};
static const lean_object* l_Lean_ModuleUsage_Answer_headerKind___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Answer_headerKind___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_headerKind___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_headerKind___closed__1;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_headerKind(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_headerKind___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_anyUnvouched_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_anyUnvouched_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Answer_anyUnvouched(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_anyUnvouched___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_ordered_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_ordered_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Answer_ordered_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Answer_ordered_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Answer_ordered___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ordered"};
static const lean_object* l_Lean_ModuleUsage_Answer_ordered___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Answer_ordered___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_ordered___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_ordered___closed__1;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_ordered(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_first(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_first___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Answer_declared_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Answer_declared_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_declared_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_declared_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Answer_declared___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "declared"};
static const lean_object* l_Lean_ModuleUsage_Answer_declared___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Answer_declared___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_declared___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_declared___closed__1;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_declared(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_strongestVisibility_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_strongestVisibility_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_strongestVisibility_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_strongestVisibility_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_strongestVisibility(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_strongestVisibility___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_allConstsItem_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_allConstsItem_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_allConstsItem_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_allConstsItem_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Answer_allConstsItem___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_allConstsItem___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_allConstsItem(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_allConstsItem___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_allResolvedItem_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_allResolvedItem_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Answer_allResolvedItem___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_allResolvedItem___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_allResolvedItem(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_allResolvedItem___boxed(lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Answer_specItem___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_specItem___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_specItem(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__4(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__2(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "initsRan"};
static const lean_object* l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__1;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__2;
static const lean_array_object l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_initsItem_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_initsItem_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_outside_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_outside_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_outside_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_outside_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Answer_outside___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "outside"};
static const lean_object* l_Lean_ModuleUsage_Answer_outside___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Answer_outside___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_outside___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_outside___closed__1;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_outside(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_outside___boxed(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Answer_mixOutside___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "mixOutside"};
static const lean_object* l_Lean_ModuleUsage_Answer_mixOutside___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Answer_mixOutside___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_Answer_mixOutside___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Answer_mixOutside___closed__1;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_mixOutside(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_mixOutside___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_isCompilerModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Init"};
static const lean_object* l_Lean_ModuleUsage_isCompilerModule___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_isCompilerModule___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_isCompilerModule___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ModuleUsage_isCompilerModule___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 102, 12, 179, 200, 220, 30, 26)}};
static const lean_object* l_Lean_ModuleUsage_isCompilerModule___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_isCompilerModule___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_isCompilerModule___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Lean_ModuleUsage_isCompilerModule___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_isCompilerModule___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_isCompilerModule___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ModuleUsage_isCompilerModule___closed__2_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_object* l_Lean_ModuleUsage_isCompilerModule___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_isCompilerModule___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_isCompilerModule___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_ModuleUsage_isCompilerModule___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_isCompilerModule___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_isCompilerModule___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ModuleUsage_isCompilerModule___closed__4_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_object* l_Lean_ModuleUsage_isCompilerModule___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_isCompilerModule___closed__5_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_isCompilerModule(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_isCompilerModule___boxed(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_toolchainPartExts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l_Lean_ModuleUsage_toolchainPartExts___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_toolchainPartExts___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_toolchainPartExts___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "olean.server"};
static const lean_object* l_Lean_ModuleUsage_toolchainPartExts___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_toolchainPartExts___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_toolchainPartExts___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "olean.private"};
static const lean_object* l_Lean_ModuleUsage_toolchainPartExts___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_toolchainPartExts___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_toolchainPartExts___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ir.sig"};
static const lean_object* l_Lean_ModuleUsage_toolchainPartExts___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_toolchainPartExts___closed__3_value;
static const lean_array_object l_Lean_ModuleUsage_toolchainPartExts___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*5, .m_other = 0, .m_tag = 246}, .m_size = 5, .m_capacity = 5, .m_data = {((lean_object*)&l_Lean_ModuleUsage_toolchainPartExts___closed__0_value),((lean_object*)&l_Lean_ModuleUsage_toolchainPartExts___closed__1_value),((lean_object*)&l_Lean_ModuleUsage_toolchainPartExts___closed__2_value),((lean_object*)&l_Lean_ModuleUsage_toolchainPartExts___closed__3_value),((lean_object*)&l_Lean_ModuleUsage_View_label___closed__3_value)}};
static const lean_object* l_Lean_ModuleUsage_toolchainPartExts___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_toolchainPartExts___closed__4_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_toolchainPartExts = (const lean_object*)&l_Lean_ModuleUsage_toolchainPartExts___closed__4_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ModuleUsage_toolchainPartPath_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_toolchainPartPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Lean_ModuleUsage_toolchainPartPath___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_toolchainPartPath___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_toolchainPartPath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lib"};
static const lean_object* l_Lean_ModuleUsage_toolchainPartPath___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_toolchainPartPath___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_toolchainPartPath___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lean_ModuleUsage_toolchainPartPath___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_toolchainPartPath___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_toolchainPartPath___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_ModuleUsage_toolchainPartPath___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_toolchainPartPath___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_toolchainPartPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_toolchainPartPath___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_outsideExts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "qcontrib"};
static const lean_object* l_Lean_ModuleUsage_outsideExts___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_outsideExts___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_outsideExts___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_outsideExts___closed__1;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_outsideExts;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_outsideRow_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_outsideRow_x3f___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_outsideRow_x3f(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_QKind_fromItems(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_fromItems___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_combine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_combine___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Question_closureAnswer_spec__5(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Question_closureAnswer_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Question_closureAnswer_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Question_closureAnswer_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__1_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Question_closureAnswer___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Question_closureAnswer___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_closureAnswer(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_closureAnswer___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_kindsLabel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "def, compiled"};
static const lean_object* l_Lean_ModuleUsage_kindsLabel___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_kindsLabel___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_kindsLabel___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "def"};
static const lean_object* l_Lean_ModuleUsage_kindsLabel___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_kindsLabel___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_kindsLabel___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "compiled"};
static const lean_object* l_Lean_ModuleUsage_kindsLabel___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_kindsLabel___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_kindsLabel(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_kindsLabel___boxed(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "absent"};
static const lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__1_value;
static lean_once_cell_t l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__2;
static const lean_ctor_object l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_View_label___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__3_value;
static const lean_ctor_object l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_QKind_label___closed__17_value)}};
static const lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__4_value;
static lean_once_cell_t l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__5;
static const lean_ctor_object l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Answer_ofBool___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__6_value;
static const lean_ctor_object l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_View_label___closed__2_value)}};
static const lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__7_value;
static const lean_string_object l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "public"};
static const lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__8_value;
static const lean_ctor_object l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__8_value)}};
static const lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__9_value;
static const lean_string_object l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__10_value;
static const lean_ctor_object l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__10_value)}};
static const lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_maxRecordSize;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_sortDedup___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_sortDedup___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_sortDedup___redArg___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_sortDedup___redArg___closed__0_value;
static const lean_closure_object l_Lean_ModuleUsage_sortDedup___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_sortDedup___redArg___lam__1, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_cmpArrays___redArg___closed__9_value),((lean_object*)&l_Lean_ModuleUsage_sortDedup___redArg___closed__0_value)} };
static const lean_object* l_Lean_ModuleUsage_sortDedup___redArg___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_sortDedup___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2_spec__3_spec__8___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_nameTableOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_quickLt___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_nameTableOf___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_nameTableOf___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_nameTableOf(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_nameTableOf___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2_spec__3_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_nameIds_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_nameIds_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_nameIds(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_nameTable_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_nameTable_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_nameTable(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_nameTable___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "the name table is not in Name.quickLt order"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__0_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "the name "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__2_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " is in the name table twice"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_nameTable(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_nameTable___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Dec_nameId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "name id "};
static const lean_object* l_Lean_ModuleUsage_Dec_nameId___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_nameId___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_Dec_nameId___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = " is not in the name table"};
static const lean_object* l_Lean_ModuleUsage_Dec_nameId___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Dec_nameId___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_nameId(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_nameId___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_checkNamesUsed___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "the name table holds a name the record does not use"};
static const lean_object* l_Lean_ModuleUsage_checkNamesUsed___redArg___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_checkNamesUsed___redArg___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_checkNamesUsed___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_checkNamesUsed___redArg___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_checkNamesUsed___redArg___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_checkNamesUsed___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_checkNamesUsed___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_checkNamesUsed___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_checkNamesUsed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_checkNamesUsed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_words_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_words_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Dec_words___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "truncated"};
static const lean_object* l_Lean_ModuleUsage_Dec_words___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_words___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_Dec_words___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Dec_words___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_Dec_words___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Dec_words___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_words(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_words___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_words_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_words_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Dec_optDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unknown option tag "};
static const lean_object* l_Lean_ModuleUsage_Dec_optDigest___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_optDigest___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_optDigest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_optDigest___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1_spec__2(lean_object*);
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Std.Data.DHashMap.Internal.AssocList.Basic"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__0_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DHashMap.Internal.AssocList.get!"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__1 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__1_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "key is not present in hash table"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__2 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__2_value;
static lean_once_cell_t l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__3;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_questionKey_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_questionKey_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_questionKey_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_questionKey_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_questionKey(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_questionKey___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_questionIds_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_questionIds_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_ModuleUsage_Dec_questionIds___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_Dec_questionIds___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_questionIds___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_Dec_questionIds___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "unknown field "};
static const lean_object* l_Lean_ModuleUsage_Dec_questionIds___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Dec_questionIds___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_Dec_questionIds___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "unknown selector "};
static const lean_object* l_Lean_ModuleUsage_Dec_questionIds___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_Dec_questionIds___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_Dec_questionIds___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "unknown question kind "};
static const lean_object* l_Lean_ModuleUsage_Dec_questionIds___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Dec_questionIds___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_questionIds(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_questionIds___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_questionIds_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_questionIds_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_precisionClass(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "the precision classes are not in order, or one is twice"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__0_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "unknown precision class "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__2_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "a pending precision class names no slice"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__3_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__3_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__4_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "a pending precision class names unknown field "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__5 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__5_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "a pending precision class names unknown kind "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__6 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__6_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Dec_precisionClasses___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "no precision class"};
static const lean_object* l_Lean_ModuleUsage_Dec_precisionClasses___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_precisionClasses___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_Dec_precisionClasses___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Dec_precisionClasses___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_Dec_precisionClasses___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Dec_precisionClasses___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_precisionClasses(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_precisionClasses___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lean_ModuleUsage_QKind_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lean_ModuleUsage_QKind_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lean_ModuleUsage_QKind_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_const_elim___redArg(lean_object* v_const_22_){
_start:
{
lean_inc(v_const_22_);
return v_const_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_const_elim___redArg___boxed(lean_object* v_const_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_ModuleUsage_QKind_const_elim___redArg(v_const_23_);
lean_dec(v_const_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_const_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_const_28_){
_start:
{
lean_inc(v_const_28_);
return v_const_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_const_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_const_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lean_ModuleUsage_QKind_const_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_const_32_);
lean_dec(v_const_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_resolve_elim___redArg(lean_object* v_resolve_35_){
_start:
{
lean_inc(v_resolve_35_);
return v_resolve_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_resolve_elim___redArg___boxed(lean_object* v_resolve_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_ModuleUsage_QKind_resolve_elim___redArg(v_resolve_36_);
lean_dec(v_resolve_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_resolve_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_resolve_41_){
_start:
{
lean_inc(v_resolve_41_);
return v_resolve_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_resolve_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_resolve_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lean_ModuleUsage_QKind_resolve_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_resolve_45_);
lean_dec(v_resolve_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ns_elim___redArg(lean_object* v_ns_48_){
_start:
{
lean_inc(v_ns_48_);
return v_ns_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ns_elim___redArg___boxed(lean_object* v_ns_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lean_ModuleUsage_QKind_ns_elim___redArg(v_ns_49_);
lean_dec(v_ns_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ns_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_ns_54_){
_start:
{
lean_inc(v_ns_54_);
return v_ns_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ns_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_ns_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lean_ModuleUsage_QKind_ns_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_ns_58_);
lean_dec(v_ns_58_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_entry_elim___redArg(lean_object* v_entry_61_){
_start:
{
lean_inc(v_entry_61_);
return v_entry_61_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_entry_elim___redArg___boxed(lean_object* v_entry_62_){
_start:
{
lean_object* v_res_63_; 
v_res_63_ = l_Lean_ModuleUsage_QKind_entry_elim___redArg(v_entry_62_);
lean_dec(v_entry_62_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_entry_elim(lean_object* v_motive_64_, uint8_t v_t_65_, lean_object* v_h_66_, lean_object* v_entry_67_){
_start:
{
lean_inc(v_entry_67_);
return v_entry_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_entry_elim___boxed(lean_object* v_motive_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_entry_71_){
_start:
{
uint8_t v_t_boxed_72_; lean_object* v_res_73_; 
v_t_boxed_72_ = lean_unbox(v_t_69_);
v_res_73_ = l_Lean_ModuleUsage_QKind_entry_elim(v_motive_68_, v_t_boxed_72_, v_h_70_, v_entry_71_);
lean_dec(v_entry_71_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_scope_elim___redArg(lean_object* v_scope_74_){
_start:
{
lean_inc(v_scope_74_);
return v_scope_74_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_scope_elim___redArg___boxed(lean_object* v_scope_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Lean_ModuleUsage_QKind_scope_elim___redArg(v_scope_75_);
lean_dec(v_scope_75_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_scope_elim(lean_object* v_motive_77_, uint8_t v_t_78_, lean_object* v_h_79_, lean_object* v_scope_80_){
_start:
{
lean_inc(v_scope_80_);
return v_scope_80_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_scope_elim___boxed(lean_object* v_motive_81_, lean_object* v_t_82_, lean_object* v_h_83_, lean_object* v_scope_84_){
_start:
{
uint8_t v_t_boxed_85_; lean_object* v_res_86_; 
v_t_boxed_85_ = lean_unbox(v_t_82_);
v_res_86_ = l_Lean_ModuleUsage_QKind_scope_elim(v_motive_81_, v_t_boxed_85_, v_h_83_, v_scope_84_);
lean_dec(v_scope_84_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modEntries_elim___redArg(lean_object* v_modEntries_87_){
_start:
{
lean_inc(v_modEntries_87_);
return v_modEntries_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modEntries_elim___redArg___boxed(lean_object* v_modEntries_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Lean_ModuleUsage_QKind_modEntries_elim___redArg(v_modEntries_88_);
lean_dec(v_modEntries_88_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modEntries_elim(lean_object* v_motive_90_, uint8_t v_t_91_, lean_object* v_h_92_, lean_object* v_modEntries_93_){
_start:
{
lean_inc(v_modEntries_93_);
return v_modEntries_93_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modEntries_elim___boxed(lean_object* v_motive_94_, lean_object* v_t_95_, lean_object* v_h_96_, lean_object* v_modEntries_97_){
_start:
{
uint8_t v_t_boxed_98_; lean_object* v_res_99_; 
v_t_boxed_98_ = lean_unbox(v_t_95_);
v_res_99_ = l_Lean_ModuleUsage_QKind_modEntries_elim(v_motive_94_, v_t_boxed_98_, v_h_96_, v_modEntries_97_);
lean_dec(v_modEntries_97_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_header_elim___redArg(lean_object* v_header_100_){
_start:
{
lean_inc(v_header_100_);
return v_header_100_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_header_elim___redArg___boxed(lean_object* v_header_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Lean_ModuleUsage_QKind_header_elim___redArg(v_header_101_);
lean_dec(v_header_101_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_header_elim(lean_object* v_motive_103_, uint8_t v_t_104_, lean_object* v_h_105_, lean_object* v_header_106_){
_start:
{
lean_inc(v_header_106_);
return v_header_106_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_header_elim___boxed(lean_object* v_motive_107_, lean_object* v_t_108_, lean_object* v_h_109_, lean_object* v_header_110_){
_start:
{
uint8_t v_t_boxed_111_; lean_object* v_res_112_; 
v_t_boxed_111_ = lean_unbox(v_t_108_);
v_res_112_ = l_Lean_ModuleUsage_QKind_header_elim(v_motive_107_, v_t_boxed_111_, v_h_109_, v_header_110_);
lean_dec(v_header_110_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_index_elim___redArg(lean_object* v_index_113_){
_start:
{
lean_inc(v_index_113_);
return v_index_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_index_elim___redArg___boxed(lean_object* v_index_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l_Lean_ModuleUsage_QKind_index_elim___redArg(v_index_114_);
lean_dec(v_index_114_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_index_elim(lean_object* v_motive_116_, uint8_t v_t_117_, lean_object* v_h_118_, lean_object* v_index_119_){
_start:
{
lean_inc(v_index_119_);
return v_index_119_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_index_elim___boxed(lean_object* v_motive_120_, lean_object* v_t_121_, lean_object* v_h_122_, lean_object* v_index_123_){
_start:
{
uint8_t v_t_boxed_124_; lean_object* v_res_125_; 
v_t_boxed_124_ = lean_unbox(v_t_121_);
v_res_125_ = l_Lean_ModuleUsage_QKind_index_elim(v_motive_120_, v_t_boxed_124_, v_h_122_, v_index_123_);
lean_dec(v_index_123_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inst_elim___redArg(lean_object* v_inst_126_){
_start:
{
lean_inc(v_inst_126_);
return v_inst_126_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inst_elim___redArg___boxed(lean_object* v_inst_127_){
_start:
{
lean_object* v_res_128_; 
v_res_128_ = l_Lean_ModuleUsage_QKind_inst_elim___redArg(v_inst_127_);
lean_dec(v_inst_127_);
return v_res_128_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inst_elim(lean_object* v_motive_129_, uint8_t v_t_130_, lean_object* v_h_131_, lean_object* v_inst_132_){
_start:
{
lean_inc(v_inst_132_);
return v_inst_132_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inst_elim___boxed(lean_object* v_motive_133_, lean_object* v_t_134_, lean_object* v_h_135_, lean_object* v_inst_136_){
_start:
{
uint8_t v_t_boxed_137_; lean_object* v_res_138_; 
v_t_boxed_137_ = lean_unbox(v_t_134_);
v_res_138_ = l_Lean_ModuleUsage_QKind_inst_elim(v_motive_133_, v_t_boxed_137_, v_h_135_, v_inst_136_);
lean_dec(v_inst_136_);
return v_res_138_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_code_elim___redArg(lean_object* v_code_139_){
_start:
{
lean_inc(v_code_139_);
return v_code_139_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_code_elim___redArg___boxed(lean_object* v_code_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l_Lean_ModuleUsage_QKind_code_elim___redArg(v_code_140_);
lean_dec(v_code_140_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_code_elim(lean_object* v_motive_142_, uint8_t v_t_143_, lean_object* v_h_144_, lean_object* v_code_145_){
_start:
{
lean_inc(v_code_145_);
return v_code_145_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_code_elim___boxed(lean_object* v_motive_146_, lean_object* v_t_147_, lean_object* v_h_148_, lean_object* v_code_149_){
_start:
{
uint8_t v_t_boxed_150_; lean_object* v_res_151_; 
v_t_boxed_150_ = lean_unbox(v_t_147_);
v_res_151_ = l_Lean_ModuleUsage_QKind_code_elim(v_motive_146_, v_t_boxed_150_, v_h_148_, v_code_149_);
lean_dec(v_code_149_);
return v_res_151_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_spec_elim___redArg(lean_object* v_spec_152_){
_start:
{
lean_inc(v_spec_152_);
return v_spec_152_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_spec_elim___redArg___boxed(lean_object* v_spec_153_){
_start:
{
lean_object* v_res_154_; 
v_res_154_ = l_Lean_ModuleUsage_QKind_spec_elim___redArg(v_spec_153_);
lean_dec(v_spec_153_);
return v_res_154_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_spec_elim(lean_object* v_motive_155_, uint8_t v_t_156_, lean_object* v_h_157_, lean_object* v_spec_158_){
_start:
{
lean_inc(v_spec_158_);
return v_spec_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_spec_elim___boxed(lean_object* v_motive_159_, lean_object* v_t_160_, lean_object* v_h_161_, lean_object* v_spec_162_){
_start:
{
uint8_t v_t_boxed_163_; lean_object* v_res_164_; 
v_t_boxed_163_ = lean_unbox(v_t_160_);
v_res_164_ = l_Lean_ModuleUsage_QKind_spec_elim(v_motive_159_, v_t_boxed_163_, v_h_161_, v_spec_162_);
lean_dec(v_spec_162_);
return v_res_164_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_whole_elim___redArg(lean_object* v_whole_165_){
_start:
{
lean_inc(v_whole_165_);
return v_whole_165_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_whole_elim___redArg___boxed(lean_object* v_whole_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = l_Lean_ModuleUsage_QKind_whole_elim___redArg(v_whole_166_);
lean_dec(v_whole_166_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_whole_elim(lean_object* v_motive_168_, uint8_t v_t_169_, lean_object* v_h_170_, lean_object* v_whole_171_){
_start:
{
lean_inc(v_whole_171_);
return v_whole_171_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_whole_elim___boxed(lean_object* v_motive_172_, lean_object* v_t_173_, lean_object* v_h_174_, lean_object* v_whole_175_){
_start:
{
uint8_t v_t_boxed_176_; lean_object* v_res_177_; 
v_t_boxed_176_ = lean_unbox(v_t_173_);
v_res_177_ = l_Lean_ModuleUsage_QKind_whole_elim(v_motive_172_, v_t_boxed_176_, v_h_174_, v_whole_175_);
lean_dec(v_whole_175_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allConsts_elim___redArg(lean_object* v_allConsts_178_){
_start:
{
lean_inc(v_allConsts_178_);
return v_allConsts_178_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allConsts_elim___redArg___boxed(lean_object* v_allConsts_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = l_Lean_ModuleUsage_QKind_allConsts_elim___redArg(v_allConsts_179_);
lean_dec(v_allConsts_179_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allConsts_elim(lean_object* v_motive_181_, uint8_t v_t_182_, lean_object* v_h_183_, lean_object* v_allConsts_184_){
_start:
{
lean_inc(v_allConsts_184_);
return v_allConsts_184_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allConsts_elim___boxed(lean_object* v_motive_185_, lean_object* v_t_186_, lean_object* v_h_187_, lean_object* v_allConsts_188_){
_start:
{
uint8_t v_t_boxed_189_; lean_object* v_res_190_; 
v_t_boxed_189_ = lean_unbox(v_t_186_);
v_res_190_ = l_Lean_ModuleUsage_QKind_allConsts_elim(v_motive_185_, v_t_boxed_189_, v_h_187_, v_allConsts_188_);
lean_dec(v_allConsts_188_);
return v_res_190_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allResolved_elim___redArg(lean_object* v_allResolved_191_){
_start:
{
lean_inc(v_allResolved_191_);
return v_allResolved_191_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allResolved_elim___redArg___boxed(lean_object* v_allResolved_192_){
_start:
{
lean_object* v_res_193_; 
v_res_193_ = l_Lean_ModuleUsage_QKind_allResolved_elim___redArg(v_allResolved_192_);
lean_dec(v_allResolved_192_);
return v_res_193_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allResolved_elim(lean_object* v_motive_194_, uint8_t v_t_195_, lean_object* v_h_196_, lean_object* v_allResolved_197_){
_start:
{
lean_inc(v_allResolved_197_);
return v_allResolved_197_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_allResolved_elim___boxed(lean_object* v_motive_198_, lean_object* v_t_199_, lean_object* v_h_200_, lean_object* v_allResolved_201_){
_start:
{
uint8_t v_t_boxed_202_; lean_object* v_res_203_; 
v_t_boxed_202_ = lean_unbox(v_t_199_);
v_res_203_ = l_Lean_ModuleUsage_QKind_allResolved_elim(v_motive_198_, v_t_boxed_202_, v_h_200_, v_allResolved_201_);
lean_dec(v_allResolved_201_);
return v_res_203_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_tables_elim___redArg(lean_object* v_tables_204_){
_start:
{
lean_inc(v_tables_204_);
return v_tables_204_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_tables_elim___redArg___boxed(lean_object* v_tables_205_){
_start:
{
lean_object* v_res_206_; 
v_res_206_ = l_Lean_ModuleUsage_QKind_tables_elim___redArg(v_tables_205_);
lean_dec(v_tables_205_);
return v_res_206_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_tables_elim(lean_object* v_motive_207_, uint8_t v_t_208_, lean_object* v_h_209_, lean_object* v_tables_210_){
_start:
{
lean_inc(v_tables_210_);
return v_tables_210_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_tables_elim___boxed(lean_object* v_motive_211_, lean_object* v_t_212_, lean_object* v_h_213_, lean_object* v_tables_214_){
_start:
{
uint8_t v_t_boxed_215_; lean_object* v_res_216_; 
v_t_boxed_215_ = lean_unbox(v_t_212_);
v_res_216_ = l_Lean_ModuleUsage_QKind_tables_elim(v_motive_211_, v_t_boxed_215_, v_h_213_, v_tables_214_);
lean_dec(v_tables_214_);
return v_res_216_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inits_elim___redArg(lean_object* v_inits_217_){
_start:
{
lean_inc(v_inits_217_);
return v_inits_217_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inits_elim___redArg___boxed(lean_object* v_inits_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = l_Lean_ModuleUsage_QKind_inits_elim___redArg(v_inits_218_);
lean_dec(v_inits_218_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inits_elim(lean_object* v_motive_220_, uint8_t v_t_221_, lean_object* v_h_222_, lean_object* v_inits_223_){
_start:
{
lean_inc(v_inits_223_);
return v_inits_223_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_inits_elim___boxed(lean_object* v_motive_224_, lean_object* v_t_225_, lean_object* v_h_226_, lean_object* v_inits_227_){
_start:
{
uint8_t v_t_boxed_228_; lean_object* v_res_229_; 
v_t_boxed_228_ = lean_unbox(v_t_225_);
v_res_229_ = l_Lean_ModuleUsage_QKind_inits_elim(v_motive_224_, v_t_boxed_228_, v_h_226_, v_inits_227_);
lean_dec(v_inits_227_);
return v_res_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_extra_elim___redArg(lean_object* v_extra_230_){
_start:
{
lean_inc(v_extra_230_);
return v_extra_230_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_extra_elim___redArg___boxed(lean_object* v_extra_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l_Lean_ModuleUsage_QKind_extra_elim___redArg(v_extra_231_);
lean_dec(v_extra_231_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_extra_elim(lean_object* v_motive_233_, uint8_t v_t_234_, lean_object* v_h_235_, lean_object* v_extra_236_){
_start:
{
lean_inc(v_extra_236_);
return v_extra_236_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_extra_elim___boxed(lean_object* v_motive_237_, lean_object* v_t_238_, lean_object* v_h_239_, lean_object* v_extra_240_){
_start:
{
uint8_t v_t_boxed_241_; lean_object* v_res_242_; 
v_t_boxed_241_ = lean_unbox(v_t_238_);
v_res_242_ = l_Lean_ModuleUsage_QKind_extra_elim(v_motive_237_, v_t_boxed_241_, v_h_239_, v_extra_240_);
lean_dec(v_extra_240_);
return v_res_242_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_module_elim___redArg(lean_object* v_module_243_){
_start:
{
lean_inc(v_module_243_);
return v_module_243_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_module_elim___redArg___boxed(lean_object* v_module_244_){
_start:
{
lean_object* v_res_245_; 
v_res_245_ = l_Lean_ModuleUsage_QKind_module_elim___redArg(v_module_244_);
lean_dec(v_module_244_);
return v_res_245_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_module_elim(lean_object* v_motive_246_, uint8_t v_t_247_, lean_object* v_h_248_, lean_object* v_module_249_){
_start:
{
lean_inc(v_module_249_);
return v_module_249_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_module_elim___boxed(lean_object* v_motive_250_, lean_object* v_t_251_, lean_object* v_h_252_, lean_object* v_module_253_){
_start:
{
uint8_t v_t_boxed_254_; lean_object* v_res_255_; 
v_t_boxed_254_ = lean_unbox(v_t_251_);
v_res_255_ = l_Lean_ModuleUsage_QKind_module_elim(v_motive_250_, v_t_boxed_254_, v_h_252_, v_module_253_);
lean_dec(v_module_253_);
return v_res_255_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modules_elim___redArg(lean_object* v_modules_256_){
_start:
{
lean_inc(v_modules_256_);
return v_modules_256_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modules_elim___redArg___boxed(lean_object* v_modules_257_){
_start:
{
lean_object* v_res_258_; 
v_res_258_ = l_Lean_ModuleUsage_QKind_modules_elim___redArg(v_modules_257_);
lean_dec(v_modules_257_);
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modules_elim(lean_object* v_motive_259_, uint8_t v_t_260_, lean_object* v_h_261_, lean_object* v_modules_262_){
_start:
{
lean_inc(v_modules_262_);
return v_modules_262_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modules_elim___boxed(lean_object* v_motive_263_, lean_object* v_t_264_, lean_object* v_h_265_, lean_object* v_modules_266_){
_start:
{
uint8_t v_t_boxed_267_; lean_object* v_res_268_; 
v_t_boxed_267_ = lean_unbox(v_t_264_);
v_res_268_ = l_Lean_ModuleUsage_QKind_modules_elim(v_motive_263_, v_t_boxed_267_, v_h_265_, v_modules_266_);
lean_dec(v_modules_266_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleIdx_elim___redArg(lean_object* v_moduleIdx_269_){
_start:
{
lean_inc(v_moduleIdx_269_);
return v_moduleIdx_269_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleIdx_elim___redArg___boxed(lean_object* v_moduleIdx_270_){
_start:
{
lean_object* v_res_271_; 
v_res_271_ = l_Lean_ModuleUsage_QKind_moduleIdx_elim___redArg(v_moduleIdx_270_);
lean_dec(v_moduleIdx_270_);
return v_res_271_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleIdx_elim(lean_object* v_motive_272_, uint8_t v_t_273_, lean_object* v_h_274_, lean_object* v_moduleIdx_275_){
_start:
{
lean_inc(v_moduleIdx_275_);
return v_moduleIdx_275_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleIdx_elim___boxed(lean_object* v_motive_276_, lean_object* v_t_277_, lean_object* v_h_278_, lean_object* v_moduleIdx_279_){
_start:
{
uint8_t v_t_boxed_280_; lean_object* v_res_281_; 
v_t_boxed_280_ = lean_unbox(v_t_277_);
v_res_281_ = l_Lean_ModuleUsage_QKind_moduleIdx_elim(v_motive_276_, v_t_boxed_280_, v_h_278_, v_moduleIdx_279_);
lean_dec(v_moduleIdx_279_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleOrder_elim___redArg(lean_object* v_moduleOrder_282_){
_start:
{
lean_inc(v_moduleOrder_282_);
return v_moduleOrder_282_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleOrder_elim___redArg___boxed(lean_object* v_moduleOrder_283_){
_start:
{
lean_object* v_res_284_; 
v_res_284_ = l_Lean_ModuleUsage_QKind_moduleOrder_elim___redArg(v_moduleOrder_283_);
lean_dec(v_moduleOrder_283_);
return v_res_284_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleOrder_elim(lean_object* v_motive_285_, uint8_t v_t_286_, lean_object* v_h_287_, lean_object* v_moduleOrder_288_){
_start:
{
lean_inc(v_moduleOrder_288_);
return v_moduleOrder_288_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_moduleOrder_elim___boxed(lean_object* v_motive_289_, lean_object* v_t_290_, lean_object* v_h_291_, lean_object* v_moduleOrder_292_){
_start:
{
uint8_t v_t_boxed_293_; lean_object* v_res_294_; 
v_t_boxed_293_ = lean_unbox(v_t_290_);
v_res_294_ = l_Lean_ModuleUsage_QKind_moduleOrder_elim(v_motive_289_, v_t_boxed_293_, v_h_291_, v_moduleOrder_292_);
lean_dec(v_moduleOrder_292_);
return v_res_294_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_toolchainInfo_elim___redArg(lean_object* v_toolchainInfo_295_){
_start:
{
lean_inc(v_toolchainInfo_295_);
return v_toolchainInfo_295_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_toolchainInfo_elim___redArg___boxed(lean_object* v_toolchainInfo_296_){
_start:
{
lean_object* v_res_297_; 
v_res_297_ = l_Lean_ModuleUsage_QKind_toolchainInfo_elim___redArg(v_toolchainInfo_296_);
lean_dec(v_toolchainInfo_296_);
return v_res_297_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_toolchainInfo_elim(lean_object* v_motive_298_, uint8_t v_t_299_, lean_object* v_h_300_, lean_object* v_toolchainInfo_301_){
_start:
{
lean_inc(v_toolchainInfo_301_);
return v_toolchainInfo_301_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_toolchainInfo_elim___boxed(lean_object* v_motive_302_, lean_object* v_t_303_, lean_object* v_h_304_, lean_object* v_toolchainInfo_305_){
_start:
{
uint8_t v_t_boxed_306_; lean_object* v_res_307_; 
v_t_boxed_306_ = lean_unbox(v_t_303_);
v_res_307_ = l_Lean_ModuleUsage_QKind_toolchainInfo_elim(v_motive_302_, v_t_boxed_306_, v_h_304_, v_toolchainInfo_305_);
lean_dec(v_toolchainInfo_305_);
return v_res_307_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modulesUnder_elim___redArg(lean_object* v_modulesUnder_308_){
_start:
{
lean_inc(v_modulesUnder_308_);
return v_modulesUnder_308_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modulesUnder_elim___redArg___boxed(lean_object* v_modulesUnder_309_){
_start:
{
lean_object* v_res_310_; 
v_res_310_ = l_Lean_ModuleUsage_QKind_modulesUnder_elim___redArg(v_modulesUnder_309_);
lean_dec(v_modulesUnder_309_);
return v_res_310_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modulesUnder_elim(lean_object* v_motive_311_, uint8_t v_t_312_, lean_object* v_h_313_, lean_object* v_modulesUnder_314_){
_start:
{
lean_inc(v_modulesUnder_314_);
return v_modulesUnder_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_modulesUnder_elim___boxed(lean_object* v_motive_315_, lean_object* v_t_316_, lean_object* v_h_317_, lean_object* v_modulesUnder_318_){
_start:
{
uint8_t v_t_boxed_319_; lean_object* v_res_320_; 
v_t_boxed_319_ = lean_unbox(v_t_316_);
v_res_320_ = l_Lean_ModuleUsage_QKind_modulesUnder_elim(v_motive_315_, v_t_boxed_319_, v_h_317_, v_modulesUnder_318_);
lean_dec(v_modulesUnder_318_);
return v_res_320_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_importConflicts_elim___redArg(lean_object* v_importConflicts_321_){
_start:
{
lean_inc(v_importConflicts_321_);
return v_importConflicts_321_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_importConflicts_elim___redArg___boxed(lean_object* v_importConflicts_322_){
_start:
{
lean_object* v_res_323_; 
v_res_323_ = l_Lean_ModuleUsage_QKind_importConflicts_elim___redArg(v_importConflicts_322_);
lean_dec(v_importConflicts_322_);
return v_res_323_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_importConflicts_elim(lean_object* v_motive_324_, uint8_t v_t_325_, lean_object* v_h_326_, lean_object* v_importConflicts_327_){
_start:
{
lean_inc(v_importConflicts_327_);
return v_importConflicts_327_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_importConflicts_elim___boxed(lean_object* v_motive_328_, lean_object* v_t_329_, lean_object* v_h_330_, lean_object* v_importConflicts_331_){
_start:
{
uint8_t v_t_boxed_332_; lean_object* v_res_333_; 
v_t_boxed_332_ = lean_unbox(v_t_329_);
v_res_333_ = l_Lean_ModuleUsage_QKind_importConflicts_elim(v_motive_328_, v_t_boxed_332_, v_h_330_, v_importConflicts_331_);
lean_dec(v_importConflicts_331_);
return v_res_333_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqQKind_beq(uint8_t v_x_334_, uint8_t v_y_335_){
_start:
{
lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; uint8_t v___x_340_; 
v___x_336_ = lean_box(v_x_334_);
v___x_337_ = lean_obj_tag_nat(v___x_336_);
lean_dec(v___x_336_);
v___x_338_ = lean_box(v_y_335_);
v___x_339_ = lean_obj_tag_nat(v___x_338_);
lean_dec(v___x_338_);
v___x_340_ = lean_nat_dec_eq(v___x_337_, v___x_339_);
return v___x_340_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqQKind_beq___boxed(lean_object* v_x_341_, lean_object* v_y_342_){
_start:
{
uint8_t v_x_24__boxed_343_; uint8_t v_y_25__boxed_344_; uint8_t v_res_345_; lean_object* v_r_346_; 
v_x_24__boxed_343_ = lean_unbox(v_x_341_);
v_y_25__boxed_344_ = lean_unbox(v_y_342_);
v_res_345_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_x_24__boxed_343_, v_y_25__boxed_344_);
v_r_346_ = lean_box(v_res_345_);
return v_r_346_;
}
}
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableQKind_hash(uint8_t v_x_349_){
_start:
{
switch(v_x_349_)
{
case 0:
{
uint64_t v___x_350_; 
v___x_350_ = 0ULL;
return v___x_350_;
}
case 1:
{
uint64_t v___x_351_; 
v___x_351_ = 1ULL;
return v___x_351_;
}
case 2:
{
uint64_t v___x_352_; 
v___x_352_ = 2ULL;
return v___x_352_;
}
case 3:
{
uint64_t v___x_353_; 
v___x_353_ = 3ULL;
return v___x_353_;
}
case 4:
{
uint64_t v___x_354_; 
v___x_354_ = 4ULL;
return v___x_354_;
}
case 5:
{
uint64_t v___x_355_; 
v___x_355_ = 5ULL;
return v___x_355_;
}
case 6:
{
uint64_t v___x_356_; 
v___x_356_ = 6ULL;
return v___x_356_;
}
case 7:
{
uint64_t v___x_357_; 
v___x_357_ = 7ULL;
return v___x_357_;
}
case 8:
{
uint64_t v___x_358_; 
v___x_358_ = 8ULL;
return v___x_358_;
}
case 9:
{
uint64_t v___x_359_; 
v___x_359_ = 9ULL;
return v___x_359_;
}
case 10:
{
uint64_t v___x_360_; 
v___x_360_ = 10ULL;
return v___x_360_;
}
case 11:
{
uint64_t v___x_361_; 
v___x_361_ = 11ULL;
return v___x_361_;
}
case 12:
{
uint64_t v___x_362_; 
v___x_362_ = 12ULL;
return v___x_362_;
}
case 13:
{
uint64_t v___x_363_; 
v___x_363_ = 13ULL;
return v___x_363_;
}
case 14:
{
uint64_t v___x_364_; 
v___x_364_ = 14ULL;
return v___x_364_;
}
case 15:
{
uint64_t v___x_365_; 
v___x_365_ = 15ULL;
return v___x_365_;
}
case 16:
{
uint64_t v___x_366_; 
v___x_366_ = 16ULL;
return v___x_366_;
}
case 17:
{
uint64_t v___x_367_; 
v___x_367_ = 17ULL;
return v___x_367_;
}
case 18:
{
uint64_t v___x_368_; 
v___x_368_ = 18ULL;
return v___x_368_;
}
case 19:
{
uint64_t v___x_369_; 
v___x_369_ = 19ULL;
return v___x_369_;
}
case 20:
{
uint64_t v___x_370_; 
v___x_370_ = 20ULL;
return v___x_370_;
}
case 21:
{
uint64_t v___x_371_; 
v___x_371_ = 21ULL;
return v___x_371_;
}
case 22:
{
uint64_t v___x_372_; 
v___x_372_ = 22ULL;
return v___x_372_;
}
default: 
{
uint64_t v___x_373_; 
v___x_373_ = 23ULL;
return v___x_373_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableQKind_hash___boxed(lean_object* v_x_374_){
_start:
{
uint8_t v_x_292__boxed_375_; uint64_t v_res_376_; lean_object* v_r_377_; 
v_x_292__boxed_375_ = lean_unbox(v_x_374_);
v_res_376_ = l_Lean_ModuleUsage_instHashableQKind_hash(v_x_292__boxed_375_);
v_r_377_ = lean_box_uint64(v_res_376_);
return v_r_377_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_instInhabitedQKind_default(void){
_start:
{
uint8_t v___x_380_; 
v___x_380_ = 0;
return v___x_380_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_instInhabitedQKind(void){
_start:
{
uint8_t v___x_381_; 
v___x_381_ = 0;
return v___x_381_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48(void){
_start:
{
lean_object* v___x_454_; lean_object* v___x_455_; 
v___x_454_ = lean_unsigned_to_nat(2u);
v___x_455_ = lean_nat_to_int(v___x_454_);
return v___x_455_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49(void){
_start:
{
lean_object* v___x_456_; lean_object* v___x_457_; 
v___x_456_ = lean_unsigned_to_nat(1u);
v___x_457_ = lean_nat_to_int(v___x_456_);
return v___x_457_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprQKind_repr(uint8_t v_x_458_, lean_object* v_prec_459_){
_start:
{
lean_object* v___y_461_; lean_object* v___y_468_; lean_object* v___y_475_; lean_object* v___y_482_; lean_object* v___y_489_; lean_object* v___y_496_; lean_object* v___y_503_; lean_object* v___y_510_; lean_object* v___y_517_; lean_object* v___y_524_; lean_object* v___y_531_; lean_object* v___y_538_; lean_object* v___y_545_; lean_object* v___y_552_; lean_object* v___y_559_; lean_object* v___y_566_; lean_object* v___y_573_; lean_object* v___y_580_; lean_object* v___y_587_; lean_object* v___y_594_; lean_object* v___y_601_; lean_object* v___y_608_; lean_object* v___y_615_; lean_object* v___y_622_; 
switch(v_x_458_)
{
case 0:
{
lean_object* v___x_628_; uint8_t v___x_629_; 
v___x_628_ = lean_unsigned_to_nat(1024u);
v___x_629_ = lean_nat_dec_le(v___x_628_, v_prec_459_);
if (v___x_629_ == 0)
{
lean_object* v___x_630_; 
v___x_630_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_461_ = v___x_630_;
goto v___jp_460_;
}
else
{
lean_object* v___x_631_; 
v___x_631_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_461_ = v___x_631_;
goto v___jp_460_;
}
}
case 1:
{
lean_object* v___x_632_; uint8_t v___x_633_; 
v___x_632_ = lean_unsigned_to_nat(1024u);
v___x_633_ = lean_nat_dec_le(v___x_632_, v_prec_459_);
if (v___x_633_ == 0)
{
lean_object* v___x_634_; 
v___x_634_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_468_ = v___x_634_;
goto v___jp_467_;
}
else
{
lean_object* v___x_635_; 
v___x_635_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_468_ = v___x_635_;
goto v___jp_467_;
}
}
case 2:
{
lean_object* v___x_636_; uint8_t v___x_637_; 
v___x_636_ = lean_unsigned_to_nat(1024u);
v___x_637_ = lean_nat_dec_le(v___x_636_, v_prec_459_);
if (v___x_637_ == 0)
{
lean_object* v___x_638_; 
v___x_638_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_475_ = v___x_638_;
goto v___jp_474_;
}
else
{
lean_object* v___x_639_; 
v___x_639_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_475_ = v___x_639_;
goto v___jp_474_;
}
}
case 3:
{
lean_object* v___x_640_; uint8_t v___x_641_; 
v___x_640_ = lean_unsigned_to_nat(1024u);
v___x_641_ = lean_nat_dec_le(v___x_640_, v_prec_459_);
if (v___x_641_ == 0)
{
lean_object* v___x_642_; 
v___x_642_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_482_ = v___x_642_;
goto v___jp_481_;
}
else
{
lean_object* v___x_643_; 
v___x_643_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_482_ = v___x_643_;
goto v___jp_481_;
}
}
case 4:
{
lean_object* v___x_644_; uint8_t v___x_645_; 
v___x_644_ = lean_unsigned_to_nat(1024u);
v___x_645_ = lean_nat_dec_le(v___x_644_, v_prec_459_);
if (v___x_645_ == 0)
{
lean_object* v___x_646_; 
v___x_646_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_489_ = v___x_646_;
goto v___jp_488_;
}
else
{
lean_object* v___x_647_; 
v___x_647_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_489_ = v___x_647_;
goto v___jp_488_;
}
}
case 5:
{
lean_object* v___x_648_; uint8_t v___x_649_; 
v___x_648_ = lean_unsigned_to_nat(1024u);
v___x_649_ = lean_nat_dec_le(v___x_648_, v_prec_459_);
if (v___x_649_ == 0)
{
lean_object* v___x_650_; 
v___x_650_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_496_ = v___x_650_;
goto v___jp_495_;
}
else
{
lean_object* v___x_651_; 
v___x_651_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_496_ = v___x_651_;
goto v___jp_495_;
}
}
case 6:
{
lean_object* v___x_652_; uint8_t v___x_653_; 
v___x_652_ = lean_unsigned_to_nat(1024u);
v___x_653_ = lean_nat_dec_le(v___x_652_, v_prec_459_);
if (v___x_653_ == 0)
{
lean_object* v___x_654_; 
v___x_654_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_503_ = v___x_654_;
goto v___jp_502_;
}
else
{
lean_object* v___x_655_; 
v___x_655_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_503_ = v___x_655_;
goto v___jp_502_;
}
}
case 7:
{
lean_object* v___x_656_; uint8_t v___x_657_; 
v___x_656_ = lean_unsigned_to_nat(1024u);
v___x_657_ = lean_nat_dec_le(v___x_656_, v_prec_459_);
if (v___x_657_ == 0)
{
lean_object* v___x_658_; 
v___x_658_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_510_ = v___x_658_;
goto v___jp_509_;
}
else
{
lean_object* v___x_659_; 
v___x_659_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_510_ = v___x_659_;
goto v___jp_509_;
}
}
case 8:
{
lean_object* v___x_660_; uint8_t v___x_661_; 
v___x_660_ = lean_unsigned_to_nat(1024u);
v___x_661_ = lean_nat_dec_le(v___x_660_, v_prec_459_);
if (v___x_661_ == 0)
{
lean_object* v___x_662_; 
v___x_662_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_517_ = v___x_662_;
goto v___jp_516_;
}
else
{
lean_object* v___x_663_; 
v___x_663_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_517_ = v___x_663_;
goto v___jp_516_;
}
}
case 9:
{
lean_object* v___x_664_; uint8_t v___x_665_; 
v___x_664_ = lean_unsigned_to_nat(1024u);
v___x_665_ = lean_nat_dec_le(v___x_664_, v_prec_459_);
if (v___x_665_ == 0)
{
lean_object* v___x_666_; 
v___x_666_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_524_ = v___x_666_;
goto v___jp_523_;
}
else
{
lean_object* v___x_667_; 
v___x_667_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_524_ = v___x_667_;
goto v___jp_523_;
}
}
case 10:
{
lean_object* v___x_668_; uint8_t v___x_669_; 
v___x_668_ = lean_unsigned_to_nat(1024u);
v___x_669_ = lean_nat_dec_le(v___x_668_, v_prec_459_);
if (v___x_669_ == 0)
{
lean_object* v___x_670_; 
v___x_670_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_531_ = v___x_670_;
goto v___jp_530_;
}
else
{
lean_object* v___x_671_; 
v___x_671_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_531_ = v___x_671_;
goto v___jp_530_;
}
}
case 11:
{
lean_object* v___x_672_; uint8_t v___x_673_; 
v___x_672_ = lean_unsigned_to_nat(1024u);
v___x_673_ = lean_nat_dec_le(v___x_672_, v_prec_459_);
if (v___x_673_ == 0)
{
lean_object* v___x_674_; 
v___x_674_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_538_ = v___x_674_;
goto v___jp_537_;
}
else
{
lean_object* v___x_675_; 
v___x_675_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_538_ = v___x_675_;
goto v___jp_537_;
}
}
case 12:
{
lean_object* v___x_676_; uint8_t v___x_677_; 
v___x_676_ = lean_unsigned_to_nat(1024u);
v___x_677_ = lean_nat_dec_le(v___x_676_, v_prec_459_);
if (v___x_677_ == 0)
{
lean_object* v___x_678_; 
v___x_678_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_545_ = v___x_678_;
goto v___jp_544_;
}
else
{
lean_object* v___x_679_; 
v___x_679_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_545_ = v___x_679_;
goto v___jp_544_;
}
}
case 13:
{
lean_object* v___x_680_; uint8_t v___x_681_; 
v___x_680_ = lean_unsigned_to_nat(1024u);
v___x_681_ = lean_nat_dec_le(v___x_680_, v_prec_459_);
if (v___x_681_ == 0)
{
lean_object* v___x_682_; 
v___x_682_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_552_ = v___x_682_;
goto v___jp_551_;
}
else
{
lean_object* v___x_683_; 
v___x_683_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_552_ = v___x_683_;
goto v___jp_551_;
}
}
case 14:
{
lean_object* v___x_684_; uint8_t v___x_685_; 
v___x_684_ = lean_unsigned_to_nat(1024u);
v___x_685_ = lean_nat_dec_le(v___x_684_, v_prec_459_);
if (v___x_685_ == 0)
{
lean_object* v___x_686_; 
v___x_686_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_559_ = v___x_686_;
goto v___jp_558_;
}
else
{
lean_object* v___x_687_; 
v___x_687_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_559_ = v___x_687_;
goto v___jp_558_;
}
}
case 15:
{
lean_object* v___x_688_; uint8_t v___x_689_; 
v___x_688_ = lean_unsigned_to_nat(1024u);
v___x_689_ = lean_nat_dec_le(v___x_688_, v_prec_459_);
if (v___x_689_ == 0)
{
lean_object* v___x_690_; 
v___x_690_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_566_ = v___x_690_;
goto v___jp_565_;
}
else
{
lean_object* v___x_691_; 
v___x_691_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_566_ = v___x_691_;
goto v___jp_565_;
}
}
case 16:
{
lean_object* v___x_692_; uint8_t v___x_693_; 
v___x_692_ = lean_unsigned_to_nat(1024u);
v___x_693_ = lean_nat_dec_le(v___x_692_, v_prec_459_);
if (v___x_693_ == 0)
{
lean_object* v___x_694_; 
v___x_694_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_573_ = v___x_694_;
goto v___jp_572_;
}
else
{
lean_object* v___x_695_; 
v___x_695_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_573_ = v___x_695_;
goto v___jp_572_;
}
}
case 17:
{
lean_object* v___x_696_; uint8_t v___x_697_; 
v___x_696_ = lean_unsigned_to_nat(1024u);
v___x_697_ = lean_nat_dec_le(v___x_696_, v_prec_459_);
if (v___x_697_ == 0)
{
lean_object* v___x_698_; 
v___x_698_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_580_ = v___x_698_;
goto v___jp_579_;
}
else
{
lean_object* v___x_699_; 
v___x_699_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_580_ = v___x_699_;
goto v___jp_579_;
}
}
case 18:
{
lean_object* v___x_700_; uint8_t v___x_701_; 
v___x_700_ = lean_unsigned_to_nat(1024u);
v___x_701_ = lean_nat_dec_le(v___x_700_, v_prec_459_);
if (v___x_701_ == 0)
{
lean_object* v___x_702_; 
v___x_702_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_587_ = v___x_702_;
goto v___jp_586_;
}
else
{
lean_object* v___x_703_; 
v___x_703_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_587_ = v___x_703_;
goto v___jp_586_;
}
}
case 19:
{
lean_object* v___x_704_; uint8_t v___x_705_; 
v___x_704_ = lean_unsigned_to_nat(1024u);
v___x_705_ = lean_nat_dec_le(v___x_704_, v_prec_459_);
if (v___x_705_ == 0)
{
lean_object* v___x_706_; 
v___x_706_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_594_ = v___x_706_;
goto v___jp_593_;
}
else
{
lean_object* v___x_707_; 
v___x_707_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_594_ = v___x_707_;
goto v___jp_593_;
}
}
case 20:
{
lean_object* v___x_708_; uint8_t v___x_709_; 
v___x_708_ = lean_unsigned_to_nat(1024u);
v___x_709_ = lean_nat_dec_le(v___x_708_, v_prec_459_);
if (v___x_709_ == 0)
{
lean_object* v___x_710_; 
v___x_710_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_601_ = v___x_710_;
goto v___jp_600_;
}
else
{
lean_object* v___x_711_; 
v___x_711_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_601_ = v___x_711_;
goto v___jp_600_;
}
}
case 21:
{
lean_object* v___x_712_; uint8_t v___x_713_; 
v___x_712_ = lean_unsigned_to_nat(1024u);
v___x_713_ = lean_nat_dec_le(v___x_712_, v_prec_459_);
if (v___x_713_ == 0)
{
lean_object* v___x_714_; 
v___x_714_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_608_ = v___x_714_;
goto v___jp_607_;
}
else
{
lean_object* v___x_715_; 
v___x_715_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_608_ = v___x_715_;
goto v___jp_607_;
}
}
case 22:
{
lean_object* v___x_716_; uint8_t v___x_717_; 
v___x_716_ = lean_unsigned_to_nat(1024u);
v___x_717_ = lean_nat_dec_le(v___x_716_, v_prec_459_);
if (v___x_717_ == 0)
{
lean_object* v___x_718_; 
v___x_718_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_615_ = v___x_718_;
goto v___jp_614_;
}
else
{
lean_object* v___x_719_; 
v___x_719_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_615_ = v___x_719_;
goto v___jp_614_;
}
}
default: 
{
lean_object* v___x_720_; uint8_t v___x_721_; 
v___x_720_ = lean_unsigned_to_nat(1024u);
v___x_721_ = lean_nat_dec_le(v___x_720_, v_prec_459_);
if (v___x_721_ == 0)
{
lean_object* v___x_722_; 
v___x_722_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_622_ = v___x_722_;
goto v___jp_621_;
}
else
{
lean_object* v___x_723_; 
v___x_723_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_622_ = v___x_723_;
goto v___jp_621_;
}
}
}
v___jp_460_:
{
lean_object* v___x_462_; lean_object* v___x_463_; uint8_t v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; 
v___x_462_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__1));
lean_inc(v___y_461_);
v___x_463_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_463_, 0, v___y_461_);
lean_ctor_set(v___x_463_, 1, v___x_462_);
v___x_464_ = 0;
v___x_465_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_465_, 0, v___x_463_);
lean_ctor_set_uint8(v___x_465_, sizeof(void*)*1, v___x_464_);
v___x_466_ = l_Repr_addAppParen(v___x_465_, v_prec_459_);
return v___x_466_;
}
v___jp_467_:
{
lean_object* v___x_469_; lean_object* v___x_470_; uint8_t v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; 
v___x_469_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__3));
lean_inc(v___y_468_);
v___x_470_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_470_, 0, v___y_468_);
lean_ctor_set(v___x_470_, 1, v___x_469_);
v___x_471_ = 0;
v___x_472_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_472_, 0, v___x_470_);
lean_ctor_set_uint8(v___x_472_, sizeof(void*)*1, v___x_471_);
v___x_473_ = l_Repr_addAppParen(v___x_472_, v_prec_459_);
return v___x_473_;
}
v___jp_474_:
{
lean_object* v___x_476_; lean_object* v___x_477_; uint8_t v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; 
v___x_476_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__5));
lean_inc(v___y_475_);
v___x_477_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_477_, 0, v___y_475_);
lean_ctor_set(v___x_477_, 1, v___x_476_);
v___x_478_ = 0;
v___x_479_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_479_, 0, v___x_477_);
lean_ctor_set_uint8(v___x_479_, sizeof(void*)*1, v___x_478_);
v___x_480_ = l_Repr_addAppParen(v___x_479_, v_prec_459_);
return v___x_480_;
}
v___jp_481_:
{
lean_object* v___x_483_; lean_object* v___x_484_; uint8_t v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; 
v___x_483_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__7));
lean_inc(v___y_482_);
v___x_484_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_484_, 0, v___y_482_);
lean_ctor_set(v___x_484_, 1, v___x_483_);
v___x_485_ = 0;
v___x_486_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_486_, 0, v___x_484_);
lean_ctor_set_uint8(v___x_486_, sizeof(void*)*1, v___x_485_);
v___x_487_ = l_Repr_addAppParen(v___x_486_, v_prec_459_);
return v___x_487_;
}
v___jp_488_:
{
lean_object* v___x_490_; lean_object* v___x_491_; uint8_t v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; 
v___x_490_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__9));
lean_inc(v___y_489_);
v___x_491_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_491_, 0, v___y_489_);
lean_ctor_set(v___x_491_, 1, v___x_490_);
v___x_492_ = 0;
v___x_493_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_493_, 0, v___x_491_);
lean_ctor_set_uint8(v___x_493_, sizeof(void*)*1, v___x_492_);
v___x_494_ = l_Repr_addAppParen(v___x_493_, v_prec_459_);
return v___x_494_;
}
v___jp_495_:
{
lean_object* v___x_497_; lean_object* v___x_498_; uint8_t v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; 
v___x_497_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__11));
lean_inc(v___y_496_);
v___x_498_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_498_, 0, v___y_496_);
lean_ctor_set(v___x_498_, 1, v___x_497_);
v___x_499_ = 0;
v___x_500_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_500_, 0, v___x_498_);
lean_ctor_set_uint8(v___x_500_, sizeof(void*)*1, v___x_499_);
v___x_501_ = l_Repr_addAppParen(v___x_500_, v_prec_459_);
return v___x_501_;
}
v___jp_502_:
{
lean_object* v___x_504_; lean_object* v___x_505_; uint8_t v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; 
v___x_504_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__13));
lean_inc(v___y_503_);
v___x_505_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_505_, 0, v___y_503_);
lean_ctor_set(v___x_505_, 1, v___x_504_);
v___x_506_ = 0;
v___x_507_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_507_, 0, v___x_505_);
lean_ctor_set_uint8(v___x_507_, sizeof(void*)*1, v___x_506_);
v___x_508_ = l_Repr_addAppParen(v___x_507_, v_prec_459_);
return v___x_508_;
}
v___jp_509_:
{
lean_object* v___x_511_; lean_object* v___x_512_; uint8_t v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_511_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__15));
lean_inc(v___y_510_);
v___x_512_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_512_, 0, v___y_510_);
lean_ctor_set(v___x_512_, 1, v___x_511_);
v___x_513_ = 0;
v___x_514_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_514_, 0, v___x_512_);
lean_ctor_set_uint8(v___x_514_, sizeof(void*)*1, v___x_513_);
v___x_515_ = l_Repr_addAppParen(v___x_514_, v_prec_459_);
return v___x_515_;
}
v___jp_516_:
{
lean_object* v___x_518_; lean_object* v___x_519_; uint8_t v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; 
v___x_518_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__17));
lean_inc(v___y_517_);
v___x_519_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_519_, 0, v___y_517_);
lean_ctor_set(v___x_519_, 1, v___x_518_);
v___x_520_ = 0;
v___x_521_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_521_, 0, v___x_519_);
lean_ctor_set_uint8(v___x_521_, sizeof(void*)*1, v___x_520_);
v___x_522_ = l_Repr_addAppParen(v___x_521_, v_prec_459_);
return v___x_522_;
}
v___jp_523_:
{
lean_object* v___x_525_; lean_object* v___x_526_; uint8_t v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; 
v___x_525_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__19));
lean_inc(v___y_524_);
v___x_526_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_526_, 0, v___y_524_);
lean_ctor_set(v___x_526_, 1, v___x_525_);
v___x_527_ = 0;
v___x_528_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_528_, 0, v___x_526_);
lean_ctor_set_uint8(v___x_528_, sizeof(void*)*1, v___x_527_);
v___x_529_ = l_Repr_addAppParen(v___x_528_, v_prec_459_);
return v___x_529_;
}
v___jp_530_:
{
lean_object* v___x_532_; lean_object* v___x_533_; uint8_t v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; 
v___x_532_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__21));
lean_inc(v___y_531_);
v___x_533_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_533_, 0, v___y_531_);
lean_ctor_set(v___x_533_, 1, v___x_532_);
v___x_534_ = 0;
v___x_535_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_535_, 0, v___x_533_);
lean_ctor_set_uint8(v___x_535_, sizeof(void*)*1, v___x_534_);
v___x_536_ = l_Repr_addAppParen(v___x_535_, v_prec_459_);
return v___x_536_;
}
v___jp_537_:
{
lean_object* v___x_539_; lean_object* v___x_540_; uint8_t v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; 
v___x_539_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__23));
lean_inc(v___y_538_);
v___x_540_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_540_, 0, v___y_538_);
lean_ctor_set(v___x_540_, 1, v___x_539_);
v___x_541_ = 0;
v___x_542_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_542_, 0, v___x_540_);
lean_ctor_set_uint8(v___x_542_, sizeof(void*)*1, v___x_541_);
v___x_543_ = l_Repr_addAppParen(v___x_542_, v_prec_459_);
return v___x_543_;
}
v___jp_544_:
{
lean_object* v___x_546_; lean_object* v___x_547_; uint8_t v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; 
v___x_546_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__25));
lean_inc(v___y_545_);
v___x_547_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_547_, 0, v___y_545_);
lean_ctor_set(v___x_547_, 1, v___x_546_);
v___x_548_ = 0;
v___x_549_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_549_, 0, v___x_547_);
lean_ctor_set_uint8(v___x_549_, sizeof(void*)*1, v___x_548_);
v___x_550_ = l_Repr_addAppParen(v___x_549_, v_prec_459_);
return v___x_550_;
}
v___jp_551_:
{
lean_object* v___x_553_; lean_object* v___x_554_; uint8_t v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; 
v___x_553_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__27));
lean_inc(v___y_552_);
v___x_554_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_554_, 0, v___y_552_);
lean_ctor_set(v___x_554_, 1, v___x_553_);
v___x_555_ = 0;
v___x_556_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_556_, 0, v___x_554_);
lean_ctor_set_uint8(v___x_556_, sizeof(void*)*1, v___x_555_);
v___x_557_ = l_Repr_addAppParen(v___x_556_, v_prec_459_);
return v___x_557_;
}
v___jp_558_:
{
lean_object* v___x_560_; lean_object* v___x_561_; uint8_t v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; 
v___x_560_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__29));
lean_inc(v___y_559_);
v___x_561_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_561_, 0, v___y_559_);
lean_ctor_set(v___x_561_, 1, v___x_560_);
v___x_562_ = 0;
v___x_563_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_563_, 0, v___x_561_);
lean_ctor_set_uint8(v___x_563_, sizeof(void*)*1, v___x_562_);
v___x_564_ = l_Repr_addAppParen(v___x_563_, v_prec_459_);
return v___x_564_;
}
v___jp_565_:
{
lean_object* v___x_567_; lean_object* v___x_568_; uint8_t v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_567_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__31));
lean_inc(v___y_566_);
v___x_568_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_568_, 0, v___y_566_);
lean_ctor_set(v___x_568_, 1, v___x_567_);
v___x_569_ = 0;
v___x_570_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_570_, 0, v___x_568_);
lean_ctor_set_uint8(v___x_570_, sizeof(void*)*1, v___x_569_);
v___x_571_ = l_Repr_addAppParen(v___x_570_, v_prec_459_);
return v___x_571_;
}
v___jp_572_:
{
lean_object* v___x_574_; lean_object* v___x_575_; uint8_t v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; 
v___x_574_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__33));
lean_inc(v___y_573_);
v___x_575_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_575_, 0, v___y_573_);
lean_ctor_set(v___x_575_, 1, v___x_574_);
v___x_576_ = 0;
v___x_577_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_577_, 0, v___x_575_);
lean_ctor_set_uint8(v___x_577_, sizeof(void*)*1, v___x_576_);
v___x_578_ = l_Repr_addAppParen(v___x_577_, v_prec_459_);
return v___x_578_;
}
v___jp_579_:
{
lean_object* v___x_581_; lean_object* v___x_582_; uint8_t v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; 
v___x_581_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__35));
lean_inc(v___y_580_);
v___x_582_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_582_, 0, v___y_580_);
lean_ctor_set(v___x_582_, 1, v___x_581_);
v___x_583_ = 0;
v___x_584_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_584_, 0, v___x_582_);
lean_ctor_set_uint8(v___x_584_, sizeof(void*)*1, v___x_583_);
v___x_585_ = l_Repr_addAppParen(v___x_584_, v_prec_459_);
return v___x_585_;
}
v___jp_586_:
{
lean_object* v___x_588_; lean_object* v___x_589_; uint8_t v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; 
v___x_588_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__37));
lean_inc(v___y_587_);
v___x_589_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_589_, 0, v___y_587_);
lean_ctor_set(v___x_589_, 1, v___x_588_);
v___x_590_ = 0;
v___x_591_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_591_, 0, v___x_589_);
lean_ctor_set_uint8(v___x_591_, sizeof(void*)*1, v___x_590_);
v___x_592_ = l_Repr_addAppParen(v___x_591_, v_prec_459_);
return v___x_592_;
}
v___jp_593_:
{
lean_object* v___x_595_; lean_object* v___x_596_; uint8_t v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; 
v___x_595_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__39));
lean_inc(v___y_594_);
v___x_596_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_596_, 0, v___y_594_);
lean_ctor_set(v___x_596_, 1, v___x_595_);
v___x_597_ = 0;
v___x_598_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_598_, 0, v___x_596_);
lean_ctor_set_uint8(v___x_598_, sizeof(void*)*1, v___x_597_);
v___x_599_ = l_Repr_addAppParen(v___x_598_, v_prec_459_);
return v___x_599_;
}
v___jp_600_:
{
lean_object* v___x_602_; lean_object* v___x_603_; uint8_t v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_602_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__41));
lean_inc(v___y_601_);
v___x_603_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_603_, 0, v___y_601_);
lean_ctor_set(v___x_603_, 1, v___x_602_);
v___x_604_ = 0;
v___x_605_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_605_, 0, v___x_603_);
lean_ctor_set_uint8(v___x_605_, sizeof(void*)*1, v___x_604_);
v___x_606_ = l_Repr_addAppParen(v___x_605_, v_prec_459_);
return v___x_606_;
}
v___jp_607_:
{
lean_object* v___x_609_; lean_object* v___x_610_; uint8_t v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; 
v___x_609_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__43));
lean_inc(v___y_608_);
v___x_610_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_610_, 0, v___y_608_);
lean_ctor_set(v___x_610_, 1, v___x_609_);
v___x_611_ = 0;
v___x_612_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_612_, 0, v___x_610_);
lean_ctor_set_uint8(v___x_612_, sizeof(void*)*1, v___x_611_);
v___x_613_ = l_Repr_addAppParen(v___x_612_, v_prec_459_);
return v___x_613_;
}
v___jp_614_:
{
lean_object* v___x_616_; lean_object* v___x_617_; uint8_t v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; 
v___x_616_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__45));
lean_inc(v___y_615_);
v___x_617_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_617_, 0, v___y_615_);
lean_ctor_set(v___x_617_, 1, v___x_616_);
v___x_618_ = 0;
v___x_619_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_619_, 0, v___x_617_);
lean_ctor_set_uint8(v___x_619_, sizeof(void*)*1, v___x_618_);
v___x_620_ = l_Repr_addAppParen(v___x_619_, v_prec_459_);
return v___x_620_;
}
v___jp_621_:
{
lean_object* v___x_623_; lean_object* v___x_624_; uint8_t v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; 
v___x_623_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQKind_repr___closed__47));
lean_inc(v___y_622_);
v___x_624_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_624_, 0, v___y_622_);
lean_ctor_set(v___x_624_, 1, v___x_623_);
v___x_625_ = 0;
v___x_626_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_626_, 0, v___x_624_);
lean_ctor_set_uint8(v___x_626_, sizeof(void*)*1, v___x_625_);
v___x_627_ = l_Repr_addAppParen(v___x_626_, v_prec_459_);
return v___x_627_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprQKind_repr___boxed(lean_object* v_x_724_, lean_object* v_prec_725_){
_start:
{
uint8_t v_x_1305__boxed_726_; lean_object* v_res_727_; 
v_x_1305__boxed_726_ = lean_unbox(v_x_724_);
v_res_727_ = l_Lean_ModuleUsage_instReprQKind_repr(v_x_1305__boxed_726_, v_prec_725_);
lean_dec(v_prec_725_);
return v_res_727_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_QKind_tag(uint8_t v_x_805_){
_start:
{
switch(v_x_805_)
{
case 0:
{
uint8_t v___x_806_; 
v___x_806_ = 1;
return v___x_806_;
}
case 1:
{
uint8_t v___x_807_; 
v___x_807_ = 2;
return v___x_807_;
}
case 2:
{
uint8_t v___x_808_; 
v___x_808_ = 3;
return v___x_808_;
}
case 3:
{
uint8_t v___x_809_; 
v___x_809_ = 4;
return v___x_809_;
}
case 4:
{
uint8_t v___x_810_; 
v___x_810_ = 5;
return v___x_810_;
}
case 5:
{
uint8_t v___x_811_; 
v___x_811_ = 6;
return v___x_811_;
}
case 6:
{
uint8_t v___x_812_; 
v___x_812_ = 7;
return v___x_812_;
}
case 7:
{
uint8_t v___x_813_; 
v___x_813_ = 8;
return v___x_813_;
}
case 8:
{
uint8_t v___x_814_; 
v___x_814_ = 9;
return v___x_814_;
}
case 9:
{
uint8_t v___x_815_; 
v___x_815_ = 10;
return v___x_815_;
}
case 10:
{
uint8_t v___x_816_; 
v___x_816_ = 11;
return v___x_816_;
}
case 11:
{
uint8_t v___x_817_; 
v___x_817_ = 12;
return v___x_817_;
}
case 12:
{
uint8_t v___x_818_; 
v___x_818_ = 13;
return v___x_818_;
}
case 13:
{
uint8_t v___x_819_; 
v___x_819_ = 14;
return v___x_819_;
}
case 14:
{
uint8_t v___x_820_; 
v___x_820_ = 15;
return v___x_820_;
}
case 15:
{
uint8_t v___x_821_; 
v___x_821_ = 16;
return v___x_821_;
}
case 16:
{
uint8_t v___x_822_; 
v___x_822_ = 17;
return v___x_822_;
}
case 17:
{
uint8_t v___x_823_; 
v___x_823_ = 19;
return v___x_823_;
}
case 18:
{
uint8_t v___x_824_; 
v___x_824_ = 20;
return v___x_824_;
}
case 19:
{
uint8_t v___x_825_; 
v___x_825_ = 21;
return v___x_825_;
}
case 20:
{
uint8_t v___x_826_; 
v___x_826_ = 22;
return v___x_826_;
}
case 21:
{
uint8_t v___x_827_; 
v___x_827_ = 23;
return v___x_827_;
}
case 22:
{
uint8_t v___x_828_; 
v___x_828_ = 24;
return v___x_828_;
}
default: 
{
uint8_t v___x_829_; 
v___x_829_ = 33;
return v___x_829_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_tag___boxed(lean_object* v_x_830_){
_start:
{
uint8_t v_x_292__boxed_831_; uint8_t v_res_832_; lean_object* v_r_833_; 
v_x_292__boxed_831_ = lean_unbox(v_x_830_);
v_res_832_ = l_Lean_ModuleUsage_QKind_tag(v_x_292__boxed_831_);
v_r_833_ = lean_box(v_res_832_);
return v_r_833_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_QKind_ofTag_x3f_spec__0(uint8_t v_t_837_, lean_object* v_as_838_, size_t v_sz_839_, size_t v_i_840_, lean_object* v_b_841_){
_start:
{
uint8_t v___x_842_; 
v___x_842_ = lean_usize_dec_lt(v_i_840_, v_sz_839_);
if (v___x_842_ == 0)
{
lean_inc_ref(v_b_841_);
return v_b_841_;
}
else
{
lean_object* v___x_843_; lean_object* v_a_844_; uint8_t v___x_845_; uint8_t v___x_846_; uint8_t v___x_847_; 
v___x_843_ = lean_box(0);
v_a_844_ = lean_array_uget_borrowed(v_as_838_, v_i_840_);
v___x_845_ = lean_unbox(v_a_844_);
v___x_846_ = l_Lean_ModuleUsage_QKind_tag(v___x_845_);
v___x_847_ = lean_uint8_dec_eq(v___x_846_, v_t_837_);
if (v___x_847_ == 0)
{
lean_object* v___x_848_; size_t v___x_849_; size_t v___x_850_; 
v___x_848_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_QKind_ofTag_x3f_spec__0___closed__0));
v___x_849_ = ((size_t)1ULL);
v___x_850_ = lean_usize_add(v_i_840_, v___x_849_);
v_i_840_ = v___x_850_;
v_b_841_ = v___x_848_;
goto _start;
}
else
{
lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; 
lean_inc(v_a_844_);
v___x_852_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_852_, 0, v_a_844_);
v___x_853_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_853_, 0, v___x_852_);
v___x_854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_854_, 0, v___x_853_);
lean_ctor_set(v___x_854_, 1, v___x_843_);
return v___x_854_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_QKind_ofTag_x3f_spec__0___boxed(lean_object* v_t_855_, lean_object* v_as_856_, lean_object* v_sz_857_, lean_object* v_i_858_, lean_object* v_b_859_){
_start:
{
uint8_t v_t_boxed_860_; size_t v_sz_boxed_861_; size_t v_i_boxed_862_; lean_object* v_res_863_; 
v_t_boxed_860_ = lean_unbox(v_t_855_);
v_sz_boxed_861_ = lean_unbox_usize(v_sz_857_);
lean_dec(v_sz_857_);
v_i_boxed_862_ = lean_unbox_usize(v_i_858_);
lean_dec(v_i_858_);
v_res_863_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_QKind_ofTag_x3f_spec__0(v_t_boxed_860_, v_as_856_, v_sz_boxed_861_, v_i_boxed_862_, v_b_859_);
lean_dec_ref(v_b_859_);
lean_dec_ref(v_as_856_);
return v_res_863_;
}
}
static size_t _init_l_Lean_ModuleUsage_QKind_ofTag_x3f___closed__0(void){
_start:
{
lean_object* v___x_864_; size_t v_sz_865_; 
v___x_864_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_all));
v_sz_865_ = lean_array_size(v___x_864_);
return v_sz_865_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ofTag_x3f(uint8_t v_t_866_){
_start:
{
lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; size_t v_sz_870_; size_t v___x_871_; lean_object* v___x_872_; lean_object* v_fst_873_; 
v___x_867_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_all));
v___x_868_ = lean_box(0);
v___x_869_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_QKind_ofTag_x3f_spec__0___closed__0));
v_sz_870_ = lean_usize_once(&l_Lean_ModuleUsage_QKind_ofTag_x3f___closed__0, &l_Lean_ModuleUsage_QKind_ofTag_x3f___closed__0_once, _init_l_Lean_ModuleUsage_QKind_ofTag_x3f___closed__0);
v___x_871_ = ((size_t)0ULL);
v___x_872_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_QKind_ofTag_x3f_spec__0(v_t_866_, v___x_867_, v_sz_870_, v___x_871_, v___x_869_);
v_fst_873_ = lean_ctor_get(v___x_872_, 0);
lean_inc(v_fst_873_);
lean_dec_ref(v___x_872_);
if (lean_obj_tag(v_fst_873_) == 0)
{
return v___x_868_;
}
else
{
lean_object* v_val_874_; 
v_val_874_ = lean_ctor_get(v_fst_873_, 0);
lean_inc(v_val_874_);
lean_dec_ref_known(v_fst_873_, 1);
return v_val_874_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ofTag_x3f___boxed(lean_object* v_t_875_){
_start:
{
uint8_t v_t_boxed_876_; lean_object* v_res_877_; 
v_t_boxed_876_ = lean_unbox(v_t_875_);
v_res_877_ = l_Lean_ModuleUsage_QKind_ofTag_x3f(v_t_boxed_876_);
return v_res_877_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_label(uint8_t v_x_902_){
_start:
{
switch(v_x_902_)
{
case 0:
{
lean_object* v___x_903_; 
v___x_903_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__0));
return v___x_903_;
}
case 1:
{
lean_object* v___x_904_; 
v___x_904_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__1));
return v___x_904_;
}
case 2:
{
lean_object* v___x_905_; 
v___x_905_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__2));
return v___x_905_;
}
case 3:
{
lean_object* v___x_906_; 
v___x_906_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__3));
return v___x_906_;
}
case 4:
{
lean_object* v___x_907_; 
v___x_907_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__4));
return v___x_907_;
}
case 5:
{
lean_object* v___x_908_; 
v___x_908_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__5));
return v___x_908_;
}
case 6:
{
lean_object* v___x_909_; 
v___x_909_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__6));
return v___x_909_;
}
case 7:
{
lean_object* v___x_910_; 
v___x_910_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__7));
return v___x_910_;
}
case 8:
{
lean_object* v___x_911_; 
v___x_911_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__8));
return v___x_911_;
}
case 9:
{
lean_object* v___x_912_; 
v___x_912_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__9));
return v___x_912_;
}
case 10:
{
lean_object* v___x_913_; 
v___x_913_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__10));
return v___x_913_;
}
case 11:
{
lean_object* v___x_914_; 
v___x_914_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__11));
return v___x_914_;
}
case 12:
{
lean_object* v___x_915_; 
v___x_915_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__12));
return v___x_915_;
}
case 13:
{
lean_object* v___x_916_; 
v___x_916_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__13));
return v___x_916_;
}
case 14:
{
lean_object* v___x_917_; 
v___x_917_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__14));
return v___x_917_;
}
case 15:
{
lean_object* v___x_918_; 
v___x_918_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__15));
return v___x_918_;
}
case 16:
{
lean_object* v___x_919_; 
v___x_919_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__16));
return v___x_919_;
}
case 17:
{
lean_object* v___x_920_; 
v___x_920_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__17));
return v___x_920_;
}
case 18:
{
lean_object* v___x_921_; 
v___x_921_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__18));
return v___x_921_;
}
case 19:
{
lean_object* v___x_922_; 
v___x_922_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__19));
return v___x_922_;
}
case 20:
{
lean_object* v___x_923_; 
v___x_923_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__20));
return v___x_923_;
}
case 21:
{
lean_object* v___x_924_; 
v___x_924_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__21));
return v___x_924_;
}
case 22:
{
lean_object* v___x_925_; 
v___x_925_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__22));
return v___x_925_;
}
default: 
{
lean_object* v___x_926_; 
v___x_926_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__23));
return v___x_926_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_label___boxed(lean_object* v_x_927_){
_start:
{
uint8_t v_x_220__boxed_928_; lean_object* v_res_929_; 
v_x_220__boxed_928_ = lean_unbox(v_x_927_);
v_res_929_ = l_Lean_ModuleUsage_QKind_label(v_x_220__boxed_928_);
return v_res_929_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_keyNames(uint8_t v_x_930_){
_start:
{
switch(v_x_930_)
{
case 3:
{
lean_object* v___x_931_; 
v___x_931_ = lean_unsigned_to_nat(2u);
return v___x_931_;
}
case 4:
{
lean_object* v___x_932_; 
v___x_932_ = lean_unsigned_to_nat(2u);
return v___x_932_;
}
case 5:
{
lean_object* v___x_933_; 
v___x_933_ = lean_unsigned_to_nat(2u);
return v___x_933_;
}
case 10:
{
lean_object* v___x_934_; 
v___x_934_ = lean_unsigned_to_nat(0u);
return v___x_934_;
}
case 12:
{
lean_object* v___x_935_; 
v___x_935_ = lean_unsigned_to_nat(0u);
return v___x_935_;
}
case 13:
{
lean_object* v___x_936_; 
v___x_936_ = lean_unsigned_to_nat(0u);
return v___x_936_;
}
case 14:
{
lean_object* v___x_937_; 
v___x_937_ = lean_unsigned_to_nat(0u);
return v___x_937_;
}
case 15:
{
lean_object* v___x_938_; 
v___x_938_ = lean_unsigned_to_nat(0u);
return v___x_938_;
}
case 18:
{
lean_object* v___x_939_; 
v___x_939_ = lean_unsigned_to_nat(0u);
return v___x_939_;
}
case 20:
{
lean_object* v___x_940_; 
v___x_940_ = lean_unsigned_to_nat(2u);
return v___x_940_;
}
case 21:
{
lean_object* v___x_941_; 
v___x_941_ = lean_unsigned_to_nat(0u);
return v___x_941_;
}
case 23:
{
lean_object* v___x_942_; 
v___x_942_ = lean_unsigned_to_nat(0u);
return v___x_942_;
}
default: 
{
lean_object* v___x_943_; 
v___x_943_ = lean_unsigned_to_nat(1u);
return v___x_943_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_keyNames___boxed(lean_object* v_x_944_){
_start:
{
uint8_t v_x_139__boxed_945_; lean_object* v_res_946_; 
v_x_139__boxed_945_ = lean_unbox(v_x_944_);
v_res_946_ = l_Lean_ModuleUsage_QKind_keyNames(v_x_139__boxed_945_);
return v_res_946_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ctorIdx___impl(uint8_t v_x_947_){
_start:
{
lean_object* v___x_948_; lean_object* v___x_949_; 
v___x_948_ = lean_box(v_x_947_);
v___x_949_ = lean_obj_tag_nat(v___x_948_);
lean_dec(v___x_948_);
return v___x_949_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ctorIdx___impl___boxed(lean_object* v_x_950_){
_start:
{
uint8_t v_x_4__boxed_951_; lean_object* v_res_952_; 
v_x_4__boxed_951_ = lean_unbox(v_x_950_);
v_res_952_ = l_Lean_ModuleUsage_Field_ctorIdx___impl(v_x_4__boxed_951_);
return v_res_952_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ctorElim___redArg(lean_object* v_k_953_){
_start:
{
lean_inc(v_k_953_);
return v_k_953_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ctorElim___redArg___boxed(lean_object* v_k_954_){
_start:
{
lean_object* v_res_955_; 
v_res_955_ = l_Lean_ModuleUsage_Field_ctorElim___redArg(v_k_954_);
lean_dec(v_k_954_);
return v_res_955_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ctorElim(lean_object* v_motive_956_, lean_object* v_ctorIdx_957_, uint8_t v_t_958_, lean_object* v_h_959_, lean_object* v_k_960_){
_start:
{
lean_inc(v_k_960_);
return v_k_960_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ctorElim___boxed(lean_object* v_motive_961_, lean_object* v_ctorIdx_962_, lean_object* v_t_963_, lean_object* v_h_964_, lean_object* v_k_965_){
_start:
{
uint8_t v_t_boxed_966_; lean_object* v_res_967_; 
v_t_boxed_966_ = lean_unbox(v_t_963_);
v_res_967_ = l_Lean_ModuleUsage_Field_ctorElim(v_motive_961_, v_ctorIdx_962_, v_t_boxed_966_, v_h_964_, v_k_965_);
lean_dec(v_k_965_);
lean_dec(v_ctorIdx_962_);
return v_res_967_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_none_elim___redArg(lean_object* v_none_968_){
_start:
{
lean_inc(v_none_968_);
return v_none_968_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_none_elim___redArg___boxed(lean_object* v_none_969_){
_start:
{
lean_object* v_res_970_; 
v_res_970_ = l_Lean_ModuleUsage_Field_none_elim___redArg(v_none_969_);
lean_dec(v_none_969_);
return v_res_970_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_none_elim(lean_object* v_motive_971_, uint8_t v_t_972_, lean_object* v_h_973_, lean_object* v_none_974_){
_start:
{
lean_inc(v_none_974_);
return v_none_974_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_none_elim___boxed(lean_object* v_motive_975_, lean_object* v_t_976_, lean_object* v_h_977_, lean_object* v_none_978_){
_start:
{
uint8_t v_t_boxed_979_; lean_object* v_res_980_; 
v_t_boxed_979_ = lean_unbox(v_t_976_);
v_res_980_ = l_Lean_ModuleUsage_Field_none_elim(v_motive_975_, v_t_boxed_979_, v_h_977_, v_none_978_);
lean_dec(v_none_978_);
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_semantic_elim___redArg(lean_object* v_semantic_981_){
_start:
{
lean_inc(v_semantic_981_);
return v_semantic_981_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_semantic_elim___redArg___boxed(lean_object* v_semantic_982_){
_start:
{
lean_object* v_res_983_; 
v_res_983_ = l_Lean_ModuleUsage_Field_semantic_elim___redArg(v_semantic_982_);
lean_dec(v_semantic_982_);
return v_res_983_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_semantic_elim(lean_object* v_motive_984_, uint8_t v_t_985_, lean_object* v_h_986_, lean_object* v_semantic_987_){
_start:
{
lean_inc(v_semantic_987_);
return v_semantic_987_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_semantic_elim___boxed(lean_object* v_motive_988_, lean_object* v_t_989_, lean_object* v_h_990_, lean_object* v_semantic_991_){
_start:
{
uint8_t v_t_boxed_992_; lean_object* v_res_993_; 
v_t_boxed_992_ = lean_unbox(v_t_989_);
v_res_993_ = l_Lean_ModuleUsage_Field_semantic_elim(v_motive_988_, v_t_boxed_992_, v_h_990_, v_semantic_991_);
lean_dec(v_semantic_991_);
return v_res_993_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_exact_elim___redArg(lean_object* v_exact_994_){
_start:
{
lean_inc(v_exact_994_);
return v_exact_994_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_exact_elim___redArg___boxed(lean_object* v_exact_995_){
_start:
{
lean_object* v_res_996_; 
v_res_996_ = l_Lean_ModuleUsage_Field_exact_elim___redArg(v_exact_995_);
lean_dec(v_exact_995_);
return v_res_996_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_exact_elim(lean_object* v_motive_997_, uint8_t v_t_998_, lean_object* v_h_999_, lean_object* v_exact_1000_){
_start:
{
lean_inc(v_exact_1000_);
return v_exact_1000_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_exact_elim___boxed(lean_object* v_motive_1001_, lean_object* v_t_1002_, lean_object* v_h_1003_, lean_object* v_exact_1004_){
_start:
{
uint8_t v_t_boxed_1005_; lean_object* v_res_1006_; 
v_t_boxed_1005_ = lean_unbox(v_t_1002_);
v_res_1006_ = l_Lean_ModuleUsage_Field_exact_elim(v_motive_1001_, v_t_boxed_1005_, v_h_1003_, v_exact_1004_);
lean_dec(v_exact_1004_);
return v_res_1006_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_value_elim___redArg(lean_object* v_value_1007_){
_start:
{
lean_inc(v_value_1007_);
return v_value_1007_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_value_elim___redArg___boxed(lean_object* v_value_1008_){
_start:
{
lean_object* v_res_1009_; 
v_res_1009_ = l_Lean_ModuleUsage_Field_value_elim___redArg(v_value_1008_);
lean_dec(v_value_1008_);
return v_res_1009_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_value_elim(lean_object* v_motive_1010_, uint8_t v_t_1011_, lean_object* v_h_1012_, lean_object* v_value_1013_){
_start:
{
lean_inc(v_value_1013_);
return v_value_1013_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_value_elim___boxed(lean_object* v_motive_1014_, lean_object* v_t_1015_, lean_object* v_h_1016_, lean_object* v_value_1017_){
_start:
{
uint8_t v_t_boxed_1018_; lean_object* v_res_1019_; 
v_t_boxed_1018_ = lean_unbox(v_t_1015_);
v_res_1019_ = l_Lean_ModuleUsage_Field_value_elim(v_motive_1014_, v_t_boxed_1018_, v_h_1016_, v_value_1017_);
lean_dec(v_value_1017_);
return v_res_1019_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_sig_elim___redArg(lean_object* v_sig_1020_){
_start:
{
lean_inc(v_sig_1020_);
return v_sig_1020_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_sig_elim___redArg___boxed(lean_object* v_sig_1021_){
_start:
{
lean_object* v_res_1022_; 
v_res_1022_ = l_Lean_ModuleUsage_Field_sig_elim___redArg(v_sig_1021_);
lean_dec(v_sig_1021_);
return v_res_1022_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_sig_elim(lean_object* v_motive_1023_, uint8_t v_t_1024_, lean_object* v_h_1025_, lean_object* v_sig_1026_){
_start:
{
lean_inc(v_sig_1026_);
return v_sig_1026_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_sig_elim___boxed(lean_object* v_motive_1027_, lean_object* v_t_1028_, lean_object* v_h_1029_, lean_object* v_sig_1030_){
_start:
{
uint8_t v_t_boxed_1031_; lean_object* v_res_1032_; 
v_t_boxed_1031_ = lean_unbox(v_t_1028_);
v_res_1032_ = l_Lean_ModuleUsage_Field_sig_elim(v_motive_1027_, v_t_boxed_1031_, v_h_1029_, v_sig_1030_);
lean_dec(v_sig_1030_);
return v_res_1032_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_anyRuntimeIR_elim___redArg(lean_object* v_anyRuntimeIR_1033_){
_start:
{
lean_inc(v_anyRuntimeIR_1033_);
return v_anyRuntimeIR_1033_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_anyRuntimeIR_elim___redArg___boxed(lean_object* v_anyRuntimeIR_1034_){
_start:
{
lean_object* v_res_1035_; 
v_res_1035_ = l_Lean_ModuleUsage_Field_anyRuntimeIR_elim___redArg(v_anyRuntimeIR_1034_);
lean_dec(v_anyRuntimeIR_1034_);
return v_res_1035_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_anyRuntimeIR_elim(lean_object* v_motive_1036_, uint8_t v_t_1037_, lean_object* v_h_1038_, lean_object* v_anyRuntimeIR_1039_){
_start:
{
lean_inc(v_anyRuntimeIR_1039_);
return v_anyRuntimeIR_1039_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_anyRuntimeIR_elim___boxed(lean_object* v_motive_1040_, lean_object* v_t_1041_, lean_object* v_h_1042_, lean_object* v_anyRuntimeIR_1043_){
_start:
{
uint8_t v_t_boxed_1044_; lean_object* v_res_1045_; 
v_t_boxed_1044_ = lean_unbox(v_t_1041_);
v_res_1045_ = l_Lean_ModuleUsage_Field_anyRuntimeIR_elim(v_motive_1040_, v_t_boxed_1044_, v_h_1042_, v_anyRuntimeIR_1043_);
lean_dec(v_anyRuntimeIR_1043_);
return v_res_1045_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_list_elim___redArg(lean_object* v_list_1046_){
_start:
{
lean_inc(v_list_1046_);
return v_list_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_list_elim___redArg___boxed(lean_object* v_list_1047_){
_start:
{
lean_object* v_res_1048_; 
v_res_1048_ = l_Lean_ModuleUsage_Field_list_elim___redArg(v_list_1047_);
lean_dec(v_list_1047_);
return v_res_1048_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_list_elim(lean_object* v_motive_1049_, uint8_t v_t_1050_, lean_object* v_h_1051_, lean_object* v_list_1052_){
_start:
{
lean_inc(v_list_1052_);
return v_list_1052_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_list_elim___boxed(lean_object* v_motive_1053_, lean_object* v_t_1054_, lean_object* v_h_1055_, lean_object* v_list_1056_){
_start:
{
uint8_t v_t_boxed_1057_; lean_object* v_res_1058_; 
v_t_boxed_1057_ = lean_unbox(v_t_1054_);
v_res_1058_ = l_Lean_ModuleUsage_Field_list_elim(v_motive_1053_, v_t_boxed_1057_, v_h_1055_, v_list_1056_);
lean_dec(v_list_1056_);
return v_res_1058_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_importAll_elim___redArg(lean_object* v_importAll_1059_){
_start:
{
lean_inc(v_importAll_1059_);
return v_importAll_1059_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_importAll_elim___redArg___boxed(lean_object* v_importAll_1060_){
_start:
{
lean_object* v_res_1061_; 
v_res_1061_ = l_Lean_ModuleUsage_Field_importAll_elim___redArg(v_importAll_1060_);
lean_dec(v_importAll_1060_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_importAll_elim(lean_object* v_motive_1062_, uint8_t v_t_1063_, lean_object* v_h_1064_, lean_object* v_importAll_1065_){
_start:
{
lean_inc(v_importAll_1065_);
return v_importAll_1065_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_importAll_elim___boxed(lean_object* v_motive_1066_, lean_object* v_t_1067_, lean_object* v_h_1068_, lean_object* v_importAll_1069_){
_start:
{
uint8_t v_t_boxed_1070_; lean_object* v_res_1071_; 
v_t_boxed_1070_ = lean_unbox(v_t_1067_);
v_res_1071_ = l_Lean_ModuleUsage_Field_importAll_elim(v_motive_1066_, v_t_boxed_1070_, v_h_1068_, v_importAll_1069_);
lean_dec(v_importAll_1069_);
return v_res_1071_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_decl_elim___redArg(lean_object* v_decl_1072_){
_start:
{
lean_inc(v_decl_1072_);
return v_decl_1072_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_decl_elim___redArg___boxed(lean_object* v_decl_1073_){
_start:
{
lean_object* v_res_1074_; 
v_res_1074_ = l_Lean_ModuleUsage_Field_decl_elim___redArg(v_decl_1073_);
lean_dec(v_decl_1073_);
return v_res_1074_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_decl_elim(lean_object* v_motive_1075_, uint8_t v_t_1076_, lean_object* v_h_1077_, lean_object* v_decl_1078_){
_start:
{
lean_inc(v_decl_1078_);
return v_decl_1078_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_decl_elim___boxed(lean_object* v_motive_1079_, lean_object* v_t_1080_, lean_object* v_h_1081_, lean_object* v_decl_1082_){
_start:
{
uint8_t v_t_boxed_1083_; lean_object* v_res_1084_; 
v_t_boxed_1083_ = lean_unbox(v_t_1080_);
v_res_1084_ = l_Lean_ModuleUsage_Field_decl_elim(v_motive_1079_, v_t_boxed_1083_, v_h_1081_, v_decl_1082_);
lean_dec(v_decl_1082_);
return v_res_1084_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_providers_elim___redArg(lean_object* v_providers_1085_){
_start:
{
lean_inc(v_providers_1085_);
return v_providers_1085_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_providers_elim___redArg___boxed(lean_object* v_providers_1086_){
_start:
{
lean_object* v_res_1087_; 
v_res_1087_ = l_Lean_ModuleUsage_Field_providers_elim___redArg(v_providers_1086_);
lean_dec(v_providers_1086_);
return v_res_1087_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_providers_elim(lean_object* v_motive_1088_, uint8_t v_t_1089_, lean_object* v_h_1090_, lean_object* v_providers_1091_){
_start:
{
lean_inc(v_providers_1091_);
return v_providers_1091_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_providers_elim___boxed(lean_object* v_motive_1092_, lean_object* v_t_1093_, lean_object* v_h_1094_, lean_object* v_providers_1095_){
_start:
{
uint8_t v_t_boxed_1096_; lean_object* v_res_1097_; 
v_t_boxed_1096_ = lean_unbox(v_t_1093_);
v_res_1097_ = l_Lean_ModuleUsage_Field_providers_elim(v_motive_1092_, v_t_boxed_1096_, v_h_1094_, v_providers_1095_);
lean_dec(v_providers_1095_);
return v_res_1097_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_isModule_elim___redArg(lean_object* v_isModule_1098_){
_start:
{
lean_inc(v_isModule_1098_);
return v_isModule_1098_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_isModule_elim___redArg___boxed(lean_object* v_isModule_1099_){
_start:
{
lean_object* v_res_1100_; 
v_res_1100_ = l_Lean_ModuleUsage_Field_isModule_elim___redArg(v_isModule_1099_);
lean_dec(v_isModule_1099_);
return v_res_1100_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_isModule_elim(lean_object* v_motive_1101_, uint8_t v_t_1102_, lean_object* v_h_1103_, lean_object* v_isModule_1104_){
_start:
{
lean_inc(v_isModule_1104_);
return v_isModule_1104_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_isModule_elim___boxed(lean_object* v_motive_1105_, lean_object* v_t_1106_, lean_object* v_h_1107_, lean_object* v_isModule_1108_){
_start:
{
uint8_t v_t_boxed_1109_; lean_object* v_res_1110_; 
v_t_boxed_1109_ = lean_unbox(v_t_1106_);
v_res_1110_ = l_Lean_ModuleUsage_Field_isModule_elim(v_motive_1105_, v_t_boxed_1109_, v_h_1107_, v_isModule_1108_);
lean_dec(v_isModule_1108_);
return v_res_1110_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapFind_elim___redArg(lean_object* v_mapFind_1111_){
_start:
{
lean_inc(v_mapFind_1111_);
return v_mapFind_1111_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapFind_elim___redArg___boxed(lean_object* v_mapFind_1112_){
_start:
{
lean_object* v_res_1113_; 
v_res_1113_ = l_Lean_ModuleUsage_Field_mapFind_elim___redArg(v_mapFind_1112_);
lean_dec(v_mapFind_1112_);
return v_res_1113_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapFind_elim(lean_object* v_motive_1114_, uint8_t v_t_1115_, lean_object* v_h_1116_, lean_object* v_mapFind_1117_){
_start:
{
lean_inc(v_mapFind_1117_);
return v_mapFind_1117_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapFind_elim___boxed(lean_object* v_motive_1118_, lean_object* v_t_1119_, lean_object* v_h_1120_, lean_object* v_mapFind_1121_){
_start:
{
uint8_t v_t_boxed_1122_; lean_object* v_res_1123_; 
v_t_boxed_1122_ = lean_unbox(v_t_1119_);
v_res_1123_ = l_Lean_ModuleUsage_Field_mapFind_elim(v_motive_1118_, v_t_boxed_1122_, v_h_1120_, v_mapFind_1121_);
lean_dec(v_mapFind_1121_);
return v_res_1123_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapContains_elim___redArg(lean_object* v_mapContains_1124_){
_start:
{
lean_inc(v_mapContains_1124_);
return v_mapContains_1124_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapContains_elim___redArg___boxed(lean_object* v_mapContains_1125_){
_start:
{
lean_object* v_res_1126_; 
v_res_1126_ = l_Lean_ModuleUsage_Field_mapContains_elim___redArg(v_mapContains_1125_);
lean_dec(v_mapContains_1125_);
return v_res_1126_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapContains_elim(lean_object* v_motive_1127_, uint8_t v_t_1128_, lean_object* v_h_1129_, lean_object* v_mapContains_1130_){
_start:
{
lean_inc(v_mapContains_1130_);
return v_mapContains_1130_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_mapContains_elim___boxed(lean_object* v_motive_1131_, lean_object* v_t_1132_, lean_object* v_h_1133_, lean_object* v_mapContains_1134_){
_start:
{
uint8_t v_t_boxed_1135_; lean_object* v_res_1136_; 
v_t_boxed_1135_ = lean_unbox(v_t_1132_);
v_res_1136_ = l_Lean_ModuleUsage_Field_mapContains_elim(v_motive_1131_, v_t_boxed_1135_, v_h_1133_, v_mapContains_1134_);
lean_dec(v_mapContains_1134_);
return v_res_1136_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqField_beq(uint8_t v_x_1137_, uint8_t v_y_1138_){
_start:
{
lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; uint8_t v___x_1143_; 
v___x_1139_ = lean_box(v_x_1137_);
v___x_1140_ = lean_obj_tag_nat(v___x_1139_);
lean_dec(v___x_1139_);
v___x_1141_ = lean_box(v_y_1138_);
v___x_1142_ = lean_obj_tag_nat(v___x_1141_);
lean_dec(v___x_1141_);
v___x_1143_ = lean_nat_dec_eq(v___x_1140_, v___x_1142_);
return v___x_1143_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqField_beq___boxed(lean_object* v_x_1144_, lean_object* v_y_1145_){
_start:
{
uint8_t v_x_24__boxed_1146_; uint8_t v_y_25__boxed_1147_; uint8_t v_res_1148_; lean_object* v_r_1149_; 
v_x_24__boxed_1146_ = lean_unbox(v_x_1144_);
v_y_25__boxed_1147_ = lean_unbox(v_y_1145_);
v_res_1148_ = l_Lean_ModuleUsage_instBEqField_beq(v_x_24__boxed_1146_, v_y_25__boxed_1147_);
v_r_1149_ = lean_box(v_res_1148_);
return v_r_1149_;
}
}
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableField_hash(uint8_t v_x_1152_){
_start:
{
switch(v_x_1152_)
{
case 0:
{
uint64_t v___x_1153_; 
v___x_1153_ = 0ULL;
return v___x_1153_;
}
case 1:
{
uint64_t v___x_1154_; 
v___x_1154_ = 1ULL;
return v___x_1154_;
}
case 2:
{
uint64_t v___x_1155_; 
v___x_1155_ = 2ULL;
return v___x_1155_;
}
case 3:
{
uint64_t v___x_1156_; 
v___x_1156_ = 3ULL;
return v___x_1156_;
}
case 4:
{
uint64_t v___x_1157_; 
v___x_1157_ = 4ULL;
return v___x_1157_;
}
case 5:
{
uint64_t v___x_1158_; 
v___x_1158_ = 5ULL;
return v___x_1158_;
}
case 6:
{
uint64_t v___x_1159_; 
v___x_1159_ = 6ULL;
return v___x_1159_;
}
case 7:
{
uint64_t v___x_1160_; 
v___x_1160_ = 7ULL;
return v___x_1160_;
}
case 8:
{
uint64_t v___x_1161_; 
v___x_1161_ = 8ULL;
return v___x_1161_;
}
case 9:
{
uint64_t v___x_1162_; 
v___x_1162_ = 9ULL;
return v___x_1162_;
}
case 10:
{
uint64_t v___x_1163_; 
v___x_1163_ = 10ULL;
return v___x_1163_;
}
case 11:
{
uint64_t v___x_1164_; 
v___x_1164_ = 11ULL;
return v___x_1164_;
}
default: 
{
uint64_t v___x_1165_; 
v___x_1165_ = 12ULL;
return v___x_1165_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableField_hash___boxed(lean_object* v_x_1166_){
_start:
{
uint8_t v_x_160__boxed_1167_; uint64_t v_res_1168_; lean_object* v_r_1169_; 
v_x_160__boxed_1167_ = lean_unbox(v_x_1166_);
v_res_1168_ = l_Lean_ModuleUsage_instHashableField_hash(v_x_160__boxed_1167_);
v_r_1169_ = lean_box_uint64(v_res_1168_);
return v_r_1169_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_instInhabitedField_default(void){
_start:
{
uint8_t v___x_1172_; 
v___x_1172_ = 0;
return v___x_1172_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_instInhabitedField(void){
_start:
{
uint8_t v___x_1173_; 
v___x_1173_ = 0;
return v___x_1173_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprField_repr(uint8_t v_x_1213_, lean_object* v_prec_1214_){
_start:
{
lean_object* v___y_1216_; lean_object* v___y_1223_; lean_object* v___y_1230_; lean_object* v___y_1237_; lean_object* v___y_1244_; lean_object* v___y_1251_; lean_object* v___y_1258_; lean_object* v___y_1265_; lean_object* v___y_1272_; lean_object* v___y_1279_; lean_object* v___y_1286_; lean_object* v___y_1293_; lean_object* v___y_1300_; 
switch(v_x_1213_)
{
case 0:
{
lean_object* v___x_1306_; uint8_t v___x_1307_; 
v___x_1306_ = lean_unsigned_to_nat(1024u);
v___x_1307_ = lean_nat_dec_le(v___x_1306_, v_prec_1214_);
if (v___x_1307_ == 0)
{
lean_object* v___x_1308_; 
v___x_1308_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1216_ = v___x_1308_;
goto v___jp_1215_;
}
else
{
lean_object* v___x_1309_; 
v___x_1309_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1216_ = v___x_1309_;
goto v___jp_1215_;
}
}
case 1:
{
lean_object* v___x_1310_; uint8_t v___x_1311_; 
v___x_1310_ = lean_unsigned_to_nat(1024u);
v___x_1311_ = lean_nat_dec_le(v___x_1310_, v_prec_1214_);
if (v___x_1311_ == 0)
{
lean_object* v___x_1312_; 
v___x_1312_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1223_ = v___x_1312_;
goto v___jp_1222_;
}
else
{
lean_object* v___x_1313_; 
v___x_1313_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1223_ = v___x_1313_;
goto v___jp_1222_;
}
}
case 2:
{
lean_object* v___x_1314_; uint8_t v___x_1315_; 
v___x_1314_ = lean_unsigned_to_nat(1024u);
v___x_1315_ = lean_nat_dec_le(v___x_1314_, v_prec_1214_);
if (v___x_1315_ == 0)
{
lean_object* v___x_1316_; 
v___x_1316_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1230_ = v___x_1316_;
goto v___jp_1229_;
}
else
{
lean_object* v___x_1317_; 
v___x_1317_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1230_ = v___x_1317_;
goto v___jp_1229_;
}
}
case 3:
{
lean_object* v___x_1318_; uint8_t v___x_1319_; 
v___x_1318_ = lean_unsigned_to_nat(1024u);
v___x_1319_ = lean_nat_dec_le(v___x_1318_, v_prec_1214_);
if (v___x_1319_ == 0)
{
lean_object* v___x_1320_; 
v___x_1320_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1237_ = v___x_1320_;
goto v___jp_1236_;
}
else
{
lean_object* v___x_1321_; 
v___x_1321_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1237_ = v___x_1321_;
goto v___jp_1236_;
}
}
case 4:
{
lean_object* v___x_1322_; uint8_t v___x_1323_; 
v___x_1322_ = lean_unsigned_to_nat(1024u);
v___x_1323_ = lean_nat_dec_le(v___x_1322_, v_prec_1214_);
if (v___x_1323_ == 0)
{
lean_object* v___x_1324_; 
v___x_1324_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1244_ = v___x_1324_;
goto v___jp_1243_;
}
else
{
lean_object* v___x_1325_; 
v___x_1325_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1244_ = v___x_1325_;
goto v___jp_1243_;
}
}
case 5:
{
lean_object* v___x_1326_; uint8_t v___x_1327_; 
v___x_1326_ = lean_unsigned_to_nat(1024u);
v___x_1327_ = lean_nat_dec_le(v___x_1326_, v_prec_1214_);
if (v___x_1327_ == 0)
{
lean_object* v___x_1328_; 
v___x_1328_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1251_ = v___x_1328_;
goto v___jp_1250_;
}
else
{
lean_object* v___x_1329_; 
v___x_1329_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1251_ = v___x_1329_;
goto v___jp_1250_;
}
}
case 6:
{
lean_object* v___x_1330_; uint8_t v___x_1331_; 
v___x_1330_ = lean_unsigned_to_nat(1024u);
v___x_1331_ = lean_nat_dec_le(v___x_1330_, v_prec_1214_);
if (v___x_1331_ == 0)
{
lean_object* v___x_1332_; 
v___x_1332_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1258_ = v___x_1332_;
goto v___jp_1257_;
}
else
{
lean_object* v___x_1333_; 
v___x_1333_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1258_ = v___x_1333_;
goto v___jp_1257_;
}
}
case 7:
{
lean_object* v___x_1334_; uint8_t v___x_1335_; 
v___x_1334_ = lean_unsigned_to_nat(1024u);
v___x_1335_ = lean_nat_dec_le(v___x_1334_, v_prec_1214_);
if (v___x_1335_ == 0)
{
lean_object* v___x_1336_; 
v___x_1336_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1265_ = v___x_1336_;
goto v___jp_1264_;
}
else
{
lean_object* v___x_1337_; 
v___x_1337_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1265_ = v___x_1337_;
goto v___jp_1264_;
}
}
case 8:
{
lean_object* v___x_1338_; uint8_t v___x_1339_; 
v___x_1338_ = lean_unsigned_to_nat(1024u);
v___x_1339_ = lean_nat_dec_le(v___x_1338_, v_prec_1214_);
if (v___x_1339_ == 0)
{
lean_object* v___x_1340_; 
v___x_1340_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1272_ = v___x_1340_;
goto v___jp_1271_;
}
else
{
lean_object* v___x_1341_; 
v___x_1341_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1272_ = v___x_1341_;
goto v___jp_1271_;
}
}
case 9:
{
lean_object* v___x_1342_; uint8_t v___x_1343_; 
v___x_1342_ = lean_unsigned_to_nat(1024u);
v___x_1343_ = lean_nat_dec_le(v___x_1342_, v_prec_1214_);
if (v___x_1343_ == 0)
{
lean_object* v___x_1344_; 
v___x_1344_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1279_ = v___x_1344_;
goto v___jp_1278_;
}
else
{
lean_object* v___x_1345_; 
v___x_1345_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1279_ = v___x_1345_;
goto v___jp_1278_;
}
}
case 10:
{
lean_object* v___x_1346_; uint8_t v___x_1347_; 
v___x_1346_ = lean_unsigned_to_nat(1024u);
v___x_1347_ = lean_nat_dec_le(v___x_1346_, v_prec_1214_);
if (v___x_1347_ == 0)
{
lean_object* v___x_1348_; 
v___x_1348_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1286_ = v___x_1348_;
goto v___jp_1285_;
}
else
{
lean_object* v___x_1349_; 
v___x_1349_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1286_ = v___x_1349_;
goto v___jp_1285_;
}
}
case 11:
{
lean_object* v___x_1350_; uint8_t v___x_1351_; 
v___x_1350_ = lean_unsigned_to_nat(1024u);
v___x_1351_ = lean_nat_dec_le(v___x_1350_, v_prec_1214_);
if (v___x_1351_ == 0)
{
lean_object* v___x_1352_; 
v___x_1352_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1293_ = v___x_1352_;
goto v___jp_1292_;
}
else
{
lean_object* v___x_1353_; 
v___x_1353_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1293_ = v___x_1353_;
goto v___jp_1292_;
}
}
default: 
{
lean_object* v___x_1354_; uint8_t v___x_1355_; 
v___x_1354_ = lean_unsigned_to_nat(1024u);
v___x_1355_ = lean_nat_dec_le(v___x_1354_, v_prec_1214_);
if (v___x_1355_ == 0)
{
lean_object* v___x_1356_; 
v___x_1356_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1300_ = v___x_1356_;
goto v___jp_1299_;
}
else
{
lean_object* v___x_1357_; 
v___x_1357_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1300_ = v___x_1357_;
goto v___jp_1299_;
}
}
}
v___jp_1215_:
{
lean_object* v___x_1217_; lean_object* v___x_1218_; uint8_t v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; 
v___x_1217_ = ((lean_object*)(l_Lean_ModuleUsage_instReprField_repr___closed__1));
lean_inc(v___y_1216_);
v___x_1218_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1218_, 0, v___y_1216_);
lean_ctor_set(v___x_1218_, 1, v___x_1217_);
v___x_1219_ = 0;
v___x_1220_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1220_, 0, v___x_1218_);
lean_ctor_set_uint8(v___x_1220_, sizeof(void*)*1, v___x_1219_);
v___x_1221_ = l_Repr_addAppParen(v___x_1220_, v_prec_1214_);
return v___x_1221_;
}
v___jp_1222_:
{
lean_object* v___x_1224_; lean_object* v___x_1225_; uint8_t v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1224_ = ((lean_object*)(l_Lean_ModuleUsage_instReprField_repr___closed__3));
lean_inc(v___y_1223_);
v___x_1225_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1225_, 0, v___y_1223_);
lean_ctor_set(v___x_1225_, 1, v___x_1224_);
v___x_1226_ = 0;
v___x_1227_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1227_, 0, v___x_1225_);
lean_ctor_set_uint8(v___x_1227_, sizeof(void*)*1, v___x_1226_);
v___x_1228_ = l_Repr_addAppParen(v___x_1227_, v_prec_1214_);
return v___x_1228_;
}
v___jp_1229_:
{
lean_object* v___x_1231_; lean_object* v___x_1232_; uint8_t v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; 
v___x_1231_ = ((lean_object*)(l_Lean_ModuleUsage_instReprField_repr___closed__5));
lean_inc(v___y_1230_);
v___x_1232_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1232_, 0, v___y_1230_);
lean_ctor_set(v___x_1232_, 1, v___x_1231_);
v___x_1233_ = 0;
v___x_1234_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1234_, 0, v___x_1232_);
lean_ctor_set_uint8(v___x_1234_, sizeof(void*)*1, v___x_1233_);
v___x_1235_ = l_Repr_addAppParen(v___x_1234_, v_prec_1214_);
return v___x_1235_;
}
v___jp_1236_:
{
lean_object* v___x_1238_; lean_object* v___x_1239_; uint8_t v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; 
v___x_1238_ = ((lean_object*)(l_Lean_ModuleUsage_instReprField_repr___closed__7));
lean_inc(v___y_1237_);
v___x_1239_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1239_, 0, v___y_1237_);
lean_ctor_set(v___x_1239_, 1, v___x_1238_);
v___x_1240_ = 0;
v___x_1241_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1241_, 0, v___x_1239_);
lean_ctor_set_uint8(v___x_1241_, sizeof(void*)*1, v___x_1240_);
v___x_1242_ = l_Repr_addAppParen(v___x_1241_, v_prec_1214_);
return v___x_1242_;
}
v___jp_1243_:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; uint8_t v___x_1247_; lean_object* v___x_1248_; lean_object* v___x_1249_; 
v___x_1245_ = ((lean_object*)(l_Lean_ModuleUsage_instReprField_repr___closed__9));
lean_inc(v___y_1244_);
v___x_1246_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1246_, 0, v___y_1244_);
lean_ctor_set(v___x_1246_, 1, v___x_1245_);
v___x_1247_ = 0;
v___x_1248_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1248_, 0, v___x_1246_);
lean_ctor_set_uint8(v___x_1248_, sizeof(void*)*1, v___x_1247_);
v___x_1249_ = l_Repr_addAppParen(v___x_1248_, v_prec_1214_);
return v___x_1249_;
}
v___jp_1250_:
{
lean_object* v___x_1252_; lean_object* v___x_1253_; uint8_t v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; 
v___x_1252_ = ((lean_object*)(l_Lean_ModuleUsage_instReprField_repr___closed__11));
lean_inc(v___y_1251_);
v___x_1253_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1253_, 0, v___y_1251_);
lean_ctor_set(v___x_1253_, 1, v___x_1252_);
v___x_1254_ = 0;
v___x_1255_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1255_, 0, v___x_1253_);
lean_ctor_set_uint8(v___x_1255_, sizeof(void*)*1, v___x_1254_);
v___x_1256_ = l_Repr_addAppParen(v___x_1255_, v_prec_1214_);
return v___x_1256_;
}
v___jp_1257_:
{
lean_object* v___x_1259_; lean_object* v___x_1260_; uint8_t v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; 
v___x_1259_ = ((lean_object*)(l_Lean_ModuleUsage_instReprField_repr___closed__13));
lean_inc(v___y_1258_);
v___x_1260_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1260_, 0, v___y_1258_);
lean_ctor_set(v___x_1260_, 1, v___x_1259_);
v___x_1261_ = 0;
v___x_1262_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1262_, 0, v___x_1260_);
lean_ctor_set_uint8(v___x_1262_, sizeof(void*)*1, v___x_1261_);
v___x_1263_ = l_Repr_addAppParen(v___x_1262_, v_prec_1214_);
return v___x_1263_;
}
v___jp_1264_:
{
lean_object* v___x_1266_; lean_object* v___x_1267_; uint8_t v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; 
v___x_1266_ = ((lean_object*)(l_Lean_ModuleUsage_instReprField_repr___closed__15));
lean_inc(v___y_1265_);
v___x_1267_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1267_, 0, v___y_1265_);
lean_ctor_set(v___x_1267_, 1, v___x_1266_);
v___x_1268_ = 0;
v___x_1269_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1269_, 0, v___x_1267_);
lean_ctor_set_uint8(v___x_1269_, sizeof(void*)*1, v___x_1268_);
v___x_1270_ = l_Repr_addAppParen(v___x_1269_, v_prec_1214_);
return v___x_1270_;
}
v___jp_1271_:
{
lean_object* v___x_1273_; lean_object* v___x_1274_; uint8_t v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; 
v___x_1273_ = ((lean_object*)(l_Lean_ModuleUsage_instReprField_repr___closed__17));
lean_inc(v___y_1272_);
v___x_1274_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1274_, 0, v___y_1272_);
lean_ctor_set(v___x_1274_, 1, v___x_1273_);
v___x_1275_ = 0;
v___x_1276_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1276_, 0, v___x_1274_);
lean_ctor_set_uint8(v___x_1276_, sizeof(void*)*1, v___x_1275_);
v___x_1277_ = l_Repr_addAppParen(v___x_1276_, v_prec_1214_);
return v___x_1277_;
}
v___jp_1278_:
{
lean_object* v___x_1280_; lean_object* v___x_1281_; uint8_t v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; 
v___x_1280_ = ((lean_object*)(l_Lean_ModuleUsage_instReprField_repr___closed__19));
lean_inc(v___y_1279_);
v___x_1281_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1281_, 0, v___y_1279_);
lean_ctor_set(v___x_1281_, 1, v___x_1280_);
v___x_1282_ = 0;
v___x_1283_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1283_, 0, v___x_1281_);
lean_ctor_set_uint8(v___x_1283_, sizeof(void*)*1, v___x_1282_);
v___x_1284_ = l_Repr_addAppParen(v___x_1283_, v_prec_1214_);
return v___x_1284_;
}
v___jp_1285_:
{
lean_object* v___x_1287_; lean_object* v___x_1288_; uint8_t v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; 
v___x_1287_ = ((lean_object*)(l_Lean_ModuleUsage_instReprField_repr___closed__21));
lean_inc(v___y_1286_);
v___x_1288_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1288_, 0, v___y_1286_);
lean_ctor_set(v___x_1288_, 1, v___x_1287_);
v___x_1289_ = 0;
v___x_1290_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1290_, 0, v___x_1288_);
lean_ctor_set_uint8(v___x_1290_, sizeof(void*)*1, v___x_1289_);
v___x_1291_ = l_Repr_addAppParen(v___x_1290_, v_prec_1214_);
return v___x_1291_;
}
v___jp_1292_:
{
lean_object* v___x_1294_; lean_object* v___x_1295_; uint8_t v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; 
v___x_1294_ = ((lean_object*)(l_Lean_ModuleUsage_instReprField_repr___closed__23));
lean_inc(v___y_1293_);
v___x_1295_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1295_, 0, v___y_1293_);
lean_ctor_set(v___x_1295_, 1, v___x_1294_);
v___x_1296_ = 0;
v___x_1297_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1297_, 0, v___x_1295_);
lean_ctor_set_uint8(v___x_1297_, sizeof(void*)*1, v___x_1296_);
v___x_1298_ = l_Repr_addAppParen(v___x_1297_, v_prec_1214_);
return v___x_1298_;
}
v___jp_1299_:
{
lean_object* v___x_1301_; lean_object* v___x_1302_; uint8_t v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; 
v___x_1301_ = ((lean_object*)(l_Lean_ModuleUsage_instReprField_repr___closed__25));
lean_inc(v___y_1300_);
v___x_1302_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1302_, 0, v___y_1300_);
lean_ctor_set(v___x_1302_, 1, v___x_1301_);
v___x_1303_ = 0;
v___x_1304_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1304_, 0, v___x_1302_);
lean_ctor_set_uint8(v___x_1304_, sizeof(void*)*1, v___x_1303_);
v___x_1305_ = l_Repr_addAppParen(v___x_1304_, v_prec_1214_);
return v___x_1305_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprField_repr___boxed(lean_object* v_x_1358_, lean_object* v_prec_1359_){
_start:
{
uint8_t v_x_707__boxed_1360_; lean_object* v_res_1361_; 
v_x_707__boxed_1360_ = lean_unbox(v_x_1358_);
v_res_1361_ = l_Lean_ModuleUsage_instReprField_repr(v_x_707__boxed_1360_, v_prec_1359_);
lean_dec(v_prec_1359_);
return v_res_1361_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Field_tag(uint8_t v_x_1364_){
_start:
{
switch(v_x_1364_)
{
case 0:
{
uint8_t v___x_1365_; 
v___x_1365_ = 0;
return v___x_1365_;
}
case 1:
{
uint8_t v___x_1366_; 
v___x_1366_ = 1;
return v___x_1366_;
}
case 2:
{
uint8_t v___x_1367_; 
v___x_1367_ = 2;
return v___x_1367_;
}
case 3:
{
uint8_t v___x_1368_; 
v___x_1368_ = 3;
return v___x_1368_;
}
case 4:
{
uint8_t v___x_1369_; 
v___x_1369_ = 4;
return v___x_1369_;
}
case 5:
{
uint8_t v___x_1370_; 
v___x_1370_ = 5;
return v___x_1370_;
}
case 6:
{
uint8_t v___x_1371_; 
v___x_1371_ = 6;
return v___x_1371_;
}
case 7:
{
uint8_t v___x_1372_; 
v___x_1372_ = 7;
return v___x_1372_;
}
case 8:
{
uint8_t v___x_1373_; 
v___x_1373_ = 8;
return v___x_1373_;
}
case 9:
{
uint8_t v___x_1374_; 
v___x_1374_ = 9;
return v___x_1374_;
}
case 10:
{
uint8_t v___x_1375_; 
v___x_1375_ = 11;
return v___x_1375_;
}
case 11:
{
uint8_t v___x_1376_; 
v___x_1376_ = 12;
return v___x_1376_;
}
default: 
{
uint8_t v___x_1377_; 
v___x_1377_ = 13;
return v___x_1377_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_tag___boxed(lean_object* v_x_1378_){
_start:
{
uint8_t v_x_160__boxed_1379_; uint8_t v_res_1380_; lean_object* v_r_1381_; 
v_x_160__boxed_1379_ = lean_unbox(v_x_1378_);
v_res_1380_ = l_Lean_ModuleUsage_Field_tag(v_x_160__boxed_1379_);
v_r_1381_ = lean_box(v_res_1380_);
return v_r_1381_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f(uint8_t v_x_1421_){
_start:
{
uint8_t v___x_1422_; uint8_t v___x_1423_; 
v___x_1422_ = 0;
v___x_1423_ = lean_uint8_dec_eq(v_x_1421_, v___x_1422_);
if (v___x_1423_ == 0)
{
uint8_t v___x_1424_; uint8_t v___x_1425_; 
v___x_1424_ = 1;
v___x_1425_ = lean_uint8_dec_eq(v_x_1421_, v___x_1424_);
if (v___x_1425_ == 0)
{
uint8_t v___x_1426_; uint8_t v___x_1427_; 
v___x_1426_ = 2;
v___x_1427_ = lean_uint8_dec_eq(v_x_1421_, v___x_1426_);
if (v___x_1427_ == 0)
{
uint8_t v___x_1428_; uint8_t v___x_1429_; 
v___x_1428_ = 3;
v___x_1429_ = lean_uint8_dec_eq(v_x_1421_, v___x_1428_);
if (v___x_1429_ == 0)
{
uint8_t v___x_1430_; uint8_t v___x_1431_; 
v___x_1430_ = 4;
v___x_1431_ = lean_uint8_dec_eq(v_x_1421_, v___x_1430_);
if (v___x_1431_ == 0)
{
uint8_t v___x_1432_; uint8_t v___x_1433_; 
v___x_1432_ = 5;
v___x_1433_ = lean_uint8_dec_eq(v_x_1421_, v___x_1432_);
if (v___x_1433_ == 0)
{
uint8_t v___x_1434_; uint8_t v___x_1435_; 
v___x_1434_ = 6;
v___x_1435_ = lean_uint8_dec_eq(v_x_1421_, v___x_1434_);
if (v___x_1435_ == 0)
{
uint8_t v___x_1436_; uint8_t v___x_1437_; 
v___x_1436_ = 7;
v___x_1437_ = lean_uint8_dec_eq(v_x_1421_, v___x_1436_);
if (v___x_1437_ == 0)
{
uint8_t v___x_1438_; uint8_t v___x_1439_; 
v___x_1438_ = 8;
v___x_1439_ = lean_uint8_dec_eq(v_x_1421_, v___x_1438_);
if (v___x_1439_ == 0)
{
uint8_t v___x_1440_; uint8_t v___x_1441_; 
v___x_1440_ = 9;
v___x_1441_ = lean_uint8_dec_eq(v_x_1421_, v___x_1440_);
if (v___x_1441_ == 0)
{
uint8_t v___x_1442_; uint8_t v___x_1443_; 
v___x_1442_ = 11;
v___x_1443_ = lean_uint8_dec_eq(v_x_1421_, v___x_1442_);
if (v___x_1443_ == 0)
{
uint8_t v___x_1444_; uint8_t v___x_1445_; 
v___x_1444_ = 12;
v___x_1445_ = lean_uint8_dec_eq(v_x_1421_, v___x_1444_);
if (v___x_1445_ == 0)
{
uint8_t v___x_1446_; uint8_t v___x_1447_; 
v___x_1446_ = 13;
v___x_1447_ = lean_uint8_dec_eq(v_x_1421_, v___x_1446_);
if (v___x_1447_ == 0)
{
lean_object* v___x_1448_; 
v___x_1448_ = lean_box(0);
return v___x_1448_;
}
else
{
lean_object* v___x_1449_; 
v___x_1449_ = ((lean_object*)(l_Lean_ModuleUsage_Field_ofTag_x3f___closed__0));
return v___x_1449_;
}
}
else
{
lean_object* v___x_1450_; 
v___x_1450_ = ((lean_object*)(l_Lean_ModuleUsage_Field_ofTag_x3f___closed__1));
return v___x_1450_;
}
}
else
{
lean_object* v___x_1451_; 
v___x_1451_ = ((lean_object*)(l_Lean_ModuleUsage_Field_ofTag_x3f___closed__2));
return v___x_1451_;
}
}
else
{
lean_object* v___x_1452_; 
v___x_1452_ = ((lean_object*)(l_Lean_ModuleUsage_Field_ofTag_x3f___closed__3));
return v___x_1452_;
}
}
else
{
lean_object* v___x_1453_; 
v___x_1453_ = ((lean_object*)(l_Lean_ModuleUsage_Field_ofTag_x3f___closed__4));
return v___x_1453_;
}
}
else
{
lean_object* v___x_1454_; 
v___x_1454_ = ((lean_object*)(l_Lean_ModuleUsage_Field_ofTag_x3f___closed__5));
return v___x_1454_;
}
}
else
{
lean_object* v___x_1455_; 
v___x_1455_ = ((lean_object*)(l_Lean_ModuleUsage_Field_ofTag_x3f___closed__6));
return v___x_1455_;
}
}
else
{
lean_object* v___x_1456_; 
v___x_1456_ = ((lean_object*)(l_Lean_ModuleUsage_Field_ofTag_x3f___closed__7));
return v___x_1456_;
}
}
else
{
lean_object* v___x_1457_; 
v___x_1457_ = ((lean_object*)(l_Lean_ModuleUsage_Field_ofTag_x3f___closed__8));
return v___x_1457_;
}
}
else
{
lean_object* v___x_1458_; 
v___x_1458_ = ((lean_object*)(l_Lean_ModuleUsage_Field_ofTag_x3f___closed__9));
return v___x_1458_;
}
}
else
{
lean_object* v___x_1459_; 
v___x_1459_ = ((lean_object*)(l_Lean_ModuleUsage_Field_ofTag_x3f___closed__10));
return v___x_1459_;
}
}
else
{
lean_object* v___x_1460_; 
v___x_1460_ = ((lean_object*)(l_Lean_ModuleUsage_Field_ofTag_x3f___closed__11));
return v___x_1460_;
}
}
else
{
lean_object* v___x_1461_; 
v___x_1461_ = ((lean_object*)(l_Lean_ModuleUsage_Field_ofTag_x3f___closed__12));
return v___x_1461_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___boxed(lean_object* v_x_1462_){
_start:
{
uint8_t v_x_373__boxed_1463_; lean_object* v_res_1464_; 
v_x_373__boxed_1463_ = lean_unbox(v_x_1462_);
v_res_1464_ = l_Lean_ModuleUsage_Field_ofTag_x3f(v_x_373__boxed_1463_);
return v_res_1464_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_label(uint8_t v_x_1478_){
_start:
{
switch(v_x_1478_)
{
case 0:
{
lean_object* v___x_1479_; 
v___x_1479_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__0));
return v___x_1479_;
}
case 1:
{
lean_object* v___x_1480_; 
v___x_1480_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__1));
return v___x_1480_;
}
case 2:
{
lean_object* v___x_1481_; 
v___x_1481_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__2));
return v___x_1481_;
}
case 3:
{
lean_object* v___x_1482_; 
v___x_1482_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__3));
return v___x_1482_;
}
case 4:
{
lean_object* v___x_1483_; 
v___x_1483_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__4));
return v___x_1483_;
}
case 5:
{
lean_object* v___x_1484_; 
v___x_1484_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__5));
return v___x_1484_;
}
case 6:
{
lean_object* v___x_1485_; 
v___x_1485_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__6));
return v___x_1485_;
}
case 7:
{
lean_object* v___x_1486_; 
v___x_1486_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__7));
return v___x_1486_;
}
case 8:
{
lean_object* v___x_1487_; 
v___x_1487_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__8));
return v___x_1487_;
}
case 9:
{
lean_object* v___x_1488_; 
v___x_1488_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__9));
return v___x_1488_;
}
case 10:
{
lean_object* v___x_1489_; 
v___x_1489_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__10));
return v___x_1489_;
}
case 11:
{
lean_object* v___x_1490_; 
v___x_1490_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__11));
return v___x_1490_;
}
default: 
{
lean_object* v___x_1491_; 
v___x_1491_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__12));
return v___x_1491_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Field_label___boxed(lean_object* v_x_1492_){
_start:
{
uint8_t v_x_121__boxed_1493_; lean_object* v_res_1494_; 
v_x_121__boxed_1493_ = lean_unbox(v_x_1492_);
v_res_1494_ = l_Lean_ModuleUsage_Field_label(v_x_121__boxed_1493_);
return v_res_1494_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_fields(uint8_t v_x_1560_){
_start:
{
switch(v_x_1560_)
{
case 0:
{
lean_object* v___x_1561_; 
v___x_1561_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_fields___closed__0));
return v___x_1561_;
}
case 22:
{
lean_object* v___x_1562_; 
v___x_1562_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_fields___closed__1));
return v___x_1562_;
}
case 18:
{
lean_object* v___x_1563_; 
v___x_1563_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_fields___closed__2));
return v___x_1563_;
}
case 3:
{
lean_object* v___x_1564_; 
v___x_1564_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_fields___closed__3));
return v___x_1564_;
}
case 17:
{
lean_object* v___x_1565_; 
v___x_1565_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_fields___closed__4));
return v___x_1565_;
}
case 16:
{
lean_object* v___x_1566_; 
v___x_1566_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_fields___closed__5));
return v___x_1566_;
}
default: 
{
lean_object* v___x_1567_; 
v___x_1567_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_fields___closed__6));
return v___x_1567_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_fields___boxed(lean_object* v_x_1568_){
_start:
{
uint8_t v_x_268__boxed_1569_; lean_object* v_res_1570_; 
v_x_268__boxed_1569_ = lean_unbox(v_x_1568_);
v_res_1570_ = l_Lean_ModuleUsage_QKind_fields(v_x_268__boxed_1569_);
return v_res_1570_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_keyNamesOf(uint8_t v_k_1571_, uint8_t v_f_1572_){
_start:
{
uint8_t v___x_1573_; uint8_t v___x_1574_; 
v___x_1573_ = 16;
v___x_1574_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_k_1571_, v___x_1573_);
if (v___x_1574_ == 0)
{
lean_object* v___x_1575_; 
v___x_1575_ = l_Lean_ModuleUsage_QKind_keyNames(v_k_1571_);
return v___x_1575_;
}
else
{
uint8_t v___x_1576_; uint8_t v___x_1577_; 
v___x_1576_ = 8;
v___x_1577_ = l_Lean_ModuleUsage_instBEqField_beq(v_f_1572_, v___x_1576_);
if (v___x_1577_ == 0)
{
lean_object* v___x_1578_; 
v___x_1578_ = l_Lean_ModuleUsage_QKind_keyNames(v_k_1571_);
return v___x_1578_;
}
else
{
lean_object* v___x_1579_; 
v___x_1579_ = lean_unsigned_to_nat(2u);
return v___x_1579_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_keyNamesOf___boxed(lean_object* v_k_1580_, lean_object* v_f_1581_){
_start:
{
uint8_t v_k_boxed_1582_; uint8_t v_f_boxed_1583_; lean_object* v_res_1584_; 
v_k_boxed_1582_ = lean_unbox(v_k_1580_);
v_f_boxed_1583_ = lean_unbox(v_f_1581_);
v_res_1584_ = l_Lean_ModuleUsage_QKind_keyNamesOf(v_k_boxed_1582_, v_f_boxed_1583_);
return v_res_1584_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ctorIdx___impl(uint8_t v_x_1585_){
_start:
{
lean_object* v___x_1586_; lean_object* v___x_1587_; 
v___x_1586_ = lean_box(v_x_1585_);
v___x_1587_ = lean_obj_tag_nat(v___x_1586_);
lean_dec(v___x_1586_);
return v___x_1587_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ctorIdx___impl___boxed(lean_object* v_x_1588_){
_start:
{
uint8_t v_x_4__boxed_1589_; lean_object* v_res_1590_; 
v_x_4__boxed_1589_ = lean_unbox(v_x_1588_);
v_res_1590_ = l_Lean_ModuleUsage_View_ctorIdx___impl(v_x_4__boxed_1589_);
return v_res_1590_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ctorElim___redArg(lean_object* v_k_1591_){
_start:
{
lean_inc(v_k_1591_);
return v_k_1591_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ctorElim___redArg___boxed(lean_object* v_k_1592_){
_start:
{
lean_object* v_res_1593_; 
v_res_1593_ = l_Lean_ModuleUsage_View_ctorElim___redArg(v_k_1592_);
lean_dec(v_k_1592_);
return v_res_1593_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ctorElim(lean_object* v_motive_1594_, lean_object* v_ctorIdx_1595_, uint8_t v_t_1596_, lean_object* v_h_1597_, lean_object* v_k_1598_){
_start:
{
lean_inc(v_k_1598_);
return v_k_1598_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ctorElim___boxed(lean_object* v_motive_1599_, lean_object* v_ctorIdx_1600_, lean_object* v_t_1601_, lean_object* v_h_1602_, lean_object* v_k_1603_){
_start:
{
uint8_t v_t_boxed_1604_; lean_object* v_res_1605_; 
v_t_boxed_1604_ = lean_unbox(v_t_1601_);
v_res_1605_ = l_Lean_ModuleUsage_View_ctorElim(v_motive_1599_, v_ctorIdx_1600_, v_t_boxed_1604_, v_h_1602_, v_k_1603_);
lean_dec(v_k_1603_);
lean_dec(v_ctorIdx_1600_);
return v_res_1605_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_plain_elim___redArg(lean_object* v_plain_1606_){
_start:
{
lean_inc(v_plain_1606_);
return v_plain_1606_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_plain_elim___redArg___boxed(lean_object* v_plain_1607_){
_start:
{
lean_object* v_res_1608_; 
v_res_1608_ = l_Lean_ModuleUsage_View_plain_elim___redArg(v_plain_1607_);
lean_dec(v_plain_1607_);
return v_res_1608_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_plain_elim(lean_object* v_motive_1609_, uint8_t v_t_1610_, lean_object* v_h_1611_, lean_object* v_plain_1612_){
_start:
{
lean_inc(v_plain_1612_);
return v_plain_1612_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_plain_elim___boxed(lean_object* v_motive_1613_, lean_object* v_t_1614_, lean_object* v_h_1615_, lean_object* v_plain_1616_){
_start:
{
uint8_t v_t_boxed_1617_; lean_object* v_res_1618_; 
v_t_boxed_1617_ = lean_unbox(v_t_1614_);
v_res_1618_ = l_Lean_ModuleUsage_View_plain_elim(v_motive_1613_, v_t_boxed_1617_, v_h_1615_, v_plain_1616_);
lean_dec(v_plain_1616_);
return v_res_1618_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_exported_elim___redArg(lean_object* v_exported_1619_){
_start:
{
lean_inc(v_exported_1619_);
return v_exported_1619_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_exported_elim___redArg___boxed(lean_object* v_exported_1620_){
_start:
{
lean_object* v_res_1621_; 
v_res_1621_ = l_Lean_ModuleUsage_View_exported_elim___redArg(v_exported_1620_);
lean_dec(v_exported_1620_);
return v_res_1621_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_exported_elim(lean_object* v_motive_1622_, uint8_t v_t_1623_, lean_object* v_h_1624_, lean_object* v_exported_1625_){
_start:
{
lean_inc(v_exported_1625_);
return v_exported_1625_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_exported_elim___boxed(lean_object* v_motive_1626_, lean_object* v_t_1627_, lean_object* v_h_1628_, lean_object* v_exported_1629_){
_start:
{
uint8_t v_t_boxed_1630_; lean_object* v_res_1631_; 
v_t_boxed_1630_ = lean_unbox(v_t_1627_);
v_res_1631_ = l_Lean_ModuleUsage_View_exported_elim(v_motive_1626_, v_t_boxed_1630_, v_h_1628_, v_exported_1629_);
lean_dec(v_exported_1629_);
return v_res_1631_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_private_elim___redArg(lean_object* v_private_1632_){
_start:
{
lean_inc(v_private_1632_);
return v_private_1632_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_private_elim___redArg___boxed(lean_object* v_private_1633_){
_start:
{
lean_object* v_res_1634_; 
v_res_1634_ = l_Lean_ModuleUsage_View_private_elim___redArg(v_private_1633_);
lean_dec(v_private_1633_);
return v_res_1634_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_private_elim(lean_object* v_motive_1635_, uint8_t v_t_1636_, lean_object* v_h_1637_, lean_object* v_private_1638_){
_start:
{
lean_inc(v_private_1638_);
return v_private_1638_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_private_elim___boxed(lean_object* v_motive_1639_, lean_object* v_t_1640_, lean_object* v_h_1641_, lean_object* v_private_1642_){
_start:
{
uint8_t v_t_boxed_1643_; lean_object* v_res_1644_; 
v_t_boxed_1643_ = lean_unbox(v_t_1640_);
v_res_1644_ = l_Lean_ModuleUsage_View_private_elim(v_motive_1639_, v_t_boxed_1643_, v_h_1641_, v_private_1642_);
lean_dec(v_private_1642_);
return v_res_1644_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ir_elim___redArg(lean_object* v_ir_1645_){
_start:
{
lean_inc(v_ir_1645_);
return v_ir_1645_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ir_elim___redArg___boxed(lean_object* v_ir_1646_){
_start:
{
lean_object* v_res_1647_; 
v_res_1647_ = l_Lean_ModuleUsage_View_ir_elim___redArg(v_ir_1646_);
lean_dec(v_ir_1646_);
return v_res_1647_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ir_elim(lean_object* v_motive_1648_, uint8_t v_t_1649_, lean_object* v_h_1650_, lean_object* v_ir_1651_){
_start:
{
lean_inc(v_ir_1651_);
return v_ir_1651_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ir_elim___boxed(lean_object* v_motive_1652_, lean_object* v_t_1653_, lean_object* v_h_1654_, lean_object* v_ir_1655_){
_start:
{
uint8_t v_t_boxed_1656_; lean_object* v_res_1657_; 
v_t_boxed_1656_ = lean_unbox(v_t_1653_);
v_res_1657_ = l_Lean_ModuleUsage_View_ir_elim(v_motive_1652_, v_t_boxed_1656_, v_h_1654_, v_ir_1655_);
lean_dec(v_ir_1655_);
return v_res_1657_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqView_beq(uint8_t v_x_1658_, uint8_t v_y_1659_){
_start:
{
lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; uint8_t v___x_1664_; 
v___x_1660_ = lean_box(v_x_1658_);
v___x_1661_ = lean_obj_tag_nat(v___x_1660_);
lean_dec(v___x_1660_);
v___x_1662_ = lean_box(v_y_1659_);
v___x_1663_ = lean_obj_tag_nat(v___x_1662_);
lean_dec(v___x_1662_);
v___x_1664_ = lean_nat_dec_eq(v___x_1661_, v___x_1663_);
return v___x_1664_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqView_beq___boxed(lean_object* v_x_1665_, lean_object* v_y_1666_){
_start:
{
uint8_t v_x_24__boxed_1667_; uint8_t v_y_25__boxed_1668_; uint8_t v_res_1669_; lean_object* v_r_1670_; 
v_x_24__boxed_1667_ = lean_unbox(v_x_1665_);
v_y_25__boxed_1668_ = lean_unbox(v_y_1666_);
v_res_1669_ = l_Lean_ModuleUsage_instBEqView_beq(v_x_24__boxed_1667_, v_y_25__boxed_1668_);
v_r_1670_ = lean_box(v_res_1669_);
return v_r_1670_;
}
}
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableView_hash(uint8_t v_x_1673_){
_start:
{
switch(v_x_1673_)
{
case 0:
{
uint64_t v___x_1674_; 
v___x_1674_ = 0ULL;
return v___x_1674_;
}
case 1:
{
uint64_t v___x_1675_; 
v___x_1675_ = 1ULL;
return v___x_1675_;
}
case 2:
{
uint64_t v___x_1676_; 
v___x_1676_ = 2ULL;
return v___x_1676_;
}
default: 
{
uint64_t v___x_1677_; 
v___x_1677_ = 3ULL;
return v___x_1677_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableView_hash___boxed(lean_object* v_x_1678_){
_start:
{
uint8_t v_x_52__boxed_1679_; uint64_t v_res_1680_; lean_object* v_r_1681_; 
v_x_52__boxed_1679_ = lean_unbox(v_x_1678_);
v_res_1680_ = l_Lean_ModuleUsage_instHashableView_hash(v_x_52__boxed_1679_);
v_r_1681_ = lean_box_uint64(v_res_1680_);
return v_r_1681_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_instInhabitedView_default(void){
_start:
{
uint8_t v___x_1684_; 
v___x_1684_ = 0;
return v___x_1684_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_instInhabitedView(void){
_start:
{
uint8_t v___x_1685_; 
v___x_1685_ = 0;
return v___x_1685_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprView_repr(uint8_t v_x_1698_, lean_object* v_prec_1699_){
_start:
{
lean_object* v___y_1701_; lean_object* v___y_1708_; lean_object* v___y_1715_; lean_object* v___y_1722_; 
switch(v_x_1698_)
{
case 0:
{
lean_object* v___x_1728_; uint8_t v___x_1729_; 
v___x_1728_ = lean_unsigned_to_nat(1024u);
v___x_1729_ = lean_nat_dec_le(v___x_1728_, v_prec_1699_);
if (v___x_1729_ == 0)
{
lean_object* v___x_1730_; 
v___x_1730_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1701_ = v___x_1730_;
goto v___jp_1700_;
}
else
{
lean_object* v___x_1731_; 
v___x_1731_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1701_ = v___x_1731_;
goto v___jp_1700_;
}
}
case 1:
{
lean_object* v___x_1732_; uint8_t v___x_1733_; 
v___x_1732_ = lean_unsigned_to_nat(1024u);
v___x_1733_ = lean_nat_dec_le(v___x_1732_, v_prec_1699_);
if (v___x_1733_ == 0)
{
lean_object* v___x_1734_; 
v___x_1734_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1708_ = v___x_1734_;
goto v___jp_1707_;
}
else
{
lean_object* v___x_1735_; 
v___x_1735_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1708_ = v___x_1735_;
goto v___jp_1707_;
}
}
case 2:
{
lean_object* v___x_1736_; uint8_t v___x_1737_; 
v___x_1736_ = lean_unsigned_to_nat(1024u);
v___x_1737_ = lean_nat_dec_le(v___x_1736_, v_prec_1699_);
if (v___x_1737_ == 0)
{
lean_object* v___x_1738_; 
v___x_1738_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1715_ = v___x_1738_;
goto v___jp_1714_;
}
else
{
lean_object* v___x_1739_; 
v___x_1739_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1715_ = v___x_1739_;
goto v___jp_1714_;
}
}
default: 
{
lean_object* v___x_1740_; uint8_t v___x_1741_; 
v___x_1740_ = lean_unsigned_to_nat(1024u);
v___x_1741_ = lean_nat_dec_le(v___x_1740_, v_prec_1699_);
if (v___x_1741_ == 0)
{
lean_object* v___x_1742_; 
v___x_1742_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1722_ = v___x_1742_;
goto v___jp_1721_;
}
else
{
lean_object* v___x_1743_; 
v___x_1743_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1722_ = v___x_1743_;
goto v___jp_1721_;
}
}
}
v___jp_1700_:
{
lean_object* v___x_1702_; lean_object* v___x_1703_; uint8_t v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; 
v___x_1702_ = ((lean_object*)(l_Lean_ModuleUsage_instReprView_repr___closed__1));
lean_inc(v___y_1701_);
v___x_1703_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1703_, 0, v___y_1701_);
lean_ctor_set(v___x_1703_, 1, v___x_1702_);
v___x_1704_ = 0;
v___x_1705_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1705_, 0, v___x_1703_);
lean_ctor_set_uint8(v___x_1705_, sizeof(void*)*1, v___x_1704_);
v___x_1706_ = l_Repr_addAppParen(v___x_1705_, v_prec_1699_);
return v___x_1706_;
}
v___jp_1707_:
{
lean_object* v___x_1709_; lean_object* v___x_1710_; uint8_t v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; 
v___x_1709_ = ((lean_object*)(l_Lean_ModuleUsage_instReprView_repr___closed__3));
lean_inc(v___y_1708_);
v___x_1710_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1710_, 0, v___y_1708_);
lean_ctor_set(v___x_1710_, 1, v___x_1709_);
v___x_1711_ = 0;
v___x_1712_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1712_, 0, v___x_1710_);
lean_ctor_set_uint8(v___x_1712_, sizeof(void*)*1, v___x_1711_);
v___x_1713_ = l_Repr_addAppParen(v___x_1712_, v_prec_1699_);
return v___x_1713_;
}
v___jp_1714_:
{
lean_object* v___x_1716_; lean_object* v___x_1717_; uint8_t v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; 
v___x_1716_ = ((lean_object*)(l_Lean_ModuleUsage_instReprView_repr___closed__5));
lean_inc(v___y_1715_);
v___x_1717_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1717_, 0, v___y_1715_);
lean_ctor_set(v___x_1717_, 1, v___x_1716_);
v___x_1718_ = 0;
v___x_1719_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1719_, 0, v___x_1717_);
lean_ctor_set_uint8(v___x_1719_, sizeof(void*)*1, v___x_1718_);
v___x_1720_ = l_Repr_addAppParen(v___x_1719_, v_prec_1699_);
return v___x_1720_;
}
v___jp_1721_:
{
lean_object* v___x_1723_; lean_object* v___x_1724_; uint8_t v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; 
v___x_1723_ = ((lean_object*)(l_Lean_ModuleUsage_instReprView_repr___closed__7));
lean_inc(v___y_1722_);
v___x_1724_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1724_, 0, v___y_1722_);
lean_ctor_set(v___x_1724_, 1, v___x_1723_);
v___x_1725_ = 0;
v___x_1726_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1726_, 0, v___x_1724_);
lean_ctor_set_uint8(v___x_1726_, sizeof(void*)*1, v___x_1725_);
v___x_1727_ = l_Repr_addAppParen(v___x_1726_, v_prec_1699_);
return v___x_1727_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprView_repr___boxed(lean_object* v_x_1744_, lean_object* v_prec_1745_){
_start:
{
uint8_t v_x_221__boxed_1746_; lean_object* v_res_1747_; 
v_x_221__boxed_1746_ = lean_unbox(v_x_1744_);
v_res_1747_ = l_Lean_ModuleUsage_instReprView_repr(v_x_221__boxed_1746_, v_prec_1745_);
lean_dec(v_prec_1745_);
return v_res_1747_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_View_tag(uint8_t v_x_1750_){
_start:
{
switch(v_x_1750_)
{
case 0:
{
uint8_t v___x_1751_; 
v___x_1751_ = 0;
return v___x_1751_;
}
case 1:
{
uint8_t v___x_1752_; 
v___x_1752_ = 1;
return v___x_1752_;
}
case 2:
{
uint8_t v___x_1753_; 
v___x_1753_ = 2;
return v___x_1753_;
}
default: 
{
uint8_t v___x_1754_; 
v___x_1754_ = 3;
return v___x_1754_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_tag___boxed(lean_object* v_x_1755_){
_start:
{
uint8_t v_x_52__boxed_1756_; uint8_t v_res_1757_; lean_object* v_r_1758_; 
v_x_52__boxed_1756_ = lean_unbox(v_x_1755_);
v_res_1757_ = l_Lean_ModuleUsage_View_tag(v_x_52__boxed_1756_);
v_r_1758_ = lean_box(v_res_1757_);
return v_r_1758_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ofTag_x3f(uint8_t v_x_1771_){
_start:
{
uint8_t v___x_1772_; uint8_t v___x_1773_; 
v___x_1772_ = 0;
v___x_1773_ = lean_uint8_dec_eq(v_x_1771_, v___x_1772_);
if (v___x_1773_ == 0)
{
uint8_t v___x_1774_; uint8_t v___x_1775_; 
v___x_1774_ = 1;
v___x_1775_ = lean_uint8_dec_eq(v_x_1771_, v___x_1774_);
if (v___x_1775_ == 0)
{
uint8_t v___x_1776_; uint8_t v___x_1777_; 
v___x_1776_ = 2;
v___x_1777_ = lean_uint8_dec_eq(v_x_1771_, v___x_1776_);
if (v___x_1777_ == 0)
{
uint8_t v___x_1778_; uint8_t v___x_1779_; 
v___x_1778_ = 3;
v___x_1779_ = lean_uint8_dec_eq(v_x_1771_, v___x_1778_);
if (v___x_1779_ == 0)
{
lean_object* v___x_1780_; 
v___x_1780_ = lean_box(0);
return v___x_1780_;
}
else
{
lean_object* v___x_1781_; 
v___x_1781_ = ((lean_object*)(l_Lean_ModuleUsage_View_ofTag_x3f___closed__0));
return v___x_1781_;
}
}
else
{
lean_object* v___x_1782_; 
v___x_1782_ = ((lean_object*)(l_Lean_ModuleUsage_View_ofTag_x3f___closed__1));
return v___x_1782_;
}
}
else
{
lean_object* v___x_1783_; 
v___x_1783_ = ((lean_object*)(l_Lean_ModuleUsage_View_ofTag_x3f___closed__2));
return v___x_1783_;
}
}
else
{
lean_object* v___x_1784_; 
v___x_1784_ = ((lean_object*)(l_Lean_ModuleUsage_View_ofTag_x3f___closed__3));
return v___x_1784_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_ofTag_x3f___boxed(lean_object* v_x_1785_){
_start:
{
uint8_t v_x_121__boxed_1786_; lean_object* v_res_1787_; 
v_x_121__boxed_1786_ = lean_unbox(v_x_1785_);
v_res_1787_ = l_Lean_ModuleUsage_View_ofTag_x3f(v_x_121__boxed_1786_);
return v_res_1787_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_label(uint8_t v_x_1792_){
_start:
{
switch(v_x_1792_)
{
case 0:
{
lean_object* v___x_1793_; 
v___x_1793_ = ((lean_object*)(l_Lean_ModuleUsage_View_label___closed__0));
return v___x_1793_;
}
case 1:
{
lean_object* v___x_1794_; 
v___x_1794_ = ((lean_object*)(l_Lean_ModuleUsage_View_label___closed__1));
return v___x_1794_;
}
case 2:
{
lean_object* v___x_1795_; 
v___x_1795_ = ((lean_object*)(l_Lean_ModuleUsage_View_label___closed__2));
return v___x_1795_;
}
default: 
{
lean_object* v___x_1796_; 
v___x_1796_ = ((lean_object*)(l_Lean_ModuleUsage_View_label___closed__3));
return v___x_1796_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_View_label___boxed(lean_object* v_x_1797_){
_start:
{
uint8_t v_x_40__boxed_1798_; lean_object* v_res_1799_; 
v_x_40__boxed_1798_ = lean_unbox(v_x_1797_);
v_res_1799_ = l_Lean_ModuleUsage_View_label(v_x_40__boxed_1798_);
return v_res_1799_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ctorIdx___impl(uint8_t v_x_1800_){
_start:
{
lean_object* v___x_1801_; lean_object* v___x_1802_; 
v___x_1801_ = lean_box(v_x_1800_);
v___x_1802_ = lean_obj_tag_nat(v___x_1801_);
lean_dec(v___x_1801_);
return v___x_1802_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ctorIdx___impl___boxed(lean_object* v_x_1803_){
_start:
{
uint8_t v_x_4__boxed_1804_; lean_object* v_res_1805_; 
v_x_4__boxed_1804_ = lean_unbox(v_x_1803_);
v_res_1805_ = l_Lean_ModuleUsage_Selector_ctorIdx___impl(v_x_4__boxed_1804_);
return v_res_1805_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ctorElim___redArg(lean_object* v_k_1806_){
_start:
{
lean_inc(v_k_1806_);
return v_k_1806_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ctorElim___redArg___boxed(lean_object* v_k_1807_){
_start:
{
lean_object* v_res_1808_; 
v_res_1808_ = l_Lean_ModuleUsage_Selector_ctorElim___redArg(v_k_1807_);
lean_dec(v_k_1807_);
return v_res_1808_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ctorElim(lean_object* v_motive_1809_, lean_object* v_ctorIdx_1810_, uint8_t v_t_1811_, lean_object* v_h_1812_, lean_object* v_k_1813_){
_start:
{
lean_inc(v_k_1813_);
return v_k_1813_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ctorElim___boxed(lean_object* v_motive_1814_, lean_object* v_ctorIdx_1815_, lean_object* v_t_1816_, lean_object* v_h_1817_, lean_object* v_k_1818_){
_start:
{
uint8_t v_t_boxed_1819_; lean_object* v_res_1820_; 
v_t_boxed_1819_ = lean_unbox(v_t_1816_);
v_res_1820_ = l_Lean_ModuleUsage_Selector_ctorElim(v_motive_1814_, v_ctorIdx_1815_, v_t_boxed_1819_, v_h_1817_, v_k_1818_);
lean_dec(v_k_1818_);
lean_dec(v_ctorIdx_1815_);
return v_res_1820_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_closure_elim___redArg(lean_object* v_closure_1821_){
_start:
{
lean_inc(v_closure_1821_);
return v_closure_1821_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_closure_elim___redArg___boxed(lean_object* v_closure_1822_){
_start:
{
lean_object* v_res_1823_; 
v_res_1823_ = l_Lean_ModuleUsage_Selector_closure_elim___redArg(v_closure_1822_);
lean_dec(v_closure_1822_);
return v_res_1823_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_closure_elim(lean_object* v_motive_1824_, uint8_t v_t_1825_, lean_object* v_h_1826_, lean_object* v_closure_1827_){
_start:
{
lean_inc(v_closure_1827_);
return v_closure_1827_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_closure_elim___boxed(lean_object* v_motive_1828_, lean_object* v_t_1829_, lean_object* v_h_1830_, lean_object* v_closure_1831_){
_start:
{
uint8_t v_t_boxed_1832_; lean_object* v_res_1833_; 
v_t_boxed_1832_ = lean_unbox(v_t_1829_);
v_res_1833_ = l_Lean_ModuleUsage_Selector_closure_elim(v_motive_1828_, v_t_boxed_1832_, v_h_1830_, v_closure_1831_);
lean_dec(v_closure_1831_);
return v_res_1833_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_publicConst_elim___redArg(lean_object* v_publicConst_1834_){
_start:
{
lean_inc(v_publicConst_1834_);
return v_publicConst_1834_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_publicConst_elim___redArg___boxed(lean_object* v_publicConst_1835_){
_start:
{
lean_object* v_res_1836_; 
v_res_1836_ = l_Lean_ModuleUsage_Selector_publicConst_elim___redArg(v_publicConst_1835_);
lean_dec(v_publicConst_1835_);
return v_res_1836_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_publicConst_elim(lean_object* v_motive_1837_, uint8_t v_t_1838_, lean_object* v_h_1839_, lean_object* v_publicConst_1840_){
_start:
{
lean_inc(v_publicConst_1840_);
return v_publicConst_1840_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_publicConst_elim___boxed(lean_object* v_motive_1841_, lean_object* v_t_1842_, lean_object* v_h_1843_, lean_object* v_publicConst_1844_){
_start:
{
uint8_t v_t_boxed_1845_; lean_object* v_res_1846_; 
v_t_boxed_1845_ = lean_unbox(v_t_1842_);
v_res_1846_ = l_Lean_ModuleUsage_Selector_publicConst_elim(v_motive_1841_, v_t_boxed_1845_, v_h_1843_, v_publicConst_1844_);
lean_dec(v_publicConst_1844_);
return v_res_1846_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_privateConst_elim___redArg(lean_object* v_privateConst_1847_){
_start:
{
lean_inc(v_privateConst_1847_);
return v_privateConst_1847_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_privateConst_elim___redArg___boxed(lean_object* v_privateConst_1848_){
_start:
{
lean_object* v_res_1849_; 
v_res_1849_ = l_Lean_ModuleUsage_Selector_privateConst_elim___redArg(v_privateConst_1848_);
lean_dec(v_privateConst_1848_);
return v_res_1849_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_privateConst_elim(lean_object* v_motive_1850_, uint8_t v_t_1851_, lean_object* v_h_1852_, lean_object* v_privateConst_1853_){
_start:
{
lean_inc(v_privateConst_1853_);
return v_privateConst_1853_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_privateConst_elim___boxed(lean_object* v_motive_1854_, lean_object* v_t_1855_, lean_object* v_h_1856_, lean_object* v_privateConst_1857_){
_start:
{
uint8_t v_t_boxed_1858_; lean_object* v_res_1859_; 
v_t_boxed_1858_ = lean_unbox(v_t_1855_);
v_res_1859_ = l_Lean_ModuleUsage_Selector_privateConst_elim(v_motive_1854_, v_t_boxed_1858_, v_h_1856_, v_privateConst_1857_);
lean_dec(v_privateConst_1857_);
return v_res_1859_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_provider_elim___redArg(lean_object* v_provider_1860_){
_start:
{
lean_inc(v_provider_1860_);
return v_provider_1860_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_provider_elim___redArg___boxed(lean_object* v_provider_1861_){
_start:
{
lean_object* v_res_1862_; 
v_res_1862_ = l_Lean_ModuleUsage_Selector_provider_elim___redArg(v_provider_1861_);
lean_dec(v_provider_1861_);
return v_res_1862_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_provider_elim(lean_object* v_motive_1863_, uint8_t v_t_1864_, lean_object* v_h_1865_, lean_object* v_provider_1866_){
_start:
{
lean_inc(v_provider_1866_);
return v_provider_1866_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_provider_elim___boxed(lean_object* v_motive_1867_, lean_object* v_t_1868_, lean_object* v_h_1869_, lean_object* v_provider_1870_){
_start:
{
uint8_t v_t_boxed_1871_; lean_object* v_res_1872_; 
v_t_boxed_1871_ = lean_unbox(v_t_1868_);
v_res_1872_ = l_Lean_ModuleUsage_Selector_provider_elim(v_motive_1867_, v_t_boxed_1871_, v_h_1869_, v_provider_1870_);
lean_dec(v_provider_1870_);
return v_res_1872_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_loaded_elim___redArg(lean_object* v_loaded_1873_){
_start:
{
lean_inc(v_loaded_1873_);
return v_loaded_1873_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_loaded_elim___redArg___boxed(lean_object* v_loaded_1874_){
_start:
{
lean_object* v_res_1875_; 
v_res_1875_ = l_Lean_ModuleUsage_Selector_loaded_elim___redArg(v_loaded_1874_);
lean_dec(v_loaded_1874_);
return v_res_1875_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_loaded_elim(lean_object* v_motive_1876_, uint8_t v_t_1877_, lean_object* v_h_1878_, lean_object* v_loaded_1879_){
_start:
{
lean_inc(v_loaded_1879_);
return v_loaded_1879_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_loaded_elim___boxed(lean_object* v_motive_1880_, lean_object* v_t_1881_, lean_object* v_h_1882_, lean_object* v_loaded_1883_){
_start:
{
uint8_t v_t_boxed_1884_; lean_object* v_res_1885_; 
v_t_boxed_1884_ = lean_unbox(v_t_1881_);
v_res_1885_ = l_Lean_ModuleUsage_Selector_loaded_elim(v_motive_1880_, v_t_boxed_1884_, v_h_1882_, v_loaded_1883_);
lean_dec(v_loaded_1883_);
return v_res_1885_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ir_elim___redArg(lean_object* v_ir_1886_){
_start:
{
lean_inc(v_ir_1886_);
return v_ir_1886_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ir_elim___redArg___boxed(lean_object* v_ir_1887_){
_start:
{
lean_object* v_res_1888_; 
v_res_1888_ = l_Lean_ModuleUsage_Selector_ir_elim___redArg(v_ir_1887_);
lean_dec(v_ir_1887_);
return v_res_1888_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ir_elim(lean_object* v_motive_1889_, uint8_t v_t_1890_, lean_object* v_h_1891_, lean_object* v_ir_1892_){
_start:
{
lean_inc(v_ir_1892_);
return v_ir_1892_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ir_elim___boxed(lean_object* v_motive_1893_, lean_object* v_t_1894_, lean_object* v_h_1895_, lean_object* v_ir_1896_){
_start:
{
uint8_t v_t_boxed_1897_; lean_object* v_res_1898_; 
v_t_boxed_1897_ = lean_unbox(v_t_1894_);
v_res_1898_ = l_Lean_ModuleUsage_Selector_ir_elim(v_motive_1893_, v_t_boxed_1897_, v_h_1895_, v_ir_1896_);
lean_dec(v_ir_1896_);
return v_res_1898_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqSelector_beq(uint8_t v_x_1899_, uint8_t v_y_1900_){
_start:
{
lean_object* v___x_1901_; lean_object* v___x_1902_; lean_object* v___x_1903_; lean_object* v___x_1904_; uint8_t v___x_1905_; 
v___x_1901_ = lean_box(v_x_1899_);
v___x_1902_ = lean_obj_tag_nat(v___x_1901_);
lean_dec(v___x_1901_);
v___x_1903_ = lean_box(v_y_1900_);
v___x_1904_ = lean_obj_tag_nat(v___x_1903_);
lean_dec(v___x_1903_);
v___x_1905_ = lean_nat_dec_eq(v___x_1902_, v___x_1904_);
return v___x_1905_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqSelector_beq___boxed(lean_object* v_x_1906_, lean_object* v_y_1907_){
_start:
{
uint8_t v_x_24__boxed_1908_; uint8_t v_y_25__boxed_1909_; uint8_t v_res_1910_; lean_object* v_r_1911_; 
v_x_24__boxed_1908_ = lean_unbox(v_x_1906_);
v_y_25__boxed_1909_ = lean_unbox(v_y_1907_);
v_res_1910_ = l_Lean_ModuleUsage_instBEqSelector_beq(v_x_24__boxed_1908_, v_y_25__boxed_1909_);
v_r_1911_ = lean_box(v_res_1910_);
return v_r_1911_;
}
}
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableSelector_hash(uint8_t v_x_1914_){
_start:
{
switch(v_x_1914_)
{
case 0:
{
uint64_t v___x_1915_; 
v___x_1915_ = 0ULL;
return v___x_1915_;
}
case 1:
{
uint64_t v___x_1916_; 
v___x_1916_ = 1ULL;
return v___x_1916_;
}
case 2:
{
uint64_t v___x_1917_; 
v___x_1917_ = 2ULL;
return v___x_1917_;
}
case 3:
{
uint64_t v___x_1918_; 
v___x_1918_ = 3ULL;
return v___x_1918_;
}
case 4:
{
uint64_t v___x_1919_; 
v___x_1919_ = 4ULL;
return v___x_1919_;
}
default: 
{
uint64_t v___x_1920_; 
v___x_1920_ = 5ULL;
return v___x_1920_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableSelector_hash___boxed(lean_object* v_x_1921_){
_start:
{
uint8_t v_x_76__boxed_1922_; uint64_t v_res_1923_; lean_object* v_r_1924_; 
v_x_76__boxed_1922_ = lean_unbox(v_x_1921_);
v_res_1923_ = l_Lean_ModuleUsage_instHashableSelector_hash(v_x_76__boxed_1922_);
v_r_1924_ = lean_box_uint64(v_res_1923_);
return v_r_1924_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_instInhabitedSelector_default(void){
_start:
{
uint8_t v___x_1927_; 
v___x_1927_ = 0;
return v___x_1927_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_instInhabitedSelector(void){
_start:
{
uint8_t v___x_1928_; 
v___x_1928_ = 0;
return v___x_1928_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprSelector_repr(uint8_t v_x_1947_, lean_object* v_prec_1948_){
_start:
{
lean_object* v___y_1950_; lean_object* v___y_1957_; lean_object* v___y_1964_; lean_object* v___y_1971_; lean_object* v___y_1978_; lean_object* v___y_1985_; 
switch(v_x_1947_)
{
case 0:
{
lean_object* v___x_1991_; uint8_t v___x_1992_; 
v___x_1991_ = lean_unsigned_to_nat(1024u);
v___x_1992_ = lean_nat_dec_le(v___x_1991_, v_prec_1948_);
if (v___x_1992_ == 0)
{
lean_object* v___x_1993_; 
v___x_1993_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1950_ = v___x_1993_;
goto v___jp_1949_;
}
else
{
lean_object* v___x_1994_; 
v___x_1994_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1950_ = v___x_1994_;
goto v___jp_1949_;
}
}
case 1:
{
lean_object* v___x_1995_; uint8_t v___x_1996_; 
v___x_1995_ = lean_unsigned_to_nat(1024u);
v___x_1996_ = lean_nat_dec_le(v___x_1995_, v_prec_1948_);
if (v___x_1996_ == 0)
{
lean_object* v___x_1997_; 
v___x_1997_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1957_ = v___x_1997_;
goto v___jp_1956_;
}
else
{
lean_object* v___x_1998_; 
v___x_1998_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1957_ = v___x_1998_;
goto v___jp_1956_;
}
}
case 2:
{
lean_object* v___x_1999_; uint8_t v___x_2000_; 
v___x_1999_ = lean_unsigned_to_nat(1024u);
v___x_2000_ = lean_nat_dec_le(v___x_1999_, v_prec_1948_);
if (v___x_2000_ == 0)
{
lean_object* v___x_2001_; 
v___x_2001_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1964_ = v___x_2001_;
goto v___jp_1963_;
}
else
{
lean_object* v___x_2002_; 
v___x_2002_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1964_ = v___x_2002_;
goto v___jp_1963_;
}
}
case 3:
{
lean_object* v___x_2003_; uint8_t v___x_2004_; 
v___x_2003_ = lean_unsigned_to_nat(1024u);
v___x_2004_ = lean_nat_dec_le(v___x_2003_, v_prec_1948_);
if (v___x_2004_ == 0)
{
lean_object* v___x_2005_; 
v___x_2005_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1971_ = v___x_2005_;
goto v___jp_1970_;
}
else
{
lean_object* v___x_2006_; 
v___x_2006_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1971_ = v___x_2006_;
goto v___jp_1970_;
}
}
case 4:
{
lean_object* v___x_2007_; uint8_t v___x_2008_; 
v___x_2007_ = lean_unsigned_to_nat(1024u);
v___x_2008_ = lean_nat_dec_le(v___x_2007_, v_prec_1948_);
if (v___x_2008_ == 0)
{
lean_object* v___x_2009_; 
v___x_2009_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1978_ = v___x_2009_;
goto v___jp_1977_;
}
else
{
lean_object* v___x_2010_; 
v___x_2010_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1978_ = v___x_2010_;
goto v___jp_1977_;
}
}
default: 
{
lean_object* v___x_2011_; uint8_t v___x_2012_; 
v___x_2011_ = lean_unsigned_to_nat(1024u);
v___x_2012_ = lean_nat_dec_le(v___x_2011_, v_prec_1948_);
if (v___x_2012_ == 0)
{
lean_object* v___x_2013_; 
v___x_2013_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_1985_ = v___x_2013_;
goto v___jp_1984_;
}
else
{
lean_object* v___x_2014_; 
v___x_2014_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_1985_ = v___x_2014_;
goto v___jp_1984_;
}
}
}
v___jp_1949_:
{
lean_object* v___x_1951_; lean_object* v___x_1952_; uint8_t v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; 
v___x_1951_ = ((lean_object*)(l_Lean_ModuleUsage_instReprSelector_repr___closed__1));
lean_inc(v___y_1950_);
v___x_1952_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1952_, 0, v___y_1950_);
lean_ctor_set(v___x_1952_, 1, v___x_1951_);
v___x_1953_ = 0;
v___x_1954_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1954_, 0, v___x_1952_);
lean_ctor_set_uint8(v___x_1954_, sizeof(void*)*1, v___x_1953_);
v___x_1955_ = l_Repr_addAppParen(v___x_1954_, v_prec_1948_);
return v___x_1955_;
}
v___jp_1956_:
{
lean_object* v___x_1958_; lean_object* v___x_1959_; uint8_t v___x_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; 
v___x_1958_ = ((lean_object*)(l_Lean_ModuleUsage_instReprSelector_repr___closed__3));
lean_inc(v___y_1957_);
v___x_1959_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1959_, 0, v___y_1957_);
lean_ctor_set(v___x_1959_, 1, v___x_1958_);
v___x_1960_ = 0;
v___x_1961_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1961_, 0, v___x_1959_);
lean_ctor_set_uint8(v___x_1961_, sizeof(void*)*1, v___x_1960_);
v___x_1962_ = l_Repr_addAppParen(v___x_1961_, v_prec_1948_);
return v___x_1962_;
}
v___jp_1963_:
{
lean_object* v___x_1965_; lean_object* v___x_1966_; uint8_t v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; 
v___x_1965_ = ((lean_object*)(l_Lean_ModuleUsage_instReprSelector_repr___closed__5));
lean_inc(v___y_1964_);
v___x_1966_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1966_, 0, v___y_1964_);
lean_ctor_set(v___x_1966_, 1, v___x_1965_);
v___x_1967_ = 0;
v___x_1968_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1968_, 0, v___x_1966_);
lean_ctor_set_uint8(v___x_1968_, sizeof(void*)*1, v___x_1967_);
v___x_1969_ = l_Repr_addAppParen(v___x_1968_, v_prec_1948_);
return v___x_1969_;
}
v___jp_1970_:
{
lean_object* v___x_1972_; lean_object* v___x_1973_; uint8_t v___x_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; 
v___x_1972_ = ((lean_object*)(l_Lean_ModuleUsage_instReprSelector_repr___closed__7));
lean_inc(v___y_1971_);
v___x_1973_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1973_, 0, v___y_1971_);
lean_ctor_set(v___x_1973_, 1, v___x_1972_);
v___x_1974_ = 0;
v___x_1975_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1975_, 0, v___x_1973_);
lean_ctor_set_uint8(v___x_1975_, sizeof(void*)*1, v___x_1974_);
v___x_1976_ = l_Repr_addAppParen(v___x_1975_, v_prec_1948_);
return v___x_1976_;
}
v___jp_1977_:
{
lean_object* v___x_1979_; lean_object* v___x_1980_; uint8_t v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; 
v___x_1979_ = ((lean_object*)(l_Lean_ModuleUsage_instReprSelector_repr___closed__9));
lean_inc(v___y_1978_);
v___x_1980_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1980_, 0, v___y_1978_);
lean_ctor_set(v___x_1980_, 1, v___x_1979_);
v___x_1981_ = 0;
v___x_1982_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1982_, 0, v___x_1980_);
lean_ctor_set_uint8(v___x_1982_, sizeof(void*)*1, v___x_1981_);
v___x_1983_ = l_Repr_addAppParen(v___x_1982_, v_prec_1948_);
return v___x_1983_;
}
v___jp_1984_:
{
lean_object* v___x_1986_; lean_object* v___x_1987_; uint8_t v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; 
v___x_1986_ = ((lean_object*)(l_Lean_ModuleUsage_instReprSelector_repr___closed__11));
lean_inc(v___y_1985_);
v___x_1987_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1987_, 0, v___y_1985_);
lean_ctor_set(v___x_1987_, 1, v___x_1986_);
v___x_1988_ = 0;
v___x_1989_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1989_, 0, v___x_1987_);
lean_ctor_set_uint8(v___x_1989_, sizeof(void*)*1, v___x_1988_);
v___x_1990_ = l_Repr_addAppParen(v___x_1989_, v_prec_1948_);
return v___x_1990_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprSelector_repr___boxed(lean_object* v_x_2015_, lean_object* v_prec_2016_){
_start:
{
uint8_t v_x_329__boxed_2017_; lean_object* v_res_2018_; 
v_x_329__boxed_2017_ = lean_unbox(v_x_2015_);
v_res_2018_ = l_Lean_ModuleUsage_instReprSelector_repr(v_x_329__boxed_2017_, v_prec_2016_);
lean_dec(v_prec_2016_);
return v_res_2018_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Selector_tag(uint8_t v_x_2021_){
_start:
{
switch(v_x_2021_)
{
case 0:
{
uint8_t v___x_2022_; 
v___x_2022_ = 0;
return v___x_2022_;
}
case 1:
{
uint8_t v___x_2023_; 
v___x_2023_ = 1;
return v___x_2023_;
}
case 2:
{
uint8_t v___x_2024_; 
v___x_2024_ = 2;
return v___x_2024_;
}
case 3:
{
uint8_t v___x_2025_; 
v___x_2025_ = 3;
return v___x_2025_;
}
case 4:
{
uint8_t v___x_2026_; 
v___x_2026_ = 4;
return v___x_2026_;
}
default: 
{
uint8_t v___x_2027_; 
v___x_2027_ = 5;
return v___x_2027_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_tag___boxed(lean_object* v_x_2028_){
_start:
{
uint8_t v_x_76__boxed_2029_; uint8_t v_res_2030_; lean_object* v_r_2031_; 
v_x_76__boxed_2029_ = lean_unbox(v_x_2028_);
v_res_2030_ = l_Lean_ModuleUsage_Selector_tag(v_x_76__boxed_2029_);
v_r_2031_ = lean_box(v_res_2030_);
return v_r_2031_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ofTag_x3f(uint8_t v_x_2050_){
_start:
{
uint8_t v___x_2051_; uint8_t v___x_2052_; 
v___x_2051_ = 0;
v___x_2052_ = lean_uint8_dec_eq(v_x_2050_, v___x_2051_);
if (v___x_2052_ == 0)
{
uint8_t v___x_2053_; uint8_t v___x_2054_; 
v___x_2053_ = 1;
v___x_2054_ = lean_uint8_dec_eq(v_x_2050_, v___x_2053_);
if (v___x_2054_ == 0)
{
uint8_t v___x_2055_; uint8_t v___x_2056_; 
v___x_2055_ = 2;
v___x_2056_ = lean_uint8_dec_eq(v_x_2050_, v___x_2055_);
if (v___x_2056_ == 0)
{
uint8_t v___x_2057_; uint8_t v___x_2058_; 
v___x_2057_ = 3;
v___x_2058_ = lean_uint8_dec_eq(v_x_2050_, v___x_2057_);
if (v___x_2058_ == 0)
{
uint8_t v___x_2059_; uint8_t v___x_2060_; 
v___x_2059_ = 4;
v___x_2060_ = lean_uint8_dec_eq(v_x_2050_, v___x_2059_);
if (v___x_2060_ == 0)
{
uint8_t v___x_2061_; uint8_t v___x_2062_; 
v___x_2061_ = 5;
v___x_2062_ = lean_uint8_dec_eq(v_x_2050_, v___x_2061_);
if (v___x_2062_ == 0)
{
lean_object* v___x_2063_; 
v___x_2063_ = lean_box(0);
return v___x_2063_;
}
else
{
lean_object* v___x_2064_; 
v___x_2064_ = ((lean_object*)(l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__0));
return v___x_2064_;
}
}
else
{
lean_object* v___x_2065_; 
v___x_2065_ = ((lean_object*)(l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__1));
return v___x_2065_;
}
}
else
{
lean_object* v___x_2066_; 
v___x_2066_ = ((lean_object*)(l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__2));
return v___x_2066_;
}
}
else
{
lean_object* v___x_2067_; 
v___x_2067_ = ((lean_object*)(l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__3));
return v___x_2067_;
}
}
else
{
lean_object* v___x_2068_; 
v___x_2068_ = ((lean_object*)(l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__4));
return v___x_2068_;
}
}
else
{
lean_object* v___x_2069_; 
v___x_2069_ = ((lean_object*)(l_Lean_ModuleUsage_Selector_ofTag_x3f___closed__5));
return v___x_2069_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_ofTag_x3f___boxed(lean_object* v_x_2070_){
_start:
{
uint8_t v_x_177__boxed_2071_; lean_object* v_res_2072_; 
v_x_177__boxed_2071_ = lean_unbox(v_x_2070_);
v_res_2072_ = l_Lean_ModuleUsage_Selector_ofTag_x3f(v_x_177__boxed_2071_);
return v_res_2072_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_label(uint8_t v_x_2078_){
_start:
{
switch(v_x_2078_)
{
case 0:
{
lean_object* v___x_2079_; 
v___x_2079_ = ((lean_object*)(l_Lean_ModuleUsage_Selector_label___closed__0));
return v___x_2079_;
}
case 1:
{
lean_object* v___x_2080_; 
v___x_2080_ = ((lean_object*)(l_Lean_ModuleUsage_Selector_label___closed__1));
return v___x_2080_;
}
case 2:
{
lean_object* v___x_2081_; 
v___x_2081_ = ((lean_object*)(l_Lean_ModuleUsage_Selector_label___closed__2));
return v___x_2081_;
}
case 3:
{
lean_object* v___x_2082_; 
v___x_2082_ = ((lean_object*)(l_Lean_ModuleUsage_Selector_label___closed__3));
return v___x_2082_;
}
case 4:
{
lean_object* v___x_2083_; 
v___x_2083_ = ((lean_object*)(l_Lean_ModuleUsage_Selector_label___closed__4));
return v___x_2083_;
}
default: 
{
lean_object* v___x_2084_; 
v___x_2084_ = ((lean_object*)(l_Lean_ModuleUsage_View_label___closed__3));
return v___x_2084_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_label___boxed(lean_object* v_x_2085_){
_start:
{
uint8_t v_x_57__boxed_2086_; lean_object* v_res_2087_; 
v_x_57__boxed_2086_ = lean_unbox(v_x_2085_);
v_res_2087_ = l_Lean_ModuleUsage_Selector_label(v_x_57__boxed_2086_);
return v_res_2087_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_QKind_ofClosure(uint8_t v_x_2088_){
_start:
{
switch(v_x_2088_)
{
case 17:
{
uint8_t v___x_2089_; 
v___x_2089_ = 1;
return v___x_2089_;
}
case 18:
{
uint8_t v___x_2090_; 
v___x_2090_ = 1;
return v___x_2090_;
}
case 19:
{
uint8_t v___x_2091_; 
v___x_2091_ = 1;
return v___x_2091_;
}
case 20:
{
uint8_t v___x_2092_; 
v___x_2092_ = 1;
return v___x_2092_;
}
case 21:
{
uint8_t v___x_2093_; 
v___x_2093_ = 1;
return v___x_2093_;
}
case 22:
{
uint8_t v___x_2094_; 
v___x_2094_ = 1;
return v___x_2094_;
}
case 23:
{
uint8_t v___x_2095_; 
v___x_2095_ = 1;
return v___x_2095_;
}
default: 
{
uint8_t v___x_2096_; 
v___x_2096_ = 0;
return v___x_2096_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_ofClosure___boxed(lean_object* v_x_2097_){
_start:
{
uint8_t v_x_47__boxed_2098_; uint8_t v_res_2099_; lean_object* v_r_2100_; 
v_x_47__boxed_2098_ = lean_unbox(v_x_2097_);
v_res_2099_ = l_Lean_ModuleUsage_QKind_ofClosure(v_x_47__boxed_2098_);
v_r_2100_ = lean_box(v_res_2099_);
return v_r_2100_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_QKind_defaultSelector(uint8_t v_k_2101_){
_start:
{
uint8_t v___x_2102_; 
v___x_2102_ = l_Lean_ModuleUsage_QKind_ofClosure(v_k_2101_);
if (v___x_2102_ == 0)
{
switch(v_k_2101_)
{
case 0:
{
uint8_t v___x_2103_; 
v___x_2103_ = 2;
return v___x_2103_;
}
case 1:
{
uint8_t v___x_2104_; 
v___x_2104_ = 3;
return v___x_2104_;
}
case 9:
{
uint8_t v___x_2105_; 
v___x_2105_ = 5;
return v___x_2105_;
}
case 15:
{
uint8_t v___x_2106_; 
v___x_2106_ = 5;
return v___x_2106_;
}
default: 
{
uint8_t v___x_2107_; 
v___x_2107_ = 4;
return v___x_2107_;
}
}
}
else
{
uint8_t v___x_2108_; 
v___x_2108_ = 0;
return v___x_2108_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_defaultSelector___boxed(lean_object* v_k_2109_){
_start:
{
uint8_t v_k_boxed_2110_; uint8_t v_res_2111_; lean_object* v_r_2112_; 
v_k_boxed_2110_ = lean_unbox(v_k_2109_);
v_res_2111_ = l_Lean_ModuleUsage_QKind_defaultSelector(v_k_boxed_2110_);
v_r_2112_ = lean_box(v_res_2111_);
return v_r_2112_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ctorIdx___impl(uint8_t v_x_2113_){
_start:
{
lean_object* v___x_2114_; lean_object* v___x_2115_; 
v___x_2114_ = lean_box(v_x_2113_);
v___x_2115_ = lean_obj_tag_nat(v___x_2114_);
lean_dec(v___x_2114_);
return v___x_2115_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ctorIdx___impl___boxed(lean_object* v_x_2116_){
_start:
{
uint8_t v_x_4__boxed_2117_; lean_object* v_res_2118_; 
v_x_4__boxed_2117_ = lean_unbox(v_x_2116_);
v_res_2118_ = l_Lean_ModuleUsage_NsVisibility_ctorIdx___impl(v_x_4__boxed_2117_);
return v_res_2118_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ctorElim___redArg(lean_object* v_k_2119_){
_start:
{
lean_inc(v_k_2119_);
return v_k_2119_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ctorElim___redArg___boxed(lean_object* v_k_2120_){
_start:
{
lean_object* v_res_2121_; 
v_res_2121_ = l_Lean_ModuleUsage_NsVisibility_ctorElim___redArg(v_k_2120_);
lean_dec(v_k_2120_);
return v_res_2121_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ctorElim(lean_object* v_motive_2122_, lean_object* v_ctorIdx_2123_, uint8_t v_t_2124_, lean_object* v_h_2125_, lean_object* v_k_2126_){
_start:
{
lean_inc(v_k_2126_);
return v_k_2126_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ctorElim___boxed(lean_object* v_motive_2127_, lean_object* v_ctorIdx_2128_, lean_object* v_t_2129_, lean_object* v_h_2130_, lean_object* v_k_2131_){
_start:
{
uint8_t v_t_boxed_2132_; lean_object* v_res_2133_; 
v_t_boxed_2132_ = lean_unbox(v_t_2129_);
v_res_2133_ = l_Lean_ModuleUsage_NsVisibility_ctorElim(v_motive_2127_, v_ctorIdx_2128_, v_t_boxed_2132_, v_h_2130_, v_k_2131_);
lean_dec(v_k_2131_);
lean_dec(v_ctorIdx_2128_);
return v_res_2133_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_private_elim___redArg(lean_object* v_private_2134_){
_start:
{
lean_inc(v_private_2134_);
return v_private_2134_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_private_elim___redArg___boxed(lean_object* v_private_2135_){
_start:
{
lean_object* v_res_2136_; 
v_res_2136_ = l_Lean_ModuleUsage_NsVisibility_private_elim___redArg(v_private_2135_);
lean_dec(v_private_2135_);
return v_res_2136_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_private_elim(lean_object* v_motive_2137_, uint8_t v_t_2138_, lean_object* v_h_2139_, lean_object* v_private_2140_){
_start:
{
lean_inc(v_private_2140_);
return v_private_2140_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_private_elim___boxed(lean_object* v_motive_2141_, lean_object* v_t_2142_, lean_object* v_h_2143_, lean_object* v_private_2144_){
_start:
{
uint8_t v_t_boxed_2145_; lean_object* v_res_2146_; 
v_t_boxed_2145_ = lean_unbox(v_t_2142_);
v_res_2146_ = l_Lean_ModuleUsage_NsVisibility_private_elim(v_motive_2141_, v_t_boxed_2145_, v_h_2143_, v_private_2144_);
lean_dec(v_private_2144_);
return v_res_2146_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_public_elim___redArg(lean_object* v_public_2147_){
_start:
{
lean_inc(v_public_2147_);
return v_public_2147_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_public_elim___redArg___boxed(lean_object* v_public_2148_){
_start:
{
lean_object* v_res_2149_; 
v_res_2149_ = l_Lean_ModuleUsage_NsVisibility_public_elim___redArg(v_public_2148_);
lean_dec(v_public_2148_);
return v_res_2149_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_public_elim(lean_object* v_motive_2150_, uint8_t v_t_2151_, lean_object* v_h_2152_, lean_object* v_public_2153_){
_start:
{
lean_inc(v_public_2153_);
return v_public_2153_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_public_elim___boxed(lean_object* v_motive_2154_, lean_object* v_t_2155_, lean_object* v_h_2156_, lean_object* v_public_2157_){
_start:
{
uint8_t v_t_boxed_2158_; lean_object* v_res_2159_; 
v_t_boxed_2158_ = lean_unbox(v_t_2155_);
v_res_2159_ = l_Lean_ModuleUsage_NsVisibility_public_elim(v_motive_2154_, v_t_boxed_2158_, v_h_2156_, v_public_2157_);
lean_dec(v_public_2157_);
return v_res_2159_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqNsVisibility_beq(uint8_t v_x_2160_, uint8_t v_y_2161_){
_start:
{
lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; uint8_t v___x_2166_; 
v___x_2162_ = lean_box(v_x_2160_);
v___x_2163_ = lean_obj_tag_nat(v___x_2162_);
lean_dec(v___x_2162_);
v___x_2164_ = lean_box(v_y_2161_);
v___x_2165_ = lean_obj_tag_nat(v___x_2164_);
lean_dec(v___x_2164_);
v___x_2166_ = lean_nat_dec_eq(v___x_2163_, v___x_2165_);
return v___x_2166_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqNsVisibility_beq___boxed(lean_object* v_x_2167_, lean_object* v_y_2168_){
_start:
{
uint8_t v_x_24__boxed_2169_; uint8_t v_y_25__boxed_2170_; uint8_t v_res_2171_; lean_object* v_r_2172_; 
v_x_24__boxed_2169_ = lean_unbox(v_x_2167_);
v_y_25__boxed_2170_ = lean_unbox(v_y_2168_);
v_res_2171_ = l_Lean_ModuleUsage_instBEqNsVisibility_beq(v_x_24__boxed_2169_, v_y_25__boxed_2170_);
v_r_2172_ = lean_box(v_res_2171_);
return v_r_2172_;
}
}
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableNsVisibility_hash(uint8_t v_x_2175_){
_start:
{
if (v_x_2175_ == 0)
{
uint64_t v___x_2176_; 
v___x_2176_ = 0ULL;
return v___x_2176_;
}
else
{
uint64_t v___x_2177_; 
v___x_2177_ = 1ULL;
return v___x_2177_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableNsVisibility_hash___boxed(lean_object* v_x_2178_){
_start:
{
uint8_t v_x_28__boxed_2179_; uint64_t v_res_2180_; lean_object* v_r_2181_; 
v_x_28__boxed_2179_ = lean_unbox(v_x_2178_);
v_res_2180_ = l_Lean_ModuleUsage_instHashableNsVisibility_hash(v_x_28__boxed_2179_);
v_r_2181_ = lean_box_uint64(v_res_2180_);
return v_r_2181_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_instInhabitedNsVisibility_default(void){
_start:
{
uint8_t v___x_2184_; 
v___x_2184_ = 0;
return v___x_2184_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_instInhabitedNsVisibility(void){
_start:
{
uint8_t v___x_2185_; 
v___x_2185_ = 0;
return v___x_2185_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprNsVisibility_repr(uint8_t v_x_2192_, lean_object* v_prec_2193_){
_start:
{
lean_object* v___y_2195_; lean_object* v___y_2202_; 
if (v_x_2192_ == 0)
{
lean_object* v___x_2208_; uint8_t v___x_2209_; 
v___x_2208_ = lean_unsigned_to_nat(1024u);
v___x_2209_ = lean_nat_dec_le(v___x_2208_, v_prec_2193_);
if (v___x_2209_ == 0)
{
lean_object* v___x_2210_; 
v___x_2210_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_2195_ = v___x_2210_;
goto v___jp_2194_;
}
else
{
lean_object* v___x_2211_; 
v___x_2211_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_2195_ = v___x_2211_;
goto v___jp_2194_;
}
}
else
{
lean_object* v___x_2212_; uint8_t v___x_2213_; 
v___x_2212_ = lean_unsigned_to_nat(1024u);
v___x_2213_ = lean_nat_dec_le(v___x_2212_, v_prec_2193_);
if (v___x_2213_ == 0)
{
lean_object* v___x_2214_; 
v___x_2214_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_2202_ = v___x_2214_;
goto v___jp_2201_;
}
else
{
lean_object* v___x_2215_; 
v___x_2215_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_2202_ = v___x_2215_;
goto v___jp_2201_;
}
}
v___jp_2194_:
{
lean_object* v___x_2196_; lean_object* v___x_2197_; uint8_t v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; 
v___x_2196_ = ((lean_object*)(l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__1));
lean_inc(v___y_2195_);
v___x_2197_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2197_, 0, v___y_2195_);
lean_ctor_set(v___x_2197_, 1, v___x_2196_);
v___x_2198_ = 0;
v___x_2199_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2199_, 0, v___x_2197_);
lean_ctor_set_uint8(v___x_2199_, sizeof(void*)*1, v___x_2198_);
v___x_2200_ = l_Repr_addAppParen(v___x_2199_, v_prec_2193_);
return v___x_2200_;
}
v___jp_2201_:
{
lean_object* v___x_2203_; lean_object* v___x_2204_; uint8_t v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; 
v___x_2203_ = ((lean_object*)(l_Lean_ModuleUsage_instReprNsVisibility_repr___closed__3));
lean_inc(v___y_2202_);
v___x_2204_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2204_, 0, v___y_2202_);
lean_ctor_set(v___x_2204_, 1, v___x_2203_);
v___x_2205_ = 0;
v___x_2206_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2206_, 0, v___x_2204_);
lean_ctor_set_uint8(v___x_2206_, sizeof(void*)*1, v___x_2205_);
v___x_2207_ = l_Repr_addAppParen(v___x_2206_, v_prec_2193_);
return v___x_2207_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprNsVisibility_repr___boxed(lean_object* v_x_2216_, lean_object* v_prec_2217_){
_start:
{
uint8_t v_x_113__boxed_2218_; lean_object* v_res_2219_; 
v_x_113__boxed_2218_ = lean_unbox(v_x_2216_);
v_res_2219_ = l_Lean_ModuleUsage_instReprNsVisibility_repr(v_x_113__boxed_2218_, v_prec_2217_);
lean_dec(v_prec_2217_);
return v_res_2219_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_NsVisibility_tag(uint8_t v_x_2222_){
_start:
{
if (v_x_2222_ == 0)
{
uint8_t v___x_2223_; 
v___x_2223_ = 1;
return v___x_2223_;
}
else
{
uint8_t v___x_2224_; 
v___x_2224_ = 2;
return v___x_2224_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_tag___boxed(lean_object* v_x_2225_){
_start:
{
uint8_t v_x_28__boxed_2226_; uint8_t v_res_2227_; lean_object* v_r_2228_; 
v_x_28__boxed_2226_ = lean_unbox(v_x_2225_);
v_res_2227_ = l_Lean_ModuleUsage_NsVisibility_tag(v_x_28__boxed_2226_);
v_r_2228_ = lean_box(v_res_2227_);
return v_r_2228_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ofTag_x3f(uint8_t v_x_2235_){
_start:
{
uint8_t v___x_2236_; uint8_t v___x_2237_; 
v___x_2236_ = 1;
v___x_2237_ = lean_uint8_dec_eq(v_x_2235_, v___x_2236_);
if (v___x_2237_ == 0)
{
uint8_t v___x_2238_; uint8_t v___x_2239_; 
v___x_2238_ = 2;
v___x_2239_ = lean_uint8_dec_eq(v_x_2235_, v___x_2238_);
if (v___x_2239_ == 0)
{
lean_object* v___x_2240_; 
v___x_2240_ = lean_box(0);
return v___x_2240_;
}
else
{
lean_object* v___x_2241_; 
v___x_2241_ = ((lean_object*)(l_Lean_ModuleUsage_NsVisibility_ofTag_x3f___closed__0));
return v___x_2241_;
}
}
else
{
lean_object* v___x_2242_; 
v___x_2242_ = ((lean_object*)(l_Lean_ModuleUsage_NsVisibility_ofTag_x3f___closed__1));
return v___x_2242_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_NsVisibility_ofTag_x3f___boxed(lean_object* v_x_2243_){
_start:
{
uint8_t v_x_65__boxed_2244_; lean_object* v_res_2245_; 
v_x_65__boxed_2244_ = lean_unbox(v_x_2243_);
v_res_2245_ = l_Lean_ModuleUsage_NsVisibility_ofTag_x3f(v_x_65__boxed_2244_);
return v_res_2245_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__0___redArg(lean_object* v_xs_2246_, lean_object* v_ys_2247_, lean_object* v_x_2248_){
_start:
{
lean_object* v_zero_2249_; uint8_t v_isZero_2250_; 
v_zero_2249_ = lean_unsigned_to_nat(0u);
v_isZero_2250_ = lean_nat_dec_eq(v_x_2248_, v_zero_2249_);
if (v_isZero_2250_ == 1)
{
lean_dec(v_x_2248_);
return v_isZero_2250_;
}
else
{
lean_object* v_one_2251_; lean_object* v_n_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; uint8_t v___x_2255_; 
v_one_2251_ = lean_unsigned_to_nat(1u);
v_n_2252_ = lean_nat_sub(v_x_2248_, v_one_2251_);
lean_dec(v_x_2248_);
v___x_2253_ = lean_array_fget_borrowed(v_xs_2246_, v_n_2252_);
v___x_2254_ = lean_array_fget_borrowed(v_ys_2247_, v_n_2252_);
v___x_2255_ = lean_name_eq(v___x_2253_, v___x_2254_);
if (v___x_2255_ == 0)
{
lean_dec(v_n_2252_);
return v___x_2255_;
}
else
{
v_x_2248_ = v_n_2252_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__0___redArg___boxed(lean_object* v_xs_2257_, lean_object* v_ys_2258_, lean_object* v_x_2259_){
_start:
{
uint8_t v_res_2260_; lean_object* v_r_2261_; 
v_res_2260_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__0___redArg(v_xs_2257_, v_ys_2258_, v_x_2259_);
lean_dec_ref(v_ys_2258_);
lean_dec_ref(v_xs_2257_);
v_r_2261_ = lean_box(v_res_2260_);
return v_r_2261_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__1___redArg(lean_object* v_xs_2262_, lean_object* v_ys_2263_, lean_object* v_x_2264_){
_start:
{
lean_object* v_zero_2265_; uint8_t v_isZero_2266_; 
v_zero_2265_ = lean_unsigned_to_nat(0u);
v_isZero_2266_ = lean_nat_dec_eq(v_x_2264_, v_zero_2265_);
if (v_isZero_2266_ == 1)
{
lean_dec(v_x_2264_);
return v_isZero_2266_;
}
else
{
lean_object* v_one_2267_; lean_object* v_n_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; uint64_t v___x_2271_; uint64_t v___x_2272_; uint8_t v___x_2273_; 
v_one_2267_ = lean_unsigned_to_nat(1u);
v_n_2268_ = lean_nat_sub(v_x_2264_, v_one_2267_);
lean_dec(v_x_2264_);
v___x_2269_ = lean_array_fget_borrowed(v_xs_2262_, v_n_2268_);
v___x_2270_ = lean_array_fget_borrowed(v_ys_2263_, v_n_2268_);
v___x_2271_ = lean_unbox_uint64(v___x_2269_);
v___x_2272_ = lean_unbox_uint64(v___x_2270_);
v___x_2273_ = lean_uint64_dec_eq(v___x_2271_, v___x_2272_);
if (v___x_2273_ == 0)
{
lean_dec(v_n_2268_);
return v___x_2273_;
}
else
{
v_x_2264_ = v_n_2268_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__1___redArg___boxed(lean_object* v_xs_2275_, lean_object* v_ys_2276_, lean_object* v_x_2277_){
_start:
{
uint8_t v_res_2278_; lean_object* v_r_2279_; 
v_res_2278_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__1___redArg(v_xs_2275_, v_ys_2276_, v_x_2277_);
lean_dec_ref(v_ys_2276_);
lean_dec_ref(v_xs_2275_);
v_r_2279_ = lean_box(v_res_2278_);
return v_r_2279_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqQuestion_beq(lean_object* v_x_2280_, lean_object* v_x_2281_){
_start:
{
uint8_t v_kind_2282_; lean_object* v_names_2283_; lean_object* v_words_2284_; uint8_t v_selector_2285_; uint8_t v_field_2286_; uint8_t v_kind_2287_; lean_object* v_names_2288_; lean_object* v_words_2289_; uint8_t v_selector_2290_; uint8_t v_field_2291_; uint8_t v___x_2292_; 
v_kind_2282_ = lean_ctor_get_uint8(v_x_2280_, sizeof(void*)*2);
v_names_2283_ = lean_ctor_get(v_x_2280_, 0);
v_words_2284_ = lean_ctor_get(v_x_2280_, 1);
v_selector_2285_ = lean_ctor_get_uint8(v_x_2280_, sizeof(void*)*2 + 1);
v_field_2286_ = lean_ctor_get_uint8(v_x_2280_, sizeof(void*)*2 + 2);
v_kind_2287_ = lean_ctor_get_uint8(v_x_2281_, sizeof(void*)*2);
v_names_2288_ = lean_ctor_get(v_x_2281_, 0);
v_words_2289_ = lean_ctor_get(v_x_2281_, 1);
v_selector_2290_ = lean_ctor_get_uint8(v_x_2281_, sizeof(void*)*2 + 1);
v_field_2291_ = lean_ctor_get_uint8(v_x_2281_, sizeof(void*)*2 + 2);
v___x_2292_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_2282_, v_kind_2287_);
if (v___x_2292_ == 0)
{
return v___x_2292_;
}
else
{
lean_object* v___x_2293_; lean_object* v___x_2294_; uint8_t v___x_2295_; 
v___x_2293_ = lean_array_get_size(v_names_2283_);
v___x_2294_ = lean_array_get_size(v_names_2288_);
v___x_2295_ = lean_nat_dec_eq(v___x_2293_, v___x_2294_);
if (v___x_2295_ == 0)
{
return v___x_2295_;
}
else
{
uint8_t v___x_2296_; 
v___x_2296_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__0___redArg(v_names_2283_, v_names_2288_, v___x_2293_);
if (v___x_2296_ == 0)
{
return v___x_2296_;
}
else
{
lean_object* v___x_2297_; lean_object* v___x_2298_; uint8_t v___x_2299_; 
v___x_2297_ = lean_array_get_size(v_words_2284_);
v___x_2298_ = lean_array_get_size(v_words_2289_);
v___x_2299_ = lean_nat_dec_eq(v___x_2297_, v___x_2298_);
if (v___x_2299_ == 0)
{
return v___x_2299_;
}
else
{
uint8_t v___x_2300_; 
v___x_2300_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__1___redArg(v_words_2284_, v_words_2289_, v___x_2297_);
if (v___x_2300_ == 0)
{
return v___x_2300_;
}
else
{
uint8_t v___x_2301_; 
v___x_2301_ = l_Lean_ModuleUsage_instBEqSelector_beq(v_selector_2285_, v_selector_2290_);
if (v___x_2301_ == 0)
{
return v___x_2301_;
}
else
{
uint8_t v___x_2302_; 
v___x_2302_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_2286_, v_field_2291_);
return v___x_2302_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqQuestion_beq___boxed(lean_object* v_x_2303_, lean_object* v_x_2304_){
_start:
{
uint8_t v_res_2305_; lean_object* v_r_2306_; 
v_res_2305_ = l_Lean_ModuleUsage_instBEqQuestion_beq(v_x_2303_, v_x_2304_);
lean_dec_ref(v_x_2304_);
lean_dec_ref(v_x_2303_);
v_r_2306_ = lean_box(v_res_2305_);
return v_r_2306_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__0(lean_object* v_xs_2307_, lean_object* v_ys_2308_, lean_object* v_hsz_2309_, lean_object* v_x_2310_, lean_object* v_x_2311_){
_start:
{
uint8_t v___x_2312_; 
v___x_2312_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__0___redArg(v_xs_2307_, v_ys_2308_, v_x_2310_);
return v___x_2312_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__0___boxed(lean_object* v_xs_2313_, lean_object* v_ys_2314_, lean_object* v_hsz_2315_, lean_object* v_x_2316_, lean_object* v_x_2317_){
_start:
{
uint8_t v_res_2318_; lean_object* v_r_2319_; 
v_res_2318_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__0(v_xs_2313_, v_ys_2314_, v_hsz_2315_, v_x_2316_, v_x_2317_);
lean_dec_ref(v_ys_2314_);
lean_dec_ref(v_xs_2313_);
v_r_2319_ = lean_box(v_res_2318_);
return v_r_2319_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__1(lean_object* v_xs_2320_, lean_object* v_ys_2321_, lean_object* v_hsz_2322_, lean_object* v_x_2323_, lean_object* v_x_2324_){
_start:
{
uint8_t v___x_2325_; 
v___x_2325_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__1___redArg(v_xs_2320_, v_ys_2321_, v_x_2323_);
return v___x_2325_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__1___boxed(lean_object* v_xs_2326_, lean_object* v_ys_2327_, lean_object* v_hsz_2328_, lean_object* v_x_2329_, lean_object* v_x_2330_){
_start:
{
uint8_t v_res_2331_; lean_object* v_r_2332_; 
v_res_2331_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqQuestion_beq_spec__1(v_xs_2326_, v_ys_2327_, v_hsz_2328_, v_x_2329_, v_x_2330_);
lean_dec_ref(v_ys_2327_);
lean_dec_ref(v_xs_2326_);
v_r_2332_ = lean_box(v_res_2331_);
return v_r_2332_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_instHashableQuestion_hash_spec__0(lean_object* v_as_2335_, size_t v_i_2336_, size_t v_stop_2337_, uint64_t v_b_2338_){
_start:
{
uint8_t v___x_2339_; 
v___x_2339_ = lean_usize_dec_eq(v_i_2336_, v_stop_2337_);
if (v___x_2339_ == 0)
{
lean_object* v___x_2340_; uint64_t v___x_2341_; uint64_t v___x_2342_; size_t v___x_2343_; size_t v___x_2344_; 
v___x_2340_ = lean_array_uget_borrowed(v_as_2335_, v_i_2336_);
v___x_2341_ = lean_unbox_uint64(v___x_2340_);
v___x_2342_ = lean_uint64_mix_hash(v_b_2338_, v___x_2341_);
v___x_2343_ = ((size_t)1ULL);
v___x_2344_ = lean_usize_add(v_i_2336_, v___x_2343_);
v_i_2336_ = v___x_2344_;
v_b_2338_ = v___x_2342_;
goto _start;
}
else
{
return v_b_2338_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_instHashableQuestion_hash_spec__0___boxed(lean_object* v_as_2346_, lean_object* v_i_2347_, lean_object* v_stop_2348_, lean_object* v_b_2349_){
_start:
{
size_t v_i_boxed_2350_; size_t v_stop_boxed_2351_; uint64_t v_b_boxed_2352_; uint64_t v_res_2353_; lean_object* v_r_2354_; 
v_i_boxed_2350_ = lean_unbox_usize(v_i_2347_);
lean_dec(v_i_2347_);
v_stop_boxed_2351_ = lean_unbox_usize(v_stop_2348_);
lean_dec(v_stop_2348_);
v_b_boxed_2352_ = lean_unbox_uint64(v_b_2349_);
lean_dec_ref(v_b_2349_);
v_res_2353_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_instHashableQuestion_hash_spec__0(v_as_2346_, v_i_boxed_2350_, v_stop_boxed_2351_, v_b_boxed_2352_);
lean_dec_ref(v_as_2346_);
v_r_2354_ = lean_box_uint64(v_res_2353_);
return v_r_2354_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_instHashableQuestion_hash_spec__1(lean_object* v_as_2355_, size_t v_i_2356_, size_t v_stop_2357_, uint64_t v_b_2358_){
_start:
{
uint64_t v___y_2360_; uint8_t v___x_2365_; 
v___x_2365_ = lean_usize_dec_eq(v_i_2356_, v_stop_2357_);
if (v___x_2365_ == 0)
{
lean_object* v___x_2366_; 
v___x_2366_ = lean_array_uget_borrowed(v_as_2355_, v_i_2356_);
if (lean_obj_tag(v___x_2366_) == 0)
{
uint64_t v___x_2367_; 
v___x_2367_ = 1723ULL;
v___y_2360_ = v___x_2367_;
goto v___jp_2359_;
}
else
{
uint64_t v_hash_2368_; 
v_hash_2368_ = lean_ctor_get_uint64(v___x_2366_, sizeof(void*)*2);
v___y_2360_ = v_hash_2368_;
goto v___jp_2359_;
}
}
else
{
return v_b_2358_;
}
v___jp_2359_:
{
uint64_t v___x_2361_; size_t v___x_2362_; size_t v___x_2363_; 
v___x_2361_ = lean_uint64_mix_hash(v_b_2358_, v___y_2360_);
v___x_2362_ = ((size_t)1ULL);
v___x_2363_ = lean_usize_add(v_i_2356_, v___x_2362_);
v_i_2356_ = v___x_2363_;
v_b_2358_ = v___x_2361_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_instHashableQuestion_hash_spec__1___boxed(lean_object* v_as_2369_, lean_object* v_i_2370_, lean_object* v_stop_2371_, lean_object* v_b_2372_){
_start:
{
size_t v_i_boxed_2373_; size_t v_stop_boxed_2374_; uint64_t v_b_boxed_2375_; uint64_t v_res_2376_; lean_object* v_r_2377_; 
v_i_boxed_2373_ = lean_unbox_usize(v_i_2370_);
lean_dec(v_i_2370_);
v_stop_boxed_2374_ = lean_unbox_usize(v_stop_2371_);
lean_dec(v_stop_2371_);
v_b_boxed_2375_ = lean_unbox_uint64(v_b_2372_);
lean_dec_ref(v_b_2372_);
v_res_2376_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_instHashableQuestion_hash_spec__1(v_as_2369_, v_i_boxed_2373_, v_stop_boxed_2374_, v_b_boxed_2375_);
lean_dec_ref(v_as_2369_);
v_r_2377_ = lean_box_uint64(v_res_2376_);
return v_r_2377_;
}
}
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableQuestion_hash(lean_object* v_x_2378_){
_start:
{
uint8_t v_kind_2379_; lean_object* v_names_2380_; lean_object* v_words_2381_; uint8_t v_selector_2382_; uint8_t v_field_2383_; uint64_t v___y_2385_; uint64_t v___y_2386_; uint64_t v___x_2392_; uint64_t v___x_2393_; uint64_t v___x_2394_; uint64_t v___y_2396_; uint64_t v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; uint8_t v___x_2408_; 
v_kind_2379_ = lean_ctor_get_uint8(v_x_2378_, sizeof(void*)*2);
v_names_2380_ = lean_ctor_get(v_x_2378_, 0);
v_words_2381_ = lean_ctor_get(v_x_2378_, 1);
v_selector_2382_ = lean_ctor_get_uint8(v_x_2378_, sizeof(void*)*2 + 1);
v_field_2383_ = lean_ctor_get_uint8(v_x_2378_, sizeof(void*)*2 + 2);
v___x_2392_ = 0ULL;
v___x_2393_ = l_Lean_ModuleUsage_instHashableQKind_hash(v_kind_2379_);
v___x_2394_ = lean_uint64_mix_hash(v___x_2392_, v___x_2393_);
v___x_2405_ = 7ULL;
v___x_2406_ = lean_unsigned_to_nat(0u);
v___x_2407_ = lean_array_get_size(v_names_2380_);
v___x_2408_ = lean_nat_dec_lt(v___x_2406_, v___x_2407_);
if (v___x_2408_ == 0)
{
v___y_2396_ = v___x_2405_;
goto v___jp_2395_;
}
else
{
size_t v___x_2409_; size_t v___x_2410_; uint64_t v___x_2411_; 
v___x_2409_ = ((size_t)0ULL);
v___x_2410_ = lean_usize_of_nat(v___x_2407_);
v___x_2411_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_instHashableQuestion_hash_spec__1(v_names_2380_, v___x_2409_, v___x_2410_, v___x_2405_);
v___y_2396_ = v___x_2411_;
goto v___jp_2395_;
}
v___jp_2384_:
{
uint64_t v___x_2387_; uint64_t v___x_2388_; uint64_t v___x_2389_; uint64_t v___x_2390_; uint64_t v___x_2391_; 
v___x_2387_ = lean_uint64_mix_hash(v___y_2385_, v___y_2386_);
v___x_2388_ = l_Lean_ModuleUsage_instHashableSelector_hash(v_selector_2382_);
v___x_2389_ = lean_uint64_mix_hash(v___x_2387_, v___x_2388_);
v___x_2390_ = l_Lean_ModuleUsage_instHashableField_hash(v_field_2383_);
v___x_2391_ = lean_uint64_mix_hash(v___x_2389_, v___x_2390_);
return v___x_2391_;
}
v___jp_2395_:
{
uint64_t v___x_2397_; uint64_t v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; uint8_t v___x_2401_; 
v___x_2397_ = lean_uint64_mix_hash(v___x_2394_, v___y_2396_);
v___x_2398_ = 7ULL;
v___x_2399_ = lean_unsigned_to_nat(0u);
v___x_2400_ = lean_array_get_size(v_words_2381_);
v___x_2401_ = lean_nat_dec_lt(v___x_2399_, v___x_2400_);
if (v___x_2401_ == 0)
{
v___y_2385_ = v___x_2397_;
v___y_2386_ = v___x_2398_;
goto v___jp_2384_;
}
else
{
size_t v___x_2402_; size_t v___x_2403_; uint64_t v___x_2404_; 
v___x_2402_ = ((size_t)0ULL);
v___x_2403_ = lean_usize_of_nat(v___x_2400_);
v___x_2404_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_instHashableQuestion_hash_spec__0(v_words_2381_, v___x_2402_, v___x_2403_, v___x_2398_);
v___y_2385_ = v___x_2397_;
v___y_2386_ = v___x_2404_;
goto v___jp_2384_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableQuestion_hash___boxed(lean_object* v_x_2412_){
_start:
{
uint64_t v_res_2413_; lean_object* v_r_2414_; 
v_res_2413_ = l_Lean_ModuleUsage_instHashableQuestion_hash(v_x_2412_);
lean_dec_ref(v_x_2412_);
v_r_2414_ = lean_box_uint64(v_res_2413_);
return v_r_2414_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__2(lean_object* v_a_2426_){
_start:
{
lean_object* v___x_2427_; 
v___x_2427_ = lean_nat_to_int(v_a_2426_);
return v___x_2427_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0_spec__0_spec__2_spec__4(lean_object* v_x_2428_, lean_object* v_x_2429_, lean_object* v_x_2430_){
_start:
{
if (lean_obj_tag(v_x_2430_) == 0)
{
lean_dec(v_x_2428_);
return v_x_2429_;
}
else
{
lean_object* v_head_2431_; lean_object* v_tail_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2443_; 
v_head_2431_ = lean_ctor_get(v_x_2430_, 0);
v_tail_2432_ = lean_ctor_get(v_x_2430_, 1);
v_isSharedCheck_2443_ = !lean_is_exclusive(v_x_2430_);
if (v_isSharedCheck_2443_ == 0)
{
v___x_2434_ = v_x_2430_;
v_isShared_2435_ = v_isSharedCheck_2443_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_tail_2432_);
lean_inc(v_head_2431_);
lean_dec(v_x_2430_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2443_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
lean_object* v___x_2437_; 
lean_inc(v_x_2428_);
if (v_isShared_2435_ == 0)
{
lean_ctor_set_tag(v___x_2434_, 5);
lean_ctor_set(v___x_2434_, 1, v_x_2428_);
lean_ctor_set(v___x_2434_, 0, v_x_2429_);
v___x_2437_ = v___x_2434_;
goto v_reusejp_2436_;
}
else
{
lean_object* v_reuseFailAlloc_2442_; 
v_reuseFailAlloc_2442_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2442_, 0, v_x_2429_);
lean_ctor_set(v_reuseFailAlloc_2442_, 1, v_x_2428_);
v___x_2437_ = v_reuseFailAlloc_2442_;
goto v_reusejp_2436_;
}
v_reusejp_2436_:
{
lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; 
v___x_2438_ = lean_unsigned_to_nat(0u);
v___x_2439_ = l_Lean_Name_reprPrec(v_head_2431_, v___x_2438_);
v___x_2440_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2440_, 0, v___x_2437_);
lean_ctor_set(v___x_2440_, 1, v___x_2439_);
v_x_2429_ = v___x_2440_;
v_x_2430_ = v_tail_2432_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0_spec__0_spec__2(lean_object* v_x_2444_, lean_object* v_x_2445_, lean_object* v_x_2446_){
_start:
{
if (lean_obj_tag(v_x_2446_) == 0)
{
lean_dec(v_x_2444_);
return v_x_2445_;
}
else
{
lean_object* v_head_2447_; lean_object* v_tail_2448_; lean_object* v___x_2450_; uint8_t v_isShared_2451_; uint8_t v_isSharedCheck_2459_; 
v_head_2447_ = lean_ctor_get(v_x_2446_, 0);
v_tail_2448_ = lean_ctor_get(v_x_2446_, 1);
v_isSharedCheck_2459_ = !lean_is_exclusive(v_x_2446_);
if (v_isSharedCheck_2459_ == 0)
{
v___x_2450_ = v_x_2446_;
v_isShared_2451_ = v_isSharedCheck_2459_;
goto v_resetjp_2449_;
}
else
{
lean_inc(v_tail_2448_);
lean_inc(v_head_2447_);
lean_dec(v_x_2446_);
v___x_2450_ = lean_box(0);
v_isShared_2451_ = v_isSharedCheck_2459_;
goto v_resetjp_2449_;
}
v_resetjp_2449_:
{
lean_object* v___x_2453_; 
lean_inc(v_x_2444_);
if (v_isShared_2451_ == 0)
{
lean_ctor_set_tag(v___x_2450_, 5);
lean_ctor_set(v___x_2450_, 1, v_x_2444_);
lean_ctor_set(v___x_2450_, 0, v_x_2445_);
v___x_2453_ = v___x_2450_;
goto v_reusejp_2452_;
}
else
{
lean_object* v_reuseFailAlloc_2458_; 
v_reuseFailAlloc_2458_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2458_, 0, v_x_2445_);
lean_ctor_set(v_reuseFailAlloc_2458_, 1, v_x_2444_);
v___x_2453_ = v_reuseFailAlloc_2458_;
goto v_reusejp_2452_;
}
v_reusejp_2452_:
{
lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; 
v___x_2454_ = lean_unsigned_to_nat(0u);
v___x_2455_ = l_Lean_Name_reprPrec(v_head_2447_, v___x_2454_);
v___x_2456_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2456_, 0, v___x_2453_);
lean_ctor_set(v___x_2456_, 1, v___x_2455_);
v___x_2457_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0_spec__0_spec__2_spec__4(v_x_2444_, v___x_2456_, v_tail_2448_);
return v___x_2457_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0_spec__0___lam__0(lean_object* v___y_2460_){
_start:
{
lean_object* v___x_2461_; lean_object* v___x_2462_; 
v___x_2461_ = lean_unsigned_to_nat(0u);
v___x_2462_ = l_Lean_Name_reprPrec(v___y_2460_, v___x_2461_);
return v___x_2462_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0_spec__0(lean_object* v_x_2463_, lean_object* v_x_2464_){
_start:
{
if (lean_obj_tag(v_x_2463_) == 0)
{
lean_object* v___x_2465_; 
lean_dec(v_x_2464_);
v___x_2465_ = lean_box(0);
return v___x_2465_;
}
else
{
lean_object* v_tail_2466_; 
v_tail_2466_ = lean_ctor_get(v_x_2463_, 1);
if (lean_obj_tag(v_tail_2466_) == 0)
{
lean_object* v_head_2467_; lean_object* v___x_2468_; 
lean_dec(v_x_2464_);
v_head_2467_ = lean_ctor_get(v_x_2463_, 0);
lean_inc(v_head_2467_);
lean_dec_ref_known(v_x_2463_, 2);
v___x_2468_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0_spec__0___lam__0(v_head_2467_);
return v___x_2468_;
}
else
{
lean_object* v_head_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; 
lean_inc(v_tail_2466_);
v_head_2469_ = lean_ctor_get(v_x_2463_, 0);
lean_inc(v_head_2469_);
lean_dec_ref_known(v_x_2463_, 2);
v___x_2470_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0_spec__0___lam__0(v_head_2469_);
v___x_2471_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0_spec__0_spec__2(v_x_2464_, v___x_2470_, v_tail_2466_);
return v___x_2471_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__5(void){
_start:
{
lean_object* v___x_2480_; lean_object* v___x_2481_; 
v___x_2480_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__0));
v___x_2481_ = lean_string_length(v___x_2480_);
return v___x_2481_;
}
}
static lean_object* _init_l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__6(void){
_start:
{
lean_object* v___x_2482_; lean_object* v___x_2483_; 
v___x_2482_ = lean_obj_once(&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__5, &l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__5_once, _init_l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__5);
v___x_2483_ = lean_nat_to_int(v___x_2482_);
return v___x_2483_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0(lean_object* v_xs_2491_){
_start:
{
lean_object* v___x_2492_; lean_object* v___x_2493_; uint8_t v___x_2494_; 
v___x_2492_ = lean_array_get_size(v_xs_2491_);
v___x_2493_ = lean_unsigned_to_nat(0u);
v___x_2494_ = lean_nat_dec_eq(v___x_2492_, v___x_2493_);
if (v___x_2494_ == 0)
{
lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; 
v___x_2495_ = lean_array_to_list(v_xs_2491_);
v___x_2496_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__3));
v___x_2497_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0_spec__0(v___x_2495_, v___x_2496_);
v___x_2498_ = lean_obj_once(&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__6, &l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__6_once, _init_l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__6);
v___x_2499_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__7));
v___x_2500_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2500_, 0, v___x_2499_);
lean_ctor_set(v___x_2500_, 1, v___x_2497_);
v___x_2501_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__8));
v___x_2502_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2502_, 0, v___x_2500_);
lean_ctor_set(v___x_2502_, 1, v___x_2501_);
v___x_2503_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2503_, 0, v___x_2498_);
lean_ctor_set(v___x_2503_, 1, v___x_2502_);
v___x_2504_ = l_Std_Format_fill(v___x_2503_);
return v___x_2504_;
}
else
{
lean_object* v___x_2505_; 
lean_dec_ref(v_xs_2491_);
v___x_2505_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__10));
return v___x_2505_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2_spec__5_spec__7(lean_object* v_x_2506_, lean_object* v_x_2507_, lean_object* v_x_2508_){
_start:
{
if (lean_obj_tag(v_x_2508_) == 0)
{
lean_dec(v_x_2506_);
return v_x_2507_;
}
else
{
lean_object* v_head_2509_; lean_object* v_tail_2510_; lean_object* v___x_2512_; uint8_t v_isShared_2513_; uint8_t v_isSharedCheck_2523_; 
v_head_2509_ = lean_ctor_get(v_x_2508_, 0);
v_tail_2510_ = lean_ctor_get(v_x_2508_, 1);
v_isSharedCheck_2523_ = !lean_is_exclusive(v_x_2508_);
if (v_isSharedCheck_2523_ == 0)
{
v___x_2512_ = v_x_2508_;
v_isShared_2513_ = v_isSharedCheck_2523_;
goto v_resetjp_2511_;
}
else
{
lean_inc(v_tail_2510_);
lean_inc(v_head_2509_);
lean_dec(v_x_2508_);
v___x_2512_ = lean_box(0);
v_isShared_2513_ = v_isSharedCheck_2523_;
goto v_resetjp_2511_;
}
v_resetjp_2511_:
{
lean_object* v___x_2515_; 
lean_inc(v_x_2506_);
if (v_isShared_2513_ == 0)
{
lean_ctor_set_tag(v___x_2512_, 5);
lean_ctor_set(v___x_2512_, 1, v_x_2506_);
lean_ctor_set(v___x_2512_, 0, v_x_2507_);
v___x_2515_ = v___x_2512_;
goto v_reusejp_2514_;
}
else
{
lean_object* v_reuseFailAlloc_2522_; 
v_reuseFailAlloc_2522_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2522_, 0, v_x_2507_);
lean_ctor_set(v_reuseFailAlloc_2522_, 1, v_x_2506_);
v___x_2515_ = v_reuseFailAlloc_2522_;
goto v_reusejp_2514_;
}
v_reusejp_2514_:
{
uint64_t v___x_2516_; lean_object* v___x_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; 
v___x_2516_ = lean_unbox_uint64(v_head_2509_);
lean_dec(v_head_2509_);
v___x_2517_ = lean_uint64_to_nat(v___x_2516_);
v___x_2518_ = l_Nat_reprFast(v___x_2517_);
v___x_2519_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2519_, 0, v___x_2518_);
v___x_2520_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2520_, 0, v___x_2515_);
lean_ctor_set(v___x_2520_, 1, v___x_2519_);
v_x_2507_ = v___x_2520_;
v_x_2508_ = v_tail_2510_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2_spec__5(lean_object* v_x_2524_, lean_object* v_x_2525_, lean_object* v_x_2526_){
_start:
{
if (lean_obj_tag(v_x_2526_) == 0)
{
lean_dec(v_x_2524_);
return v_x_2525_;
}
else
{
lean_object* v_head_2527_; lean_object* v_tail_2528_; lean_object* v___x_2530_; uint8_t v_isShared_2531_; uint8_t v_isSharedCheck_2541_; 
v_head_2527_ = lean_ctor_get(v_x_2526_, 0);
v_tail_2528_ = lean_ctor_get(v_x_2526_, 1);
v_isSharedCheck_2541_ = !lean_is_exclusive(v_x_2526_);
if (v_isSharedCheck_2541_ == 0)
{
v___x_2530_ = v_x_2526_;
v_isShared_2531_ = v_isSharedCheck_2541_;
goto v_resetjp_2529_;
}
else
{
lean_inc(v_tail_2528_);
lean_inc(v_head_2527_);
lean_dec(v_x_2526_);
v___x_2530_ = lean_box(0);
v_isShared_2531_ = v_isSharedCheck_2541_;
goto v_resetjp_2529_;
}
v_resetjp_2529_:
{
lean_object* v___x_2533_; 
lean_inc(v_x_2524_);
if (v_isShared_2531_ == 0)
{
lean_ctor_set_tag(v___x_2530_, 5);
lean_ctor_set(v___x_2530_, 1, v_x_2524_);
lean_ctor_set(v___x_2530_, 0, v_x_2525_);
v___x_2533_ = v___x_2530_;
goto v_reusejp_2532_;
}
else
{
lean_object* v_reuseFailAlloc_2540_; 
v_reuseFailAlloc_2540_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2540_, 0, v_x_2525_);
lean_ctor_set(v_reuseFailAlloc_2540_, 1, v_x_2524_);
v___x_2533_ = v_reuseFailAlloc_2540_;
goto v_reusejp_2532_;
}
v_reusejp_2532_:
{
uint64_t v___x_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; 
v___x_2534_ = lean_unbox_uint64(v_head_2527_);
lean_dec(v_head_2527_);
v___x_2535_ = lean_uint64_to_nat(v___x_2534_);
v___x_2536_ = l_Nat_reprFast(v___x_2535_);
v___x_2537_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2537_, 0, v___x_2536_);
v___x_2538_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2538_, 0, v___x_2533_);
lean_ctor_set(v___x_2538_, 1, v___x_2537_);
v___x_2539_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2_spec__5_spec__7(v_x_2524_, v___x_2538_, v_tail_2528_);
return v___x_2539_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2___lam__0(uint64_t v___y_2542_){
_start:
{
lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v___x_2545_; 
v___x_2543_ = lean_uint64_to_nat(v___y_2542_);
v___x_2544_ = l_Nat_reprFast(v___x_2543_);
v___x_2545_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2545_, 0, v___x_2544_);
return v___x_2545_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2___lam__0___boxed(lean_object* v___y_2546_){
_start:
{
uint64_t v___y_928__boxed_2547_; lean_object* v_res_2548_; 
v___y_928__boxed_2547_ = lean_unbox_uint64(v___y_2546_);
lean_dec_ref(v___y_2546_);
v_res_2548_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2___lam__0(v___y_928__boxed_2547_);
return v_res_2548_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2(lean_object* v_x_2549_, lean_object* v_x_2550_){
_start:
{
if (lean_obj_tag(v_x_2549_) == 0)
{
lean_object* v___x_2551_; 
lean_dec(v_x_2550_);
v___x_2551_ = lean_box(0);
return v___x_2551_;
}
else
{
lean_object* v_tail_2552_; 
v_tail_2552_ = lean_ctor_get(v_x_2549_, 1);
if (lean_obj_tag(v_tail_2552_) == 0)
{
lean_object* v_head_2553_; uint64_t v___x_2554_; lean_object* v___x_2555_; 
lean_dec(v_x_2550_);
v_head_2553_ = lean_ctor_get(v_x_2549_, 0);
lean_inc(v_head_2553_);
lean_dec_ref_known(v_x_2549_, 2);
v___x_2554_ = lean_unbox_uint64(v_head_2553_);
lean_dec(v_head_2553_);
v___x_2555_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2___lam__0(v___x_2554_);
return v___x_2555_;
}
else
{
lean_object* v_head_2556_; uint64_t v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; 
lean_inc(v_tail_2552_);
v_head_2556_ = lean_ctor_get(v_x_2549_, 0);
lean_inc(v_head_2556_);
lean_dec_ref_known(v_x_2549_, 2);
v___x_2557_ = lean_unbox_uint64(v_head_2556_);
lean_dec(v_head_2556_);
v___x_2558_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2___lam__0(v___x_2557_);
v___x_2559_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2_spec__5(v_x_2550_, v___x_2558_, v_tail_2552_);
return v___x_2559_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1(lean_object* v_xs_2560_){
_start:
{
lean_object* v___x_2561_; lean_object* v___x_2562_; uint8_t v___x_2563_; 
v___x_2561_ = lean_array_get_size(v_xs_2560_);
v___x_2562_ = lean_unsigned_to_nat(0u);
v___x_2563_ = lean_nat_dec_eq(v___x_2561_, v___x_2562_);
if (v___x_2563_ == 0)
{
lean_object* v___x_2564_; lean_object* v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; 
v___x_2564_ = lean_array_to_list(v_xs_2560_);
v___x_2565_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__3));
v___x_2566_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1_spec__2(v___x_2564_, v___x_2565_);
v___x_2567_ = lean_obj_once(&l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__6, &l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__6_once, _init_l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__6);
v___x_2568_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__7));
v___x_2569_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2569_, 0, v___x_2568_);
lean_ctor_set(v___x_2569_, 1, v___x_2566_);
v___x_2570_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__8));
v___x_2571_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2571_, 0, v___x_2569_);
lean_ctor_set(v___x_2571_, 1, v___x_2570_);
v___x_2572_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2572_, 0, v___x_2567_);
lean_ctor_set(v___x_2572_, 1, v___x_2571_);
v___x_2573_ = l_Std_Format_fill(v___x_2572_);
return v___x_2573_;
}
else
{
lean_object* v___x_2574_; 
lean_dec_ref(v_xs_2560_);
v___x_2574_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__10));
return v___x_2574_;
}
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_2588_; lean_object* v___x_2589_; 
v___x_2588_ = lean_unsigned_to_nat(8u);
v___x_2589_ = lean_nat_to_int(v___x_2588_);
return v___x_2589_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_2593_; lean_object* v___x_2594_; 
v___x_2593_ = lean_unsigned_to_nat(9u);
v___x_2594_ = lean_nat_to_int(v___x_2593_);
return v___x_2594_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_2601_; lean_object* v___x_2602_; 
v___x_2601_ = lean_unsigned_to_nat(12u);
v___x_2602_ = lean_nat_to_int(v___x_2601_);
return v___x_2602_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__19(void){
_start:
{
lean_object* v___x_2607_; lean_object* v___x_2608_; 
v___x_2607_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__0));
v___x_2608_ = lean_string_length(v___x_2607_);
return v___x_2608_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__20(void){
_start:
{
lean_object* v___x_2609_; lean_object* v___x_2610_; 
v___x_2609_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__19, &l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__19_once, _init_l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__19);
v___x_2610_ = lean_nat_to_int(v___x_2609_);
return v___x_2610_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___redArg(lean_object* v_x_2615_){
_start:
{
uint8_t v_kind_2616_; lean_object* v_names_2617_; lean_object* v_words_2618_; uint8_t v_selector_2619_; uint8_t v_field_2620_; lean_object* v___x_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; lean_object* v___x_2625_; lean_object* v___x_2626_; uint8_t v___x_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; lean_object* v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; 
v_kind_2616_ = lean_ctor_get_uint8(v_x_2615_, sizeof(void*)*2);
v_names_2617_ = lean_ctor_get(v_x_2615_, 0);
lean_inc_ref(v_names_2617_);
v_words_2618_ = lean_ctor_get(v_x_2615_, 1);
lean_inc_ref(v_words_2618_);
v_selector_2619_ = lean_ctor_get_uint8(v_x_2615_, sizeof(void*)*2 + 1);
v_field_2620_ = lean_ctor_get_uint8(v_x_2615_, sizeof(void*)*2 + 2);
lean_dec_ref(v_x_2615_);
v___x_2621_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__5));
v___x_2622_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__6));
v___x_2623_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__7, &l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__7_once, _init_l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__7);
v___x_2624_ = lean_unsigned_to_nat(0u);
v___x_2625_ = l_Lean_ModuleUsage_instReprQKind_repr(v_kind_2616_, v___x_2624_);
v___x_2626_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2626_, 0, v___x_2623_);
lean_ctor_set(v___x_2626_, 1, v___x_2625_);
v___x_2627_ = 0;
v___x_2628_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2628_, 0, v___x_2626_);
lean_ctor_set_uint8(v___x_2628_, sizeof(void*)*1, v___x_2627_);
v___x_2629_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2629_, 0, v___x_2622_);
lean_ctor_set(v___x_2629_, 1, v___x_2628_);
v___x_2630_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__2));
v___x_2631_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2631_, 0, v___x_2629_);
lean_ctor_set(v___x_2631_, 1, v___x_2630_);
v___x_2632_ = lean_box(1);
v___x_2633_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2633_, 0, v___x_2631_);
lean_ctor_set(v___x_2633_, 1, v___x_2632_);
v___x_2634_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__9));
v___x_2635_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2635_, 0, v___x_2633_);
lean_ctor_set(v___x_2635_, 1, v___x_2634_);
v___x_2636_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2636_, 0, v___x_2635_);
lean_ctor_set(v___x_2636_, 1, v___x_2621_);
v___x_2637_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__10, &l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__10_once, _init_l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__10);
v___x_2638_ = l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0(v_names_2617_);
v___x_2639_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2639_, 0, v___x_2637_);
lean_ctor_set(v___x_2639_, 1, v___x_2638_);
v___x_2640_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2640_, 0, v___x_2639_);
lean_ctor_set_uint8(v___x_2640_, sizeof(void*)*1, v___x_2627_);
v___x_2641_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2641_, 0, v___x_2636_);
lean_ctor_set(v___x_2641_, 1, v___x_2640_);
v___x_2642_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2642_, 0, v___x_2641_);
lean_ctor_set(v___x_2642_, 1, v___x_2630_);
v___x_2643_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2643_, 0, v___x_2642_);
lean_ctor_set(v___x_2643_, 1, v___x_2632_);
v___x_2644_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__12));
v___x_2645_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2645_, 0, v___x_2643_);
lean_ctor_set(v___x_2645_, 1, v___x_2644_);
v___x_2646_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2646_, 0, v___x_2645_);
lean_ctor_set(v___x_2646_, 1, v___x_2621_);
v___x_2647_ = l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__1(v_words_2618_);
v___x_2648_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2648_, 0, v___x_2637_);
lean_ctor_set(v___x_2648_, 1, v___x_2647_);
v___x_2649_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2649_, 0, v___x_2648_);
lean_ctor_set_uint8(v___x_2649_, sizeof(void*)*1, v___x_2627_);
v___x_2650_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2650_, 0, v___x_2646_);
lean_ctor_set(v___x_2650_, 1, v___x_2649_);
v___x_2651_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2651_, 0, v___x_2650_);
lean_ctor_set(v___x_2651_, 1, v___x_2630_);
v___x_2652_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2652_, 0, v___x_2651_);
lean_ctor_set(v___x_2652_, 1, v___x_2632_);
v___x_2653_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__14));
v___x_2654_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2654_, 0, v___x_2652_);
lean_ctor_set(v___x_2654_, 1, v___x_2653_);
v___x_2655_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2655_, 0, v___x_2654_);
lean_ctor_set(v___x_2655_, 1, v___x_2621_);
v___x_2656_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__15, &l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__15_once, _init_l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__15);
v___x_2657_ = l_Lean_ModuleUsage_instReprSelector_repr(v_selector_2619_, v___x_2624_);
v___x_2658_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2658_, 0, v___x_2656_);
lean_ctor_set(v___x_2658_, 1, v___x_2657_);
v___x_2659_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2659_, 0, v___x_2658_);
lean_ctor_set_uint8(v___x_2659_, sizeof(void*)*1, v___x_2627_);
v___x_2660_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2660_, 0, v___x_2655_);
lean_ctor_set(v___x_2660_, 1, v___x_2659_);
v___x_2661_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2661_, 0, v___x_2660_);
lean_ctor_set(v___x_2661_, 1, v___x_2630_);
v___x_2662_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2662_, 0, v___x_2661_);
lean_ctor_set(v___x_2662_, 1, v___x_2632_);
v___x_2663_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__17));
v___x_2664_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2664_, 0, v___x_2662_);
lean_ctor_set(v___x_2664_, 1, v___x_2663_);
v___x_2665_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2665_, 0, v___x_2664_);
lean_ctor_set(v___x_2665_, 1, v___x_2621_);
v___x_2666_ = l_Lean_ModuleUsage_instReprField_repr(v_field_2620_, v___x_2624_);
v___x_2667_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2667_, 0, v___x_2637_);
lean_ctor_set(v___x_2667_, 1, v___x_2666_);
v___x_2668_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2668_, 0, v___x_2667_);
lean_ctor_set_uint8(v___x_2668_, sizeof(void*)*1, v___x_2627_);
v___x_2669_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2669_, 0, v___x_2665_);
lean_ctor_set(v___x_2669_, 1, v___x_2668_);
v___x_2670_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__20, &l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__20_once, _init_l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__20);
v___x_2671_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__21));
v___x_2672_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2672_, 0, v___x_2671_);
lean_ctor_set(v___x_2672_, 1, v___x_2669_);
v___x_2673_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__22));
v___x_2674_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2674_, 0, v___x_2672_);
lean_ctor_set(v___x_2674_, 1, v___x_2673_);
v___x_2675_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2675_, 0, v___x_2670_);
lean_ctor_set(v___x_2675_, 1, v___x_2674_);
v___x_2676_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2676_, 0, v___x_2675_);
lean_ctor_set_uint8(v___x_2676_, sizeof(void*)*1, v___x_2627_);
return v___x_2676_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprQuestion_repr(lean_object* v_x_2677_, lean_object* v_prec_2678_){
_start:
{
lean_object* v___x_2679_; 
v___x_2679_ = l_Lean_ModuleUsage_instReprQuestion_repr___redArg(v_x_2677_);
return v___x_2679_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprQuestion_repr___boxed(lean_object* v_x_2680_, lean_object* v_prec_2681_){
_start:
{
lean_object* v_res_2682_; 
v_res_2682_ = l_Lean_ModuleUsage_instReprQuestion_repr(v_x_2680_, v_prec_2681_);
lean_dec(v_prec_2681_);
return v_res_2682_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___lam__0(lean_object* v_inst_2685_, lean_object* v_a_2686_, lean_object* v_b_2687_, lean_object* v_cmp_2688_, lean_object* v___x_2689_, lean_object* v___x_2690_, lean_object* v_a_2691_, lean_object* v_x_2692_, lean_object* v___y_2693_){
_start:
{
lean_object* v___x_2694_; lean_object* v___x_2695_; lean_object* v___x_2696_; uint8_t v___x_2697_; 
v___x_2694_ = lean_array_get_borrowed(v_inst_2685_, v_a_2686_, v_a_2691_);
v___x_2695_ = lean_array_get_borrowed(v_inst_2685_, v_b_2687_, v_a_2691_);
lean_inc(v___x_2695_);
lean_inc(v___x_2694_);
v___x_2696_ = lean_apply_2(v_cmp_2688_, v___x_2694_, v___x_2695_);
v___x_2697_ = lean_unbox(v___x_2696_);
if (v___x_2697_ == 1)
{
lean_object* v___x_2698_; 
v___x_2698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2698_, 0, v___x_2689_);
return v___x_2698_;
}
else
{
lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; 
lean_dec_ref(v___x_2689_);
v___x_2699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2699_, 0, v___x_2696_);
v___x_2700_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2700_, 0, v___x_2699_);
lean_ctor_set(v___x_2700_, 1, v___x_2690_);
v___x_2701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2701_, 0, v___x_2700_);
return v___x_2701_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___lam__0___boxed(lean_object* v_inst_2702_, lean_object* v_a_2703_, lean_object* v_b_2704_, lean_object* v_cmp_2705_, lean_object* v___x_2706_, lean_object* v___x_2707_, lean_object* v_a_2708_, lean_object* v_x_2709_, lean_object* v___y_2710_){
_start:
{
lean_object* v_res_2711_; 
v_res_2711_ = l_Lean_ModuleUsage_cmpArrays___redArg___lam__0(v_inst_2702_, v_a_2703_, v_b_2704_, v_cmp_2705_, v___x_2706_, v___x_2707_, v_a_2708_, v_x_2709_, v___y_2710_);
lean_dec_ref(v___y_2710_);
lean_dec(v_a_2708_);
lean_dec_ref(v_b_2704_);
lean_dec_ref(v_a_2703_);
lean_dec(v_inst_2702_);
return v_res_2711_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays___redArg(lean_object* v_inst_2734_, lean_object* v_cmp_2735_, lean_object* v_a_2736_, lean_object* v_b_2737_){
_start:
{
lean_object* v___x_2738_; lean_object* v___x_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___y_2743_; uint8_t v___x_2758_; 
v___x_2738_ = ((lean_object*)(l_Lean_ModuleUsage_cmpArrays___redArg___closed__9));
v___x_2739_ = lean_unsigned_to_nat(0u);
v___x_2740_ = lean_array_get_size(v_a_2736_);
v___x_2741_ = lean_array_get_size(v_b_2737_);
v___x_2758_ = lean_nat_dec_le(v___x_2740_, v___x_2741_);
if (v___x_2758_ == 0)
{
v___y_2743_ = v___x_2741_;
goto v___jp_2742_;
}
else
{
v___y_2743_ = v___x_2740_;
goto v___jp_2742_;
}
v___jp_2742_:
{
lean_object* v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___f_2748_; lean_object* v___x_2749_; lean_object* v_fst_2750_; 
v___x_2744_ = lean_unsigned_to_nat(1u);
v___x_2745_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2745_, 0, v___x_2739_);
lean_ctor_set(v___x_2745_, 1, v___y_2743_);
lean_ctor_set(v___x_2745_, 2, v___x_2744_);
v___x_2746_ = lean_box(0);
v___x_2747_ = ((lean_object*)(l_Lean_ModuleUsage_cmpArrays___redArg___closed__10));
v___f_2748_ = lean_alloc_closure((void*)(l_Lean_ModuleUsage_cmpArrays___redArg___lam__0___boxed), 9, 6);
lean_closure_set(v___f_2748_, 0, v_inst_2734_);
lean_closure_set(v___f_2748_, 1, v_a_2736_);
lean_closure_set(v___f_2748_, 2, v_b_2737_);
lean_closure_set(v___f_2748_, 3, v_cmp_2735_);
lean_closure_set(v___f_2748_, 4, v___x_2747_);
lean_closure_set(v___f_2748_, 5, v___x_2746_);
v___x_2749_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_box(0), lean_box(0), v___x_2738_, v___x_2745_, v___f_2748_, v___x_2747_, v___x_2739_, lean_box(0), lean_box(0));
v_fst_2750_ = lean_ctor_get(v___x_2749_, 0);
lean_inc(v_fst_2750_);
lean_dec(v___x_2749_);
if (lean_obj_tag(v_fst_2750_) == 0)
{
uint8_t v___x_2751_; 
v___x_2751_ = lean_nat_dec_lt(v___x_2740_, v___x_2741_);
if (v___x_2751_ == 0)
{
uint8_t v___x_2752_; 
v___x_2752_ = lean_nat_dec_eq(v___x_2740_, v___x_2741_);
if (v___x_2752_ == 0)
{
uint8_t v___x_2753_; 
v___x_2753_ = 2;
return v___x_2753_;
}
else
{
uint8_t v___x_2754_; 
v___x_2754_ = 1;
return v___x_2754_;
}
}
else
{
uint8_t v___x_2755_; 
v___x_2755_ = 0;
return v___x_2755_;
}
}
else
{
lean_object* v_val_2756_; uint8_t v___x_2757_; 
v_val_2756_ = lean_ctor_get(v_fst_2750_, 0);
lean_inc(v_val_2756_);
lean_dec_ref_known(v_fst_2750_, 1);
v___x_2757_ = lean_unbox(v_val_2756_);
lean_dec(v_val_2756_);
return v___x_2757_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___redArg___boxed(lean_object* v_inst_2759_, lean_object* v_cmp_2760_, lean_object* v_a_2761_, lean_object* v_b_2762_){
_start:
{
uint8_t v_res_2763_; lean_object* v_r_2764_; 
v_res_2763_ = l_Lean_ModuleUsage_cmpArrays___redArg(v_inst_2759_, v_cmp_2760_, v_a_2761_, v_b_2762_);
v_r_2764_ = lean_box(v_res_2763_);
return v_r_2764_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays(lean_object* v_00_u03b1_2765_, lean_object* v_inst_2766_, lean_object* v_cmp_2767_, lean_object* v_a_2768_, lean_object* v_b_2769_){
_start:
{
uint8_t v___x_2770_; 
v___x_2770_ = l_Lean_ModuleUsage_cmpArrays___redArg(v_inst_2766_, v_cmp_2767_, v_a_2768_, v_b_2769_);
return v___x_2770_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___boxed(lean_object* v_00_u03b1_2771_, lean_object* v_inst_2772_, lean_object* v_cmp_2773_, lean_object* v_a_2774_, lean_object* v_b_2775_){
_start:
{
uint8_t v_res_2776_; lean_object* v_r_2777_; 
v_res_2776_ = l_Lean_ModuleUsage_cmpArrays(v_00_u03b1_2771_, v_inst_2772_, v_cmp_2773_, v_a_2774_, v_b_2775_);
v_r_2777_ = lean_box(v_res_2776_);
return v_r_2777_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___redArg(lean_object* v_a_2780_, lean_object* v_b_2781_, uint8_t v___x_2782_, lean_object* v_range_2783_, lean_object* v_b_2784_, lean_object* v_i_2785_){
_start:
{
lean_object* v_stop_2786_; lean_object* v_step_2787_; uint8_t v___x_2788_; 
v_stop_2786_ = lean_ctor_get(v_range_2783_, 1);
v_step_2787_ = lean_ctor_get(v_range_2783_, 2);
v___x_2788_ = lean_nat_dec_lt(v_i_2785_, v_stop_2786_);
if (v___x_2788_ == 0)
{
lean_dec(v_i_2785_);
lean_inc_ref(v_b_2784_);
return v_b_2784_;
}
else
{
lean_object* v___x_2789_; uint8_t v___y_2791_; lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; uint64_t v___x_2799_; uint64_t v___x_2800_; uint8_t v___x_2801_; 
v___x_2789_ = lean_box(0);
v___x_2795_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___redArg___boxed__const__1));
v___x_2796_ = lean_array_get_borrowed(v___x_2795_, v_a_2780_, v_i_2785_);
v___x_2797_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___redArg___boxed__const__1));
v___x_2798_ = lean_array_get_borrowed(v___x_2797_, v_b_2781_, v_i_2785_);
v___x_2799_ = lean_unbox_uint64(v___x_2796_);
v___x_2800_ = lean_unbox_uint64(v___x_2798_);
v___x_2801_ = lean_uint64_dec_lt(v___x_2799_, v___x_2800_);
if (v___x_2801_ == 0)
{
uint64_t v___x_2802_; uint64_t v___x_2803_; uint8_t v___x_2804_; 
v___x_2802_ = lean_unbox_uint64(v___x_2796_);
v___x_2803_ = lean_unbox_uint64(v___x_2798_);
v___x_2804_ = lean_uint64_dec_eq(v___x_2802_, v___x_2803_);
if (v___x_2804_ == 0)
{
uint8_t v___x_2805_; 
lean_dec(v_i_2785_);
v___x_2805_ = 2;
v___y_2791_ = v___x_2805_;
goto v___jp_2790_;
}
else
{
if (v___x_2782_ == 1)
{
lean_object* v___x_2806_; lean_object* v___x_2807_; 
v___x_2806_ = ((lean_object*)(l_Lean_ModuleUsage_cmpArrays___redArg___closed__10));
v___x_2807_ = lean_nat_add(v_i_2785_, v_step_2787_);
lean_dec(v_i_2785_);
v_b_2784_ = v___x_2806_;
v_i_2785_ = v___x_2807_;
goto _start;
}
else
{
lean_dec(v_i_2785_);
v___y_2791_ = v___x_2782_;
goto v___jp_2790_;
}
}
}
else
{
uint8_t v___x_2809_; 
lean_dec(v_i_2785_);
v___x_2809_ = 0;
v___y_2791_ = v___x_2809_;
goto v___jp_2790_;
}
v___jp_2790_:
{
lean_object* v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; 
v___x_2792_ = lean_box(v___y_2791_);
v___x_2793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2793_, 0, v___x_2792_);
v___x_2794_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2794_, 0, v___x_2793_);
lean_ctor_set(v___x_2794_, 1, v___x_2789_);
return v___x_2794_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___redArg___boxed(lean_object* v_a_2810_, lean_object* v_b_2811_, lean_object* v___x_2812_, lean_object* v_range_2813_, lean_object* v_b_2814_, lean_object* v_i_2815_){
_start:
{
uint8_t v___x_957__boxed_2816_; lean_object* v_res_2817_; 
v___x_957__boxed_2816_ = lean_unbox(v___x_2812_);
v_res_2817_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___redArg(v_a_2810_, v_b_2811_, v___x_957__boxed_2816_, v_range_2813_, v_b_2814_, v_i_2815_);
lean_dec_ref(v_b_2814_);
lean_dec_ref(v_range_2813_);
lean_dec_ref(v_b_2811_);
lean_dec_ref(v_a_2810_);
return v_res_2817_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1(uint8_t v___x_2818_, lean_object* v_a_2819_, lean_object* v_b_2820_){
_start:
{
lean_object* v___x_2821_; lean_object* v___x_2822_; lean_object* v___x_2823_; lean_object* v___y_2825_; uint8_t v___x_2838_; 
v___x_2821_ = lean_unsigned_to_nat(0u);
v___x_2822_ = lean_array_get_size(v_a_2819_);
v___x_2823_ = lean_array_get_size(v_b_2820_);
v___x_2838_ = lean_nat_dec_le(v___x_2822_, v___x_2823_);
if (v___x_2838_ == 0)
{
v___y_2825_ = v___x_2823_;
goto v___jp_2824_;
}
else
{
v___y_2825_ = v___x_2822_;
goto v___jp_2824_;
}
v___jp_2824_:
{
lean_object* v___x_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; lean_object* v_fst_2830_; 
v___x_2826_ = lean_unsigned_to_nat(1u);
v___x_2827_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2827_, 0, v___x_2821_);
lean_ctor_set(v___x_2827_, 1, v___y_2825_);
lean_ctor_set(v___x_2827_, 2, v___x_2826_);
v___x_2828_ = ((lean_object*)(l_Lean_ModuleUsage_cmpArrays___redArg___closed__10));
v___x_2829_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___redArg(v_a_2819_, v_b_2820_, v___x_2818_, v___x_2827_, v___x_2828_, v___x_2821_);
lean_dec_ref_known(v___x_2827_, 3);
v_fst_2830_ = lean_ctor_get(v___x_2829_, 0);
lean_inc(v_fst_2830_);
lean_dec_ref(v___x_2829_);
if (lean_obj_tag(v_fst_2830_) == 0)
{
uint8_t v___x_2831_; 
v___x_2831_ = lean_nat_dec_lt(v___x_2822_, v___x_2823_);
if (v___x_2831_ == 0)
{
uint8_t v___x_2832_; 
v___x_2832_ = lean_nat_dec_eq(v___x_2822_, v___x_2823_);
if (v___x_2832_ == 0)
{
uint8_t v___x_2833_; 
v___x_2833_ = 2;
return v___x_2833_;
}
else
{
uint8_t v___x_2834_; 
v___x_2834_ = 1;
return v___x_2834_;
}
}
else
{
uint8_t v___x_2835_; 
v___x_2835_ = 0;
return v___x_2835_;
}
}
else
{
lean_object* v_val_2836_; uint8_t v___x_2837_; 
v_val_2836_ = lean_ctor_get(v_fst_2830_, 0);
lean_inc(v_val_2836_);
lean_dec_ref_known(v_fst_2830_, 1);
v___x_2837_ = lean_unbox(v_val_2836_);
lean_dec(v_val_2836_);
return v___x_2837_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1___boxed(lean_object* v___x_2839_, lean_object* v_a_2840_, lean_object* v_b_2841_){
_start:
{
uint8_t v___x_1015__boxed_2842_; uint8_t v_res_2843_; lean_object* v_r_2844_; 
v___x_1015__boxed_2842_ = lean_unbox(v___x_2839_);
v_res_2843_ = l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1(v___x_1015__boxed_2842_, v_a_2840_, v_b_2841_);
lean_dec_ref(v_b_2841_);
lean_dec_ref(v_a_2840_);
v_r_2844_ = lean_box(v_res_2843_);
return v_r_2844_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0_spec__0___redArg(lean_object* v_a_2845_, lean_object* v_b_2846_, lean_object* v_range_2847_, lean_object* v_b_2848_, lean_object* v_i_2849_){
_start:
{
lean_object* v_stop_2850_; lean_object* v_step_2851_; uint8_t v___x_2852_; 
v_stop_2850_ = lean_ctor_get(v_range_2847_, 1);
v_step_2851_ = lean_ctor_get(v_range_2847_, 2);
v___x_2852_ = lean_nat_dec_lt(v_i_2849_, v_stop_2850_);
if (v___x_2852_ == 0)
{
lean_dec(v_i_2849_);
lean_inc_ref(v_b_2848_);
return v_b_2848_;
}
else
{
lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; uint8_t v___x_2857_; 
v___x_2853_ = lean_box(0);
v___x_2854_ = lean_box(0);
v___x_2855_ = lean_array_get_borrowed(v___x_2853_, v_a_2845_, v_i_2849_);
v___x_2856_ = lean_array_get_borrowed(v___x_2853_, v_b_2846_, v_i_2849_);
v___x_2857_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v___x_2855_, v___x_2856_);
if (v___x_2857_ == 1)
{
lean_object* v___x_2858_; lean_object* v___x_2859_; 
v___x_2858_ = ((lean_object*)(l_Lean_ModuleUsage_cmpArrays___redArg___closed__10));
v___x_2859_ = lean_nat_add(v_i_2849_, v_step_2851_);
lean_dec(v_i_2849_);
v_b_2848_ = v___x_2858_;
v_i_2849_ = v___x_2859_;
goto _start;
}
else
{
lean_object* v___x_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; 
lean_dec(v_i_2849_);
v___x_2861_ = lean_box(v___x_2857_);
v___x_2862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2862_, 0, v___x_2861_);
v___x_2863_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2863_, 0, v___x_2862_);
lean_ctor_set(v___x_2863_, 1, v___x_2854_);
return v___x_2863_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0_spec__0___redArg___boxed(lean_object* v_a_2864_, lean_object* v_b_2865_, lean_object* v_range_2866_, lean_object* v_b_2867_, lean_object* v_i_2868_){
_start:
{
lean_object* v_res_2869_; 
v_res_2869_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0_spec__0___redArg(v_a_2864_, v_b_2865_, v_range_2866_, v_b_2867_, v_i_2868_);
lean_dec_ref(v_b_2867_);
lean_dec_ref(v_range_2866_);
lean_dec_ref(v_b_2865_);
lean_dec_ref(v_a_2864_);
return v_res_2869_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0(lean_object* v_a_2870_, lean_object* v_b_2871_){
_start:
{
lean_object* v___x_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; lean_object* v___y_2876_; uint8_t v___x_2889_; 
v___x_2872_ = lean_unsigned_to_nat(0u);
v___x_2873_ = lean_array_get_size(v_a_2870_);
v___x_2874_ = lean_array_get_size(v_b_2871_);
v___x_2889_ = lean_nat_dec_le(v___x_2873_, v___x_2874_);
if (v___x_2889_ == 0)
{
v___y_2876_ = v___x_2874_;
goto v___jp_2875_;
}
else
{
v___y_2876_ = v___x_2873_;
goto v___jp_2875_;
}
v___jp_2875_:
{
lean_object* v___x_2877_; lean_object* v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; lean_object* v_fst_2881_; 
v___x_2877_ = lean_unsigned_to_nat(1u);
v___x_2878_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2878_, 0, v___x_2872_);
lean_ctor_set(v___x_2878_, 1, v___y_2876_);
lean_ctor_set(v___x_2878_, 2, v___x_2877_);
v___x_2879_ = ((lean_object*)(l_Lean_ModuleUsage_cmpArrays___redArg___closed__10));
v___x_2880_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0_spec__0___redArg(v_a_2870_, v_b_2871_, v___x_2878_, v___x_2879_, v___x_2872_);
lean_dec_ref_known(v___x_2878_, 3);
v_fst_2881_ = lean_ctor_get(v___x_2880_, 0);
lean_inc(v_fst_2881_);
lean_dec_ref(v___x_2880_);
if (lean_obj_tag(v_fst_2881_) == 0)
{
uint8_t v___x_2882_; 
v___x_2882_ = lean_nat_dec_lt(v___x_2873_, v___x_2874_);
if (v___x_2882_ == 0)
{
uint8_t v___x_2883_; 
v___x_2883_ = lean_nat_dec_eq(v___x_2873_, v___x_2874_);
if (v___x_2883_ == 0)
{
uint8_t v___x_2884_; 
v___x_2884_ = 2;
return v___x_2884_;
}
else
{
uint8_t v___x_2885_; 
v___x_2885_ = 1;
return v___x_2885_;
}
}
else
{
uint8_t v___x_2886_; 
v___x_2886_ = 0;
return v___x_2886_;
}
}
else
{
lean_object* v_val_2887_; uint8_t v___x_2888_; 
v_val_2887_ = lean_ctor_get(v_fst_2881_, 0);
lean_inc(v_val_2887_);
lean_dec_ref_known(v_fst_2881_, 1);
v___x_2888_ = lean_unbox(v_val_2887_);
lean_dec(v_val_2887_);
return v___x_2888_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0___boxed(lean_object* v_a_2890_, lean_object* v_b_2891_){
_start:
{
uint8_t v_res_2892_; lean_object* v_r_2893_; 
v_res_2892_ = l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0(v_a_2890_, v_b_2891_);
lean_dec_ref(v_b_2891_);
lean_dec_ref(v_a_2890_);
v_r_2893_ = lean_box(v_res_2892_);
return v_r_2893_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Question_cmp(lean_object* v_a_2894_, lean_object* v_b_2895_){
_start:
{
uint8_t v_kind_2896_; lean_object* v_names_2897_; lean_object* v_words_2898_; uint8_t v_selector_2899_; uint8_t v_field_2900_; uint8_t v_kind_2901_; lean_object* v_names_2902_; lean_object* v_words_2903_; uint8_t v_selector_2904_; uint8_t v_field_2905_; uint8_t v___x_2906_; uint8_t v___x_2907_; uint8_t v___x_2908_; 
v_kind_2896_ = lean_ctor_get_uint8(v_a_2894_, sizeof(void*)*2);
v_names_2897_ = lean_ctor_get(v_a_2894_, 0);
v_words_2898_ = lean_ctor_get(v_a_2894_, 1);
v_selector_2899_ = lean_ctor_get_uint8(v_a_2894_, sizeof(void*)*2 + 1);
v_field_2900_ = lean_ctor_get_uint8(v_a_2894_, sizeof(void*)*2 + 2);
v_kind_2901_ = lean_ctor_get_uint8(v_b_2895_, sizeof(void*)*2);
v_names_2902_ = lean_ctor_get(v_b_2895_, 0);
v_words_2903_ = lean_ctor_get(v_b_2895_, 1);
v_selector_2904_ = lean_ctor_get_uint8(v_b_2895_, sizeof(void*)*2 + 1);
v_field_2905_ = lean_ctor_get_uint8(v_b_2895_, sizeof(void*)*2 + 2);
v___x_2906_ = l_Lean_ModuleUsage_QKind_tag(v_kind_2896_);
v___x_2907_ = l_Lean_ModuleUsage_QKind_tag(v_kind_2901_);
v___x_2908_ = lean_uint8_dec_lt(v___x_2906_, v___x_2907_);
if (v___x_2908_ == 0)
{
uint8_t v___x_2909_; 
v___x_2909_ = lean_uint8_dec_eq(v___x_2906_, v___x_2907_);
if (v___x_2909_ == 0)
{
uint8_t v___x_2910_; 
v___x_2910_ = 2;
return v___x_2910_;
}
else
{
uint8_t v___x_2911_; 
v___x_2911_ = l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0(v_names_2897_, v_names_2902_);
if (v___x_2911_ == 1)
{
uint8_t v___x_2912_; 
v___x_2912_ = l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1(v___x_2911_, v_words_2898_, v_words_2903_);
if (v___x_2912_ == 1)
{
uint8_t v___x_2913_; uint8_t v___x_2914_; uint8_t v___x_2915_; 
v___x_2913_ = l_Lean_ModuleUsage_Selector_tag(v_selector_2899_);
v___x_2914_ = l_Lean_ModuleUsage_Selector_tag(v_selector_2904_);
v___x_2915_ = lean_uint8_dec_lt(v___x_2913_, v___x_2914_);
if (v___x_2915_ == 0)
{
uint8_t v___x_2916_; 
v___x_2916_ = lean_uint8_dec_eq(v___x_2913_, v___x_2914_);
if (v___x_2916_ == 0)
{
uint8_t v___x_2917_; 
v___x_2917_ = 2;
return v___x_2917_;
}
else
{
uint8_t v___x_2918_; uint8_t v___x_2919_; uint8_t v___x_2920_; 
v___x_2918_ = l_Lean_ModuleUsage_Field_tag(v_field_2900_);
v___x_2919_ = l_Lean_ModuleUsage_Field_tag(v_field_2905_);
v___x_2920_ = lean_uint8_dec_lt(v___x_2918_, v___x_2919_);
if (v___x_2920_ == 0)
{
uint8_t v___x_2921_; 
v___x_2921_ = lean_uint8_dec_eq(v___x_2918_, v___x_2919_);
if (v___x_2921_ == 0)
{
uint8_t v___x_2922_; 
v___x_2922_ = 2;
return v___x_2922_;
}
else
{
return v___x_2912_;
}
}
else
{
uint8_t v___x_2923_; 
v___x_2923_ = 0;
return v___x_2923_;
}
}
}
else
{
uint8_t v___x_2924_; 
v___x_2924_ = 0;
return v___x_2924_;
}
}
else
{
return v___x_2912_;
}
}
else
{
return v___x_2911_;
}
}
}
else
{
uint8_t v___x_2925_; 
v___x_2925_ = 0;
return v___x_2925_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_cmp___boxed(lean_object* v_a_2926_, lean_object* v_b_2927_){
_start:
{
uint8_t v_res_2928_; lean_object* v_r_2929_; 
v_res_2928_ = l_Lean_ModuleUsage_Question_cmp(v_a_2926_, v_b_2927_);
lean_dec_ref(v_b_2927_);
lean_dec_ref(v_a_2926_);
v_r_2929_ = lean_box(v_res_2928_);
return v_r_2929_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0_spec__0(lean_object* v_a_2930_, lean_object* v_b_2931_, lean_object* v_range_2932_, lean_object* v_b_2933_, lean_object* v_i_2934_, lean_object* v_hs_2935_, lean_object* v_hl_2936_){
_start:
{
lean_object* v___x_2937_; 
v___x_2937_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0_spec__0___redArg(v_a_2930_, v_b_2931_, v_range_2932_, v_b_2933_, v_i_2934_);
return v___x_2937_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0_spec__0___boxed(lean_object* v_a_2938_, lean_object* v_b_2939_, lean_object* v_range_2940_, lean_object* v_b_2941_, lean_object* v_i_2942_, lean_object* v_hs_2943_, lean_object* v_hl_2944_){
_start:
{
lean_object* v_res_2945_; 
v_res_2945_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__0_spec__0(v_a_2938_, v_b_2939_, v_range_2940_, v_b_2941_, v_i_2942_, v_hs_2943_, v_hl_2944_);
lean_dec_ref(v_b_2941_);
lean_dec_ref(v_range_2940_);
lean_dec_ref(v_b_2939_);
lean_dec_ref(v_a_2938_);
return v_res_2945_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2(lean_object* v_a_2946_, lean_object* v_b_2947_, uint8_t v___x_2948_, lean_object* v_range_2949_, lean_object* v_b_2950_, lean_object* v_i_2951_, lean_object* v_hs_2952_, lean_object* v_hl_2953_){
_start:
{
lean_object* v___x_2954_; 
v___x_2954_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___redArg(v_a_2946_, v_b_2947_, v___x_2948_, v_range_2949_, v_b_2950_, v_i_2951_);
return v___x_2954_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2___boxed(lean_object* v_a_2955_, lean_object* v_b_2956_, lean_object* v___x_2957_, lean_object* v_range_2958_, lean_object* v_b_2959_, lean_object* v_i_2960_, lean_object* v_hs_2961_, lean_object* v_hl_2962_){
_start:
{
uint8_t v___x_1163__boxed_2963_; lean_object* v_res_2964_; 
v___x_1163__boxed_2963_ = lean_unbox(v___x_2957_);
v_res_2964_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_Question_cmp_spec__1_spec__2(v_a_2955_, v_b_2956_, v___x_1163__boxed_2963_, v_range_2958_, v_b_2959_, v_i_2960_, v_hs_2961_, v_hl_2962_);
lean_dec_ref(v_b_2959_);
lean_dec_ref(v_range_2958_);
lean_dec_ref(v_b_2956_);
lean_dec_ref(v_a_2955_);
return v_res_2964_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__1(lean_object* v_as_2968_, size_t v_i_2969_, size_t v_stop_2970_, lean_object* v_b_2971_){
_start:
{
uint8_t v___x_2972_; 
v___x_2972_ = lean_usize_dec_eq(v_i_2969_, v_stop_2970_);
if (v___x_2972_ == 0)
{
lean_object* v___x_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; uint8_t v___x_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; size_t v___x_2979_; size_t v___x_2980_; 
v___x_2973_ = lean_array_uget_borrowed(v_as_2968_, v_i_2969_);
v___x_2974_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__1___closed__0));
v___x_2975_ = lean_string_append(v_b_2971_, v___x_2974_);
v___x_2976_ = 1;
lean_inc(v___x_2973_);
v___x_2977_ = l_Lean_Name_toString(v___x_2973_, v___x_2976_);
v___x_2978_ = lean_string_append(v___x_2975_, v___x_2977_);
lean_dec_ref(v___x_2977_);
v___x_2979_ = ((size_t)1ULL);
v___x_2980_ = lean_usize_add(v_i_2969_, v___x_2979_);
v_i_2969_ = v___x_2980_;
v_b_2971_ = v___x_2978_;
goto _start;
}
else
{
return v_b_2971_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__1___boxed(lean_object* v_as_2982_, lean_object* v_i_2983_, lean_object* v_stop_2984_, lean_object* v_b_2985_){
_start:
{
size_t v_i_boxed_2986_; size_t v_stop_boxed_2987_; lean_object* v_res_2988_; 
v_i_boxed_2986_ = lean_unbox_usize(v_i_2983_);
lean_dec(v_i_2983_);
v_stop_boxed_2987_ = lean_unbox_usize(v_stop_2984_);
lean_dec(v_stop_2984_);
v_res_2988_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__1(v_as_2982_, v_i_boxed_2986_, v_stop_boxed_2987_, v_b_2985_);
lean_dec_ref(v_as_2982_);
return v_res_2988_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__0(lean_object* v_as_2989_, size_t v_i_2990_, size_t v_stop_2991_, lean_object* v_b_2992_){
_start:
{
uint8_t v___x_2993_; 
v___x_2993_ = lean_usize_dec_eq(v_i_2990_, v_stop_2991_);
if (v___x_2993_ == 0)
{
lean_object* v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; uint64_t v___x_2997_; lean_object* v___x_2998_; lean_object* v___x_2999_; lean_object* v___x_3000_; size_t v___x_3001_; size_t v___x_3002_; 
v___x_2994_ = lean_array_uget_borrowed(v_as_2989_, v_i_2990_);
v___x_2995_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__1___closed__0));
v___x_2996_ = lean_string_append(v_b_2992_, v___x_2995_);
v___x_2997_ = lean_unbox_uint64(v___x_2994_);
v___x_2998_ = lean_uint64_to_nat(v___x_2997_);
v___x_2999_ = l_Nat_reprFast(v___x_2998_);
v___x_3000_ = lean_string_append(v___x_2996_, v___x_2999_);
lean_dec_ref(v___x_2999_);
v___x_3001_ = ((size_t)1ULL);
v___x_3002_ = lean_usize_add(v_i_2990_, v___x_3001_);
v_i_2990_ = v___x_3002_;
v_b_2992_ = v___x_3000_;
goto _start;
}
else
{
return v_b_2992_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__0___boxed(lean_object* v_as_3004_, lean_object* v_i_3005_, lean_object* v_stop_3006_, lean_object* v_b_3007_){
_start:
{
size_t v_i_boxed_3008_; size_t v_stop_boxed_3009_; lean_object* v_res_3010_; 
v_i_boxed_3008_ = lean_unbox_usize(v_i_3005_);
lean_dec(v_i_3005_);
v_stop_boxed_3009_ = lean_unbox_usize(v_stop_3006_);
lean_dec(v_stop_3006_);
v_res_3010_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__0(v_as_3004_, v_i_boxed_3008_, v_stop_boxed_3009_, v_b_3007_);
lean_dec_ref(v_as_3004_);
return v_res_3010_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_render(lean_object* v_q_3012_){
_start:
{
uint8_t v_kind_3013_; lean_object* v_names_3014_; lean_object* v_words_3015_; uint8_t v_selector_3016_; uint8_t v_field_3017_; lean_object* v___y_3019_; lean_object* v___y_3027_; lean_object* v___x_3034_; lean_object* v___x_3035_; lean_object* v___y_3037_; lean_object* v___x_3043_; uint8_t v___x_3044_; 
v_kind_3013_ = lean_ctor_get_uint8(v_q_3012_, sizeof(void*)*2);
v_names_3014_ = lean_ctor_get(v_q_3012_, 0);
v_words_3015_ = lean_ctor_get(v_q_3012_, 1);
v_selector_3016_ = lean_ctor_get_uint8(v_q_3012_, sizeof(void*)*2 + 1);
v_field_3017_ = lean_ctor_get_uint8(v_q_3012_, sizeof(void*)*2 + 2);
v___x_3034_ = l_Lean_ModuleUsage_QKind_label(v_kind_3013_);
v___x_3035_ = lean_unsigned_to_nat(0u);
v___x_3043_ = lean_array_get_size(v_names_3014_);
v___x_3044_ = lean_nat_dec_lt(v___x_3035_, v___x_3043_);
if (v___x_3044_ == 0)
{
v___y_3037_ = v___x_3034_;
goto v___jp_3036_;
}
else
{
size_t v___x_3045_; size_t v___x_3046_; lean_object* v___x_3047_; 
v___x_3045_ = ((size_t)0ULL);
v___x_3046_ = lean_usize_of_nat(v___x_3043_);
v___x_3047_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__1(v_names_3014_, v___x_3045_, v___x_3046_, v___x_3034_);
v___y_3037_ = v___x_3047_;
goto v___jp_3036_;
}
v___jp_3018_:
{
uint8_t v___x_3020_; uint8_t v___x_3021_; 
v___x_3020_ = l_Lean_ModuleUsage_QKind_defaultSelector(v_kind_3013_);
v___x_3021_ = l_Lean_ModuleUsage_instBEqSelector_beq(v_selector_3016_, v___x_3020_);
if (v___x_3021_ == 0)
{
lean_object* v___x_3022_; lean_object* v___x_3023_; lean_object* v___x_3024_; lean_object* v___x_3025_; 
v___x_3022_ = ((lean_object*)(l_Lean_ModuleUsage_Question_render___closed__0));
v___x_3023_ = l_Lean_ModuleUsage_Selector_label(v_selector_3016_);
v___x_3024_ = lean_string_append(v___x_3022_, v___x_3023_);
lean_dec_ref(v___x_3023_);
v___x_3025_ = lean_string_append(v___y_3019_, v___x_3024_);
lean_dec_ref(v___x_3024_);
return v___x_3025_;
}
else
{
return v___y_3019_;
}
}
v___jp_3026_:
{
uint8_t v___x_3028_; uint8_t v___x_3029_; 
v___x_3028_ = 0;
v___x_3029_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_3017_, v___x_3028_);
if (v___x_3029_ == 0)
{
lean_object* v___x_3030_; lean_object* v___x_3031_; lean_object* v___x_3032_; lean_object* v___x_3033_; 
v___x_3030_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__1___closed__0));
v___x_3031_ = lean_string_append(v___y_3027_, v___x_3030_);
v___x_3032_ = l_Lean_ModuleUsage_Field_label(v_field_3017_);
v___x_3033_ = lean_string_append(v___x_3031_, v___x_3032_);
lean_dec_ref(v___x_3032_);
v___y_3019_ = v___x_3033_;
goto v___jp_3018_;
}
else
{
v___y_3019_ = v___y_3027_;
goto v___jp_3018_;
}
}
v___jp_3036_:
{
lean_object* v___x_3038_; uint8_t v___x_3039_; 
v___x_3038_ = lean_array_get_size(v_words_3015_);
v___x_3039_ = lean_nat_dec_lt(v___x_3035_, v___x_3038_);
if (v___x_3039_ == 0)
{
v___y_3027_ = v___y_3037_;
goto v___jp_3026_;
}
else
{
size_t v___x_3040_; size_t v___x_3041_; lean_object* v___x_3042_; 
v___x_3040_ = ((size_t)0ULL);
v___x_3041_ = lean_usize_of_nat(v___x_3038_);
v___x_3042_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__0(v_words_3015_, v___x_3040_, v___x_3041_, v___y_3037_);
v___y_3027_ = v___x_3042_;
goto v___jp_3026_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_render___boxed(lean_object* v_q_3048_){
_start:
{
lean_object* v_res_3049_; 
v_res_3049_ = l_Lean_ModuleUsage_Question_render(v_q_3048_);
lean_dec_ref(v_q_3048_);
return v_res_3049_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Question_malformed_x3f_spec__0_spec__0(uint8_t v_a_3052_, lean_object* v_as_3053_, size_t v_i_3054_, size_t v_stop_3055_){
_start:
{
uint8_t v___x_3056_; 
v___x_3056_ = lean_usize_dec_eq(v_i_3054_, v_stop_3055_);
if (v___x_3056_ == 0)
{
lean_object* v___x_3057_; uint8_t v___x_3058_; uint8_t v___x_3059_; 
v___x_3057_ = lean_array_uget_borrowed(v_as_3053_, v_i_3054_);
v___x_3058_ = lean_unbox(v___x_3057_);
v___x_3059_ = l_Lean_ModuleUsage_instBEqField_beq(v_a_3052_, v___x_3058_);
if (v___x_3059_ == 0)
{
size_t v___x_3060_; size_t v___x_3061_; 
v___x_3060_ = ((size_t)1ULL);
v___x_3061_ = lean_usize_add(v_i_3054_, v___x_3060_);
v_i_3054_ = v___x_3061_;
goto _start;
}
else
{
return v___x_3059_;
}
}
else
{
uint8_t v___x_3063_; 
v___x_3063_ = 0;
return v___x_3063_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Question_malformed_x3f_spec__0_spec__0___boxed(lean_object* v_a_3064_, lean_object* v_as_3065_, lean_object* v_i_3066_, lean_object* v_stop_3067_){
_start:
{
uint8_t v_a_boxed_3068_; size_t v_i_boxed_3069_; size_t v_stop_boxed_3070_; uint8_t v_res_3071_; lean_object* v_r_3072_; 
v_a_boxed_3068_ = lean_unbox(v_a_3064_);
v_i_boxed_3069_ = lean_unbox_usize(v_i_3066_);
lean_dec(v_i_3066_);
v_stop_boxed_3070_ = lean_unbox_usize(v_stop_3067_);
lean_dec(v_stop_3067_);
v_res_3071_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Question_malformed_x3f_spec__0_spec__0(v_a_boxed_3068_, v_as_3065_, v_i_boxed_3069_, v_stop_boxed_3070_);
lean_dec_ref(v_as_3065_);
v_r_3072_ = lean_box(v_res_3071_);
return v_r_3072_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_ModuleUsage_Question_malformed_x3f_spec__0(lean_object* v_as_3073_, uint8_t v_a_3074_){
_start:
{
lean_object* v___x_3075_; lean_object* v___x_3076_; uint8_t v___x_3077_; 
v___x_3075_ = lean_unsigned_to_nat(0u);
v___x_3076_ = lean_array_get_size(v_as_3073_);
v___x_3077_ = lean_nat_dec_lt(v___x_3075_, v___x_3076_);
if (v___x_3077_ == 0)
{
return v___x_3077_;
}
else
{
size_t v___x_3078_; size_t v___x_3079_; uint8_t v___x_3080_; 
v___x_3078_ = ((size_t)0ULL);
v___x_3079_ = lean_usize_of_nat(v___x_3076_);
v___x_3080_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Question_malformed_x3f_spec__0_spec__0(v_a_3074_, v_as_3073_, v___x_3078_, v___x_3079_);
return v___x_3080_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_ModuleUsage_Question_malformed_x3f_spec__0___boxed(lean_object* v_as_3081_, lean_object* v_a_3082_){
_start:
{
uint8_t v_a_boxed_3083_; uint8_t v_res_3084_; lean_object* v_r_3085_; 
v_a_boxed_3083_ = lean_unbox(v_a_3082_);
v_res_3084_ = l_Array_contains___at___00Lean_ModuleUsage_Question_malformed_x3f_spec__0(v_as_3081_, v_a_boxed_3083_);
lean_dec_ref(v_as_3081_);
v_r_3085_ = lean_box(v_res_3084_);
return v_r_3085_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_malformed_x3f(lean_object* v_q_3098_){
_start:
{
lean_object* v___y_3100_; lean_object* v___y_3101_; uint8_t v_kind_3106_; lean_object* v_names_3107_; lean_object* v_words_3108_; uint8_t v_selector_3109_; uint8_t v_field_3110_; uint8_t v___y_3121_; uint8_t v___y_3124_; lean_object* v___x_3128_; lean_object* v___x_3129_; uint8_t v___x_3130_; 
v_kind_3106_ = lean_ctor_get_uint8(v_q_3098_, sizeof(void*)*2);
v_names_3107_ = lean_ctor_get(v_q_3098_, 0);
v_words_3108_ = lean_ctor_get(v_q_3098_, 1);
v_selector_3109_ = lean_ctor_get_uint8(v_q_3098_, sizeof(void*)*2 + 1);
v_field_3110_ = lean_ctor_get_uint8(v_q_3098_, sizeof(void*)*2 + 2);
v___x_3128_ = lean_array_get_size(v_names_3107_);
v___x_3129_ = l_Lean_ModuleUsage_QKind_keyNamesOf(v_kind_3106_, v_field_3110_);
v___x_3130_ = lean_nat_dec_eq(v___x_3128_, v___x_3129_);
if (v___x_3130_ == 0)
{
lean_object* v___x_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; lean_object* v___x_3142_; 
v___x_3131_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__2));
v___x_3132_ = l_Lean_ModuleUsage_QKind_label(v_kind_3106_);
v___x_3133_ = lean_string_append(v___x_3131_, v___x_3132_);
lean_dec_ref(v___x_3132_);
v___x_3134_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__4));
v___x_3135_ = lean_string_append(v___x_3133_, v___x_3134_);
v___x_3136_ = l_Nat_reprFast(v___x_3128_);
v___x_3137_ = lean_string_append(v___x_3135_, v___x_3136_);
lean_dec_ref(v___x_3136_);
v___x_3138_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__5));
v___x_3139_ = lean_string_append(v___x_3137_, v___x_3138_);
v___x_3140_ = l_Nat_reprFast(v___x_3129_);
v___x_3141_ = lean_string_append(v___x_3139_, v___x_3140_);
lean_dec_ref(v___x_3140_);
v___x_3142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3142_, 0, v___x_3141_);
return v___x_3142_;
}
else
{
lean_object* v___x_3143_; uint8_t v___y_3145_; uint8_t v___x_3164_; uint8_t v___x_3165_; uint8_t v___x_3179_; 
lean_dec(v___x_3129_);
v___x_3143_ = lean_box(0);
v___x_3164_ = 0;
v___x_3165_ = 10;
v___x_3179_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_3106_, v___x_3165_);
if (v___x_3179_ == 0)
{
goto v___jp_3166_;
}
else
{
lean_object* v___x_3180_; lean_object* v___x_3181_; uint8_t v___x_3182_; 
v___x_3180_ = lean_array_get_size(v_words_3108_);
v___x_3181_ = lean_unsigned_to_nat(2u);
v___x_3182_ = lean_nat_dec_eq(v___x_3180_, v___x_3181_);
if (v___x_3182_ == 0)
{
lean_object* v___x_3183_; lean_object* v___x_3184_; lean_object* v___x_3185_; lean_object* v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; 
v___x_3183_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__9));
v___x_3184_ = l_Nat_reprFast(v___x_3180_);
v___x_3185_ = lean_string_append(v___x_3183_, v___x_3184_);
lean_dec_ref(v___x_3184_);
v___x_3186_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__10));
v___x_3187_ = lean_string_append(v___x_3185_, v___x_3186_);
v___x_3188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3188_, 0, v___x_3187_);
return v___x_3188_;
}
else
{
goto v___jp_3166_;
}
}
v___jp_3144_:
{
lean_object* v___x_3146_; uint8_t v___x_3147_; 
v___x_3146_ = l_Lean_ModuleUsage_QKind_fields(v_kind_3106_);
v___x_3147_ = l_Array_contains___at___00Lean_ModuleUsage_Question_malformed_x3f_spec__0(v___x_3146_, v_field_3110_);
lean_dec_ref(v___x_3146_);
if (v___x_3147_ == 0)
{
lean_object* v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; uint8_t v___x_3153_; uint8_t v___x_3154_; 
v___x_3148_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__2));
v___x_3149_ = l_Lean_ModuleUsage_QKind_label(v_kind_3106_);
v___x_3150_ = lean_string_append(v___x_3148_, v___x_3149_);
lean_dec_ref(v___x_3149_);
v___x_3151_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__6));
v___x_3152_ = lean_string_append(v___x_3150_, v___x_3151_);
v___x_3153_ = 0;
v___x_3154_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_3110_, v___x_3153_);
if (v___x_3154_ == 0)
{
lean_object* v___x_3155_; 
v___x_3155_ = l_Lean_ModuleUsage_Field_label(v_field_3110_);
v___y_3100_ = v___x_3152_;
v___y_3101_ = v___x_3155_;
goto v___jp_3099_;
}
else
{
lean_object* v___x_3156_; 
v___x_3156_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__7));
v___y_3100_ = v___x_3152_;
v___y_3101_ = v___x_3156_;
goto v___jp_3099_;
}
}
else
{
uint8_t v___x_3157_; uint8_t v___x_3158_; 
v___x_3157_ = 20;
v___x_3158_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_3106_, v___x_3157_);
if (v___x_3158_ == 0)
{
v___y_3124_ = v___x_3147_;
goto v___jp_3123_;
}
else
{
lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; lean_object* v___x_3162_; uint8_t v___x_3163_; 
v___x_3159_ = lean_unsigned_to_nat(0u);
v___x_3160_ = lean_array_get_borrowed(v___x_3143_, v_names_3107_, v___x_3159_);
v___x_3161_ = lean_unsigned_to_nat(1u);
v___x_3162_ = lean_array_get_borrowed(v___x_3143_, v_names_3107_, v___x_3161_);
v___x_3163_ = l_Lean_Name_quickLt(v___x_3160_, v___x_3162_);
if (v___x_3163_ == 0)
{
goto v___jp_3104_;
}
else
{
v___y_3124_ = v___x_3147_;
goto v___jp_3123_;
}
}
}
}
v___jp_3166_:
{
uint8_t v___x_3167_; uint8_t v___x_3168_; 
v___x_3167_ = 7;
v___x_3168_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_3106_, v___x_3167_);
if (v___x_3168_ == 0)
{
uint8_t v___x_3169_; 
v___x_3169_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_3106_, v___x_3165_);
if (v___x_3169_ == 0)
{
lean_object* v___x_3170_; lean_object* v___x_3171_; uint8_t v___x_3172_; 
v___x_3170_ = lean_array_get_size(v_words_3108_);
v___x_3171_ = lean_unsigned_to_nat(0u);
v___x_3172_ = lean_nat_dec_eq(v___x_3170_, v___x_3171_);
if (v___x_3172_ == 0)
{
lean_object* v___x_3173_; lean_object* v___x_3174_; lean_object* v___x_3175_; lean_object* v___x_3176_; lean_object* v___x_3177_; lean_object* v___x_3178_; 
v___x_3173_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__2));
v___x_3174_ = l_Lean_ModuleUsage_QKind_label(v_kind_3106_);
v___x_3175_ = lean_string_append(v___x_3173_, v___x_3174_);
lean_dec_ref(v___x_3174_);
v___x_3176_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__8));
v___x_3177_ = lean_string_append(v___x_3175_, v___x_3176_);
v___x_3178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3178_, 0, v___x_3177_);
return v___x_3178_;
}
else
{
v___y_3145_ = v___x_3164_;
goto v___jp_3144_;
}
}
else
{
v___y_3145_ = v___x_3164_;
goto v___jp_3144_;
}
}
else
{
v___y_3145_ = v___x_3164_;
goto v___jp_3144_;
}
}
}
v___jp_3099_:
{
lean_object* v___x_3102_; lean_object* v___x_3103_; 
v___x_3102_ = lean_string_append(v___y_3100_, v___y_3101_);
lean_dec_ref(v___y_3101_);
v___x_3103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3103_, 0, v___x_3102_);
return v___x_3103_;
}
v___jp_3104_:
{
lean_object* v___x_3105_; 
v___x_3105_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__1));
return v___x_3105_;
}
v___jp_3111_:
{
lean_object* v___x_3112_; lean_object* v___x_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; lean_object* v___x_3117_; lean_object* v___x_3118_; lean_object* v___x_3119_; 
v___x_3112_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__2));
v___x_3113_ = l_Lean_ModuleUsage_QKind_label(v_kind_3106_);
v___x_3114_ = lean_string_append(v___x_3112_, v___x_3113_);
lean_dec_ref(v___x_3113_);
v___x_3115_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__3));
v___x_3116_ = lean_string_append(v___x_3114_, v___x_3115_);
v___x_3117_ = l_Lean_ModuleUsage_Selector_label(v_selector_3109_);
v___x_3118_ = lean_string_append(v___x_3116_, v___x_3117_);
lean_dec_ref(v___x_3117_);
v___x_3119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3119_, 0, v___x_3118_);
return v___x_3119_;
}
v___jp_3120_:
{
if (v___y_3121_ == 0)
{
goto v___jp_3111_;
}
else
{
lean_object* v___x_3122_; 
v___x_3122_ = lean_box(0);
return v___x_3122_;
}
}
v___jp_3123_:
{
uint8_t v___x_3125_; uint8_t v___x_3126_; uint8_t v___x_3127_; 
v___x_3125_ = l_Lean_ModuleUsage_QKind_ofClosure(v_kind_3106_);
v___x_3126_ = 0;
v___x_3127_ = l_Lean_ModuleUsage_instBEqSelector_beq(v_selector_3109_, v___x_3126_);
if (v___x_3127_ == 0)
{
if (v___x_3125_ == 0)
{
v___y_3121_ = v___y_3124_;
goto v___jp_3120_;
}
else
{
goto v___jp_3111_;
}
}
else
{
v___y_3121_ = v___x_3125_;
goto v___jp_3120_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_malformed_x3f___boxed(lean_object* v_q_3189_){
_start:
{
lean_object* v_res_3190_; 
v_res_3190_ = l_Lean_ModuleUsage_Question_malformed_x3f(v_q_3189_);
lean_dec_ref(v_q_3189_);
return v_res_3190_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_ctorIdx___impl(lean_object* v_x_3191_){
_start:
{
lean_object* v___x_3192_; 
v___x_3192_ = lean_obj_tag_nat(v_x_3191_);
return v___x_3192_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_ctorIdx___impl___boxed(lean_object* v_x_3193_){
_start:
{
lean_object* v_res_3194_; 
v_res_3194_ = l_Lean_ModuleUsage_PrecisionClass_ctorIdx___impl(v_x_3193_);
lean_dec(v_x_3193_);
return v_res_3194_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_ctorElim___redArg(lean_object* v_t_3195_, lean_object* v_k_3196_){
_start:
{
if (lean_obj_tag(v_t_3195_) == 2)
{
uint8_t v_kind_3197_; uint8_t v_field_3198_; lean_object* v_slice_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3202_; 
v_kind_3197_ = lean_ctor_get_uint8(v_t_3195_, sizeof(void*)*1);
v_field_3198_ = lean_ctor_get_uint8(v_t_3195_, sizeof(void*)*1 + 1);
v_slice_3199_ = lean_ctor_get(v_t_3195_, 0);
lean_inc(v_slice_3199_);
lean_dec_ref_known(v_t_3195_, 1);
v___x_3200_ = lean_box(v_kind_3197_);
v___x_3201_ = lean_box(v_field_3198_);
v___x_3202_ = lean_apply_3(v_k_3196_, v___x_3200_, v___x_3201_, v_slice_3199_);
return v___x_3202_;
}
else
{
lean_dec(v_t_3195_);
return v_k_3196_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_ctorElim(lean_object* v_motive_3203_, lean_object* v_ctorIdx_3204_, lean_object* v_t_3205_, lean_object* v_h_3206_, lean_object* v_k_3207_){
_start:
{
lean_object* v___x_3208_; 
v___x_3208_ = l_Lean_ModuleUsage_PrecisionClass_ctorElim___redArg(v_t_3205_, v_k_3207_);
return v___x_3208_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_ctorElim___boxed(lean_object* v_motive_3209_, lean_object* v_ctorIdx_3210_, lean_object* v_t_3211_, lean_object* v_h_3212_, lean_object* v_k_3213_){
_start:
{
lean_object* v_res_3214_; 
v_res_3214_ = l_Lean_ModuleUsage_PrecisionClass_ctorElim(v_motive_3209_, v_ctorIdx_3210_, v_t_3211_, v_h_3212_, v_k_3213_);
lean_dec(v_ctorIdx_3210_);
return v_res_3214_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_exact_elim___redArg(lean_object* v_t_3215_, lean_object* v_exact_3216_){
_start:
{
lean_object* v___x_3217_; 
v___x_3217_ = l_Lean_ModuleUsage_PrecisionClass_ctorElim___redArg(v_t_3215_, v_exact_3216_);
return v___x_3217_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_exact_elim(lean_object* v_motive_3218_, lean_object* v_t_3219_, lean_object* v_h_3220_, lean_object* v_exact_3221_){
_start:
{
lean_object* v___x_3222_; 
v___x_3222_ = l_Lean_ModuleUsage_PrecisionClass_ctorElim___redArg(v_t_3219_, v_exact_3221_);
return v___x_3222_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_wholeRead_elim___redArg(lean_object* v_t_3223_, lean_object* v_wholeRead_3224_){
_start:
{
lean_object* v___x_3225_; 
v___x_3225_ = l_Lean_ModuleUsage_PrecisionClass_ctorElim___redArg(v_t_3223_, v_wholeRead_3224_);
return v___x_3225_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_wholeRead_elim(lean_object* v_motive_3226_, lean_object* v_t_3227_, lean_object* v_h_3228_, lean_object* v_wholeRead_3229_){
_start:
{
lean_object* v___x_3230_; 
v___x_3230_ = l_Lean_ModuleUsage_PrecisionClass_ctorElim___redArg(v_t_3227_, v_wholeRead_3229_);
return v___x_3230_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_coarsePending_elim___redArg(lean_object* v_t_3231_, lean_object* v_coarsePending_3232_){
_start:
{
lean_object* v___x_3233_; 
v___x_3233_ = l_Lean_ModuleUsage_PrecisionClass_ctorElim___redArg(v_t_3231_, v_coarsePending_3232_);
return v___x_3233_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_coarsePending_elim(lean_object* v_motive_3234_, lean_object* v_t_3235_, lean_object* v_h_3236_, lean_object* v_coarsePending_3237_){
_start:
{
lean_object* v___x_3238_; 
v___x_3238_ = l_Lean_ModuleUsage_PrecisionClass_ctorElim___redArg(v_t_3235_, v_coarsePending_3237_);
return v___x_3238_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqPrecisionClass_beq(lean_object* v_x_3239_, lean_object* v_x_3240_){
_start:
{
switch(lean_obj_tag(v_x_3239_))
{
case 0:
{
if (lean_obj_tag(v_x_3240_) == 0)
{
uint8_t v___x_3241_; 
v___x_3241_ = 1;
return v___x_3241_;
}
else
{
uint8_t v___x_3242_; 
v___x_3242_ = 0;
return v___x_3242_;
}
}
case 1:
{
if (lean_obj_tag(v_x_3240_) == 1)
{
uint8_t v___x_3243_; 
v___x_3243_ = 1;
return v___x_3243_;
}
else
{
uint8_t v___x_3244_; 
v___x_3244_ = 0;
return v___x_3244_;
}
}
default: 
{
if (lean_obj_tag(v_x_3240_) == 2)
{
uint8_t v_kind_3245_; uint8_t v_field_3246_; lean_object* v_slice_3247_; uint8_t v_kind_3248_; uint8_t v_field_3249_; lean_object* v_slice_3250_; uint8_t v___x_3251_; 
v_kind_3245_ = lean_ctor_get_uint8(v_x_3239_, sizeof(void*)*1);
v_field_3246_ = lean_ctor_get_uint8(v_x_3239_, sizeof(void*)*1 + 1);
v_slice_3247_ = lean_ctor_get(v_x_3239_, 0);
v_kind_3248_ = lean_ctor_get_uint8(v_x_3240_, sizeof(void*)*1);
v_field_3249_ = lean_ctor_get_uint8(v_x_3240_, sizeof(void*)*1 + 1);
v_slice_3250_ = lean_ctor_get(v_x_3240_, 0);
v___x_3251_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_3245_, v_kind_3248_);
if (v___x_3251_ == 0)
{
return v___x_3251_;
}
else
{
uint8_t v___x_3252_; 
v___x_3252_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_3246_, v_field_3249_);
if (v___x_3252_ == 0)
{
return v___x_3252_;
}
else
{
uint8_t v___x_3253_; 
v___x_3253_ = lean_name_eq(v_slice_3247_, v_slice_3250_);
return v___x_3253_;
}
}
}
else
{
uint8_t v___x_3254_; 
v___x_3254_ = 0;
return v___x_3254_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqPrecisionClass_beq___boxed(lean_object* v_x_3255_, lean_object* v_x_3256_){
_start:
{
uint8_t v_res_3257_; lean_object* v_r_3258_; 
v_res_3257_ = l_Lean_ModuleUsage_instBEqPrecisionClass_beq(v_x_3255_, v_x_3256_);
lean_dec(v_x_3256_);
lean_dec(v_x_3255_);
v_r_3258_ = lean_box(v_res_3257_);
return v_r_3258_;
}
}
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashablePrecisionClass_hash(lean_object* v_x_3261_){
_start:
{
switch(lean_obj_tag(v_x_3261_))
{
case 0:
{
uint64_t v___x_3262_; 
v___x_3262_ = 0ULL;
return v___x_3262_;
}
case 1:
{
uint64_t v___x_3263_; 
v___x_3263_ = 1ULL;
return v___x_3263_;
}
default: 
{
uint8_t v_kind_3264_; uint8_t v_field_3265_; lean_object* v_slice_3266_; uint64_t v___x_3267_; uint64_t v___x_3268_; uint64_t v___x_3269_; uint64_t v___x_3270_; uint64_t v___x_3271_; 
v_kind_3264_ = lean_ctor_get_uint8(v_x_3261_, sizeof(void*)*1);
v_field_3265_ = lean_ctor_get_uint8(v_x_3261_, sizeof(void*)*1 + 1);
v_slice_3266_ = lean_ctor_get(v_x_3261_, 0);
v___x_3267_ = 2ULL;
v___x_3268_ = l_Lean_ModuleUsage_instHashableQKind_hash(v_kind_3264_);
v___x_3269_ = lean_uint64_mix_hash(v___x_3267_, v___x_3268_);
v___x_3270_ = l_Lean_ModuleUsage_instHashableField_hash(v_field_3265_);
v___x_3271_ = lean_uint64_mix_hash(v___x_3269_, v___x_3270_);
if (lean_obj_tag(v_slice_3266_) == 0)
{
uint64_t v___x_3272_; uint64_t v___x_3273_; 
v___x_3272_ = 1723ULL;
v___x_3273_ = lean_uint64_mix_hash(v___x_3271_, v___x_3272_);
return v___x_3273_;
}
else
{
uint64_t v_hash_3274_; uint64_t v___x_3275_; 
v_hash_3274_ = lean_ctor_get_uint64(v_slice_3266_, sizeof(void*)*2);
v___x_3275_ = lean_uint64_mix_hash(v___x_3271_, v_hash_3274_);
return v___x_3275_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashablePrecisionClass_hash___boxed(lean_object* v_x_3276_){
_start:
{
uint64_t v_res_3277_; lean_object* v_r_3278_; 
v_res_3277_ = l_Lean_ModuleUsage_instHashablePrecisionClass_hash(v_x_3276_);
lean_dec(v_x_3276_);
v_r_3278_ = lean_box_uint64(v_res_3277_);
return v_r_3278_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedPrecisionClass_default(void){
_start:
{
lean_object* v___x_3281_; 
v___x_3281_ = lean_box(0);
return v___x_3281_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedPrecisionClass(void){
_start:
{
lean_object* v___x_3282_; 
v___x_3282_ = lean_box(0);
return v___x_3282_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprPrecisionClass_repr(lean_object* v_x_3295_, lean_object* v_prec_3296_){
_start:
{
lean_object* v___y_3298_; lean_object* v___y_3305_; 
switch(lean_obj_tag(v_x_3295_))
{
case 0:
{
lean_object* v___x_3311_; uint8_t v___x_3312_; 
v___x_3311_ = lean_unsigned_to_nat(1024u);
v___x_3312_ = lean_nat_dec_le(v___x_3311_, v_prec_3296_);
if (v___x_3312_ == 0)
{
lean_object* v___x_3313_; 
v___x_3313_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_3305_ = v___x_3313_;
goto v___jp_3304_;
}
else
{
lean_object* v___x_3314_; 
v___x_3314_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_3305_ = v___x_3314_;
goto v___jp_3304_;
}
}
case 1:
{
lean_object* v___x_3315_; uint8_t v___x_3316_; 
v___x_3315_ = lean_unsigned_to_nat(1024u);
v___x_3316_ = lean_nat_dec_le(v___x_3315_, v_prec_3296_);
if (v___x_3316_ == 0)
{
lean_object* v___x_3317_; 
v___x_3317_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_3298_ = v___x_3317_;
goto v___jp_3297_;
}
else
{
lean_object* v___x_3318_; 
v___x_3318_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_3298_ = v___x_3318_;
goto v___jp_3297_;
}
}
default: 
{
uint8_t v_kind_3319_; uint8_t v_field_3320_; lean_object* v_slice_3321_; lean_object* v___y_3323_; lean_object* v___x_3339_; uint8_t v___x_3340_; 
v_kind_3319_ = lean_ctor_get_uint8(v_x_3295_, sizeof(void*)*1);
v_field_3320_ = lean_ctor_get_uint8(v_x_3295_, sizeof(void*)*1 + 1);
v_slice_3321_ = lean_ctor_get(v_x_3295_, 0);
lean_inc(v_slice_3321_);
lean_dec_ref_known(v_x_3295_, 1);
v___x_3339_ = lean_unsigned_to_nat(1024u);
v___x_3340_ = lean_nat_dec_le(v___x_3339_, v_prec_3296_);
if (v___x_3340_ == 0)
{
lean_object* v___x_3341_; 
v___x_3341_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__48, &l_Lean_ModuleUsage_instReprQKind_repr___closed__48_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__48);
v___y_3323_ = v___x_3341_;
goto v___jp_3322_;
}
else
{
lean_object* v___x_3342_; 
v___x_3342_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQKind_repr___closed__49, &l_Lean_ModuleUsage_instReprQKind_repr___closed__49_once, _init_l_Lean_ModuleUsage_instReprQKind_repr___closed__49);
v___y_3323_ = v___x_3342_;
goto v___jp_3322_;
}
v___jp_3322_:
{
lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; lean_object* v___x_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; lean_object* v___x_3335_; uint8_t v___x_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; 
v___x_3324_ = lean_box(1);
v___x_3325_ = ((lean_object*)(l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__6));
v___x_3326_ = lean_unsigned_to_nat(1024u);
v___x_3327_ = l_Lean_ModuleUsage_instReprQKind_repr(v_kind_3319_, v___x_3326_);
v___x_3328_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3328_, 0, v___x_3325_);
lean_ctor_set(v___x_3328_, 1, v___x_3327_);
v___x_3329_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3329_, 0, v___x_3328_);
lean_ctor_set(v___x_3329_, 1, v___x_3324_);
v___x_3330_ = l_Lean_ModuleUsage_instReprField_repr(v_field_3320_, v___x_3326_);
v___x_3331_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3331_, 0, v___x_3329_);
lean_ctor_set(v___x_3331_, 1, v___x_3330_);
v___x_3332_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3332_, 0, v___x_3331_);
lean_ctor_set(v___x_3332_, 1, v___x_3324_);
v___x_3333_ = l_Lean_Name_reprPrec(v_slice_3321_, v___x_3326_);
v___x_3334_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3334_, 0, v___x_3332_);
lean_ctor_set(v___x_3334_, 1, v___x_3333_);
lean_inc(v___y_3323_);
v___x_3335_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3335_, 0, v___y_3323_);
lean_ctor_set(v___x_3335_, 1, v___x_3334_);
v___x_3336_ = 0;
v___x_3337_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3337_, 0, v___x_3335_);
lean_ctor_set_uint8(v___x_3337_, sizeof(void*)*1, v___x_3336_);
v___x_3338_ = l_Repr_addAppParen(v___x_3337_, v_prec_3296_);
return v___x_3338_;
}
}
}
v___jp_3297_:
{
lean_object* v___x_3299_; lean_object* v___x_3300_; uint8_t v___x_3301_; lean_object* v___x_3302_; lean_object* v___x_3303_; 
v___x_3299_ = ((lean_object*)(l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__1));
lean_inc(v___y_3298_);
v___x_3300_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3300_, 0, v___y_3298_);
lean_ctor_set(v___x_3300_, 1, v___x_3299_);
v___x_3301_ = 0;
v___x_3302_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3302_, 0, v___x_3300_);
lean_ctor_set_uint8(v___x_3302_, sizeof(void*)*1, v___x_3301_);
v___x_3303_ = l_Repr_addAppParen(v___x_3302_, v_prec_3296_);
return v___x_3303_;
}
v___jp_3304_:
{
lean_object* v___x_3306_; lean_object* v___x_3307_; uint8_t v___x_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; 
v___x_3306_ = ((lean_object*)(l_Lean_ModuleUsage_instReprPrecisionClass_repr___closed__3));
lean_inc(v___y_3305_);
v___x_3307_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3307_, 0, v___y_3305_);
lean_ctor_set(v___x_3307_, 1, v___x_3306_);
v___x_3308_ = 0;
v___x_3309_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3309_, 0, v___x_3307_);
lean_ctor_set_uint8(v___x_3309_, sizeof(void*)*1, v___x_3308_);
v___x_3310_ = l_Repr_addAppParen(v___x_3309_, v_prec_3296_);
return v___x_3310_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprPrecisionClass_repr___boxed(lean_object* v_x_3343_, lean_object* v_prec_3344_){
_start:
{
lean_object* v_res_3345_; 
v_res_3345_ = l_Lean_ModuleUsage_instReprPrecisionClass_repr(v_x_3343_, v_prec_3344_);
lean_dec(v_prec_3344_);
return v_res_3345_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_PrecisionClass_tag(lean_object* v_x_3348_){
_start:
{
switch(lean_obj_tag(v_x_3348_))
{
case 0:
{
uint8_t v___x_3349_; 
v___x_3349_ = 0;
return v___x_3349_;
}
case 1:
{
uint8_t v___x_3350_; 
v___x_3350_ = 1;
return v___x_3350_;
}
default: 
{
uint8_t v___x_3351_; 
v___x_3351_ = 2;
return v___x_3351_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_tag___boxed(lean_object* v_x_3352_){
_start:
{
uint8_t v_res_3353_; lean_object* v_r_3354_; 
v_res_3353_ = l_Lean_ModuleUsage_PrecisionClass_tag(v_x_3352_);
lean_dec(v_x_3352_);
v_r_3354_ = lean_box(v_res_3353_);
return v_r_3354_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_render(lean_object* v_x_3359_){
_start:
{
switch(lean_obj_tag(v_x_3359_))
{
case 0:
{
lean_object* v___x_3360_; 
v___x_3360_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__2));
return v___x_3360_;
}
case 1:
{
lean_object* v___x_3361_; 
v___x_3361_ = ((lean_object*)(l_Lean_ModuleUsage_PrecisionClass_render___closed__0));
return v___x_3361_;
}
default: 
{
uint8_t v_kind_3362_; uint8_t v_field_3363_; lean_object* v_slice_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___y_3369_; uint8_t v___x_3378_; uint8_t v___x_3379_; 
v_kind_3362_ = lean_ctor_get_uint8(v_x_3359_, sizeof(void*)*1);
v_field_3363_ = lean_ctor_get_uint8(v_x_3359_, sizeof(void*)*1 + 1);
v_slice_3364_ = lean_ctor_get(v_x_3359_, 0);
lean_inc(v_slice_3364_);
lean_dec_ref_known(v_x_3359_, 1);
v___x_3365_ = ((lean_object*)(l_Lean_ModuleUsage_PrecisionClass_render___closed__1));
v___x_3366_ = l_Lean_ModuleUsage_QKind_label(v_kind_3362_);
v___x_3367_ = lean_string_append(v___x_3365_, v___x_3366_);
lean_dec_ref(v___x_3366_);
v___x_3378_ = 0;
v___x_3379_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_3363_, v___x_3378_);
if (v___x_3379_ == 0)
{
lean_object* v___x_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; 
v___x_3380_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_render_spec__1___closed__0));
v___x_3381_ = l_Lean_ModuleUsage_Field_label(v_field_3363_);
v___x_3382_ = lean_string_append(v___x_3380_, v___x_3381_);
lean_dec_ref(v___x_3381_);
v___y_3369_ = v___x_3382_;
goto v___jp_3368_;
}
else
{
lean_object* v___x_3383_; 
v___x_3383_ = ((lean_object*)(l_Lean_ModuleUsage_Field_label___closed__0));
v___y_3369_ = v___x_3383_;
goto v___jp_3368_;
}
v___jp_3368_:
{
lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; uint8_t v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; 
v___x_3370_ = lean_string_append(v___x_3367_, v___y_3369_);
lean_dec_ref(v___y_3369_);
v___x_3371_ = ((lean_object*)(l_Lean_ModuleUsage_PrecisionClass_render___closed__2));
v___x_3372_ = lean_string_append(v___x_3370_, v___x_3371_);
v___x_3373_ = 1;
v___x_3374_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_slice_3364_, v___x_3373_);
v___x_3375_ = lean_string_append(v___x_3372_, v___x_3374_);
lean_dec_ref(v___x_3374_);
v___x_3376_ = ((lean_object*)(l_Lean_ModuleUsage_PrecisionClass_render___closed__3));
v___x_3377_ = lean_string_append(v___x_3375_, v___x_3376_);
return v___x_3377_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_PrecisionClass_cmp(lean_object* v_x_3386_, lean_object* v_x_3387_){
_start:
{
lean_object* v_a_3389_; lean_object* v_b_3390_; 
if (lean_obj_tag(v_x_3386_) == 2)
{
if (lean_obj_tag(v_x_3387_) == 2)
{
uint8_t v_kind_3398_; uint8_t v_field_3399_; lean_object* v_slice_3400_; uint8_t v_kind_3401_; uint8_t v_field_3402_; lean_object* v_slice_3403_; uint8_t v___x_3404_; uint8_t v___x_3405_; uint8_t v___x_3406_; 
v_kind_3398_ = lean_ctor_get_uint8(v_x_3386_, sizeof(void*)*1);
v_field_3399_ = lean_ctor_get_uint8(v_x_3386_, sizeof(void*)*1 + 1);
v_slice_3400_ = lean_ctor_get(v_x_3386_, 0);
v_kind_3401_ = lean_ctor_get_uint8(v_x_3387_, sizeof(void*)*1);
v_field_3402_ = lean_ctor_get_uint8(v_x_3387_, sizeof(void*)*1 + 1);
v_slice_3403_ = lean_ctor_get(v_x_3387_, 0);
v___x_3404_ = l_Lean_ModuleUsage_QKind_tag(v_kind_3398_);
v___x_3405_ = l_Lean_ModuleUsage_QKind_tag(v_kind_3401_);
v___x_3406_ = lean_uint8_dec_lt(v___x_3404_, v___x_3405_);
if (v___x_3406_ == 0)
{
uint8_t v___x_3407_; 
v___x_3407_ = lean_uint8_dec_eq(v___x_3404_, v___x_3405_);
if (v___x_3407_ == 0)
{
uint8_t v___x_3408_; 
v___x_3408_ = 2;
return v___x_3408_;
}
else
{
uint8_t v___x_3409_; uint8_t v___x_3410_; uint8_t v___x_3411_; 
v___x_3409_ = l_Lean_ModuleUsage_Field_tag(v_field_3399_);
v___x_3410_ = l_Lean_ModuleUsage_Field_tag(v_field_3402_);
v___x_3411_ = lean_uint8_dec_lt(v___x_3409_, v___x_3410_);
if (v___x_3411_ == 0)
{
uint8_t v___x_3412_; 
v___x_3412_ = lean_uint8_dec_eq(v___x_3409_, v___x_3410_);
if (v___x_3412_ == 0)
{
uint8_t v___x_3413_; 
v___x_3413_ = 2;
return v___x_3413_;
}
else
{
uint8_t v___x_3414_; 
v___x_3414_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_slice_3400_, v_slice_3403_);
return v___x_3414_;
}
}
else
{
uint8_t v___x_3415_; 
v___x_3415_ = 0;
return v___x_3415_;
}
}
}
else
{
uint8_t v___x_3416_; 
v___x_3416_ = 0;
return v___x_3416_;
}
}
else
{
v_a_3389_ = v_x_3386_;
v_b_3390_ = v_x_3387_;
goto v___jp_3388_;
}
}
else
{
v_a_3389_ = v_x_3386_;
v_b_3390_ = v_x_3387_;
goto v___jp_3388_;
}
v___jp_3388_:
{
uint8_t v___x_3391_; uint8_t v___x_3392_; uint8_t v___x_3393_; 
v___x_3391_ = l_Lean_ModuleUsage_PrecisionClass_tag(v_a_3389_);
v___x_3392_ = l_Lean_ModuleUsage_PrecisionClass_tag(v_b_3390_);
v___x_3393_ = lean_uint8_dec_lt(v___x_3391_, v___x_3392_);
if (v___x_3393_ == 0)
{
uint8_t v___x_3394_; 
v___x_3394_ = lean_uint8_dec_eq(v___x_3391_, v___x_3392_);
if (v___x_3394_ == 0)
{
uint8_t v___x_3395_; 
v___x_3395_ = 2;
return v___x_3395_;
}
else
{
uint8_t v___x_3396_; 
v___x_3396_ = 1;
return v___x_3396_;
}
}
else
{
uint8_t v___x_3397_; 
v___x_3397_ = 0;
return v___x_3397_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_cmp___boxed(lean_object* v_x_3417_, lean_object* v_x_3418_){
_start:
{
uint8_t v_res_3419_; lean_object* v_r_3420_; 
v_res_3419_ = l_Lean_ModuleUsage_PrecisionClass_cmp(v_x_3417_, v_x_3418_);
lean_dec(v_x_3418_);
lean_dec(v_x_3417_);
v_r_3420_ = lean_box(v_res_3419_);
return v_r_3420_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1_spec__2(lean_object* v_as_3421_, size_t v_i_3422_, size_t v_stop_3423_, lean_object* v_b_3424_){
_start:
{
lean_object* v___y_3426_; uint8_t v___x_3430_; 
v___x_3430_ = lean_usize_dec_eq(v_i_3422_, v_stop_3423_);
if (v___x_3430_ == 0)
{
lean_object* v_fst_3431_; lean_object* v_snd_3432_; lean_object* v___x_3433_; uint8_t v___x_3434_; 
v_fst_3431_ = lean_ctor_get(v_b_3424_, 0);
v_snd_3432_ = lean_ctor_get(v_b_3424_, 1);
v___x_3433_ = lean_array_uget_borrowed(v_as_3421_, v_i_3422_);
v___x_3434_ = l_Lean_ModuleUsage_instBEqPrecisionClass_beq(v___x_3433_, v_fst_3431_);
if (v___x_3434_ == 0)
{
lean_object* v___x_3436_; uint8_t v_isShared_3437_; uint8_t v_isSharedCheck_3442_; 
lean_inc(v_snd_3432_);
lean_inc(v_fst_3431_);
v_isSharedCheck_3442_ = !lean_is_exclusive(v_b_3424_);
if (v_isSharedCheck_3442_ == 0)
{
lean_object* v_unused_3443_; lean_object* v_unused_3444_; 
v_unused_3443_ = lean_ctor_get(v_b_3424_, 1);
lean_dec(v_unused_3443_);
v_unused_3444_ = lean_ctor_get(v_b_3424_, 0);
lean_dec(v_unused_3444_);
v___x_3436_ = v_b_3424_;
v_isShared_3437_ = v_isSharedCheck_3442_;
goto v_resetjp_3435_;
}
else
{
lean_dec(v_b_3424_);
v___x_3436_ = lean_box(0);
v_isShared_3437_ = v_isSharedCheck_3442_;
goto v_resetjp_3435_;
}
v_resetjp_3435_:
{
lean_object* v___x_3438_; lean_object* v___x_3440_; 
v___x_3438_ = lean_array_push(v_snd_3432_, v_fst_3431_);
lean_inc(v___x_3433_);
if (v_isShared_3437_ == 0)
{
lean_ctor_set(v___x_3436_, 1, v___x_3438_);
lean_ctor_set(v___x_3436_, 0, v___x_3433_);
v___x_3440_ = v___x_3436_;
goto v_reusejp_3439_;
}
else
{
lean_object* v_reuseFailAlloc_3441_; 
v_reuseFailAlloc_3441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3441_, 0, v___x_3433_);
lean_ctor_set(v_reuseFailAlloc_3441_, 1, v___x_3438_);
v___x_3440_ = v_reuseFailAlloc_3441_;
goto v_reusejp_3439_;
}
v_reusejp_3439_:
{
v___y_3426_ = v___x_3440_;
goto v___jp_3425_;
}
}
}
else
{
v___y_3426_ = v_b_3424_;
goto v___jp_3425_;
}
}
else
{
return v_b_3424_;
}
v___jp_3425_:
{
size_t v___x_3427_; size_t v___x_3428_; 
v___x_3427_ = ((size_t)1ULL);
v___x_3428_ = lean_usize_add(v_i_3422_, v___x_3427_);
v_i_3422_ = v___x_3428_;
v_b_3424_ = v___y_3426_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1_spec__2___boxed(lean_object* v_as_3445_, lean_object* v_i_3446_, lean_object* v_stop_3447_, lean_object* v_b_3448_){
_start:
{
size_t v_i_boxed_3449_; size_t v_stop_boxed_3450_; lean_object* v_res_3451_; 
v_i_boxed_3449_ = lean_unbox_usize(v_i_3446_);
lean_dec(v_i_3446_);
v_stop_boxed_3450_ = lean_unbox_usize(v_stop_3447_);
lean_dec(v_stop_3447_);
v_res_3451_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1_spec__2(v_as_3445_, v_i_boxed_3449_, v_stop_boxed_3450_, v_b_3448_);
lean_dec_ref(v_as_3445_);
return v_res_3451_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1(lean_object* v_as_3454_){
_start:
{
lean_object* v___x_3455_; lean_object* v___x_3456_; uint8_t v___x_3457_; 
v___x_3455_ = lean_unsigned_to_nat(0u);
v___x_3456_ = lean_array_get_size(v_as_3454_);
v___x_3457_ = lean_nat_dec_lt(v___x_3455_, v___x_3456_);
if (v___x_3457_ == 0)
{
lean_object* v___x_3458_; 
v___x_3458_ = ((lean_object*)(l_Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1___closed__0));
return v___x_3458_;
}
else
{
lean_object* v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; size_t v___x_3462_; size_t v___x_3463_; lean_object* v___x_3464_; lean_object* v_fst_3465_; lean_object* v_snd_3466_; lean_object* v___x_3467_; 
v___x_3459_ = lean_array_fget_borrowed(v_as_3454_, v___x_3455_);
v___x_3460_ = ((lean_object*)(l_Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1___closed__0));
lean_inc(v___x_3459_);
v___x_3461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3461_, 0, v___x_3459_);
lean_ctor_set(v___x_3461_, 1, v___x_3460_);
v___x_3462_ = ((size_t)0ULL);
v___x_3463_ = lean_usize_of_nat(v___x_3456_);
v___x_3464_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1_spec__2(v_as_3454_, v___x_3462_, v___x_3463_, v___x_3461_);
v_fst_3465_ = lean_ctor_get(v___x_3464_, 0);
lean_inc(v_fst_3465_);
v_snd_3466_ = lean_ctor_get(v___x_3464_, 1);
lean_inc(v_snd_3466_);
lean_dec_ref(v___x_3464_);
v___x_3467_ = lean_array_push(v_snd_3466_, v_fst_3465_);
return v___x_3467_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1___boxed(lean_object* v_as_3468_){
_start:
{
lean_object* v_res_3469_; 
v_res_3469_ = l_Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1(v_as_3468_);
lean_dec_ref(v_as_3468_);
return v_res_3469_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg___lam__0(lean_object* v_x1_3470_, lean_object* v_x2_3471_){
_start:
{
uint8_t v___x_3472_; lean_object* v___x_3473_; lean_object* v___x_3474_; lean_object* v___x_3475_; uint8_t v___x_3476_; 
v___x_3472_ = l_Lean_ModuleUsage_PrecisionClass_cmp(v_x1_3470_, v_x2_3471_);
v___x_3473_ = lean_box(v___x_3472_);
v___x_3474_ = lean_obj_tag_nat(v___x_3473_);
lean_dec(v___x_3473_);
v___x_3475_ = lean_unsigned_to_nat(0u);
v___x_3476_ = lean_nat_dec_eq(v___x_3474_, v___x_3475_);
return v___x_3476_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg___lam__0___boxed(lean_object* v_x1_3477_, lean_object* v_x2_3478_){
_start:
{
uint8_t v_res_3479_; lean_object* v_r_3480_; 
v_res_3479_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg___lam__0(v_x1_3477_, v_x2_3478_);
lean_dec(v_x2_3478_);
lean_dec(v_x1_3477_);
v_r_3480_ = lean_box(v_res_3479_);
return v_r_3480_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0_spec__0___redArg(lean_object* v_hi_3481_, lean_object* v_pivot_3482_, lean_object* v_as_3483_, lean_object* v_i_3484_, lean_object* v_k_3485_){
_start:
{
uint8_t v___x_3486_; 
v___x_3486_ = lean_nat_dec_lt(v_k_3485_, v_hi_3481_);
if (v___x_3486_ == 0)
{
lean_object* v___x_3487_; lean_object* v___x_3488_; 
lean_dec(v_k_3485_);
v___x_3487_ = lean_array_fswap(v_as_3483_, v_i_3484_, v_hi_3481_);
v___x_3488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3488_, 0, v_i_3484_);
lean_ctor_set(v___x_3488_, 1, v___x_3487_);
return v___x_3488_;
}
else
{
lean_object* v___x_3489_; uint8_t v___x_3490_; lean_object* v___x_3491_; lean_object* v___x_3492_; lean_object* v___x_3493_; uint8_t v___x_3494_; 
v___x_3489_ = lean_array_fget_borrowed(v_as_3483_, v_k_3485_);
v___x_3490_ = l_Lean_ModuleUsage_PrecisionClass_cmp(v___x_3489_, v_pivot_3482_);
v___x_3491_ = lean_box(v___x_3490_);
v___x_3492_ = lean_obj_tag_nat(v___x_3491_);
lean_dec(v___x_3491_);
v___x_3493_ = lean_unsigned_to_nat(0u);
v___x_3494_ = lean_nat_dec_eq(v___x_3492_, v___x_3493_);
if (v___x_3494_ == 0)
{
lean_object* v___x_3495_; lean_object* v___x_3496_; 
v___x_3495_ = lean_unsigned_to_nat(1u);
v___x_3496_ = lean_nat_add(v_k_3485_, v___x_3495_);
lean_dec(v_k_3485_);
v_k_3485_ = v___x_3496_;
goto _start;
}
else
{
lean_object* v___x_3498_; lean_object* v___x_3499_; lean_object* v___x_3500_; lean_object* v___x_3501_; 
v___x_3498_ = lean_array_fswap(v_as_3483_, v_i_3484_, v_k_3485_);
v___x_3499_ = lean_unsigned_to_nat(1u);
v___x_3500_ = lean_nat_add(v_i_3484_, v___x_3499_);
lean_dec(v_i_3484_);
v___x_3501_ = lean_nat_add(v_k_3485_, v___x_3499_);
lean_dec(v_k_3485_);
v_as_3483_ = v___x_3498_;
v_i_3484_ = v___x_3500_;
v_k_3485_ = v___x_3501_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0_spec__0___redArg___boxed(lean_object* v_hi_3503_, lean_object* v_pivot_3504_, lean_object* v_as_3505_, lean_object* v_i_3506_, lean_object* v_k_3507_){
_start:
{
lean_object* v_res_3508_; 
v_res_3508_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0_spec__0___redArg(v_hi_3503_, v_pivot_3504_, v_as_3505_, v_i_3506_, v_k_3507_);
lean_dec(v_pivot_3504_);
lean_dec(v_hi_3503_);
return v_res_3508_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg(lean_object* v_n_3509_, lean_object* v_as_3510_, lean_object* v_lo_3511_, lean_object* v_hi_3512_){
_start:
{
lean_object* v___y_3514_; uint8_t v___x_3524_; 
v___x_3524_ = lean_nat_dec_lt(v_lo_3511_, v_hi_3512_);
if (v___x_3524_ == 0)
{
lean_dec(v_lo_3511_);
return v_as_3510_;
}
else
{
lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v_mid_3527_; lean_object* v___y_3529_; lean_object* v___y_3535_; lean_object* v___x_3540_; lean_object* v___x_3541_; uint8_t v___x_3542_; 
v___x_3525_ = lean_nat_add(v_lo_3511_, v_hi_3512_);
v___x_3526_ = lean_unsigned_to_nat(1u);
v_mid_3527_ = lean_nat_shiftr(v___x_3525_, v___x_3526_);
lean_dec(v___x_3525_);
v___x_3540_ = lean_array_fget_borrowed(v_as_3510_, v_mid_3527_);
v___x_3541_ = lean_array_fget_borrowed(v_as_3510_, v_lo_3511_);
v___x_3542_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg___lam__0(v___x_3540_, v___x_3541_);
if (v___x_3542_ == 0)
{
v___y_3535_ = v_as_3510_;
goto v___jp_3534_;
}
else
{
lean_object* v___x_3543_; 
v___x_3543_ = lean_array_fswap(v_as_3510_, v_lo_3511_, v_mid_3527_);
v___y_3535_ = v___x_3543_;
goto v___jp_3534_;
}
v___jp_3528_:
{
lean_object* v___x_3530_; lean_object* v___x_3531_; uint8_t v___x_3532_; 
v___x_3530_ = lean_array_fget_borrowed(v___y_3529_, v_mid_3527_);
v___x_3531_ = lean_array_fget_borrowed(v___y_3529_, v_hi_3512_);
v___x_3532_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg___lam__0(v___x_3530_, v___x_3531_);
if (v___x_3532_ == 0)
{
lean_dec(v_mid_3527_);
v___y_3514_ = v___y_3529_;
goto v___jp_3513_;
}
else
{
lean_object* v___x_3533_; 
v___x_3533_ = lean_array_fswap(v___y_3529_, v_mid_3527_, v_hi_3512_);
lean_dec(v_mid_3527_);
v___y_3514_ = v___x_3533_;
goto v___jp_3513_;
}
}
v___jp_3534_:
{
lean_object* v___x_3536_; lean_object* v___x_3537_; uint8_t v___x_3538_; 
v___x_3536_ = lean_array_fget_borrowed(v___y_3535_, v_hi_3512_);
v___x_3537_ = lean_array_fget_borrowed(v___y_3535_, v_lo_3511_);
v___x_3538_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg___lam__0(v___x_3536_, v___x_3537_);
if (v___x_3538_ == 0)
{
v___y_3529_ = v___y_3535_;
goto v___jp_3528_;
}
else
{
lean_object* v___x_3539_; 
v___x_3539_ = lean_array_fswap(v___y_3535_, v_lo_3511_, v_hi_3512_);
v___y_3529_ = v___x_3539_;
goto v___jp_3528_;
}
}
}
v___jp_3513_:
{
lean_object* v_pivot_3515_; lean_object* v___x_3516_; lean_object* v_fst_3517_; lean_object* v_snd_3518_; uint8_t v___x_3519_; 
v_pivot_3515_ = lean_array_fget(v___y_3514_, v_hi_3512_);
lean_inc_n(v_lo_3511_, 2);
v___x_3516_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0_spec__0___redArg(v_hi_3512_, v_pivot_3515_, v___y_3514_, v_lo_3511_, v_lo_3511_);
lean_dec(v_pivot_3515_);
v_fst_3517_ = lean_ctor_get(v___x_3516_, 0);
lean_inc(v_fst_3517_);
v_snd_3518_ = lean_ctor_get(v___x_3516_, 1);
lean_inc(v_snd_3518_);
lean_dec_ref(v___x_3516_);
v___x_3519_ = lean_nat_dec_le(v_hi_3512_, v_fst_3517_);
if (v___x_3519_ == 0)
{
lean_object* v___x_3520_; lean_object* v___x_3521_; lean_object* v___x_3522_; 
v___x_3520_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg(v_n_3509_, v_snd_3518_, v_lo_3511_, v_fst_3517_);
v___x_3521_ = lean_unsigned_to_nat(1u);
v___x_3522_ = lean_nat_add(v_fst_3517_, v___x_3521_);
lean_dec(v_fst_3517_);
v_as_3510_ = v___x_3520_;
v_lo_3511_ = v___x_3522_;
goto _start;
}
else
{
lean_dec(v_fst_3517_);
lean_dec(v_lo_3511_);
return v_snd_3518_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg___boxed(lean_object* v_n_3544_, lean_object* v_as_3545_, lean_object* v_lo_3546_, lean_object* v_hi_3547_){
_start:
{
lean_object* v_res_3548_; 
v_res_3548_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg(v_n_3544_, v_as_3545_, v_lo_3546_, v_hi_3547_);
lean_dec(v_hi_3547_);
lean_dec(v_n_3544_);
return v_res_3548_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_PrecisionClass_normalize(lean_object* v_cs_3549_){
_start:
{
lean_object* v___x_3550_; lean_object* v___y_3552_; lean_object* v___y_3553_; lean_object* v___x_3556_; uint8_t v___x_3557_; 
v___x_3550_ = lean_array_get_size(v_cs_3549_);
v___x_3556_ = lean_unsigned_to_nat(0u);
v___x_3557_ = lean_nat_dec_eq(v___x_3550_, v___x_3556_);
if (v___x_3557_ == 0)
{
lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___y_3561_; uint8_t v___x_3563_; 
v___x_3558_ = lean_unsigned_to_nat(1u);
v___x_3559_ = lean_nat_sub(v___x_3550_, v___x_3558_);
v___x_3563_ = lean_nat_dec_le(v___x_3556_, v___x_3559_);
if (v___x_3563_ == 0)
{
lean_inc(v___x_3559_);
v___y_3561_ = v___x_3559_;
goto v___jp_3560_;
}
else
{
v___y_3561_ = v___x_3556_;
goto v___jp_3560_;
}
v___jp_3560_:
{
uint8_t v___x_3562_; 
v___x_3562_ = lean_nat_dec_le(v___y_3561_, v___x_3559_);
if (v___x_3562_ == 0)
{
lean_dec(v___x_3559_);
lean_inc(v___y_3561_);
v___y_3552_ = v___y_3561_;
v___y_3553_ = v___y_3561_;
goto v___jp_3551_;
}
else
{
v___y_3552_ = v___y_3561_;
v___y_3553_ = v___x_3559_;
goto v___jp_3551_;
}
}
}
else
{
lean_object* v___x_3564_; 
v___x_3564_ = l_Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1(v_cs_3549_);
lean_dec_ref(v_cs_3549_);
return v___x_3564_;
}
v___jp_3551_:
{
lean_object* v___x_3554_; lean_object* v___x_3555_; 
v___x_3554_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg(v___x_3550_, v_cs_3549_, v___y_3552_, v___y_3553_);
lean_dec(v___y_3553_);
v___x_3555_ = l_Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1(v___x_3554_);
lean_dec_ref(v___x_3554_);
return v___x_3555_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0(lean_object* v_n_3565_, lean_object* v_as_3566_, lean_object* v_lo_3567_, lean_object* v_hi_3568_, lean_object* v_w_3569_, lean_object* v_hlo_3570_, lean_object* v_hhi_3571_){
_start:
{
lean_object* v___x_3572_; 
v___x_3572_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___redArg(v_n_3565_, v_as_3566_, v_lo_3567_, v_hi_3568_);
return v___x_3572_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0___boxed(lean_object* v_n_3573_, lean_object* v_as_3574_, lean_object* v_lo_3575_, lean_object* v_hi_3576_, lean_object* v_w_3577_, lean_object* v_hlo_3578_, lean_object* v_hhi_3579_){
_start:
{
lean_object* v_res_3580_; 
v_res_3580_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0(v_n_3573_, v_as_3574_, v_lo_3575_, v_hi_3576_, v_w_3577_, v_hlo_3578_, v_hhi_3579_);
lean_dec(v_hi_3576_);
lean_dec(v_n_3573_);
return v_res_3580_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0_spec__0(lean_object* v_n_3581_, lean_object* v_lo_3582_, lean_object* v_hi_3583_, lean_object* v_hhi_3584_, lean_object* v_pivot_3585_, lean_object* v_as_3586_, lean_object* v_i_3587_, lean_object* v_k_3588_, lean_object* v_ilo_3589_, lean_object* v_ik_3590_, lean_object* v_w_3591_){
_start:
{
lean_object* v___x_3592_; 
v___x_3592_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0_spec__0___redArg(v_hi_3583_, v_pivot_3585_, v_as_3586_, v_i_3587_, v_k_3588_);
return v___x_3592_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0_spec__0___boxed(lean_object* v_n_3593_, lean_object* v_lo_3594_, lean_object* v_hi_3595_, lean_object* v_hhi_3596_, lean_object* v_pivot_3597_, lean_object* v_as_3598_, lean_object* v_i_3599_, lean_object* v_k_3600_, lean_object* v_ilo_3601_, lean_object* v_ik_3602_, lean_object* v_w_3603_){
_start:
{
lean_object* v_res_3604_; 
v_res_3604_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__0_spec__0(v_n_3593_, v_lo_3594_, v_hi_3595_, v_hhi_3596_, v_pivot_3597_, v_as_3598_, v_i_3599_, v_k_3600_, v_ilo_3601_, v_ik_3602_, v_w_3603_);
lean_dec(v_pivot_3597_);
lean_dec(v_hi_3595_);
lean_dec(v_lo_3594_);
lean_dec(v_n_3593_);
return v_res_3604_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqClosureEntry_beq(lean_object* v_x_3605_, lean_object* v_x_3606_){
_start:
{
lean_object* v_module_3607_; uint8_t v_importAll_3608_; uint8_t v_isExported_3609_; uint8_t v_isMeta_3610_; uint8_t v_irPhases_3611_; uint8_t v_hasData_3612_; uint8_t v_hasIR_3613_; uint8_t v_isModule_3614_; lean_object* v_module_3615_; uint8_t v_importAll_3616_; uint8_t v_isExported_3617_; uint8_t v_isMeta_3618_; uint8_t v_irPhases_3619_; uint8_t v_hasData_3620_; uint8_t v_hasIR_3621_; uint8_t v_isModule_3622_; uint8_t v___y_3624_; uint8_t v___y_3626_; uint8_t v___x_3631_; 
v_module_3607_ = lean_ctor_get(v_x_3605_, 0);
v_importAll_3608_ = lean_ctor_get_uint8(v_x_3605_, sizeof(void*)*1);
v_isExported_3609_ = lean_ctor_get_uint8(v_x_3605_, sizeof(void*)*1 + 1);
v_isMeta_3610_ = lean_ctor_get_uint8(v_x_3605_, sizeof(void*)*1 + 2);
v_irPhases_3611_ = lean_ctor_get_uint8(v_x_3605_, sizeof(void*)*1 + 3);
v_hasData_3612_ = lean_ctor_get_uint8(v_x_3605_, sizeof(void*)*1 + 4);
v_hasIR_3613_ = lean_ctor_get_uint8(v_x_3605_, sizeof(void*)*1 + 5);
v_isModule_3614_ = lean_ctor_get_uint8(v_x_3605_, sizeof(void*)*1 + 6);
v_module_3615_ = lean_ctor_get(v_x_3606_, 0);
v_importAll_3616_ = lean_ctor_get_uint8(v_x_3606_, sizeof(void*)*1);
v_isExported_3617_ = lean_ctor_get_uint8(v_x_3606_, sizeof(void*)*1 + 1);
v_isMeta_3618_ = lean_ctor_get_uint8(v_x_3606_, sizeof(void*)*1 + 2);
v_irPhases_3619_ = lean_ctor_get_uint8(v_x_3606_, sizeof(void*)*1 + 3);
v_hasData_3620_ = lean_ctor_get_uint8(v_x_3606_, sizeof(void*)*1 + 4);
v_hasIR_3621_ = lean_ctor_get_uint8(v_x_3606_, sizeof(void*)*1 + 5);
v_isModule_3622_ = lean_ctor_get_uint8(v_x_3606_, sizeof(void*)*1 + 6);
v___x_3631_ = lean_name_eq(v_module_3607_, v_module_3615_);
if (v___x_3631_ == 0)
{
return v___x_3631_;
}
else
{
if (v_importAll_3616_ == 0)
{
if (v_importAll_3608_ == 0)
{
goto v___jp_3630_;
}
else
{
return v_importAll_3616_;
}
}
else
{
if (v_importAll_3608_ == 0)
{
return v_importAll_3608_;
}
else
{
goto v___jp_3630_;
}
}
}
v___jp_3623_:
{
if (v_isModule_3622_ == 0)
{
if (v_isModule_3614_ == 0)
{
return v___y_3624_;
}
else
{
return v_isModule_3622_;
}
}
else
{
return v_isModule_3614_;
}
}
v___jp_3625_:
{
if (v_hasIR_3621_ == 0)
{
if (v_hasIR_3613_ == 0)
{
v___y_3624_ = v___y_3626_;
goto v___jp_3623_;
}
else
{
return v_hasIR_3621_;
}
}
else
{
if (v_hasIR_3613_ == 0)
{
return v_hasIR_3613_;
}
else
{
v___y_3624_ = v_hasIR_3613_;
goto v___jp_3623_;
}
}
}
v___jp_3627_:
{
uint8_t v___x_3628_; 
v___x_3628_ = l_Lean_instBEqIRPhases_beq(v_irPhases_3611_, v_irPhases_3619_);
if (v___x_3628_ == 0)
{
return v___x_3628_;
}
else
{
if (v_hasData_3620_ == 0)
{
if (v_hasData_3612_ == 0)
{
v___y_3626_ = v___x_3628_;
goto v___jp_3625_;
}
else
{
return v_hasData_3620_;
}
}
else
{
if (v_hasData_3612_ == 0)
{
return v_hasData_3612_;
}
else
{
v___y_3626_ = v_hasData_3612_;
goto v___jp_3625_;
}
}
}
}
v___jp_3629_:
{
if (v_isMeta_3618_ == 0)
{
if (v_isMeta_3610_ == 0)
{
goto v___jp_3627_;
}
else
{
return v_isMeta_3618_;
}
}
else
{
if (v_isMeta_3610_ == 0)
{
return v_isMeta_3610_;
}
else
{
goto v___jp_3627_;
}
}
}
v___jp_3630_:
{
if (v_isExported_3617_ == 0)
{
if (v_isExported_3609_ == 0)
{
goto v___jp_3629_;
}
else
{
return v_isExported_3617_;
}
}
else
{
if (v_isExported_3609_ == 0)
{
return v_isExported_3609_;
}
else
{
goto v___jp_3629_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqClosureEntry_beq___boxed(lean_object* v_x_3632_, lean_object* v_x_3633_){
_start:
{
uint8_t v_res_3634_; lean_object* v_r_3635_; 
v_res_3634_ = l_Lean_ModuleUsage_instBEqClosureEntry_beq(v_x_3632_, v_x_3633_);
lean_dec_ref(v_x_3633_);
lean_dec_ref(v_x_3632_);
v_r_3635_ = lean_box(v_res_3634_);
return v_r_3635_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__3(void){
_start:
{
lean_object* v___x_3652_; lean_object* v___x_3653_; 
v___x_3652_ = lean_unsigned_to_nat(10u);
v___x_3653_ = lean_nat_to_int(v___x_3652_);
return v___x_3653_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__5(void){
_start:
{
lean_object* v___x_3656_; lean_object* v___x_3657_; 
v___x_3656_ = lean_unsigned_to_nat(13u);
v___x_3657_ = lean_nat_to_int(v___x_3656_);
return v___x_3657_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__8(void){
_start:
{
lean_object* v___x_3661_; lean_object* v___x_3662_; 
v___x_3661_ = lean_unsigned_to_nat(14u);
v___x_3662_ = lean_nat_to_int(v___x_3661_);
return v___x_3662_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_3672_; lean_object* v___x_3673_; 
v___x_3672_ = lean_unsigned_to_nat(11u);
v___x_3673_ = lean_nat_to_int(v___x_3672_);
return v___x_3673_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg(lean_object* v_x_3679_){
_start:
{
lean_object* v_module_3680_; uint8_t v_importAll_3681_; uint8_t v_isExported_3682_; uint8_t v_isMeta_3683_; uint8_t v_irPhases_3684_; uint8_t v_hasData_3685_; uint8_t v_hasIR_3686_; uint8_t v_isModule_3687_; lean_object* v___x_3688_; lean_object* v___x_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; uint8_t v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; lean_object* v___x_3705_; lean_object* v___x_3706_; lean_object* v___x_3707_; lean_object* v___x_3708_; lean_object* v___x_3709_; lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; lean_object* v___x_3715_; lean_object* v___x_3716_; lean_object* v___x_3717_; lean_object* v___x_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; lean_object* v___x_3721_; lean_object* v___x_3722_; lean_object* v___x_3723_; lean_object* v___x_3724_; lean_object* v___x_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v___x_3728_; lean_object* v___x_3729_; lean_object* v___x_3730_; lean_object* v___x_3731_; lean_object* v___x_3732_; lean_object* v___x_3733_; lean_object* v___x_3734_; lean_object* v___x_3735_; lean_object* v___x_3736_; lean_object* v___x_3737_; lean_object* v___x_3738_; lean_object* v___x_3739_; lean_object* v___x_3740_; lean_object* v___x_3741_; lean_object* v___x_3742_; lean_object* v___x_3743_; lean_object* v___x_3744_; lean_object* v___x_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; lean_object* v___x_3748_; lean_object* v___x_3749_; lean_object* v___x_3750_; lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; lean_object* v___x_3756_; lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; lean_object* v___x_3761_; lean_object* v___x_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; lean_object* v___x_3765_; lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v___x_3770_; lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v___x_3773_; 
v_module_3680_ = lean_ctor_get(v_x_3679_, 0);
lean_inc(v_module_3680_);
v_importAll_3681_ = lean_ctor_get_uint8(v_x_3679_, sizeof(void*)*1);
v_isExported_3682_ = lean_ctor_get_uint8(v_x_3679_, sizeof(void*)*1 + 1);
v_isMeta_3683_ = lean_ctor_get_uint8(v_x_3679_, sizeof(void*)*1 + 2);
v_irPhases_3684_ = lean_ctor_get_uint8(v_x_3679_, sizeof(void*)*1 + 3);
v_hasData_3685_ = lean_ctor_get_uint8(v_x_3679_, sizeof(void*)*1 + 4);
v_hasIR_3686_ = lean_ctor_get_uint8(v_x_3679_, sizeof(void*)*1 + 5);
v_isModule_3687_ = lean_ctor_get_uint8(v_x_3679_, sizeof(void*)*1 + 6);
lean_dec_ref(v_x_3679_);
v___x_3688_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__5));
v___x_3689_ = ((lean_object*)(l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__2));
v___x_3690_ = lean_obj_once(&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__3, &l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__3_once, _init_l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__3);
v___x_3691_ = lean_unsigned_to_nat(0u);
v___x_3692_ = l_Lean_Name_reprPrec(v_module_3680_, v___x_3691_);
v___x_3693_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3693_, 0, v___x_3690_);
lean_ctor_set(v___x_3693_, 1, v___x_3692_);
v___x_3694_ = 0;
v___x_3695_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3695_, 0, v___x_3693_);
lean_ctor_set_uint8(v___x_3695_, sizeof(void*)*1, v___x_3694_);
v___x_3696_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3696_, 0, v___x_3689_);
lean_ctor_set(v___x_3696_, 1, v___x_3695_);
v___x_3697_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprQuestion_repr_spec__0___closed__2));
v___x_3698_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3698_, 0, v___x_3696_);
lean_ctor_set(v___x_3698_, 1, v___x_3697_);
v___x_3699_ = lean_box(1);
v___x_3700_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3700_, 0, v___x_3698_);
lean_ctor_set(v___x_3700_, 1, v___x_3699_);
v___x_3701_ = ((lean_object*)(l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__4));
v___x_3702_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3702_, 0, v___x_3700_);
lean_ctor_set(v___x_3702_, 1, v___x_3701_);
v___x_3703_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3703_, 0, v___x_3702_);
lean_ctor_set(v___x_3703_, 1, v___x_3688_);
v___x_3704_ = lean_obj_once(&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__5, &l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__5_once, _init_l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__5);
v___x_3705_ = l_Bool_repr___redArg(v_importAll_3681_);
v___x_3706_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3706_, 0, v___x_3704_);
lean_ctor_set(v___x_3706_, 1, v___x_3705_);
v___x_3707_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3707_, 0, v___x_3706_);
lean_ctor_set_uint8(v___x_3707_, sizeof(void*)*1, v___x_3694_);
v___x_3708_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3708_, 0, v___x_3703_);
lean_ctor_set(v___x_3708_, 1, v___x_3707_);
v___x_3709_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3709_, 0, v___x_3708_);
lean_ctor_set(v___x_3709_, 1, v___x_3697_);
v___x_3710_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3710_, 0, v___x_3709_);
lean_ctor_set(v___x_3710_, 1, v___x_3699_);
v___x_3711_ = ((lean_object*)(l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__7));
v___x_3712_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3712_, 0, v___x_3710_);
lean_ctor_set(v___x_3712_, 1, v___x_3711_);
v___x_3713_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3713_, 0, v___x_3712_);
lean_ctor_set(v___x_3713_, 1, v___x_3688_);
v___x_3714_ = lean_obj_once(&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__8, &l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__8_once, _init_l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__8);
v___x_3715_ = l_Bool_repr___redArg(v_isExported_3682_);
v___x_3716_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3716_, 0, v___x_3714_);
lean_ctor_set(v___x_3716_, 1, v___x_3715_);
v___x_3717_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3717_, 0, v___x_3716_);
lean_ctor_set_uint8(v___x_3717_, sizeof(void*)*1, v___x_3694_);
v___x_3718_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3718_, 0, v___x_3713_);
lean_ctor_set(v___x_3718_, 1, v___x_3717_);
v___x_3719_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3719_, 0, v___x_3718_);
lean_ctor_set(v___x_3719_, 1, v___x_3697_);
v___x_3720_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3720_, 0, v___x_3719_);
lean_ctor_set(v___x_3720_, 1, v___x_3699_);
v___x_3721_ = ((lean_object*)(l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__10));
v___x_3722_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3722_, 0, v___x_3720_);
lean_ctor_set(v___x_3722_, 1, v___x_3721_);
v___x_3723_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3723_, 0, v___x_3722_);
lean_ctor_set(v___x_3723_, 1, v___x_3688_);
v___x_3724_ = l_Bool_repr___redArg(v_isMeta_3683_);
v___x_3725_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3725_, 0, v___x_3690_);
lean_ctor_set(v___x_3725_, 1, v___x_3724_);
v___x_3726_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3726_, 0, v___x_3725_);
lean_ctor_set_uint8(v___x_3726_, sizeof(void*)*1, v___x_3694_);
v___x_3727_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3727_, 0, v___x_3723_);
lean_ctor_set(v___x_3727_, 1, v___x_3726_);
v___x_3728_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3728_, 0, v___x_3727_);
lean_ctor_set(v___x_3728_, 1, v___x_3697_);
v___x_3729_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3729_, 0, v___x_3728_);
lean_ctor_set(v___x_3729_, 1, v___x_3699_);
v___x_3730_ = ((lean_object*)(l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__12));
v___x_3731_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3731_, 0, v___x_3729_);
lean_ctor_set(v___x_3731_, 1, v___x_3730_);
v___x_3732_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3732_, 0, v___x_3731_);
lean_ctor_set(v___x_3732_, 1, v___x_3688_);
v___x_3733_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__15, &l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__15_once, _init_l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__15);
v___x_3734_ = l_Lean_instReprIRPhases_repr(v_irPhases_3684_, v___x_3691_);
v___x_3735_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3735_, 0, v___x_3733_);
lean_ctor_set(v___x_3735_, 1, v___x_3734_);
v___x_3736_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3736_, 0, v___x_3735_);
lean_ctor_set_uint8(v___x_3736_, sizeof(void*)*1, v___x_3694_);
v___x_3737_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3737_, 0, v___x_3732_);
lean_ctor_set(v___x_3737_, 1, v___x_3736_);
v___x_3738_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3738_, 0, v___x_3737_);
lean_ctor_set(v___x_3738_, 1, v___x_3697_);
v___x_3739_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3739_, 0, v___x_3738_);
lean_ctor_set(v___x_3739_, 1, v___x_3699_);
v___x_3740_ = ((lean_object*)(l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__14));
v___x_3741_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3741_, 0, v___x_3739_);
lean_ctor_set(v___x_3741_, 1, v___x_3740_);
v___x_3742_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3742_, 0, v___x_3741_);
lean_ctor_set(v___x_3742_, 1, v___x_3688_);
v___x_3743_ = lean_obj_once(&l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__15, &l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__15_once, _init_l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__15);
v___x_3744_ = l_Bool_repr___redArg(v_hasData_3685_);
v___x_3745_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3745_, 0, v___x_3743_);
lean_ctor_set(v___x_3745_, 1, v___x_3744_);
v___x_3746_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3746_, 0, v___x_3745_);
lean_ctor_set_uint8(v___x_3746_, sizeof(void*)*1, v___x_3694_);
v___x_3747_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3747_, 0, v___x_3742_);
lean_ctor_set(v___x_3747_, 1, v___x_3746_);
v___x_3748_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3748_, 0, v___x_3747_);
lean_ctor_set(v___x_3748_, 1, v___x_3697_);
v___x_3749_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3749_, 0, v___x_3748_);
lean_ctor_set(v___x_3749_, 1, v___x_3699_);
v___x_3750_ = ((lean_object*)(l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__17));
v___x_3751_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3751_, 0, v___x_3749_);
lean_ctor_set(v___x_3751_, 1, v___x_3750_);
v___x_3752_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3752_, 0, v___x_3751_);
lean_ctor_set(v___x_3752_, 1, v___x_3688_);
v___x_3753_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__10, &l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__10_once, _init_l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__10);
v___x_3754_ = l_Bool_repr___redArg(v_hasIR_3686_);
v___x_3755_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3755_, 0, v___x_3753_);
lean_ctor_set(v___x_3755_, 1, v___x_3754_);
v___x_3756_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3756_, 0, v___x_3755_);
lean_ctor_set_uint8(v___x_3756_, sizeof(void*)*1, v___x_3694_);
v___x_3757_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3757_, 0, v___x_3752_);
lean_ctor_set(v___x_3757_, 1, v___x_3756_);
v___x_3758_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3758_, 0, v___x_3757_);
lean_ctor_set(v___x_3758_, 1, v___x_3697_);
v___x_3759_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3759_, 0, v___x_3758_);
lean_ctor_set(v___x_3759_, 1, v___x_3699_);
v___x_3760_ = ((lean_object*)(l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg___closed__18));
v___x_3761_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3761_, 0, v___x_3759_);
lean_ctor_set(v___x_3761_, 1, v___x_3760_);
v___x_3762_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3762_, 0, v___x_3761_);
lean_ctor_set(v___x_3762_, 1, v___x_3688_);
v___x_3763_ = l_Bool_repr___redArg(v_isModule_3687_);
v___x_3764_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3764_, 0, v___x_3733_);
lean_ctor_set(v___x_3764_, 1, v___x_3763_);
v___x_3765_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3765_, 0, v___x_3764_);
lean_ctor_set_uint8(v___x_3765_, sizeof(void*)*1, v___x_3694_);
v___x_3766_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3766_, 0, v___x_3762_);
lean_ctor_set(v___x_3766_, 1, v___x_3765_);
v___x_3767_ = lean_obj_once(&l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__20, &l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__20_once, _init_l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__20);
v___x_3768_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__21));
v___x_3769_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3769_, 0, v___x_3768_);
lean_ctor_set(v___x_3769_, 1, v___x_3766_);
v___x_3770_ = ((lean_object*)(l_Lean_ModuleUsage_instReprQuestion_repr___redArg___closed__22));
v___x_3771_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3771_, 0, v___x_3769_);
lean_ctor_set(v___x_3771_, 1, v___x_3770_);
v___x_3772_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3772_, 0, v___x_3767_);
lean_ctor_set(v___x_3772_, 1, v___x_3771_);
v___x_3773_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3773_, 0, v___x_3772_);
lean_ctor_set_uint8(v___x_3773_, sizeof(void*)*1, v___x_3694_);
return v___x_3773_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr(lean_object* v_x_3774_, lean_object* v_prec_3775_){
_start:
{
lean_object* v___x_3776_; 
v___x_3776_ = l_Lean_ModuleUsage_instReprClosureEntry_repr___redArg(v_x_3774_);
return v___x_3776_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprClosureEntry_repr___boxed(lean_object* v_x_3777_, lean_object* v_prec_3778_){
_start:
{
lean_object* v_res_3779_; 
v_res_3779_ = l_Lean_ModuleUsage_instReprClosureEntry_repr(v_x_3777_, v_prec_3778_);
lean_dec(v_prec_3778_);
return v_res_3779_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_irPhasesTag(uint8_t v_x_3782_){
_start:
{
switch(v_x_3782_)
{
case 0:
{
uint8_t v___x_3783_; 
v___x_3783_ = 0;
return v___x_3783_;
}
case 1:
{
uint8_t v___x_3784_; 
v___x_3784_ = 1;
return v___x_3784_;
}
default: 
{
uint8_t v___x_3785_; 
v___x_3785_ = 2;
return v___x_3785_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_irPhasesTag___boxed(lean_object* v_x_3786_){
_start:
{
uint8_t v_x_40__boxed_3787_; uint8_t v_res_3788_; lean_object* v_r_3789_; 
v_x_40__boxed_3787_ = lean_unbox(v_x_3786_);
v_res_3788_ = l_Lean_ModuleUsage_irPhasesTag(v_x_40__boxed_3787_);
v_r_3789_ = lean_box(v_res_3788_);
return v_r_3789_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_view_x3f(uint8_t v_s_3790_, uint8_t v_isModule_3791_, lean_object* v_e_3792_){
_start:
{
uint8_t v_importAll_3793_; uint8_t v_isExported_3794_; uint8_t v_hasData_3795_; uint8_t v_hasIR_3796_; uint8_t v___y_3798_; 
v_importAll_3793_ = lean_ctor_get_uint8(v_e_3792_, sizeof(void*)*1);
v_isExported_3794_ = lean_ctor_get_uint8(v_e_3792_, sizeof(void*)*1 + 1);
v_hasData_3795_ = lean_ctor_get_uint8(v_e_3792_, sizeof(void*)*1 + 4);
v_hasIR_3796_ = lean_ctor_get_uint8(v_e_3792_, sizeof(void*)*1 + 5);
if (v_hasData_3795_ == 0)
{
uint8_t v___x_3811_; 
v___x_3811_ = 3;
v___y_3798_ = v___x_3811_;
goto v___jp_3797_;
}
else
{
if (v_isModule_3791_ == 0)
{
uint8_t v___x_3812_; 
v___x_3812_ = 0;
v___y_3798_ = v___x_3812_;
goto v___jp_3797_;
}
else
{
if (v_importAll_3793_ == 0)
{
uint8_t v___x_3813_; 
v___x_3813_ = 1;
v___y_3798_ = v___x_3813_;
goto v___jp_3797_;
}
else
{
uint8_t v___x_3814_; 
v___x_3814_ = 2;
v___y_3798_ = v___x_3814_;
goto v___jp_3797_;
}
}
}
v___jp_3797_:
{
switch(v_s_3790_)
{
case 0:
{
lean_object* v___x_3799_; 
v___x_3799_ = lean_box(0);
return v___x_3799_;
}
case 1:
{
if (v_isExported_3794_ == 0)
{
lean_object* v___x_3800_; 
v___x_3800_ = lean_box(0);
return v___x_3800_;
}
else
{
if (v_hasData_3795_ == 0)
{
lean_object* v___x_3801_; 
v___x_3801_ = lean_box(0);
return v___x_3801_;
}
else
{
if (v_isModule_3791_ == 0)
{
lean_object* v___x_3802_; 
v___x_3802_ = ((lean_object*)(l_Lean_ModuleUsage_View_ofTag_x3f___closed__3));
return v___x_3802_;
}
else
{
lean_object* v___x_3803_; 
v___x_3803_ = ((lean_object*)(l_Lean_ModuleUsage_View_ofTag_x3f___closed__2));
return v___x_3803_;
}
}
}
}
case 5:
{
if (v_isModule_3791_ == 0)
{
lean_object* v___x_3804_; lean_object* v___x_3805_; 
v___x_3804_ = lean_box(v___y_3798_);
v___x_3805_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3805_, 0, v___x_3804_);
return v___x_3805_;
}
else
{
if (v_hasIR_3796_ == 0)
{
lean_object* v___x_3806_; lean_object* v___x_3807_; 
v___x_3806_ = lean_box(v___y_3798_);
v___x_3807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3807_, 0, v___x_3806_);
return v___x_3807_;
}
else
{
lean_object* v___x_3808_; 
v___x_3808_ = ((lean_object*)(l_Lean_ModuleUsage_View_ofTag_x3f___closed__0));
return v___x_3808_;
}
}
}
default: 
{
lean_object* v___x_3809_; lean_object* v___x_3810_; 
v___x_3809_ = lean_box(v___y_3798_);
v___x_3810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3810_, 0, v___x_3809_);
return v___x_3810_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Selector_view_x3f___boxed(lean_object* v_s_3815_, lean_object* v_isModule_3816_, lean_object* v_e_3817_){
_start:
{
uint8_t v_s_boxed_3818_; uint8_t v_isModule_boxed_3819_; lean_object* v_res_3820_; 
v_s_boxed_3818_ = lean_unbox(v_s_3815_);
v_isModule_boxed_3819_ = lean_unbox(v_isModule_3816_);
v_res_3820_ = l_Lean_ModuleUsage_Selector_view_x3f(v_s_boxed_3818_, v_isModule_boxed_3819_, v_e_3817_);
lean_dec_ref(v_e_3817_);
return v_res_3820_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_tagged___closed__0(void){
_start:
{
lean_object* v___x_3821_; lean_object* v___x_3822_; 
v___x_3821_ = lean_unsigned_to_nat(256u);
v___x_3822_ = lean_mk_empty_byte_array(v___x_3821_);
return v___x_3822_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_tagged(lean_object* v_tag_3823_, lean_object* v_f_3824_){
_start:
{
lean_object* v___x_3825_; lean_object* v___x_3826_; lean_object* v___x_3827_; lean_object* v___x_3828_; 
v___x_3825_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_3826_ = l_Lean_ModuleUsage_Enc_str(v___x_3825_, v_tag_3823_);
v___x_3827_ = lean_apply_1(v_f_3824_, v___x_3826_);
v___x_3828_ = l_Lean_ModuleUsage_Enc_finish(v___x_3827_);
lean_dec_ref(v___x_3827_);
return v___x_3828_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_ofBool___closed__1(void){
_start:
{
lean_object* v___x_3830_; lean_object* v___x_3831_; lean_object* v___x_3832_; 
v___x_3830_ = ((lean_object*)(l_Lean_ModuleUsage_Answer_ofBool___closed__0));
v___x_3831_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_3832_ = l_Lean_ModuleUsage_Enc_str(v___x_3831_, v___x_3830_);
return v___x_3832_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_ofBool___closed__2(void){
_start:
{
lean_object* v___x_3833_; lean_object* v___x_3834_; 
v___x_3833_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_ofBool___closed__1, &l_Lean_ModuleUsage_Answer_ofBool___closed__1_once, _init_l_Lean_ModuleUsage_Answer_ofBool___closed__1);
v___x_3834_ = l_Lean_ModuleUsage_Enc_finish(v___x_3833_);
return v___x_3834_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_ofBool(uint8_t v_b_3835_){
_start:
{
if (v_b_3835_ == 0)
{
lean_object* v___x_3836_; 
v___x_3836_ = l_Lean_ModuleUsage_Digest_absent;
return v___x_3836_;
}
else
{
lean_object* v___x_3837_; 
v___x_3837_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_ofBool___closed__2, &l_Lean_ModuleUsage_Answer_ofBool___closed__2_once, _init_l_Lean_ModuleUsage_Answer_ofBool___closed__2);
return v___x_3837_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_ofBool___boxed(lean_object* v_b_3838_){
_start:
{
uint8_t v_b_boxed_3839_; lean_object* v_res_3840_; 
v_b_boxed_3839_ = lean_unbox(v_b_3838_);
v_res_3840_ = l_Lean_ModuleUsage_Answer_ofBool(v_b_boxed_3839_);
return v_res_3840_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_visibility___closed__1(void){
_start:
{
lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; 
v___x_3842_ = ((lean_object*)(l_Lean_ModuleUsage_Answer_visibility___closed__0));
v___x_3843_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_3844_ = l_Lean_ModuleUsage_Enc_str(v___x_3843_, v___x_3842_);
return v___x_3844_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_visibility___closed__2(void){
_start:
{
lean_object* v___x_3845_; lean_object* v___x_3846_; 
v___x_3845_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_visibility___closed__1, &l_Lean_ModuleUsage_Answer_visibility___closed__1_once, _init_l_Lean_ModuleUsage_Answer_visibility___closed__1);
v___x_3846_ = l_Lean_ModuleUsage_Enc_finish(v___x_3845_);
return v___x_3846_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_visibility___closed__4(void){
_start:
{
lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v___x_3850_; 
v___x_3848_ = ((lean_object*)(l_Lean_ModuleUsage_Answer_visibility___closed__3));
v___x_3849_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_3850_ = l_Lean_ModuleUsage_Enc_str(v___x_3849_, v___x_3848_);
return v___x_3850_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_visibility___closed__5(void){
_start:
{
lean_object* v___x_3851_; lean_object* v___x_3852_; 
v___x_3851_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_visibility___closed__4, &l_Lean_ModuleUsage_Answer_visibility___closed__4_once, _init_l_Lean_ModuleUsage_Answer_visibility___closed__4);
v___x_3852_ = l_Lean_ModuleUsage_Enc_finish(v___x_3851_);
return v___x_3852_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_visibility(uint8_t v_x_3853_){
_start:
{
if (v_x_3853_ == 0)
{
lean_object* v___x_3854_; 
v___x_3854_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_visibility___closed__2, &l_Lean_ModuleUsage_Answer_visibility___closed__2_once, _init_l_Lean_ModuleUsage_Answer_visibility___closed__2);
return v___x_3854_;
}
else
{
lean_object* v___x_3855_; 
v___x_3855_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_visibility___closed__5, &l_Lean_ModuleUsage_Answer_visibility___closed__5_once, _init_l_Lean_ModuleUsage_Answer_visibility___closed__5);
return v___x_3855_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_visibility___boxed(lean_object* v_x_3856_){
_start:
{
uint8_t v_x_72__boxed_3857_; lean_object* v_res_3858_; 
v_x_72__boxed_3857_ = lean_unbox(v_x_3856_);
v_res_3858_ = l_Lean_ModuleUsage_Answer_visibility(v_x_72__boxed_3857_);
return v_res_3858_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_nsItem___closed__0(void){
_start:
{
uint8_t v___x_3859_; lean_object* v___x_3860_; 
v___x_3859_ = 0;
v___x_3860_ = l_Lean_ModuleUsage_Answer_visibility(v___x_3859_);
return v___x_3860_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_nsItem___closed__1(void){
_start:
{
uint8_t v___x_3861_; lean_object* v___x_3862_; 
v___x_3861_ = 1;
v___x_3862_ = l_Lean_ModuleUsage_Answer_visibility(v___x_3861_);
return v___x_3862_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_nsItem(uint8_t v_isExported_3863_){
_start:
{
if (v_isExported_3863_ == 0)
{
lean_object* v___x_3864_; 
v___x_3864_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_nsItem___closed__0, &l_Lean_ModuleUsage_Answer_nsItem___closed__0_once, _init_l_Lean_ModuleUsage_Answer_nsItem___closed__0);
return v___x_3864_;
}
else
{
lean_object* v___x_3865_; 
v___x_3865_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_nsItem___closed__1, &l_Lean_ModuleUsage_Answer_nsItem___closed__1_once, _init_l_Lean_ModuleUsage_Answer_nsItem___closed__1);
return v___x_3865_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_nsItem___boxed(lean_object* v_isExported_3866_){
_start:
{
uint8_t v_isExported_boxed_3867_; lean_object* v_res_3868_; 
v_isExported_boxed_3867_ = lean_unbox(v_isExported_3866_);
v_res_3868_ = l_Lean_ModuleUsage_Answer_nsItem(v_isExported_boxed_3867_);
return v_res_3868_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_resolve___closed__0(void){
_start:
{
lean_object* v___x_3869_; lean_object* v___x_3870_; lean_object* v___x_3871_; 
v___x_3869_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__1));
v___x_3870_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_3871_ = l_Lean_ModuleUsage_Enc_str(v___x_3870_, v___x_3869_);
return v___x_3871_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_resolve(lean_object* v_module_3872_, uint8_t v_kinds_3873_){
_start:
{
lean_object* v___x_3874_; lean_object* v___x_3875_; lean_object* v___x_3876_; lean_object* v___x_3877_; 
v___x_3874_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_resolve___closed__0, &l_Lean_ModuleUsage_Answer_resolve___closed__0_once, _init_l_Lean_ModuleUsage_Answer_resolve___closed__0);
v___x_3875_ = l_Lean_ModuleUsage_Enc_name(v___x_3874_, v_module_3872_);
v___x_3876_ = lean_byte_array_push(v___x_3875_, v_kinds_3873_);
v___x_3877_ = l_Lean_ModuleUsage_Enc_finish(v___x_3876_);
lean_dec_ref(v___x_3876_);
return v___x_3877_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_resolve___boxed(lean_object* v_module_3878_, lean_object* v_kinds_3879_){
_start:
{
uint8_t v_kinds_boxed_3880_; lean_object* v_res_3881_; 
v_kinds_boxed_3880_ = lean_unbox(v_kinds_3879_);
v_res_3881_ = l_Lean_ModuleUsage_Answer_resolve(v_module_3878_, v_kinds_boxed_3880_);
return v_res_3881_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_moduleIdx___closed__0(void){
_start:
{
lean_object* v___x_3882_; lean_object* v___x_3883_; lean_object* v___x_3884_; 
v___x_3882_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__19));
v___x_3883_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_3884_ = l_Lean_ModuleUsage_Enc_str(v___x_3883_, v___x_3882_);
return v___x_3884_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_moduleIdx(lean_object* v_i_3885_){
_start:
{
lean_object* v___x_3886_; lean_object* v___x_3887_; lean_object* v___x_3888_; 
v___x_3886_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_moduleIdx___closed__0, &l_Lean_ModuleUsage_Answer_moduleIdx___closed__0_once, _init_l_Lean_ModuleUsage_Answer_moduleIdx___closed__0);
v___x_3887_ = l_Lean_ModuleUsage_Enc_uvar(v___x_3886_, v_i_3885_);
v___x_3888_ = l_Lean_ModuleUsage_Enc_finish(v___x_3887_);
lean_dec_ref(v___x_3887_);
return v___x_3888_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_moduleIdx___boxed(lean_object* v_i_3889_){
_start:
{
lean_object* v_res_3890_; 
v_res_3890_ = l_Lean_ModuleUsage_Answer_moduleIdx(v_i_3889_);
lean_dec(v_i_3889_);
return v_res_3890_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_moduleOrder___closed__0(void){
_start:
{
lean_object* v___x_3891_; lean_object* v___x_3892_; lean_object* v___x_3893_; 
v___x_3891_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__20));
v___x_3892_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_3893_ = l_Lean_ModuleUsage_Enc_str(v___x_3892_, v___x_3891_);
return v___x_3893_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_moduleOrder(uint8_t v_firstFirst_3894_){
_start:
{
lean_object* v___x_3895_; lean_object* v___x_3896_; lean_object* v___x_3897_; 
v___x_3895_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_moduleOrder___closed__0, &l_Lean_ModuleUsage_Answer_moduleOrder___closed__0_once, _init_l_Lean_ModuleUsage_Answer_moduleOrder___closed__0);
v___x_3896_ = l_Lean_ModuleUsage_Enc_bool(v___x_3895_, v_firstFirst_3894_);
v___x_3897_ = l_Lean_ModuleUsage_Enc_finish(v___x_3896_);
lean_dec_ref(v___x_3896_);
return v___x_3897_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_moduleOrder___boxed(lean_object* v_firstFirst_3898_){
_start:
{
uint8_t v_firstFirst_boxed_3899_; lean_object* v_res_3900_; 
v_firstFirst_boxed_3899_ = lean_unbox(v_firstFirst_3898_);
v_res_3900_ = l_Lean_ModuleUsage_Answer_moduleOrder(v_firstFirst_boxed_3899_);
return v_res_3900_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_toolchainInfo___closed__0(void){
_start:
{
lean_object* v___x_3901_; lean_object* v___x_3902_; lean_object* v___x_3903_; 
v___x_3901_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__21));
v___x_3902_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_3903_ = l_Lean_ModuleUsage_Enc_str(v___x_3902_, v___x_3901_);
return v___x_3903_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_toolchainInfo(lean_object* v_githash_3904_){
_start:
{
lean_object* v___x_3905_; lean_object* v___x_3906_; lean_object* v___x_3907_; 
v___x_3905_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_toolchainInfo___closed__0, &l_Lean_ModuleUsage_Answer_toolchainInfo___closed__0_once, _init_l_Lean_ModuleUsage_Answer_toolchainInfo___closed__0);
v___x_3906_ = l_Lean_ModuleUsage_Enc_str(v___x_3905_, v_githash_3904_);
v___x_3907_ = l_Lean_ModuleUsage_Enc_finish(v___x_3906_);
lean_dec_ref(v___x_3906_);
return v___x_3907_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_mapContains___closed__1(void){
_start:
{
lean_object* v___x_3909_; lean_object* v___x_3910_; lean_object* v___x_3911_; 
v___x_3909_ = ((lean_object*)(l_Lean_ModuleUsage_Answer_mapContains___closed__0));
v___x_3910_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_3911_ = l_Lean_ModuleUsage_Enc_str(v___x_3910_, v___x_3909_);
return v___x_3911_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_mapContains___closed__2(void){
_start:
{
lean_object* v___x_3912_; lean_object* v___x_3913_; 
v___x_3912_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_mapContains___closed__1, &l_Lean_ModuleUsage_Answer_mapContains___closed__1_once, _init_l_Lean_ModuleUsage_Answer_mapContains___closed__1);
v___x_3913_ = l_Lean_ModuleUsage_Enc_finish(v___x_3912_);
return v___x_3913_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_mapContains(void){
_start:
{
lean_object* v___x_3914_; 
v___x_3914_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_mapContains___closed__2, &l_Lean_ModuleUsage_Answer_mapContains___closed__2_once, _init_l_Lean_ModuleUsage_Answer_mapContains___closed__2);
return v___x_3914_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_closureEntry___closed__0(void){
_start:
{
lean_object* v___x_3915_; lean_object* v___x_3916_; lean_object* v___x_3917_; 
v___x_3915_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__17));
v___x_3916_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_3917_ = l_Lean_ModuleUsage_Enc_str(v___x_3916_, v___x_3915_);
return v___x_3917_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_closureEntry(lean_object* v_e_3918_){
_start:
{
lean_object* v_module_3919_; uint8_t v_importAll_3920_; uint8_t v_isExported_3921_; uint8_t v_isMeta_3922_; uint8_t v_irPhases_3923_; uint8_t v_hasData_3924_; uint8_t v_hasIR_3925_; lean_object* v___x_3926_; lean_object* v___x_3927_; lean_object* v___x_3928_; lean_object* v___x_3929_; lean_object* v___x_3930_; uint8_t v___x_3931_; lean_object* v___x_3932_; lean_object* v___x_3933_; lean_object* v___x_3934_; lean_object* v___x_3935_; 
v_module_3919_ = lean_ctor_get(v_e_3918_, 0);
lean_inc(v_module_3919_);
v_importAll_3920_ = lean_ctor_get_uint8(v_e_3918_, sizeof(void*)*1);
v_isExported_3921_ = lean_ctor_get_uint8(v_e_3918_, sizeof(void*)*1 + 1);
v_isMeta_3922_ = lean_ctor_get_uint8(v_e_3918_, sizeof(void*)*1 + 2);
v_irPhases_3923_ = lean_ctor_get_uint8(v_e_3918_, sizeof(void*)*1 + 3);
v_hasData_3924_ = lean_ctor_get_uint8(v_e_3918_, sizeof(void*)*1 + 4);
v_hasIR_3925_ = lean_ctor_get_uint8(v_e_3918_, sizeof(void*)*1 + 5);
lean_dec_ref(v_e_3918_);
v___x_3926_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_closureEntry___closed__0, &l_Lean_ModuleUsage_Answer_closureEntry___closed__0_once, _init_l_Lean_ModuleUsage_Answer_closureEntry___closed__0);
v___x_3927_ = l_Lean_ModuleUsage_Enc_name(v___x_3926_, v_module_3919_);
v___x_3928_ = l_Lean_ModuleUsage_Enc_bool(v___x_3927_, v_importAll_3920_);
v___x_3929_ = l_Lean_ModuleUsage_Enc_bool(v___x_3928_, v_isExported_3921_);
v___x_3930_ = l_Lean_ModuleUsage_Enc_bool(v___x_3929_, v_isMeta_3922_);
v___x_3931_ = l_Lean_ModuleUsage_irPhasesTag(v_irPhases_3923_);
v___x_3932_ = lean_byte_array_push(v___x_3930_, v___x_3931_);
v___x_3933_ = l_Lean_ModuleUsage_Enc_bool(v___x_3932_, v_hasData_3924_);
v___x_3934_ = l_Lean_ModuleUsage_Enc_bool(v___x_3933_, v_hasIR_3925_);
v___x_3935_ = l_Lean_ModuleUsage_Enc_finish(v___x_3934_);
lean_dec_ref(v___x_3934_);
return v___x_3935_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_headerKind___closed__1(void){
_start:
{
lean_object* v___x_3937_; lean_object* v___x_3938_; lean_object* v___x_3939_; 
v___x_3937_ = ((lean_object*)(l_Lean_ModuleUsage_Answer_headerKind___closed__0));
v___x_3938_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_3939_ = l_Lean_ModuleUsage_Enc_str(v___x_3938_, v___x_3937_);
return v___x_3939_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_headerKind(uint8_t v_isModule_3940_){
_start:
{
lean_object* v___x_3941_; lean_object* v___x_3942_; lean_object* v___x_3943_; 
v___x_3941_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_headerKind___closed__1, &l_Lean_ModuleUsage_Answer_headerKind___closed__1_once, _init_l_Lean_ModuleUsage_Answer_headerKind___closed__1);
v___x_3942_ = l_Lean_ModuleUsage_Enc_bool(v___x_3941_, v_isModule_3940_);
v___x_3943_ = l_Lean_ModuleUsage_Enc_finish(v___x_3942_);
lean_dec_ref(v___x_3942_);
return v___x_3943_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_headerKind___boxed(lean_object* v_isModule_3944_){
_start:
{
uint8_t v_isModule_boxed_3945_; lean_object* v_res_3946_; 
v_isModule_boxed_3945_ = lean_unbox(v_isModule_3944_);
v_res_3946_ = l_Lean_ModuleUsage_Answer_headerKind(v_isModule_boxed_3945_);
return v_res_3946_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_anyUnvouched_spec__0(lean_object* v_as_3947_, size_t v_i_3948_, size_t v_stop_3949_){
_start:
{
uint8_t v___x_3950_; 
v___x_3950_ = lean_usize_dec_eq(v_i_3948_, v_stop_3949_);
if (v___x_3950_ == 0)
{
lean_object* v___x_3951_; lean_object* v___x_3952_; uint8_t v___x_3953_; 
v___x_3951_ = lean_array_uget_borrowed(v_as_3947_, v_i_3948_);
v___x_3952_ = l_Lean_ModuleUsage_unvouchedDigest;
v___x_3953_ = l_Lean_ModuleUsage_instBEqDigest_beq(v___x_3951_, v___x_3952_);
if (v___x_3953_ == 0)
{
size_t v___x_3954_; size_t v___x_3955_; 
v___x_3954_ = ((size_t)1ULL);
v___x_3955_ = lean_usize_add(v_i_3948_, v___x_3954_);
v_i_3948_ = v___x_3955_;
goto _start;
}
else
{
return v___x_3953_;
}
}
else
{
uint8_t v___x_3957_; 
v___x_3957_ = 0;
return v___x_3957_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_anyUnvouched_spec__0___boxed(lean_object* v_as_3958_, lean_object* v_i_3959_, lean_object* v_stop_3960_){
_start:
{
size_t v_i_boxed_3961_; size_t v_stop_boxed_3962_; uint8_t v_res_3963_; lean_object* v_r_3964_; 
v_i_boxed_3961_ = lean_unbox_usize(v_i_3959_);
lean_dec(v_i_3959_);
v_stop_boxed_3962_ = lean_unbox_usize(v_stop_3960_);
lean_dec(v_stop_3960_);
v_res_3963_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_anyUnvouched_spec__0(v_as_3958_, v_i_boxed_3961_, v_stop_boxed_3962_);
lean_dec_ref(v_as_3958_);
v_r_3964_ = lean_box(v_res_3963_);
return v_r_3964_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Answer_anyUnvouched(lean_object* v_ds_3965_){
_start:
{
lean_object* v___x_3966_; lean_object* v___x_3967_; uint8_t v___x_3968_; 
v___x_3966_ = lean_unsigned_to_nat(0u);
v___x_3967_ = lean_array_get_size(v_ds_3965_);
v___x_3968_ = lean_nat_dec_lt(v___x_3966_, v___x_3967_);
if (v___x_3968_ == 0)
{
return v___x_3968_;
}
else
{
if (v___x_3968_ == 0)
{
return v___x_3968_;
}
else
{
size_t v___x_3969_; size_t v___x_3970_; uint8_t v___x_3971_; 
v___x_3969_ = ((size_t)0ULL);
v___x_3970_ = lean_usize_of_nat(v___x_3967_);
v___x_3971_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_anyUnvouched_spec__0(v_ds_3965_, v___x_3969_, v___x_3970_);
return v___x_3971_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_anyUnvouched___boxed(lean_object* v_ds_3972_){
_start:
{
uint8_t v_res_3973_; lean_object* v_r_3974_; 
v_res_3973_ = l_Lean_ModuleUsage_Answer_anyUnvouched(v_ds_3972_);
lean_dec_ref(v_ds_3972_);
v_r_3974_ = lean_box(v_res_3973_);
return v_r_3974_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_ordered_spec__1(lean_object* v_as_3975_, size_t v_i_3976_, size_t v_stop_3977_, lean_object* v_b_3978_){
_start:
{
uint8_t v___x_3979_; 
v___x_3979_ = lean_usize_dec_eq(v_i_3976_, v_stop_3977_);
if (v___x_3979_ == 0)
{
lean_object* v___x_3980_; lean_object* v_fst_3981_; lean_object* v_snd_3982_; lean_object* v___x_3983_; lean_object* v___x_3984_; size_t v___x_3985_; size_t v___x_3986_; 
v___x_3980_ = lean_array_uget_borrowed(v_as_3975_, v_i_3976_);
v_fst_3981_ = lean_ctor_get(v___x_3980_, 0);
v_snd_3982_ = lean_ctor_get(v___x_3980_, 1);
lean_inc(v_fst_3981_);
v___x_3983_ = l_Lean_ModuleUsage_Enc_name(v_b_3978_, v_fst_3981_);
v___x_3984_ = l_Lean_ModuleUsage_Enc_digest(v___x_3983_, v_snd_3982_);
v___x_3985_ = ((size_t)1ULL);
v___x_3986_ = lean_usize_add(v_i_3976_, v___x_3985_);
v_i_3976_ = v___x_3986_;
v_b_3978_ = v___x_3984_;
goto _start;
}
else
{
return v_b_3978_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_ordered_spec__1___boxed(lean_object* v_as_3988_, lean_object* v_i_3989_, lean_object* v_stop_3990_, lean_object* v_b_3991_){
_start:
{
size_t v_i_boxed_3992_; size_t v_stop_boxed_3993_; lean_object* v_res_3994_; 
v_i_boxed_3992_ = lean_unbox_usize(v_i_3989_);
lean_dec(v_i_3989_);
v_stop_boxed_3993_ = lean_unbox_usize(v_stop_3990_);
lean_dec(v_stop_3990_);
v_res_3994_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_ordered_spec__1(v_as_3988_, v_i_boxed_3992_, v_stop_boxed_3993_, v_b_3991_);
lean_dec_ref(v_as_3988_);
return v_res_3994_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Answer_ordered_spec__0(size_t v_sz_3995_, size_t v_i_3996_, lean_object* v_bs_3997_){
_start:
{
uint8_t v___x_3998_; 
v___x_3998_ = lean_usize_dec_lt(v_i_3996_, v_sz_3995_);
if (v___x_3998_ == 0)
{
return v_bs_3997_;
}
else
{
lean_object* v_v_3999_; lean_object* v_snd_4000_; lean_object* v___x_4001_; lean_object* v_bs_x27_4002_; size_t v___x_4003_; size_t v___x_4004_; lean_object* v___x_4005_; 
v_v_3999_ = lean_array_uget_borrowed(v_bs_3997_, v_i_3996_);
v_snd_4000_ = lean_ctor_get(v_v_3999_, 1);
lean_inc(v_snd_4000_);
v___x_4001_ = lean_unsigned_to_nat(0u);
v_bs_x27_4002_ = lean_array_uset(v_bs_3997_, v_i_3996_, v___x_4001_);
v___x_4003_ = ((size_t)1ULL);
v___x_4004_ = lean_usize_add(v_i_3996_, v___x_4003_);
v___x_4005_ = lean_array_uset(v_bs_x27_4002_, v_i_3996_, v_snd_4000_);
v_i_3996_ = v___x_4004_;
v_bs_3997_ = v___x_4005_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Answer_ordered_spec__0___boxed(lean_object* v_sz_4007_, lean_object* v_i_4008_, lean_object* v_bs_4009_){
_start:
{
size_t v_sz_boxed_4010_; size_t v_i_boxed_4011_; lean_object* v_res_4012_; 
v_sz_boxed_4010_ = lean_unbox_usize(v_sz_4007_);
lean_dec(v_sz_4007_);
v_i_boxed_4011_ = lean_unbox_usize(v_i_4008_);
lean_dec(v_i_4008_);
v_res_4012_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Answer_ordered_spec__0(v_sz_boxed_4010_, v_i_boxed_4011_, v_bs_4009_);
return v_res_4012_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_ordered___closed__1(void){
_start:
{
lean_object* v___x_4014_; lean_object* v___x_4015_; lean_object* v___x_4016_; 
v___x_4014_ = ((lean_object*)(l_Lean_ModuleUsage_Answer_ordered___closed__0));
v___x_4015_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_4016_ = l_Lean_ModuleUsage_Enc_str(v___x_4015_, v___x_4014_);
return v___x_4016_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_ordered(lean_object* v_rows_4017_){
_start:
{
lean_object* v___x_4018_; lean_object* v___x_4019_; uint8_t v___x_4020_; 
v___x_4018_ = lean_array_get_size(v_rows_4017_);
v___x_4019_ = lean_unsigned_to_nat(0u);
v___x_4020_ = lean_nat_dec_eq(v___x_4018_, v___x_4019_);
if (v___x_4020_ == 0)
{
size_t v_sz_4021_; size_t v___x_4022_; lean_object* v___x_4023_; uint8_t v___x_4024_; 
v_sz_4021_ = lean_array_size(v_rows_4017_);
v___x_4022_ = ((size_t)0ULL);
lean_inc_ref(v_rows_4017_);
v___x_4023_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Answer_ordered_spec__0(v_sz_4021_, v___x_4022_, v_rows_4017_);
v___x_4024_ = l_Lean_ModuleUsage_Answer_anyUnvouched(v___x_4023_);
lean_dec_ref(v___x_4023_);
if (v___x_4024_ == 0)
{
lean_object* v___x_4025_; lean_object* v___x_4026_; uint8_t v___x_4027_; 
v___x_4025_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_ordered___closed__1, &l_Lean_ModuleUsage_Answer_ordered___closed__1_once, _init_l_Lean_ModuleUsage_Answer_ordered___closed__1);
v___x_4026_ = l_Lean_ModuleUsage_Enc_uvar(v___x_4025_, v___x_4018_);
v___x_4027_ = lean_nat_dec_lt(v___x_4019_, v___x_4018_);
if (v___x_4027_ == 0)
{
lean_object* v___x_4028_; 
lean_dec_ref(v_rows_4017_);
v___x_4028_ = l_Lean_ModuleUsage_Enc_finish(v___x_4026_);
lean_dec_ref(v___x_4026_);
return v___x_4028_;
}
else
{
size_t v___x_4029_; lean_object* v___x_4030_; lean_object* v___x_4031_; 
v___x_4029_ = lean_usize_of_nat(v___x_4018_);
v___x_4030_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_ordered_spec__1(v_rows_4017_, v___x_4022_, v___x_4029_, v___x_4026_);
lean_dec_ref(v_rows_4017_);
v___x_4031_ = l_Lean_ModuleUsage_Enc_finish(v___x_4030_);
lean_dec_ref(v___x_4030_);
return v___x_4031_;
}
}
else
{
lean_object* v___x_4032_; 
lean_dec_ref(v_rows_4017_);
v___x_4032_ = l_Lean_ModuleUsage_unvouchedDigest;
return v___x_4032_;
}
}
else
{
lean_object* v___x_4033_; 
lean_dec_ref(v_rows_4017_);
v___x_4033_ = l_Lean_ModuleUsage_Digest_absent;
return v___x_4033_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_first(lean_object* v_rows_4034_){
_start:
{
lean_object* v___x_4035_; lean_object* v___x_4036_; uint8_t v___x_4037_; 
v___x_4035_ = lean_unsigned_to_nat(0u);
v___x_4036_ = lean_array_get_size(v_rows_4034_);
v___x_4037_ = lean_nat_dec_lt(v___x_4035_, v___x_4036_);
if (v___x_4037_ == 0)
{
lean_object* v___x_4038_; 
v___x_4038_ = l_Lean_ModuleUsage_Digest_absent;
return v___x_4038_;
}
else
{
lean_object* v___x_4039_; lean_object* v_snd_4040_; 
v___x_4039_ = lean_array_fget_borrowed(v_rows_4034_, v___x_4035_);
v_snd_4040_ = lean_ctor_get(v___x_4039_, 1);
lean_inc(v_snd_4040_);
return v_snd_4040_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_first___boxed(lean_object* v_rows_4041_){
_start:
{
lean_object* v_res_4042_; 
v_res_4042_ = l_Lean_ModuleUsage_Answer_first(v_rows_4041_);
lean_dec_ref(v_rows_4041_);
return v_res_4042_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Answer_declared_spec__2(size_t v_sz_4043_, size_t v_i_4044_, lean_object* v_bs_4045_){
_start:
{
uint8_t v___x_4046_; 
v___x_4046_ = lean_usize_dec_lt(v_i_4044_, v_sz_4043_);
if (v___x_4046_ == 0)
{
return v_bs_4045_;
}
else
{
lean_object* v_v_4047_; lean_object* v_snd_4048_; lean_object* v_fst_4049_; lean_object* v_snd_4050_; lean_object* v___x_4052_; uint8_t v_isShared_4053_; uint8_t v_isSharedCheck_4063_; 
v_v_4047_ = lean_array_uget_borrowed(v_bs_4045_, v_i_4044_);
v_snd_4048_ = lean_ctor_get(v_v_4047_, 1);
lean_inc(v_snd_4048_);
v_fst_4049_ = lean_ctor_get(v_v_4047_, 0);
lean_inc(v_fst_4049_);
v_snd_4050_ = lean_ctor_get(v_snd_4048_, 1);
v_isSharedCheck_4063_ = !lean_is_exclusive(v_snd_4048_);
if (v_isSharedCheck_4063_ == 0)
{
lean_object* v_unused_4064_; 
v_unused_4064_ = lean_ctor_get(v_snd_4048_, 0);
lean_dec(v_unused_4064_);
v___x_4052_ = v_snd_4048_;
v_isShared_4053_ = v_isSharedCheck_4063_;
goto v_resetjp_4051_;
}
else
{
lean_inc(v_snd_4050_);
lean_dec(v_snd_4048_);
v___x_4052_ = lean_box(0);
v_isShared_4053_ = v_isSharedCheck_4063_;
goto v_resetjp_4051_;
}
v_resetjp_4051_:
{
lean_object* v___x_4054_; lean_object* v_bs_x27_4055_; lean_object* v___x_4057_; 
v___x_4054_ = lean_unsigned_to_nat(0u);
v_bs_x27_4055_ = lean_array_uset(v_bs_4045_, v_i_4044_, v___x_4054_);
if (v_isShared_4053_ == 0)
{
lean_ctor_set(v___x_4052_, 0, v_fst_4049_);
v___x_4057_ = v___x_4052_;
goto v_reusejp_4056_;
}
else
{
lean_object* v_reuseFailAlloc_4062_; 
v_reuseFailAlloc_4062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4062_, 0, v_fst_4049_);
lean_ctor_set(v_reuseFailAlloc_4062_, 1, v_snd_4050_);
v___x_4057_ = v_reuseFailAlloc_4062_;
goto v_reusejp_4056_;
}
v_reusejp_4056_:
{
size_t v___x_4058_; size_t v___x_4059_; lean_object* v___x_4060_; 
v___x_4058_ = ((size_t)1ULL);
v___x_4059_ = lean_usize_add(v_i_4044_, v___x_4058_);
v___x_4060_ = lean_array_uset(v_bs_x27_4055_, v_i_4044_, v___x_4057_);
v_i_4044_ = v___x_4059_;
v_bs_4045_ = v___x_4060_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Answer_declared_spec__2___boxed(lean_object* v_sz_4065_, lean_object* v_i_4066_, lean_object* v_bs_4067_){
_start:
{
size_t v_sz_boxed_4068_; size_t v_i_boxed_4069_; lean_object* v_res_4070_; 
v_sz_boxed_4068_ = lean_unbox_usize(v_sz_4065_);
lean_dec(v_sz_4065_);
v_i_boxed_4069_ = lean_unbox_usize(v_i_4066_);
lean_dec(v_i_4066_);
v_res_4070_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Answer_declared_spec__2(v_sz_boxed_4068_, v_i_boxed_4069_, v_bs_4067_);
return v_res_4070_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_declared_spec__1(lean_object* v_as_4071_, size_t v_i_4072_, size_t v_stop_4073_, lean_object* v_b_4074_){
_start:
{
uint8_t v___x_4075_; 
v___x_4075_ = lean_usize_dec_eq(v_i_4072_, v_stop_4073_);
if (v___x_4075_ == 0)
{
lean_object* v___x_4076_; lean_object* v___x_4077_; size_t v___x_4078_; size_t v___x_4079_; 
v___x_4076_ = lean_array_uget_borrowed(v_as_4071_, v_i_4072_);
v___x_4077_ = l_Lean_ModuleUsage_Enc_digest(v_b_4074_, v___x_4076_);
v___x_4078_ = ((size_t)1ULL);
v___x_4079_ = lean_usize_add(v_i_4072_, v___x_4078_);
v_i_4072_ = v___x_4079_;
v_b_4074_ = v___x_4077_;
goto _start;
}
else
{
return v_b_4074_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_declared_spec__1___boxed(lean_object* v_as_4081_, lean_object* v_i_4082_, lean_object* v_stop_4083_, lean_object* v_b_4084_){
_start:
{
size_t v_i_boxed_4085_; size_t v_stop_boxed_4086_; lean_object* v_res_4087_; 
v_i_boxed_4085_ = lean_unbox_usize(v_i_4082_);
lean_dec(v_i_4082_);
v_stop_boxed_4086_ = lean_unbox_usize(v_stop_4083_);
lean_dec(v_stop_4083_);
v_res_4087_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_declared_spec__1(v_as_4081_, v_i_boxed_4085_, v_stop_boxed_4086_, v_b_4084_);
lean_dec_ref(v_as_4081_);
return v_res_4087_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0_spec__0(lean_object* v_as_4088_, size_t v_i_4089_, size_t v_stop_4090_, lean_object* v_b_4091_){
_start:
{
lean_object* v___y_4093_; uint8_t v___x_4097_; 
v___x_4097_ = lean_usize_dec_eq(v_i_4089_, v_stop_4090_);
if (v___x_4097_ == 0)
{
lean_object* v___x_4098_; lean_object* v_snd_4099_; lean_object* v_fst_4100_; lean_object* v_snd_4101_; uint8_t v___x_4102_; uint8_t v___x_4103_; uint8_t v___x_4104_; uint8_t v___x_4105_; uint8_t v___x_4106_; 
v___x_4098_ = lean_array_uget_borrowed(v_as_4088_, v_i_4089_);
v_snd_4099_ = lean_ctor_get(v___x_4098_, 1);
v_fst_4100_ = lean_ctor_get(v_snd_4099_, 0);
v_snd_4101_ = lean_ctor_get(v_snd_4099_, 1);
v___x_4102_ = 1;
v___x_4103_ = lean_unbox(v_fst_4100_);
v___x_4104_ = lean_uint8_land(v___x_4103_, v___x_4102_);
v___x_4105_ = 0;
v___x_4106_ = lean_uint8_dec_eq(v___x_4104_, v___x_4105_);
if (v___x_4106_ == 0)
{
lean_object* v___x_4107_; 
lean_inc(v_snd_4101_);
v___x_4107_ = lean_array_push(v_b_4091_, v_snd_4101_);
v___y_4093_ = v___x_4107_;
goto v___jp_4092_;
}
else
{
v___y_4093_ = v_b_4091_;
goto v___jp_4092_;
}
}
else
{
return v_b_4091_;
}
v___jp_4092_:
{
size_t v___x_4094_; size_t v___x_4095_; 
v___x_4094_ = ((size_t)1ULL);
v___x_4095_ = lean_usize_add(v_i_4089_, v___x_4094_);
v_i_4089_ = v___x_4095_;
v_b_4091_ = v___y_4093_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0_spec__0___boxed(lean_object* v_as_4108_, lean_object* v_i_4109_, lean_object* v_stop_4110_, lean_object* v_b_4111_){
_start:
{
size_t v_i_boxed_4112_; size_t v_stop_boxed_4113_; lean_object* v_res_4114_; 
v_i_boxed_4112_ = lean_unbox_usize(v_i_4109_);
lean_dec(v_i_4109_);
v_stop_boxed_4113_ = lean_unbox_usize(v_stop_4110_);
lean_dec(v_stop_4110_);
v_res_4114_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0_spec__0(v_as_4108_, v_i_boxed_4112_, v_stop_boxed_4113_, v_b_4111_);
lean_dec_ref(v_as_4108_);
return v_res_4114_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0(lean_object* v_as_4117_, lean_object* v_start_4118_, lean_object* v_stop_4119_){
_start:
{
lean_object* v___x_4120_; uint8_t v___x_4121_; 
v___x_4120_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0___closed__0));
v___x_4121_ = lean_nat_dec_lt(v_start_4118_, v_stop_4119_);
if (v___x_4121_ == 0)
{
return v___x_4120_;
}
else
{
lean_object* v___x_4122_; uint8_t v___x_4123_; 
v___x_4122_ = lean_array_get_size(v_as_4117_);
v___x_4123_ = lean_nat_dec_le(v_stop_4119_, v___x_4122_);
if (v___x_4123_ == 0)
{
uint8_t v___x_4124_; 
v___x_4124_ = lean_nat_dec_lt(v_start_4118_, v___x_4122_);
if (v___x_4124_ == 0)
{
return v___x_4120_;
}
else
{
size_t v___x_4125_; size_t v___x_4126_; lean_object* v___x_4127_; 
v___x_4125_ = lean_usize_of_nat(v_start_4118_);
v___x_4126_ = lean_usize_of_nat(v___x_4122_);
v___x_4127_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0_spec__0(v_as_4117_, v___x_4125_, v___x_4126_, v___x_4120_);
return v___x_4127_;
}
}
else
{
size_t v___x_4128_; size_t v___x_4129_; lean_object* v___x_4130_; 
v___x_4128_ = lean_usize_of_nat(v_start_4118_);
v___x_4129_ = lean_usize_of_nat(v_stop_4119_);
v___x_4130_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0_spec__0(v_as_4117_, v___x_4128_, v___x_4129_, v___x_4120_);
return v___x_4130_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0___boxed(lean_object* v_as_4131_, lean_object* v_start_4132_, lean_object* v_stop_4133_){
_start:
{
lean_object* v_res_4134_; 
v_res_4134_ = l_Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0(v_as_4131_, v_start_4132_, v_stop_4133_);
lean_dec(v_stop_4133_);
lean_dec(v_start_4132_);
lean_dec_ref(v_as_4131_);
return v_res_4134_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_declared___closed__1(void){
_start:
{
lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v___x_4138_; 
v___x_4136_ = ((lean_object*)(l_Lean_ModuleUsage_Answer_declared___closed__0));
v___x_4137_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_4138_ = l_Lean_ModuleUsage_Enc_str(v___x_4137_, v___x_4136_);
return v___x_4138_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_declared(lean_object* v_rows_4139_){
_start:
{
lean_object* v___x_4140_; lean_object* v___x_4141_; lean_object* v_kernel_4142_; lean_object* v___x_4143_; lean_object* v___x_4144_; uint8_t v___x_4145_; 
v___x_4140_ = lean_unsigned_to_nat(0u);
v___x_4141_ = lean_array_get_size(v_rows_4139_);
v_kernel_4142_ = l_Array_filterMapM___at___00Lean_ModuleUsage_Answer_declared_spec__0(v_rows_4139_, v___x_4140_, v___x_4141_);
v___x_4143_ = lean_array_get_size(v_kernel_4142_);
v___x_4144_ = lean_unsigned_to_nat(2u);
v___x_4145_ = lean_nat_dec_lt(v___x_4143_, v___x_4144_);
if (v___x_4145_ == 0)
{
uint8_t v___x_4146_; 
lean_dec_ref(v_rows_4139_);
v___x_4146_ = l_Lean_ModuleUsage_Answer_anyUnvouched(v_kernel_4142_);
if (v___x_4146_ == 0)
{
lean_object* v___x_4147_; lean_object* v___x_4148_; uint8_t v___x_4149_; 
v___x_4147_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_declared___closed__1, &l_Lean_ModuleUsage_Answer_declared___closed__1_once, _init_l_Lean_ModuleUsage_Answer_declared___closed__1);
v___x_4148_ = l_Lean_ModuleUsage_Enc_uvar(v___x_4147_, v___x_4143_);
v___x_4149_ = lean_nat_dec_lt(v___x_4140_, v___x_4143_);
if (v___x_4149_ == 0)
{
lean_object* v___x_4150_; 
lean_dec_ref(v_kernel_4142_);
v___x_4150_ = l_Lean_ModuleUsage_Enc_finish(v___x_4148_);
lean_dec_ref(v___x_4148_);
return v___x_4150_;
}
else
{
size_t v___x_4151_; size_t v___x_4152_; lean_object* v___x_4153_; lean_object* v___x_4154_; 
v___x_4151_ = ((size_t)0ULL);
v___x_4152_ = lean_usize_of_nat(v___x_4143_);
v___x_4153_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_declared_spec__1(v_kernel_4142_, v___x_4151_, v___x_4152_, v___x_4148_);
lean_dec_ref(v_kernel_4142_);
v___x_4154_ = l_Lean_ModuleUsage_Enc_finish(v___x_4153_);
lean_dec_ref(v___x_4153_);
return v___x_4154_;
}
}
else
{
lean_object* v___x_4155_; 
lean_dec_ref(v_kernel_4142_);
v___x_4155_ = l_Lean_ModuleUsage_unvouchedDigest;
return v___x_4155_;
}
}
else
{
size_t v_sz_4156_; size_t v___x_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; 
lean_dec_ref(v_kernel_4142_);
v_sz_4156_ = lean_array_size(v_rows_4139_);
v___x_4157_ = ((size_t)0ULL);
v___x_4158_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Answer_declared_spec__2(v_sz_4156_, v___x_4157_, v_rows_4139_);
v___x_4159_ = l_Lean_ModuleUsage_Answer_first(v___x_4158_);
lean_dec_ref(v___x_4158_);
return v___x_4159_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_strongestVisibility_spec__0(lean_object* v_as_4160_, size_t v_i_4161_, size_t v_stop_4162_){
_start:
{
uint8_t v___x_4163_; 
v___x_4163_ = lean_usize_dec_eq(v_i_4161_, v_stop_4162_);
if (v___x_4163_ == 0)
{
lean_object* v___x_4164_; lean_object* v_snd_4165_; lean_object* v___x_4166_; uint8_t v___x_4167_; 
v___x_4164_ = lean_array_uget_borrowed(v_as_4160_, v_i_4161_);
v_snd_4165_ = lean_ctor_get(v___x_4164_, 1);
v___x_4166_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_nsItem___closed__0, &l_Lean_ModuleUsage_Answer_nsItem___closed__0_once, _init_l_Lean_ModuleUsage_Answer_nsItem___closed__0);
v___x_4167_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_snd_4165_, v___x_4166_);
if (v___x_4167_ == 0)
{
size_t v___x_4168_; size_t v___x_4169_; 
v___x_4168_ = ((size_t)1ULL);
v___x_4169_ = lean_usize_add(v_i_4161_, v___x_4168_);
v_i_4161_ = v___x_4169_;
goto _start;
}
else
{
return v___x_4167_;
}
}
else
{
uint8_t v___x_4171_; 
v___x_4171_ = 0;
return v___x_4171_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_strongestVisibility_spec__0___boxed(lean_object* v_as_4172_, lean_object* v_i_4173_, lean_object* v_stop_4174_){
_start:
{
size_t v_i_boxed_4175_; size_t v_stop_boxed_4176_; uint8_t v_res_4177_; lean_object* v_r_4178_; 
v_i_boxed_4175_ = lean_unbox_usize(v_i_4173_);
lean_dec(v_i_4173_);
v_stop_boxed_4176_ = lean_unbox_usize(v_stop_4174_);
lean_dec(v_stop_4174_);
v_res_4177_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_strongestVisibility_spec__0(v_as_4172_, v_i_boxed_4175_, v_stop_boxed_4176_);
lean_dec_ref(v_as_4172_);
v_r_4178_ = lean_box(v_res_4177_);
return v_r_4178_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_strongestVisibility_spec__1(lean_object* v_as_4179_, size_t v_i_4180_, size_t v_stop_4181_){
_start:
{
uint8_t v___x_4182_; 
v___x_4182_ = lean_usize_dec_eq(v_i_4180_, v_stop_4181_);
if (v___x_4182_ == 0)
{
lean_object* v___x_4183_; lean_object* v_snd_4184_; lean_object* v___x_4185_; uint8_t v___x_4186_; 
v___x_4183_ = lean_array_uget_borrowed(v_as_4179_, v_i_4180_);
v_snd_4184_ = lean_ctor_get(v___x_4183_, 1);
v___x_4185_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_nsItem___closed__1, &l_Lean_ModuleUsage_Answer_nsItem___closed__1_once, _init_l_Lean_ModuleUsage_Answer_nsItem___closed__1);
v___x_4186_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_snd_4184_, v___x_4185_);
if (v___x_4186_ == 0)
{
size_t v___x_4187_; size_t v___x_4188_; 
v___x_4187_ = ((size_t)1ULL);
v___x_4188_ = lean_usize_add(v_i_4180_, v___x_4187_);
v_i_4180_ = v___x_4188_;
goto _start;
}
else
{
return v___x_4186_;
}
}
else
{
uint8_t v___x_4190_; 
v___x_4190_ = 0;
return v___x_4190_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_strongestVisibility_spec__1___boxed(lean_object* v_as_4191_, lean_object* v_i_4192_, lean_object* v_stop_4193_){
_start:
{
size_t v_i_boxed_4194_; size_t v_stop_boxed_4195_; uint8_t v_res_4196_; lean_object* v_r_4197_; 
v_i_boxed_4194_ = lean_unbox_usize(v_i_4192_);
lean_dec(v_i_4192_);
v_stop_boxed_4195_ = lean_unbox_usize(v_stop_4193_);
lean_dec(v_stop_4193_);
v_res_4196_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_strongestVisibility_spec__1(v_as_4191_, v_i_boxed_4194_, v_stop_boxed_4195_);
lean_dec_ref(v_as_4191_);
v_r_4197_ = lean_box(v_res_4196_);
return v_r_4197_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_strongestVisibility(lean_object* v_rows_4198_){
_start:
{
lean_object* v___x_4199_; lean_object* v___x_4200_; uint8_t v___x_4210_; 
v___x_4199_ = lean_unsigned_to_nat(0u);
v___x_4200_ = lean_array_get_size(v_rows_4198_);
v___x_4210_ = lean_nat_dec_lt(v___x_4199_, v___x_4200_);
if (v___x_4210_ == 0)
{
goto v___jp_4201_;
}
else
{
if (v___x_4210_ == 0)
{
goto v___jp_4201_;
}
else
{
size_t v___x_4211_; size_t v___x_4212_; uint8_t v___x_4213_; 
v___x_4211_ = ((size_t)0ULL);
v___x_4212_ = lean_usize_of_nat(v___x_4200_);
v___x_4213_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_strongestVisibility_spec__1(v_rows_4198_, v___x_4211_, v___x_4212_);
if (v___x_4213_ == 0)
{
goto v___jp_4201_;
}
else
{
lean_object* v___x_4214_; 
v___x_4214_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_nsItem___closed__1, &l_Lean_ModuleUsage_Answer_nsItem___closed__1_once, _init_l_Lean_ModuleUsage_Answer_nsItem___closed__1);
return v___x_4214_;
}
}
}
v___jp_4201_:
{
uint8_t v___x_4202_; 
v___x_4202_ = lean_nat_dec_lt(v___x_4199_, v___x_4200_);
if (v___x_4202_ == 0)
{
lean_object* v___x_4203_; 
v___x_4203_ = l_Lean_ModuleUsage_Digest_absent;
return v___x_4203_;
}
else
{
if (v___x_4202_ == 0)
{
lean_object* v___x_4204_; 
v___x_4204_ = l_Lean_ModuleUsage_Digest_absent;
return v___x_4204_;
}
else
{
size_t v___x_4205_; size_t v___x_4206_; uint8_t v___x_4207_; 
v___x_4205_ = ((size_t)0ULL);
v___x_4206_ = lean_usize_of_nat(v___x_4200_);
v___x_4207_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_strongestVisibility_spec__0(v_rows_4198_, v___x_4205_, v___x_4206_);
if (v___x_4207_ == 0)
{
lean_object* v___x_4208_; 
v___x_4208_ = l_Lean_ModuleUsage_Digest_absent;
return v___x_4208_;
}
else
{
lean_object* v___x_4209_; 
v___x_4209_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_nsItem___closed__0, &l_Lean_ModuleUsage_Answer_nsItem___closed__0_once, _init_l_Lean_ModuleUsage_Answer_nsItem___closed__0);
return v___x_4209_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_strongestVisibility___boxed(lean_object* v_rows_4215_){
_start:
{
lean_object* v_res_4216_; 
v_res_4216_ = l_Lean_ModuleUsage_Answer_strongestVisibility(v_rows_4215_);
lean_dec_ref(v_rows_4215_);
return v_res_4216_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_allConstsItem_spec__0(lean_object* v_as_4217_, size_t v_i_4218_, size_t v_stop_4219_, lean_object* v_b_4220_){
_start:
{
uint8_t v___x_4221_; 
v___x_4221_ = lean_usize_dec_eq(v_i_4218_, v_stop_4219_);
if (v___x_4221_ == 0)
{
lean_object* v___x_4222_; lean_object* v_snd_4223_; lean_object* v_fst_4224_; lean_object* v_fst_4225_; lean_object* v_snd_4226_; lean_object* v___x_4227_; lean_object* v___x_4228_; lean_object* v___x_4229_; size_t v___x_4230_; size_t v___x_4231_; 
v___x_4222_ = lean_array_uget_borrowed(v_as_4217_, v_i_4218_);
v_snd_4223_ = lean_ctor_get(v___x_4222_, 1);
v_fst_4224_ = lean_ctor_get(v___x_4222_, 0);
v_fst_4225_ = lean_ctor_get(v_snd_4223_, 0);
v_snd_4226_ = lean_ctor_get(v_snd_4223_, 1);
lean_inc(v_fst_4224_);
v___x_4227_ = l_Lean_ModuleUsage_Enc_name(v_b_4220_, v_fst_4224_);
v___x_4228_ = l_Lean_ModuleUsage_Enc_digest(v___x_4227_, v_fst_4225_);
v___x_4229_ = l_Lean_ModuleUsage_Enc_digest(v___x_4228_, v_snd_4226_);
v___x_4230_ = ((size_t)1ULL);
v___x_4231_ = lean_usize_add(v_i_4218_, v___x_4230_);
v_i_4218_ = v___x_4231_;
v_b_4220_ = v___x_4229_;
goto _start;
}
else
{
return v_b_4220_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_allConstsItem_spec__0___boxed(lean_object* v_as_4233_, lean_object* v_i_4234_, lean_object* v_stop_4235_, lean_object* v_b_4236_){
_start:
{
size_t v_i_boxed_4237_; size_t v_stop_boxed_4238_; lean_object* v_res_4239_; 
v_i_boxed_4237_ = lean_unbox_usize(v_i_4234_);
lean_dec(v_i_4234_);
v_stop_boxed_4238_ = lean_unbox_usize(v_stop_4235_);
lean_dec(v_stop_4235_);
v_res_4239_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_allConstsItem_spec__0(v_as_4233_, v_i_boxed_4237_, v_stop_boxed_4238_, v_b_4236_);
lean_dec_ref(v_as_4233_);
return v_res_4239_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_allConstsItem_spec__1(lean_object* v_as_4240_, size_t v_i_4241_, size_t v_stop_4242_){
_start:
{
uint8_t v___x_4243_; 
v___x_4243_ = lean_usize_dec_eq(v_i_4241_, v_stop_4242_);
if (v___x_4243_ == 0)
{
lean_object* v___x_4244_; lean_object* v_snd_4245_; lean_object* v_fst_4246_; lean_object* v_snd_4247_; uint8_t v___x_4248_; lean_object* v___x_4249_; uint8_t v___x_4250_; 
v___x_4244_ = lean_array_uget_borrowed(v_as_4240_, v_i_4241_);
v_snd_4245_ = lean_ctor_get(v___x_4244_, 1);
v_fst_4246_ = lean_ctor_get(v_snd_4245_, 0);
v_snd_4247_ = lean_ctor_get(v_snd_4245_, 1);
v___x_4248_ = 1;
v___x_4249_ = l_Lean_ModuleUsage_unvouchedDigest;
v___x_4250_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_fst_4246_, v___x_4249_);
if (v___x_4250_ == 0)
{
uint8_t v___x_4251_; 
v___x_4251_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_snd_4247_, v___x_4249_);
if (v___x_4251_ == 0)
{
size_t v___x_4252_; size_t v___x_4253_; 
v___x_4252_ = ((size_t)1ULL);
v___x_4253_ = lean_usize_add(v_i_4241_, v___x_4252_);
v_i_4241_ = v___x_4253_;
goto _start;
}
else
{
return v___x_4248_;
}
}
else
{
return v___x_4248_;
}
}
else
{
uint8_t v___x_4255_; 
v___x_4255_ = 0;
return v___x_4255_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_allConstsItem_spec__1___boxed(lean_object* v_as_4256_, lean_object* v_i_4257_, lean_object* v_stop_4258_){
_start:
{
size_t v_i_boxed_4259_; size_t v_stop_boxed_4260_; uint8_t v_res_4261_; lean_object* v_r_4262_; 
v_i_boxed_4259_ = lean_unbox_usize(v_i_4257_);
lean_dec(v_i_4257_);
v_stop_boxed_4260_ = lean_unbox_usize(v_stop_4258_);
lean_dec(v_stop_4258_);
v_res_4261_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_allConstsItem_spec__1(v_as_4256_, v_i_boxed_4259_, v_stop_boxed_4260_);
lean_dec_ref(v_as_4256_);
v_r_4262_ = lean_box(v_res_4261_);
return v_r_4262_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_allConstsItem___closed__0(void){
_start:
{
lean_object* v___x_4263_; lean_object* v___x_4264_; lean_object* v___x_4265_; 
v___x_4263_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__12));
v___x_4264_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_4265_ = l_Lean_ModuleUsage_Enc_str(v___x_4264_, v___x_4263_);
return v___x_4265_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_allConstsItem(lean_object* v_consts_4266_){
_start:
{
lean_object* v___x_4278_; lean_object* v___x_4279_; uint8_t v___x_4280_; 
v___x_4278_ = lean_unsigned_to_nat(0u);
v___x_4279_ = lean_array_get_size(v_consts_4266_);
v___x_4280_ = lean_nat_dec_lt(v___x_4278_, v___x_4279_);
if (v___x_4280_ == 0)
{
goto v___jp_4267_;
}
else
{
if (v___x_4280_ == 0)
{
goto v___jp_4267_;
}
else
{
size_t v___x_4281_; size_t v___x_4282_; uint8_t v___x_4283_; 
v___x_4281_ = ((size_t)0ULL);
v___x_4282_ = lean_usize_of_nat(v___x_4279_);
v___x_4283_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_allConstsItem_spec__1(v_consts_4266_, v___x_4281_, v___x_4282_);
if (v___x_4283_ == 0)
{
goto v___jp_4267_;
}
else
{
lean_object* v___x_4284_; 
v___x_4284_ = l_Lean_ModuleUsage_unvouchedDigest;
return v___x_4284_;
}
}
}
v___jp_4267_:
{
lean_object* v___x_4268_; lean_object* v___x_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; uint8_t v___x_4272_; 
v___x_4268_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_allConstsItem___closed__0, &l_Lean_ModuleUsage_Answer_allConstsItem___closed__0_once, _init_l_Lean_ModuleUsage_Answer_allConstsItem___closed__0);
v___x_4269_ = lean_array_get_size(v_consts_4266_);
v___x_4270_ = l_Lean_ModuleUsage_Enc_uvar(v___x_4268_, v___x_4269_);
v___x_4271_ = lean_unsigned_to_nat(0u);
v___x_4272_ = lean_nat_dec_lt(v___x_4271_, v___x_4269_);
if (v___x_4272_ == 0)
{
lean_object* v___x_4273_; 
v___x_4273_ = l_Lean_ModuleUsage_Enc_finish(v___x_4270_);
lean_dec_ref(v___x_4270_);
return v___x_4273_;
}
else
{
size_t v___x_4274_; size_t v___x_4275_; lean_object* v___x_4276_; lean_object* v___x_4277_; 
v___x_4274_ = ((size_t)0ULL);
v___x_4275_ = lean_usize_of_nat(v___x_4269_);
v___x_4276_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_allConstsItem_spec__0(v_consts_4266_, v___x_4274_, v___x_4275_, v___x_4270_);
v___x_4277_ = l_Lean_ModuleUsage_Enc_finish(v___x_4276_);
lean_dec_ref(v___x_4276_);
return v___x_4277_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_allConstsItem___boxed(lean_object* v_consts_4285_){
_start:
{
lean_object* v_res_4286_; 
v_res_4286_ = l_Lean_ModuleUsage_Answer_allConstsItem(v_consts_4285_);
lean_dec_ref(v_consts_4285_);
return v_res_4286_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_allResolvedItem_spec__0(lean_object* v_as_4287_, size_t v_i_4288_, size_t v_stop_4289_, lean_object* v_b_4290_){
_start:
{
uint8_t v___x_4291_; 
v___x_4291_ = lean_usize_dec_eq(v_i_4288_, v_stop_4289_);
if (v___x_4291_ == 0)
{
lean_object* v___x_4292_; lean_object* v_fst_4293_; lean_object* v_snd_4294_; lean_object* v___x_4295_; uint8_t v___x_4296_; lean_object* v___x_4297_; size_t v___x_4298_; size_t v___x_4299_; 
v___x_4292_ = lean_array_uget_borrowed(v_as_4287_, v_i_4288_);
v_fst_4293_ = lean_ctor_get(v___x_4292_, 0);
v_snd_4294_ = lean_ctor_get(v___x_4292_, 1);
lean_inc(v_fst_4293_);
v___x_4295_ = l_Lean_ModuleUsage_Enc_name(v_b_4290_, v_fst_4293_);
v___x_4296_ = lean_unbox(v_snd_4294_);
v___x_4297_ = lean_byte_array_push(v___x_4295_, v___x_4296_);
v___x_4298_ = ((size_t)1ULL);
v___x_4299_ = lean_usize_add(v_i_4288_, v___x_4298_);
v_i_4288_ = v___x_4299_;
v_b_4290_ = v___x_4297_;
goto _start;
}
else
{
return v_b_4290_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_allResolvedItem_spec__0___boxed(lean_object* v_as_4301_, lean_object* v_i_4302_, lean_object* v_stop_4303_, lean_object* v_b_4304_){
_start:
{
size_t v_i_boxed_4305_; size_t v_stop_boxed_4306_; lean_object* v_res_4307_; 
v_i_boxed_4305_ = lean_unbox_usize(v_i_4302_);
lean_dec(v_i_4302_);
v_stop_boxed_4306_ = lean_unbox_usize(v_stop_4303_);
lean_dec(v_stop_4303_);
v_res_4307_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_allResolvedItem_spec__0(v_as_4301_, v_i_boxed_4305_, v_stop_boxed_4306_, v_b_4304_);
lean_dec_ref(v_as_4301_);
return v_res_4307_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_allResolvedItem___closed__0(void){
_start:
{
lean_object* v___x_4308_; lean_object* v___x_4309_; lean_object* v___x_4310_; 
v___x_4308_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__13));
v___x_4309_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_4310_ = l_Lean_ModuleUsage_Enc_str(v___x_4309_, v___x_4308_);
return v___x_4310_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_allResolvedItem(lean_object* v_names_4311_){
_start:
{
lean_object* v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; lean_object* v___x_4315_; uint8_t v___x_4316_; 
v___x_4312_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_allResolvedItem___closed__0, &l_Lean_ModuleUsage_Answer_allResolvedItem___closed__0_once, _init_l_Lean_ModuleUsage_Answer_allResolvedItem___closed__0);
v___x_4313_ = lean_array_get_size(v_names_4311_);
v___x_4314_ = l_Lean_ModuleUsage_Enc_uvar(v___x_4312_, v___x_4313_);
v___x_4315_ = lean_unsigned_to_nat(0u);
v___x_4316_ = lean_nat_dec_lt(v___x_4315_, v___x_4313_);
if (v___x_4316_ == 0)
{
lean_object* v___x_4317_; 
v___x_4317_ = l_Lean_ModuleUsage_Enc_finish(v___x_4314_);
lean_dec_ref(v___x_4314_);
return v___x_4317_;
}
else
{
size_t v___x_4318_; size_t v___x_4319_; lean_object* v___x_4320_; lean_object* v___x_4321_; 
v___x_4318_ = ((size_t)0ULL);
v___x_4319_ = lean_usize_of_nat(v___x_4313_);
v___x_4320_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_allResolvedItem_spec__0(v_names_4311_, v___x_4318_, v___x_4319_, v___x_4314_);
v___x_4321_ = l_Lean_ModuleUsage_Enc_finish(v___x_4320_);
lean_dec_ref(v___x_4320_);
return v___x_4321_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_allResolvedItem___boxed(lean_object* v_names_4322_){
_start:
{
lean_object* v_res_4323_; 
v_res_4323_ = l_Lean_ModuleUsage_Answer_allResolvedItem(v_names_4322_);
lean_dec_ref(v_names_4322_);
return v_res_4323_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_specItem___closed__0(void){
_start:
{
lean_object* v___x_4324_; lean_object* v___x_4325_; lean_object* v___x_4326_; 
v___x_4324_ = ((lean_object*)(l_Lean_ModuleUsage_QKind_label___closed__10));
v___x_4325_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_4326_ = l_Lean_ModuleUsage_Enc_str(v___x_4325_, v___x_4324_);
return v___x_4326_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_specItem(lean_object* v_specialization_4327_){
_start:
{
lean_object* v___x_4328_; lean_object* v___x_4329_; lean_object* v___x_4330_; 
v___x_4328_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_specItem___closed__0, &l_Lean_ModuleUsage_Answer_specItem___closed__0_once, _init_l_Lean_ModuleUsage_Answer_specItem___closed__0);
v___x_4329_ = l_Lean_ModuleUsage_Enc_name(v___x_4328_, v_specialization_4327_);
v___x_4330_ = l_Lean_ModuleUsage_Enc_finish(v___x_4329_);
lean_dec_ref(v___x_4329_);
return v___x_4330_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__0(lean_object* v_x_4331_, lean_object* v_x_4332_){
_start:
{
if (lean_obj_tag(v_x_4331_) == 0)
{
if (lean_obj_tag(v_x_4332_) == 0)
{
uint8_t v___x_4333_; 
v___x_4333_ = 1;
return v___x_4333_;
}
else
{
uint8_t v___x_4334_; 
v___x_4334_ = 0;
return v___x_4334_;
}
}
else
{
if (lean_obj_tag(v_x_4332_) == 0)
{
uint8_t v___x_4335_; 
v___x_4335_ = 0;
return v___x_4335_;
}
else
{
lean_object* v_val_4336_; uint8_t v___x_4337_; 
v_val_4336_ = lean_ctor_get(v_x_4332_, 0);
v___x_4337_ = lean_unbox(v_val_4336_);
if (v___x_4337_ == 0)
{
lean_object* v_val_4338_; uint8_t v___x_4339_; 
v_val_4338_ = lean_ctor_get(v_x_4331_, 0);
v___x_4339_ = lean_unbox(v_val_4338_);
if (v___x_4339_ == 0)
{
uint8_t v___x_4340_; 
v___x_4340_ = 1;
return v___x_4340_;
}
else
{
uint8_t v___x_4341_; 
v___x_4341_ = lean_unbox(v_val_4336_);
return v___x_4341_;
}
}
else
{
lean_object* v_val_4342_; uint8_t v___x_4343_; 
v_val_4342_ = lean_ctor_get(v_x_4331_, 0);
v___x_4343_ = lean_unbox(v_val_4342_);
return v___x_4343_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__0___boxed(lean_object* v_x_4344_, lean_object* v_x_4345_){
_start:
{
uint8_t v_res_4346_; lean_object* v_r_4347_; 
v_res_4346_ = l_instBEqOption_beq___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__0(v_x_4344_, v_x_4345_);
lean_dec(v_x_4345_);
lean_dec(v_x_4344_);
v_r_4347_ = lean_box(v_res_4346_);
return v_r_4347_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__4(lean_object* v_as_4348_, size_t v_i_4349_, size_t v_stop_4350_){
_start:
{
uint8_t v___x_4351_; 
v___x_4351_ = lean_usize_dec_eq(v_i_4349_, v_stop_4350_);
if (v___x_4351_ == 0)
{
lean_object* v___x_4352_; lean_object* v_snd_4353_; lean_object* v_snd_4354_; lean_object* v_snd_4355_; lean_object* v_snd_4356_; 
v___x_4352_ = lean_array_uget_borrowed(v_as_4348_, v_i_4349_);
v_snd_4353_ = lean_ctor_get(v___x_4352_, 1);
v_snd_4354_ = lean_ctor_get(v_snd_4353_, 1);
v_snd_4355_ = lean_ctor_get(v_snd_4354_, 1);
v_snd_4356_ = lean_ctor_get(v_snd_4355_, 1);
if (lean_obj_tag(v_snd_4356_) == 0)
{
uint8_t v___x_4357_; 
v___x_4357_ = 1;
return v___x_4357_;
}
else
{
size_t v___x_4358_; size_t v___x_4359_; 
v___x_4358_ = ((size_t)1ULL);
v___x_4359_ = lean_usize_add(v_i_4349_, v___x_4358_);
v_i_4349_ = v___x_4359_;
goto _start;
}
}
else
{
uint8_t v___x_4361_; 
v___x_4361_ = 0;
return v___x_4361_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__4___boxed(lean_object* v_as_4362_, lean_object* v_i_4363_, lean_object* v_stop_4364_){
_start:
{
size_t v_i_boxed_4365_; size_t v_stop_boxed_4366_; uint8_t v_res_4367_; lean_object* v_r_4368_; 
v_i_boxed_4365_ = lean_unbox_usize(v_i_4363_);
lean_dec(v_i_4363_);
v_stop_boxed_4366_ = lean_unbox_usize(v_stop_4364_);
lean_dec(v_stop_4364_);
v_res_4367_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__4(v_as_4362_, v_i_boxed_4365_, v_stop_boxed_4366_);
lean_dec_ref(v_as_4362_);
v_r_4368_ = lean_box(v_res_4367_);
return v_r_4368_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__2(lean_object* v_as_4369_, size_t v_i_4370_, size_t v_stop_4371_){
_start:
{
uint8_t v___x_4372_; 
v___x_4372_ = lean_usize_dec_eq(v_i_4370_, v_stop_4371_);
if (v___x_4372_ == 0)
{
lean_object* v___x_4373_; lean_object* v_snd_4374_; lean_object* v_snd_4375_; lean_object* v_snd_4376_; lean_object* v_fst_4377_; lean_object* v_fst_4378_; uint8_t v___x_4379_; lean_object* v___x_4380_; uint8_t v___x_4381_; 
v___x_4373_ = lean_array_uget_borrowed(v_as_4369_, v_i_4370_);
v_snd_4374_ = lean_ctor_get(v___x_4373_, 1);
v_snd_4375_ = lean_ctor_get(v_snd_4374_, 1);
v_snd_4376_ = lean_ctor_get(v_snd_4375_, 1);
v_fst_4377_ = lean_ctor_get(v_snd_4375_, 0);
v_fst_4378_ = lean_ctor_get(v_snd_4376_, 0);
v___x_4379_ = 1;
v___x_4380_ = l_Lean_ModuleUsage_unvouchedDigest;
v___x_4381_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_fst_4377_, v___x_4380_);
if (v___x_4381_ == 0)
{
uint8_t v___x_4382_; 
v___x_4382_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_fst_4378_, v___x_4380_);
if (v___x_4382_ == 0)
{
size_t v___x_4383_; size_t v___x_4384_; 
v___x_4383_ = ((size_t)1ULL);
v___x_4384_ = lean_usize_add(v_i_4370_, v___x_4383_);
v_i_4370_ = v___x_4384_;
goto _start;
}
else
{
return v___x_4379_;
}
}
else
{
return v___x_4379_;
}
}
else
{
uint8_t v___x_4386_; 
v___x_4386_ = 0;
return v___x_4386_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__2___boxed(lean_object* v_as_4387_, lean_object* v_i_4388_, lean_object* v_stop_4389_){
_start:
{
size_t v_i_boxed_4390_; size_t v_stop_boxed_4391_; uint8_t v_res_4392_; lean_object* v_r_4393_; 
v_i_boxed_4390_ = lean_unbox_usize(v_i_4388_);
lean_dec(v_i_4388_);
v_stop_boxed_4391_ = lean_unbox_usize(v_stop_4389_);
lean_dec(v_stop_4389_);
v_res_4392_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__2(v_as_4387_, v_i_boxed_4390_, v_stop_boxed_4391_);
lean_dec_ref(v_as_4387_);
v_r_4393_ = lean_box(v_res_4392_);
return v_r_4393_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__1(lean_object* v_as_4394_, size_t v_i_4395_, size_t v_stop_4396_, lean_object* v_b_4397_){
_start:
{
uint8_t v___x_4398_; 
v___x_4398_ = lean_usize_dec_eq(v_i_4395_, v_stop_4396_);
if (v___x_4398_ == 0)
{
lean_object* v___x_4399_; lean_object* v_snd_4400_; lean_object* v_snd_4401_; lean_object* v_snd_4402_; lean_object* v_fst_4403_; lean_object* v_fst_4404_; lean_object* v_fst_4405_; lean_object* v_fst_4406_; lean_object* v___x_4407_; lean_object* v___x_4408_; lean_object* v___x_4409_; lean_object* v___x_4410_; size_t v___x_4411_; size_t v___x_4412_; 
v___x_4399_ = lean_array_uget_borrowed(v_as_4394_, v_i_4395_);
v_snd_4400_ = lean_ctor_get(v___x_4399_, 1);
v_snd_4401_ = lean_ctor_get(v_snd_4400_, 1);
v_snd_4402_ = lean_ctor_get(v_snd_4401_, 1);
v_fst_4403_ = lean_ctor_get(v___x_4399_, 0);
v_fst_4404_ = lean_ctor_get(v_snd_4400_, 0);
v_fst_4405_ = lean_ctor_get(v_snd_4401_, 0);
v_fst_4406_ = lean_ctor_get(v_snd_4402_, 0);
lean_inc(v_fst_4403_);
v___x_4407_ = l_Lean_ModuleUsage_Enc_name(v_b_4397_, v_fst_4403_);
lean_inc(v_fst_4404_);
v___x_4408_ = l_Lean_ModuleUsage_Enc_name(v___x_4407_, v_fst_4404_);
v___x_4409_ = l_Lean_ModuleUsage_Enc_digest(v___x_4408_, v_fst_4405_);
v___x_4410_ = l_Lean_ModuleUsage_Enc_digest(v___x_4409_, v_fst_4406_);
v___x_4411_ = ((size_t)1ULL);
v___x_4412_ = lean_usize_add(v_i_4395_, v___x_4411_);
v_i_4395_ = v___x_4412_;
v_b_4397_ = v___x_4410_;
goto _start;
}
else
{
return v_b_4397_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__1___boxed(lean_object* v_as_4414_, lean_object* v_i_4415_, lean_object* v_stop_4416_, lean_object* v_b_4417_){
_start:
{
size_t v_i_boxed_4418_; size_t v_stop_boxed_4419_; lean_object* v_res_4420_; 
v_i_boxed_4418_ = lean_unbox_usize(v_i_4415_);
lean_dec(v_i_4415_);
v_stop_boxed_4419_ = lean_unbox_usize(v_stop_4416_);
lean_dec(v_stop_4416_);
v_res_4420_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__1(v_as_4414_, v_i_boxed_4418_, v_stop_boxed_4419_, v_b_4417_);
lean_dec_ref(v_as_4414_);
return v_res_4420_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__3(lean_object* v_as_4424_, size_t v_i_4425_, size_t v_stop_4426_, lean_object* v_b_4427_){
_start:
{
lean_object* v___y_4429_; uint8_t v___x_4433_; 
v___x_4433_ = lean_usize_dec_eq(v_i_4425_, v_stop_4426_);
if (v___x_4433_ == 0)
{
lean_object* v___x_4434_; lean_object* v_snd_4435_; lean_object* v_snd_4436_; lean_object* v_snd_4437_; lean_object* v_snd_4438_; lean_object* v___x_4439_; uint8_t v___x_4440_; 
v___x_4434_ = lean_array_uget_borrowed(v_as_4424_, v_i_4425_);
v_snd_4435_ = lean_ctor_get(v___x_4434_, 1);
v_snd_4436_ = lean_ctor_get(v_snd_4435_, 1);
v_snd_4437_ = lean_ctor_get(v_snd_4436_, 1);
v_snd_4438_ = lean_ctor_get(v_snd_4437_, 1);
v___x_4439_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__3___closed__0));
v___x_4440_ = l_instBEqOption_beq___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__0(v_snd_4438_, v___x_4439_);
if (v___x_4440_ == 0)
{
v___y_4429_ = v_b_4427_;
goto v___jp_4428_;
}
else
{
lean_object* v___x_4441_; 
lean_inc(v___x_4434_);
v___x_4441_ = lean_array_push(v_b_4427_, v___x_4434_);
v___y_4429_ = v___x_4441_;
goto v___jp_4428_;
}
}
else
{
return v_b_4427_;
}
v___jp_4428_:
{
size_t v___x_4430_; size_t v___x_4431_; 
v___x_4430_ = ((size_t)1ULL);
v___x_4431_ = lean_usize_add(v_i_4425_, v___x_4430_);
v_i_4425_ = v___x_4431_;
v_b_4427_ = v___y_4429_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__3___boxed(lean_object* v_as_4442_, lean_object* v_i_4443_, lean_object* v_stop_4444_, lean_object* v_b_4445_){
_start:
{
size_t v_i_boxed_4446_; size_t v_stop_boxed_4447_; lean_object* v_res_4448_; 
v_i_boxed_4446_ = lean_unbox_usize(v_i_4443_);
lean_dec(v_i_4443_);
v_stop_boxed_4447_ = lean_unbox_usize(v_stop_4444_);
lean_dec(v_stop_4444_);
v_res_4448_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__3(v_as_4442_, v_i_boxed_4446_, v_stop_boxed_4447_, v_b_4445_);
lean_dec_ref(v_as_4442_);
return v_res_4448_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__1(void){
_start:
{
lean_object* v___x_4450_; lean_object* v___x_4451_; lean_object* v___x_4452_; 
v___x_4450_ = ((lean_object*)(l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__0));
v___x_4451_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_4452_ = l_Lean_ModuleUsage_Enc_str(v___x_4451_, v___x_4450_);
return v___x_4452_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__2(void){
_start:
{
lean_object* v___x_4453_; lean_object* v___x_4454_; 
v___x_4453_ = l_Lean_ModuleUsage_unvouchedDigest;
v___x_4454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4454_, 0, v___x_4453_);
return v___x_4454_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_initsItem_x3f(lean_object* v_rows_4457_){
_start:
{
lean_object* v___y_4459_; lean_object* v___x_4462_; lean_object* v___y_4464_; lean_object* v___y_4473_; lean_object* v___x_4482_; uint8_t v___x_4489_; 
v___x_4462_ = lean_unsigned_to_nat(0u);
v___x_4482_ = lean_array_get_size(v_rows_4457_);
v___x_4489_ = lean_nat_dec_lt(v___x_4462_, v___x_4482_);
if (v___x_4489_ == 0)
{
goto v___jp_4483_;
}
else
{
if (v___x_4489_ == 0)
{
goto v___jp_4483_;
}
else
{
size_t v___x_4490_; size_t v___x_4491_; uint8_t v___x_4492_; 
v___x_4490_ = ((size_t)0ULL);
v___x_4491_ = lean_usize_of_nat(v___x_4482_);
v___x_4492_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__4(v_rows_4457_, v___x_4490_, v___x_4491_);
if (v___x_4492_ == 0)
{
goto v___jp_4483_;
}
else
{
lean_object* v___x_4493_; 
v___x_4493_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__2, &l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__2_once, _init_l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__2);
return v___x_4493_;
}
}
}
v___jp_4458_:
{
lean_object* v___x_4460_; lean_object* v___x_4461_; 
v___x_4460_ = l_Lean_ModuleUsage_Enc_finish(v___y_4459_);
lean_dec_ref(v___y_4459_);
v___x_4461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4461_, 0, v___x_4460_);
return v___x_4461_;
}
v___jp_4463_:
{
lean_object* v___x_4465_; lean_object* v___x_4466_; lean_object* v___x_4467_; uint8_t v___x_4468_; 
v___x_4465_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__1, &l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__1_once, _init_l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__1);
v___x_4466_ = lean_array_get_size(v___y_4464_);
v___x_4467_ = l_Lean_ModuleUsage_Enc_uvar(v___x_4465_, v___x_4466_);
v___x_4468_ = lean_nat_dec_lt(v___x_4462_, v___x_4466_);
if (v___x_4468_ == 0)
{
lean_dec_ref(v___y_4464_);
v___y_4459_ = v___x_4467_;
goto v___jp_4458_;
}
else
{
size_t v___x_4469_; size_t v___x_4470_; lean_object* v___x_4471_; 
v___x_4469_ = ((size_t)0ULL);
v___x_4470_ = lean_usize_of_nat(v___x_4466_);
v___x_4471_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__1(v___y_4464_, v___x_4469_, v___x_4470_, v___x_4467_);
lean_dec_ref(v___y_4464_);
v___y_4459_ = v___x_4471_;
goto v___jp_4458_;
}
}
v___jp_4472_:
{
lean_object* v___x_4474_; uint8_t v___x_4475_; 
v___x_4474_ = lean_array_get_size(v___y_4473_);
v___x_4475_ = lean_nat_dec_eq(v___x_4474_, v___x_4462_);
if (v___x_4475_ == 0)
{
uint8_t v___x_4476_; 
v___x_4476_ = lean_nat_dec_lt(v___x_4462_, v___x_4474_);
if (v___x_4476_ == 0)
{
v___y_4464_ = v___y_4473_;
goto v___jp_4463_;
}
else
{
if (v___x_4476_ == 0)
{
v___y_4464_ = v___y_4473_;
goto v___jp_4463_;
}
else
{
size_t v___x_4477_; size_t v___x_4478_; uint8_t v___x_4479_; 
v___x_4477_ = ((size_t)0ULL);
v___x_4478_ = lean_usize_of_nat(v___x_4474_);
v___x_4479_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__2(v___y_4473_, v___x_4477_, v___x_4478_);
if (v___x_4479_ == 0)
{
v___y_4464_ = v___y_4473_;
goto v___jp_4463_;
}
else
{
lean_object* v___x_4480_; 
lean_dec_ref(v___y_4473_);
v___x_4480_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__2, &l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__2_once, _init_l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__2);
return v___x_4480_;
}
}
}
}
else
{
lean_object* v___x_4481_; 
lean_dec_ref(v___y_4473_);
v___x_4481_ = lean_box(0);
return v___x_4481_;
}
}
v___jp_4483_:
{
lean_object* v___x_4484_; uint8_t v___x_4485_; 
v___x_4484_ = ((lean_object*)(l_Lean_ModuleUsage_Answer_initsItem_x3f___closed__3));
v___x_4485_ = lean_nat_dec_lt(v___x_4462_, v___x_4482_);
if (v___x_4485_ == 0)
{
v___y_4473_ = v___x_4484_;
goto v___jp_4472_;
}
else
{
size_t v___x_4486_; size_t v___x_4487_; lean_object* v___x_4488_; 
v___x_4486_ = ((size_t)0ULL);
v___x_4487_ = lean_usize_of_nat(v___x_4482_);
v___x_4488_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_initsItem_x3f_spec__3(v_rows_4457_, v___x_4486_, v___x_4487_, v___x_4484_);
v___y_4473_ = v___x_4488_;
goto v___jp_4472_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_initsItem_x3f___boxed(lean_object* v_rows_4494_){
_start:
{
lean_object* v_res_4495_; 
v_res_4495_ = l_Lean_ModuleUsage_Answer_initsItem_x3f(v_rows_4494_);
lean_dec_ref(v_rows_4494_);
return v_res_4495_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_outside_spec__0(lean_object* v_as_4496_, size_t v_i_4497_, size_t v_stop_4498_, lean_object* v_b_4499_){
_start:
{
uint8_t v___x_4500_; 
v___x_4500_ = lean_usize_dec_eq(v_i_4497_, v_stop_4498_);
if (v___x_4500_ == 0)
{
lean_object* v___x_4501_; lean_object* v_fst_4502_; lean_object* v_snd_4503_; lean_object* v___x_4504_; lean_object* v___x_4505_; size_t v___x_4506_; size_t v___x_4507_; 
v___x_4501_ = lean_array_uget_borrowed(v_as_4496_, v_i_4497_);
v_fst_4502_ = lean_ctor_get(v___x_4501_, 0);
v_snd_4503_ = lean_ctor_get(v___x_4501_, 1);
lean_inc(v_fst_4502_);
v___x_4504_ = l_Lean_ModuleUsage_Enc_str(v_b_4499_, v_fst_4502_);
lean_inc(v_snd_4503_);
v___x_4505_ = l_Lean_ModuleUsage_Enc_str(v___x_4504_, v_snd_4503_);
v___x_4506_ = ((size_t)1ULL);
v___x_4507_ = lean_usize_add(v_i_4497_, v___x_4506_);
v_i_4497_ = v___x_4507_;
v_b_4499_ = v___x_4505_;
goto _start;
}
else
{
return v_b_4499_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_outside_spec__0___boxed(lean_object* v_as_4509_, lean_object* v_i_4510_, lean_object* v_stop_4511_, lean_object* v_b_4512_){
_start:
{
size_t v_i_boxed_4513_; size_t v_stop_boxed_4514_; lean_object* v_res_4515_; 
v_i_boxed_4513_ = lean_unbox_usize(v_i_4510_);
lean_dec(v_i_4510_);
v_stop_boxed_4514_ = lean_unbox_usize(v_stop_4511_);
lean_dec(v_stop_4511_);
v_res_4515_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_outside_spec__0(v_as_4509_, v_i_boxed_4513_, v_stop_boxed_4514_, v_b_4512_);
lean_dec_ref(v_as_4509_);
return v_res_4515_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_outside_spec__1(lean_object* v_as_4516_, size_t v_i_4517_, size_t v_stop_4518_, lean_object* v_b_4519_){
_start:
{
lean_object* v___y_4521_; uint8_t v___x_4525_; 
v___x_4525_ = lean_usize_dec_eq(v_i_4517_, v_stop_4518_);
if (v___x_4525_ == 0)
{
lean_object* v___x_4526_; lean_object* v_fst_4527_; lean_object* v_snd_4528_; lean_object* v___x_4529_; lean_object* v___x_4530_; lean_object* v___x_4531_; lean_object* v___x_4532_; uint8_t v___x_4533_; 
v___x_4526_ = lean_array_uget_borrowed(v_as_4516_, v_i_4517_);
v_fst_4527_ = lean_ctor_get(v___x_4526_, 0);
v_snd_4528_ = lean_ctor_get(v___x_4526_, 1);
lean_inc(v_fst_4527_);
v___x_4529_ = l_Lean_ModuleUsage_Enc_name(v_b_4519_, v_fst_4527_);
v___x_4530_ = lean_array_get_size(v_snd_4528_);
v___x_4531_ = l_Lean_ModuleUsage_Enc_uvar(v___x_4529_, v___x_4530_);
v___x_4532_ = lean_unsigned_to_nat(0u);
v___x_4533_ = lean_nat_dec_lt(v___x_4532_, v___x_4530_);
if (v___x_4533_ == 0)
{
v___y_4521_ = v___x_4531_;
goto v___jp_4520_;
}
else
{
size_t v___x_4534_; size_t v___x_4535_; lean_object* v___x_4536_; 
v___x_4534_ = ((size_t)0ULL);
v___x_4535_ = lean_usize_of_nat(v___x_4530_);
v___x_4536_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_outside_spec__0(v_snd_4528_, v___x_4534_, v___x_4535_, v___x_4531_);
v___y_4521_ = v___x_4536_;
goto v___jp_4520_;
}
}
else
{
return v_b_4519_;
}
v___jp_4520_:
{
size_t v___x_4522_; size_t v___x_4523_; 
v___x_4522_ = ((size_t)1ULL);
v___x_4523_ = lean_usize_add(v_i_4517_, v___x_4522_);
v_i_4517_ = v___x_4523_;
v_b_4519_ = v___y_4521_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_outside_spec__1___boxed(lean_object* v_as_4537_, lean_object* v_i_4538_, lean_object* v_stop_4539_, lean_object* v_b_4540_){
_start:
{
size_t v_i_boxed_4541_; size_t v_stop_boxed_4542_; lean_object* v_res_4543_; 
v_i_boxed_4541_ = lean_unbox_usize(v_i_4538_);
lean_dec(v_i_4538_);
v_stop_boxed_4542_ = lean_unbox_usize(v_stop_4539_);
lean_dec(v_stop_4539_);
v_res_4543_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_outside_spec__1(v_as_4537_, v_i_boxed_4541_, v_stop_boxed_4542_, v_b_4540_);
lean_dec_ref(v_as_4537_);
return v_res_4543_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_outside___closed__1(void){
_start:
{
lean_object* v___x_4545_; lean_object* v___x_4546_; lean_object* v___x_4547_; 
v___x_4545_ = ((lean_object*)(l_Lean_ModuleUsage_Answer_outside___closed__0));
v___x_4546_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_4547_ = l_Lean_ModuleUsage_Enc_str(v___x_4546_, v___x_4545_);
return v___x_4547_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_outside(lean_object* v_modules_4548_){
_start:
{
lean_object* v___y_4550_; lean_object* v___x_4553_; lean_object* v___x_4554_; uint8_t v___x_4555_; 
v___x_4553_ = lean_array_get_size(v_modules_4548_);
v___x_4554_ = lean_unsigned_to_nat(0u);
v___x_4555_ = lean_nat_dec_eq(v___x_4553_, v___x_4554_);
if (v___x_4555_ == 0)
{
lean_object* v___x_4556_; lean_object* v___x_4557_; uint8_t v___x_4558_; 
v___x_4556_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_outside___closed__1, &l_Lean_ModuleUsage_Answer_outside___closed__1_once, _init_l_Lean_ModuleUsage_Answer_outside___closed__1);
v___x_4557_ = l_Lean_ModuleUsage_Enc_uvar(v___x_4556_, v___x_4553_);
v___x_4558_ = lean_nat_dec_lt(v___x_4554_, v___x_4553_);
if (v___x_4558_ == 0)
{
v___y_4550_ = v___x_4557_;
goto v___jp_4549_;
}
else
{
size_t v___x_4559_; size_t v___x_4560_; lean_object* v___x_4561_; 
v___x_4559_ = ((size_t)0ULL);
v___x_4560_ = lean_usize_of_nat(v___x_4553_);
v___x_4561_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Answer_outside_spec__1(v_modules_4548_, v___x_4559_, v___x_4560_, v___x_4557_);
v___y_4550_ = v___x_4561_;
goto v___jp_4549_;
}
}
else
{
lean_object* v___x_4562_; 
v___x_4562_ = lean_box(0);
return v___x_4562_;
}
v___jp_4549_:
{
lean_object* v___x_4551_; lean_object* v___x_4552_; 
v___x_4551_ = l_Lean_ModuleUsage_Enc_finish(v___y_4550_);
lean_dec_ref(v___y_4550_);
v___x_4552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4552_, 0, v___x_4551_);
return v___x_4552_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_outside___boxed(lean_object* v_modules_4563_){
_start:
{
lean_object* v_res_4564_; 
v_res_4564_ = l_Lean_ModuleUsage_Answer_outside(v_modules_4563_);
lean_dec_ref(v_modules_4563_);
return v_res_4564_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Answer_mixOutside___closed__1(void){
_start:
{
lean_object* v___x_4566_; lean_object* v___x_4567_; lean_object* v___x_4568_; 
v___x_4566_ = ((lean_object*)(l_Lean_ModuleUsage_Answer_mixOutside___closed__0));
v___x_4567_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_tagged___closed__0, &l_Lean_ModuleUsage_Answer_tagged___closed__0_once, _init_l_Lean_ModuleUsage_Answer_tagged___closed__0);
v___x_4568_ = l_Lean_ModuleUsage_Enc_str(v___x_4567_, v___x_4566_);
return v___x_4568_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_mixOutside(lean_object* v_d_4569_, lean_object* v_x_4570_){
_start:
{
if (lean_obj_tag(v_x_4570_) == 0)
{
lean_inc_ref(v_d_4569_);
return v_d_4569_;
}
else
{
lean_object* v_val_4571_; lean_object* v___x_4572_; uint8_t v___x_4573_; 
v_val_4571_ = lean_ctor_get(v_x_4570_, 0);
v___x_4572_ = l_Lean_ModuleUsage_unvouchedDigest;
v___x_4573_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_d_4569_, v___x_4572_);
if (v___x_4573_ == 0)
{
lean_object* v___x_4574_; lean_object* v___x_4575_; lean_object* v___x_4576_; lean_object* v___x_4577_; 
v___x_4574_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_mixOutside___closed__1, &l_Lean_ModuleUsage_Answer_mixOutside___closed__1_once, _init_l_Lean_ModuleUsage_Answer_mixOutside___closed__1);
v___x_4575_ = l_Lean_ModuleUsage_Enc_digest(v___x_4574_, v_d_4569_);
v___x_4576_ = l_Lean_ModuleUsage_Enc_digest(v___x_4575_, v_val_4571_);
v___x_4577_ = l_Lean_ModuleUsage_Enc_finish(v___x_4576_);
lean_dec_ref(v___x_4576_);
return v___x_4577_;
}
else
{
lean_inc_ref(v_d_4569_);
return v_d_4569_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Answer_mixOutside___boxed(lean_object* v_d_4578_, lean_object* v_x_4579_){
_start:
{
lean_object* v_res_4580_; 
v_res_4580_ = l_Lean_ModuleUsage_Answer_mixOutside(v_d_4578_, v_x_4579_);
lean_dec(v_x_4579_);
lean_dec_ref(v_d_4578_);
return v_res_4580_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_isCompilerModule(lean_object* v_mod_4590_){
_start:
{
lean_object* v_root_4591_; lean_object* v___x_4592_; uint8_t v___x_4593_; 
v_root_4591_ = l_Lean_Name_getRoot(v_mod_4590_);
v___x_4592_ = ((lean_object*)(l_Lean_ModuleUsage_isCompilerModule___closed__1));
v___x_4593_ = lean_name_eq(v_root_4591_, v___x_4592_);
if (v___x_4593_ == 0)
{
lean_object* v___x_4594_; uint8_t v___x_4595_; 
v___x_4594_ = ((lean_object*)(l_Lean_ModuleUsage_isCompilerModule___closed__3));
v___x_4595_ = lean_name_eq(v_root_4591_, v___x_4594_);
if (v___x_4595_ == 0)
{
lean_object* v___x_4596_; uint8_t v___x_4597_; 
v___x_4596_ = ((lean_object*)(l_Lean_ModuleUsage_isCompilerModule___closed__5));
v___x_4597_ = lean_name_eq(v_root_4591_, v___x_4596_);
lean_dec(v_root_4591_);
return v___x_4597_;
}
else
{
lean_dec(v_root_4591_);
return v___x_4595_;
}
}
else
{
lean_dec(v_root_4591_);
return v___x_4593_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_isCompilerModule___boxed(lean_object* v_mod_4598_){
_start:
{
uint8_t v_res_4599_; lean_object* v_r_4600_; 
v_res_4599_ = l_Lean_ModuleUsage_isCompilerModule(v_mod_4598_);
lean_dec(v_mod_4598_);
v_r_4600_ = lean_box(v_res_4599_);
return v_r_4600_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ModuleUsage_toolchainPartPath_spec__0(lean_object* v_a_4618_, lean_object* v_a_4619_){
_start:
{
if (lean_obj_tag(v_a_4618_) == 0)
{
lean_object* v___x_4620_; 
v___x_4620_ = l_List_reverse___redArg(v_a_4619_);
return v___x_4620_;
}
else
{
lean_object* v_head_4621_; lean_object* v_tail_4622_; lean_object* v___x_4624_; uint8_t v_isShared_4625_; uint8_t v_isSharedCheck_4632_; 
v_head_4621_ = lean_ctor_get(v_a_4618_, 0);
v_tail_4622_ = lean_ctor_get(v_a_4618_, 1);
v_isSharedCheck_4632_ = !lean_is_exclusive(v_a_4618_);
if (v_isSharedCheck_4632_ == 0)
{
v___x_4624_ = v_a_4618_;
v_isShared_4625_ = v_isSharedCheck_4632_;
goto v_resetjp_4623_;
}
else
{
lean_inc(v_tail_4622_);
lean_inc(v_head_4621_);
lean_dec(v_a_4618_);
v___x_4624_ = lean_box(0);
v_isShared_4625_ = v_isSharedCheck_4632_;
goto v_resetjp_4623_;
}
v_resetjp_4623_:
{
uint8_t v___x_4626_; lean_object* v___x_4627_; lean_object* v___x_4629_; 
v___x_4626_ = 0;
v___x_4627_ = l_Lean_Name_toString(v_head_4621_, v___x_4626_);
if (v_isShared_4625_ == 0)
{
lean_ctor_set(v___x_4624_, 1, v_a_4619_);
lean_ctor_set(v___x_4624_, 0, v___x_4627_);
v___x_4629_ = v___x_4624_;
goto v_reusejp_4628_;
}
else
{
lean_object* v_reuseFailAlloc_4631_; 
v_reuseFailAlloc_4631_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4631_, 0, v___x_4627_);
lean_ctor_set(v_reuseFailAlloc_4631_, 1, v_a_4619_);
v___x_4629_ = v_reuseFailAlloc_4631_;
goto v_reusejp_4628_;
}
v_reusejp_4628_:
{
v_a_4618_ = v_tail_4622_;
v_a_4619_ = v___x_4629_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_toolchainPartPath(lean_object* v_mod_4637_, lean_object* v_ext_4638_){
_start:
{
lean_object* v___x_4639_; lean_object* v___x_4640_; lean_object* v___x_4641_; lean_object* v___x_4642_; lean_object* v___x_4643_; lean_object* v___x_4644_; lean_object* v___x_4645_; lean_object* v___x_4646_; lean_object* v___x_4647_; lean_object* v___x_4648_; lean_object* v___x_4649_; lean_object* v___x_4650_; 
v___x_4639_ = ((lean_object*)(l_Lean_ModuleUsage_toolchainPartPath___closed__0));
v___x_4640_ = ((lean_object*)(l_Lean_ModuleUsage_toolchainPartPath___closed__1));
v___x_4641_ = ((lean_object*)(l_Lean_ModuleUsage_toolchainPartPath___closed__2));
v___x_4642_ = l_Lean_Name_components(v_mod_4637_);
v___x_4643_ = lean_box(0);
v___x_4644_ = l_List_mapTR_loop___at___00Lean_ModuleUsage_toolchainPartPath_spec__0(v___x_4642_, v___x_4643_);
v___x_4645_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4645_, 0, v___x_4641_);
lean_ctor_set(v___x_4645_, 1, v___x_4644_);
v___x_4646_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4646_, 0, v___x_4640_);
lean_ctor_set(v___x_4646_, 1, v___x_4645_);
v___x_4647_ = l_String_intercalate(v___x_4639_, v___x_4646_);
v___x_4648_ = ((lean_object*)(l_Lean_ModuleUsage_toolchainPartPath___closed__3));
v___x_4649_ = lean_string_append(v___x_4647_, v___x_4648_);
v___x_4650_ = lean_string_append(v___x_4649_, v_ext_4638_);
return v___x_4650_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_toolchainPartPath___boxed(lean_object* v_mod_4651_, lean_object* v_ext_4652_){
_start:
{
lean_object* v_res_4653_; 
v_res_4653_ = l_Lean_ModuleUsage_toolchainPartPath(v_mod_4651_, v_ext_4652_);
lean_dec_ref(v_ext_4652_);
return v_res_4653_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_outsideExts___closed__1(void){
_start:
{
lean_object* v___x_4655_; lean_object* v___x_4656_; lean_object* v___x_4657_; 
v___x_4655_ = ((lean_object*)(l_Lean_ModuleUsage_outsideExts___closed__0));
v___x_4656_ = ((lean_object*)(l_Lean_ModuleUsage_toolchainPartExts));
v___x_4657_ = lean_array_push(v___x_4656_, v___x_4655_);
return v___x_4657_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_outsideExts(void){
_start:
{
lean_object* v___x_4658_; 
v___x_4658_ = lean_obj_once(&l_Lean_ModuleUsage_outsideExts___closed__1, &l_Lean_ModuleUsage_outsideExts___closed__1_once, _init_l_Lean_ModuleUsage_outsideExts___closed__1);
return v___x_4658_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0_spec__0(lean_object* v_mod_4659_, lean_object* v_exact_x3f_4660_, lean_object* v_as_4661_, size_t v_i_4662_, size_t v_stop_4663_, lean_object* v_b_4664_){
_start:
{
lean_object* v___y_4666_; uint8_t v___x_4670_; 
v___x_4670_ = lean_usize_dec_eq(v_i_4662_, v_stop_4663_);
if (v___x_4670_ == 0)
{
lean_object* v___x_4671_; lean_object* v___x_4672_; lean_object* v___x_4673_; 
v___x_4671_ = lean_array_uget_borrowed(v_as_4661_, v_i_4662_);
lean_inc(v_mod_4659_);
v___x_4672_ = l_Lean_ModuleUsage_toolchainPartPath(v_mod_4659_, v___x_4671_);
lean_inc_ref(v_exact_x3f_4660_);
v___x_4673_ = lean_apply_1(v_exact_x3f_4660_, v___x_4672_);
if (lean_obj_tag(v___x_4673_) == 0)
{
v___y_4666_ = v_b_4664_;
goto v___jp_4665_;
}
else
{
lean_object* v_val_4674_; lean_object* v___x_4675_; lean_object* v___x_4676_; 
v_val_4674_ = lean_ctor_get(v___x_4673_, 0);
lean_inc(v_val_4674_);
lean_dec_ref_known(v___x_4673_, 1);
lean_inc(v___x_4671_);
v___x_4675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4675_, 0, v___x_4671_);
lean_ctor_set(v___x_4675_, 1, v_val_4674_);
v___x_4676_ = lean_array_push(v_b_4664_, v___x_4675_);
v___y_4666_ = v___x_4676_;
goto v___jp_4665_;
}
}
else
{
lean_dec_ref(v_exact_x3f_4660_);
lean_dec(v_mod_4659_);
return v_b_4664_;
}
v___jp_4665_:
{
size_t v___x_4667_; size_t v___x_4668_; 
v___x_4667_ = ((size_t)1ULL);
v___x_4668_ = lean_usize_add(v_i_4662_, v___x_4667_);
v_i_4662_ = v___x_4668_;
v_b_4664_ = v___y_4666_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0_spec__0___boxed(lean_object* v_mod_4677_, lean_object* v_exact_x3f_4678_, lean_object* v_as_4679_, lean_object* v_i_4680_, lean_object* v_stop_4681_, lean_object* v_b_4682_){
_start:
{
size_t v_i_boxed_4683_; size_t v_stop_boxed_4684_; lean_object* v_res_4685_; 
v_i_boxed_4683_ = lean_unbox_usize(v_i_4680_);
lean_dec(v_i_4680_);
v_stop_boxed_4684_ = lean_unbox_usize(v_stop_4681_);
lean_dec(v_stop_4681_);
v_res_4685_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0_spec__0(v_mod_4677_, v_exact_x3f_4678_, v_as_4679_, v_i_boxed_4683_, v_stop_boxed_4684_, v_b_4682_);
lean_dec_ref(v_as_4679_);
return v_res_4685_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0(lean_object* v_mod_4688_, lean_object* v_exact_x3f_4689_, lean_object* v_as_4690_, lean_object* v_start_4691_, lean_object* v_stop_4692_){
_start:
{
lean_object* v___x_4693_; uint8_t v___x_4694_; 
v___x_4693_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0___closed__0));
v___x_4694_ = lean_nat_dec_lt(v_start_4691_, v_stop_4692_);
if (v___x_4694_ == 0)
{
lean_dec_ref(v_exact_x3f_4689_);
lean_dec(v_mod_4688_);
return v___x_4693_;
}
else
{
lean_object* v___x_4695_; uint8_t v___x_4696_; 
v___x_4695_ = lean_array_get_size(v_as_4690_);
v___x_4696_ = lean_nat_dec_le(v_stop_4692_, v___x_4695_);
if (v___x_4696_ == 0)
{
uint8_t v___x_4697_; 
v___x_4697_ = lean_nat_dec_lt(v_start_4691_, v___x_4695_);
if (v___x_4697_ == 0)
{
lean_dec_ref(v_exact_x3f_4689_);
lean_dec(v_mod_4688_);
return v___x_4693_;
}
else
{
size_t v___x_4698_; size_t v___x_4699_; lean_object* v___x_4700_; 
v___x_4698_ = lean_usize_of_nat(v_start_4691_);
v___x_4699_ = lean_usize_of_nat(v___x_4695_);
v___x_4700_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0_spec__0(v_mod_4688_, v_exact_x3f_4689_, v_as_4690_, v___x_4698_, v___x_4699_, v___x_4693_);
return v___x_4700_;
}
}
else
{
size_t v___x_4701_; size_t v___x_4702_; lean_object* v___x_4703_; 
v___x_4701_ = lean_usize_of_nat(v_start_4691_);
v___x_4702_ = lean_usize_of_nat(v_stop_4692_);
v___x_4703_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0_spec__0(v_mod_4688_, v_exact_x3f_4689_, v_as_4690_, v___x_4701_, v___x_4702_, v___x_4693_);
return v___x_4703_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0___boxed(lean_object* v_mod_4704_, lean_object* v_exact_x3f_4705_, lean_object* v_as_4706_, lean_object* v_start_4707_, lean_object* v_stop_4708_){
_start:
{
lean_object* v_res_4709_; 
v_res_4709_ = l_Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0(v_mod_4704_, v_exact_x3f_4705_, v_as_4706_, v_start_4707_, v_stop_4708_);
lean_dec(v_stop_4708_);
lean_dec(v_start_4707_);
lean_dec_ref(v_as_4706_);
return v_res_4709_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_outsideRow_x3f___closed__0(void){
_start:
{
lean_object* v___x_4710_; lean_object* v___x_4711_; 
v___x_4710_ = l_Lean_ModuleUsage_outsideExts;
v___x_4711_ = lean_array_get_size(v___x_4710_);
return v___x_4711_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_outsideRow_x3f(lean_object* v_exact_x3f_4712_, lean_object* v_mod_4713_){
_start:
{
lean_object* v___x_4714_; lean_object* v___x_4715_; lean_object* v___x_4716_; lean_object* v_files_4717_; lean_object* v___x_4718_; uint8_t v___x_4719_; 
v___x_4714_ = l_Lean_ModuleUsage_outsideExts;
v___x_4715_ = lean_unsigned_to_nat(0u);
v___x_4716_ = lean_obj_once(&l_Lean_ModuleUsage_outsideRow_x3f___closed__0, &l_Lean_ModuleUsage_outsideRow_x3f___closed__0_once, _init_l_Lean_ModuleUsage_outsideRow_x3f___closed__0);
lean_inc(v_mod_4713_);
v_files_4717_ = l_Array_filterMapM___at___00Lean_ModuleUsage_outsideRow_x3f_spec__0(v_mod_4713_, v_exact_x3f_4712_, v___x_4714_, v___x_4715_, v___x_4716_);
v___x_4718_ = lean_array_get_size(v_files_4717_);
v___x_4719_ = lean_nat_dec_eq(v___x_4718_, v___x_4715_);
if (v___x_4719_ == 0)
{
lean_object* v___x_4720_; lean_object* v___x_4721_; 
v___x_4720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4720_, 0, v_mod_4713_);
lean_ctor_set(v___x_4720_, 1, v_files_4717_);
v___x_4721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4721_, 0, v___x_4720_);
return v___x_4721_;
}
else
{
lean_object* v___x_4722_; 
lean_dec_ref(v_files_4717_);
lean_dec(v_mod_4713_);
v___x_4722_ = lean_box(0);
return v___x_4722_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_QKind_fromItems(uint8_t v_x_4723_){
_start:
{
switch(v_x_4723_)
{
case 17:
{
uint8_t v___x_4724_; 
v___x_4724_ = 0;
return v___x_4724_;
}
case 18:
{
uint8_t v___x_4725_; 
v___x_4725_ = 0;
return v___x_4725_;
}
case 19:
{
uint8_t v___x_4726_; 
v___x_4726_ = 0;
return v___x_4726_;
}
case 20:
{
uint8_t v___x_4727_; 
v___x_4727_ = 0;
return v___x_4727_;
}
case 21:
{
uint8_t v___x_4728_; 
v___x_4728_ = 0;
return v___x_4728_;
}
case 22:
{
uint8_t v___x_4729_; 
v___x_4729_ = 0;
return v___x_4729_;
}
case 23:
{
uint8_t v___x_4730_; 
v___x_4730_ = 0;
return v___x_4730_;
}
default: 
{
uint8_t v___x_4731_; 
v___x_4731_ = 1;
return v___x_4731_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_fromItems___boxed(lean_object* v_x_4732_){
_start:
{
uint8_t v_x_47__boxed_4733_; uint8_t v_res_4734_; lean_object* v_r_4735_; 
v_x_47__boxed_4733_ = lean_unbox(v_x_4732_);
v_res_4734_ = l_Lean_ModuleUsage_QKind_fromItems(v_x_47__boxed_4733_);
v_r_4735_ = lean_box(v_res_4734_);
return v_r_4735_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_combine(lean_object* v_q_4736_, lean_object* v_rows_4737_){
_start:
{
uint8_t v_kind_4738_; size_t v_sz_4739_; size_t v___x_4740_; lean_object* v_items_4741_; 
v_kind_4738_ = lean_ctor_get_uint8(v_q_4736_, sizeof(void*)*2);
v_sz_4739_ = lean_array_size(v_rows_4737_);
v___x_4740_ = ((size_t)0ULL);
lean_inc_ref(v_rows_4737_);
v_items_4741_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Answer_declared_spec__2(v_sz_4739_, v___x_4740_, v_rows_4737_);
switch(v_kind_4738_)
{
case 0:
{
lean_object* v___x_4742_; 
lean_dec_ref(v_items_4741_);
v___x_4742_ = l_Lean_ModuleUsage_Answer_declared(v_rows_4737_);
return v___x_4742_;
}
case 1:
{
lean_object* v___x_4743_; 
lean_dec_ref(v_rows_4737_);
v___x_4743_ = l_Lean_ModuleUsage_Answer_first(v_items_4741_);
lean_dec_ref(v_items_4741_);
return v___x_4743_;
}
case 9:
{
lean_object* v___x_4744_; 
lean_dec_ref(v_rows_4737_);
v___x_4744_ = l_Lean_ModuleUsage_Answer_first(v_items_4741_);
lean_dec_ref(v_items_4741_);
return v___x_4744_;
}
case 5:
{
lean_object* v___x_4745_; 
lean_dec_ref(v_rows_4737_);
v___x_4745_ = l_Lean_ModuleUsage_Answer_first(v_items_4741_);
lean_dec_ref(v_items_4741_);
return v___x_4745_;
}
case 6:
{
lean_object* v___x_4746_; 
lean_dec_ref(v_rows_4737_);
v___x_4746_ = l_Lean_ModuleUsage_Answer_first(v_items_4741_);
lean_dec_ref(v_items_4741_);
return v___x_4746_;
}
case 16:
{
lean_object* v___x_4747_; 
lean_dec_ref(v_rows_4737_);
v___x_4747_ = l_Lean_ModuleUsage_Answer_first(v_items_4741_);
lean_dec_ref(v_items_4741_);
return v___x_4747_;
}
case 2:
{
lean_object* v___x_4748_; 
lean_dec_ref(v_rows_4737_);
v___x_4748_ = l_Lean_ModuleUsage_Answer_strongestVisibility(v_items_4741_);
lean_dec_ref(v_items_4741_);
return v___x_4748_;
}
default: 
{
lean_object* v___x_4749_; 
lean_dec_ref(v_rows_4737_);
v___x_4749_ = l_Lean_ModuleUsage_Answer_ordered(v_items_4741_);
return v___x_4749_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_combine___boxed(lean_object* v_q_4750_, lean_object* v_rows_4751_){
_start:
{
lean_object* v_res_4752_; 
v_res_4752_ = l_Lean_ModuleUsage_Question_combine(v_q_4750_, v_rows_4751_);
lean_dec_ref(v_q_4750_);
return v_res_4752_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6_spec__7(lean_object* v_q_4753_, lean_object* v_as_4754_, size_t v_i_4755_, size_t v_stop_4756_, lean_object* v_b_4757_){
_start:
{
lean_object* v___y_4759_; uint8_t v___x_4763_; 
v___x_4763_ = lean_usize_dec_eq(v_i_4755_, v_stop_4756_);
if (v___x_4763_ == 0)
{
lean_object* v_names_4764_; lean_object* v___x_4765_; lean_object* v_module_4766_; lean_object* v___x_4767_; lean_object* v___x_4768_; lean_object* v___x_4769_; uint8_t v___x_4770_; 
v_names_4764_ = lean_ctor_get(v_q_4753_, 0);
v___x_4765_ = lean_array_uget_borrowed(v_as_4754_, v_i_4755_);
v_module_4766_ = lean_ctor_get(v___x_4765_, 0);
v___x_4767_ = lean_box(0);
v___x_4768_ = lean_unsigned_to_nat(0u);
v___x_4769_ = lean_array_get_borrowed(v___x_4767_, v_names_4764_, v___x_4768_);
v___x_4770_ = l_Lean_Name_isPrefixOf(v___x_4769_, v_module_4766_);
if (v___x_4770_ == 0)
{
v___y_4759_ = v_b_4757_;
goto v___jp_4758_;
}
else
{
lean_object* v___x_4771_; lean_object* v___x_4772_; lean_object* v___x_4773_; 
lean_inc(v___x_4765_);
v___x_4771_ = l_Lean_ModuleUsage_Answer_closureEntry(v___x_4765_);
lean_inc(v_module_4766_);
v___x_4772_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4772_, 0, v_module_4766_);
lean_ctor_set(v___x_4772_, 1, v___x_4771_);
v___x_4773_ = lean_array_push(v_b_4757_, v___x_4772_);
v___y_4759_ = v___x_4773_;
goto v___jp_4758_;
}
}
else
{
return v_b_4757_;
}
v___jp_4758_:
{
size_t v___x_4760_; size_t v___x_4761_; 
v___x_4760_ = ((size_t)1ULL);
v___x_4761_ = lean_usize_add(v_i_4755_, v___x_4760_);
v_i_4755_ = v___x_4761_;
v_b_4757_ = v___y_4759_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6_spec__7___boxed(lean_object* v_q_4774_, lean_object* v_as_4775_, lean_object* v_i_4776_, lean_object* v_stop_4777_, lean_object* v_b_4778_){
_start:
{
size_t v_i_boxed_4779_; size_t v_stop_boxed_4780_; lean_object* v_res_4781_; 
v_i_boxed_4779_ = lean_unbox_usize(v_i_4776_);
lean_dec(v_i_4776_);
v_stop_boxed_4780_ = lean_unbox_usize(v_stop_4777_);
lean_dec(v_stop_4777_);
v_res_4781_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6_spec__7(v_q_4774_, v_as_4775_, v_i_boxed_4779_, v_stop_boxed_4780_, v_b_4778_);
lean_dec_ref(v_as_4775_);
lean_dec_ref(v_q_4774_);
return v_res_4781_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6(lean_object* v_q_4784_, lean_object* v_as_4785_, lean_object* v_start_4786_, lean_object* v_stop_4787_){
_start:
{
lean_object* v___x_4788_; uint8_t v___x_4789_; 
v___x_4788_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6___closed__0));
v___x_4789_ = lean_nat_dec_lt(v_start_4786_, v_stop_4787_);
if (v___x_4789_ == 0)
{
return v___x_4788_;
}
else
{
lean_object* v___x_4790_; uint8_t v___x_4791_; 
v___x_4790_ = lean_array_get_size(v_as_4785_);
v___x_4791_ = lean_nat_dec_le(v_stop_4787_, v___x_4790_);
if (v___x_4791_ == 0)
{
uint8_t v___x_4792_; 
v___x_4792_ = lean_nat_dec_lt(v_start_4786_, v___x_4790_);
if (v___x_4792_ == 0)
{
return v___x_4788_;
}
else
{
size_t v___x_4793_; size_t v___x_4794_; lean_object* v___x_4795_; 
v___x_4793_ = lean_usize_of_nat(v_start_4786_);
v___x_4794_ = lean_usize_of_nat(v___x_4790_);
v___x_4795_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6_spec__7(v_q_4784_, v_as_4785_, v___x_4793_, v___x_4794_, v___x_4788_);
return v___x_4795_;
}
}
else
{
size_t v___x_4796_; size_t v___x_4797_; lean_object* v___x_4798_; 
v___x_4796_ = lean_usize_of_nat(v_start_4786_);
v___x_4797_ = lean_usize_of_nat(v_stop_4787_);
v___x_4798_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6_spec__7(v_q_4784_, v_as_4785_, v___x_4796_, v___x_4797_, v___x_4788_);
return v___x_4798_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6___boxed(lean_object* v_q_4799_, lean_object* v_as_4800_, lean_object* v_start_4801_, lean_object* v_stop_4802_){
_start:
{
lean_object* v_res_4803_; 
v_res_4803_ = l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6(v_q_4799_, v_as_4800_, v_start_4801_, v_stop_4802_);
lean_dec(v_stop_4802_);
lean_dec(v_start_4801_);
lean_dec_ref(v_as_4800_);
lean_dec_ref(v_q_4799_);
return v_res_4803_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__0(lean_object* v_q_4807_, lean_object* v_as_4808_, size_t v_sz_4809_, size_t v_i_4810_, lean_object* v_b_4811_){
_start:
{
uint8_t v___x_4812_; 
v___x_4812_ = lean_usize_dec_lt(v_i_4810_, v_sz_4809_);
if (v___x_4812_ == 0)
{
lean_inc_ref(v_b_4811_);
return v_b_4811_;
}
else
{
lean_object* v_a_4813_; lean_object* v_module_4814_; lean_object* v_names_4815_; lean_object* v___x_4816_; lean_object* v___x_4817_; lean_object* v___x_4818_; lean_object* v___x_4819_; uint8_t v___x_4820_; 
v_a_4813_ = lean_array_uget_borrowed(v_as_4808_, v_i_4810_);
v_module_4814_ = lean_ctor_get(v_a_4813_, 0);
v_names_4815_ = lean_ctor_get(v_q_4807_, 0);
v___x_4816_ = lean_box(0);
v___x_4817_ = lean_box(0);
v___x_4818_ = lean_unsigned_to_nat(0u);
v___x_4819_ = lean_array_get_borrowed(v___x_4816_, v_names_4815_, v___x_4818_);
v___x_4820_ = lean_name_eq(v_module_4814_, v___x_4819_);
if (v___x_4820_ == 0)
{
lean_object* v___x_4821_; size_t v___x_4822_; size_t v___x_4823_; 
v___x_4821_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__0___closed__0));
v___x_4822_ = ((size_t)1ULL);
v___x_4823_ = lean_usize_add(v_i_4810_, v___x_4822_);
v_i_4810_ = v___x_4823_;
v_b_4811_ = v___x_4821_;
goto _start;
}
else
{
lean_object* v___x_4825_; lean_object* v___x_4826_; lean_object* v___x_4827_; 
lean_inc(v_a_4813_);
v___x_4825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4825_, 0, v_a_4813_);
v___x_4826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4826_, 0, v___x_4825_);
v___x_4827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4827_, 0, v___x_4826_);
lean_ctor_set(v___x_4827_, 1, v___x_4817_);
return v___x_4827_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__0___boxed(lean_object* v_q_4828_, lean_object* v_as_4829_, lean_object* v_sz_4830_, lean_object* v_i_4831_, lean_object* v_b_4832_){
_start:
{
size_t v_sz_boxed_4833_; size_t v_i_boxed_4834_; lean_object* v_res_4835_; 
v_sz_boxed_4833_ = lean_unbox_usize(v_sz_4830_);
lean_dec(v_sz_4830_);
v_i_boxed_4834_ = lean_unbox_usize(v_i_4831_);
lean_dec(v_i_4831_);
v_res_4835_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__0(v_q_4828_, v_as_4829_, v_sz_boxed_4833_, v_i_boxed_4834_, v_b_4832_);
lean_dec_ref(v_b_4832_);
lean_dec_ref(v_as_4829_);
lean_dec_ref(v_q_4828_);
return v_res_4835_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Question_closureAnswer_spec__5(lean_object* v_q_4836_, lean_object* v_as_4837_, size_t v_i_4838_, size_t v_stop_4839_){
_start:
{
uint8_t v___x_4844_; 
v___x_4844_ = lean_usize_dec_eq(v_i_4838_, v_stop_4839_);
if (v___x_4844_ == 0)
{
lean_object* v_names_4845_; lean_object* v___x_4846_; lean_object* v_module_4847_; uint8_t v_irPhases_4848_; lean_object* v___x_4849_; lean_object* v___x_4850_; lean_object* v___x_4851_; uint8_t v___x_4852_; 
v_names_4845_ = lean_ctor_get(v_q_4836_, 0);
v___x_4846_ = lean_array_uget_borrowed(v_as_4837_, v_i_4838_);
v_module_4847_ = lean_ctor_get(v___x_4846_, 0);
v_irPhases_4848_ = lean_ctor_get_uint8(v___x_4846_, sizeof(void*)*1 + 3);
v___x_4849_ = lean_box(0);
v___x_4850_ = lean_unsigned_to_nat(0u);
v___x_4851_ = lean_array_get_borrowed(v___x_4849_, v_names_4845_, v___x_4850_);
v___x_4852_ = l_Lean_Name_isPrefixOf(v___x_4851_, v_module_4847_);
if (v___x_4852_ == 0)
{
goto v___jp_4840_;
}
else
{
uint8_t v___x_4853_; uint8_t v___x_4854_; 
v___x_4853_ = 1;
v___x_4854_ = l_Lean_instBEqIRPhases_beq(v_irPhases_4848_, v___x_4853_);
if (v___x_4854_ == 0)
{
return v___x_4852_;
}
else
{
goto v___jp_4840_;
}
}
}
else
{
uint8_t v___x_4855_; 
v___x_4855_ = 0;
return v___x_4855_;
}
v___jp_4840_:
{
size_t v___x_4841_; size_t v___x_4842_; 
v___x_4841_ = ((size_t)1ULL);
v___x_4842_ = lean_usize_add(v_i_4838_, v___x_4841_);
v_i_4838_ = v___x_4842_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Question_closureAnswer_spec__5___boxed(lean_object* v_q_4856_, lean_object* v_as_4857_, lean_object* v_i_4858_, lean_object* v_stop_4859_){
_start:
{
size_t v_i_boxed_4860_; size_t v_stop_boxed_4861_; uint8_t v_res_4862_; lean_object* v_r_4863_; 
v_i_boxed_4860_ = lean_unbox_usize(v_i_4858_);
lean_dec(v_i_4858_);
v_stop_boxed_4861_ = lean_unbox_usize(v_stop_4859_);
lean_dec(v_stop_4859_);
v_res_4862_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Question_closureAnswer_spec__5(v_q_4856_, v_as_4857_, v_i_boxed_4860_, v_stop_boxed_4861_);
lean_dec_ref(v_as_4857_);
lean_dec_ref(v_q_4856_);
v_r_4863_ = lean_box(v_res_4862_);
return v_r_4863_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__4(lean_object* v_q_4864_, lean_object* v_as_4865_, lean_object* v_j_4866_){
_start:
{
lean_object* v___x_4867_; uint8_t v___x_4868_; 
v___x_4867_ = lean_array_get_size(v_as_4865_);
v___x_4868_ = lean_nat_dec_lt(v_j_4866_, v___x_4867_);
if (v___x_4868_ == 0)
{
lean_object* v___x_4869_; 
lean_dec(v_j_4866_);
v___x_4869_ = lean_box(0);
return v___x_4869_;
}
else
{
lean_object* v___x_4870_; lean_object* v_module_4871_; lean_object* v_names_4872_; lean_object* v___x_4873_; lean_object* v___x_4874_; lean_object* v___x_4875_; uint8_t v___x_4876_; 
v___x_4870_ = lean_array_fget_borrowed(v_as_4865_, v_j_4866_);
v_module_4871_ = lean_ctor_get(v___x_4870_, 0);
v_names_4872_ = lean_ctor_get(v_q_4864_, 0);
v___x_4873_ = lean_box(0);
v___x_4874_ = lean_unsigned_to_nat(1u);
v___x_4875_ = lean_array_get_borrowed(v___x_4873_, v_names_4872_, v___x_4874_);
v___x_4876_ = lean_name_eq(v_module_4871_, v___x_4875_);
if (v___x_4876_ == 0)
{
lean_object* v___x_4877_; 
v___x_4877_ = lean_nat_add(v_j_4866_, v___x_4874_);
lean_dec(v_j_4866_);
v_j_4866_ = v___x_4877_;
goto _start;
}
else
{
lean_object* v___x_4879_; 
v___x_4879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4879_, 0, v_j_4866_);
return v___x_4879_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__4___boxed(lean_object* v_q_4880_, lean_object* v_as_4881_, lean_object* v_j_4882_){
_start:
{
lean_object* v_res_4883_; 
v_res_4883_ = l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__4(v_q_4880_, v_as_4881_, v_j_4882_);
lean_dec_ref(v_as_4881_);
lean_dec_ref(v_q_4880_);
return v_res_4883_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__3(lean_object* v_q_4884_, lean_object* v_as_4885_, lean_object* v_j_4886_){
_start:
{
lean_object* v___x_4887_; uint8_t v___x_4888_; 
v___x_4887_ = lean_array_get_size(v_as_4885_);
v___x_4888_ = lean_nat_dec_lt(v_j_4886_, v___x_4887_);
if (v___x_4888_ == 0)
{
lean_object* v___x_4889_; 
lean_dec(v_j_4886_);
v___x_4889_ = lean_box(0);
return v___x_4889_;
}
else
{
lean_object* v___x_4890_; lean_object* v_module_4891_; lean_object* v_names_4892_; lean_object* v___x_4893_; lean_object* v___x_4894_; lean_object* v___x_4895_; uint8_t v___x_4896_; 
v___x_4890_ = lean_array_fget_borrowed(v_as_4885_, v_j_4886_);
v_module_4891_ = lean_ctor_get(v___x_4890_, 0);
v_names_4892_ = lean_ctor_get(v_q_4884_, 0);
v___x_4893_ = lean_box(0);
v___x_4894_ = lean_unsigned_to_nat(0u);
v___x_4895_ = lean_array_get_borrowed(v___x_4893_, v_names_4892_, v___x_4894_);
v___x_4896_ = lean_name_eq(v_module_4891_, v___x_4895_);
if (v___x_4896_ == 0)
{
lean_object* v___x_4897_; lean_object* v___x_4898_; 
v___x_4897_ = lean_unsigned_to_nat(1u);
v___x_4898_ = lean_nat_add(v_j_4886_, v___x_4897_);
lean_dec(v_j_4886_);
v_j_4886_ = v___x_4898_;
goto _start;
}
else
{
lean_object* v___x_4900_; 
v___x_4900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4900_, 0, v_j_4886_);
return v___x_4900_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__3___boxed(lean_object* v_q_4901_, lean_object* v_as_4902_, lean_object* v_j_4903_){
_start:
{
lean_object* v_res_4904_; 
v_res_4904_ = l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__3(v_q_4901_, v_as_4902_, v_j_4903_);
lean_dec_ref(v_as_4902_);
lean_dec_ref(v_q_4901_);
return v_res_4904_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Question_closureAnswer_spec__2(size_t v_sz_4905_, size_t v_i_4906_, lean_object* v_bs_4907_){
_start:
{
uint8_t v___x_4908_; 
v___x_4908_ = lean_usize_dec_lt(v_i_4906_, v_sz_4905_);
if (v___x_4908_ == 0)
{
return v_bs_4907_;
}
else
{
lean_object* v_v_4909_; lean_object* v_module_4910_; lean_object* v___x_4911_; lean_object* v_bs_x27_4912_; lean_object* v___x_4913_; lean_object* v___x_4914_; size_t v___x_4915_; size_t v___x_4916_; lean_object* v___x_4917_; 
v_v_4909_ = lean_array_uget(v_bs_4907_, v_i_4906_);
v_module_4910_ = lean_ctor_get(v_v_4909_, 0);
lean_inc(v_module_4910_);
v___x_4911_ = lean_unsigned_to_nat(0u);
v_bs_x27_4912_ = lean_array_uset(v_bs_4907_, v_i_4906_, v___x_4911_);
v___x_4913_ = l_Lean_ModuleUsage_Answer_closureEntry(v_v_4909_);
v___x_4914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4914_, 0, v_module_4910_);
lean_ctor_set(v___x_4914_, 1, v___x_4913_);
v___x_4915_ = ((size_t)1ULL);
v___x_4916_ = lean_usize_add(v_i_4906_, v___x_4915_);
v___x_4917_ = lean_array_uset(v_bs_x27_4912_, v_i_4906_, v___x_4914_);
v_i_4906_ = v___x_4916_;
v_bs_4907_ = v___x_4917_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Question_closureAnswer_spec__2___boxed(lean_object* v_sz_4919_, lean_object* v_i_4920_, lean_object* v_bs_4921_){
_start:
{
size_t v_sz_boxed_4922_; size_t v_i_boxed_4923_; lean_object* v_res_4924_; 
v_sz_boxed_4922_ = lean_unbox_usize(v_sz_4919_);
lean_dec(v_sz_4919_);
v_i_boxed_4923_ = lean_unbox_usize(v_i_4920_);
lean_dec(v_i_4920_);
v_res_4924_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Question_closureAnswer_spec__2(v_sz_boxed_4922_, v_i_boxed_4923_, v_bs_4921_);
return v_res_4924_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__1_spec__1(lean_object* v_as_4925_, size_t v_i_4926_, size_t v_stop_4927_, lean_object* v_b_4928_){
_start:
{
lean_object* v___y_4930_; uint8_t v___x_4934_; 
v___x_4934_ = lean_usize_dec_eq(v_i_4926_, v_stop_4927_);
if (v___x_4934_ == 0)
{
lean_object* v___x_4935_; uint8_t v_importAll_4936_; 
v___x_4935_ = lean_array_uget_borrowed(v_as_4925_, v_i_4926_);
v_importAll_4936_ = lean_ctor_get_uint8(v___x_4935_, sizeof(void*)*1);
if (v_importAll_4936_ == 0)
{
v___y_4930_ = v_b_4928_;
goto v___jp_4929_;
}
else
{
lean_object* v_module_4937_; lean_object* v___x_4938_; lean_object* v___x_4939_; lean_object* v___x_4940_; 
v_module_4937_ = lean_ctor_get(v___x_4935_, 0);
lean_inc(v___x_4935_);
v___x_4938_ = l_Lean_ModuleUsage_Answer_closureEntry(v___x_4935_);
lean_inc(v_module_4937_);
v___x_4939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4939_, 0, v_module_4937_);
lean_ctor_set(v___x_4939_, 1, v___x_4938_);
v___x_4940_ = lean_array_push(v_b_4928_, v___x_4939_);
v___y_4930_ = v___x_4940_;
goto v___jp_4929_;
}
}
else
{
return v_b_4928_;
}
v___jp_4929_:
{
size_t v___x_4931_; size_t v___x_4932_; 
v___x_4931_ = ((size_t)1ULL);
v___x_4932_ = lean_usize_add(v_i_4926_, v___x_4931_);
v_i_4926_ = v___x_4932_;
v_b_4928_ = v___y_4930_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__1_spec__1___boxed(lean_object* v_as_4941_, lean_object* v_i_4942_, lean_object* v_stop_4943_, lean_object* v_b_4944_){
_start:
{
size_t v_i_boxed_4945_; size_t v_stop_boxed_4946_; lean_object* v_res_4947_; 
v_i_boxed_4945_ = lean_unbox_usize(v_i_4942_);
lean_dec(v_i_4942_);
v_stop_boxed_4946_ = lean_unbox_usize(v_stop_4943_);
lean_dec(v_stop_4943_);
v_res_4947_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__1_spec__1(v_as_4941_, v_i_boxed_4945_, v_stop_boxed_4946_, v_b_4944_);
lean_dec_ref(v_as_4941_);
return v_res_4947_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__1(lean_object* v_as_4948_, lean_object* v_start_4949_, lean_object* v_stop_4950_){
_start:
{
lean_object* v___x_4951_; uint8_t v___x_4952_; 
v___x_4951_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6___closed__0));
v___x_4952_ = lean_nat_dec_lt(v_start_4949_, v_stop_4950_);
if (v___x_4952_ == 0)
{
return v___x_4951_;
}
else
{
lean_object* v___x_4953_; uint8_t v___x_4954_; 
v___x_4953_ = lean_array_get_size(v_as_4948_);
v___x_4954_ = lean_nat_dec_le(v_stop_4950_, v___x_4953_);
if (v___x_4954_ == 0)
{
uint8_t v___x_4955_; 
v___x_4955_ = lean_nat_dec_lt(v_start_4949_, v___x_4953_);
if (v___x_4955_ == 0)
{
return v___x_4951_;
}
else
{
size_t v___x_4956_; size_t v___x_4957_; lean_object* v___x_4958_; 
v___x_4956_ = lean_usize_of_nat(v_start_4949_);
v___x_4957_ = lean_usize_of_nat(v___x_4953_);
v___x_4958_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__1_spec__1(v_as_4948_, v___x_4956_, v___x_4957_, v___x_4951_);
return v___x_4958_;
}
}
else
{
size_t v___x_4959_; size_t v___x_4960_; lean_object* v___x_4961_; 
v___x_4959_ = lean_usize_of_nat(v_start_4949_);
v___x_4960_ = lean_usize_of_nat(v_stop_4950_);
v___x_4961_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__1_spec__1(v_as_4948_, v___x_4959_, v___x_4960_, v___x_4951_);
return v___x_4961_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__1___boxed(lean_object* v_as_4962_, lean_object* v_start_4963_, lean_object* v_stop_4964_){
_start:
{
lean_object* v_res_4965_; 
v_res_4965_ = l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__1(v_as_4962_, v_start_4963_, v_stop_4964_);
lean_dec(v_stop_4964_);
lean_dec(v_start_4963_);
lean_dec_ref(v_as_4962_);
return v_res_4965_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Question_closureAnswer___closed__0(void){
_start:
{
lean_object* v___x_4966_; lean_object* v___x_4967_; 
v___x_4966_ = l_Lean_ModuleUsage_Digest_absent;
v___x_4967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4967_, 0, v___x_4966_);
return v___x_4967_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_closureAnswer(lean_object* v_q_4968_, lean_object* v_closure_4969_){
_start:
{
uint8_t v___y_4977_; uint8_t v_kind_4980_; 
v_kind_4980_ = lean_ctor_get_uint8(v_q_4968_, sizeof(void*)*2);
switch(v_kind_4980_)
{
case 17:
{
uint8_t v_field_4981_; 
v_field_4981_ = lean_ctor_get_uint8(v_q_4968_, sizeof(void*)*2 + 2);
if (v_field_4981_ == 10)
{
lean_object* v___x_4982_; size_t v_sz_4983_; size_t v___x_4984_; lean_object* v___x_4985_; lean_object* v_fst_4986_; 
v___x_4982_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__0___closed__0));
v_sz_4983_ = lean_array_size(v_closure_4969_);
v___x_4984_ = ((size_t)0ULL);
v___x_4985_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__0(v_q_4968_, v_closure_4969_, v_sz_4983_, v___x_4984_, v___x_4982_);
lean_dec_ref(v_closure_4969_);
v_fst_4986_ = lean_ctor_get(v___x_4985_, 0);
lean_inc(v_fst_4986_);
lean_dec_ref(v___x_4985_);
if (lean_obj_tag(v_fst_4986_) == 0)
{
goto v___jp_4970_;
}
else
{
lean_object* v_val_4987_; 
v_val_4987_ = lean_ctor_get(v_fst_4986_, 0);
lean_inc(v_val_4987_);
lean_dec_ref_known(v_fst_4986_, 1);
if (lean_obj_tag(v_val_4987_) == 0)
{
goto v___jp_4970_;
}
else
{
lean_object* v_val_4988_; lean_object* v___x_4990_; uint8_t v_isShared_4991_; uint8_t v_isSharedCheck_4997_; 
v_val_4988_ = lean_ctor_get(v_val_4987_, 0);
v_isSharedCheck_4997_ = !lean_is_exclusive(v_val_4987_);
if (v_isSharedCheck_4997_ == 0)
{
v___x_4990_ = v_val_4987_;
v_isShared_4991_ = v_isSharedCheck_4997_;
goto v_resetjp_4989_;
}
else
{
lean_inc(v_val_4988_);
lean_dec(v_val_4987_);
v___x_4990_ = lean_box(0);
v_isShared_4991_ = v_isSharedCheck_4997_;
goto v_resetjp_4989_;
}
v_resetjp_4989_:
{
uint8_t v_isModule_4992_; lean_object* v___x_4993_; lean_object* v___x_4995_; 
v_isModule_4992_ = lean_ctor_get_uint8(v_val_4988_, sizeof(void*)*1 + 6);
lean_dec(v_val_4988_);
v___x_4993_ = l_Lean_ModuleUsage_Answer_headerKind(v_isModule_4992_);
if (v_isShared_4991_ == 0)
{
lean_ctor_set(v___x_4990_, 0, v___x_4993_);
v___x_4995_ = v___x_4990_;
goto v_reusejp_4994_;
}
else
{
lean_object* v_reuseFailAlloc_4996_; 
v_reuseFailAlloc_4996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4996_, 0, v___x_4993_);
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
lean_object* v___x_4998_; size_t v_sz_4999_; size_t v___x_5000_; lean_object* v___x_5001_; lean_object* v_fst_5002_; 
v___x_4998_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__0___closed__0));
v_sz_4999_ = lean_array_size(v_closure_4969_);
v___x_5000_ = ((size_t)0ULL);
v___x_5001_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__0(v_q_4968_, v_closure_4969_, v_sz_4999_, v___x_5000_, v___x_4998_);
lean_dec_ref(v_closure_4969_);
v_fst_5002_ = lean_ctor_get(v___x_5001_, 0);
lean_inc(v_fst_5002_);
lean_dec_ref(v___x_5001_);
if (lean_obj_tag(v_fst_5002_) == 0)
{
goto v___jp_4972_;
}
else
{
lean_object* v_val_5003_; 
v_val_5003_ = lean_ctor_get(v_fst_5002_, 0);
lean_inc(v_val_5003_);
lean_dec_ref_known(v_fst_5002_, 1);
if (lean_obj_tag(v_val_5003_) == 0)
{
goto v___jp_4972_;
}
else
{
lean_object* v_val_5004_; lean_object* v___x_5006_; uint8_t v_isShared_5007_; uint8_t v_isSharedCheck_5012_; 
v_val_5004_ = lean_ctor_get(v_val_5003_, 0);
v_isSharedCheck_5012_ = !lean_is_exclusive(v_val_5003_);
if (v_isSharedCheck_5012_ == 0)
{
v___x_5006_ = v_val_5003_;
v_isShared_5007_ = v_isSharedCheck_5012_;
goto v_resetjp_5005_;
}
else
{
lean_inc(v_val_5004_);
lean_dec(v_val_5003_);
v___x_5006_ = lean_box(0);
v_isShared_5007_ = v_isSharedCheck_5012_;
goto v_resetjp_5005_;
}
v_resetjp_5005_:
{
lean_object* v___x_5008_; lean_object* v___x_5010_; 
v___x_5008_ = l_Lean_ModuleUsage_Answer_closureEntry(v_val_5004_);
if (v_isShared_5007_ == 0)
{
lean_ctor_set(v___x_5006_, 0, v___x_5008_);
v___x_5010_ = v___x_5006_;
goto v_reusejp_5009_;
}
else
{
lean_object* v_reuseFailAlloc_5011_; 
v_reuseFailAlloc_5011_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5011_, 0, v___x_5008_);
v___x_5010_ = v_reuseFailAlloc_5011_;
goto v_reusejp_5009_;
}
v_reusejp_5009_:
{
return v___x_5010_;
}
}
}
}
}
}
case 18:
{
uint8_t v_field_5013_; 
v_field_5013_ = lean_ctor_get_uint8(v_q_4968_, sizeof(void*)*2 + 2);
if (v_field_5013_ == 7)
{
lean_object* v___x_5014_; lean_object* v___x_5015_; lean_object* v___x_5016_; lean_object* v___x_5017_; lean_object* v___x_5018_; 
v___x_5014_ = lean_unsigned_to_nat(0u);
v___x_5015_ = lean_array_get_size(v_closure_4969_);
v___x_5016_ = l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__1(v_closure_4969_, v___x_5014_, v___x_5015_);
lean_dec_ref(v_closure_4969_);
v___x_5017_ = l_Lean_ModuleUsage_Answer_ordered(v___x_5016_);
v___x_5018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5018_, 0, v___x_5017_);
return v___x_5018_;
}
else
{
size_t v_sz_5019_; size_t v___x_5020_; lean_object* v___x_5021_; lean_object* v___x_5022_; lean_object* v___x_5023_; 
v_sz_5019_ = lean_array_size(v_closure_4969_);
v___x_5020_ = ((size_t)0ULL);
v___x_5021_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_Question_closureAnswer_spec__2(v_sz_5019_, v___x_5020_, v_closure_4969_);
v___x_5022_ = l_Lean_ModuleUsage_Answer_ordered(v___x_5021_);
v___x_5023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5023_, 0, v___x_5022_);
return v___x_5023_;
}
}
case 19:
{
lean_object* v___x_5024_; lean_object* v___x_5025_; 
v___x_5024_ = lean_unsigned_to_nat(0u);
v___x_5025_ = l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__3(v_q_4968_, v_closure_4969_, v___x_5024_);
lean_dec_ref(v_closure_4969_);
if (lean_obj_tag(v___x_5025_) == 0)
{
lean_object* v___x_5026_; 
v___x_5026_ = lean_obj_once(&l_Lean_ModuleUsage_Question_closureAnswer___closed__0, &l_Lean_ModuleUsage_Question_closureAnswer___closed__0_once, _init_l_Lean_ModuleUsage_Question_closureAnswer___closed__0);
return v___x_5026_;
}
else
{
lean_object* v_val_5027_; lean_object* v___x_5029_; uint8_t v_isShared_5030_; uint8_t v_isSharedCheck_5035_; 
v_val_5027_ = lean_ctor_get(v___x_5025_, 0);
v_isSharedCheck_5035_ = !lean_is_exclusive(v___x_5025_);
if (v_isSharedCheck_5035_ == 0)
{
v___x_5029_ = v___x_5025_;
v_isShared_5030_ = v_isSharedCheck_5035_;
goto v_resetjp_5028_;
}
else
{
lean_inc(v_val_5027_);
lean_dec(v___x_5025_);
v___x_5029_ = lean_box(0);
v_isShared_5030_ = v_isSharedCheck_5035_;
goto v_resetjp_5028_;
}
v_resetjp_5028_:
{
lean_object* v___x_5031_; lean_object* v___x_5033_; 
v___x_5031_ = l_Lean_ModuleUsage_Answer_moduleIdx(v_val_5027_);
lean_dec(v_val_5027_);
if (v_isShared_5030_ == 0)
{
lean_ctor_set(v___x_5029_, 0, v___x_5031_);
v___x_5033_ = v___x_5029_;
goto v_reusejp_5032_;
}
else
{
lean_object* v_reuseFailAlloc_5034_; 
v_reuseFailAlloc_5034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5034_, 0, v___x_5031_);
v___x_5033_ = v_reuseFailAlloc_5034_;
goto v_reusejp_5032_;
}
v_reusejp_5032_:
{
return v___x_5033_;
}
}
}
}
case 20:
{
lean_object* v___x_5036_; lean_object* v___x_5037_; 
v___x_5036_ = lean_unsigned_to_nat(0u);
v___x_5037_ = l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__3(v_q_4968_, v_closure_4969_, v___x_5036_);
if (lean_obj_tag(v___x_5037_) == 1)
{
lean_object* v_val_5038_; lean_object* v___x_5039_; 
v_val_5038_ = lean_ctor_get(v___x_5037_, 0);
lean_inc(v_val_5038_);
lean_dec_ref_known(v___x_5037_, 1);
v___x_5039_ = l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Question_closureAnswer_spec__4(v_q_4968_, v_closure_4969_, v___x_5036_);
lean_dec_ref(v_closure_4969_);
if (lean_obj_tag(v___x_5039_) == 1)
{
lean_object* v_val_5040_; lean_object* v___x_5042_; uint8_t v_isShared_5043_; uint8_t v_isSharedCheck_5049_; 
v_val_5040_ = lean_ctor_get(v___x_5039_, 0);
v_isSharedCheck_5049_ = !lean_is_exclusive(v___x_5039_);
if (v_isSharedCheck_5049_ == 0)
{
v___x_5042_ = v___x_5039_;
v_isShared_5043_ = v_isSharedCheck_5049_;
goto v_resetjp_5041_;
}
else
{
lean_inc(v_val_5040_);
lean_dec(v___x_5039_);
v___x_5042_ = lean_box(0);
v_isShared_5043_ = v_isSharedCheck_5049_;
goto v_resetjp_5041_;
}
v_resetjp_5041_:
{
uint8_t v___x_5044_; lean_object* v___x_5045_; lean_object* v___x_5047_; 
v___x_5044_ = lean_nat_dec_lt(v_val_5038_, v_val_5040_);
lean_dec(v_val_5040_);
lean_dec(v_val_5038_);
v___x_5045_ = l_Lean_ModuleUsage_Answer_moduleOrder(v___x_5044_);
if (v_isShared_5043_ == 0)
{
lean_ctor_set(v___x_5042_, 0, v___x_5045_);
v___x_5047_ = v___x_5042_;
goto v_reusejp_5046_;
}
else
{
lean_object* v_reuseFailAlloc_5048_; 
v_reuseFailAlloc_5048_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5048_, 0, v___x_5045_);
v___x_5047_ = v_reuseFailAlloc_5048_;
goto v_reusejp_5046_;
}
v_reusejp_5046_:
{
return v___x_5047_;
}
}
}
else
{
lean_dec(v___x_5039_);
lean_dec(v_val_5038_);
goto v___jp_4974_;
}
}
else
{
lean_dec(v___x_5037_);
lean_dec_ref(v_closure_4969_);
goto v___jp_4974_;
}
}
case 22:
{
uint8_t v_field_5050_; 
v_field_5050_ = lean_ctor_get_uint8(v_q_4968_, sizeof(void*)*2 + 2);
if (v_field_5050_ == 5)
{
lean_object* v___x_5051_; lean_object* v___x_5052_; uint8_t v___x_5053_; 
v___x_5051_ = lean_unsigned_to_nat(0u);
v___x_5052_ = lean_array_get_size(v_closure_4969_);
v___x_5053_ = lean_nat_dec_lt(v___x_5051_, v___x_5052_);
if (v___x_5053_ == 0)
{
lean_dec_ref(v_closure_4969_);
v___y_4977_ = v___x_5053_;
goto v___jp_4976_;
}
else
{
if (v___x_5053_ == 0)
{
lean_dec_ref(v_closure_4969_);
v___y_4977_ = v___x_5053_;
goto v___jp_4976_;
}
else
{
size_t v___x_5054_; size_t v___x_5055_; uint8_t v___x_5056_; 
v___x_5054_ = ((size_t)0ULL);
v___x_5055_ = lean_usize_of_nat(v___x_5052_);
v___x_5056_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Question_closureAnswer_spec__5(v_q_4968_, v_closure_4969_, v___x_5054_, v___x_5055_);
lean_dec_ref(v_closure_4969_);
v___y_4977_ = v___x_5056_;
goto v___jp_4976_;
}
}
}
else
{
lean_object* v___x_5057_; lean_object* v___x_5058_; lean_object* v___x_5059_; lean_object* v___x_5060_; lean_object* v___x_5061_; 
v___x_5057_ = lean_unsigned_to_nat(0u);
v___x_5058_ = lean_array_get_size(v_closure_4969_);
v___x_5059_ = l_Array_filterMapM___at___00Lean_ModuleUsage_Question_closureAnswer_spec__6(v_q_4968_, v_closure_4969_, v___x_5057_, v___x_5058_);
lean_dec_ref(v_closure_4969_);
v___x_5060_ = l_Lean_ModuleUsage_Answer_ordered(v___x_5059_);
v___x_5061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5061_, 0, v___x_5060_);
return v___x_5061_;
}
}
default: 
{
lean_object* v___x_5062_; 
lean_dec_ref(v_closure_4969_);
v___x_5062_ = lean_box(0);
return v___x_5062_;
}
}
v___jp_4970_:
{
lean_object* v___x_4971_; 
v___x_4971_ = lean_obj_once(&l_Lean_ModuleUsage_Question_closureAnswer___closed__0, &l_Lean_ModuleUsage_Question_closureAnswer___closed__0_once, _init_l_Lean_ModuleUsage_Question_closureAnswer___closed__0);
return v___x_4971_;
}
v___jp_4972_:
{
lean_object* v___x_4973_; 
v___x_4973_ = lean_obj_once(&l_Lean_ModuleUsage_Question_closureAnswer___closed__0, &l_Lean_ModuleUsage_Question_closureAnswer___closed__0_once, _init_l_Lean_ModuleUsage_Question_closureAnswer___closed__0);
return v___x_4973_;
}
v___jp_4974_:
{
lean_object* v___x_4975_; 
v___x_4975_ = lean_obj_once(&l_Lean_ModuleUsage_Question_closureAnswer___closed__0, &l_Lean_ModuleUsage_Question_closureAnswer___closed__0_once, _init_l_Lean_ModuleUsage_Question_closureAnswer___closed__0);
return v___x_4975_;
}
v___jp_4976_:
{
lean_object* v___x_4978_; lean_object* v___x_4979_; 
v___x_4978_ = l_Lean_ModuleUsage_Answer_ofBool(v___y_4977_);
v___x_4979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4979_, 0, v___x_4978_);
return v___x_4979_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_closureAnswer___boxed(lean_object* v_q_5063_, lean_object* v_closure_5064_){
_start:
{
lean_object* v_res_5065_; 
v_res_5065_ = l_Lean_ModuleUsage_Question_closureAnswer(v_q_5063_, v_closure_5064_);
lean_dec_ref(v_q_5063_);
return v_res_5065_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_kindsLabel(uint8_t v_kinds_5069_){
_start:
{
uint8_t v___x_5070_; uint8_t v___x_5071_; uint8_t v___x_5072_; uint8_t v___x_5073_; 
v___x_5070_ = 1;
v___x_5071_ = lean_uint8_land(v_kinds_5069_, v___x_5070_);
v___x_5072_ = 0;
v___x_5073_ = lean_uint8_dec_eq(v___x_5071_, v___x_5072_);
if (v___x_5073_ == 0)
{
uint8_t v___x_5074_; uint8_t v___x_5075_; uint8_t v___x_5076_; 
v___x_5074_ = 2;
v___x_5075_ = lean_uint8_land(v_kinds_5069_, v___x_5074_);
v___x_5076_ = lean_uint8_dec_eq(v___x_5075_, v___x_5072_);
if (v___x_5076_ == 0)
{
lean_object* v___x_5077_; 
v___x_5077_ = ((lean_object*)(l_Lean_ModuleUsage_kindsLabel___closed__0));
return v___x_5077_;
}
else
{
lean_object* v___x_5078_; 
v___x_5078_ = ((lean_object*)(l_Lean_ModuleUsage_kindsLabel___closed__1));
return v___x_5078_;
}
}
else
{
uint8_t v___x_5079_; uint8_t v___x_5080_; uint8_t v___x_5081_; 
v___x_5079_ = 2;
v___x_5080_ = lean_uint8_land(v_kinds_5069_, v___x_5079_);
v___x_5081_ = lean_uint8_dec_eq(v___x_5080_, v___x_5072_);
if (v___x_5081_ == 0)
{
lean_object* v___x_5082_; 
v___x_5082_ = ((lean_object*)(l_Lean_ModuleUsage_kindsLabel___closed__2));
return v___x_5082_;
}
else
{
lean_object* v___x_5083_; 
v___x_5083_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__7));
return v___x_5083_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_kindsLabel___boxed(lean_object* v_kinds_5084_){
_start:
{
uint8_t v_kinds_boxed_5085_; lean_object* v_res_5086_; 
v_kinds_boxed_5085_ = lean_unbox(v_kinds_5084_);
v_res_5086_ = l_Lean_ModuleUsage_kindsLabel(v_kinds_boxed_5085_);
return v_res_5086_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__2(void){
_start:
{
uint8_t v___x_5090_; lean_object* v___x_5091_; 
v___x_5090_ = 1;
v___x_5091_ = l_Lean_ModuleUsage_Answer_headerKind(v___x_5090_);
return v___x_5091_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__5(void){
_start:
{
uint8_t v___x_5096_; lean_object* v___x_5097_; 
v___x_5096_ = 1;
v___x_5097_ = l_Lean_ModuleUsage_Answer_ofBool(v___x_5096_);
return v___x_5097_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f(lean_object* v_q_5108_, lean_object* v_d_5109_){
_start:
{
lean_object* v___x_5112_; uint8_t v___x_5113_; 
v___x_5112_ = l_Lean_ModuleUsage_Digest_absent;
v___x_5113_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_d_5109_, v___x_5112_);
if (v___x_5113_ == 0)
{
uint8_t v_kind_5114_; uint8_t v_field_5115_; uint8_t v___x_5138_; uint8_t v___x_5139_; 
v_kind_5114_ = lean_ctor_get_uint8(v_q_5108_, sizeof(void*)*2);
v_field_5115_ = lean_ctor_get_uint8(v_q_5108_, sizeof(void*)*2 + 2);
v___x_5138_ = 2;
v___x_5139_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_5114_, v___x_5138_);
if (v___x_5139_ == 0)
{
goto v___jp_5140_;
}
else
{
lean_object* v___x_5144_; uint8_t v___x_5145_; 
v___x_5144_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_nsItem___closed__1, &l_Lean_ModuleUsage_Answer_nsItem___closed__1_once, _init_l_Lean_ModuleUsage_Answer_nsItem___closed__1);
v___x_5145_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_d_5109_, v___x_5144_);
if (v___x_5145_ == 0)
{
goto v___jp_5140_;
}
else
{
lean_object* v___x_5146_; 
v___x_5146_ = ((lean_object*)(l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__9));
return v___x_5146_;
}
}
v___jp_5116_:
{
uint8_t v___x_5117_; uint8_t v___x_5118_; 
v___x_5117_ = 17;
v___x_5118_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_5114_, v___x_5117_);
if (v___x_5118_ == 0)
{
lean_object* v___x_5119_; 
v___x_5119_ = lean_box(0);
return v___x_5119_;
}
else
{
uint8_t v___x_5120_; uint8_t v___x_5121_; 
v___x_5120_ = 10;
v___x_5121_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_5115_, v___x_5120_);
if (v___x_5121_ == 0)
{
lean_object* v___x_5122_; 
v___x_5122_ = lean_box(0);
return v___x_5122_;
}
else
{
lean_object* v___x_5123_; uint8_t v___x_5124_; 
v___x_5123_ = lean_obj_once(&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__2, &l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__2_once, _init_l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__2);
v___x_5124_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_d_5109_, v___x_5123_);
if (v___x_5124_ == 0)
{
lean_object* v___x_5125_; uint8_t v___x_5126_; 
v___x_5125_ = l_Lean_ModuleUsage_Answer_headerKind(v___x_5124_);
v___x_5126_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_d_5109_, v___x_5125_);
lean_dec_ref(v___x_5125_);
if (v___x_5126_ == 0)
{
lean_object* v___x_5127_; 
v___x_5127_ = lean_box(0);
return v___x_5127_;
}
else
{
lean_object* v___x_5128_; 
v___x_5128_ = ((lean_object*)(l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__3));
return v___x_5128_;
}
}
else
{
lean_object* v___x_5129_; 
v___x_5129_ = ((lean_object*)(l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__4));
return v___x_5129_;
}
}
}
}
v___jp_5130_:
{
uint8_t v___x_5131_; uint8_t v___x_5132_; 
v___x_5131_ = 22;
v___x_5132_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_5114_, v___x_5131_);
if (v___x_5132_ == 0)
{
goto v___jp_5116_;
}
else
{
uint8_t v___x_5133_; uint8_t v___x_5134_; 
v___x_5133_ = 5;
v___x_5134_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_5115_, v___x_5133_);
if (v___x_5134_ == 0)
{
goto v___jp_5116_;
}
else
{
lean_object* v___x_5135_; uint8_t v___x_5136_; 
v___x_5135_ = lean_obj_once(&l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__5, &l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__5_once, _init_l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__5);
v___x_5136_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_d_5109_, v___x_5135_);
if (v___x_5136_ == 0)
{
goto v___jp_5116_;
}
else
{
lean_object* v___x_5137_; 
v___x_5137_ = ((lean_object*)(l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__6));
return v___x_5137_;
}
}
}
}
v___jp_5140_:
{
if (v___x_5139_ == 0)
{
goto v___jp_5130_;
}
else
{
lean_object* v___x_5141_; uint8_t v___x_5142_; 
v___x_5141_ = lean_obj_once(&l_Lean_ModuleUsage_Answer_nsItem___closed__0, &l_Lean_ModuleUsage_Answer_nsItem___closed__0_once, _init_l_Lean_ModuleUsage_Answer_nsItem___closed__0);
v___x_5142_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_d_5109_, v___x_5141_);
if (v___x_5142_ == 0)
{
goto v___jp_5130_;
}
else
{
lean_object* v___x_5143_; 
v___x_5143_ = ((lean_object*)(l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__7));
return v___x_5143_;
}
}
}
}
else
{
uint8_t v_kind_5147_; uint8_t v_field_5148_; uint8_t v___x_5149_; uint8_t v___x_5150_; 
v_kind_5147_ = lean_ctor_get_uint8(v_q_5108_, sizeof(void*)*2);
v_field_5148_ = lean_ctor_get_uint8(v_q_5108_, sizeof(void*)*2 + 2);
v___x_5149_ = 22;
v___x_5150_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_5147_, v___x_5149_);
if (v___x_5150_ == 0)
{
goto v___jp_5110_;
}
else
{
uint8_t v___x_5151_; uint8_t v___x_5152_; 
v___x_5151_ = 5;
v___x_5152_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_5148_, v___x_5151_);
if (v___x_5152_ == 0)
{
goto v___jp_5110_;
}
else
{
lean_object* v___x_5153_; 
v___x_5153_ = ((lean_object*)(l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__11));
return v___x_5153_;
}
}
}
v___jp_5110_:
{
lean_object* v___x_5111_; 
v___x_5111_ = ((lean_object*)(l_Lean_ModuleUsage_Question_answerLabel_x3f___closed__1));
return v___x_5111_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f___boxed(lean_object* v_q_5154_, lean_object* v_d_5155_){
_start:
{
lean_object* v_res_5156_; 
v_res_5156_ = l_Lean_ModuleUsage_Question_answerLabel_x3f(v_q_5154_, v_d_5155_);
lean_dec_ref(v_d_5155_);
lean_dec_ref(v_q_5154_);
return v_res_5156_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_maxRecordSize(void){
_start:
{
lean_object* v___x_5157_; 
v___x_5157_ = lean_unsigned_to_nat(268435456u);
return v___x_5157_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup___redArg___lam__0(lean_object* v_x1_5158_, lean_object* v_x2_5159_, lean_object* v_x3_5160_){
_start:
{
lean_object* v___x_5161_; 
v___x_5161_ = lean_array_push(v_x1_5158_, v_x2_5159_);
return v___x_5161_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup___redArg___lam__1(lean_object* v___x_5162_, lean_object* v___f_5163_, lean_object* v_acc_5164_, lean_object* v_l_5165_){
_start:
{
lean_object* v___x_5166_; 
v___x_5166_ = l_Std_DHashMap_Internal_AssocList_foldlM___redArg(v___x_5162_, v___f_5163_, v_acc_5164_, v_l_5165_);
return v___x_5166_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup___redArg___lam__2(lean_object* v_inst_5167_, lean_object* v_inst_5168_, lean_object* v_x1_5169_, lean_object* v_x2_5170_){
_start:
{
lean_object* v___x_5171_; lean_object* v___x_5172_; 
v___x_5171_ = lean_box(0);
v___x_5172_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_5167_, v_inst_5168_, v_x1_5169_, v_x2_5170_, v___x_5171_);
return v___x_5172_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup___redArg(lean_object* v_inst_5177_, lean_object* v_inst_5178_, lean_object* v_xs_5179_, lean_object* v_lt_5180_){
_start:
{
lean_object* v___y_5182_; lean_object* v___y_5183_; lean_object* v___y_5184_; lean_object* v___y_5185_; lean_object* v___x_5189_; lean_object* v___x_5190_; lean_object* v___y_5192_; lean_object* v_size_5199_; lean_object* v_buckets_5200_; lean_object* v___x_5209_; lean_object* v___x_5210_; lean_object* v___x_5211_; lean_object* v___x_5212_; lean_object* v___x_5213_; lean_object* v___x_5214_; lean_object* v___x_5215_; lean_object* v___x_5216_; uint8_t v___x_5217_; 
v___x_5189_ = lean_array_get_size(v_xs_5179_);
v___x_5190_ = lean_unsigned_to_nat(0u);
v___x_5209_ = lean_unsigned_to_nat(4u);
v___x_5210_ = lean_nat_mul(v___x_5189_, v___x_5209_);
v___x_5211_ = lean_unsigned_to_nat(3u);
v___x_5212_ = lean_nat_div(v___x_5210_, v___x_5211_);
lean_dec(v___x_5210_);
v___x_5213_ = l_Nat_nextPowerOfTwo(v___x_5212_);
lean_dec(v___x_5212_);
v___x_5214_ = lean_box(0);
v___x_5215_ = lean_mk_array(v___x_5213_, v___x_5214_);
v___x_5216_ = ((lean_object*)(l_Lean_ModuleUsage_cmpArrays___redArg___closed__9));
v___x_5217_ = lean_nat_dec_lt(v___x_5190_, v___x_5189_);
if (v___x_5217_ == 0)
{
lean_dec_ref(v_xs_5179_);
lean_dec_ref(v_inst_5178_);
lean_dec_ref(v_inst_5177_);
v_size_5199_ = v___x_5190_;
v_buckets_5200_ = v___x_5215_;
goto v___jp_5198_;
}
else
{
lean_object* v___x_5218_; lean_object* v___f_5219_; size_t v___x_5220_; size_t v___x_5221_; lean_object* v___x_5222_; lean_object* v_size_5223_; lean_object* v_buckets_5224_; 
v___x_5218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5218_, 0, v___x_5190_);
lean_ctor_set(v___x_5218_, 1, v___x_5215_);
v___f_5219_ = lean_alloc_closure((void*)(l_Lean_ModuleUsage_sortDedup___redArg___lam__2), 4, 2);
lean_closure_set(v___f_5219_, 0, v_inst_5177_);
lean_closure_set(v___f_5219_, 1, v_inst_5178_);
v___x_5220_ = ((size_t)0ULL);
v___x_5221_ = lean_usize_of_nat(v___x_5189_);
v___x_5222_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_5216_, v___f_5219_, v_xs_5179_, v___x_5220_, v___x_5221_, v___x_5218_);
v_size_5223_ = lean_ctor_get(v___x_5222_, 0);
lean_inc(v_size_5223_);
v_buckets_5224_ = lean_ctor_get(v___x_5222_, 1);
lean_inc_ref(v_buckets_5224_);
lean_dec(v___x_5222_);
v_size_5199_ = v_size_5223_;
v_buckets_5200_ = v_buckets_5224_;
goto v___jp_5198_;
}
v___jp_5181_:
{
uint8_t v___x_5186_; 
v___x_5186_ = lean_nat_dec_le(v___y_5185_, v___y_5183_);
if (v___x_5186_ == 0)
{
lean_object* v___x_5187_; 
lean_dec(v___y_5183_);
lean_inc(v___y_5185_);
v___x_5187_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v_lt_5180_, v___y_5182_, v___y_5184_, v___y_5185_, v___y_5185_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_5185_);
lean_dec(v___y_5182_);
return v___x_5187_;
}
else
{
lean_object* v___x_5188_; 
v___x_5188_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v_lt_5180_, v___y_5182_, v___y_5184_, v___y_5185_, v___y_5183_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_5183_);
lean_dec(v___y_5182_);
return v___x_5188_;
}
}
v___jp_5191_:
{
lean_object* v___x_5193_; uint8_t v___x_5194_; 
v___x_5193_ = lean_array_get_size(v___y_5192_);
v___x_5194_ = lean_nat_dec_eq(v___x_5193_, v___x_5190_);
if (v___x_5194_ == 0)
{
lean_object* v___x_5195_; lean_object* v___x_5196_; uint8_t v___x_5197_; 
v___x_5195_ = lean_unsigned_to_nat(1u);
v___x_5196_ = lean_nat_sub(v___x_5193_, v___x_5195_);
v___x_5197_ = lean_nat_dec_le(v___x_5190_, v___x_5196_);
if (v___x_5197_ == 0)
{
lean_inc(v___x_5196_);
v___y_5182_ = v___x_5193_;
v___y_5183_ = v___x_5196_;
v___y_5184_ = v___y_5192_;
v___y_5185_ = v___x_5196_;
goto v___jp_5181_;
}
else
{
v___y_5182_ = v___x_5193_;
v___y_5183_ = v___x_5196_;
v___y_5184_ = v___y_5192_;
v___y_5185_ = v___x_5190_;
goto v___jp_5181_;
}
}
else
{
lean_dec_ref(v_lt_5180_);
return v___y_5192_;
}
}
v___jp_5198_:
{
lean_object* v___x_5201_; lean_object* v___x_5202_; lean_object* v___x_5203_; uint8_t v___x_5204_; 
v___x_5201_ = lean_mk_empty_array_with_capacity(v_size_5199_);
lean_dec(v_size_5199_);
v___x_5202_ = ((lean_object*)(l_Lean_ModuleUsage_cmpArrays___redArg___closed__9));
v___x_5203_ = lean_array_get_size(v_buckets_5200_);
v___x_5204_ = lean_nat_dec_lt(v___x_5190_, v___x_5203_);
if (v___x_5204_ == 0)
{
lean_dec_ref(v_buckets_5200_);
v___y_5192_ = v___x_5201_;
goto v___jp_5191_;
}
else
{
lean_object* v___f_5205_; size_t v___x_5206_; size_t v___x_5207_; lean_object* v___x_5208_; 
v___f_5205_ = ((lean_object*)(l_Lean_ModuleUsage_sortDedup___redArg___closed__1));
v___x_5206_ = ((size_t)0ULL);
v___x_5207_ = lean_usize_of_nat(v___x_5203_);
v___x_5208_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_5202_, v___f_5205_, v_buckets_5200_, v___x_5206_, v___x_5207_, v___x_5201_);
v___y_5192_ = v___x_5208_;
goto v___jp_5191_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup(lean_object* v_00_u03b1_5225_, lean_object* v_inst_5226_, lean_object* v_inst_5227_, lean_object* v_xs_5228_, lean_object* v_lt_5229_){
_start:
{
lean_object* v___x_5230_; 
v___x_5230_ = l_Lean_ModuleUsage_sortDedup___redArg(v_inst_5226_, v_inst_5227_, v_xs_5228_, v_lt_5229_);
return v___x_5230_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1_spec__5___redArg(lean_object* v_lt_5231_, lean_object* v_hi_5232_, lean_object* v_pivot_5233_, lean_object* v_as_5234_, lean_object* v_i_5235_, lean_object* v_k_5236_){
_start:
{
uint8_t v___x_5237_; 
v___x_5237_ = lean_nat_dec_lt(v_k_5236_, v_hi_5232_);
if (v___x_5237_ == 0)
{
lean_object* v___x_5238_; lean_object* v___x_5239_; 
lean_dec(v_k_5236_);
lean_dec(v_pivot_5233_);
lean_dec_ref(v_lt_5231_);
v___x_5238_ = lean_array_fswap(v_as_5234_, v_i_5235_, v_hi_5232_);
v___x_5239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5239_, 0, v_i_5235_);
lean_ctor_set(v___x_5239_, 1, v___x_5238_);
return v___x_5239_;
}
else
{
lean_object* v___x_5240_; lean_object* v___x_5241_; uint8_t v___x_5242_; 
v___x_5240_ = lean_array_fget_borrowed(v_as_5234_, v_k_5236_);
lean_inc_ref(v_lt_5231_);
lean_inc(v_pivot_5233_);
lean_inc(v___x_5240_);
v___x_5241_ = lean_apply_2(v_lt_5231_, v___x_5240_, v_pivot_5233_);
v___x_5242_ = lean_unbox(v___x_5241_);
if (v___x_5242_ == 0)
{
lean_object* v___x_5243_; lean_object* v___x_5244_; 
v___x_5243_ = lean_unsigned_to_nat(1u);
v___x_5244_ = lean_nat_add(v_k_5236_, v___x_5243_);
lean_dec(v_k_5236_);
v_k_5236_ = v___x_5244_;
goto _start;
}
else
{
lean_object* v___x_5246_; lean_object* v___x_5247_; lean_object* v___x_5248_; lean_object* v___x_5249_; 
v___x_5246_ = lean_array_fswap(v_as_5234_, v_i_5235_, v_k_5236_);
v___x_5247_ = lean_unsigned_to_nat(1u);
v___x_5248_ = lean_nat_add(v_i_5235_, v___x_5247_);
lean_dec(v_i_5235_);
v___x_5249_ = lean_nat_add(v_k_5236_, v___x_5247_);
lean_dec(v_k_5236_);
v_as_5234_ = v___x_5246_;
v_i_5235_ = v___x_5248_;
v_k_5236_ = v___x_5249_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1_spec__5___redArg___boxed(lean_object* v_lt_5251_, lean_object* v_hi_5252_, lean_object* v_pivot_5253_, lean_object* v_as_5254_, lean_object* v_i_5255_, lean_object* v_k_5256_){
_start:
{
lean_object* v_res_5257_; 
v_res_5257_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1_spec__5___redArg(v_lt_5251_, v_hi_5252_, v_pivot_5253_, v_as_5254_, v_i_5255_, v_k_5256_);
lean_dec(v_hi_5252_);
return v_res_5257_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1___redArg(lean_object* v_lt_5258_, lean_object* v_n_5259_, lean_object* v_as_5260_, lean_object* v_lo_5261_, lean_object* v_hi_5262_){
_start:
{
lean_object* v___y_5264_; uint8_t v___x_5274_; 
v___x_5274_ = lean_nat_dec_lt(v_lo_5261_, v_hi_5262_);
if (v___x_5274_ == 0)
{
lean_dec(v_lo_5261_);
lean_dec_ref(v_lt_5258_);
return v_as_5260_;
}
else
{
lean_object* v___x_5275_; lean_object* v___x_5276_; lean_object* v_mid_5277_; lean_object* v___y_5279_; lean_object* v___y_5286_; lean_object* v___x_5292_; lean_object* v___x_5293_; lean_object* v___x_5294_; uint8_t v___x_5295_; 
v___x_5275_ = lean_nat_add(v_lo_5261_, v_hi_5262_);
v___x_5276_ = lean_unsigned_to_nat(1u);
v_mid_5277_ = lean_nat_shiftr(v___x_5275_, v___x_5276_);
lean_dec(v___x_5275_);
v___x_5292_ = lean_array_fget_borrowed(v_as_5260_, v_mid_5277_);
v___x_5293_ = lean_array_fget_borrowed(v_as_5260_, v_lo_5261_);
lean_inc_ref(v_lt_5258_);
lean_inc(v___x_5293_);
lean_inc(v___x_5292_);
v___x_5294_ = lean_apply_2(v_lt_5258_, v___x_5292_, v___x_5293_);
v___x_5295_ = lean_unbox(v___x_5294_);
if (v___x_5295_ == 0)
{
v___y_5286_ = v_as_5260_;
goto v___jp_5285_;
}
else
{
lean_object* v___x_5296_; 
v___x_5296_ = lean_array_fswap(v_as_5260_, v_lo_5261_, v_mid_5277_);
v___y_5286_ = v___x_5296_;
goto v___jp_5285_;
}
v___jp_5278_:
{
lean_object* v___x_5280_; lean_object* v___x_5281_; lean_object* v___x_5282_; uint8_t v___x_5283_; 
v___x_5280_ = lean_array_fget_borrowed(v___y_5279_, v_mid_5277_);
v___x_5281_ = lean_array_fget_borrowed(v___y_5279_, v_hi_5262_);
lean_inc_ref(v_lt_5258_);
lean_inc(v___x_5281_);
lean_inc(v___x_5280_);
v___x_5282_ = lean_apply_2(v_lt_5258_, v___x_5280_, v___x_5281_);
v___x_5283_ = lean_unbox(v___x_5282_);
if (v___x_5283_ == 0)
{
lean_dec(v_mid_5277_);
v___y_5264_ = v___y_5279_;
goto v___jp_5263_;
}
else
{
lean_object* v___x_5284_; 
v___x_5284_ = lean_array_fswap(v___y_5279_, v_mid_5277_, v_hi_5262_);
lean_dec(v_mid_5277_);
v___y_5264_ = v___x_5284_;
goto v___jp_5263_;
}
}
v___jp_5285_:
{
lean_object* v___x_5287_; lean_object* v___x_5288_; lean_object* v___x_5289_; uint8_t v___x_5290_; 
v___x_5287_ = lean_array_fget_borrowed(v___y_5286_, v_hi_5262_);
v___x_5288_ = lean_array_fget_borrowed(v___y_5286_, v_lo_5261_);
lean_inc_ref(v_lt_5258_);
lean_inc(v___x_5288_);
lean_inc(v___x_5287_);
v___x_5289_ = lean_apply_2(v_lt_5258_, v___x_5287_, v___x_5288_);
v___x_5290_ = lean_unbox(v___x_5289_);
if (v___x_5290_ == 0)
{
v___y_5279_ = v___y_5286_;
goto v___jp_5278_;
}
else
{
lean_object* v___x_5291_; 
v___x_5291_ = lean_array_fswap(v___y_5286_, v_lo_5261_, v_hi_5262_);
v___y_5279_ = v___x_5291_;
goto v___jp_5278_;
}
}
}
v___jp_5263_:
{
lean_object* v_pivot_5265_; lean_object* v___x_5266_; lean_object* v_fst_5267_; lean_object* v_snd_5268_; uint8_t v___x_5269_; 
v_pivot_5265_ = lean_array_fget(v___y_5264_, v_hi_5262_);
lean_inc_n(v_lo_5261_, 2);
lean_inc_ref(v_lt_5258_);
v___x_5266_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1_spec__5___redArg(v_lt_5258_, v_hi_5262_, v_pivot_5265_, v___y_5264_, v_lo_5261_, v_lo_5261_);
v_fst_5267_ = lean_ctor_get(v___x_5266_, 0);
lean_inc(v_fst_5267_);
v_snd_5268_ = lean_ctor_get(v___x_5266_, 1);
lean_inc(v_snd_5268_);
lean_dec_ref(v___x_5266_);
v___x_5269_ = lean_nat_dec_le(v_hi_5262_, v_fst_5267_);
if (v___x_5269_ == 0)
{
lean_object* v___x_5270_; lean_object* v___x_5271_; lean_object* v___x_5272_; 
lean_inc_ref(v_lt_5258_);
v___x_5270_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1___redArg(v_lt_5258_, v_n_5259_, v_snd_5268_, v_lo_5261_, v_fst_5267_);
v___x_5271_ = lean_unsigned_to_nat(1u);
v___x_5272_ = lean_nat_add(v_fst_5267_, v___x_5271_);
lean_dec(v_fst_5267_);
v_as_5260_ = v___x_5270_;
v_lo_5261_ = v___x_5272_;
goto _start;
}
else
{
lean_dec(v_fst_5267_);
lean_dec(v_lo_5261_);
lean_dec_ref(v_lt_5258_);
return v_snd_5268_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1___redArg___boxed(lean_object* v_lt_5297_, lean_object* v_n_5298_, lean_object* v_as_5299_, lean_object* v_lo_5300_, lean_object* v_hi_5301_){
_start:
{
lean_object* v_res_5302_; 
v_res_5302_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1___redArg(v_lt_5297_, v_n_5298_, v_as_5299_, v_lo_5300_, v_hi_5301_);
lean_dec(v_hi_5301_);
lean_dec(v_n_5298_);
return v_res_5302_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__2(lean_object* v_x_5303_, lean_object* v_x_5304_){
_start:
{
if (lean_obj_tag(v_x_5304_) == 0)
{
return v_x_5303_;
}
else
{
lean_object* v_key_5305_; lean_object* v_tail_5306_; lean_object* v___x_5307_; 
v_key_5305_ = lean_ctor_get(v_x_5304_, 0);
lean_inc(v_key_5305_);
v_tail_5306_ = lean_ctor_get(v_x_5304_, 2);
lean_inc(v_tail_5306_);
lean_dec_ref_known(v_x_5304_, 3);
v___x_5307_ = lean_array_push(v_x_5303_, v_key_5305_);
v_x_5303_ = v___x_5307_;
v_x_5304_ = v_tail_5306_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__3(lean_object* v_as_5309_, size_t v_i_5310_, size_t v_stop_5311_, lean_object* v_b_5312_){
_start:
{
uint8_t v___x_5313_; 
v___x_5313_ = lean_usize_dec_eq(v_i_5310_, v_stop_5311_);
if (v___x_5313_ == 0)
{
lean_object* v___x_5314_; lean_object* v___x_5315_; size_t v___x_5316_; size_t v___x_5317_; 
v___x_5314_ = lean_array_uget_borrowed(v_as_5309_, v_i_5310_);
lean_inc(v___x_5314_);
v___x_5315_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__2(v_b_5312_, v___x_5314_);
v___x_5316_ = ((size_t)1ULL);
v___x_5317_ = lean_usize_add(v_i_5310_, v___x_5316_);
v_i_5310_ = v___x_5317_;
v_b_5312_ = v___x_5315_;
goto _start;
}
else
{
return v_b_5312_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__3___boxed(lean_object* v_as_5319_, lean_object* v_i_5320_, lean_object* v_stop_5321_, lean_object* v_b_5322_){
_start:
{
size_t v_i_boxed_5323_; size_t v_stop_boxed_5324_; lean_object* v_res_5325_; 
v_i_boxed_5323_ = lean_unbox_usize(v_i_5320_);
lean_dec(v_i_5320_);
v_stop_boxed_5324_ = lean_unbox_usize(v_stop_5321_);
lean_dec(v_stop_5321_);
v_res_5325_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__3(v_as_5319_, v_i_boxed_5323_, v_stop_boxed_5324_, v_b_5322_);
lean_dec_ref(v_as_5319_);
return v_res_5325_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__3___redArg(lean_object* v_a_5326_, lean_object* v_b_5327_, lean_object* v_x_5328_){
_start:
{
if (lean_obj_tag(v_x_5328_) == 0)
{
lean_dec(v_b_5327_);
lean_dec(v_a_5326_);
return v_x_5328_;
}
else
{
lean_object* v_key_5329_; lean_object* v_value_5330_; lean_object* v_tail_5331_; lean_object* v___x_5333_; uint8_t v_isShared_5334_; uint8_t v_isSharedCheck_5343_; 
v_key_5329_ = lean_ctor_get(v_x_5328_, 0);
v_value_5330_ = lean_ctor_get(v_x_5328_, 1);
v_tail_5331_ = lean_ctor_get(v_x_5328_, 2);
v_isSharedCheck_5343_ = !lean_is_exclusive(v_x_5328_);
if (v_isSharedCheck_5343_ == 0)
{
v___x_5333_ = v_x_5328_;
v_isShared_5334_ = v_isSharedCheck_5343_;
goto v_resetjp_5332_;
}
else
{
lean_inc(v_tail_5331_);
lean_inc(v_value_5330_);
lean_inc(v_key_5329_);
lean_dec(v_x_5328_);
v___x_5333_ = lean_box(0);
v_isShared_5334_ = v_isSharedCheck_5343_;
goto v_resetjp_5332_;
}
v_resetjp_5332_:
{
uint8_t v___x_5335_; 
v___x_5335_ = lean_name_eq(v_key_5329_, v_a_5326_);
if (v___x_5335_ == 0)
{
lean_object* v___x_5336_; lean_object* v___x_5338_; 
v___x_5336_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__3___redArg(v_a_5326_, v_b_5327_, v_tail_5331_);
if (v_isShared_5334_ == 0)
{
lean_ctor_set(v___x_5333_, 2, v___x_5336_);
v___x_5338_ = v___x_5333_;
goto v_reusejp_5337_;
}
else
{
lean_object* v_reuseFailAlloc_5339_; 
v_reuseFailAlloc_5339_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5339_, 0, v_key_5329_);
lean_ctor_set(v_reuseFailAlloc_5339_, 1, v_value_5330_);
lean_ctor_set(v_reuseFailAlloc_5339_, 2, v___x_5336_);
v___x_5338_ = v_reuseFailAlloc_5339_;
goto v_reusejp_5337_;
}
v_reusejp_5337_:
{
return v___x_5338_;
}
}
else
{
lean_object* v___x_5341_; 
lean_dec(v_value_5330_);
lean_dec(v_key_5329_);
if (v_isShared_5334_ == 0)
{
lean_ctor_set(v___x_5333_, 1, v_b_5327_);
lean_ctor_set(v___x_5333_, 0, v_a_5326_);
v___x_5341_ = v___x_5333_;
goto v_reusejp_5340_;
}
else
{
lean_object* v_reuseFailAlloc_5342_; 
v_reuseFailAlloc_5342_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5342_, 0, v_a_5326_);
lean_ctor_set(v_reuseFailAlloc_5342_, 1, v_b_5327_);
lean_ctor_set(v_reuseFailAlloc_5342_, 2, v_tail_5331_);
v___x_5341_ = v_reuseFailAlloc_5342_;
goto v_reusejp_5340_;
}
v_reusejp_5340_:
{
return v___x_5341_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__1___redArg(lean_object* v_a_5344_, lean_object* v_x_5345_){
_start:
{
if (lean_obj_tag(v_x_5345_) == 0)
{
uint8_t v___x_5346_; 
v___x_5346_ = 0;
return v___x_5346_;
}
else
{
lean_object* v_key_5347_; lean_object* v_tail_5348_; uint8_t v___x_5349_; 
v_key_5347_ = lean_ctor_get(v_x_5345_, 0);
v_tail_5348_ = lean_ctor_get(v_x_5345_, 2);
v___x_5349_ = lean_name_eq(v_key_5347_, v_a_5344_);
if (v___x_5349_ == 0)
{
v_x_5345_ = v_tail_5348_;
goto _start;
}
else
{
return v___x_5349_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_a_5351_, lean_object* v_x_5352_){
_start:
{
uint8_t v_res_5353_; lean_object* v_r_5354_; 
v_res_5353_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__1___redArg(v_a_5351_, v_x_5352_);
lean_dec(v_x_5352_);
lean_dec(v_a_5351_);
v_r_5354_ = lean_box(v_res_5353_);
return v_r_5354_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2_spec__3_spec__8___redArg(lean_object* v_x_5355_, lean_object* v_x_5356_){
_start:
{
if (lean_obj_tag(v_x_5356_) == 0)
{
return v_x_5355_;
}
else
{
lean_object* v_key_5357_; lean_object* v_value_5358_; lean_object* v_tail_5359_; lean_object* v___x_5361_; uint8_t v_isShared_5362_; uint8_t v_isSharedCheck_5385_; 
v_key_5357_ = lean_ctor_get(v_x_5356_, 0);
v_value_5358_ = lean_ctor_get(v_x_5356_, 1);
v_tail_5359_ = lean_ctor_get(v_x_5356_, 2);
v_isSharedCheck_5385_ = !lean_is_exclusive(v_x_5356_);
if (v_isSharedCheck_5385_ == 0)
{
v___x_5361_ = v_x_5356_;
v_isShared_5362_ = v_isSharedCheck_5385_;
goto v_resetjp_5360_;
}
else
{
lean_inc(v_tail_5359_);
lean_inc(v_value_5358_);
lean_inc(v_key_5357_);
lean_dec(v_x_5356_);
v___x_5361_ = lean_box(0);
v_isShared_5362_ = v_isSharedCheck_5385_;
goto v_resetjp_5360_;
}
v_resetjp_5360_:
{
lean_object* v___x_5363_; uint64_t v___y_5365_; 
v___x_5363_ = lean_array_get_size(v_x_5355_);
if (lean_obj_tag(v_key_5357_) == 0)
{
uint64_t v___x_5383_; 
v___x_5383_ = 1723ULL;
v___y_5365_ = v___x_5383_;
goto v___jp_5364_;
}
else
{
uint64_t v_hash_5384_; 
v_hash_5384_ = lean_ctor_get_uint64(v_key_5357_, sizeof(void*)*2);
v___y_5365_ = v_hash_5384_;
goto v___jp_5364_;
}
v___jp_5364_:
{
uint64_t v___x_5366_; uint64_t v___x_5367_; uint64_t v_fold_5368_; uint64_t v___x_5369_; uint64_t v___x_5370_; uint64_t v___x_5371_; size_t v___x_5372_; size_t v___x_5373_; size_t v___x_5374_; size_t v___x_5375_; size_t v___x_5376_; lean_object* v___x_5377_; lean_object* v___x_5379_; 
v___x_5366_ = 32ULL;
v___x_5367_ = lean_uint64_shift_right(v___y_5365_, v___x_5366_);
v_fold_5368_ = lean_uint64_xor(v___y_5365_, v___x_5367_);
v___x_5369_ = 16ULL;
v___x_5370_ = lean_uint64_shift_right(v_fold_5368_, v___x_5369_);
v___x_5371_ = lean_uint64_xor(v_fold_5368_, v___x_5370_);
v___x_5372_ = lean_uint64_to_usize(v___x_5371_);
v___x_5373_ = lean_usize_of_nat(v___x_5363_);
v___x_5374_ = ((size_t)1ULL);
v___x_5375_ = lean_usize_sub(v___x_5373_, v___x_5374_);
v___x_5376_ = lean_usize_land(v___x_5372_, v___x_5375_);
v___x_5377_ = lean_array_uget_borrowed(v_x_5355_, v___x_5376_);
lean_inc(v___x_5377_);
if (v_isShared_5362_ == 0)
{
lean_ctor_set(v___x_5361_, 2, v___x_5377_);
v___x_5379_ = v___x_5361_;
goto v_reusejp_5378_;
}
else
{
lean_object* v_reuseFailAlloc_5382_; 
v_reuseFailAlloc_5382_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5382_, 0, v_key_5357_);
lean_ctor_set(v_reuseFailAlloc_5382_, 1, v_value_5358_);
lean_ctor_set(v_reuseFailAlloc_5382_, 2, v___x_5377_);
v___x_5379_ = v_reuseFailAlloc_5382_;
goto v_reusejp_5378_;
}
v_reusejp_5378_:
{
lean_object* v___x_5380_; 
v___x_5380_ = lean_array_uset(v_x_5355_, v___x_5376_, v___x_5379_);
v_x_5355_ = v___x_5380_;
v_x_5356_ = v_tail_5359_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2_spec__3___redArg(lean_object* v_i_5386_, lean_object* v_source_5387_, lean_object* v_target_5388_){
_start:
{
lean_object* v___x_5389_; uint8_t v___x_5390_; 
v___x_5389_ = lean_array_get_size(v_source_5387_);
v___x_5390_ = lean_nat_dec_lt(v_i_5386_, v___x_5389_);
if (v___x_5390_ == 0)
{
lean_dec_ref(v_source_5387_);
lean_dec(v_i_5386_);
return v_target_5388_;
}
else
{
lean_object* v_es_5391_; lean_object* v___x_5392_; lean_object* v_source_5393_; lean_object* v_target_5394_; lean_object* v___x_5395_; lean_object* v___x_5396_; 
v_es_5391_ = lean_array_fget(v_source_5387_, v_i_5386_);
v___x_5392_ = lean_box(0);
v_source_5393_ = lean_array_fset(v_source_5387_, v_i_5386_, v___x_5392_);
v_target_5394_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2_spec__3_spec__8___redArg(v_target_5388_, v_es_5391_);
v___x_5395_ = lean_unsigned_to_nat(1u);
v___x_5396_ = lean_nat_add(v_i_5386_, v___x_5395_);
lean_dec(v_i_5386_);
v_i_5386_ = v___x_5396_;
v_source_5387_ = v_source_5393_;
v_target_5388_ = v_target_5394_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2___redArg(lean_object* v_data_5398_){
_start:
{
lean_object* v___x_5399_; lean_object* v___x_5400_; lean_object* v_nbuckets_5401_; lean_object* v___x_5402_; lean_object* v___x_5403_; lean_object* v___x_5404_; lean_object* v___x_5405_; lean_object* v___x_5406_; 
v___x_5399_ = lean_array_get_size(v_data_5398_);
v___x_5400_ = lean_unsigned_to_nat(2u);
v_nbuckets_5401_ = lean_nat_mul(v___x_5399_, v___x_5400_);
v___x_5402_ = lean_unsigned_to_nat(0u);
v___x_5403_ = lean_box(0);
v___x_5404_ = lean_mk_array(v_nbuckets_5401_, v___x_5403_);
v___x_5405_ = lean_array_propagate_mark(v_data_5398_, v___x_5404_);
v___x_5406_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2_spec__3___redArg(v___x_5402_, v_data_5398_, v___x_5405_);
return v___x_5406_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0___redArg(lean_object* v_m_5407_, lean_object* v_a_5408_, lean_object* v_b_5409_){
_start:
{
lean_object* v_size_5410_; lean_object* v_buckets_5411_; lean_object* v___x_5413_; uint8_t v_isShared_5414_; uint8_t v_isSharedCheck_5457_; 
v_size_5410_ = lean_ctor_get(v_m_5407_, 0);
v_buckets_5411_ = lean_ctor_get(v_m_5407_, 1);
v_isSharedCheck_5457_ = !lean_is_exclusive(v_m_5407_);
if (v_isSharedCheck_5457_ == 0)
{
v___x_5413_ = v_m_5407_;
v_isShared_5414_ = v_isSharedCheck_5457_;
goto v_resetjp_5412_;
}
else
{
lean_inc(v_buckets_5411_);
lean_inc(v_size_5410_);
lean_dec(v_m_5407_);
v___x_5413_ = lean_box(0);
v_isShared_5414_ = v_isSharedCheck_5457_;
goto v_resetjp_5412_;
}
v_resetjp_5412_:
{
lean_object* v___x_5415_; uint64_t v___y_5417_; 
v___x_5415_ = lean_array_get_size(v_buckets_5411_);
if (lean_obj_tag(v_a_5408_) == 0)
{
uint64_t v___x_5455_; 
v___x_5455_ = 1723ULL;
v___y_5417_ = v___x_5455_;
goto v___jp_5416_;
}
else
{
uint64_t v_hash_5456_; 
v_hash_5456_ = lean_ctor_get_uint64(v_a_5408_, sizeof(void*)*2);
v___y_5417_ = v_hash_5456_;
goto v___jp_5416_;
}
v___jp_5416_:
{
uint64_t v___x_5418_; uint64_t v___x_5419_; uint64_t v_fold_5420_; uint64_t v___x_5421_; uint64_t v___x_5422_; uint64_t v___x_5423_; size_t v___x_5424_; size_t v___x_5425_; size_t v___x_5426_; size_t v___x_5427_; size_t v___x_5428_; lean_object* v_bkt_5429_; uint8_t v___x_5430_; 
v___x_5418_ = 32ULL;
v___x_5419_ = lean_uint64_shift_right(v___y_5417_, v___x_5418_);
v_fold_5420_ = lean_uint64_xor(v___y_5417_, v___x_5419_);
v___x_5421_ = 16ULL;
v___x_5422_ = lean_uint64_shift_right(v_fold_5420_, v___x_5421_);
v___x_5423_ = lean_uint64_xor(v_fold_5420_, v___x_5422_);
v___x_5424_ = lean_uint64_to_usize(v___x_5423_);
v___x_5425_ = lean_usize_of_nat(v___x_5415_);
v___x_5426_ = ((size_t)1ULL);
v___x_5427_ = lean_usize_sub(v___x_5425_, v___x_5426_);
v___x_5428_ = lean_usize_land(v___x_5424_, v___x_5427_);
v_bkt_5429_ = lean_array_uget_borrowed(v_buckets_5411_, v___x_5428_);
v___x_5430_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__1___redArg(v_a_5408_, v_bkt_5429_);
if (v___x_5430_ == 0)
{
lean_object* v___x_5431_; lean_object* v_size_x27_5432_; lean_object* v___x_5433_; lean_object* v_buckets_x27_5434_; lean_object* v___x_5435_; lean_object* v___x_5436_; lean_object* v___x_5437_; lean_object* v___x_5438_; lean_object* v___x_5439_; uint8_t v___x_5440_; 
v___x_5431_ = lean_unsigned_to_nat(1u);
v_size_x27_5432_ = lean_nat_add(v_size_5410_, v___x_5431_);
lean_dec(v_size_5410_);
lean_inc(v_bkt_5429_);
v___x_5433_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_5433_, 0, v_a_5408_);
lean_ctor_set(v___x_5433_, 1, v_b_5409_);
lean_ctor_set(v___x_5433_, 2, v_bkt_5429_);
v_buckets_x27_5434_ = lean_array_uset(v_buckets_5411_, v___x_5428_, v___x_5433_);
v___x_5435_ = lean_unsigned_to_nat(4u);
v___x_5436_ = lean_nat_mul(v_size_x27_5432_, v___x_5435_);
v___x_5437_ = lean_unsigned_to_nat(3u);
v___x_5438_ = lean_nat_div(v___x_5436_, v___x_5437_);
lean_dec(v___x_5436_);
v___x_5439_ = lean_array_get_size(v_buckets_x27_5434_);
v___x_5440_ = lean_nat_dec_le(v___x_5438_, v___x_5439_);
lean_dec(v___x_5438_);
if (v___x_5440_ == 0)
{
lean_object* v_val_5441_; lean_object* v___x_5443_; 
v_val_5441_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2___redArg(v_buckets_x27_5434_);
if (v_isShared_5414_ == 0)
{
lean_ctor_set(v___x_5413_, 1, v_val_5441_);
lean_ctor_set(v___x_5413_, 0, v_size_x27_5432_);
v___x_5443_ = v___x_5413_;
goto v_reusejp_5442_;
}
else
{
lean_object* v_reuseFailAlloc_5444_; 
v_reuseFailAlloc_5444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5444_, 0, v_size_x27_5432_);
lean_ctor_set(v_reuseFailAlloc_5444_, 1, v_val_5441_);
v___x_5443_ = v_reuseFailAlloc_5444_;
goto v_reusejp_5442_;
}
v_reusejp_5442_:
{
return v___x_5443_;
}
}
else
{
lean_object* v___x_5446_; 
if (v_isShared_5414_ == 0)
{
lean_ctor_set(v___x_5413_, 1, v_buckets_x27_5434_);
lean_ctor_set(v___x_5413_, 0, v_size_x27_5432_);
v___x_5446_ = v___x_5413_;
goto v_reusejp_5445_;
}
else
{
lean_object* v_reuseFailAlloc_5447_; 
v_reuseFailAlloc_5447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5447_, 0, v_size_x27_5432_);
lean_ctor_set(v_reuseFailAlloc_5447_, 1, v_buckets_x27_5434_);
v___x_5446_ = v_reuseFailAlloc_5447_;
goto v_reusejp_5445_;
}
v_reusejp_5445_:
{
return v___x_5446_;
}
}
}
else
{
lean_object* v___x_5448_; lean_object* v_buckets_x27_5449_; lean_object* v___x_5450_; lean_object* v___x_5451_; lean_object* v___x_5453_; 
lean_inc(v_bkt_5429_);
v___x_5448_ = lean_box(0);
v_buckets_x27_5449_ = lean_array_uset(v_buckets_5411_, v___x_5428_, v___x_5448_);
v___x_5450_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__3___redArg(v_a_5408_, v_b_5409_, v_bkt_5429_);
v___x_5451_ = lean_array_uset(v_buckets_x27_5449_, v___x_5428_, v___x_5450_);
if (v_isShared_5414_ == 0)
{
lean_ctor_set(v___x_5413_, 1, v___x_5451_);
v___x_5453_ = v___x_5413_;
goto v_reusejp_5452_;
}
else
{
lean_object* v_reuseFailAlloc_5454_; 
v_reuseFailAlloc_5454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5454_, 0, v_size_5410_);
lean_ctor_set(v_reuseFailAlloc_5454_, 1, v___x_5451_);
v___x_5453_ = v_reuseFailAlloc_5454_;
goto v_reusejp_5452_;
}
v_reusejp_5452_:
{
return v___x_5453_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__4(lean_object* v_as_5458_, size_t v_i_5459_, size_t v_stop_5460_, lean_object* v_b_5461_){
_start:
{
uint8_t v___x_5462_; 
v___x_5462_ = lean_usize_dec_eq(v_i_5459_, v_stop_5460_);
if (v___x_5462_ == 0)
{
lean_object* v___x_5463_; lean_object* v___x_5464_; lean_object* v___x_5465_; size_t v___x_5466_; size_t v___x_5467_; 
v___x_5463_ = lean_array_uget_borrowed(v_as_5458_, v_i_5459_);
v___x_5464_ = lean_box(0);
lean_inc(v___x_5463_);
v___x_5465_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0___redArg(v_b_5461_, v___x_5463_, v___x_5464_);
v___x_5466_ = ((size_t)1ULL);
v___x_5467_ = lean_usize_add(v_i_5459_, v___x_5466_);
v_i_5459_ = v___x_5467_;
v_b_5461_ = v___x_5465_;
goto _start;
}
else
{
return v_b_5461_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__4___boxed(lean_object* v_as_5469_, lean_object* v_i_5470_, lean_object* v_stop_5471_, lean_object* v_b_5472_){
_start:
{
size_t v_i_boxed_5473_; size_t v_stop_boxed_5474_; lean_object* v_res_5475_; 
v_i_boxed_5473_ = lean_unbox_usize(v_i_5470_);
lean_dec(v_i_5470_);
v_stop_boxed_5474_ = lean_unbox_usize(v_stop_5471_);
lean_dec(v_stop_5471_);
v_res_5475_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__4(v_as_5469_, v_i_boxed_5473_, v_stop_boxed_5474_, v_b_5472_);
lean_dec_ref(v_as_5469_);
return v_res_5475_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0(lean_object* v_xs_5476_, lean_object* v_lt_5477_){
_start:
{
lean_object* v___y_5479_; lean_object* v___y_5480_; lean_object* v___y_5481_; lean_object* v___y_5482_; lean_object* v___x_5486_; lean_object* v___x_5487_; lean_object* v___y_5489_; lean_object* v_size_5496_; lean_object* v_buckets_5497_; lean_object* v___x_5504_; lean_object* v___x_5505_; lean_object* v___x_5506_; lean_object* v___x_5507_; lean_object* v___x_5508_; lean_object* v___x_5509_; lean_object* v___x_5510_; uint8_t v___x_5511_; 
v___x_5486_ = lean_array_get_size(v_xs_5476_);
v___x_5487_ = lean_unsigned_to_nat(0u);
v___x_5504_ = lean_unsigned_to_nat(4u);
v___x_5505_ = lean_nat_mul(v___x_5486_, v___x_5504_);
v___x_5506_ = lean_unsigned_to_nat(3u);
v___x_5507_ = lean_nat_div(v___x_5505_, v___x_5506_);
lean_dec(v___x_5505_);
v___x_5508_ = l_Nat_nextPowerOfTwo(v___x_5507_);
lean_dec(v___x_5507_);
v___x_5509_ = lean_box(0);
v___x_5510_ = lean_mk_array(v___x_5508_, v___x_5509_);
v___x_5511_ = lean_nat_dec_lt(v___x_5487_, v___x_5486_);
if (v___x_5511_ == 0)
{
v_size_5496_ = v___x_5487_;
v_buckets_5497_ = v___x_5510_;
goto v___jp_5495_;
}
else
{
lean_object* v___x_5512_; size_t v___x_5513_; size_t v___x_5514_; lean_object* v___x_5515_; lean_object* v_size_5516_; lean_object* v_buckets_5517_; 
v___x_5512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5512_, 0, v___x_5487_);
lean_ctor_set(v___x_5512_, 1, v___x_5510_);
v___x_5513_ = ((size_t)0ULL);
v___x_5514_ = lean_usize_of_nat(v___x_5486_);
v___x_5515_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__4(v_xs_5476_, v___x_5513_, v___x_5514_, v___x_5512_);
v_size_5516_ = lean_ctor_get(v___x_5515_, 0);
lean_inc(v_size_5516_);
v_buckets_5517_ = lean_ctor_get(v___x_5515_, 1);
lean_inc_ref(v_buckets_5517_);
lean_dec_ref(v___x_5515_);
v_size_5496_ = v_size_5516_;
v_buckets_5497_ = v_buckets_5517_;
goto v___jp_5495_;
}
v___jp_5478_:
{
uint8_t v___x_5483_; 
v___x_5483_ = lean_nat_dec_le(v___y_5482_, v___y_5481_);
if (v___x_5483_ == 0)
{
lean_object* v___x_5484_; 
lean_dec(v___y_5481_);
lean_inc(v___y_5482_);
v___x_5484_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1___redArg(v_lt_5477_, v___y_5479_, v___y_5480_, v___y_5482_, v___y_5482_);
lean_dec(v___y_5482_);
lean_dec(v___y_5479_);
return v___x_5484_;
}
else
{
lean_object* v___x_5485_; 
v___x_5485_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1___redArg(v_lt_5477_, v___y_5479_, v___y_5480_, v___y_5482_, v___y_5481_);
lean_dec(v___y_5481_);
lean_dec(v___y_5479_);
return v___x_5485_;
}
}
v___jp_5488_:
{
lean_object* v___x_5490_; uint8_t v___x_5491_; 
v___x_5490_ = lean_array_get_size(v___y_5489_);
v___x_5491_ = lean_nat_dec_eq(v___x_5490_, v___x_5487_);
if (v___x_5491_ == 0)
{
lean_object* v___x_5492_; lean_object* v___x_5493_; uint8_t v___x_5494_; 
v___x_5492_ = lean_unsigned_to_nat(1u);
v___x_5493_ = lean_nat_sub(v___x_5490_, v___x_5492_);
v___x_5494_ = lean_nat_dec_le(v___x_5487_, v___x_5493_);
if (v___x_5494_ == 0)
{
lean_inc(v___x_5493_);
v___y_5479_ = v___x_5490_;
v___y_5480_ = v___y_5489_;
v___y_5481_ = v___x_5493_;
v___y_5482_ = v___x_5493_;
goto v___jp_5478_;
}
else
{
v___y_5479_ = v___x_5490_;
v___y_5480_ = v___y_5489_;
v___y_5481_ = v___x_5493_;
v___y_5482_ = v___x_5487_;
goto v___jp_5478_;
}
}
else
{
lean_dec_ref(v_lt_5477_);
return v___y_5489_;
}
}
v___jp_5495_:
{
lean_object* v___x_5498_; lean_object* v___x_5499_; uint8_t v___x_5500_; 
v___x_5498_ = lean_mk_empty_array_with_capacity(v_size_5496_);
lean_dec(v_size_5496_);
v___x_5499_ = lean_array_get_size(v_buckets_5497_);
v___x_5500_ = lean_nat_dec_lt(v___x_5487_, v___x_5499_);
if (v___x_5500_ == 0)
{
lean_dec_ref(v_buckets_5497_);
v___y_5489_ = v___x_5498_;
goto v___jp_5488_;
}
else
{
size_t v___x_5501_; size_t v___x_5502_; lean_object* v___x_5503_; 
v___x_5501_ = ((size_t)0ULL);
v___x_5502_ = lean_usize_of_nat(v___x_5499_);
v___x_5503_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__3(v_buckets_5497_, v___x_5501_, v___x_5502_, v___x_5498_);
lean_dec_ref(v_buckets_5497_);
v___y_5489_ = v___x_5503_;
goto v___jp_5488_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0___boxed(lean_object* v_xs_5518_, lean_object* v_lt_5519_){
_start:
{
lean_object* v_res_5520_; 
v_res_5520_ = l_Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0(v_xs_5518_, v_lt_5519_);
lean_dec_ref(v_xs_5518_);
return v_res_5520_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_nameTableOf(lean_object* v_names_5522_){
_start:
{
lean_object* v___x_5523_; lean_object* v___x_5524_; 
v___x_5523_ = ((lean_object*)(l_Lean_ModuleUsage_nameTableOf___closed__0));
v___x_5524_ = l_Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0(v_names_5522_, v___x_5523_);
return v___x_5524_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_nameTableOf___boxed(lean_object* v_names_5525_){
_start:
{
lean_object* v_res_5526_; 
v_res_5526_ = l_Lean_ModuleUsage_nameTableOf(v_names_5525_);
lean_dec_ref(v_names_5525_);
return v_res_5526_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0(lean_object* v_00_u03b2_5527_, lean_object* v_m_5528_, lean_object* v_a_5529_, lean_object* v_b_5530_){
_start:
{
lean_object* v___x_5531_; 
v___x_5531_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0___redArg(v_m_5528_, v_a_5529_, v_b_5530_);
return v___x_5531_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1(lean_object* v_lt_5532_, lean_object* v_n_5533_, lean_object* v_as_5534_, lean_object* v_lo_5535_, lean_object* v_hi_5536_, lean_object* v_w_5537_, lean_object* v_hlo_5538_, lean_object* v_hhi_5539_){
_start:
{
lean_object* v___x_5540_; 
v___x_5540_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1___redArg(v_lt_5532_, v_n_5533_, v_as_5534_, v_lo_5535_, v_hi_5536_);
return v___x_5540_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1___boxed(lean_object* v_lt_5541_, lean_object* v_n_5542_, lean_object* v_as_5543_, lean_object* v_lo_5544_, lean_object* v_hi_5545_, lean_object* v_w_5546_, lean_object* v_hlo_5547_, lean_object* v_hhi_5548_){
_start:
{
lean_object* v_res_5549_; 
v_res_5549_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1(v_lt_5541_, v_n_5542_, v_as_5543_, v_lo_5544_, v_hi_5545_, v_w_5546_, v_hlo_5547_, v_hhi_5548_);
lean_dec(v_hi_5545_);
lean_dec(v_n_5542_);
return v_res_5549_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_5550_, lean_object* v_a_5551_, lean_object* v_x_5552_){
_start:
{
uint8_t v___x_5553_; 
v___x_5553_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__1___redArg(v_a_5551_, v_x_5552_);
return v___x_5553_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_5554_, lean_object* v_a_5555_, lean_object* v_x_5556_){
_start:
{
uint8_t v_res_5557_; lean_object* v_r_5558_; 
v_res_5557_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__1(v_00_u03b2_5554_, v_a_5555_, v_x_5556_);
lean_dec(v_x_5556_);
lean_dec(v_a_5555_);
v_r_5558_ = lean_box(v_res_5557_);
return v_r_5558_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_5559_, lean_object* v_data_5560_){
_start:
{
lean_object* v___x_5561_; 
v___x_5561_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2___redArg(v_data_5560_);
return v___x_5561_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__3(lean_object* v_00_u03b2_5562_, lean_object* v_a_5563_, lean_object* v_b_5564_, lean_object* v_x_5565_){
_start:
{
lean_object* v___x_5566_; 
v___x_5566_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__3___redArg(v_a_5563_, v_b_5564_, v_x_5565_);
return v___x_5566_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1_spec__5(lean_object* v_lt_5567_, lean_object* v_n_5568_, lean_object* v_lo_5569_, lean_object* v_hi_5570_, lean_object* v_hhi_5571_, lean_object* v_pivot_5572_, lean_object* v_as_5573_, lean_object* v_i_5574_, lean_object* v_k_5575_, lean_object* v_ilo_5576_, lean_object* v_ik_5577_, lean_object* v_w_5578_){
_start:
{
lean_object* v___x_5579_; 
v___x_5579_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1_spec__5___redArg(v_lt_5567_, v_hi_5570_, v_pivot_5572_, v_as_5573_, v_i_5574_, v_k_5575_);
return v___x_5579_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1_spec__5___boxed(lean_object* v_lt_5580_, lean_object* v_n_5581_, lean_object* v_lo_5582_, lean_object* v_hi_5583_, lean_object* v_hhi_5584_, lean_object* v_pivot_5585_, lean_object* v_as_5586_, lean_object* v_i_5587_, lean_object* v_k_5588_, lean_object* v_ilo_5589_, lean_object* v_ik_5590_, lean_object* v_w_5591_){
_start:
{
lean_object* v_res_5592_; 
v_res_5592_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__1_spec__5(v_lt_5580_, v_n_5581_, v_lo_5582_, v_hi_5583_, v_hhi_5584_, v_pivot_5585_, v_as_5586_, v_i_5587_, v_k_5588_, v_ilo_5589_, v_ik_5590_, v_w_5591_);
lean_dec(v_hi_5583_);
lean_dec(v_lo_5582_);
lean_dec(v_n_5581_);
return v_res_5592_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2_spec__3(lean_object* v_00_u03b2_5593_, lean_object* v_i_5594_, lean_object* v_source_5595_, lean_object* v_target_5596_){
_start:
{
lean_object* v___x_5597_; 
v___x_5597_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2_spec__3___redArg(v_i_5594_, v_source_5595_, v_target_5596_);
return v___x_5597_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2_spec__3_spec__8(lean_object* v_00_u03b2_5598_, lean_object* v_x_5599_, lean_object* v_x_5600_){
_start:
{
lean_object* v___x_5601_; 
v___x_5601_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0_spec__2_spec__3_spec__8___redArg(v_x_5599_, v_x_5600_);
return v___x_5601_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_nameIds_spec__0(lean_object* v_as_5602_, size_t v_i_5603_, size_t v_stop_5604_, lean_object* v_b_5605_){
_start:
{
uint8_t v___x_5606_; 
v___x_5606_ = lean_usize_dec_eq(v_i_5603_, v_stop_5604_);
if (v___x_5606_ == 0)
{
lean_object* v___x_5607_; lean_object* v_fst_5608_; lean_object* v_snd_5609_; lean_object* v___x_5610_; size_t v___x_5611_; size_t v___x_5612_; 
v___x_5607_ = lean_array_uget_borrowed(v_as_5602_, v_i_5603_);
v_fst_5608_ = lean_ctor_get(v___x_5607_, 0);
v_snd_5609_ = lean_ctor_get(v___x_5607_, 1);
lean_inc(v_snd_5609_);
lean_inc(v_fst_5608_);
v___x_5610_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_sortDedup___at___00Lean_ModuleUsage_nameTableOf_spec__0_spec__0___redArg(v_b_5605_, v_fst_5608_, v_snd_5609_);
v___x_5611_ = ((size_t)1ULL);
v___x_5612_ = lean_usize_add(v_i_5603_, v___x_5611_);
v_i_5603_ = v___x_5612_;
v_b_5605_ = v___x_5610_;
goto _start;
}
else
{
return v_b_5605_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_nameIds_spec__0___boxed(lean_object* v_as_5614_, lean_object* v_i_5615_, lean_object* v_stop_5616_, lean_object* v_b_5617_){
_start:
{
size_t v_i_boxed_5618_; size_t v_stop_boxed_5619_; lean_object* v_res_5620_; 
v_i_boxed_5618_ = lean_unbox_usize(v_i_5615_);
lean_dec(v_i_5615_);
v_stop_boxed_5619_ = lean_unbox_usize(v_stop_5616_);
lean_dec(v_stop_5616_);
v_res_5620_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_nameIds_spec__0(v_as_5614_, v_i_boxed_5618_, v_stop_boxed_5619_, v_b_5617_);
lean_dec_ref(v_as_5614_);
return v_res_5620_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_nameIds(lean_object* v_table_5621_){
_start:
{
lean_object* v___x_5622_; lean_object* v___x_5623_; lean_object* v___x_5624_; lean_object* v___x_5625_; lean_object* v___x_5626_; lean_object* v___x_5627_; lean_object* v___x_5628_; lean_object* v___x_5629_; lean_object* v___x_5630_; lean_object* v___x_5631_; lean_object* v___x_5632_; lean_object* v___x_5633_; uint8_t v___x_5634_; 
v___x_5622_ = lean_array_get_size(v_table_5621_);
v___x_5623_ = lean_unsigned_to_nat(0u);
v___x_5624_ = lean_unsigned_to_nat(4u);
v___x_5625_ = lean_nat_mul(v___x_5622_, v___x_5624_);
v___x_5626_ = lean_unsigned_to_nat(3u);
v___x_5627_ = lean_nat_div(v___x_5625_, v___x_5626_);
lean_dec(v___x_5625_);
v___x_5628_ = l_Nat_nextPowerOfTwo(v___x_5627_);
lean_dec(v___x_5627_);
v___x_5629_ = lean_box(0);
v___x_5630_ = lean_mk_array(v___x_5628_, v___x_5629_);
v___x_5631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5631_, 0, v___x_5623_);
lean_ctor_set(v___x_5631_, 1, v___x_5630_);
v___x_5632_ = l_Array_zipIdx___redArg(v_table_5621_, v___x_5623_);
v___x_5633_ = lean_array_get_size(v___x_5632_);
v___x_5634_ = lean_nat_dec_lt(v___x_5623_, v___x_5633_);
if (v___x_5634_ == 0)
{
lean_dec_ref(v___x_5632_);
return v___x_5631_;
}
else
{
size_t v___x_5635_; size_t v___x_5636_; lean_object* v___x_5637_; 
v___x_5635_ = ((size_t)0ULL);
v___x_5636_ = lean_usize_of_nat(v___x_5633_);
v___x_5637_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_nameIds_spec__0(v___x_5632_, v___x_5635_, v___x_5636_, v___x_5631_);
lean_dec_ref(v___x_5632_);
return v___x_5637_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_nameTable_spec__0(lean_object* v_as_5638_, size_t v_i_5639_, size_t v_stop_5640_, lean_object* v_b_5641_){
_start:
{
uint8_t v___x_5642_; 
v___x_5642_ = lean_usize_dec_eq(v_i_5639_, v_stop_5640_);
if (v___x_5642_ == 0)
{
lean_object* v___x_5643_; lean_object* v___x_5644_; size_t v___x_5645_; size_t v___x_5646_; 
v___x_5643_ = lean_array_uget_borrowed(v_as_5638_, v_i_5639_);
lean_inc(v___x_5643_);
v___x_5644_ = l_Lean_ModuleUsage_Enc_name(v_b_5641_, v___x_5643_);
v___x_5645_ = ((size_t)1ULL);
v___x_5646_ = lean_usize_add(v_i_5639_, v___x_5645_);
v_i_5639_ = v___x_5646_;
v_b_5641_ = v___x_5644_;
goto _start;
}
else
{
return v_b_5641_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_nameTable_spec__0___boxed(lean_object* v_as_5648_, lean_object* v_i_5649_, lean_object* v_stop_5650_, lean_object* v_b_5651_){
_start:
{
size_t v_i_boxed_5652_; size_t v_stop_boxed_5653_; lean_object* v_res_5654_; 
v_i_boxed_5652_ = lean_unbox_usize(v_i_5649_);
lean_dec(v_i_5649_);
v_stop_boxed_5653_ = lean_unbox_usize(v_stop_5650_);
lean_dec(v_stop_5650_);
v_res_5654_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_nameTable_spec__0(v_as_5648_, v_i_boxed_5652_, v_stop_boxed_5653_, v_b_5651_);
lean_dec_ref(v_as_5648_);
return v_res_5654_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_nameTable(lean_object* v_e_5655_, lean_object* v_table_5656_){
_start:
{
lean_object* v___x_5657_; lean_object* v___x_5658_; lean_object* v___x_5659_; uint8_t v___x_5660_; 
v___x_5657_ = lean_array_get_size(v_table_5656_);
v___x_5658_ = l_Lean_ModuleUsage_Enc_uvar(v_e_5655_, v___x_5657_);
v___x_5659_ = lean_unsigned_to_nat(0u);
v___x_5660_ = lean_nat_dec_lt(v___x_5659_, v___x_5657_);
if (v___x_5660_ == 0)
{
return v___x_5658_;
}
else
{
size_t v___x_5661_; size_t v___x_5662_; lean_object* v___x_5663_; 
v___x_5661_ = ((size_t)0ULL);
v___x_5662_ = lean_usize_of_nat(v___x_5657_);
v___x_5663_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_nameTable_spec__0(v_table_5656_, v___x_5661_, v___x_5662_, v___x_5658_);
return v___x_5663_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_nameTable___boxed(lean_object* v_e_5664_, lean_object* v_table_5665_){
_start:
{
lean_object* v_res_5666_; 
v_res_5666_ = l_Lean_ModuleUsage_Enc_nameTable(v_e_5664_, v_table_5665_);
lean_dec_ref(v_table_5665_);
return v_res_5666_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg(lean_object* v_range_5672_, lean_object* v_b_5673_, lean_object* v_i_5674_, lean_object* v___y_5675_, lean_object* v___y_5676_){
_start:
{
lean_object* v_stop_5677_; lean_object* v_step_5678_; uint8_t v___x_5679_; 
v_stop_5677_ = lean_ctor_get(v_range_5672_, 1);
v_step_5678_ = lean_ctor_get(v_range_5672_, 2);
v___x_5679_ = lean_nat_dec_lt(v_i_5674_, v_stop_5677_);
if (v___x_5679_ == 0)
{
lean_object* v___x_5680_; lean_object* v___x_5681_; 
lean_dec(v_i_5674_);
v___x_5680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5680_, 0, v_b_5673_);
lean_ctor_set(v___x_5680_, 1, v___y_5676_);
v___x_5681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5681_, 0, v___x_5680_);
return v___x_5681_;
}
else
{
lean_object* v___x_5682_; 
v___x_5682_ = l_Lean_ModuleUsage_Dec_name(v___y_5675_, v___y_5676_);
lean_dec(v___y_5676_);
if (lean_obj_tag(v___x_5682_) == 0)
{
lean_object* v_a_5683_; lean_object* v___x_5685_; uint8_t v_isShared_5686_; uint8_t v_isSharedCheck_5690_; 
lean_dec(v_i_5674_);
lean_dec_ref(v_b_5673_);
v_a_5683_ = lean_ctor_get(v___x_5682_, 0);
v_isSharedCheck_5690_ = !lean_is_exclusive(v___x_5682_);
if (v_isSharedCheck_5690_ == 0)
{
v___x_5685_ = v___x_5682_;
v_isShared_5686_ = v_isSharedCheck_5690_;
goto v_resetjp_5684_;
}
else
{
lean_inc(v_a_5683_);
lean_dec(v___x_5682_);
v___x_5685_ = lean_box(0);
v_isShared_5686_ = v_isSharedCheck_5690_;
goto v_resetjp_5684_;
}
v_resetjp_5684_:
{
lean_object* v___x_5688_; 
if (v_isShared_5686_ == 0)
{
v___x_5688_ = v___x_5685_;
goto v_reusejp_5687_;
}
else
{
lean_object* v_reuseFailAlloc_5689_; 
v_reuseFailAlloc_5689_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5689_, 0, v_a_5683_);
v___x_5688_ = v_reuseFailAlloc_5689_;
goto v_reusejp_5687_;
}
v_reusejp_5687_:
{
return v___x_5688_;
}
}
}
else
{
lean_object* v_a_5691_; lean_object* v___x_5693_; uint8_t v_isShared_5694_; uint8_t v_isSharedCheck_5717_; 
v_a_5691_ = lean_ctor_get(v___x_5682_, 0);
v_isSharedCheck_5717_ = !lean_is_exclusive(v___x_5682_);
if (v_isSharedCheck_5717_ == 0)
{
v___x_5693_ = v___x_5682_;
v_isShared_5694_ = v_isSharedCheck_5717_;
goto v_resetjp_5692_;
}
else
{
lean_inc(v_a_5691_);
lean_dec(v___x_5682_);
v___x_5693_ = lean_box(0);
v_isShared_5694_ = v_isSharedCheck_5717_;
goto v_resetjp_5692_;
}
v_resetjp_5692_:
{
lean_object* v_fst_5695_; lean_object* v_snd_5696_; lean_object* v___x_5701_; lean_object* v___x_5702_; lean_object* v___x_5703_; uint8_t v___x_5704_; 
v_fst_5695_ = lean_ctor_get(v_a_5691_, 0);
lean_inc(v_fst_5695_);
v_snd_5696_ = lean_ctor_get(v_a_5691_, 1);
lean_inc(v_snd_5696_);
lean_dec(v_a_5691_);
v___x_5701_ = lean_array_get_size(v_b_5673_);
v___x_5702_ = lean_unsigned_to_nat(1u);
v___x_5703_ = lean_nat_sub(v___x_5701_, v___x_5702_);
v___x_5704_ = lean_nat_dec_lt(v___x_5703_, v___x_5701_);
if (v___x_5704_ == 0)
{
lean_dec(v___x_5703_);
lean_del_object(v___x_5693_);
goto v___jp_5697_;
}
else
{
lean_object* v___x_5705_; uint8_t v___x_5706_; 
v___x_5705_ = lean_array_fget_borrowed(v_b_5673_, v___x_5703_);
lean_dec(v___x_5703_);
v___x_5706_ = lean_name_eq(v___x_5705_, v_fst_5695_);
if (v___x_5706_ == 0)
{
uint8_t v___x_5707_; 
lean_del_object(v___x_5693_);
v___x_5707_ = l_Lean_Name_quickLt(v___x_5705_, v_fst_5695_);
if (v___x_5707_ == 0)
{
lean_object* v___x_5708_; 
lean_dec(v_snd_5696_);
lean_dec(v_fst_5695_);
lean_dec(v_i_5674_);
lean_dec_ref(v_b_5673_);
v___x_5708_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__1));
return v___x_5708_;
}
else
{
goto v___jp_5697_;
}
}
else
{
lean_object* v___x_5709_; lean_object* v___x_5710_; lean_object* v___x_5711_; lean_object* v___x_5712_; lean_object* v___x_5713_; lean_object* v___x_5715_; 
lean_dec(v_snd_5696_);
lean_dec(v_i_5674_);
lean_dec_ref(v_b_5673_);
v___x_5709_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__2));
v___x_5710_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_5695_, v___x_5706_);
v___x_5711_ = lean_string_append(v___x_5709_, v___x_5710_);
lean_dec_ref(v___x_5710_);
v___x_5712_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___closed__3));
v___x_5713_ = lean_string_append(v___x_5711_, v___x_5712_);
if (v_isShared_5694_ == 0)
{
lean_ctor_set_tag(v___x_5693_, 0);
lean_ctor_set(v___x_5693_, 0, v___x_5713_);
v___x_5715_ = v___x_5693_;
goto v_reusejp_5714_;
}
else
{
lean_object* v_reuseFailAlloc_5716_; 
v_reuseFailAlloc_5716_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5716_, 0, v___x_5713_);
v___x_5715_ = v_reuseFailAlloc_5716_;
goto v_reusejp_5714_;
}
v_reusejp_5714_:
{
return v___x_5715_;
}
}
}
v___jp_5697_:
{
lean_object* v___x_5698_; lean_object* v___x_5699_; 
v___x_5698_ = lean_array_push(v_b_5673_, v_fst_5695_);
v___x_5699_ = lean_nat_add(v_i_5674_, v_step_5678_);
lean_dec(v_i_5674_);
v_b_5673_ = v___x_5698_;
v_i_5674_ = v___x_5699_;
v___y_5676_ = v_snd_5696_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg___boxed(lean_object* v_range_5718_, lean_object* v_b_5719_, lean_object* v_i_5720_, lean_object* v___y_5721_, lean_object* v___y_5722_){
_start:
{
lean_object* v_res_5723_; 
v_res_5723_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg(v_range_5718_, v_b_5719_, v_i_5720_, v___y_5721_, v___y_5722_);
lean_dec_ref(v___y_5721_);
lean_dec_ref(v_range_5718_);
return v_res_5723_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_nameTable(lean_object* v_a_5724_, lean_object* v_a_5725_){
_start:
{
lean_object* v___x_5726_; 
v___x_5726_ = l_Lean_ModuleUsage_Dec_uvar(v_a_5724_, v_a_5725_);
if (lean_obj_tag(v___x_5726_) == 0)
{
lean_object* v_a_5727_; lean_object* v___x_5729_; uint8_t v_isShared_5730_; uint8_t v_isSharedCheck_5734_; 
v_a_5727_ = lean_ctor_get(v___x_5726_, 0);
v_isSharedCheck_5734_ = !lean_is_exclusive(v___x_5726_);
if (v_isSharedCheck_5734_ == 0)
{
v___x_5729_ = v___x_5726_;
v_isShared_5730_ = v_isSharedCheck_5734_;
goto v_resetjp_5728_;
}
else
{
lean_inc(v_a_5727_);
lean_dec(v___x_5726_);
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
v_reuseFailAlloc_5733_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_5735_; lean_object* v_fst_5736_; lean_object* v_snd_5737_; lean_object* v___y_5739_; lean_object* v___x_5745_; uint8_t v___x_5746_; 
v_a_5735_ = lean_ctor_get(v___x_5726_, 0);
lean_inc(v_a_5735_);
lean_dec_ref_known(v___x_5726_, 1);
v_fst_5736_ = lean_ctor_get(v_a_5735_, 0);
lean_inc(v_fst_5736_);
v_snd_5737_ = lean_ctor_get(v_a_5735_, 1);
lean_inc(v_snd_5737_);
lean_dec(v_a_5735_);
v___x_5745_ = lean_unsigned_to_nat(65536u);
v___x_5746_ = lean_nat_dec_le(v_fst_5736_, v___x_5745_);
if (v___x_5746_ == 0)
{
v___y_5739_ = v___x_5745_;
goto v___jp_5738_;
}
else
{
lean_inc(v_fst_5736_);
v___y_5739_ = v_fst_5736_;
goto v___jp_5738_;
}
v___jp_5738_:
{
lean_object* v___x_5740_; lean_object* v___x_5741_; lean_object* v___x_5742_; lean_object* v___x_5743_; lean_object* v___x_5744_; 
v___x_5740_ = lean_mk_empty_array_with_capacity(v___y_5739_);
lean_dec(v___y_5739_);
v___x_5741_ = lean_unsigned_to_nat(0u);
v___x_5742_ = lean_unsigned_to_nat(1u);
v___x_5743_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5743_, 0, v___x_5741_);
lean_ctor_set(v___x_5743_, 1, v_fst_5736_);
lean_ctor_set(v___x_5743_, 2, v___x_5742_);
v___x_5744_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg(v___x_5743_, v___x_5740_, v___x_5741_, v_a_5724_, v_snd_5737_);
lean_dec_ref_known(v___x_5743_, 3);
return v___x_5744_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_nameTable___boxed(lean_object* v_a_5747_, lean_object* v_a_5748_){
_start:
{
lean_object* v_res_5749_; 
v_res_5749_ = l_Lean_ModuleUsage_Dec_nameTable(v_a_5747_, v_a_5748_);
lean_dec_ref(v_a_5747_);
return v_res_5749_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0(lean_object* v_range_5750_, lean_object* v_b_5751_, lean_object* v_i_5752_, lean_object* v_hs_5753_, lean_object* v_hl_5754_, lean_object* v___y_5755_, lean_object* v___y_5756_){
_start:
{
lean_object* v___x_5757_; 
v___x_5757_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___redArg(v_range_5750_, v_b_5751_, v_i_5752_, v___y_5755_, v___y_5756_);
return v___x_5757_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0___boxed(lean_object* v_range_5758_, lean_object* v_b_5759_, lean_object* v_i_5760_, lean_object* v_hs_5761_, lean_object* v_hl_5762_, lean_object* v___y_5763_, lean_object* v___y_5764_){
_start:
{
lean_object* v_res_5765_; 
v_res_5765_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_nameTable_spec__0(v_range_5758_, v_b_5759_, v_i_5760_, v_hs_5761_, v_hl_5762_, v___y_5763_, v___y_5764_);
lean_dec_ref(v___y_5763_);
lean_dec_ref(v_range_5758_);
return v_res_5765_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_nameId(lean_object* v_size_5768_, lean_object* v_a_5769_, lean_object* v_a_5770_){
_start:
{
lean_object* v___x_5771_; 
v___x_5771_ = l_Lean_ModuleUsage_Dec_uvar(v_a_5769_, v_a_5770_);
if (lean_obj_tag(v___x_5771_) == 0)
{
return v___x_5771_;
}
else
{
lean_object* v_a_5772_; lean_object* v_fst_5773_; uint8_t v___x_5774_; 
v_a_5772_ = lean_ctor_get(v___x_5771_, 0);
v_fst_5773_ = lean_ctor_get(v_a_5772_, 0);
v___x_5774_ = lean_nat_dec_lt(v_fst_5773_, v_size_5768_);
if (v___x_5774_ == 0)
{
lean_object* v___x_5776_; uint8_t v_isShared_5777_; uint8_t v_isSharedCheck_5786_; 
lean_inc(v_fst_5773_);
v_isSharedCheck_5786_ = !lean_is_exclusive(v___x_5771_);
if (v_isSharedCheck_5786_ == 0)
{
lean_object* v_unused_5787_; 
v_unused_5787_ = lean_ctor_get(v___x_5771_, 0);
lean_dec(v_unused_5787_);
v___x_5776_ = v___x_5771_;
v_isShared_5777_ = v_isSharedCheck_5786_;
goto v_resetjp_5775_;
}
else
{
lean_dec(v___x_5771_);
v___x_5776_ = lean_box(0);
v_isShared_5777_ = v_isSharedCheck_5786_;
goto v_resetjp_5775_;
}
v_resetjp_5775_:
{
lean_object* v___x_5778_; lean_object* v___x_5779_; lean_object* v___x_5780_; lean_object* v___x_5781_; lean_object* v___x_5782_; lean_object* v___x_5784_; 
v___x_5778_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_nameId___closed__0));
v___x_5779_ = l_Nat_reprFast(v_fst_5773_);
v___x_5780_ = lean_string_append(v___x_5778_, v___x_5779_);
lean_dec_ref(v___x_5779_);
v___x_5781_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_nameId___closed__1));
v___x_5782_ = lean_string_append(v___x_5780_, v___x_5781_);
if (v_isShared_5777_ == 0)
{
lean_ctor_set_tag(v___x_5776_, 0);
lean_ctor_set(v___x_5776_, 0, v___x_5782_);
v___x_5784_ = v___x_5776_;
goto v_reusejp_5783_;
}
else
{
lean_object* v_reuseFailAlloc_5785_; 
v_reuseFailAlloc_5785_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5785_, 0, v___x_5782_);
v___x_5784_ = v_reuseFailAlloc_5785_;
goto v_reusejp_5783_;
}
v_reusejp_5783_:
{
return v___x_5784_;
}
}
}
else
{
return v___x_5771_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_nameId___boxed(lean_object* v_size_5788_, lean_object* v_a_5789_, lean_object* v_a_5790_){
_start:
{
lean_object* v_res_5791_; 
v_res_5791_ = l_Lean_ModuleUsage_Dec_nameId(v_size_5788_, v_a_5789_, v_a_5790_);
lean_dec_ref(v_a_5789_);
lean_dec(v_size_5788_);
return v_res_5791_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_checkNamesUsed___redArg(lean_object* v_table_5795_, lean_object* v_used_5796_, lean_object* v_a_5797_){
_start:
{
lean_object* v___x_5798_; lean_object* v___x_5799_; lean_object* v___x_5800_; uint8_t v___x_5801_; 
v___x_5798_ = l_Lean_ModuleUsage_nameTableOf(v_used_5796_);
v___x_5799_ = lean_array_get_size(v___x_5798_);
lean_dec_ref(v___x_5798_);
v___x_5800_ = lean_array_get_size(v_table_5795_);
v___x_5801_ = lean_nat_dec_eq(v___x_5799_, v___x_5800_);
if (v___x_5801_ == 0)
{
lean_object* v___x_5802_; 
lean_dec(v_a_5797_);
v___x_5802_ = ((lean_object*)(l_Lean_ModuleUsage_checkNamesUsed___redArg___closed__1));
return v___x_5802_;
}
else
{
lean_object* v___x_5803_; lean_object* v___x_5804_; lean_object* v___x_5805_; 
v___x_5803_ = lean_box(0);
v___x_5804_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5804_, 0, v___x_5803_);
lean_ctor_set(v___x_5804_, 1, v_a_5797_);
v___x_5805_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5805_, 0, v___x_5804_);
return v___x_5805_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_checkNamesUsed___redArg___boxed(lean_object* v_table_5806_, lean_object* v_used_5807_, lean_object* v_a_5808_){
_start:
{
lean_object* v_res_5809_; 
v_res_5809_ = l_Lean_ModuleUsage_checkNamesUsed___redArg(v_table_5806_, v_used_5807_, v_a_5808_);
lean_dec_ref(v_used_5807_);
lean_dec_ref(v_table_5806_);
return v_res_5809_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_checkNamesUsed(lean_object* v_table_5810_, lean_object* v_used_5811_, lean_object* v_a_5812_, lean_object* v_a_5813_){
_start:
{
lean_object* v___x_5814_; 
v___x_5814_ = l_Lean_ModuleUsage_checkNamesUsed___redArg(v_table_5810_, v_used_5811_, v_a_5813_);
return v___x_5814_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_checkNamesUsed___boxed(lean_object* v_table_5815_, lean_object* v_used_5816_, lean_object* v_a_5817_, lean_object* v_a_5818_){
_start:
{
lean_object* v_res_5819_; 
v_res_5819_ = l_Lean_ModuleUsage_checkNamesUsed(v_table_5815_, v_used_5816_, v_a_5817_, v_a_5818_);
lean_dec_ref(v_a_5817_);
lean_dec_ref(v_used_5816_);
lean_dec_ref(v_table_5815_);
return v_res_5819_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_words_spec__0___redArg(lean_object* v_range_5820_, lean_object* v_b_5821_, lean_object* v_i_5822_, lean_object* v___y_5823_, lean_object* v___y_5824_){
_start:
{
lean_object* v_stop_5825_; lean_object* v_step_5826_; uint8_t v___x_5827_; 
v_stop_5825_ = lean_ctor_get(v_range_5820_, 1);
v_step_5826_ = lean_ctor_get(v_range_5820_, 2);
v___x_5827_ = lean_nat_dec_lt(v_i_5822_, v_stop_5825_);
if (v___x_5827_ == 0)
{
lean_object* v___x_5828_; lean_object* v___x_5829_; 
lean_dec(v_i_5822_);
v___x_5828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5828_, 0, v_b_5821_);
lean_ctor_set(v___x_5828_, 1, v___y_5824_);
v___x_5829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5829_, 0, v___x_5828_);
return v___x_5829_;
}
else
{
lean_object* v___x_5830_; 
v___x_5830_ = l_Lean_ModuleUsage_Dec_u64(v___y_5823_, v___y_5824_);
lean_dec(v___y_5824_);
if (lean_obj_tag(v___x_5830_) == 0)
{
lean_object* v_a_5831_; lean_object* v___x_5833_; uint8_t v_isShared_5834_; uint8_t v_isSharedCheck_5838_; 
lean_dec(v_i_5822_);
lean_dec_ref(v_b_5821_);
v_a_5831_ = lean_ctor_get(v___x_5830_, 0);
v_isSharedCheck_5838_ = !lean_is_exclusive(v___x_5830_);
if (v_isSharedCheck_5838_ == 0)
{
v___x_5833_ = v___x_5830_;
v_isShared_5834_ = v_isSharedCheck_5838_;
goto v_resetjp_5832_;
}
else
{
lean_inc(v_a_5831_);
lean_dec(v___x_5830_);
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
v_reuseFailAlloc_5837_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_5839_; lean_object* v_fst_5840_; lean_object* v_snd_5841_; lean_object* v___x_5842_; lean_object* v___x_5843_; 
v_a_5839_ = lean_ctor_get(v___x_5830_, 0);
lean_inc(v_a_5839_);
lean_dec_ref_known(v___x_5830_, 1);
v_fst_5840_ = lean_ctor_get(v_a_5839_, 0);
lean_inc(v_fst_5840_);
v_snd_5841_ = lean_ctor_get(v_a_5839_, 1);
lean_inc(v_snd_5841_);
lean_dec(v_a_5839_);
v___x_5842_ = lean_array_push(v_b_5821_, v_fst_5840_);
v___x_5843_ = lean_nat_add(v_i_5822_, v_step_5826_);
lean_dec(v_i_5822_);
v_b_5821_ = v___x_5842_;
v_i_5822_ = v___x_5843_;
v___y_5824_ = v_snd_5841_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_words_spec__0___redArg___boxed(lean_object* v_range_5845_, lean_object* v_b_5846_, lean_object* v_i_5847_, lean_object* v___y_5848_, lean_object* v___y_5849_){
_start:
{
lean_object* v_res_5850_; 
v_res_5850_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_words_spec__0___redArg(v_range_5845_, v_b_5846_, v_i_5847_, v___y_5848_, v___y_5849_);
lean_dec_ref(v___y_5848_);
lean_dec_ref(v_range_5845_);
return v_res_5850_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_words(lean_object* v_a_5854_, lean_object* v_a_5855_){
_start:
{
lean_object* v___x_5856_; 
v___x_5856_ = l_Lean_ModuleUsage_Dec_uvar(v_a_5854_, v_a_5855_);
if (lean_obj_tag(v___x_5856_) == 0)
{
lean_object* v_a_5857_; lean_object* v___x_5859_; uint8_t v_isShared_5860_; uint8_t v_isSharedCheck_5864_; 
v_a_5857_ = lean_ctor_get(v___x_5856_, 0);
v_isSharedCheck_5864_ = !lean_is_exclusive(v___x_5856_);
if (v_isSharedCheck_5864_ == 0)
{
v___x_5859_ = v___x_5856_;
v_isShared_5860_ = v_isSharedCheck_5864_;
goto v_resetjp_5858_;
}
else
{
lean_inc(v_a_5857_);
lean_dec(v___x_5856_);
v___x_5859_ = lean_box(0);
v_isShared_5860_ = v_isSharedCheck_5864_;
goto v_resetjp_5858_;
}
v_resetjp_5858_:
{
lean_object* v___x_5862_; 
if (v_isShared_5860_ == 0)
{
v___x_5862_ = v___x_5859_;
goto v_reusejp_5861_;
}
else
{
lean_object* v_reuseFailAlloc_5863_; 
v_reuseFailAlloc_5863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5863_, 0, v_a_5857_);
v___x_5862_ = v_reuseFailAlloc_5863_;
goto v_reusejp_5861_;
}
v_reusejp_5861_:
{
return v___x_5862_;
}
}
}
else
{
lean_object* v_a_5865_; lean_object* v_fst_5866_; lean_object* v_snd_5867_; lean_object* v___x_5868_; lean_object* v___x_5869_; lean_object* v___x_5870_; uint8_t v___x_5871_; 
v_a_5865_ = lean_ctor_get(v___x_5856_, 0);
lean_inc(v_a_5865_);
lean_dec_ref_known(v___x_5856_, 1);
v_fst_5866_ = lean_ctor_get(v_a_5865_, 0);
lean_inc(v_fst_5866_);
v_snd_5867_ = lean_ctor_get(v_a_5865_, 1);
lean_inc(v_snd_5867_);
lean_dec(v_a_5865_);
v___x_5868_ = lean_unsigned_to_nat(8u);
v___x_5869_ = lean_nat_mul(v___x_5868_, v_fst_5866_);
v___x_5870_ = lean_byte_array_size(v_a_5854_);
v___x_5871_ = lean_nat_dec_le(v___x_5869_, v___x_5870_);
lean_dec(v___x_5869_);
if (v___x_5871_ == 0)
{
lean_object* v___x_5872_; 
lean_dec(v_snd_5867_);
lean_dec(v_fst_5866_);
v___x_5872_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_words___closed__1));
return v___x_5872_;
}
else
{
lean_object* v___x_5873_; lean_object* v___x_5874_; lean_object* v___x_5875_; lean_object* v___x_5876_; lean_object* v___x_5877_; 
v___x_5873_ = lean_mk_empty_array_with_capacity(v_fst_5866_);
v___x_5874_ = lean_unsigned_to_nat(0u);
v___x_5875_ = lean_unsigned_to_nat(1u);
v___x_5876_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5876_, 0, v___x_5874_);
lean_ctor_set(v___x_5876_, 1, v_fst_5866_);
lean_ctor_set(v___x_5876_, 2, v___x_5875_);
v___x_5877_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_words_spec__0___redArg(v___x_5876_, v___x_5873_, v___x_5874_, v_a_5854_, v_snd_5867_);
lean_dec_ref_known(v___x_5876_, 3);
return v___x_5877_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_words___boxed(lean_object* v_a_5878_, lean_object* v_a_5879_){
_start:
{
lean_object* v_res_5880_; 
v_res_5880_ = l_Lean_ModuleUsage_Dec_words(v_a_5878_, v_a_5879_);
lean_dec_ref(v_a_5878_);
return v_res_5880_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_words_spec__0(lean_object* v_range_5881_, lean_object* v_b_5882_, lean_object* v_i_5883_, lean_object* v_hs_5884_, lean_object* v_hl_5885_, lean_object* v___y_5886_, lean_object* v___y_5887_){
_start:
{
lean_object* v___x_5888_; 
v___x_5888_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_words_spec__0___redArg(v_range_5881_, v_b_5882_, v_i_5883_, v___y_5886_, v___y_5887_);
return v___x_5888_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_words_spec__0___boxed(lean_object* v_range_5889_, lean_object* v_b_5890_, lean_object* v_i_5891_, lean_object* v_hs_5892_, lean_object* v_hl_5893_, lean_object* v___y_5894_, lean_object* v___y_5895_){
_start:
{
lean_object* v_res_5896_; 
v_res_5896_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_words_spec__0(v_range_5889_, v_b_5890_, v_i_5891_, v_hs_5892_, v_hl_5893_, v___y_5894_, v___y_5895_);
lean_dec_ref(v___y_5894_);
lean_dec_ref(v_range_5889_);
return v_res_5896_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_optDigest(lean_object* v_a_5898_, lean_object* v_a_5899_){
_start:
{
lean_object* v___x_5900_; 
v___x_5900_ = l_Lean_ModuleUsage_Dec_u8(v_a_5898_, v_a_5899_);
if (lean_obj_tag(v___x_5900_) == 0)
{
lean_object* v_a_5901_; lean_object* v___x_5903_; uint8_t v_isShared_5904_; uint8_t v_isSharedCheck_5908_; 
v_a_5901_ = lean_ctor_get(v___x_5900_, 0);
v_isSharedCheck_5908_ = !lean_is_exclusive(v___x_5900_);
if (v_isSharedCheck_5908_ == 0)
{
v___x_5903_ = v___x_5900_;
v_isShared_5904_ = v_isSharedCheck_5908_;
goto v_resetjp_5902_;
}
else
{
lean_inc(v_a_5901_);
lean_dec(v___x_5900_);
v___x_5903_ = lean_box(0);
v_isShared_5904_ = v_isSharedCheck_5908_;
goto v_resetjp_5902_;
}
v_resetjp_5902_:
{
lean_object* v___x_5906_; 
if (v_isShared_5904_ == 0)
{
v___x_5906_ = v___x_5903_;
goto v_reusejp_5905_;
}
else
{
lean_object* v_reuseFailAlloc_5907_; 
v_reuseFailAlloc_5907_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5907_, 0, v_a_5901_);
v___x_5906_ = v_reuseFailAlloc_5907_;
goto v_reusejp_5905_;
}
v_reusejp_5905_:
{
return v___x_5906_;
}
}
}
else
{
lean_object* v_a_5909_; lean_object* v___x_5911_; uint8_t v_isShared_5912_; uint8_t v_isSharedCheck_5967_; 
v_a_5909_ = lean_ctor_get(v___x_5900_, 0);
v_isSharedCheck_5967_ = !lean_is_exclusive(v___x_5900_);
if (v_isSharedCheck_5967_ == 0)
{
v___x_5911_ = v___x_5900_;
v_isShared_5912_ = v_isSharedCheck_5967_;
goto v_resetjp_5910_;
}
else
{
lean_inc(v_a_5909_);
lean_dec(v___x_5900_);
v___x_5911_ = lean_box(0);
v_isShared_5912_ = v_isSharedCheck_5967_;
goto v_resetjp_5910_;
}
v_resetjp_5910_:
{
lean_object* v_fst_5913_; lean_object* v_snd_5914_; lean_object* v___x_5916_; uint8_t v_isShared_5917_; uint8_t v_isSharedCheck_5966_; 
v_fst_5913_ = lean_ctor_get(v_a_5909_, 0);
v_snd_5914_ = lean_ctor_get(v_a_5909_, 1);
v_isSharedCheck_5966_ = !lean_is_exclusive(v_a_5909_);
if (v_isSharedCheck_5966_ == 0)
{
v___x_5916_ = v_a_5909_;
v_isShared_5917_ = v_isSharedCheck_5966_;
goto v_resetjp_5915_;
}
else
{
lean_inc(v_snd_5914_);
lean_inc(v_fst_5913_);
lean_dec(v_a_5909_);
v___x_5916_ = lean_box(0);
v_isShared_5917_ = v_isSharedCheck_5966_;
goto v_resetjp_5915_;
}
v_resetjp_5915_:
{
uint8_t v___x_5918_; uint8_t v___x_5919_; uint8_t v___x_5920_; 
v___x_5918_ = 0;
v___x_5919_ = lean_unbox(v_fst_5913_);
v___x_5920_ = lean_uint8_dec_eq(v___x_5919_, v___x_5918_);
if (v___x_5920_ == 0)
{
uint8_t v___x_5921_; uint8_t v___x_5922_; uint8_t v___x_5923_; 
lean_del_object(v___x_5916_);
v___x_5921_ = 1;
v___x_5922_ = lean_unbox(v_fst_5913_);
v___x_5923_ = lean_uint8_dec_eq(v___x_5922_, v___x_5921_);
if (v___x_5923_ == 0)
{
lean_object* v___x_5924_; uint8_t v___x_5925_; lean_object* v___x_5926_; lean_object* v___x_5927_; lean_object* v___x_5928_; lean_object* v___x_5930_; 
lean_dec(v_snd_5914_);
v___x_5924_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_optDigest___closed__0));
v___x_5925_ = lean_unbox(v_fst_5913_);
lean_dec(v_fst_5913_);
v___x_5926_ = lean_uint8_to_nat(v___x_5925_);
v___x_5927_ = l_Nat_reprFast(v___x_5926_);
v___x_5928_ = lean_string_append(v___x_5924_, v___x_5927_);
lean_dec_ref(v___x_5927_);
if (v_isShared_5912_ == 0)
{
lean_ctor_set_tag(v___x_5911_, 0);
lean_ctor_set(v___x_5911_, 0, v___x_5928_);
v___x_5930_ = v___x_5911_;
goto v_reusejp_5929_;
}
else
{
lean_object* v_reuseFailAlloc_5931_; 
v_reuseFailAlloc_5931_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5931_, 0, v___x_5928_);
v___x_5930_ = v_reuseFailAlloc_5931_;
goto v_reusejp_5929_;
}
v_reusejp_5929_:
{
return v___x_5930_;
}
}
else
{
lean_object* v___x_5932_; 
lean_dec(v_fst_5913_);
lean_del_object(v___x_5911_);
v___x_5932_ = l_Lean_ModuleUsage_Dec_digest(v_a_5898_, v_snd_5914_);
lean_dec(v_snd_5914_);
if (lean_obj_tag(v___x_5932_) == 0)
{
lean_object* v_a_5933_; lean_object* v___x_5935_; uint8_t v_isShared_5936_; uint8_t v_isSharedCheck_5940_; 
v_a_5933_ = lean_ctor_get(v___x_5932_, 0);
v_isSharedCheck_5940_ = !lean_is_exclusive(v___x_5932_);
if (v_isSharedCheck_5940_ == 0)
{
v___x_5935_ = v___x_5932_;
v_isShared_5936_ = v_isSharedCheck_5940_;
goto v_resetjp_5934_;
}
else
{
lean_inc(v_a_5933_);
lean_dec(v___x_5932_);
v___x_5935_ = lean_box(0);
v_isShared_5936_ = v_isSharedCheck_5940_;
goto v_resetjp_5934_;
}
v_resetjp_5934_:
{
lean_object* v___x_5938_; 
if (v_isShared_5936_ == 0)
{
v___x_5938_ = v___x_5935_;
goto v_reusejp_5937_;
}
else
{
lean_object* v_reuseFailAlloc_5939_; 
v_reuseFailAlloc_5939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5939_, 0, v_a_5933_);
v___x_5938_ = v_reuseFailAlloc_5939_;
goto v_reusejp_5937_;
}
v_reusejp_5937_:
{
return v___x_5938_;
}
}
}
else
{
lean_object* v_a_5941_; lean_object* v___x_5943_; uint8_t v_isShared_5944_; uint8_t v_isSharedCheck_5958_; 
v_a_5941_ = lean_ctor_get(v___x_5932_, 0);
v_isSharedCheck_5958_ = !lean_is_exclusive(v___x_5932_);
if (v_isSharedCheck_5958_ == 0)
{
v___x_5943_ = v___x_5932_;
v_isShared_5944_ = v_isSharedCheck_5958_;
goto v_resetjp_5942_;
}
else
{
lean_inc(v_a_5941_);
lean_dec(v___x_5932_);
v___x_5943_ = lean_box(0);
v_isShared_5944_ = v_isSharedCheck_5958_;
goto v_resetjp_5942_;
}
v_resetjp_5942_:
{
lean_object* v_fst_5945_; lean_object* v_snd_5946_; lean_object* v___x_5948_; uint8_t v_isShared_5949_; uint8_t v_isSharedCheck_5957_; 
v_fst_5945_ = lean_ctor_get(v_a_5941_, 0);
v_snd_5946_ = lean_ctor_get(v_a_5941_, 1);
v_isSharedCheck_5957_ = !lean_is_exclusive(v_a_5941_);
if (v_isSharedCheck_5957_ == 0)
{
v___x_5948_ = v_a_5941_;
v_isShared_5949_ = v_isSharedCheck_5957_;
goto v_resetjp_5947_;
}
else
{
lean_inc(v_snd_5946_);
lean_inc(v_fst_5945_);
lean_dec(v_a_5941_);
v___x_5948_ = lean_box(0);
v_isShared_5949_ = v_isSharedCheck_5957_;
goto v_resetjp_5947_;
}
v_resetjp_5947_:
{
lean_object* v___x_5950_; lean_object* v___x_5952_; 
v___x_5950_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5950_, 0, v_fst_5945_);
if (v_isShared_5949_ == 0)
{
lean_ctor_set(v___x_5948_, 0, v___x_5950_);
v___x_5952_ = v___x_5948_;
goto v_reusejp_5951_;
}
else
{
lean_object* v_reuseFailAlloc_5956_; 
v_reuseFailAlloc_5956_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5956_, 0, v___x_5950_);
lean_ctor_set(v_reuseFailAlloc_5956_, 1, v_snd_5946_);
v___x_5952_ = v_reuseFailAlloc_5956_;
goto v_reusejp_5951_;
}
v_reusejp_5951_:
{
lean_object* v___x_5954_; 
if (v_isShared_5944_ == 0)
{
lean_ctor_set(v___x_5943_, 0, v___x_5952_);
v___x_5954_ = v___x_5943_;
goto v_reusejp_5953_;
}
else
{
lean_object* v_reuseFailAlloc_5955_; 
v_reuseFailAlloc_5955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5955_, 0, v___x_5952_);
v___x_5954_ = v_reuseFailAlloc_5955_;
goto v_reusejp_5953_;
}
v_reusejp_5953_:
{
return v___x_5954_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_5959_; lean_object* v___x_5961_; 
lean_dec(v_fst_5913_);
v___x_5959_ = lean_box(0);
if (v_isShared_5917_ == 0)
{
lean_ctor_set(v___x_5916_, 0, v___x_5959_);
v___x_5961_ = v___x_5916_;
goto v_reusejp_5960_;
}
else
{
lean_object* v_reuseFailAlloc_5965_; 
v_reuseFailAlloc_5965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5965_, 0, v___x_5959_);
lean_ctor_set(v_reuseFailAlloc_5965_, 1, v_snd_5914_);
v___x_5961_ = v_reuseFailAlloc_5965_;
goto v_reusejp_5960_;
}
v_reusejp_5960_:
{
lean_object* v___x_5963_; 
if (v_isShared_5912_ == 0)
{
lean_ctor_set(v___x_5911_, 0, v___x_5961_);
v___x_5963_ = v___x_5911_;
goto v_reusejp_5962_;
}
else
{
lean_object* v_reuseFailAlloc_5964_; 
v_reuseFailAlloc_5964_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5964_, 0, v___x_5961_);
v___x_5963_ = v_reuseFailAlloc_5964_;
goto v_reusejp_5962_;
}
v_reusejp_5962_:
{
return v___x_5963_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_optDigest___boxed(lean_object* v_a_5968_, lean_object* v_a_5969_){
_start:
{
lean_object* v_res_5970_; 
v_res_5970_ = l_Lean_ModuleUsage_Dec_optDigest(v_a_5968_, v_a_5969_);
lean_dec(v_a_5969_);
lean_dec_ref(v_a_5968_);
return v_res_5970_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1_spec__2(lean_object* v_msg_5971_){
_start:
{
lean_object* v___x_5972_; lean_object* v___x_5973_; 
v___x_5972_ = lean_unsigned_to_nat(0u);
v___x_5973_ = lean_panic_fn_borrowed(v___x_5972_, v_msg_5971_);
return v___x_5973_;
}
}
static lean_object* _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__3(void){
_start:
{
lean_object* v___x_5977_; lean_object* v___x_5978_; lean_object* v___x_5979_; lean_object* v___x_5980_; lean_object* v___x_5981_; lean_object* v___x_5982_; 
v___x_5977_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__2));
v___x_5978_ = lean_unsigned_to_nat(11u);
v___x_5979_ = lean_unsigned_to_nat(163u);
v___x_5980_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__1));
v___x_5981_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__0));
v___x_5982_ = l_mkPanicMessageWithDecl(v___x_5981_, v___x_5980_, v___x_5979_, v___x_5978_, v___x_5977_);
return v___x_5982_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1(lean_object* v_a_5983_, lean_object* v_x_5984_){
_start:
{
if (lean_obj_tag(v_x_5984_) == 0)
{
lean_object* v___x_5985_; lean_object* v___x_5986_; 
v___x_5985_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__3, &l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__3_once, _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___closed__3);
v___x_5986_ = l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1_spec__2(v___x_5985_);
return v___x_5986_;
}
else
{
lean_object* v_key_5987_; lean_object* v_value_5988_; lean_object* v_tail_5989_; uint8_t v___x_5990_; 
v_key_5987_ = lean_ctor_get(v_x_5984_, 0);
v_value_5988_ = lean_ctor_get(v_x_5984_, 1);
v_tail_5989_ = lean_ctor_get(v_x_5984_, 2);
v___x_5990_ = lean_name_eq(v_key_5987_, v_a_5983_);
if (v___x_5990_ == 0)
{
v_x_5984_ = v_tail_5989_;
goto _start;
}
else
{
lean_inc(v_value_5988_);
return v_value_5988_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1___boxed(lean_object* v_a_5992_, lean_object* v_x_5993_){
_start:
{
lean_object* v_res_5994_; 
v_res_5994_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1(v_a_5992_, v_x_5993_);
lean_dec(v_x_5993_);
lean_dec(v_a_5992_);
return v_res_5994_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1(lean_object* v_m_5995_, lean_object* v_a_5996_){
_start:
{
lean_object* v_buckets_5997_; lean_object* v___x_5998_; uint64_t v___y_6000_; 
v_buckets_5997_ = lean_ctor_get(v_m_5995_, 1);
v___x_5998_ = lean_array_get_size(v_buckets_5997_);
if (lean_obj_tag(v_a_5996_) == 0)
{
uint64_t v___x_6014_; 
v___x_6014_ = 1723ULL;
v___y_6000_ = v___x_6014_;
goto v___jp_5999_;
}
else
{
uint64_t v_hash_6015_; 
v_hash_6015_ = lean_ctor_get_uint64(v_a_5996_, sizeof(void*)*2);
v___y_6000_ = v_hash_6015_;
goto v___jp_5999_;
}
v___jp_5999_:
{
uint64_t v___x_6001_; uint64_t v___x_6002_; uint64_t v_fold_6003_; uint64_t v___x_6004_; uint64_t v___x_6005_; uint64_t v___x_6006_; size_t v___x_6007_; size_t v___x_6008_; size_t v___x_6009_; size_t v___x_6010_; size_t v___x_6011_; lean_object* v___x_6012_; lean_object* v___x_6013_; 
v___x_6001_ = 32ULL;
v___x_6002_ = lean_uint64_shift_right(v___y_6000_, v___x_6001_);
v_fold_6003_ = lean_uint64_xor(v___y_6000_, v___x_6002_);
v___x_6004_ = 16ULL;
v___x_6005_ = lean_uint64_shift_right(v_fold_6003_, v___x_6004_);
v___x_6006_ = lean_uint64_xor(v_fold_6003_, v___x_6005_);
v___x_6007_ = lean_uint64_to_usize(v___x_6006_);
v___x_6008_ = lean_usize_of_nat(v___x_5998_);
v___x_6009_ = ((size_t)1ULL);
v___x_6010_ = lean_usize_sub(v___x_6008_, v___x_6009_);
v___x_6011_ = lean_usize_land(v___x_6007_, v___x_6010_);
v___x_6012_ = lean_array_uget_borrowed(v_buckets_5997_, v___x_6011_);
v___x_6013_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1_spec__1(v_a_5996_, v___x_6012_);
return v___x_6013_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1___boxed(lean_object* v_m_6016_, lean_object* v_a_6017_){
_start:
{
lean_object* v_res_6018_; 
v_res_6018_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1(v_m_6016_, v_a_6017_);
lean_dec(v_a_6017_);
lean_dec_ref(v_m_6016_);
return v_res_6018_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_questionKey_spec__2(lean_object* v_ids_6019_, lean_object* v_as_6020_, size_t v_i_6021_, size_t v_stop_6022_, lean_object* v_b_6023_){
_start:
{
uint8_t v___x_6024_; 
v___x_6024_ = lean_usize_dec_eq(v_i_6021_, v_stop_6022_);
if (v___x_6024_ == 0)
{
lean_object* v___x_6025_; lean_object* v___x_6026_; lean_object* v___x_6027_; size_t v___x_6028_; size_t v___x_6029_; 
v___x_6025_ = lean_array_uget_borrowed(v_as_6020_, v_i_6021_);
v___x_6026_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_ModuleUsage_Enc_questionKey_spec__1(v_ids_6019_, v___x_6025_);
v___x_6027_ = l_Lean_ModuleUsage_Enc_uvar(v_b_6023_, v___x_6026_);
lean_dec(v___x_6026_);
v___x_6028_ = ((size_t)1ULL);
v___x_6029_ = lean_usize_add(v_i_6021_, v___x_6028_);
v_i_6021_ = v___x_6029_;
v_b_6023_ = v___x_6027_;
goto _start;
}
else
{
return v_b_6023_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_questionKey_spec__2___boxed(lean_object* v_ids_6031_, lean_object* v_as_6032_, lean_object* v_i_6033_, lean_object* v_stop_6034_, lean_object* v_b_6035_){
_start:
{
size_t v_i_boxed_6036_; size_t v_stop_boxed_6037_; lean_object* v_res_6038_; 
v_i_boxed_6036_ = lean_unbox_usize(v_i_6033_);
lean_dec(v_i_6033_);
v_stop_boxed_6037_ = lean_unbox_usize(v_stop_6034_);
lean_dec(v_stop_6034_);
v_res_6038_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_questionKey_spec__2(v_ids_6031_, v_as_6032_, v_i_boxed_6036_, v_stop_boxed_6037_, v_b_6035_);
lean_dec_ref(v_as_6032_);
lean_dec_ref(v_ids_6031_);
return v_res_6038_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_questionKey_spec__0(lean_object* v_as_6039_, size_t v_i_6040_, size_t v_stop_6041_, lean_object* v_b_6042_){
_start:
{
uint8_t v___x_6043_; 
v___x_6043_ = lean_usize_dec_eq(v_i_6040_, v_stop_6041_);
if (v___x_6043_ == 0)
{
lean_object* v___x_6044_; uint64_t v___x_6045_; lean_object* v___x_6046_; size_t v___x_6047_; size_t v___x_6048_; 
v___x_6044_ = lean_array_uget_borrowed(v_as_6039_, v_i_6040_);
v___x_6045_ = lean_unbox_uint64(v___x_6044_);
v___x_6046_ = l_Lean_ModuleUsage_Enc_u64(v_b_6042_, v___x_6045_);
v___x_6047_ = ((size_t)1ULL);
v___x_6048_ = lean_usize_add(v_i_6040_, v___x_6047_);
v_i_6040_ = v___x_6048_;
v_b_6042_ = v___x_6046_;
goto _start;
}
else
{
return v_b_6042_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_questionKey_spec__0___boxed(lean_object* v_as_6050_, lean_object* v_i_6051_, lean_object* v_stop_6052_, lean_object* v_b_6053_){
_start:
{
size_t v_i_boxed_6054_; size_t v_stop_boxed_6055_; lean_object* v_res_6056_; 
v_i_boxed_6054_ = lean_unbox_usize(v_i_6051_);
lean_dec(v_i_6051_);
v_stop_boxed_6055_ = lean_unbox_usize(v_stop_6052_);
lean_dec(v_stop_6052_);
v_res_6056_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_questionKey_spec__0(v_as_6050_, v_i_boxed_6054_, v_stop_boxed_6055_, v_b_6053_);
lean_dec_ref(v_as_6050_);
return v_res_6056_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_questionKey(lean_object* v_e_6057_, lean_object* v_ids_6058_, lean_object* v_q_6059_){
_start:
{
lean_object* v_names_6060_; lean_object* v_words_6061_; uint8_t v_selector_6062_; uint8_t v_field_6063_; lean_object* v___y_6065_; lean_object* v___y_6071_; lean_object* v___x_6079_; lean_object* v___x_6080_; lean_object* v___x_6081_; uint8_t v___x_6082_; 
v_names_6060_ = lean_ctor_get(v_q_6059_, 0);
v_words_6061_ = lean_ctor_get(v_q_6059_, 1);
v_selector_6062_ = lean_ctor_get_uint8(v_q_6059_, sizeof(void*)*2 + 1);
v_field_6063_ = lean_ctor_get_uint8(v_q_6059_, sizeof(void*)*2 + 2);
v___x_6079_ = lean_array_get_size(v_names_6060_);
v___x_6080_ = l_Lean_ModuleUsage_Enc_uvar(v_e_6057_, v___x_6079_);
v___x_6081_ = lean_unsigned_to_nat(0u);
v___x_6082_ = lean_nat_dec_lt(v___x_6081_, v___x_6079_);
if (v___x_6082_ == 0)
{
v___y_6071_ = v___x_6080_;
goto v___jp_6070_;
}
else
{
size_t v___x_6083_; size_t v___x_6084_; lean_object* v___x_6085_; 
v___x_6083_ = ((size_t)0ULL);
v___x_6084_ = lean_usize_of_nat(v___x_6079_);
v___x_6085_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_questionKey_spec__2(v_ids_6058_, v_names_6060_, v___x_6083_, v___x_6084_, v___x_6080_);
v___y_6071_ = v___x_6085_;
goto v___jp_6070_;
}
v___jp_6064_:
{
uint8_t v___x_6066_; lean_object* v___x_6067_; uint8_t v___x_6068_; lean_object* v___x_6069_; 
v___x_6066_ = l_Lean_ModuleUsage_Selector_tag(v_selector_6062_);
v___x_6067_ = lean_byte_array_push(v___y_6065_, v___x_6066_);
v___x_6068_ = l_Lean_ModuleUsage_Field_tag(v_field_6063_);
v___x_6069_ = lean_byte_array_push(v___x_6067_, v___x_6068_);
return v___x_6069_;
}
v___jp_6070_:
{
lean_object* v___x_6072_; lean_object* v___x_6073_; lean_object* v___x_6074_; uint8_t v___x_6075_; 
v___x_6072_ = lean_array_get_size(v_words_6061_);
v___x_6073_ = l_Lean_ModuleUsage_Enc_uvar(v___y_6071_, v___x_6072_);
v___x_6074_ = lean_unsigned_to_nat(0u);
v___x_6075_ = lean_nat_dec_lt(v___x_6074_, v___x_6072_);
if (v___x_6075_ == 0)
{
v___y_6065_ = v___x_6073_;
goto v___jp_6064_;
}
else
{
size_t v___x_6076_; size_t v___x_6077_; lean_object* v___x_6078_; 
v___x_6076_ = ((size_t)0ULL);
v___x_6077_ = lean_usize_of_nat(v___x_6072_);
v___x_6078_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_questionKey_spec__0(v_words_6061_, v___x_6076_, v___x_6077_, v___x_6073_);
v___y_6065_ = v___x_6078_;
goto v___jp_6064_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_questionKey___boxed(lean_object* v_e_6086_, lean_object* v_ids_6087_, lean_object* v_q_6088_){
_start:
{
lean_object* v_res_6089_; 
v_res_6089_ = l_Lean_ModuleUsage_Enc_questionKey(v_e_6086_, v_ids_6087_, v_q_6088_);
lean_dec_ref(v_q_6088_);
lean_dec_ref(v_ids_6087_);
return v_res_6089_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_questionIds_spec__0___redArg(lean_object* v_size_6090_, lean_object* v_range_6091_, lean_object* v_b_6092_, lean_object* v_i_6093_, lean_object* v___y_6094_, lean_object* v___y_6095_){
_start:
{
lean_object* v_stop_6096_; lean_object* v_step_6097_; uint8_t v___x_6098_; 
v_stop_6096_ = lean_ctor_get(v_range_6091_, 1);
v_step_6097_ = lean_ctor_get(v_range_6091_, 2);
v___x_6098_ = lean_nat_dec_lt(v_i_6093_, v_stop_6096_);
if (v___x_6098_ == 0)
{
lean_object* v___x_6099_; lean_object* v___x_6100_; 
lean_dec(v_i_6093_);
v___x_6099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6099_, 0, v_b_6092_);
lean_ctor_set(v___x_6099_, 1, v___y_6095_);
v___x_6100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6100_, 0, v___x_6099_);
return v___x_6100_;
}
else
{
lean_object* v___x_6101_; 
v___x_6101_ = l_Lean_ModuleUsage_Dec_nameId(v_size_6090_, v___y_6094_, v___y_6095_);
if (lean_obj_tag(v___x_6101_) == 0)
{
lean_object* v_a_6102_; lean_object* v___x_6104_; uint8_t v_isShared_6105_; uint8_t v_isSharedCheck_6109_; 
lean_dec(v_i_6093_);
lean_dec_ref(v_b_6092_);
v_a_6102_ = lean_ctor_get(v___x_6101_, 0);
v_isSharedCheck_6109_ = !lean_is_exclusive(v___x_6101_);
if (v_isSharedCheck_6109_ == 0)
{
v___x_6104_ = v___x_6101_;
v_isShared_6105_ = v_isSharedCheck_6109_;
goto v_resetjp_6103_;
}
else
{
lean_inc(v_a_6102_);
lean_dec(v___x_6101_);
v___x_6104_ = lean_box(0);
v_isShared_6105_ = v_isSharedCheck_6109_;
goto v_resetjp_6103_;
}
v_resetjp_6103_:
{
lean_object* v___x_6107_; 
if (v_isShared_6105_ == 0)
{
v___x_6107_ = v___x_6104_;
goto v_reusejp_6106_;
}
else
{
lean_object* v_reuseFailAlloc_6108_; 
v_reuseFailAlloc_6108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6108_, 0, v_a_6102_);
v___x_6107_ = v_reuseFailAlloc_6108_;
goto v_reusejp_6106_;
}
v_reusejp_6106_:
{
return v___x_6107_;
}
}
}
else
{
lean_object* v_a_6110_; lean_object* v_fst_6111_; lean_object* v_snd_6112_; lean_object* v___x_6113_; lean_object* v___x_6114_; 
v_a_6110_ = lean_ctor_get(v___x_6101_, 0);
lean_inc(v_a_6110_);
lean_dec_ref_known(v___x_6101_, 1);
v_fst_6111_ = lean_ctor_get(v_a_6110_, 0);
lean_inc(v_fst_6111_);
v_snd_6112_ = lean_ctor_get(v_a_6110_, 1);
lean_inc(v_snd_6112_);
lean_dec(v_a_6110_);
v___x_6113_ = lean_array_push(v_b_6092_, v_fst_6111_);
v___x_6114_ = lean_nat_add(v_i_6093_, v_step_6097_);
lean_dec(v_i_6093_);
v_b_6092_ = v___x_6113_;
v_i_6093_ = v___x_6114_;
v___y_6095_ = v_snd_6112_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_questionIds_spec__0___redArg___boxed(lean_object* v_size_6116_, lean_object* v_range_6117_, lean_object* v_b_6118_, lean_object* v_i_6119_, lean_object* v___y_6120_, lean_object* v___y_6121_){
_start:
{
lean_object* v_res_6122_; 
v_res_6122_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_questionIds_spec__0___redArg(v_size_6116_, v_range_6117_, v_b_6118_, v_i_6119_, v___y_6120_, v___y_6121_);
lean_dec_ref(v___y_6120_);
lean_dec_ref(v_range_6117_);
lean_dec(v_size_6116_);
return v_res_6122_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_questionIds(lean_object* v_size_6128_, lean_object* v_a_6129_, lean_object* v_a_6130_){
_start:
{
lean_object* v___x_6131_; 
v___x_6131_ = l_Lean_ModuleUsage_Dec_u8(v_a_6129_, v_a_6130_);
if (lean_obj_tag(v___x_6131_) == 0)
{
lean_object* v_a_6132_; lean_object* v___x_6134_; uint8_t v_isShared_6135_; uint8_t v_isSharedCheck_6139_; 
v_a_6132_ = lean_ctor_get(v___x_6131_, 0);
v_isSharedCheck_6139_ = !lean_is_exclusive(v___x_6131_);
if (v_isSharedCheck_6139_ == 0)
{
v___x_6134_ = v___x_6131_;
v_isShared_6135_ = v_isSharedCheck_6139_;
goto v_resetjp_6133_;
}
else
{
lean_inc(v_a_6132_);
lean_dec(v___x_6131_);
v___x_6134_ = lean_box(0);
v_isShared_6135_ = v_isSharedCheck_6139_;
goto v_resetjp_6133_;
}
v_resetjp_6133_:
{
lean_object* v___x_6137_; 
if (v_isShared_6135_ == 0)
{
v___x_6137_ = v___x_6134_;
goto v_reusejp_6136_;
}
else
{
lean_object* v_reuseFailAlloc_6138_; 
v_reuseFailAlloc_6138_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6138_, 0, v_a_6132_);
v___x_6137_ = v_reuseFailAlloc_6138_;
goto v_reusejp_6136_;
}
v_reusejp_6136_:
{
return v___x_6137_;
}
}
}
else
{
lean_object* v_a_6140_; lean_object* v___x_6142_; uint8_t v_isShared_6143_; uint8_t v_isSharedCheck_6335_; 
v_a_6140_ = lean_ctor_get(v___x_6131_, 0);
v_isSharedCheck_6335_ = !lean_is_exclusive(v___x_6131_);
if (v_isSharedCheck_6335_ == 0)
{
v___x_6142_ = v___x_6131_;
v_isShared_6143_ = v_isSharedCheck_6335_;
goto v_resetjp_6141_;
}
else
{
lean_inc(v_a_6140_);
lean_dec(v___x_6131_);
v___x_6142_ = lean_box(0);
v_isShared_6143_ = v_isSharedCheck_6335_;
goto v_resetjp_6141_;
}
v_resetjp_6141_:
{
lean_object* v_fst_6144_; lean_object* v_snd_6145_; uint8_t v___x_6146_; lean_object* v___x_6147_; 
v_fst_6144_ = lean_ctor_get(v_a_6140_, 0);
lean_inc(v_fst_6144_);
v_snd_6145_ = lean_ctor_get(v_a_6140_, 1);
lean_inc(v_snd_6145_);
lean_dec(v_a_6140_);
v___x_6146_ = lean_unbox(v_fst_6144_);
v___x_6147_ = l_Lean_ModuleUsage_QKind_ofTag_x3f(v___x_6146_);
if (lean_obj_tag(v___x_6147_) == 1)
{
lean_object* v_val_6148_; lean_object* v___x_6149_; 
lean_dec(v_fst_6144_);
lean_del_object(v___x_6142_);
v_val_6148_ = lean_ctor_get(v___x_6147_, 0);
lean_inc(v_val_6148_);
lean_dec_ref_known(v___x_6147_, 1);
v___x_6149_ = l_Lean_ModuleUsage_Dec_uvar(v_a_6129_, v_snd_6145_);
if (lean_obj_tag(v___x_6149_) == 0)
{
lean_object* v_a_6150_; lean_object* v___x_6152_; uint8_t v_isShared_6153_; uint8_t v_isSharedCheck_6157_; 
lean_dec(v_val_6148_);
v_a_6150_ = lean_ctor_get(v___x_6149_, 0);
v_isSharedCheck_6157_ = !lean_is_exclusive(v___x_6149_);
if (v_isSharedCheck_6157_ == 0)
{
v___x_6152_ = v___x_6149_;
v_isShared_6153_ = v_isSharedCheck_6157_;
goto v_resetjp_6151_;
}
else
{
lean_inc(v_a_6150_);
lean_dec(v___x_6149_);
v___x_6152_ = lean_box(0);
v_isShared_6153_ = v_isSharedCheck_6157_;
goto v_resetjp_6151_;
}
v_resetjp_6151_:
{
lean_object* v___x_6155_; 
if (v_isShared_6153_ == 0)
{
v___x_6155_ = v___x_6152_;
goto v_reusejp_6154_;
}
else
{
lean_object* v_reuseFailAlloc_6156_; 
v_reuseFailAlloc_6156_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6156_, 0, v_a_6150_);
v___x_6155_ = v_reuseFailAlloc_6156_;
goto v_reusejp_6154_;
}
v_reusejp_6154_:
{
return v___x_6155_;
}
}
}
else
{
lean_object* v_a_6158_; lean_object* v___x_6160_; uint8_t v_isShared_6161_; uint8_t v_isSharedCheck_6326_; 
v_a_6158_ = lean_ctor_get(v___x_6149_, 0);
v_isSharedCheck_6326_ = !lean_is_exclusive(v___x_6149_);
if (v_isSharedCheck_6326_ == 0)
{
v___x_6160_ = v___x_6149_;
v_isShared_6161_ = v_isSharedCheck_6326_;
goto v_resetjp_6159_;
}
else
{
lean_inc(v_a_6158_);
lean_dec(v___x_6149_);
v___x_6160_ = lean_box(0);
v_isShared_6161_ = v_isSharedCheck_6326_;
goto v_resetjp_6159_;
}
v_resetjp_6159_:
{
lean_object* v_fst_6162_; lean_object* v_snd_6163_; lean_object* v___x_6165_; uint8_t v_isShared_6166_; uint8_t v_isSharedCheck_6325_; 
v_fst_6162_ = lean_ctor_get(v_a_6158_, 0);
v_snd_6163_ = lean_ctor_get(v_a_6158_, 1);
v_isSharedCheck_6325_ = !lean_is_exclusive(v_a_6158_);
if (v_isSharedCheck_6325_ == 0)
{
v___x_6165_ = v_a_6158_;
v_isShared_6166_ = v_isSharedCheck_6325_;
goto v_resetjp_6164_;
}
else
{
lean_inc(v_snd_6163_);
lean_inc(v_fst_6162_);
lean_dec(v_a_6158_);
v___x_6165_ = lean_box(0);
v_isShared_6166_ = v_isSharedCheck_6325_;
goto v_resetjp_6164_;
}
v_resetjp_6164_:
{
uint8_t v___x_6303_; lean_object* v___x_6304_; uint8_t v___x_6305_; 
v___x_6303_ = lean_unbox(v_val_6148_);
v___x_6304_ = l_Lean_ModuleUsage_QKind_keyNames(v___x_6303_);
v___x_6305_ = lean_nat_dec_eq(v_fst_6162_, v___x_6304_);
if (v___x_6305_ == 0)
{
uint8_t v___x_6306_; uint8_t v___x_6307_; lean_object* v___x_6308_; uint8_t v___x_6309_; 
v___x_6306_ = 8;
v___x_6307_ = lean_unbox(v_val_6148_);
v___x_6308_ = l_Lean_ModuleUsage_QKind_keyNamesOf(v___x_6307_, v___x_6306_);
v___x_6309_ = lean_nat_dec_eq(v_fst_6162_, v___x_6308_);
lean_dec(v___x_6308_);
if (v___x_6309_ == 0)
{
lean_object* v___x_6310_; uint8_t v___x_6311_; lean_object* v___x_6312_; lean_object* v___x_6313_; lean_object* v___x_6314_; lean_object* v___x_6315_; lean_object* v___x_6316_; lean_object* v___x_6317_; lean_object* v___x_6318_; lean_object* v___x_6319_; lean_object* v___x_6320_; lean_object* v___x_6321_; lean_object* v___x_6323_; 
lean_del_object(v___x_6165_);
lean_dec(v_snd_6163_);
v___x_6310_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__2));
v___x_6311_ = lean_unbox(v_val_6148_);
lean_dec(v_val_6148_);
v___x_6312_ = l_Lean_ModuleUsage_QKind_label(v___x_6311_);
v___x_6313_ = lean_string_append(v___x_6310_, v___x_6312_);
lean_dec_ref(v___x_6312_);
v___x_6314_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__4));
v___x_6315_ = lean_string_append(v___x_6313_, v___x_6314_);
v___x_6316_ = l_Nat_reprFast(v_fst_6162_);
v___x_6317_ = lean_string_append(v___x_6315_, v___x_6316_);
lean_dec_ref(v___x_6316_);
v___x_6318_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__5));
v___x_6319_ = lean_string_append(v___x_6317_, v___x_6318_);
v___x_6320_ = l_Nat_reprFast(v___x_6304_);
v___x_6321_ = lean_string_append(v___x_6319_, v___x_6320_);
lean_dec_ref(v___x_6320_);
if (v_isShared_6161_ == 0)
{
lean_ctor_set_tag(v___x_6160_, 0);
lean_ctor_set(v___x_6160_, 0, v___x_6321_);
v___x_6323_ = v___x_6160_;
goto v_reusejp_6322_;
}
else
{
lean_object* v_reuseFailAlloc_6324_; 
v_reuseFailAlloc_6324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6324_, 0, v___x_6321_);
v___x_6323_ = v_reuseFailAlloc_6324_;
goto v_reusejp_6322_;
}
v_reusejp_6322_:
{
return v___x_6323_;
}
}
else
{
lean_dec(v___x_6304_);
lean_del_object(v___x_6160_);
goto v___jp_6167_;
}
}
else
{
lean_dec(v___x_6304_);
lean_del_object(v___x_6160_);
goto v___jp_6167_;
}
v___jp_6167_:
{
lean_object* v___x_6168_; lean_object* v___x_6169_; lean_object* v___x_6170_; lean_object* v___x_6171_; lean_object* v___x_6172_; 
v___x_6168_ = lean_unsigned_to_nat(0u);
v___x_6169_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_questionIds___closed__0));
v___x_6170_ = lean_unsigned_to_nat(1u);
lean_inc(v_fst_6162_);
v___x_6171_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6171_, 0, v___x_6168_);
lean_ctor_set(v___x_6171_, 1, v_fst_6162_);
lean_ctor_set(v___x_6171_, 2, v___x_6170_);
v___x_6172_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_questionIds_spec__0___redArg(v_size_6128_, v___x_6171_, v___x_6169_, v___x_6168_, v_a_6129_, v_snd_6163_);
lean_dec_ref_known(v___x_6171_, 3);
if (lean_obj_tag(v___x_6172_) == 0)
{
lean_object* v_a_6173_; lean_object* v___x_6175_; uint8_t v_isShared_6176_; uint8_t v_isSharedCheck_6180_; 
lean_del_object(v___x_6165_);
lean_dec(v_fst_6162_);
lean_dec(v_val_6148_);
v_a_6173_ = lean_ctor_get(v___x_6172_, 0);
v_isSharedCheck_6180_ = !lean_is_exclusive(v___x_6172_);
if (v_isSharedCheck_6180_ == 0)
{
v___x_6175_ = v___x_6172_;
v_isShared_6176_ = v_isSharedCheck_6180_;
goto v_resetjp_6174_;
}
else
{
lean_inc(v_a_6173_);
lean_dec(v___x_6172_);
v___x_6175_ = lean_box(0);
v_isShared_6176_ = v_isSharedCheck_6180_;
goto v_resetjp_6174_;
}
v_resetjp_6174_:
{
lean_object* v___x_6178_; 
if (v_isShared_6176_ == 0)
{
v___x_6178_ = v___x_6175_;
goto v_reusejp_6177_;
}
else
{
lean_object* v_reuseFailAlloc_6179_; 
v_reuseFailAlloc_6179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6179_, 0, v_a_6173_);
v___x_6178_ = v_reuseFailAlloc_6179_;
goto v_reusejp_6177_;
}
v_reusejp_6177_:
{
return v___x_6178_;
}
}
}
else
{
lean_object* v_a_6181_; lean_object* v_fst_6182_; lean_object* v_snd_6183_; lean_object* v___x_6185_; uint8_t v_isShared_6186_; uint8_t v_isSharedCheck_6302_; 
v_a_6181_ = lean_ctor_get(v___x_6172_, 0);
lean_inc(v_a_6181_);
lean_dec_ref_known(v___x_6172_, 1);
v_fst_6182_ = lean_ctor_get(v_a_6181_, 0);
v_snd_6183_ = lean_ctor_get(v_a_6181_, 1);
v_isSharedCheck_6302_ = !lean_is_exclusive(v_a_6181_);
if (v_isSharedCheck_6302_ == 0)
{
v___x_6185_ = v_a_6181_;
v_isShared_6186_ = v_isSharedCheck_6302_;
goto v_resetjp_6184_;
}
else
{
lean_inc(v_snd_6183_);
lean_inc(v_fst_6182_);
lean_dec(v_a_6181_);
v___x_6185_ = lean_box(0);
v_isShared_6186_ = v_isSharedCheck_6302_;
goto v_resetjp_6184_;
}
v_resetjp_6184_:
{
lean_object* v___x_6187_; 
v___x_6187_ = l_Lean_ModuleUsage_Dec_words(v_a_6129_, v_snd_6183_);
if (lean_obj_tag(v___x_6187_) == 0)
{
lean_object* v_a_6188_; lean_object* v___x_6190_; uint8_t v_isShared_6191_; uint8_t v_isSharedCheck_6195_; 
lean_del_object(v___x_6185_);
lean_dec(v_fst_6182_);
lean_del_object(v___x_6165_);
lean_dec(v_fst_6162_);
lean_dec(v_val_6148_);
v_a_6188_ = lean_ctor_get(v___x_6187_, 0);
v_isSharedCheck_6195_ = !lean_is_exclusive(v___x_6187_);
if (v_isSharedCheck_6195_ == 0)
{
v___x_6190_ = v___x_6187_;
v_isShared_6191_ = v_isSharedCheck_6195_;
goto v_resetjp_6189_;
}
else
{
lean_inc(v_a_6188_);
lean_dec(v___x_6187_);
v___x_6190_ = lean_box(0);
v_isShared_6191_ = v_isSharedCheck_6195_;
goto v_resetjp_6189_;
}
v_resetjp_6189_:
{
lean_object* v___x_6193_; 
if (v_isShared_6191_ == 0)
{
v___x_6193_ = v___x_6190_;
goto v_reusejp_6192_;
}
else
{
lean_object* v_reuseFailAlloc_6194_; 
v_reuseFailAlloc_6194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6194_, 0, v_a_6188_);
v___x_6193_ = v_reuseFailAlloc_6194_;
goto v_reusejp_6192_;
}
v_reusejp_6192_:
{
return v___x_6193_;
}
}
}
else
{
lean_object* v_a_6196_; lean_object* v_fst_6197_; lean_object* v_snd_6198_; lean_object* v___x_6200_; uint8_t v_isShared_6201_; uint8_t v_isSharedCheck_6301_; 
v_a_6196_ = lean_ctor_get(v___x_6187_, 0);
lean_inc(v_a_6196_);
lean_dec_ref_known(v___x_6187_, 1);
v_fst_6197_ = lean_ctor_get(v_a_6196_, 0);
v_snd_6198_ = lean_ctor_get(v_a_6196_, 1);
v_isSharedCheck_6301_ = !lean_is_exclusive(v_a_6196_);
if (v_isSharedCheck_6301_ == 0)
{
v___x_6200_ = v_a_6196_;
v_isShared_6201_ = v_isSharedCheck_6301_;
goto v_resetjp_6199_;
}
else
{
lean_inc(v_snd_6198_);
lean_inc(v_fst_6197_);
lean_dec(v_a_6196_);
v___x_6200_ = lean_box(0);
v_isShared_6201_ = v_isSharedCheck_6301_;
goto v_resetjp_6199_;
}
v_resetjp_6199_:
{
lean_object* v___x_6202_; 
v___x_6202_ = l_Lean_ModuleUsage_Dec_u8(v_a_6129_, v_snd_6198_);
lean_dec(v_snd_6198_);
if (lean_obj_tag(v___x_6202_) == 0)
{
lean_object* v_a_6203_; lean_object* v___x_6205_; uint8_t v_isShared_6206_; uint8_t v_isSharedCheck_6210_; 
lean_del_object(v___x_6200_);
lean_dec(v_fst_6197_);
lean_del_object(v___x_6185_);
lean_dec(v_fst_6182_);
lean_del_object(v___x_6165_);
lean_dec(v_fst_6162_);
lean_dec(v_val_6148_);
v_a_6203_ = lean_ctor_get(v___x_6202_, 0);
v_isSharedCheck_6210_ = !lean_is_exclusive(v___x_6202_);
if (v_isSharedCheck_6210_ == 0)
{
v___x_6205_ = v___x_6202_;
v_isShared_6206_ = v_isSharedCheck_6210_;
goto v_resetjp_6204_;
}
else
{
lean_inc(v_a_6203_);
lean_dec(v___x_6202_);
v___x_6205_ = lean_box(0);
v_isShared_6206_ = v_isSharedCheck_6210_;
goto v_resetjp_6204_;
}
v_resetjp_6204_:
{
lean_object* v___x_6208_; 
if (v_isShared_6206_ == 0)
{
v___x_6208_ = v___x_6205_;
goto v_reusejp_6207_;
}
else
{
lean_object* v_reuseFailAlloc_6209_; 
v_reuseFailAlloc_6209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6209_, 0, v_a_6203_);
v___x_6208_ = v_reuseFailAlloc_6209_;
goto v_reusejp_6207_;
}
v_reusejp_6207_:
{
return v___x_6208_;
}
}
}
else
{
lean_object* v_a_6211_; lean_object* v___x_6213_; uint8_t v_isShared_6214_; uint8_t v_isSharedCheck_6300_; 
v_a_6211_ = lean_ctor_get(v___x_6202_, 0);
v_isSharedCheck_6300_ = !lean_is_exclusive(v___x_6202_);
if (v_isSharedCheck_6300_ == 0)
{
v___x_6213_ = v___x_6202_;
v_isShared_6214_ = v_isSharedCheck_6300_;
goto v_resetjp_6212_;
}
else
{
lean_inc(v_a_6211_);
lean_dec(v___x_6202_);
v___x_6213_ = lean_box(0);
v_isShared_6214_ = v_isSharedCheck_6300_;
goto v_resetjp_6212_;
}
v_resetjp_6212_:
{
lean_object* v_fst_6215_; lean_object* v_snd_6216_; lean_object* v___x_6218_; uint8_t v_isShared_6219_; uint8_t v_isSharedCheck_6299_; 
v_fst_6215_ = lean_ctor_get(v_a_6211_, 0);
v_snd_6216_ = lean_ctor_get(v_a_6211_, 1);
v_isSharedCheck_6299_ = !lean_is_exclusive(v_a_6211_);
if (v_isSharedCheck_6299_ == 0)
{
v___x_6218_ = v_a_6211_;
v_isShared_6219_ = v_isSharedCheck_6299_;
goto v_resetjp_6217_;
}
else
{
lean_inc(v_snd_6216_);
lean_inc(v_fst_6215_);
lean_dec(v_a_6211_);
v___x_6218_ = lean_box(0);
v_isShared_6219_ = v_isSharedCheck_6299_;
goto v_resetjp_6217_;
}
v_resetjp_6217_:
{
uint8_t v___x_6220_; lean_object* v___x_6221_; 
v___x_6220_ = lean_unbox(v_fst_6215_);
v___x_6221_ = l_Lean_ModuleUsage_Selector_ofTag_x3f(v___x_6220_);
if (lean_obj_tag(v___x_6221_) == 1)
{
lean_object* v_val_6222_; lean_object* v___x_6223_; 
lean_dec(v_fst_6215_);
lean_del_object(v___x_6213_);
v_val_6222_ = lean_ctor_get(v___x_6221_, 0);
lean_inc(v_val_6222_);
lean_dec_ref_known(v___x_6221_, 1);
v___x_6223_ = l_Lean_ModuleUsage_Dec_u8(v_a_6129_, v_snd_6216_);
lean_dec(v_snd_6216_);
if (lean_obj_tag(v___x_6223_) == 0)
{
lean_object* v_a_6224_; lean_object* v___x_6226_; uint8_t v_isShared_6227_; uint8_t v_isSharedCheck_6231_; 
lean_dec(v_val_6222_);
lean_del_object(v___x_6218_);
lean_del_object(v___x_6200_);
lean_dec(v_fst_6197_);
lean_del_object(v___x_6185_);
lean_dec(v_fst_6182_);
lean_del_object(v___x_6165_);
lean_dec(v_fst_6162_);
lean_dec(v_val_6148_);
v_a_6224_ = lean_ctor_get(v___x_6223_, 0);
v_isSharedCheck_6231_ = !lean_is_exclusive(v___x_6223_);
if (v_isSharedCheck_6231_ == 0)
{
v___x_6226_ = v___x_6223_;
v_isShared_6227_ = v_isSharedCheck_6231_;
goto v_resetjp_6225_;
}
else
{
lean_inc(v_a_6224_);
lean_dec(v___x_6223_);
v___x_6226_ = lean_box(0);
v_isShared_6227_ = v_isSharedCheck_6231_;
goto v_resetjp_6225_;
}
v_resetjp_6225_:
{
lean_object* v___x_6229_; 
if (v_isShared_6227_ == 0)
{
v___x_6229_ = v___x_6226_;
goto v_reusejp_6228_;
}
else
{
lean_object* v_reuseFailAlloc_6230_; 
v_reuseFailAlloc_6230_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6230_, 0, v_a_6224_);
v___x_6229_ = v_reuseFailAlloc_6230_;
goto v_reusejp_6228_;
}
v_reusejp_6228_:
{
return v___x_6229_;
}
}
}
else
{
lean_object* v_a_6232_; lean_object* v___x_6234_; uint8_t v_isShared_6235_; uint8_t v_isSharedCheck_6290_; 
v_a_6232_ = lean_ctor_get(v___x_6223_, 0);
v_isSharedCheck_6290_ = !lean_is_exclusive(v___x_6223_);
if (v_isSharedCheck_6290_ == 0)
{
v___x_6234_ = v___x_6223_;
v_isShared_6235_ = v_isSharedCheck_6290_;
goto v_resetjp_6233_;
}
else
{
lean_inc(v_a_6232_);
lean_dec(v___x_6223_);
v___x_6234_ = lean_box(0);
v_isShared_6235_ = v_isSharedCheck_6290_;
goto v_resetjp_6233_;
}
v_resetjp_6233_:
{
lean_object* v_fst_6236_; lean_object* v_snd_6237_; lean_object* v___x_6239_; uint8_t v_isShared_6240_; uint8_t v_isSharedCheck_6289_; 
v_fst_6236_ = lean_ctor_get(v_a_6232_, 0);
v_snd_6237_ = lean_ctor_get(v_a_6232_, 1);
v_isSharedCheck_6289_ = !lean_is_exclusive(v_a_6232_);
if (v_isSharedCheck_6289_ == 0)
{
v___x_6239_ = v_a_6232_;
v_isShared_6240_ = v_isSharedCheck_6289_;
goto v_resetjp_6238_;
}
else
{
lean_inc(v_snd_6237_);
lean_inc(v_fst_6236_);
lean_dec(v_a_6232_);
v___x_6239_ = lean_box(0);
v_isShared_6240_ = v_isSharedCheck_6289_;
goto v_resetjp_6238_;
}
v_resetjp_6238_:
{
uint8_t v___x_6241_; lean_object* v___x_6242_; 
v___x_6241_ = lean_unbox(v_fst_6236_);
v___x_6242_ = l_Lean_ModuleUsage_Field_ofTag_x3f(v___x_6241_);
if (lean_obj_tag(v___x_6242_) == 1)
{
lean_object* v_val_6243_; uint8_t v___x_6244_; uint8_t v___x_6245_; lean_object* v___x_6246_; uint8_t v___x_6247_; 
lean_dec(v_fst_6236_);
v_val_6243_ = lean_ctor_get(v___x_6242_, 0);
lean_inc(v_val_6243_);
lean_dec_ref_known(v___x_6242_, 1);
v___x_6244_ = lean_unbox(v_val_6148_);
v___x_6245_ = lean_unbox(v_val_6243_);
v___x_6246_ = l_Lean_ModuleUsage_QKind_keyNamesOf(v___x_6244_, v___x_6245_);
v___x_6247_ = lean_nat_dec_eq(v_fst_6162_, v___x_6246_);
if (v___x_6247_ == 0)
{
lean_object* v___x_6248_; uint8_t v___x_6249_; lean_object* v___x_6250_; lean_object* v___x_6251_; lean_object* v___x_6252_; lean_object* v___x_6253_; lean_object* v___x_6254_; lean_object* v___x_6255_; lean_object* v___x_6256_; lean_object* v___x_6257_; lean_object* v___x_6258_; lean_object* v___x_6259_; lean_object* v___x_6261_; 
lean_dec(v_val_6243_);
lean_del_object(v___x_6239_);
lean_dec(v_snd_6237_);
lean_dec(v_val_6222_);
lean_del_object(v___x_6218_);
lean_del_object(v___x_6200_);
lean_dec(v_fst_6197_);
lean_del_object(v___x_6185_);
lean_dec(v_fst_6182_);
lean_del_object(v___x_6165_);
v___x_6248_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__2));
v___x_6249_ = lean_unbox(v_val_6148_);
lean_dec(v_val_6148_);
v___x_6250_ = l_Lean_ModuleUsage_QKind_label(v___x_6249_);
v___x_6251_ = lean_string_append(v___x_6248_, v___x_6250_);
lean_dec_ref(v___x_6250_);
v___x_6252_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__4));
v___x_6253_ = lean_string_append(v___x_6251_, v___x_6252_);
v___x_6254_ = l_Nat_reprFast(v_fst_6162_);
v___x_6255_ = lean_string_append(v___x_6253_, v___x_6254_);
lean_dec_ref(v___x_6254_);
v___x_6256_ = ((lean_object*)(l_Lean_ModuleUsage_Question_malformed_x3f___closed__5));
v___x_6257_ = lean_string_append(v___x_6255_, v___x_6256_);
v___x_6258_ = l_Nat_reprFast(v___x_6246_);
v___x_6259_ = lean_string_append(v___x_6257_, v___x_6258_);
lean_dec_ref(v___x_6258_);
if (v_isShared_6235_ == 0)
{
lean_ctor_set_tag(v___x_6234_, 0);
lean_ctor_set(v___x_6234_, 0, v___x_6259_);
v___x_6261_ = v___x_6234_;
goto v_reusejp_6260_;
}
else
{
lean_object* v_reuseFailAlloc_6262_; 
v_reuseFailAlloc_6262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6262_, 0, v___x_6259_);
v___x_6261_ = v_reuseFailAlloc_6262_;
goto v_reusejp_6260_;
}
v_reusejp_6260_:
{
return v___x_6261_;
}
}
else
{
lean_object* v___x_6264_; 
lean_dec(v___x_6246_);
lean_dec(v_fst_6162_);
if (v_isShared_6240_ == 0)
{
lean_ctor_set(v___x_6239_, 1, v_val_6243_);
lean_ctor_set(v___x_6239_, 0, v_val_6222_);
v___x_6264_ = v___x_6239_;
goto v_reusejp_6263_;
}
else
{
lean_object* v_reuseFailAlloc_6280_; 
v_reuseFailAlloc_6280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6280_, 0, v_val_6222_);
lean_ctor_set(v_reuseFailAlloc_6280_, 1, v_val_6243_);
v___x_6264_ = v_reuseFailAlloc_6280_;
goto v_reusejp_6263_;
}
v_reusejp_6263_:
{
lean_object* v___x_6266_; 
if (v_isShared_6219_ == 0)
{
lean_ctor_set(v___x_6218_, 1, v___x_6264_);
lean_ctor_set(v___x_6218_, 0, v_fst_6197_);
v___x_6266_ = v___x_6218_;
goto v_reusejp_6265_;
}
else
{
lean_object* v_reuseFailAlloc_6279_; 
v_reuseFailAlloc_6279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6279_, 0, v_fst_6197_);
lean_ctor_set(v_reuseFailAlloc_6279_, 1, v___x_6264_);
v___x_6266_ = v_reuseFailAlloc_6279_;
goto v_reusejp_6265_;
}
v_reusejp_6265_:
{
lean_object* v___x_6268_; 
if (v_isShared_6201_ == 0)
{
lean_ctor_set(v___x_6200_, 1, v___x_6266_);
lean_ctor_set(v___x_6200_, 0, v_fst_6182_);
v___x_6268_ = v___x_6200_;
goto v_reusejp_6267_;
}
else
{
lean_object* v_reuseFailAlloc_6278_; 
v_reuseFailAlloc_6278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6278_, 0, v_fst_6182_);
lean_ctor_set(v_reuseFailAlloc_6278_, 1, v___x_6266_);
v___x_6268_ = v_reuseFailAlloc_6278_;
goto v_reusejp_6267_;
}
v_reusejp_6267_:
{
lean_object* v___x_6270_; 
if (v_isShared_6186_ == 0)
{
lean_ctor_set(v___x_6185_, 1, v___x_6268_);
lean_ctor_set(v___x_6185_, 0, v_val_6148_);
v___x_6270_ = v___x_6185_;
goto v_reusejp_6269_;
}
else
{
lean_object* v_reuseFailAlloc_6277_; 
v_reuseFailAlloc_6277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6277_, 0, v_val_6148_);
lean_ctor_set(v_reuseFailAlloc_6277_, 1, v___x_6268_);
v___x_6270_ = v_reuseFailAlloc_6277_;
goto v_reusejp_6269_;
}
v_reusejp_6269_:
{
lean_object* v___x_6272_; 
if (v_isShared_6166_ == 0)
{
lean_ctor_set(v___x_6165_, 1, v_snd_6237_);
lean_ctor_set(v___x_6165_, 0, v___x_6270_);
v___x_6272_ = v___x_6165_;
goto v_reusejp_6271_;
}
else
{
lean_object* v_reuseFailAlloc_6276_; 
v_reuseFailAlloc_6276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6276_, 0, v___x_6270_);
lean_ctor_set(v_reuseFailAlloc_6276_, 1, v_snd_6237_);
v___x_6272_ = v_reuseFailAlloc_6276_;
goto v_reusejp_6271_;
}
v_reusejp_6271_:
{
lean_object* v___x_6274_; 
if (v_isShared_6235_ == 0)
{
lean_ctor_set(v___x_6234_, 0, v___x_6272_);
v___x_6274_ = v___x_6234_;
goto v_reusejp_6273_;
}
else
{
lean_object* v_reuseFailAlloc_6275_; 
v_reuseFailAlloc_6275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6275_, 0, v___x_6272_);
v___x_6274_ = v_reuseFailAlloc_6275_;
goto v_reusejp_6273_;
}
v_reusejp_6273_:
{
return v___x_6274_;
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
lean_object* v___x_6281_; uint8_t v___x_6282_; lean_object* v___x_6283_; lean_object* v___x_6284_; lean_object* v___x_6285_; lean_object* v___x_6287_; 
lean_dec(v___x_6242_);
lean_del_object(v___x_6239_);
lean_dec(v_snd_6237_);
lean_dec(v_val_6222_);
lean_del_object(v___x_6218_);
lean_del_object(v___x_6200_);
lean_dec(v_fst_6197_);
lean_del_object(v___x_6185_);
lean_dec(v_fst_6182_);
lean_del_object(v___x_6165_);
lean_dec(v_fst_6162_);
lean_dec(v_val_6148_);
v___x_6281_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_questionIds___closed__1));
v___x_6282_ = lean_unbox(v_fst_6236_);
lean_dec(v_fst_6236_);
v___x_6283_ = lean_uint8_to_nat(v___x_6282_);
v___x_6284_ = l_Nat_reprFast(v___x_6283_);
v___x_6285_ = lean_string_append(v___x_6281_, v___x_6284_);
lean_dec_ref(v___x_6284_);
if (v_isShared_6235_ == 0)
{
lean_ctor_set_tag(v___x_6234_, 0);
lean_ctor_set(v___x_6234_, 0, v___x_6285_);
v___x_6287_ = v___x_6234_;
goto v_reusejp_6286_;
}
else
{
lean_object* v_reuseFailAlloc_6288_; 
v_reuseFailAlloc_6288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6288_, 0, v___x_6285_);
v___x_6287_ = v_reuseFailAlloc_6288_;
goto v_reusejp_6286_;
}
v_reusejp_6286_:
{
return v___x_6287_;
}
}
}
}
}
}
else
{
lean_object* v___x_6291_; uint8_t v___x_6292_; lean_object* v___x_6293_; lean_object* v___x_6294_; lean_object* v___x_6295_; lean_object* v___x_6297_; 
lean_dec(v___x_6221_);
lean_del_object(v___x_6218_);
lean_dec(v_snd_6216_);
lean_del_object(v___x_6200_);
lean_dec(v_fst_6197_);
lean_del_object(v___x_6185_);
lean_dec(v_fst_6182_);
lean_del_object(v___x_6165_);
lean_dec(v_fst_6162_);
lean_dec(v_val_6148_);
v___x_6291_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_questionIds___closed__2));
v___x_6292_ = lean_unbox(v_fst_6215_);
lean_dec(v_fst_6215_);
v___x_6293_ = lean_uint8_to_nat(v___x_6292_);
v___x_6294_ = l_Nat_reprFast(v___x_6293_);
v___x_6295_ = lean_string_append(v___x_6291_, v___x_6294_);
lean_dec_ref(v___x_6294_);
if (v_isShared_6214_ == 0)
{
lean_ctor_set_tag(v___x_6213_, 0);
lean_ctor_set(v___x_6213_, 0, v___x_6295_);
v___x_6297_ = v___x_6213_;
goto v_reusejp_6296_;
}
else
{
lean_object* v_reuseFailAlloc_6298_; 
v_reuseFailAlloc_6298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6298_, 0, v___x_6295_);
v___x_6297_ = v_reuseFailAlloc_6298_;
goto v_reusejp_6296_;
}
v_reusejp_6296_:
{
return v___x_6297_;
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
}
}
else
{
lean_object* v___x_6327_; uint8_t v___x_6328_; lean_object* v___x_6329_; lean_object* v___x_6330_; lean_object* v___x_6331_; lean_object* v___x_6333_; 
lean_dec(v___x_6147_);
lean_dec(v_snd_6145_);
v___x_6327_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_questionIds___closed__3));
v___x_6328_ = lean_unbox(v_fst_6144_);
lean_dec(v_fst_6144_);
v___x_6329_ = lean_uint8_to_nat(v___x_6328_);
v___x_6330_ = l_Nat_reprFast(v___x_6329_);
v___x_6331_ = lean_string_append(v___x_6327_, v___x_6330_);
lean_dec_ref(v___x_6330_);
if (v_isShared_6143_ == 0)
{
lean_ctor_set_tag(v___x_6142_, 0);
lean_ctor_set(v___x_6142_, 0, v___x_6331_);
v___x_6333_ = v___x_6142_;
goto v_reusejp_6332_;
}
else
{
lean_object* v_reuseFailAlloc_6334_; 
v_reuseFailAlloc_6334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6334_, 0, v___x_6331_);
v___x_6333_ = v_reuseFailAlloc_6334_;
goto v_reusejp_6332_;
}
v_reusejp_6332_:
{
return v___x_6333_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_questionIds___boxed(lean_object* v_size_6336_, lean_object* v_a_6337_, lean_object* v_a_6338_){
_start:
{
lean_object* v_res_6339_; 
v_res_6339_ = l_Lean_ModuleUsage_Dec_questionIds(v_size_6336_, v_a_6337_, v_a_6338_);
lean_dec(v_a_6338_);
lean_dec_ref(v_a_6337_);
lean_dec(v_size_6336_);
return v_res_6339_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_questionIds_spec__0(lean_object* v_size_6340_, lean_object* v_range_6341_, lean_object* v_b_6342_, lean_object* v_i_6343_, lean_object* v_hs_6344_, lean_object* v_hl_6345_, lean_object* v___y_6346_, lean_object* v___y_6347_){
_start:
{
lean_object* v___x_6348_; 
v___x_6348_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_questionIds_spec__0___redArg(v_size_6340_, v_range_6341_, v_b_6342_, v_i_6343_, v___y_6346_, v___y_6347_);
return v___x_6348_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_questionIds_spec__0___boxed(lean_object* v_size_6349_, lean_object* v_range_6350_, lean_object* v_b_6351_, lean_object* v_i_6352_, lean_object* v_hs_6353_, lean_object* v_hl_6354_, lean_object* v___y_6355_, lean_object* v___y_6356_){
_start:
{
lean_object* v_res_6357_; 
v_res_6357_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_questionIds_spec__0(v_size_6349_, v_range_6350_, v_b_6351_, v_i_6352_, v_hs_6353_, v_hl_6354_, v___y_6355_, v___y_6356_);
lean_dec_ref(v___y_6355_);
lean_dec_ref(v_range_6350_);
lean_dec(v_size_6349_);
return v_res_6357_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_precisionClass(lean_object* v_e_6358_, lean_object* v_x_6359_){
_start:
{
if (lean_obj_tag(v_x_6359_) == 2)
{
uint8_t v_kind_6360_; uint8_t v_field_6361_; lean_object* v_slice_6362_; uint8_t v___x_6363_; lean_object* v___x_6364_; uint8_t v___x_6365_; lean_object* v___x_6366_; uint8_t v___x_6367_; lean_object* v___x_6368_; lean_object* v___x_6369_; 
v_kind_6360_ = lean_ctor_get_uint8(v_x_6359_, sizeof(void*)*1);
v_field_6361_ = lean_ctor_get_uint8(v_x_6359_, sizeof(void*)*1 + 1);
v_slice_6362_ = lean_ctor_get(v_x_6359_, 0);
lean_inc(v_slice_6362_);
lean_dec_ref_known(v_x_6359_, 1);
v___x_6363_ = 2;
v___x_6364_ = lean_byte_array_push(v_e_6358_, v___x_6363_);
v___x_6365_ = l_Lean_ModuleUsage_QKind_tag(v_kind_6360_);
v___x_6366_ = lean_byte_array_push(v___x_6364_, v___x_6365_);
v___x_6367_ = l_Lean_ModuleUsage_Field_tag(v_field_6361_);
v___x_6368_ = lean_byte_array_push(v___x_6366_, v___x_6367_);
v___x_6369_ = l_Lean_ModuleUsage_Enc_name(v___x_6368_, v_slice_6362_);
return v___x_6369_;
}
else
{
uint8_t v___x_6370_; lean_object* v___x_6371_; 
v___x_6370_ = l_Lean_ModuleUsage_PrecisionClass_tag(v_x_6359_);
lean_dec(v_x_6359_);
v___x_6371_ = lean_byte_array_push(v_e_6358_, v___x_6370_);
return v___x_6371_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg(lean_object* v_range_6381_, lean_object* v_b_6382_, lean_object* v_i_6383_, lean_object* v___y_6384_, lean_object* v___y_6385_){
_start:
{
lean_object* v_stop_6386_; lean_object* v_step_6387_; lean_object* v___y_6389_; lean_object* v___y_6390_; lean_object* v_c_6395_; lean_object* v___y_6396_; uint8_t v___x_6408_; 
v_stop_6386_ = lean_ctor_get(v_range_6381_, 1);
v_step_6387_ = lean_ctor_get(v_range_6381_, 2);
v___x_6408_ = lean_nat_dec_lt(v_i_6383_, v_stop_6386_);
if (v___x_6408_ == 0)
{
lean_object* v___x_6409_; lean_object* v___x_6410_; 
lean_dec(v_i_6383_);
v___x_6409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6409_, 0, v_b_6382_);
lean_ctor_set(v___x_6409_, 1, v___y_6385_);
v___x_6410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6410_, 0, v___x_6409_);
return v___x_6410_;
}
else
{
lean_object* v___x_6411_; 
v___x_6411_ = l_Lean_ModuleUsage_Dec_u8(v___y_6384_, v___y_6385_);
lean_dec(v___y_6385_);
if (lean_obj_tag(v___x_6411_) == 0)
{
lean_object* v_a_6412_; lean_object* v___x_6414_; uint8_t v_isShared_6415_; uint8_t v_isSharedCheck_6419_; 
lean_dec(v_i_6383_);
lean_dec_ref(v_b_6382_);
v_a_6412_ = lean_ctor_get(v___x_6411_, 0);
v_isSharedCheck_6419_ = !lean_is_exclusive(v___x_6411_);
if (v_isSharedCheck_6419_ == 0)
{
v___x_6414_ = v___x_6411_;
v_isShared_6415_ = v_isSharedCheck_6419_;
goto v_resetjp_6413_;
}
else
{
lean_inc(v_a_6412_);
lean_dec(v___x_6411_);
v___x_6414_ = lean_box(0);
v_isShared_6415_ = v_isSharedCheck_6419_;
goto v_resetjp_6413_;
}
v_resetjp_6413_:
{
lean_object* v___x_6417_; 
if (v_isShared_6415_ == 0)
{
v___x_6417_ = v___x_6414_;
goto v_reusejp_6416_;
}
else
{
lean_object* v_reuseFailAlloc_6418_; 
v_reuseFailAlloc_6418_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6418_, 0, v_a_6412_);
v___x_6417_ = v_reuseFailAlloc_6418_;
goto v_reusejp_6416_;
}
v_reusejp_6416_:
{
return v___x_6417_;
}
}
}
else
{
lean_object* v_a_6420_; lean_object* v___x_6422_; uint8_t v_isShared_6423_; uint8_t v_isSharedCheck_6516_; 
v_a_6420_ = lean_ctor_get(v___x_6411_, 0);
v_isSharedCheck_6516_ = !lean_is_exclusive(v___x_6411_);
if (v_isSharedCheck_6516_ == 0)
{
v___x_6422_ = v___x_6411_;
v_isShared_6423_ = v_isSharedCheck_6516_;
goto v_resetjp_6421_;
}
else
{
lean_inc(v_a_6420_);
lean_dec(v___x_6411_);
v___x_6422_ = lean_box(0);
v_isShared_6423_ = v_isSharedCheck_6516_;
goto v_resetjp_6421_;
}
v_resetjp_6421_:
{
lean_object* v_fst_6424_; lean_object* v_snd_6425_; uint8_t v___x_6426_; uint8_t v___x_6427_; uint8_t v___x_6428_; 
v_fst_6424_ = lean_ctor_get(v_a_6420_, 0);
lean_inc(v_fst_6424_);
v_snd_6425_ = lean_ctor_get(v_a_6420_, 1);
lean_inc(v_snd_6425_);
lean_dec(v_a_6420_);
v___x_6426_ = 0;
v___x_6427_ = lean_unbox(v_fst_6424_);
v___x_6428_ = lean_uint8_dec_eq(v___x_6427_, v___x_6426_);
if (v___x_6428_ == 0)
{
uint8_t v___x_6429_; uint8_t v___x_6430_; uint8_t v___x_6431_; 
v___x_6429_ = 1;
v___x_6430_ = lean_unbox(v_fst_6424_);
v___x_6431_ = lean_uint8_dec_eq(v___x_6430_, v___x_6429_);
if (v___x_6431_ == 0)
{
uint8_t v___x_6432_; uint8_t v___x_6433_; uint8_t v___x_6434_; 
v___x_6432_ = 2;
v___x_6433_ = lean_unbox(v_fst_6424_);
v___x_6434_ = lean_uint8_dec_eq(v___x_6433_, v___x_6432_);
if (v___x_6434_ == 0)
{
lean_object* v___x_6435_; uint8_t v___x_6436_; lean_object* v___x_6437_; lean_object* v___x_6438_; lean_object* v___x_6439_; lean_object* v___x_6441_; 
lean_dec(v_snd_6425_);
lean_dec(v_i_6383_);
lean_dec_ref(v_b_6382_);
v___x_6435_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__2));
v___x_6436_ = lean_unbox(v_fst_6424_);
lean_dec(v_fst_6424_);
v___x_6437_ = lean_uint8_to_nat(v___x_6436_);
v___x_6438_ = l_Nat_reprFast(v___x_6437_);
v___x_6439_ = lean_string_append(v___x_6435_, v___x_6438_);
lean_dec_ref(v___x_6438_);
if (v_isShared_6423_ == 0)
{
lean_ctor_set_tag(v___x_6422_, 0);
lean_ctor_set(v___x_6422_, 0, v___x_6439_);
v___x_6441_ = v___x_6422_;
goto v_reusejp_6440_;
}
else
{
lean_object* v_reuseFailAlloc_6442_; 
v_reuseFailAlloc_6442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6442_, 0, v___x_6439_);
v___x_6441_ = v_reuseFailAlloc_6442_;
goto v_reusejp_6440_;
}
v_reusejp_6440_:
{
return v___x_6441_;
}
}
else
{
lean_object* v___x_6443_; 
lean_dec(v_fst_6424_);
lean_del_object(v___x_6422_);
v___x_6443_ = l_Lean_ModuleUsage_Dec_u8(v___y_6384_, v_snd_6425_);
lean_dec(v_snd_6425_);
if (lean_obj_tag(v___x_6443_) == 0)
{
lean_object* v_a_6444_; lean_object* v___x_6446_; uint8_t v_isShared_6447_; uint8_t v_isSharedCheck_6451_; 
lean_dec(v_i_6383_);
lean_dec_ref(v_b_6382_);
v_a_6444_ = lean_ctor_get(v___x_6443_, 0);
v_isSharedCheck_6451_ = !lean_is_exclusive(v___x_6443_);
if (v_isSharedCheck_6451_ == 0)
{
v___x_6446_ = v___x_6443_;
v_isShared_6447_ = v_isSharedCheck_6451_;
goto v_resetjp_6445_;
}
else
{
lean_inc(v_a_6444_);
lean_dec(v___x_6443_);
v___x_6446_ = lean_box(0);
v_isShared_6447_ = v_isSharedCheck_6451_;
goto v_resetjp_6445_;
}
v_resetjp_6445_:
{
lean_object* v___x_6449_; 
if (v_isShared_6447_ == 0)
{
v___x_6449_ = v___x_6446_;
goto v_reusejp_6448_;
}
else
{
lean_object* v_reuseFailAlloc_6450_; 
v_reuseFailAlloc_6450_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6450_, 0, v_a_6444_);
v___x_6449_ = v_reuseFailAlloc_6450_;
goto v_reusejp_6448_;
}
v_reusejp_6448_:
{
return v___x_6449_;
}
}
}
else
{
lean_object* v_a_6452_; lean_object* v___x_6454_; uint8_t v_isShared_6455_; uint8_t v_isSharedCheck_6513_; 
v_a_6452_ = lean_ctor_get(v___x_6443_, 0);
v_isSharedCheck_6513_ = !lean_is_exclusive(v___x_6443_);
if (v_isSharedCheck_6513_ == 0)
{
v___x_6454_ = v___x_6443_;
v_isShared_6455_ = v_isSharedCheck_6513_;
goto v_resetjp_6453_;
}
else
{
lean_inc(v_a_6452_);
lean_dec(v___x_6443_);
v___x_6454_ = lean_box(0);
v_isShared_6455_ = v_isSharedCheck_6513_;
goto v_resetjp_6453_;
}
v_resetjp_6453_:
{
lean_object* v_fst_6456_; lean_object* v_snd_6457_; uint8_t v___x_6458_; lean_object* v___x_6459_; 
v_fst_6456_ = lean_ctor_get(v_a_6452_, 0);
lean_inc(v_fst_6456_);
v_snd_6457_ = lean_ctor_get(v_a_6452_, 1);
lean_inc(v_snd_6457_);
lean_dec(v_a_6452_);
v___x_6458_ = lean_unbox(v_fst_6456_);
v___x_6459_ = l_Lean_ModuleUsage_QKind_ofTag_x3f(v___x_6458_);
if (lean_obj_tag(v___x_6459_) == 1)
{
lean_object* v_val_6460_; lean_object* v___x_6461_; 
lean_dec(v_fst_6456_);
lean_del_object(v___x_6454_);
v_val_6460_ = lean_ctor_get(v___x_6459_, 0);
lean_inc(v_val_6460_);
lean_dec_ref_known(v___x_6459_, 1);
v___x_6461_ = l_Lean_ModuleUsage_Dec_u8(v___y_6384_, v_snd_6457_);
lean_dec(v_snd_6457_);
if (lean_obj_tag(v___x_6461_) == 0)
{
lean_object* v_a_6462_; lean_object* v___x_6464_; uint8_t v_isShared_6465_; uint8_t v_isSharedCheck_6469_; 
lean_dec(v_val_6460_);
lean_dec(v_i_6383_);
lean_dec_ref(v_b_6382_);
v_a_6462_ = lean_ctor_get(v___x_6461_, 0);
v_isSharedCheck_6469_ = !lean_is_exclusive(v___x_6461_);
if (v_isSharedCheck_6469_ == 0)
{
v___x_6464_ = v___x_6461_;
v_isShared_6465_ = v_isSharedCheck_6469_;
goto v_resetjp_6463_;
}
else
{
lean_inc(v_a_6462_);
lean_dec(v___x_6461_);
v___x_6464_ = lean_box(0);
v_isShared_6465_ = v_isSharedCheck_6469_;
goto v_resetjp_6463_;
}
v_resetjp_6463_:
{
lean_object* v___x_6467_; 
if (v_isShared_6465_ == 0)
{
v___x_6467_ = v___x_6464_;
goto v_reusejp_6466_;
}
else
{
lean_object* v_reuseFailAlloc_6468_; 
v_reuseFailAlloc_6468_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6468_, 0, v_a_6462_);
v___x_6467_ = v_reuseFailAlloc_6468_;
goto v_reusejp_6466_;
}
v_reusejp_6466_:
{
return v___x_6467_;
}
}
}
else
{
lean_object* v_a_6470_; lean_object* v___x_6472_; uint8_t v_isShared_6473_; uint8_t v_isSharedCheck_6504_; 
v_a_6470_ = lean_ctor_get(v___x_6461_, 0);
v_isSharedCheck_6504_ = !lean_is_exclusive(v___x_6461_);
if (v_isSharedCheck_6504_ == 0)
{
v___x_6472_ = v___x_6461_;
v_isShared_6473_ = v_isSharedCheck_6504_;
goto v_resetjp_6471_;
}
else
{
lean_inc(v_a_6470_);
lean_dec(v___x_6461_);
v___x_6472_ = lean_box(0);
v_isShared_6473_ = v_isSharedCheck_6504_;
goto v_resetjp_6471_;
}
v_resetjp_6471_:
{
lean_object* v_fst_6474_; lean_object* v_snd_6475_; uint8_t v___x_6476_; lean_object* v___x_6477_; 
v_fst_6474_ = lean_ctor_get(v_a_6470_, 0);
lean_inc(v_fst_6474_);
v_snd_6475_ = lean_ctor_get(v_a_6470_, 1);
lean_inc(v_snd_6475_);
lean_dec(v_a_6470_);
v___x_6476_ = lean_unbox(v_fst_6474_);
v___x_6477_ = l_Lean_ModuleUsage_Field_ofTag_x3f(v___x_6476_);
if (lean_obj_tag(v___x_6477_) == 1)
{
lean_object* v_val_6478_; lean_object* v___x_6479_; 
lean_dec(v_fst_6474_);
lean_del_object(v___x_6472_);
v_val_6478_ = lean_ctor_get(v___x_6477_, 0);
lean_inc(v_val_6478_);
lean_dec_ref_known(v___x_6477_, 1);
v___x_6479_ = l_Lean_ModuleUsage_Dec_name(v___y_6384_, v_snd_6475_);
lean_dec(v_snd_6475_);
if (lean_obj_tag(v___x_6479_) == 0)
{
lean_object* v_a_6480_; lean_object* v___x_6482_; uint8_t v_isShared_6483_; uint8_t v_isSharedCheck_6487_; 
lean_dec(v_val_6478_);
lean_dec(v_val_6460_);
lean_dec(v_i_6383_);
lean_dec_ref(v_b_6382_);
v_a_6480_ = lean_ctor_get(v___x_6479_, 0);
v_isSharedCheck_6487_ = !lean_is_exclusive(v___x_6479_);
if (v_isSharedCheck_6487_ == 0)
{
v___x_6482_ = v___x_6479_;
v_isShared_6483_ = v_isSharedCheck_6487_;
goto v_resetjp_6481_;
}
else
{
lean_inc(v_a_6480_);
lean_dec(v___x_6479_);
v___x_6482_ = lean_box(0);
v_isShared_6483_ = v_isSharedCheck_6487_;
goto v_resetjp_6481_;
}
v_resetjp_6481_:
{
lean_object* v___x_6485_; 
if (v_isShared_6483_ == 0)
{
v___x_6485_ = v___x_6482_;
goto v_reusejp_6484_;
}
else
{
lean_object* v_reuseFailAlloc_6486_; 
v_reuseFailAlloc_6486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6486_, 0, v_a_6480_);
v___x_6485_ = v_reuseFailAlloc_6486_;
goto v_reusejp_6484_;
}
v_reusejp_6484_:
{
return v___x_6485_;
}
}
}
else
{
lean_object* v_a_6488_; lean_object* v_fst_6489_; lean_object* v_snd_6490_; uint8_t v___x_6491_; 
v_a_6488_ = lean_ctor_get(v___x_6479_, 0);
lean_inc(v_a_6488_);
lean_dec_ref_known(v___x_6479_, 1);
v_fst_6489_ = lean_ctor_get(v_a_6488_, 0);
lean_inc(v_fst_6489_);
v_snd_6490_ = lean_ctor_get(v_a_6488_, 1);
lean_inc(v_snd_6490_);
lean_dec(v_a_6488_);
v___x_6491_ = l_Lean_Name_isAnonymous(v_fst_6489_);
if (v___x_6491_ == 0)
{
lean_object* v___x_6492_; uint8_t v___x_6493_; uint8_t v___x_6494_; 
v___x_6492_ = lean_alloc_ctor(2, 1, 2);
lean_ctor_set(v___x_6492_, 0, v_fst_6489_);
v___x_6493_ = lean_unbox(v_val_6460_);
lean_dec(v_val_6460_);
lean_ctor_set_uint8(v___x_6492_, sizeof(void*)*1, v___x_6493_);
v___x_6494_ = lean_unbox(v_val_6478_);
lean_dec(v_val_6478_);
lean_ctor_set_uint8(v___x_6492_, sizeof(void*)*1 + 1, v___x_6494_);
v_c_6395_ = v___x_6492_;
v___y_6396_ = v_snd_6490_;
goto v___jp_6394_;
}
else
{
lean_object* v___x_6495_; 
lean_dec(v_snd_6490_);
lean_dec(v_fst_6489_);
lean_dec(v_val_6478_);
lean_dec(v_val_6460_);
lean_dec(v_i_6383_);
lean_dec_ref(v_b_6382_);
v___x_6495_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__4));
return v___x_6495_;
}
}
}
else
{
lean_object* v___x_6496_; uint8_t v___x_6497_; lean_object* v___x_6498_; lean_object* v___x_6499_; lean_object* v___x_6500_; lean_object* v___x_6502_; 
lean_dec(v___x_6477_);
lean_dec(v_snd_6475_);
lean_dec(v_val_6460_);
lean_dec(v_i_6383_);
lean_dec_ref(v_b_6382_);
v___x_6496_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__5));
v___x_6497_ = lean_unbox(v_fst_6474_);
lean_dec(v_fst_6474_);
v___x_6498_ = lean_uint8_to_nat(v___x_6497_);
v___x_6499_ = l_Nat_reprFast(v___x_6498_);
v___x_6500_ = lean_string_append(v___x_6496_, v___x_6499_);
lean_dec_ref(v___x_6499_);
if (v_isShared_6473_ == 0)
{
lean_ctor_set_tag(v___x_6472_, 0);
lean_ctor_set(v___x_6472_, 0, v___x_6500_);
v___x_6502_ = v___x_6472_;
goto v_reusejp_6501_;
}
else
{
lean_object* v_reuseFailAlloc_6503_; 
v_reuseFailAlloc_6503_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6503_, 0, v___x_6500_);
v___x_6502_ = v_reuseFailAlloc_6503_;
goto v_reusejp_6501_;
}
v_reusejp_6501_:
{
return v___x_6502_;
}
}
}
}
}
else
{
lean_object* v___x_6505_; uint8_t v___x_6506_; lean_object* v___x_6507_; lean_object* v___x_6508_; lean_object* v___x_6509_; lean_object* v___x_6511_; 
lean_dec(v___x_6459_);
lean_dec(v_snd_6457_);
lean_dec(v_i_6383_);
lean_dec_ref(v_b_6382_);
v___x_6505_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__6));
v___x_6506_ = lean_unbox(v_fst_6456_);
lean_dec(v_fst_6456_);
v___x_6507_ = lean_uint8_to_nat(v___x_6506_);
v___x_6508_ = l_Nat_reprFast(v___x_6507_);
v___x_6509_ = lean_string_append(v___x_6505_, v___x_6508_);
lean_dec_ref(v___x_6508_);
if (v_isShared_6455_ == 0)
{
lean_ctor_set_tag(v___x_6454_, 0);
lean_ctor_set(v___x_6454_, 0, v___x_6509_);
v___x_6511_ = v___x_6454_;
goto v_reusejp_6510_;
}
else
{
lean_object* v_reuseFailAlloc_6512_; 
v_reuseFailAlloc_6512_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6512_, 0, v___x_6509_);
v___x_6511_ = v_reuseFailAlloc_6512_;
goto v_reusejp_6510_;
}
v_reusejp_6510_:
{
return v___x_6511_;
}
}
}
}
}
}
else
{
lean_object* v___x_6514_; 
lean_dec(v_fst_6424_);
lean_del_object(v___x_6422_);
v___x_6514_ = lean_box(1);
v_c_6395_ = v___x_6514_;
v___y_6396_ = v_snd_6425_;
goto v___jp_6394_;
}
}
else
{
lean_object* v___x_6515_; 
lean_dec(v_fst_6424_);
lean_del_object(v___x_6422_);
v___x_6515_ = lean_box(0);
v_c_6395_ = v___x_6515_;
v___y_6396_ = v_snd_6425_;
goto v___jp_6394_;
}
}
}
}
v___jp_6388_:
{
lean_object* v___x_6391_; lean_object* v___x_6392_; 
v___x_6391_ = lean_array_push(v_b_6382_, v___y_6389_);
v___x_6392_ = lean_nat_add(v_i_6383_, v_step_6387_);
lean_dec(v_i_6383_);
v_b_6382_ = v___x_6391_;
v_i_6383_ = v___x_6392_;
v___y_6385_ = v___y_6390_;
goto _start;
}
v___jp_6394_:
{
lean_object* v___x_6397_; lean_object* v___x_6398_; lean_object* v___x_6399_; uint8_t v___x_6400_; 
v___x_6397_ = lean_array_get_size(v_b_6382_);
v___x_6398_ = lean_unsigned_to_nat(1u);
v___x_6399_ = lean_nat_sub(v___x_6397_, v___x_6398_);
v___x_6400_ = lean_nat_dec_lt(v___x_6399_, v___x_6397_);
if (v___x_6400_ == 0)
{
lean_dec(v___x_6399_);
v___y_6389_ = v_c_6395_;
v___y_6390_ = v___y_6396_;
goto v___jp_6388_;
}
else
{
lean_object* v___x_6401_; uint8_t v___x_6402_; lean_object* v___x_6403_; lean_object* v___x_6404_; lean_object* v___x_6405_; uint8_t v___x_6406_; 
v___x_6401_ = lean_array_fget_borrowed(v_b_6382_, v___x_6399_);
lean_dec(v___x_6399_);
v___x_6402_ = l_Lean_ModuleUsage_PrecisionClass_cmp(v___x_6401_, v_c_6395_);
v___x_6403_ = lean_box(v___x_6402_);
v___x_6404_ = lean_obj_tag_nat(v___x_6403_);
lean_dec(v___x_6403_);
v___x_6405_ = lean_unsigned_to_nat(0u);
v___x_6406_ = lean_nat_dec_eq(v___x_6404_, v___x_6405_);
if (v___x_6406_ == 0)
{
lean_object* v___x_6407_; 
lean_dec(v___y_6396_);
lean_dec(v_c_6395_);
lean_dec(v_i_6383_);
lean_dec_ref(v_b_6382_);
v___x_6407_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___closed__1));
return v___x_6407_;
}
else
{
v___y_6389_ = v_c_6395_;
v___y_6390_ = v___y_6396_;
goto v___jp_6388_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg___boxed(lean_object* v_range_6517_, lean_object* v_b_6518_, lean_object* v_i_6519_, lean_object* v___y_6520_, lean_object* v___y_6521_){
_start:
{
lean_object* v_res_6522_; 
v_res_6522_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg(v_range_6517_, v_b_6518_, v_i_6519_, v___y_6520_, v___y_6521_);
lean_dec_ref(v___y_6520_);
lean_dec_ref(v_range_6517_);
return v_res_6522_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_precisionClasses(lean_object* v_a_6526_, lean_object* v_a_6527_){
_start:
{
lean_object* v___x_6528_; 
v___x_6528_ = l_Lean_ModuleUsage_Dec_uvar(v_a_6526_, v_a_6527_);
if (lean_obj_tag(v___x_6528_) == 0)
{
lean_object* v_a_6529_; lean_object* v___x_6531_; uint8_t v_isShared_6532_; uint8_t v_isSharedCheck_6536_; 
v_a_6529_ = lean_ctor_get(v___x_6528_, 0);
v_isSharedCheck_6536_ = !lean_is_exclusive(v___x_6528_);
if (v_isSharedCheck_6536_ == 0)
{
v___x_6531_ = v___x_6528_;
v_isShared_6532_ = v_isSharedCheck_6536_;
goto v_resetjp_6530_;
}
else
{
lean_inc(v_a_6529_);
lean_dec(v___x_6528_);
v___x_6531_ = lean_box(0);
v_isShared_6532_ = v_isSharedCheck_6536_;
goto v_resetjp_6530_;
}
v_resetjp_6530_:
{
lean_object* v___x_6534_; 
if (v_isShared_6532_ == 0)
{
v___x_6534_ = v___x_6531_;
goto v_reusejp_6533_;
}
else
{
lean_object* v_reuseFailAlloc_6535_; 
v_reuseFailAlloc_6535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6535_, 0, v_a_6529_);
v___x_6534_ = v_reuseFailAlloc_6535_;
goto v_reusejp_6533_;
}
v_reusejp_6533_:
{
return v___x_6534_;
}
}
}
else
{
lean_object* v_a_6537_; lean_object* v_fst_6538_; lean_object* v_snd_6539_; lean_object* v___x_6540_; uint8_t v___x_6541_; 
v_a_6537_ = lean_ctor_get(v___x_6528_, 0);
lean_inc(v_a_6537_);
lean_dec_ref_known(v___x_6528_, 1);
v_fst_6538_ = lean_ctor_get(v_a_6537_, 0);
lean_inc(v_fst_6538_);
v_snd_6539_ = lean_ctor_get(v_a_6537_, 1);
lean_inc(v_snd_6539_);
lean_dec(v_a_6537_);
v___x_6540_ = lean_unsigned_to_nat(0u);
v___x_6541_ = lean_nat_dec_eq(v_fst_6538_, v___x_6540_);
if (v___x_6541_ == 0)
{
lean_object* v___x_6542_; lean_object* v___x_6543_; lean_object* v___x_6544_; lean_object* v___x_6545_; 
v___x_6542_ = ((lean_object*)(l_Array_eraseReps___at___00Lean_ModuleUsage_PrecisionClass_normalize_spec__1___closed__0));
v___x_6543_ = lean_unsigned_to_nat(1u);
v___x_6544_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6544_, 0, v___x_6540_);
lean_ctor_set(v___x_6544_, 1, v_fst_6538_);
lean_ctor_set(v___x_6544_, 2, v___x_6543_);
v___x_6545_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg(v___x_6544_, v___x_6542_, v___x_6540_, v_a_6526_, v_snd_6539_);
lean_dec_ref_known(v___x_6544_, 3);
return v___x_6545_;
}
else
{
lean_object* v___x_6546_; 
lean_dec(v_snd_6539_);
lean_dec(v_fst_6538_);
v___x_6546_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_precisionClasses___closed__1));
return v___x_6546_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_precisionClasses___boxed(lean_object* v_a_6547_, lean_object* v_a_6548_){
_start:
{
lean_object* v_res_6549_; 
v_res_6549_ = l_Lean_ModuleUsage_Dec_precisionClasses(v_a_6547_, v_a_6548_);
lean_dec_ref(v_a_6547_);
return v_res_6549_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0(lean_object* v_range_6550_, lean_object* v_b_6551_, lean_object* v_i_6552_, lean_object* v_hs_6553_, lean_object* v_hl_6554_, lean_object* v___y_6555_, lean_object* v___y_6556_){
_start:
{
lean_object* v___x_6557_; 
v___x_6557_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___redArg(v_range_6550_, v_b_6551_, v_i_6552_, v___y_6555_, v___y_6556_);
return v___x_6557_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0___boxed(lean_object* v_range_6558_, lean_object* v_b_6559_, lean_object* v_i_6560_, lean_object* v_hs_6561_, lean_object* v_hl_6562_, lean_object* v___y_6563_, lean_object* v___y_6564_){
_start:
{
lean_object* v_res_6565_; 
v_res_6565_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_precisionClasses_spec__0(v_range_6558_, v_b_6559_, v_i_6560_, v_hs_6561_, v_hl_6562_, v___y_6563_, v___y_6564_);
lean_dec_ref(v___y_6563_);
lean_dec_ref(v_range_6558_);
return v_res_6565_;
}
}
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Setup(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ModuleUsage_Question(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Util_ModuleUsage_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Setup(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_ModuleUsage_instInhabitedQKind_default = _init_l_Lean_ModuleUsage_instInhabitedQKind_default();
l_Lean_ModuleUsage_instInhabitedQKind = _init_l_Lean_ModuleUsage_instInhabitedQKind();
l_Lean_ModuleUsage_instInhabitedField_default = _init_l_Lean_ModuleUsage_instInhabitedField_default();
l_Lean_ModuleUsage_instInhabitedField = _init_l_Lean_ModuleUsage_instInhabitedField();
l_Lean_ModuleUsage_instInhabitedView_default = _init_l_Lean_ModuleUsage_instInhabitedView_default();
l_Lean_ModuleUsage_instInhabitedView = _init_l_Lean_ModuleUsage_instInhabitedView();
l_Lean_ModuleUsage_instInhabitedSelector_default = _init_l_Lean_ModuleUsage_instInhabitedSelector_default();
l_Lean_ModuleUsage_instInhabitedSelector = _init_l_Lean_ModuleUsage_instInhabitedSelector();
l_Lean_ModuleUsage_instInhabitedNsVisibility_default = _init_l_Lean_ModuleUsage_instInhabitedNsVisibility_default();
l_Lean_ModuleUsage_instInhabitedNsVisibility = _init_l_Lean_ModuleUsage_instInhabitedNsVisibility();
l_Lean_ModuleUsage_instInhabitedPrecisionClass_default = _init_l_Lean_ModuleUsage_instInhabitedPrecisionClass_default();
lean_mark_persistent(l_Lean_ModuleUsage_instInhabitedPrecisionClass_default);
l_Lean_ModuleUsage_instInhabitedPrecisionClass = _init_l_Lean_ModuleUsage_instInhabitedPrecisionClass();
lean_mark_persistent(l_Lean_ModuleUsage_instInhabitedPrecisionClass);
l_Lean_ModuleUsage_Answer_mapContains = _init_l_Lean_ModuleUsage_Answer_mapContains();
lean_mark_persistent(l_Lean_ModuleUsage_Answer_mapContains);
l_Lean_ModuleUsage_outsideExts = _init_l_Lean_ModuleUsage_outsideExts();
lean_mark_persistent(l_Lean_ModuleUsage_outsideExts);
l_Lean_ModuleUsage_maxRecordSize = _init_l_Lean_ModuleUsage_maxRecordSize();
lean_mark_persistent(l_Lean_ModuleUsage_maxRecordSize);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ModuleUsage_Question(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Util_ModuleUsage_Basic(uint8_t builtin);
lean_object* initialize_Lean_Setup(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ModuleUsage_Question(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Util_ModuleUsage_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Setup(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Question(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ModuleUsage_Question(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ModuleUsage_Question(builtin);
}
#ifdef __cplusplus
}
#endif
