// Lean compiler output
// Module: Lake.Build.Usage.Closure
// Imports: public import Lean.Util.ModuleUsage.Contrib public import Lean.Util.Path public import Lake.Build.Usage.Contracts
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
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
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_ImportArtifacts_irParts(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_ImportArtifacts_oleanPrivate_x3f(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_land(uint64_t, uint64_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_instBEqImportOrigin_beq(uint8_t, uint8_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t l_Lake_instBEqSha256_beq(lean_object*, lean_object*);
uint8_t l_Lean_instBEqIRPhases_beq(uint8_t, uint8_t);
uint64_t lean_uint64_lor(uint64_t, uint64_t);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_left(uint64_t, uint64_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ImportArtifacts_oleanParts(uint8_t, lean_object*);
lean_object* l_Lean_ModuleUsage_Selector_view_x3f(uint8_t, uint8_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Nat_nextPowerOfTwo(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqView_beq(uint8_t, uint8_t);
uint8_t l_Lean_ModuleUsage_instBEqSelector_beq(uint8_t, uint8_t);
uint8_t l_Lean_ModuleUsage_instBEqQKind_beq(uint8_t, uint8_t);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_zipIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ContribSource_once(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ContribSource_once___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_entry(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_entry___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_viewFor(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_viewFor___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_ClosureModule_loadedView(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_loadedView___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_ClosureModule_irView(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_irView___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_asksProvider(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_asksProvider___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_serves_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_serves_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_ClosureModule_serves(lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_serves___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_find_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_Closure_contains(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
LEAN_EXPORT const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1(lean_object*, lean_object*, uint64_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___redArg(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___redArg(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_covered(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_visited_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_visited_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_toolchain_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_toolchain_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_hasMain(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_hasMain___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "closure: "};
static const lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 65, .m_capacity = 65, .m_length = 64, .m_data = " loads with `import all`, and importArts names no .olean.private"};
static const lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_ToolchainTable_add___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_ToolchainTable_add___closed__0 = (const lean_object*)&l_Lake_Usage_ToolchainTable_add___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_ToolchainTable_add(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ToolchainTable_add_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ToolchainTable_add_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ToolchainTable_add___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "the importArts entry of "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = " names no origin (importArtsComplete is not set)"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "the toolchain's table has no "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "importArts names no "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = ", which the compile loads"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "closure: lost the visit of "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Usage_Closure_ofSetup___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Closure_ofSetup___closed__0;
static lean_once_cell_t l_Lake_Usage_Closure_ofSetup___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Closure_ofSetup___closed__1;
static const lean_array_object l_Lake_Usage_Closure_ofSetup___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_Closure_ofSetup___closed__2 = (const lean_object*)&l_Lake_Usage_Closure_ofSetup___closed__2_value;
static const lean_string_object l_Lake_Usage_Closure_ofSetup___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_Usage_Closure_ofSetup___closed__3 = (const lean_object*)&l_Lake_Usage_Closure_ofSetup___closed__3_value;
static const lean_array_object l_Lake_Usage_Closure_ofSetup___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_Closure_ofSetup___closed__4 = (const lean_object*)&l_Lake_Usage_Closure_ofSetup___closed__4_value;
static lean_once_cell_t l_Lake_Usage_Closure_ofSetup___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Closure_ofSetup___closed__5;
static const lean_string_object l_Lake_Usage_Closure_ofSetup___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lake_Usage_Closure_ofSetup___closed__6 = (const lean_object*)&l_Lake_Usage_Closure_ofSetup___closed__6_value;
static const lean_string_object l_Lake_Usage_Closure_ofSetup___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "inServer"};
static const lean_object* l_Lake_Usage_Closure_ofSetup___closed__7 = (const lean_object*)&l_Lake_Usage_Closure_ofSetup___closed__7_value;
static const lean_ctor_object l_Lake_Usage_Closure_ofSetup___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Usage_Closure_ofSetup___closed__6_value),LEAN_SCALAR_PTR_LITERAL(13, 84, 199, 228, 250, 36, 60, 178)}};
static const lean_ctor_object l_Lake_Usage_Closure_ofSetup___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_Closure_ofSetup___closed__8_value_aux_0),((lean_object*)&l_Lake_Usage_Closure_ofSetup___closed__7_value),LEAN_SCALAR_PTR_LITERAL(68, 240, 154, 175, 204, 241, 45, 132)}};
static const lean_object* l_Lake_Usage_Closure_ofSetup___closed__8 = (const lean_object*)&l_Lake_Usage_Closure_ofSetup___closed__8_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_ofSetup(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_ofSetup___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "no module "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " is not at "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = " has another record"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__2_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " has other files"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__3_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " is loaded otherwise"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__4_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " at "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__5 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__5_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ", not "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__6 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__6_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__7 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__7_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_differs_x3f_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_differs_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Closure_differs_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "another root"};
static const lean_object* l_Lake_Usage_Closure_differs_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_Closure_differs_x3f___closed__0_value;
static const lean_ctor_object l_Lake_Usage_Closure_differs_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_Closure_differs_x3f___closed__0_value)}};
static const lean_object* l_Lake_Usage_Closure_differs_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_Closure_differs_x3f___closed__1_value;
static const lean_string_object l_Lake_Usage_Closure_differs_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = " modules, not "};
static const lean_object* l_Lake_Usage_Closure_differs_x3f___closed__2 = (const lean_object*)&l_Lake_Usage_Closure_differs_x3f___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_differs_x3f(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3_spec__4_spec__5___redArg(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_2_) == 0)
{
return v_x_1_;
}
else
{
lean_object* v_key_3_; lean_object* v_value_4_; lean_object* v_tail_5_; lean_object* v___x_7_; uint8_t v_isShared_8_; uint8_t v_isSharedCheck_31_; 
v_key_3_ = lean_ctor_get(v_x_2_, 0);
v_value_4_ = lean_ctor_get(v_x_2_, 1);
v_tail_5_ = lean_ctor_get(v_x_2_, 2);
v_isSharedCheck_31_ = !lean_is_exclusive(v_x_2_);
if (v_isSharedCheck_31_ == 0)
{
v___x_7_ = v_x_2_;
v_isShared_8_ = v_isSharedCheck_31_;
goto v_resetjp_6_;
}
else
{
lean_inc(v_tail_5_);
lean_inc(v_value_4_);
lean_inc(v_key_3_);
lean_dec(v_x_2_);
v___x_7_ = lean_box(0);
v_isShared_8_ = v_isSharedCheck_31_;
goto v_resetjp_6_;
}
v_resetjp_6_:
{
lean_object* v___x_9_; uint64_t v___y_11_; 
v___x_9_ = lean_array_get_size(v_x_1_);
if (lean_obj_tag(v_key_3_) == 0)
{
uint64_t v___x_29_; 
v___x_29_ = 1723ULL;
v___y_11_ = v___x_29_;
goto v___jp_10_;
}
else
{
uint64_t v_hash_30_; 
v_hash_30_ = lean_ctor_get_uint64(v_key_3_, sizeof(void*)*2);
v___y_11_ = v_hash_30_;
goto v___jp_10_;
}
v___jp_10_:
{
uint64_t v___x_12_; uint64_t v___x_13_; uint64_t v_fold_14_; uint64_t v___x_15_; uint64_t v___x_16_; uint64_t v___x_17_; size_t v___x_18_; size_t v___x_19_; size_t v___x_20_; size_t v___x_21_; size_t v___x_22_; lean_object* v___x_23_; lean_object* v___x_25_; 
v___x_12_ = 32ULL;
v___x_13_ = lean_uint64_shift_right(v___y_11_, v___x_12_);
v_fold_14_ = lean_uint64_xor(v___y_11_, v___x_13_);
v___x_15_ = 16ULL;
v___x_16_ = lean_uint64_shift_right(v_fold_14_, v___x_15_);
v___x_17_ = lean_uint64_xor(v_fold_14_, v___x_16_);
v___x_18_ = lean_uint64_to_usize(v___x_17_);
v___x_19_ = lean_usize_of_nat(v___x_9_);
v___x_20_ = ((size_t)1ULL);
v___x_21_ = lean_usize_sub(v___x_19_, v___x_20_);
v___x_22_ = lean_usize_land(v___x_18_, v___x_21_);
v___x_23_ = lean_array_uget_borrowed(v_x_1_, v___x_22_);
lean_inc(v___x_23_);
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 2, v___x_23_);
v___x_25_ = v___x_7_;
goto v_reusejp_24_;
}
else
{
lean_object* v_reuseFailAlloc_28_; 
v_reuseFailAlloc_28_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_28_, 0, v_key_3_);
lean_ctor_set(v_reuseFailAlloc_28_, 1, v_value_4_);
lean_ctor_set(v_reuseFailAlloc_28_, 2, v___x_23_);
v___x_25_ = v_reuseFailAlloc_28_;
goto v_reusejp_24_;
}
v_reusejp_24_:
{
lean_object* v___x_26_; 
v___x_26_ = lean_array_uset(v_x_1_, v___x_22_, v___x_25_);
v_x_1_ = v___x_26_;
v_x_2_ = v_tail_5_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3_spec__4___redArg(lean_object* v_i_32_, lean_object* v_source_33_, lean_object* v_target_34_){
_start:
{
lean_object* v___x_35_; uint8_t v___x_36_; 
v___x_35_ = lean_array_get_size(v_source_33_);
v___x_36_ = lean_nat_dec_lt(v_i_32_, v___x_35_);
if (v___x_36_ == 0)
{
lean_dec_ref(v_source_33_);
lean_dec(v_i_32_);
return v_target_34_;
}
else
{
lean_object* v_es_37_; lean_object* v___x_38_; lean_object* v_source_39_; lean_object* v_target_40_; lean_object* v___x_41_; lean_object* v___x_42_; 
v_es_37_ = lean_array_fget(v_source_33_, v_i_32_);
v___x_38_ = lean_box(0);
v_source_39_ = lean_array_fset(v_source_33_, v_i_32_, v___x_38_);
v_target_40_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3_spec__4_spec__5___redArg(v_target_34_, v_es_37_);
v___x_41_ = lean_unsigned_to_nat(1u);
v___x_42_ = lean_nat_add(v_i_32_, v___x_41_);
lean_dec(v_i_32_);
v_i_32_ = v___x_42_;
v_source_33_ = v_source_39_;
v_target_34_ = v_target_40_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3___redArg(lean_object* v_data_44_){
_start:
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v_nbuckets_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_45_ = lean_array_get_size(v_data_44_);
v___x_46_ = lean_unsigned_to_nat(2u);
v_nbuckets_47_ = lean_nat_mul(v___x_45_, v___x_46_);
v___x_48_ = lean_unsigned_to_nat(0u);
v___x_49_ = lean_box(0);
v___x_50_ = lean_mk_array(v_nbuckets_47_, v___x_49_);
v___x_51_ = lean_array_propagate_mark(v_data_44_, v___x_50_);
v___x_52_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3_spec__4___redArg(v___x_48_, v_data_44_, v___x_51_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__4___redArg(lean_object* v_a_53_, lean_object* v_b_54_, lean_object* v_x_55_){
_start:
{
if (lean_obj_tag(v_x_55_) == 0)
{
lean_dec(v_b_54_);
lean_dec(v_a_53_);
return v_x_55_;
}
else
{
lean_object* v_key_56_; lean_object* v_value_57_; lean_object* v_tail_58_; lean_object* v___x_60_; uint8_t v_isShared_61_; uint8_t v_isSharedCheck_70_; 
v_key_56_ = lean_ctor_get(v_x_55_, 0);
v_value_57_ = lean_ctor_get(v_x_55_, 1);
v_tail_58_ = lean_ctor_get(v_x_55_, 2);
v_isSharedCheck_70_ = !lean_is_exclusive(v_x_55_);
if (v_isSharedCheck_70_ == 0)
{
v___x_60_ = v_x_55_;
v_isShared_61_ = v_isSharedCheck_70_;
goto v_resetjp_59_;
}
else
{
lean_inc(v_tail_58_);
lean_inc(v_value_57_);
lean_inc(v_key_56_);
lean_dec(v_x_55_);
v___x_60_ = lean_box(0);
v_isShared_61_ = v_isSharedCheck_70_;
goto v_resetjp_59_;
}
v_resetjp_59_:
{
uint8_t v___x_62_; 
v___x_62_ = lean_name_eq(v_key_56_, v_a_53_);
if (v___x_62_ == 0)
{
lean_object* v___x_63_; lean_object* v___x_65_; 
v___x_63_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__4___redArg(v_a_53_, v_b_54_, v_tail_58_);
if (v_isShared_61_ == 0)
{
lean_ctor_set(v___x_60_, 2, v___x_63_);
v___x_65_ = v___x_60_;
goto v_reusejp_64_;
}
else
{
lean_object* v_reuseFailAlloc_66_; 
v_reuseFailAlloc_66_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_66_, 0, v_key_56_);
lean_ctor_set(v_reuseFailAlloc_66_, 1, v_value_57_);
lean_ctor_set(v_reuseFailAlloc_66_, 2, v___x_63_);
v___x_65_ = v_reuseFailAlloc_66_;
goto v_reusejp_64_;
}
v_reusejp_64_:
{
return v___x_65_;
}
}
else
{
lean_object* v___x_68_; 
lean_dec(v_value_57_);
lean_dec(v_key_56_);
if (v_isShared_61_ == 0)
{
lean_ctor_set(v___x_60_, 1, v_b_54_);
lean_ctor_set(v___x_60_, 0, v_a_53_);
v___x_68_ = v___x_60_;
goto v_reusejp_67_;
}
else
{
lean_object* v_reuseFailAlloc_69_; 
v_reuseFailAlloc_69_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_69_, 0, v_a_53_);
lean_ctor_set(v_reuseFailAlloc_69_, 1, v_b_54_);
lean_ctor_set(v_reuseFailAlloc_69_, 2, v_tail_58_);
v___x_68_ = v_reuseFailAlloc_69_;
goto v_reusejp_67_;
}
v_reusejp_67_:
{
return v___x_68_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2___redArg(lean_object* v_a_71_, lean_object* v_x_72_){
_start:
{
if (lean_obj_tag(v_x_72_) == 0)
{
uint8_t v___x_73_; 
v___x_73_ = 0;
return v___x_73_;
}
else
{
lean_object* v_key_74_; lean_object* v_tail_75_; uint8_t v___x_76_; 
v_key_74_ = lean_ctor_get(v_x_72_, 0);
v_tail_75_ = lean_ctor_get(v_x_72_, 2);
v___x_76_ = lean_name_eq(v_key_74_, v_a_71_);
if (v___x_76_ == 0)
{
v_x_72_ = v_tail_75_;
goto _start;
}
else
{
return v___x_76_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2___redArg___boxed(lean_object* v_a_78_, lean_object* v_x_79_){
_start:
{
uint8_t v_res_80_; lean_object* v_r_81_; 
v_res_80_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2___redArg(v_a_78_, v_x_79_);
lean_dec(v_x_79_);
lean_dec(v_a_78_);
v_r_81_ = lean_box(v_res_80_);
return v_r_81_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1___redArg(lean_object* v_m_82_, lean_object* v_a_83_, lean_object* v_b_84_){
_start:
{
lean_object* v_size_85_; lean_object* v_buckets_86_; lean_object* v___x_88_; uint8_t v_isShared_89_; uint8_t v_isSharedCheck_132_; 
v_size_85_ = lean_ctor_get(v_m_82_, 0);
v_buckets_86_ = lean_ctor_get(v_m_82_, 1);
v_isSharedCheck_132_ = !lean_is_exclusive(v_m_82_);
if (v_isSharedCheck_132_ == 0)
{
v___x_88_ = v_m_82_;
v_isShared_89_ = v_isSharedCheck_132_;
goto v_resetjp_87_;
}
else
{
lean_inc(v_buckets_86_);
lean_inc(v_size_85_);
lean_dec(v_m_82_);
v___x_88_ = lean_box(0);
v_isShared_89_ = v_isSharedCheck_132_;
goto v_resetjp_87_;
}
v_resetjp_87_:
{
lean_object* v___x_90_; uint64_t v___y_92_; 
v___x_90_ = lean_array_get_size(v_buckets_86_);
if (lean_obj_tag(v_a_83_) == 0)
{
uint64_t v___x_130_; 
v___x_130_ = 1723ULL;
v___y_92_ = v___x_130_;
goto v___jp_91_;
}
else
{
uint64_t v_hash_131_; 
v_hash_131_ = lean_ctor_get_uint64(v_a_83_, sizeof(void*)*2);
v___y_92_ = v_hash_131_;
goto v___jp_91_;
}
v___jp_91_:
{
uint64_t v___x_93_; uint64_t v___x_94_; uint64_t v_fold_95_; uint64_t v___x_96_; uint64_t v___x_97_; uint64_t v___x_98_; size_t v___x_99_; size_t v___x_100_; size_t v___x_101_; size_t v___x_102_; size_t v___x_103_; lean_object* v_bkt_104_; uint8_t v___x_105_; 
v___x_93_ = 32ULL;
v___x_94_ = lean_uint64_shift_right(v___y_92_, v___x_93_);
v_fold_95_ = lean_uint64_xor(v___y_92_, v___x_94_);
v___x_96_ = 16ULL;
v___x_97_ = lean_uint64_shift_right(v_fold_95_, v___x_96_);
v___x_98_ = lean_uint64_xor(v_fold_95_, v___x_97_);
v___x_99_ = lean_uint64_to_usize(v___x_98_);
v___x_100_ = lean_usize_of_nat(v___x_90_);
v___x_101_ = ((size_t)1ULL);
v___x_102_ = lean_usize_sub(v___x_100_, v___x_101_);
v___x_103_ = lean_usize_land(v___x_99_, v___x_102_);
v_bkt_104_ = lean_array_uget_borrowed(v_buckets_86_, v___x_103_);
v___x_105_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2___redArg(v_a_83_, v_bkt_104_);
if (v___x_105_ == 0)
{
lean_object* v___x_106_; lean_object* v_size_x27_107_; lean_object* v___x_108_; lean_object* v_buckets_x27_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; uint8_t v___x_115_; 
v___x_106_ = lean_unsigned_to_nat(1u);
v_size_x27_107_ = lean_nat_add(v_size_85_, v___x_106_);
lean_dec(v_size_85_);
lean_inc(v_bkt_104_);
v___x_108_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_108_, 0, v_a_83_);
lean_ctor_set(v___x_108_, 1, v_b_84_);
lean_ctor_set(v___x_108_, 2, v_bkt_104_);
v_buckets_x27_109_ = lean_array_uset(v_buckets_86_, v___x_103_, v___x_108_);
v___x_110_ = lean_unsigned_to_nat(4u);
v___x_111_ = lean_nat_mul(v_size_x27_107_, v___x_110_);
v___x_112_ = lean_unsigned_to_nat(3u);
v___x_113_ = lean_nat_div(v___x_111_, v___x_112_);
lean_dec(v___x_111_);
v___x_114_ = lean_array_get_size(v_buckets_x27_109_);
v___x_115_ = lean_nat_dec_le(v___x_113_, v___x_114_);
lean_dec(v___x_113_);
if (v___x_115_ == 0)
{
lean_object* v_val_116_; lean_object* v___x_118_; 
v_val_116_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3___redArg(v_buckets_x27_109_);
if (v_isShared_89_ == 0)
{
lean_ctor_set(v___x_88_, 1, v_val_116_);
lean_ctor_set(v___x_88_, 0, v_size_x27_107_);
v___x_118_ = v___x_88_;
goto v_reusejp_117_;
}
else
{
lean_object* v_reuseFailAlloc_119_; 
v_reuseFailAlloc_119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_119_, 0, v_size_x27_107_);
lean_ctor_set(v_reuseFailAlloc_119_, 1, v_val_116_);
v___x_118_ = v_reuseFailAlloc_119_;
goto v_reusejp_117_;
}
v_reusejp_117_:
{
return v___x_118_;
}
}
else
{
lean_object* v___x_121_; 
if (v_isShared_89_ == 0)
{
lean_ctor_set(v___x_88_, 1, v_buckets_x27_109_);
lean_ctor_set(v___x_88_, 0, v_size_x27_107_);
v___x_121_ = v___x_88_;
goto v_reusejp_120_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v_size_x27_107_);
lean_ctor_set(v_reuseFailAlloc_122_, 1, v_buckets_x27_109_);
v___x_121_ = v_reuseFailAlloc_122_;
goto v_reusejp_120_;
}
v_reusejp_120_:
{
return v___x_121_;
}
}
}
else
{
lean_object* v___x_123_; lean_object* v_buckets_x27_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_128_; 
lean_inc(v_bkt_104_);
v___x_123_ = lean_box(0);
v_buckets_x27_124_ = lean_array_uset(v_buckets_86_, v___x_103_, v___x_123_);
v___x_125_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__4___redArg(v_a_83_, v_b_84_, v_bkt_104_);
v___x_126_ = lean_array_uset(v_buckets_x27_124_, v___x_103_, v___x_125_);
if (v_isShared_89_ == 0)
{
lean_ctor_set(v___x_88_, 1, v___x_126_);
v___x_128_ = v___x_88_;
goto v_reusejp_127_;
}
else
{
lean_object* v_reuseFailAlloc_129_; 
v_reuseFailAlloc_129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_129_, 0, v_size_85_);
lean_ctor_set(v_reuseFailAlloc_129_, 1, v___x_126_);
v___x_128_ = v_reuseFailAlloc_129_;
goto v_reusejp_127_;
}
v_reusejp_127_:
{
return v___x_128_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0_spec__0___redArg(lean_object* v_a_133_, lean_object* v_x_134_){
_start:
{
if (lean_obj_tag(v_x_134_) == 0)
{
lean_object* v___x_135_; 
v___x_135_ = lean_box(0);
return v___x_135_;
}
else
{
lean_object* v_key_136_; lean_object* v_value_137_; lean_object* v_tail_138_; uint8_t v___x_139_; 
v_key_136_ = lean_ctor_get(v_x_134_, 0);
v_value_137_ = lean_ctor_get(v_x_134_, 1);
v_tail_138_ = lean_ctor_get(v_x_134_, 2);
v___x_139_ = lean_name_eq(v_key_136_, v_a_133_);
if (v___x_139_ == 0)
{
v_x_134_ = v_tail_138_;
goto _start;
}
else
{
lean_object* v___x_141_; 
lean_inc(v_value_137_);
v___x_141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_141_, 0, v_value_137_);
return v___x_141_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0_spec__0___redArg___boxed(lean_object* v_a_142_, lean_object* v_x_143_){
_start:
{
lean_object* v_res_144_; 
v_res_144_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0_spec__0___redArg(v_a_142_, v_x_143_);
lean_dec(v_x_143_);
lean_dec(v_a_142_);
return v_res_144_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(lean_object* v_m_145_, lean_object* v_a_146_){
_start:
{
lean_object* v_buckets_147_; lean_object* v___x_148_; uint64_t v___y_150_; 
v_buckets_147_ = lean_ctor_get(v_m_145_, 1);
v___x_148_ = lean_array_get_size(v_buckets_147_);
if (lean_obj_tag(v_a_146_) == 0)
{
uint64_t v___x_164_; 
v___x_164_ = 1723ULL;
v___y_150_ = v___x_164_;
goto v___jp_149_;
}
else
{
uint64_t v_hash_165_; 
v_hash_165_ = lean_ctor_get_uint64(v_a_146_, sizeof(void*)*2);
v___y_150_ = v_hash_165_;
goto v___jp_149_;
}
v___jp_149_:
{
uint64_t v___x_151_; uint64_t v___x_152_; uint64_t v_fold_153_; uint64_t v___x_154_; uint64_t v___x_155_; uint64_t v___x_156_; size_t v___x_157_; size_t v___x_158_; size_t v___x_159_; size_t v___x_160_; size_t v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_151_ = 32ULL;
v___x_152_ = lean_uint64_shift_right(v___y_150_, v___x_151_);
v_fold_153_ = lean_uint64_xor(v___y_150_, v___x_152_);
v___x_154_ = 16ULL;
v___x_155_ = lean_uint64_shift_right(v_fold_153_, v___x_154_);
v___x_156_ = lean_uint64_xor(v_fold_153_, v___x_155_);
v___x_157_ = lean_uint64_to_usize(v___x_156_);
v___x_158_ = lean_usize_of_nat(v___x_148_);
v___x_159_ = ((size_t)1ULL);
v___x_160_ = lean_usize_sub(v___x_158_, v___x_159_);
v___x_161_ = lean_usize_land(v___x_157_, v___x_160_);
v___x_162_ = lean_array_uget_borrowed(v_buckets_147_, v___x_161_);
v___x_163_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0_spec__0___redArg(v_a_146_, v___x_162_);
return v___x_163_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg___boxed(lean_object* v_m_166_, lean_object* v_a_167_){
_start:
{
lean_object* v_res_168_; 
v_res_168_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_m_166_, v_a_167_);
lean_dec(v_a_167_);
lean_dec_ref(v_m_166_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ContribSource_once(lean_object* v_source_169_, lean_object* v_seen_170_, lean_object* v_m_171_){
_start:
{
lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_173_ = lean_st_ref_get(v_seen_170_);
v___x_174_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v___x_173_, v_m_171_);
lean_dec(v___x_173_);
if (lean_obj_tag(v___x_174_) == 1)
{
lean_object* v_val_175_; lean_object* v___x_177_; uint8_t v_isShared_178_; uint8_t v_isSharedCheck_182_; 
lean_dec(v_m_171_);
lean_dec_ref(v_source_169_);
v_val_175_ = lean_ctor_get(v___x_174_, 0);
v_isSharedCheck_182_ = !lean_is_exclusive(v___x_174_);
if (v_isSharedCheck_182_ == 0)
{
v___x_177_ = v___x_174_;
v_isShared_178_ = v_isSharedCheck_182_;
goto v_resetjp_176_;
}
else
{
lean_inc(v_val_175_);
lean_dec(v___x_174_);
v___x_177_ = lean_box(0);
v_isShared_178_ = v_isSharedCheck_182_;
goto v_resetjp_176_;
}
v_resetjp_176_:
{
lean_object* v___x_180_; 
if (v_isShared_178_ == 0)
{
lean_ctor_set_tag(v___x_177_, 0);
v___x_180_ = v___x_177_;
goto v_reusejp_179_;
}
else
{
lean_object* v_reuseFailAlloc_181_; 
v_reuseFailAlloc_181_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_181_, 0, v_val_175_);
v___x_180_ = v_reuseFailAlloc_181_;
goto v_reusejp_179_;
}
v_reusejp_179_:
{
return v___x_180_;
}
}
}
else
{
lean_object* v___x_183_; 
lean_dec(v___x_174_);
lean_inc(v_m_171_);
v___x_183_ = lean_apply_2(v_source_169_, v_m_171_, lean_box(0));
if (lean_obj_tag(v___x_183_) == 0)
{
lean_object* v_a_184_; lean_object* v___x_186_; uint8_t v_isShared_187_; uint8_t v_isSharedCheck_194_; 
v_a_184_ = lean_ctor_get(v___x_183_, 0);
v_isSharedCheck_194_ = !lean_is_exclusive(v___x_183_);
if (v_isSharedCheck_194_ == 0)
{
v___x_186_ = v___x_183_;
v_isShared_187_ = v_isSharedCheck_194_;
goto v_resetjp_185_;
}
else
{
lean_inc(v_a_184_);
lean_dec(v___x_183_);
v___x_186_ = lean_box(0);
v_isShared_187_ = v_isSharedCheck_194_;
goto v_resetjp_185_;
}
v_resetjp_185_:
{
lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_192_; 
v___x_188_ = lean_st_ref_take(v_seen_170_);
lean_inc(v_a_184_);
v___x_189_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1___redArg(v___x_188_, v_m_171_, v_a_184_);
v___x_190_ = lean_st_ref_put(v_seen_170_, v___x_189_);
if (v_isShared_187_ == 0)
{
v___x_192_ = v___x_186_;
goto v_reusejp_191_;
}
else
{
lean_object* v_reuseFailAlloc_193_; 
v_reuseFailAlloc_193_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_193_, 0, v_a_184_);
v___x_192_ = v_reuseFailAlloc_193_;
goto v_reusejp_191_;
}
v_reusejp_191_:
{
return v___x_192_;
}
}
}
else
{
lean_dec(v_m_171_);
return v___x_183_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ContribSource_once___boxed(lean_object* v_source_195_, lean_object* v_seen_196_, lean_object* v_m_197_, lean_object* v_a_198_){
_start:
{
lean_object* v_res_199_; 
v_res_199_ = l_Lake_Usage_ContribSource_once(v_source_195_, v_seen_196_, v_m_197_);
lean_dec(v_seen_196_);
return v_res_199_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0(lean_object* v_00_u03b2_200_, lean_object* v_m_201_, lean_object* v_a_202_){
_start:
{
lean_object* v___x_203_; 
v___x_203_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_m_201_, v_a_202_);
return v___x_203_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___boxed(lean_object* v_00_u03b2_204_, lean_object* v_m_205_, lean_object* v_a_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0(v_00_u03b2_204_, v_m_205_, v_a_206_);
lean_dec(v_a_206_);
lean_dec_ref(v_m_205_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1(lean_object* v_00_u03b2_208_, lean_object* v_m_209_, lean_object* v_a_210_, lean_object* v_b_211_){
_start:
{
lean_object* v___x_212_; 
v___x_212_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1___redArg(v_m_209_, v_a_210_, v_b_211_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0_spec__0(lean_object* v_00_u03b2_213_, lean_object* v_a_214_, lean_object* v_x_215_){
_start:
{
lean_object* v___x_216_; 
v___x_216_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0_spec__0___redArg(v_a_214_, v_x_215_);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0_spec__0___boxed(lean_object* v_00_u03b2_217_, lean_object* v_a_218_, lean_object* v_x_219_){
_start:
{
lean_object* v_res_220_; 
v_res_220_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0_spec__0(v_00_u03b2_217_, v_a_218_, v_x_219_);
lean_dec(v_x_219_);
lean_dec(v_a_218_);
return v_res_220_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2(lean_object* v_00_u03b2_221_, lean_object* v_a_222_, lean_object* v_x_223_){
_start:
{
uint8_t v___x_224_; 
v___x_224_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2___redArg(v_a_222_, v_x_223_);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2___boxed(lean_object* v_00_u03b2_225_, lean_object* v_a_226_, lean_object* v_x_227_){
_start:
{
uint8_t v_res_228_; lean_object* v_r_229_; 
v_res_228_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2(v_00_u03b2_225_, v_a_226_, v_x_227_);
lean_dec(v_x_227_);
lean_dec(v_a_226_);
v_r_229_ = lean_box(v_res_228_);
return v_r_229_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3(lean_object* v_00_u03b2_230_, lean_object* v_data_231_){
_start:
{
lean_object* v___x_232_; 
v___x_232_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3___redArg(v_data_231_);
return v___x_232_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__4(lean_object* v_00_u03b2_233_, lean_object* v_a_234_, lean_object* v_b_235_, lean_object* v_x_236_){
_start:
{
lean_object* v___x_237_; 
v___x_237_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__4___redArg(v_a_234_, v_b_235_, v_x_236_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_238_, lean_object* v_i_239_, lean_object* v_source_240_, lean_object* v_target_241_){
_start:
{
lean_object* v___x_242_; 
v___x_242_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3_spec__4___redArg(v_i_239_, v_source_240_, v_target_241_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3_spec__4_spec__5(lean_object* v_00_u03b2_243_, lean_object* v_x_244_, lean_object* v_x_245_){
_start:
{
lean_object* v___x_246_; 
v___x_246_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__3_spec__4_spec__5___redArg(v_x_244_, v_x_245_);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_entry(lean_object* v_cm_247_){
_start:
{
lean_object* v_loaded_248_; lean_object* v_head_249_; lean_object* v_toContribHeader_250_; lean_object* v_name_251_; uint8_t v_importAll_252_; uint8_t v_isExported_253_; uint8_t v_isMeta_254_; uint8_t v_irPhases_255_; uint8_t v_hasData_256_; uint8_t v_hasIR_257_; uint8_t v_isModule_258_; lean_object* v___x_259_; 
v_loaded_248_ = lean_ctor_get(v_cm_247_, 2);
v_head_249_ = lean_ctor_get(v_loaded_248_, 0);
v_toContribHeader_250_ = lean_ctor_get(v_head_249_, 0);
v_name_251_ = lean_ctor_get(v_cm_247_, 0);
v_importAll_252_ = lean_ctor_get_uint8(v_cm_247_, sizeof(void*)*4);
v_isExported_253_ = lean_ctor_get_uint8(v_cm_247_, sizeof(void*)*4 + 1);
v_isMeta_254_ = lean_ctor_get_uint8(v_cm_247_, sizeof(void*)*4 + 2);
v_irPhases_255_ = lean_ctor_get_uint8(v_cm_247_, sizeof(void*)*4 + 3);
v_hasData_256_ = lean_ctor_get_uint8(v_cm_247_, sizeof(void*)*4 + 4);
v_hasIR_257_ = lean_ctor_get_uint8(v_cm_247_, sizeof(void*)*4 + 5);
v_isModule_258_ = lean_ctor_get_uint8(v_toContribHeader_250_, sizeof(void*)*6 + 1);
lean_inc(v_name_251_);
v___x_259_ = lean_alloc_ctor(0, 1, 7);
lean_ctor_set(v___x_259_, 0, v_name_251_);
lean_ctor_set_uint8(v___x_259_, sizeof(void*)*1, v_importAll_252_);
lean_ctor_set_uint8(v___x_259_, sizeof(void*)*1 + 1, v_isExported_253_);
lean_ctor_set_uint8(v___x_259_, sizeof(void*)*1 + 2, v_isMeta_254_);
lean_ctor_set_uint8(v___x_259_, sizeof(void*)*1 + 3, v_irPhases_255_);
lean_ctor_set_uint8(v___x_259_, sizeof(void*)*1 + 4, v_hasData_256_);
lean_ctor_set_uint8(v___x_259_, sizeof(void*)*1 + 5, v_hasIR_257_);
lean_ctor_set_uint8(v___x_259_, sizeof(void*)*1 + 6, v_isModule_258_);
return v___x_259_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_entry___boxed(lean_object* v_cm_260_){
_start:
{
lean_object* v_res_261_; 
v_res_261_ = l_Lake_Usage_ClosureModule_entry(v_cm_260_);
lean_dec_ref(v_cm_260_);
return v_res_261_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_viewFor(lean_object* v_cm_262_, uint8_t v_s_263_){
_start:
{
lean_object* v_loaded_264_; lean_object* v_head_265_; lean_object* v_toContribHeader_266_; uint8_t v_isModule_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v_loaded_264_ = lean_ctor_get(v_cm_262_, 2);
v_head_265_ = lean_ctor_get(v_loaded_264_, 0);
v_toContribHeader_266_ = lean_ctor_get(v_head_265_, 0);
v_isModule_267_ = lean_ctor_get_uint8(v_toContribHeader_266_, sizeof(void*)*6 + 1);
v___x_268_ = l_Lake_Usage_ClosureModule_entry(v_cm_262_);
v___x_269_ = l_Lean_ModuleUsage_Selector_view_x3f(v_s_263_, v_isModule_267_, v___x_268_);
lean_dec_ref(v___x_268_);
return v___x_269_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_viewFor___boxed(lean_object* v_cm_270_, lean_object* v_s_271_){
_start:
{
uint8_t v_s_boxed_272_; lean_object* v_res_273_; 
v_s_boxed_272_ = lean_unbox(v_s_271_);
v_res_273_ = l_Lake_Usage_ClosureModule_viewFor(v_cm_270_, v_s_boxed_272_);
lean_dec_ref(v_cm_270_);
return v_res_273_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_ClosureModule_loadedView(lean_object* v_cm_274_){
_start:
{
uint8_t v___x_275_; lean_object* v___x_276_; 
v___x_275_ = 4;
v___x_276_ = l_Lake_Usage_ClosureModule_viewFor(v_cm_274_, v___x_275_);
if (lean_obj_tag(v___x_276_) == 0)
{
uint8_t v___x_277_; 
v___x_277_ = 3;
return v___x_277_;
}
else
{
lean_object* v_val_278_; uint8_t v___x_279_; 
v_val_278_ = lean_ctor_get(v___x_276_, 0);
lean_inc(v_val_278_);
lean_dec_ref_known(v___x_276_, 1);
v___x_279_ = lean_unbox(v_val_278_);
lean_dec(v_val_278_);
return v___x_279_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_loadedView___boxed(lean_object* v_cm_280_){
_start:
{
uint8_t v_res_281_; lean_object* v_r_282_; 
v_res_281_ = l_Lake_Usage_ClosureModule_loadedView(v_cm_280_);
lean_dec_ref(v_cm_280_);
v_r_282_ = lean_box(v_res_281_);
return v_r_282_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_ClosureModule_irView(lean_object* v_cm_283_){
_start:
{
uint8_t v___x_284_; lean_object* v___x_285_; 
v___x_284_ = 5;
v___x_285_ = l_Lake_Usage_ClosureModule_viewFor(v_cm_283_, v___x_284_);
if (lean_obj_tag(v___x_285_) == 0)
{
uint8_t v___x_286_; 
v___x_286_ = l_Lake_Usage_ClosureModule_loadedView(v_cm_283_);
return v___x_286_;
}
else
{
lean_object* v_val_287_; uint8_t v___x_288_; 
v_val_287_ = lean_ctor_get(v___x_285_, 0);
lean_inc(v_val_287_);
lean_dec_ref_known(v___x_285_, 1);
v___x_288_ = lean_unbox(v_val_287_);
lean_dec(v_val_287_);
return v___x_288_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_irView___boxed(lean_object* v_cm_289_){
_start:
{
uint8_t v_res_290_; lean_object* v_r_291_; 
v_res_290_ = l_Lake_Usage_ClosureModule_irView(v_cm_289_);
lean_dec_ref(v_cm_289_);
v_r_291_ = lean_box(v_res_290_);
return v_r_291_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_asksProvider(uint8_t v_k_292_, uint8_t v_s_293_){
_start:
{
uint8_t v___x_294_; uint8_t v___x_295_; 
v___x_294_ = 3;
v___x_295_ = l_Lean_ModuleUsage_instBEqSelector_beq(v_s_293_, v___x_294_);
if (v___x_295_ == 0)
{
return v___x_295_;
}
else
{
uint8_t v___x_296_; uint8_t v___x_297_; 
v___x_296_ = 1;
v___x_297_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_k_292_, v___x_296_);
if (v___x_297_ == 0)
{
uint8_t v___x_298_; uint8_t v___x_299_; 
v___x_298_ = 13;
v___x_299_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_k_292_, v___x_298_);
return v___x_299_;
}
else
{
return v___x_297_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_asksProvider___boxed(lean_object* v_k_300_, lean_object* v_s_301_){
_start:
{
uint8_t v_k_boxed_302_; uint8_t v_s_boxed_303_; uint8_t v_res_304_; lean_object* v_r_305_; 
v_k_boxed_302_ = lean_unbox(v_k_300_);
v_s_boxed_303_ = lean_unbox(v_s_301_);
v_res_304_ = l_Lake_Usage_asksProvider(v_k_boxed_302_, v_s_boxed_303_);
v_r_305_ = lean_box(v_res_304_);
return v_r_305_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_serves_spec__0(lean_object* v_x_306_, lean_object* v_x_307_){
_start:
{
if (lean_obj_tag(v_x_306_) == 0)
{
if (lean_obj_tag(v_x_307_) == 0)
{
uint8_t v___x_308_; 
v___x_308_ = 1;
return v___x_308_;
}
else
{
uint8_t v___x_309_; 
v___x_309_ = 0;
return v___x_309_;
}
}
else
{
if (lean_obj_tag(v_x_307_) == 0)
{
uint8_t v___x_310_; 
v___x_310_ = 0;
return v___x_310_;
}
else
{
lean_object* v_val_311_; lean_object* v_val_312_; uint8_t v___x_313_; uint8_t v___x_314_; uint8_t v___x_315_; 
v_val_311_ = lean_ctor_get(v_x_306_, 0);
v_val_312_ = lean_ctor_get(v_x_307_, 0);
v___x_313_ = lean_unbox(v_val_311_);
v___x_314_ = lean_unbox(v_val_312_);
v___x_315_ = l_Lean_ModuleUsage_instBEqView_beq(v___x_313_, v___x_314_);
return v___x_315_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_serves_spec__0___boxed(lean_object* v_x_316_, lean_object* v_x_317_){
_start:
{
uint8_t v_res_318_; lean_object* v_r_319_; 
v_res_318_ = l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_serves_spec__0(v_x_316_, v_x_317_);
lean_dec(v_x_317_);
lean_dec(v_x_316_);
v_r_319_ = lean_box(v_res_318_);
return v_r_319_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_ClosureModule_serves(lean_object* v_cm_320_, uint8_t v_k_321_, uint8_t v_s_322_, uint8_t v_v_323_){
_start:
{
lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; uint8_t v___x_327_; 
v___x_324_ = l_Lake_Usage_ClosureModule_viewFor(v_cm_320_, v_s_322_);
v___x_325_ = lean_box(v_v_323_);
v___x_326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_326_, 0, v___x_325_);
v___x_327_ = l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_serves_spec__0(v___x_324_, v___x_326_);
lean_dec_ref_known(v___x_326_, 1);
lean_dec(v___x_324_);
if (v___x_327_ == 0)
{
uint8_t v___x_328_; 
v___x_328_ = l_Lake_Usage_asksProvider(v_k_321_, v_s_322_);
if (v___x_328_ == 0)
{
return v___x_328_;
}
else
{
uint8_t v___x_329_; uint8_t v___x_330_; 
v___x_329_ = l_Lake_Usage_ClosureModule_irView(v_cm_320_);
v___x_330_ = l_Lean_ModuleUsage_instBEqView_beq(v_v_323_, v___x_329_);
return v___x_330_;
}
}
else
{
return v___x_327_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_serves___boxed(lean_object* v_cm_331_, lean_object* v_k_332_, lean_object* v_s_333_, lean_object* v_v_334_){
_start:
{
uint8_t v_k_boxed_335_; uint8_t v_s_boxed_336_; uint8_t v_v_boxed_337_; uint8_t v_res_338_; lean_object* v_r_339_; 
v_k_boxed_335_ = lean_unbox(v_k_332_);
v_s_boxed_336_ = lean_unbox(v_s_333_);
v_v_boxed_337_ = lean_unbox(v_v_334_);
v_res_338_ = l_Lake_Usage_ClosureModule_serves(v_cm_331_, v_k_boxed_335_, v_s_boxed_336_, v_v_boxed_337_);
lean_dec_ref(v_cm_331_);
v_r_339_ = lean_box(v_res_338_);
return v_r_339_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_find_x3f(lean_object* v_c_340_, lean_object* v_m_341_){
_start:
{
lean_object* v_modules_342_; lean_object* v_position_343_; lean_object* v___x_344_; 
v_modules_342_ = lean_ctor_get(v_c_340_, 1);
v_position_343_ = lean_ctor_get(v_c_340_, 2);
v___x_344_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_position_343_, v_m_341_);
if (lean_obj_tag(v___x_344_) == 0)
{
lean_object* v___x_345_; 
v___x_345_ = lean_box(0);
return v___x_345_;
}
else
{
lean_object* v_val_346_; lean_object* v___x_348_; uint8_t v_isShared_349_; uint8_t v_isSharedCheck_357_; 
v_val_346_ = lean_ctor_get(v___x_344_, 0);
v_isSharedCheck_357_ = !lean_is_exclusive(v___x_344_);
if (v_isSharedCheck_357_ == 0)
{
v___x_348_ = v___x_344_;
v_isShared_349_ = v_isSharedCheck_357_;
goto v_resetjp_347_;
}
else
{
lean_inc(v_val_346_);
lean_dec(v___x_344_);
v___x_348_ = lean_box(0);
v_isShared_349_ = v_isSharedCheck_357_;
goto v_resetjp_347_;
}
v_resetjp_347_:
{
lean_object* v___x_350_; uint8_t v___x_351_; 
v___x_350_ = lean_array_get_size(v_modules_342_);
v___x_351_ = lean_nat_dec_lt(v_val_346_, v___x_350_);
if (v___x_351_ == 0)
{
lean_object* v___x_352_; 
lean_del_object(v___x_348_);
lean_dec(v_val_346_);
v___x_352_ = lean_box(0);
return v___x_352_;
}
else
{
lean_object* v___x_353_; lean_object* v___x_355_; 
v___x_353_ = lean_array_fget_borrowed(v_modules_342_, v_val_346_);
lean_dec(v_val_346_);
lean_inc(v___x_353_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 0, v___x_353_);
v___x_355_ = v___x_348_;
goto v_reusejp_354_;
}
else
{
lean_object* v_reuseFailAlloc_356_; 
v_reuseFailAlloc_356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_356_, 0, v___x_353_);
v___x_355_ = v_reuseFailAlloc_356_;
goto v_reusejp_354_;
}
v_reusejp_354_:
{
return v___x_355_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_find_x3f___boxed(lean_object* v_c_358_, lean_object* v_m_359_){
_start:
{
lean_object* v_res_360_; 
v_res_360_ = l_Lake_Usage_Closure_find_x3f(v_c_358_, v_m_359_);
lean_dec(v_m_359_);
lean_dec_ref(v_c_358_);
return v_res_360_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___redArg(lean_object* v_m_361_, lean_object* v_a_362_){
_start:
{
lean_object* v_buckets_363_; lean_object* v___x_364_; uint64_t v___y_366_; 
v_buckets_363_ = lean_ctor_get(v_m_361_, 1);
v___x_364_ = lean_array_get_size(v_buckets_363_);
if (lean_obj_tag(v_a_362_) == 0)
{
uint64_t v___x_380_; 
v___x_380_ = 1723ULL;
v___y_366_ = v___x_380_;
goto v___jp_365_;
}
else
{
uint64_t v_hash_381_; 
v_hash_381_ = lean_ctor_get_uint64(v_a_362_, sizeof(void*)*2);
v___y_366_ = v_hash_381_;
goto v___jp_365_;
}
v___jp_365_:
{
uint64_t v___x_367_; uint64_t v___x_368_; uint64_t v_fold_369_; uint64_t v___x_370_; uint64_t v___x_371_; uint64_t v___x_372_; size_t v___x_373_; size_t v___x_374_; size_t v___x_375_; size_t v___x_376_; size_t v___x_377_; lean_object* v___x_378_; uint8_t v___x_379_; 
v___x_367_ = 32ULL;
v___x_368_ = lean_uint64_shift_right(v___y_366_, v___x_367_);
v_fold_369_ = lean_uint64_xor(v___y_366_, v___x_368_);
v___x_370_ = 16ULL;
v___x_371_ = lean_uint64_shift_right(v_fold_369_, v___x_370_);
v___x_372_ = lean_uint64_xor(v_fold_369_, v___x_371_);
v___x_373_ = lean_uint64_to_usize(v___x_372_);
v___x_374_ = lean_usize_of_nat(v___x_364_);
v___x_375_ = ((size_t)1ULL);
v___x_376_ = lean_usize_sub(v___x_374_, v___x_375_);
v___x_377_ = lean_usize_land(v___x_373_, v___x_376_);
v___x_378_ = lean_array_uget_borrowed(v_buckets_363_, v___x_377_);
v___x_379_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2___redArg(v_a_362_, v___x_378_);
return v___x_379_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___redArg___boxed(lean_object* v_m_382_, lean_object* v_a_383_){
_start:
{
uint8_t v_res_384_; lean_object* v_r_385_; 
v_res_384_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___redArg(v_m_382_, v_a_383_);
lean_dec(v_a_383_);
lean_dec_ref(v_m_382_);
v_r_385_ = lean_box(v_res_384_);
return v_r_385_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_Closure_contains(lean_object* v_c_386_, lean_object* v_m_387_){
_start:
{
lean_object* v_position_388_; uint8_t v___x_389_; 
v_position_388_ = lean_ctor_get(v_c_386_, 2);
v___x_389_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___redArg(v_position_388_, v_m_387_);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_contains___boxed(lean_object* v_c_390_, lean_object* v_m_391_){
_start:
{
uint8_t v_res_392_; lean_object* v_r_393_; 
v_res_392_ = l_Lake_Usage_Closure_contains(v_c_390_, v_m_391_);
lean_dec(v_m_391_);
lean_dec_ref(v_c_390_);
v_r_393_ = lean_box(v_res_392_);
return v_r_393_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0(lean_object* v_00_u03b2_394_, lean_object* v_m_395_, lean_object* v_a_396_){
_start:
{
uint8_t v___x_397_; 
v___x_397_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___redArg(v_m_395_, v_a_396_);
return v___x_397_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___boxed(lean_object* v_00_u03b2_398_, lean_object* v_m_399_, lean_object* v_a_400_){
_start:
{
uint8_t v_res_401_; lean_object* v_r_402_; 
v_res_401_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0(v_00_u03b2_398_, v_m_399_, v_a_400_);
lean_dec(v_a_400_);
lean_dec_ref(v_m_399_);
v_r_402_ = lean_box(v_res_401_);
return v_r_402_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1(lean_object* v_c_405_, lean_object* v___x_406_, uint64_t v___x_407_, lean_object* v_as_408_, size_t v_sz_409_, size_t v_i_410_, lean_object* v_b_411_){
_start:
{
lean_object* v_a_413_; lean_object* v___y_418_; lean_object* v___y_419_; uint8_t v___x_421_; 
v___x_421_ = lean_usize_dec_lt(v_i_410_, v_sz_409_);
if (v___x_421_ == 0)
{
return v_b_411_;
}
else
{
lean_object* v_fst_422_; lean_object* v_snd_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_481_; 
v_fst_422_ = lean_ctor_get(v_b_411_, 0);
v_snd_423_ = lean_ctor_get(v_b_411_, 1);
v_isSharedCheck_481_ = !lean_is_exclusive(v_b_411_);
if (v_isSharedCheck_481_ == 0)
{
v___x_425_ = v_b_411_;
v_isShared_426_ = v_isSharedCheck_481_;
goto v_resetjp_424_;
}
else
{
lean_inc(v_snd_423_);
lean_inc(v_fst_422_);
lean_dec(v_b_411_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_481_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
lean_object* v_position_427_; lean_object* v_a_428_; lean_object* v_module_429_; uint8_t v_importAll_430_; uint8_t v_isExported_431_; lean_object* v___x_432_; 
v_position_427_ = lean_ctor_get(v_c_405_, 2);
v_a_428_ = lean_array_uget_borrowed(v_as_408_, v_i_410_);
v_module_429_ = lean_ctor_get(v_a_428_, 0);
v_importAll_430_ = lean_ctor_get_uint8(v_a_428_, sizeof(void*)*1);
v_isExported_431_ = lean_ctor_get_uint8(v_a_428_, sizeof(void*)*1 + 1);
v___x_432_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_position_427_, v_module_429_);
if (lean_obj_tag(v___x_432_) == 1)
{
lean_object* v_val_433_; lean_object* v___y_435_; uint64_t v___y_436_; uint64_t v___y_437_; lean_object* v___y_438_; uint64_t v___y_439_; uint64_t v___x_444_; uint64_t v___y_446_; lean_object* v___y_447_; lean_object* v___x_459_; lean_object* v___x_460_; uint64_t v___y_462_; 
lean_del_object(v___x_425_);
v_val_433_ = lean_ctor_get(v___x_432_, 0);
lean_inc(v_val_433_);
lean_dec_ref_known(v___x_432_, 1);
v___x_444_ = 0ULL;
v___x_459_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_460_ = lean_array_get_borrowed(v___x_459_, v_fst_422_, v___x_406_);
if (v_isExported_431_ == 0)
{
lean_object* v___x_474_; lean_object* v___x_475_; uint64_t v___x_476_; 
v___x_474_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_475_ = lean_array_get_borrowed(v___x_474_, v_snd_423_, v___x_406_);
v___x_476_ = lean_unbox_uint64(v___x_475_);
v___y_462_ = v___x_476_;
goto v___jp_461_;
}
else
{
uint64_t v___x_477_; 
v___x_477_ = 18446744073709551615ULL;
v___y_462_ = v___x_477_;
goto v___jp_461_;
}
v___jp_434_:
{
uint64_t v___x_440_; uint64_t v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_440_ = lean_uint64_lor(v___y_437_, v___y_439_);
v___x_441_ = lean_uint64_lor(v___y_436_, v___x_440_);
v___x_442_ = lean_box_uint64(v___x_441_);
v___x_443_ = lean_array_fset(v___y_435_, v_val_433_, v___x_442_);
lean_dec(v_val_433_);
v___y_418_ = v___y_438_;
v___y_419_ = v___x_443_;
goto v___jp_417_;
}
v___jp_445_:
{
lean_object* v___x_448_; uint8_t v___x_449_; 
v___x_448_ = lean_array_get_size(v_snd_423_);
v___x_449_ = lean_nat_dec_lt(v_val_433_, v___x_448_);
if (v___x_449_ == 0)
{
lean_dec(v_val_433_);
v___y_418_ = v___y_447_;
v___y_419_ = v_snd_423_;
goto v___jp_417_;
}
else
{
lean_object* v_v_450_; lean_object* v___x_451_; lean_object* v_xs_x27_452_; uint64_t v___x_453_; 
v_v_450_ = lean_array_fget(v_snd_423_, v_val_433_);
v___x_451_ = lean_box(0);
lean_inc(v_snd_423_);
v_xs_x27_452_ = lean_array_fset(v_snd_423_, v_val_433_, v___x_451_);
v___x_453_ = lean_uint64_land(v___y_446_, v___x_407_);
if (v_importAll_430_ == 0)
{
uint64_t v___x_454_; 
lean_dec(v_snd_423_);
v___x_454_ = lean_unbox_uint64(v_v_450_);
lean_dec(v_v_450_);
v___y_435_ = v_xs_x27_452_;
v___y_436_ = v___x_454_;
v___y_437_ = v___x_453_;
v___y_438_ = v___y_447_;
v___y_439_ = v___x_444_;
goto v___jp_434_;
}
else
{
lean_object* v___x_455_; lean_object* v___x_456_; uint64_t v___x_457_; uint64_t v___x_458_; 
v___x_455_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_456_ = lean_array_get(v___x_455_, v_snd_423_, v___x_406_);
lean_dec(v_snd_423_);
v___x_457_ = lean_unbox_uint64(v_v_450_);
lean_dec(v_v_450_);
v___x_458_ = lean_unbox_uint64(v___x_456_);
lean_dec(v___x_456_);
v___y_435_ = v_xs_x27_452_;
v___y_436_ = v___x_457_;
v___y_437_ = v___x_453_;
v___y_438_ = v___y_447_;
v___y_439_ = v___x_458_;
goto v___jp_434_;
}
}
}
v___jp_461_:
{
uint64_t v___x_463_; uint64_t v___x_464_; lean_object* v___x_465_; uint8_t v___x_466_; 
v___x_463_ = lean_unbox_uint64(v___x_460_);
v___x_464_ = lean_uint64_land(v___x_463_, v___y_462_);
v___x_465_ = lean_array_get_size(v_fst_422_);
v___x_466_ = lean_nat_dec_lt(v_val_433_, v___x_465_);
if (v___x_466_ == 0)
{
v___y_446_ = v___x_464_;
v___y_447_ = v_fst_422_;
goto v___jp_445_;
}
else
{
lean_object* v_v_467_; lean_object* v___x_468_; lean_object* v_xs_x27_469_; uint64_t v___x_470_; uint64_t v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; 
v_v_467_ = lean_array_fget(v_fst_422_, v_val_433_);
v___x_468_ = lean_box(0);
v_xs_x27_469_ = lean_array_fset(v_fst_422_, v_val_433_, v___x_468_);
v___x_470_ = lean_unbox_uint64(v_v_467_);
lean_dec(v_v_467_);
v___x_471_ = lean_uint64_lor(v___x_470_, v___x_464_);
v___x_472_ = lean_box_uint64(v___x_471_);
v___x_473_ = lean_array_fset(v_xs_x27_469_, v_val_433_, v___x_472_);
v___y_446_ = v___x_464_;
v___y_447_ = v___x_473_;
goto v___jp_445_;
}
}
}
else
{
lean_object* v___x_479_; 
lean_dec(v___x_432_);
if (v_isShared_426_ == 0)
{
v___x_479_ = v___x_425_;
goto v_reusejp_478_;
}
else
{
lean_object* v_reuseFailAlloc_480_; 
v_reuseFailAlloc_480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_480_, 0, v_fst_422_);
lean_ctor_set(v_reuseFailAlloc_480_, 1, v_snd_423_);
v___x_479_ = v_reuseFailAlloc_480_;
goto v_reusejp_478_;
}
v_reusejp_478_:
{
v_a_413_ = v___x_479_;
goto v___jp_412_;
}
}
}
}
v___jp_412_:
{
size_t v___x_414_; size_t v___x_415_; 
v___x_414_ = ((size_t)1ULL);
v___x_415_ = lean_usize_add(v_i_410_, v___x_414_);
v_i_410_ = v___x_415_;
v_b_411_ = v_a_413_;
goto _start;
}
v___jp_417_:
{
lean_object* v___x_420_; 
v___x_420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_420_, 0, v___y_418_);
lean_ctor_set(v___x_420_, 1, v___y_419_);
v_a_413_ = v___x_420_;
goto v___jp_412_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed(lean_object* v_c_482_, lean_object* v___x_483_, lean_object* v___x_484_, lean_object* v_as_485_, lean_object* v_sz_486_, lean_object* v_i_487_, lean_object* v_b_488_){
_start:
{
uint64_t v___x_2970__boxed_489_; size_t v_sz_boxed_490_; size_t v_i_boxed_491_; lean_object* v_res_492_; 
v___x_2970__boxed_489_ = lean_unbox_uint64(v___x_484_);
lean_dec_ref(v___x_484_);
v_sz_boxed_490_ = lean_unbox_usize(v_sz_486_);
lean_dec(v_sz_486_);
v_i_boxed_491_ = lean_unbox_usize(v_i_487_);
lean_dec(v_i_487_);
v_res_492_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1(v_c_482_, v___x_483_, v___x_2970__boxed_489_, v_as_485_, v_sz_boxed_490_, v_i_boxed_491_, v_b_488_);
lean_dec_ref(v_as_485_);
lean_dec(v___x_483_);
lean_dec_ref(v_c_482_);
return v_res_492_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___redArg(lean_object* v_n_493_, lean_object* v___x_494_, lean_object* v_c_495_, uint64_t v___x_496_, lean_object* v_range_497_, lean_object* v_b_498_, lean_object* v_i_499_){
_start:
{
lean_object* v_stop_500_; lean_object* v_step_501_; lean_object* v_a_503_; uint8_t v___x_506_; 
v_stop_500_ = lean_ctor_get(v_range_497_, 1);
v_step_501_ = lean_ctor_get(v_range_497_, 2);
v___x_506_ = lean_nat_dec_lt(v_i_499_, v_stop_500_);
if (v___x_506_ == 0)
{
lean_dec(v_i_499_);
return v_b_498_;
}
else
{
lean_object* v_fst_507_; lean_object* v_snd_508_; lean_object* v___x_510_; uint8_t v_isShared_511_; uint8_t v_isSharedCheck_548_; 
v_fst_507_ = lean_ctor_get(v_b_498_, 0);
v_snd_508_ = lean_ctor_get(v_b_498_, 1);
v_isSharedCheck_548_ = !lean_is_exclusive(v_b_498_);
if (v_isSharedCheck_548_ == 0)
{
v___x_510_ = v_b_498_;
v_isShared_511_ = v_isSharedCheck_548_;
goto v_resetjp_509_;
}
else
{
lean_inc(v_snd_508_);
lean_inc(v_fst_507_);
lean_dec(v_b_498_);
v___x_510_ = lean_box(0);
v_isShared_511_ = v_isSharedCheck_548_;
goto v_resetjp_509_;
}
v_resetjp_509_:
{
lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; uint8_t v___x_516_; 
v___x_512_ = lean_unsigned_to_nat(1u);
v___x_513_ = lean_nat_sub(v_n_493_, v___x_512_);
v___x_514_ = lean_nat_sub(v___x_513_, v_i_499_);
lean_dec(v___x_513_);
v___x_515_ = lean_array_get_size(v___x_494_);
v___x_516_ = lean_nat_dec_lt(v___x_514_, v___x_515_);
if (v___x_516_ == 0)
{
lean_object* v___x_518_; 
lean_dec(v___x_514_);
if (v_isShared_511_ == 0)
{
v___x_518_ = v___x_510_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v_fst_507_);
lean_ctor_set(v_reuseFailAlloc_519_, 1, v_snd_508_);
v___x_518_ = v_reuseFailAlloc_519_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
v_a_503_ = v___x_518_;
goto v___jp_502_;
}
}
else
{
uint64_t v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; uint64_t v___x_523_; uint8_t v___x_524_; 
v___x_520_ = 0ULL;
v___x_521_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_522_ = lean_array_get_borrowed(v___x_521_, v_fst_507_, v___x_514_);
v___x_523_ = lean_unbox_uint64(v___x_522_);
v___x_524_ = lean_uint64_dec_eq(v___x_523_, v___x_520_);
if (v___x_524_ == 0)
{
lean_object* v___x_525_; lean_object* v_loaded_526_; lean_object* v_head_527_; lean_object* v_toContribHeader_528_; lean_object* v_imports_529_; lean_object* v___x_531_; 
v___x_525_ = lean_array_fget_borrowed(v___x_494_, v___x_514_);
v_loaded_526_ = lean_ctor_get(v___x_525_, 2);
v_head_527_ = lean_ctor_get(v_loaded_526_, 0);
v_toContribHeader_528_ = lean_ctor_get(v_head_527_, 0);
v_imports_529_ = lean_ctor_get(v_toContribHeader_528_, 1);
if (v_isShared_511_ == 0)
{
v___x_531_ = v___x_510_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_544_; 
v_reuseFailAlloc_544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_544_, 0, v_fst_507_);
lean_ctor_set(v_reuseFailAlloc_544_, 1, v_snd_508_);
v___x_531_ = v_reuseFailAlloc_544_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
size_t v_sz_532_; size_t v___x_533_; lean_object* v___x_534_; lean_object* v_fst_535_; lean_object* v_snd_536_; lean_object* v___x_538_; uint8_t v_isShared_539_; uint8_t v_isSharedCheck_543_; 
v_sz_532_ = lean_array_size(v_imports_529_);
v___x_533_ = ((size_t)0ULL);
v___x_534_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1(v_c_495_, v___x_514_, v___x_496_, v_imports_529_, v_sz_532_, v___x_533_, v___x_531_);
lean_dec(v___x_514_);
v_fst_535_ = lean_ctor_get(v___x_534_, 0);
v_snd_536_ = lean_ctor_get(v___x_534_, 1);
v_isSharedCheck_543_ = !lean_is_exclusive(v___x_534_);
if (v_isSharedCheck_543_ == 0)
{
v___x_538_ = v___x_534_;
v_isShared_539_ = v_isSharedCheck_543_;
goto v_resetjp_537_;
}
else
{
lean_inc(v_snd_536_);
lean_inc(v_fst_535_);
lean_dec(v___x_534_);
v___x_538_ = lean_box(0);
v_isShared_539_ = v_isSharedCheck_543_;
goto v_resetjp_537_;
}
v_resetjp_537_:
{
lean_object* v___x_541_; 
if (v_isShared_539_ == 0)
{
v___x_541_ = v___x_538_;
goto v_reusejp_540_;
}
else
{
lean_object* v_reuseFailAlloc_542_; 
v_reuseFailAlloc_542_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_542_, 0, v_fst_535_);
lean_ctor_set(v_reuseFailAlloc_542_, 1, v_snd_536_);
v___x_541_ = v_reuseFailAlloc_542_;
goto v_reusejp_540_;
}
v_reusejp_540_:
{
v_a_503_ = v___x_541_;
goto v___jp_502_;
}
}
}
}
else
{
lean_object* v___x_546_; 
lean_dec(v___x_514_);
if (v_isShared_511_ == 0)
{
v___x_546_ = v___x_510_;
goto v_reusejp_545_;
}
else
{
lean_object* v_reuseFailAlloc_547_; 
v_reuseFailAlloc_547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_547_, 0, v_fst_507_);
lean_ctor_set(v_reuseFailAlloc_547_, 1, v_snd_508_);
v___x_546_ = v_reuseFailAlloc_547_;
goto v_reusejp_545_;
}
v_reusejp_545_:
{
v_a_503_ = v___x_546_;
goto v___jp_502_;
}
}
}
}
}
v___jp_502_:
{
lean_object* v___x_504_; 
v___x_504_ = lean_nat_add(v_i_499_, v_step_501_);
lean_dec(v_i_499_);
v_b_498_ = v_a_503_;
v_i_499_ = v___x_504_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___redArg___boxed(lean_object* v_n_549_, lean_object* v___x_550_, lean_object* v_c_551_, lean_object* v___x_552_, lean_object* v_range_553_, lean_object* v_b_554_, lean_object* v_i_555_){
_start:
{
uint64_t v___x_3102__boxed_556_; lean_object* v_res_557_; 
v___x_3102__boxed_556_ = lean_unbox_uint64(v___x_552_);
lean_dec_ref(v___x_552_);
v_res_557_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___redArg(v_n_549_, v___x_550_, v_c_551_, v___x_3102__boxed_556_, v_range_553_, v_b_554_, v_i_555_);
lean_dec_ref(v_range_553_);
lean_dec_ref(v_c_551_);
lean_dec_ref(v___x_550_);
lean_dec(v_n_549_);
return v_res_557_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___redArg(lean_object* v_n_558_, lean_object* v_c_559_, uint64_t v___x_560_, lean_object* v___x_561_, lean_object* v_range_562_, lean_object* v_b_563_, lean_object* v_i_564_){
_start:
{
lean_object* v_stop_565_; lean_object* v_step_566_; lean_object* v_a_568_; uint8_t v___x_571_; 
v_stop_565_ = lean_ctor_get(v_range_562_, 1);
v_step_566_ = lean_ctor_get(v_range_562_, 2);
v___x_571_ = lean_nat_dec_lt(v_i_564_, v_stop_565_);
if (v___x_571_ == 0)
{
return v_b_563_;
}
else
{
lean_object* v_fst_572_; lean_object* v_snd_573_; lean_object* v___x_575_; uint8_t v_isShared_576_; uint8_t v_isSharedCheck_613_; 
v_fst_572_ = lean_ctor_get(v_b_563_, 0);
v_snd_573_ = lean_ctor_get(v_b_563_, 1);
v_isSharedCheck_613_ = !lean_is_exclusive(v_b_563_);
if (v_isSharedCheck_613_ == 0)
{
v___x_575_ = v_b_563_;
v_isShared_576_ = v_isSharedCheck_613_;
goto v_resetjp_574_;
}
else
{
lean_inc(v_snd_573_);
lean_inc(v_fst_572_);
lean_dec(v_b_563_);
v___x_575_ = lean_box(0);
v_isShared_576_ = v_isSharedCheck_613_;
goto v_resetjp_574_;
}
v_resetjp_574_:
{
lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; uint8_t v___x_581_; 
v___x_577_ = lean_unsigned_to_nat(1u);
v___x_578_ = lean_nat_sub(v_n_558_, v___x_577_);
v___x_579_ = lean_nat_sub(v___x_578_, v_i_564_);
lean_dec(v___x_578_);
v___x_580_ = lean_array_get_size(v___x_561_);
v___x_581_ = lean_nat_dec_lt(v___x_579_, v___x_580_);
if (v___x_581_ == 0)
{
lean_object* v___x_583_; 
lean_dec(v___x_579_);
if (v_isShared_576_ == 0)
{
v___x_583_ = v___x_575_;
goto v_reusejp_582_;
}
else
{
lean_object* v_reuseFailAlloc_584_; 
v_reuseFailAlloc_584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_584_, 0, v_fst_572_);
lean_ctor_set(v_reuseFailAlloc_584_, 1, v_snd_573_);
v___x_583_ = v_reuseFailAlloc_584_;
goto v_reusejp_582_;
}
v_reusejp_582_:
{
v_a_568_ = v___x_583_;
goto v___jp_567_;
}
}
else
{
uint64_t v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; uint64_t v___x_588_; uint8_t v___x_589_; 
v___x_585_ = 0ULL;
v___x_586_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_587_ = lean_array_get_borrowed(v___x_586_, v_fst_572_, v___x_579_);
v___x_588_ = lean_unbox_uint64(v___x_587_);
v___x_589_ = lean_uint64_dec_eq(v___x_588_, v___x_585_);
if (v___x_589_ == 0)
{
lean_object* v___x_590_; lean_object* v_loaded_591_; lean_object* v_head_592_; lean_object* v_toContribHeader_593_; lean_object* v_imports_594_; lean_object* v___x_596_; 
v___x_590_ = lean_array_fget_borrowed(v___x_561_, v___x_579_);
v_loaded_591_ = lean_ctor_get(v___x_590_, 2);
v_head_592_ = lean_ctor_get(v_loaded_591_, 0);
v_toContribHeader_593_ = lean_ctor_get(v_head_592_, 0);
v_imports_594_ = lean_ctor_get(v_toContribHeader_593_, 1);
if (v_isShared_576_ == 0)
{
v___x_596_ = v___x_575_;
goto v_reusejp_595_;
}
else
{
lean_object* v_reuseFailAlloc_609_; 
v_reuseFailAlloc_609_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_609_, 0, v_fst_572_);
lean_ctor_set(v_reuseFailAlloc_609_, 1, v_snd_573_);
v___x_596_ = v_reuseFailAlloc_609_;
goto v_reusejp_595_;
}
v_reusejp_595_:
{
size_t v_sz_597_; size_t v___x_598_; lean_object* v___x_599_; lean_object* v_fst_600_; lean_object* v_snd_601_; lean_object* v___x_603_; uint8_t v_isShared_604_; uint8_t v_isSharedCheck_608_; 
v_sz_597_ = lean_array_size(v_imports_594_);
v___x_598_ = ((size_t)0ULL);
v___x_599_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1(v_c_559_, v___x_579_, v___x_560_, v_imports_594_, v_sz_597_, v___x_598_, v___x_596_);
lean_dec(v___x_579_);
v_fst_600_ = lean_ctor_get(v___x_599_, 0);
v_snd_601_ = lean_ctor_get(v___x_599_, 1);
v_isSharedCheck_608_ = !lean_is_exclusive(v___x_599_);
if (v_isSharedCheck_608_ == 0)
{
v___x_603_ = v___x_599_;
v_isShared_604_ = v_isSharedCheck_608_;
goto v_resetjp_602_;
}
else
{
lean_inc(v_snd_601_);
lean_inc(v_fst_600_);
lean_dec(v___x_599_);
v___x_603_ = lean_box(0);
v_isShared_604_ = v_isSharedCheck_608_;
goto v_resetjp_602_;
}
v_resetjp_602_:
{
lean_object* v___x_606_; 
if (v_isShared_604_ == 0)
{
v___x_606_ = v___x_603_;
goto v_reusejp_605_;
}
else
{
lean_object* v_reuseFailAlloc_607_; 
v_reuseFailAlloc_607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_607_, 0, v_fst_600_);
lean_ctor_set(v_reuseFailAlloc_607_, 1, v_snd_601_);
v___x_606_ = v_reuseFailAlloc_607_;
goto v_reusejp_605_;
}
v_reusejp_605_:
{
v_a_568_ = v___x_606_;
goto v___jp_567_;
}
}
}
}
else
{
lean_object* v___x_611_; 
lean_dec(v___x_579_);
if (v_isShared_576_ == 0)
{
v___x_611_ = v___x_575_;
goto v_reusejp_610_;
}
else
{
lean_object* v_reuseFailAlloc_612_; 
v_reuseFailAlloc_612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_612_, 0, v_fst_572_);
lean_ctor_set(v_reuseFailAlloc_612_, 1, v_snd_573_);
v___x_611_ = v_reuseFailAlloc_612_;
goto v_reusejp_610_;
}
v_reusejp_610_:
{
v_a_568_ = v___x_611_;
goto v___jp_567_;
}
}
}
}
}
v___jp_567_:
{
lean_object* v___x_569_; lean_object* v___x_570_; 
v___x_569_ = lean_nat_add(v_i_564_, v_step_566_);
v___x_570_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___redArg(v_n_558_, v___x_561_, v_c_559_, v___x_560_, v_range_562_, v_a_568_, v___x_569_);
return v___x_570_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___redArg___boxed(lean_object* v_n_614_, lean_object* v_c_615_, lean_object* v___x_616_, lean_object* v___x_617_, lean_object* v_range_618_, lean_object* v_b_619_, lean_object* v_i_620_){
_start:
{
uint64_t v___x_3185__boxed_621_; lean_object* v_res_622_; 
v___x_3185__boxed_621_ = lean_unbox_uint64(v___x_616_);
lean_dec_ref(v___x_616_);
v_res_622_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___redArg(v_n_614_, v_c_615_, v___x_3185__boxed_621_, v___x_617_, v_range_618_, v_b_619_, v_i_620_);
lean_dec(v_i_620_);
lean_dec_ref(v_range_618_);
lean_dec_ref(v___x_617_);
lean_dec_ref(v_c_615_);
lean_dec(v_n_614_);
return v_res_622_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___redArg(lean_object* v___x_623_, lean_object* v___x_624_, size_t v_sz_625_, size_t v_i_626_, lean_object* v_bs_627_){
_start:
{
uint8_t v___x_628_; 
v___x_628_ = lean_usize_dec_lt(v_i_626_, v_sz_625_);
if (v___x_628_ == 0)
{
return v_bs_627_;
}
else
{
lean_object* v_v_629_; uint8_t v_importAll_630_; lean_object* v___x_631_; lean_object* v_bs_x27_632_; uint64_t v___y_634_; lean_object* v___x_640_; 
v_v_629_ = lean_array_uget_borrowed(v_bs_627_, v_i_626_);
v_importAll_630_ = lean_ctor_get_uint8(v_v_629_, sizeof(void*)*4);
v___x_631_ = lean_unsigned_to_nat(0u);
v_bs_x27_632_ = lean_array_uset(v_bs_627_, v_i_626_, v___x_631_);
v___x_640_ = lean_usize_to_nat(v_i_626_);
if (v_importAll_630_ == 0)
{
lean_object* v___x_641_; lean_object* v___x_642_; uint64_t v___x_643_; 
v___x_641_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_642_ = lean_array_get_borrowed(v___x_641_, v___x_623_, v___x_640_);
lean_dec(v___x_640_);
v___x_643_ = lean_unbox_uint64(v___x_642_);
v___y_634_ = v___x_643_;
goto v___jp_633_;
}
else
{
lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; uint64_t v___x_648_; uint64_t v___x_649_; uint64_t v___x_650_; 
v___x_644_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_645_ = lean_array_get_borrowed(v___x_644_, v___x_623_, v___x_640_);
v___x_646_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_647_ = lean_array_get_borrowed(v___x_646_, v___x_624_, v___x_640_);
lean_dec(v___x_640_);
v___x_648_ = lean_unbox_uint64(v___x_645_);
v___x_649_ = lean_unbox_uint64(v___x_647_);
v___x_650_ = lean_uint64_land(v___x_648_, v___x_649_);
v___y_634_ = v___x_650_;
goto v___jp_633_;
}
v___jp_633_:
{
size_t v___x_635_; size_t v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; 
v___x_635_ = ((size_t)1ULL);
v___x_636_ = lean_usize_add(v_i_626_, v___x_635_);
v___x_637_ = lean_box_uint64(v___y_634_);
v___x_638_ = lean_array_uset(v_bs_x27_632_, v_i_626_, v___x_637_);
v_i_626_ = v___x_636_;
v_bs_627_ = v___x_638_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___redArg___boxed(lean_object* v___x_651_, lean_object* v___x_652_, lean_object* v_sz_653_, lean_object* v_i_654_, lean_object* v_bs_655_){
_start:
{
size_t v_sz_boxed_656_; size_t v_i_boxed_657_; lean_object* v_res_658_; 
v_sz_boxed_656_ = lean_unbox_usize(v_sz_653_);
lean_dec(v_sz_653_);
v_i_boxed_657_ = lean_unbox_usize(v_i_654_);
lean_dec(v_i_654_);
v_res_658_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___redArg(v___x_651_, v___x_652_, v_sz_boxed_656_, v_i_boxed_657_, v_bs_655_);
lean_dec_ref(v___x_652_);
lean_dec_ref(v___x_651_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__0(lean_object* v_c_659_, lean_object* v___x_660_, lean_object* v_as_661_, size_t v_sz_662_, size_t v_i_663_, lean_object* v_b_664_){
_start:
{
lean_object* v_a_666_; uint8_t v___x_670_; 
v___x_670_ = lean_usize_dec_lt(v_i_663_, v_sz_662_);
if (v___x_670_ == 0)
{
return v_b_664_;
}
else
{
lean_object* v_a_671_; lean_object* v_snd_672_; lean_object* v_fst_673_; lean_object* v_snd_674_; lean_object* v___x_676_; uint8_t v_isShared_677_; uint8_t v_isSharedCheck_749_; 
v_a_671_ = lean_array_uget(v_as_661_, v_i_663_);
v_snd_672_ = lean_ctor_get(v_b_664_, 1);
lean_inc(v_snd_672_);
v_fst_673_ = lean_ctor_get(v_a_671_, 0);
v_snd_674_ = lean_ctor_get(v_a_671_, 1);
v_isSharedCheck_749_ = !lean_is_exclusive(v_a_671_);
if (v_isSharedCheck_749_ == 0)
{
v___x_676_ = v_a_671_;
v_isShared_677_ = v_isSharedCheck_749_;
goto v_resetjp_675_;
}
else
{
lean_inc(v_snd_674_);
lean_inc(v_fst_673_);
lean_dec(v_a_671_);
v___x_676_ = lean_box(0);
v_isShared_677_ = v_isSharedCheck_749_;
goto v_resetjp_675_;
}
v_resetjp_675_:
{
lean_object* v_fst_678_; lean_object* v___x_680_; uint8_t v_isShared_681_; uint8_t v_isSharedCheck_747_; 
v_fst_678_ = lean_ctor_get(v_b_664_, 0);
v_isSharedCheck_747_ = !lean_is_exclusive(v_b_664_);
if (v_isSharedCheck_747_ == 0)
{
lean_object* v_unused_748_; 
v_unused_748_ = lean_ctor_get(v_b_664_, 1);
lean_dec(v_unused_748_);
v___x_680_ = v_b_664_;
v_isShared_681_ = v_isSharedCheck_747_;
goto v_resetjp_679_;
}
else
{
lean_inc(v_fst_678_);
lean_dec(v_b_664_);
v___x_680_ = lean_box(0);
v_isShared_681_ = v_isSharedCheck_747_;
goto v_resetjp_679_;
}
v_resetjp_679_:
{
lean_object* v_fst_682_; lean_object* v_snd_683_; lean_object* v___x_685_; uint8_t v_isShared_686_; uint8_t v_isSharedCheck_746_; 
v_fst_682_ = lean_ctor_get(v_snd_672_, 0);
v_snd_683_ = lean_ctor_get(v_snd_672_, 1);
v_isSharedCheck_746_ = !lean_is_exclusive(v_snd_672_);
if (v_isSharedCheck_746_ == 0)
{
v___x_685_ = v_snd_672_;
v_isShared_686_ = v_isSharedCheck_746_;
goto v_resetjp_684_;
}
else
{
lean_inc(v_snd_683_);
lean_inc(v_fst_682_);
lean_dec(v_snd_672_);
v___x_685_ = lean_box(0);
v_isShared_686_ = v_isSharedCheck_746_;
goto v_resetjp_684_;
}
v_resetjp_684_:
{
lean_object* v_position_687_; lean_object* v_module_688_; lean_object* v___x_689_; 
v_position_687_ = lean_ctor_get(v_c_659_, 2);
v_module_688_ = lean_ctor_get(v_fst_673_, 0);
lean_inc(v_module_688_);
lean_dec(v_fst_673_);
v___x_689_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_position_687_, v_module_688_);
lean_dec(v_module_688_);
if (lean_obj_tag(v___x_689_) == 1)
{
lean_object* v_val_690_; uint64_t v___x_691_; uint64_t v___x_692_; uint64_t v___x_693_; lean_object* v___y_695_; lean_object* v___y_696_; lean_object* v___y_707_; lean_object* v___y_708_; lean_object* v___y_721_; lean_object* v___x_731_; uint8_t v___x_732_; 
v_val_690_ = lean_ctor_get(v___x_689_, 0);
lean_inc(v_val_690_);
lean_dec_ref_known(v___x_689_, 1);
v___x_691_ = 1ULL;
v___x_692_ = lean_uint64_of_nat(v_snd_674_);
lean_dec(v_snd_674_);
v___x_693_ = lean_uint64_shift_left(v___x_691_, v___x_692_);
v___x_731_ = lean_array_get_size(v_fst_678_);
v___x_732_ = lean_nat_dec_lt(v_val_690_, v___x_731_);
if (v___x_732_ == 0)
{
v___y_721_ = v_fst_678_;
goto v___jp_720_;
}
else
{
lean_object* v_v_733_; lean_object* v___x_734_; lean_object* v_xs_x27_735_; uint64_t v___x_736_; uint64_t v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; 
v_v_733_ = lean_array_fget(v_fst_678_, v_val_690_);
v___x_734_ = lean_box(0);
v_xs_x27_735_ = lean_array_fset(v_fst_678_, v_val_690_, v___x_734_);
v___x_736_ = lean_unbox_uint64(v_v_733_);
lean_dec(v_v_733_);
v___x_737_ = lean_uint64_lor(v___x_736_, v___x_693_);
v___x_738_ = lean_box_uint64(v___x_737_);
v___x_739_ = lean_array_fset(v_xs_x27_735_, v_val_690_, v___x_738_);
v___y_721_ = v___x_739_;
goto v___jp_720_;
}
v___jp_694_:
{
uint64_t v___x_697_; uint64_t v___x_698_; lean_object* v___x_699_; lean_object* v___x_701_; 
v___x_697_ = lean_unbox_uint64(v_snd_683_);
lean_dec(v_snd_683_);
v___x_698_ = lean_uint64_lor(v___x_697_, v___x_693_);
v___x_699_ = lean_box_uint64(v___x_698_);
if (v_isShared_686_ == 0)
{
lean_ctor_set(v___x_685_, 1, v___x_699_);
lean_ctor_set(v___x_685_, 0, v___y_696_);
v___x_701_ = v___x_685_;
goto v_reusejp_700_;
}
else
{
lean_object* v_reuseFailAlloc_705_; 
v_reuseFailAlloc_705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_705_, 0, v___y_696_);
lean_ctor_set(v_reuseFailAlloc_705_, 1, v___x_699_);
v___x_701_ = v_reuseFailAlloc_705_;
goto v_reusejp_700_;
}
v_reusejp_700_:
{
lean_object* v___x_703_; 
if (v_isShared_681_ == 0)
{
lean_ctor_set(v___x_680_, 1, v___x_701_);
lean_ctor_set(v___x_680_, 0, v___y_695_);
v___x_703_ = v___x_680_;
goto v_reusejp_702_;
}
else
{
lean_object* v_reuseFailAlloc_704_; 
v_reuseFailAlloc_704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_704_, 0, v___y_695_);
lean_ctor_set(v_reuseFailAlloc_704_, 1, v___x_701_);
v___x_703_ = v_reuseFailAlloc_704_;
goto v_reusejp_702_;
}
v_reusejp_702_:
{
v_a_666_ = v___x_703_;
goto v___jp_665_;
}
}
}
v___jp_706_:
{
lean_object* v___x_709_; uint8_t v___x_710_; 
v___x_709_ = lean_array_get_size(v___x_660_);
v___x_710_ = lean_nat_dec_lt(v_val_690_, v___x_709_);
if (v___x_710_ == 0)
{
lean_dec(v_val_690_);
lean_del_object(v___x_676_);
v___y_695_ = v___y_707_;
v___y_696_ = v___y_708_;
goto v___jp_694_;
}
else
{
lean_object* v___x_711_; lean_object* v_loaded_712_; lean_object* v_head_713_; lean_object* v_toContribHeader_714_; uint8_t v_isModule_715_; 
v___x_711_ = lean_array_fget_borrowed(v___x_660_, v_val_690_);
lean_dec(v_val_690_);
v_loaded_712_ = lean_ctor_get(v___x_711_, 2);
v_head_713_ = lean_ctor_get(v_loaded_712_, 0);
v_toContribHeader_714_ = lean_ctor_get(v_head_713_, 0);
v_isModule_715_ = lean_ctor_get_uint8(v_toContribHeader_714_, sizeof(void*)*6 + 1);
if (v_isModule_715_ == 0)
{
lean_del_object(v___x_676_);
v___y_695_ = v___y_707_;
v___y_696_ = v___y_708_;
goto v___jp_694_;
}
else
{
lean_object* v___x_717_; 
lean_del_object(v___x_685_);
lean_del_object(v___x_680_);
if (v_isShared_677_ == 0)
{
lean_ctor_set(v___x_676_, 1, v_snd_683_);
lean_ctor_set(v___x_676_, 0, v___y_708_);
v___x_717_ = v___x_676_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_719_; 
v_reuseFailAlloc_719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_719_, 0, v___y_708_);
lean_ctor_set(v_reuseFailAlloc_719_, 1, v_snd_683_);
v___x_717_ = v_reuseFailAlloc_719_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
lean_object* v___x_718_; 
v___x_718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_718_, 0, v___y_707_);
lean_ctor_set(v___x_718_, 1, v___x_717_);
v_a_666_ = v___x_718_;
goto v___jp_665_;
}
}
}
}
v___jp_720_:
{
lean_object* v___x_722_; uint8_t v___x_723_; 
v___x_722_ = lean_array_get_size(v_fst_682_);
v___x_723_ = lean_nat_dec_lt(v_val_690_, v___x_722_);
if (v___x_723_ == 0)
{
v___y_707_ = v___y_721_;
v___y_708_ = v_fst_682_;
goto v___jp_706_;
}
else
{
lean_object* v_v_724_; lean_object* v___x_725_; lean_object* v_xs_x27_726_; uint64_t v___x_727_; uint64_t v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; 
v_v_724_ = lean_array_fget(v_fst_682_, v_val_690_);
v___x_725_ = lean_box(0);
v_xs_x27_726_ = lean_array_fset(v_fst_682_, v_val_690_, v___x_725_);
v___x_727_ = lean_unbox_uint64(v_v_724_);
lean_dec(v_v_724_);
v___x_728_ = lean_uint64_lor(v___x_727_, v___x_693_);
v___x_729_ = lean_box_uint64(v___x_728_);
v___x_730_ = lean_array_fset(v_xs_x27_726_, v_val_690_, v___x_729_);
v___y_707_ = v___y_721_;
v___y_708_ = v___x_730_;
goto v___jp_706_;
}
}
}
else
{
lean_object* v___x_741_; 
lean_dec(v___x_689_);
lean_del_object(v___x_676_);
lean_dec(v_snd_674_);
if (v_isShared_686_ == 0)
{
v___x_741_ = v___x_685_;
goto v_reusejp_740_;
}
else
{
lean_object* v_reuseFailAlloc_745_; 
v_reuseFailAlloc_745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_745_, 0, v_fst_682_);
lean_ctor_set(v_reuseFailAlloc_745_, 1, v_snd_683_);
v___x_741_ = v_reuseFailAlloc_745_;
goto v_reusejp_740_;
}
v_reusejp_740_:
{
lean_object* v___x_743_; 
if (v_isShared_681_ == 0)
{
lean_ctor_set(v___x_680_, 1, v___x_741_);
v___x_743_ = v___x_680_;
goto v_reusejp_742_;
}
else
{
lean_object* v_reuseFailAlloc_744_; 
v_reuseFailAlloc_744_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_744_, 0, v_fst_678_);
lean_ctor_set(v_reuseFailAlloc_744_, 1, v___x_741_);
v___x_743_ = v_reuseFailAlloc_744_;
goto v_reusejp_742_;
}
v_reusejp_742_:
{
v_a_666_ = v___x_743_;
goto v___jp_665_;
}
}
}
}
}
}
}
v___jp_665_:
{
size_t v___x_667_; size_t v___x_668_; 
v___x_667_ = ((size_t)1ULL);
v___x_668_ = lean_usize_add(v_i_663_, v___x_667_);
v_i_663_ = v___x_668_;
v_b_664_ = v_a_666_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__0___boxed(lean_object* v_c_750_, lean_object* v___x_751_, lean_object* v_as_752_, lean_object* v_sz_753_, lean_object* v_i_754_, lean_object* v_b_755_){
_start:
{
size_t v_sz_boxed_756_; size_t v_i_boxed_757_; lean_object* v_res_758_; 
v_sz_boxed_756_ = lean_unbox_usize(v_sz_753_);
lean_dec(v_sz_753_);
v_i_boxed_757_ = lean_unbox_usize(v_i_754_);
lean_dec(v_i_754_);
v_res_758_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__0(v_c_750_, v___x_751_, v_as_752_, v_sz_boxed_756_, v_i_boxed_757_, v_b_755_);
lean_dec_ref(v_as_752_);
lean_dec_ref(v___x_751_);
lean_dec_ref(v_c_750_);
return v_res_758_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_covered(lean_object* v_c_759_){
_start:
{
lean_object* v_modules_760_; lean_object* v_imports_761_; lean_object* v_n_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v_all_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; size_t v_sz_772_; size_t v___x_773_; lean_object* v___x_774_; lean_object* v_snd_775_; lean_object* v_fst_776_; lean_object* v_fst_777_; lean_object* v_snd_778_; lean_object* v___x_780_; uint8_t v_isShared_781_; uint8_t v_isSharedCheck_793_; 
v_modules_760_ = lean_ctor_get(v_c_759_, 1);
lean_inc_ref(v_modules_760_);
v_imports_761_ = lean_ctor_get(v_c_759_, 3);
v_n_762_ = lean_array_get_size(v_modules_760_);
v___x_763_ = lean_unsigned_to_nat(0u);
v___x_764_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v_all_765_ = lean_mk_array(v_n_762_, v___x_764_);
v___x_766_ = lean_unsigned_to_nat(64u);
v___x_767_ = l_Array_extract___redArg(v_imports_761_, v___x_763_, v___x_766_);
v___x_768_ = l_Array_zipIdx___redArg(v___x_767_, v___x_763_);
v___x_769_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
lean_inc_ref(v_all_765_);
v___x_770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_770_, 0, v_all_765_);
lean_ctor_set(v___x_770_, 1, v___x_769_);
v___x_771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_771_, 0, v_all_765_);
lean_ctor_set(v___x_771_, 1, v___x_770_);
v_sz_772_ = lean_array_size(v___x_768_);
v___x_773_ = ((size_t)0ULL);
v___x_774_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__0(v_c_759_, v_modules_760_, v___x_768_, v_sz_772_, v___x_773_, v___x_771_);
lean_dec_ref(v___x_768_);
v_snd_775_ = lean_ctor_get(v___x_774_, 1);
lean_inc(v_snd_775_);
v_fst_776_ = lean_ctor_get(v___x_774_, 0);
lean_inc(v_fst_776_);
lean_dec_ref(v___x_774_);
v_fst_777_ = lean_ctor_get(v_snd_775_, 0);
v_snd_778_ = lean_ctor_get(v_snd_775_, 1);
v_isSharedCheck_793_ = !lean_is_exclusive(v_snd_775_);
if (v_isSharedCheck_793_ == 0)
{
v___x_780_ = v_snd_775_;
v_isShared_781_ = v_isSharedCheck_793_;
goto v_resetjp_779_;
}
else
{
lean_inc(v_snd_778_);
lean_inc(v_fst_777_);
lean_dec(v_snd_775_);
v___x_780_ = lean_box(0);
v_isShared_781_ = v_isSharedCheck_793_;
goto v_resetjp_779_;
}
v_resetjp_779_:
{
lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_785_; 
v___x_782_ = lean_unsigned_to_nat(1u);
v___x_783_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_783_, 0, v___x_763_);
lean_ctor_set(v___x_783_, 1, v_n_762_);
lean_ctor_set(v___x_783_, 2, v___x_782_);
if (v_isShared_781_ == 0)
{
lean_ctor_set(v___x_780_, 1, v_fst_777_);
lean_ctor_set(v___x_780_, 0, v_fst_776_);
v___x_785_ = v___x_780_;
goto v_reusejp_784_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v_fst_776_);
lean_ctor_set(v_reuseFailAlloc_792_, 1, v_fst_777_);
v___x_785_ = v_reuseFailAlloc_792_;
goto v_reusejp_784_;
}
v_reusejp_784_:
{
uint64_t v___x_786_; lean_object* v___x_787_; lean_object* v_fst_788_; lean_object* v_snd_789_; size_t v_sz_790_; lean_object* v___x_791_; 
v___x_786_ = lean_unbox_uint64(v_snd_778_);
lean_dec(v_snd_778_);
v___x_787_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___redArg(v_n_762_, v_c_759_, v___x_786_, v_modules_760_, v___x_783_, v___x_785_, v___x_763_);
lean_dec_ref_known(v___x_783_, 3);
lean_dec_ref(v_c_759_);
v_fst_788_ = lean_ctor_get(v___x_787_, 0);
lean_inc(v_fst_788_);
v_snd_789_ = lean_ctor_get(v___x_787_, 1);
lean_inc(v_snd_789_);
lean_dec_ref(v___x_787_);
v_sz_790_ = lean_array_size(v_modules_760_);
v___x_791_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___redArg(v_fst_788_, v_snd_789_, v_sz_790_, v___x_773_, v_modules_760_);
lean_dec(v_snd_789_);
lean_dec(v_fst_788_);
return v___x_791_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2(lean_object* v_n_794_, lean_object* v_c_795_, uint64_t v___x_796_, lean_object* v___x_797_, lean_object* v_range_798_, lean_object* v_b_799_, lean_object* v_i_800_, lean_object* v_hs_801_, lean_object* v_hl_802_){
_start:
{
lean_object* v___x_803_; 
v___x_803_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___redArg(v_n_794_, v_c_795_, v___x_796_, v___x_797_, v_range_798_, v_b_799_, v_i_800_);
return v___x_803_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___boxed(lean_object* v_n_804_, lean_object* v_c_805_, lean_object* v___x_806_, lean_object* v___x_807_, lean_object* v_range_808_, lean_object* v_b_809_, lean_object* v_i_810_, lean_object* v_hs_811_, lean_object* v_hl_812_){
_start:
{
uint64_t v___x_3513__boxed_813_; lean_object* v_res_814_; 
v___x_3513__boxed_813_ = lean_unbox_uint64(v___x_806_);
lean_dec_ref(v___x_806_);
v_res_814_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2(v_n_804_, v_c_805_, v___x_3513__boxed_813_, v___x_807_, v_range_808_, v_b_809_, v_i_810_, v_hs_811_, v_hl_812_);
lean_dec(v_i_810_);
lean_dec_ref(v_range_808_);
lean_dec_ref(v___x_807_);
lean_dec_ref(v_c_805_);
lean_dec(v_n_804_);
return v_res_814_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3(lean_object* v___x_815_, lean_object* v___x_816_, lean_object* v_as_817_, size_t v_sz_818_, size_t v_i_819_, lean_object* v_bs_820_){
_start:
{
lean_object* v___x_821_; 
v___x_821_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___redArg(v___x_815_, v___x_816_, v_sz_818_, v_i_819_, v_bs_820_);
return v___x_821_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___boxed(lean_object* v___x_822_, lean_object* v___x_823_, lean_object* v_as_824_, lean_object* v_sz_825_, lean_object* v_i_826_, lean_object* v_bs_827_){
_start:
{
size_t v_sz_boxed_828_; size_t v_i_boxed_829_; lean_object* v_res_830_; 
v_sz_boxed_828_ = lean_unbox_usize(v_sz_825_);
lean_dec(v_sz_825_);
v_i_boxed_829_ = lean_unbox_usize(v_i_826_);
lean_dec(v_i_826_);
v_res_830_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3(v___x_822_, v___x_823_, v_as_824_, v_sz_boxed_828_, v_i_boxed_829_, v_bs_827_);
lean_dec_ref(v_as_824_);
lean_dec_ref(v___x_823_);
lean_dec_ref(v___x_822_);
return v_res_830_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2(lean_object* v_n_831_, lean_object* v___x_832_, lean_object* v_c_833_, uint64_t v___x_834_, lean_object* v_range_835_, lean_object* v_b_836_, lean_object* v_i_837_, lean_object* v_hs_838_, lean_object* v_hl_839_){
_start:
{
lean_object* v___x_840_; 
v___x_840_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___redArg(v_n_831_, v___x_832_, v_c_833_, v___x_834_, v_range_835_, v_b_836_, v_i_837_);
return v___x_840_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___boxed(lean_object* v_n_841_, lean_object* v___x_842_, lean_object* v_c_843_, lean_object* v___x_844_, lean_object* v_range_845_, lean_object* v_b_846_, lean_object* v_i_847_, lean_object* v_hs_848_, lean_object* v_hl_849_){
_start:
{
uint64_t v___x_3530__boxed_850_; lean_object* v_res_851_; 
v___x_3530__boxed_850_ = lean_unbox_uint64(v___x_844_);
lean_dec_ref(v___x_844_);
v_res_851_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2(v_n_841_, v___x_842_, v_c_843_, v___x_3530__boxed_850_, v_range_845_, v_b_846_, v_i_847_, v_hs_848_, v_hl_849_);
lean_dec_ref(v_range_845_);
lean_dec_ref(v_c_843_);
lean_dec_ref(v___x_842_);
lean_dec(v_n_841_);
return v_res_851_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorIdx___impl(lean_object* v_x_852_){
_start:
{
lean_object* v___x_853_; 
v___x_853_ = lean_obj_tag_nat(v_x_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorIdx___impl___boxed(lean_object* v_x_854_){
_start:
{
lean_object* v_res_855_; 
v_res_855_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorIdx___impl(v_x_854_);
lean_dec_ref(v_x_854_);
return v_res_855_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___redArg(lean_object* v_t_856_, lean_object* v_k_857_){
_start:
{
if (lean_obj_tag(v_t_856_) == 0)
{
lean_object* v_m_858_; lean_object* v___x_859_; 
v_m_858_ = lean_ctor_get(v_t_856_, 0);
lean_inc(v_m_858_);
lean_dec_ref_known(v_t_856_, 1);
v___x_859_ = lean_apply_1(v_k_857_, v_m_858_);
return v___x_859_;
}
else
{
lean_object* v_cm_860_; lean_object* v___x_861_; 
v_cm_860_ = lean_ctor_get(v_t_856_, 0);
lean_inc_ref(v_cm_860_);
lean_dec_ref_known(v_t_856_, 1);
v___x_861_ = lean_apply_1(v_k_857_, v_cm_860_);
return v___x_861_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim(lean_object* v_motive_862_, lean_object* v_ctorIdx_863_, lean_object* v_t_864_, lean_object* v_h_865_, lean_object* v_k_866_){
_start:
{
lean_object* v___x_867_; 
v___x_867_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___redArg(v_t_864_, v_k_866_);
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___boxed(lean_object* v_motive_868_, lean_object* v_ctorIdx_869_, lean_object* v_t_870_, lean_object* v_h_871_, lean_object* v_k_872_){
_start:
{
lean_object* v_res_873_; 
v_res_873_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim(v_motive_868_, v_ctorIdx_869_, v_t_870_, v_h_871_, v_k_872_);
lean_dec(v_ctorIdx_869_);
return v_res_873_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_visited_elim___redArg(lean_object* v_t_874_, lean_object* v_visited_875_){
_start:
{
lean_object* v___x_876_; 
v___x_876_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___redArg(v_t_874_, v_visited_875_);
return v___x_876_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_visited_elim(lean_object* v_motive_877_, lean_object* v_t_878_, lean_object* v_h_879_, lean_object* v_visited_880_){
_start:
{
lean_object* v___x_881_; 
v___x_881_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___redArg(v_t_878_, v_visited_880_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_toolchain_elim___redArg(lean_object* v_t_882_, lean_object* v_toolchain_883_){
_start:
{
lean_object* v___x_884_; 
v___x_884_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___redArg(v_t_882_, v_toolchain_883_);
return v___x_884_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_toolchain_elim(lean_object* v_motive_885_, lean_object* v_t_886_, lean_object* v_h_887_, lean_object* v_toolchain_888_){
_start:
{
lean_object* v___x_889_; 
v___x_889_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___redArg(v_t_886_, v_toolchain_888_);
return v___x_889_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_hasMain(lean_object* v_v_890_, uint8_t v_serverParts_891_){
_start:
{
uint8_t v_hasData_892_; 
v_hasData_892_ = lean_ctor_get_uint8(v_v_890_, sizeof(void*)*2 + 3);
if (v_hasData_892_ == 0)
{
uint8_t v_irLoaded_893_; 
v_irLoaded_893_ = lean_ctor_get_uint8(v_v_890_, sizeof(void*)*2 + 6);
if (v_irLoaded_893_ == 0)
{
return v_hasData_892_;
}
else
{
lean_object* v_arts_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; uint8_t v___x_898_; 
v_arts_894_ = lean_ctor_get(v_v_890_, 1);
v___x_895_ = l_Lean_ImportArtifacts_irParts(v_arts_894_);
v___x_896_ = lean_array_get_size(v___x_895_);
lean_dec_ref(v___x_895_);
v___x_897_ = lean_unsigned_to_nat(0u);
v___x_898_ = lean_nat_dec_eq(v___x_896_, v___x_897_);
if (v___x_898_ == 0)
{
return v_irLoaded_893_;
}
else
{
return v_hasData_892_;
}
}
}
else
{
lean_object* v_loaded_899_; lean_object* v_head_900_; lean_object* v_toContribHeader_901_; uint8_t v_isModule_902_; 
v_loaded_899_ = lean_ctor_get(v_v_890_, 0);
v_head_900_ = lean_ctor_get(v_loaded_899_, 0);
v_toContribHeader_901_ = lean_ctor_get(v_head_900_, 0);
v_isModule_902_ = lean_ctor_get_uint8(v_toContribHeader_901_, sizeof(void*)*6 + 1);
if (v_isModule_902_ == 0)
{
return v_hasData_892_;
}
else
{
uint8_t v_importAll_903_; 
v_importAll_903_ = lean_ctor_get_uint8(v_v_890_, sizeof(void*)*2);
if (v_importAll_903_ == 0)
{
return v_hasData_892_;
}
else
{
lean_object* v_arts_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; uint8_t v___x_908_; 
v_arts_904_ = lean_ctor_get(v_v_890_, 1);
v___x_905_ = lean_unsigned_to_nat(3u);
v___x_906_ = l_Lean_ImportArtifacts_oleanParts(v_serverParts_891_, v_arts_904_);
v___x_907_ = lean_array_get_size(v___x_906_);
lean_dec_ref(v___x_906_);
v___x_908_ = lean_nat_dec_le(v___x_905_, v___x_907_);
return v___x_908_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_hasMain___boxed(lean_object* v_v_909_, lean_object* v_serverParts_910_){
_start:
{
uint8_t v_serverParts_boxed_911_; uint8_t v_res_912_; lean_object* v_r_913_; 
v_serverParts_boxed_911_ = lean_unbox(v_serverParts_910_);
v_res_912_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_hasMain(v_v_909_, v_serverParts_boxed_911_);
lean_dec_ref(v_v_909_);
v_r_913_ = lean_box(v_res_912_);
return v_r_913_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule(lean_object* v_v_916_, lean_object* v_m_917_, lean_object* v_place_x3f_918_){
_start:
{
uint8_t v___y_921_; uint8_t v___y_922_; uint8_t v___y_923_; uint8_t v___y_924_; lean_object* v___y_925_; lean_object* v___y_926_; uint8_t v___y_927_; uint8_t v___y_928_; uint8_t v___y_929_; uint8_t v_importAll_932_; uint8_t v_isExported_933_; uint8_t v_isMeta_934_; uint8_t v_hasData_935_; uint8_t v_irPhases_936_; uint8_t v_irLoaded_937_; lean_object* v_loaded_938_; lean_object* v_arts_939_; uint8_t v_origin_940_; 
v_importAll_932_ = lean_ctor_get_uint8(v_v_916_, sizeof(void*)*2);
v_isExported_933_ = lean_ctor_get_uint8(v_v_916_, sizeof(void*)*2 + 1);
v_isMeta_934_ = lean_ctor_get_uint8(v_v_916_, sizeof(void*)*2 + 2);
v_hasData_935_ = lean_ctor_get_uint8(v_v_916_, sizeof(void*)*2 + 3);
v_irPhases_936_ = lean_ctor_get_uint8(v_v_916_, sizeof(void*)*2 + 5);
v_irLoaded_937_ = lean_ctor_get_uint8(v_v_916_, sizeof(void*)*2 + 6);
v_loaded_938_ = lean_ctor_get(v_v_916_, 0);
lean_inc_ref(v_loaded_938_);
v_arts_939_ = lean_ctor_get(v_v_916_, 1);
lean_inc_ref(v_arts_939_);
v_origin_940_ = lean_ctor_get_uint8(v_v_916_, sizeof(void*)*2 + 7);
lean_dec_ref(v_v_916_);
if (v_hasData_935_ == 0)
{
goto v___jp_941_;
}
else
{
if (v_importAll_932_ == 0)
{
goto v___jp_941_;
}
else
{
lean_object* v_head_947_; lean_object* v_toContribHeader_948_; uint8_t v_isModule_949_; 
v_head_947_ = lean_ctor_get(v_loaded_938_, 0);
v_toContribHeader_948_ = lean_ctor_get(v_head_947_, 0);
v_isModule_949_ = lean_ctor_get_uint8(v_toContribHeader_948_, sizeof(void*)*6 + 1);
if (v_isModule_949_ == 0)
{
goto v___jp_941_;
}
else
{
lean_object* v___x_950_; 
v___x_950_ = l_Lean_ImportArtifacts_oleanPrivate_x3f(v_arts_939_);
if (lean_obj_tag(v___x_950_) == 0)
{
lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; 
lean_dec_ref(v_arts_939_);
lean_dec_ref(v_loaded_938_);
lean_dec(v_place_x3f_918_);
v___x_951_ = ((lean_object*)(l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule___closed__0));
v___x_952_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_m_917_, v_isModule_949_);
v___x_953_ = lean_string_append(v___x_951_, v___x_952_);
lean_dec_ref(v___x_952_);
v___x_954_ = ((lean_object*)(l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule___closed__1));
v___x_955_ = lean_string_append(v___x_953_, v___x_954_);
v___x_956_ = lean_mk_io_user_error(v___x_955_);
v___x_957_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_957_, 0, v___x_956_);
return v___x_957_;
}
else
{
lean_dec_ref_known(v___x_950_, 1);
goto v___jp_941_;
}
}
}
}
v___jp_920_:
{
lean_object* v___x_930_; lean_object* v___x_931_; 
v___x_930_ = lean_alloc_ctor(0, 4, 7);
lean_ctor_set(v___x_930_, 0, v_m_917_);
lean_ctor_set(v___x_930_, 1, v___y_926_);
lean_ctor_set(v___x_930_, 2, v___y_925_);
lean_ctor_set(v___x_930_, 3, v_place_x3f_918_);
lean_ctor_set_uint8(v___x_930_, sizeof(void*)*4, v___y_928_);
lean_ctor_set_uint8(v___x_930_, sizeof(void*)*4 + 1, v___y_922_);
lean_ctor_set_uint8(v___x_930_, sizeof(void*)*4 + 2, v___y_924_);
lean_ctor_set_uint8(v___x_930_, sizeof(void*)*4 + 3, v___y_927_);
lean_ctor_set_uint8(v___x_930_, sizeof(void*)*4 + 4, v___y_921_);
lean_ctor_set_uint8(v___x_930_, sizeof(void*)*4 + 5, v___y_929_);
lean_ctor_set_uint8(v___x_930_, sizeof(void*)*4 + 6, v___y_923_);
v___x_931_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_931_, 0, v___x_930_);
return v___x_931_;
}
v___jp_941_:
{
if (v_irLoaded_937_ == 0)
{
v___y_921_ = v_hasData_935_;
v___y_922_ = v_isExported_933_;
v___y_923_ = v_origin_940_;
v___y_924_ = v_isMeta_934_;
v___y_925_ = v_loaded_938_;
v___y_926_ = v_arts_939_;
v___y_927_ = v_irPhases_936_;
v___y_928_ = v_importAll_932_;
v___y_929_ = v_irLoaded_937_;
goto v___jp_920_;
}
else
{
lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; uint8_t v___x_945_; 
v___x_942_ = l_Lean_ImportArtifacts_irParts(v_arts_939_);
v___x_943_ = lean_array_get_size(v___x_942_);
lean_dec_ref(v___x_942_);
v___x_944_ = lean_unsigned_to_nat(0u);
v___x_945_ = lean_nat_dec_eq(v___x_943_, v___x_944_);
if (v___x_945_ == 0)
{
v___y_921_ = v_hasData_935_;
v___y_922_ = v_isExported_933_;
v___y_923_ = v_origin_940_;
v___y_924_ = v_isMeta_934_;
v___y_925_ = v_loaded_938_;
v___y_926_ = v_arts_939_;
v___y_927_ = v_irPhases_936_;
v___y_928_ = v_importAll_932_;
v___y_929_ = v_irLoaded_937_;
goto v___jp_920_;
}
else
{
uint8_t v___x_946_; 
v___x_946_ = 0;
v___y_921_ = v_hasData_935_;
v___y_922_ = v_isExported_933_;
v___y_923_ = v_origin_940_;
v___y_924_ = v_isMeta_934_;
v___y_925_ = v_loaded_938_;
v___y_926_ = v_arts_939_;
v___y_927_ = v_irPhases_936_;
v___y_928_ = v_importAll_932_;
v___y_929_ = v___x_946_;
goto v___jp_920_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule___boxed(lean_object* v_v_958_, lean_object* v_m_959_, lean_object* v_place_x3f_960_, lean_object* v_a_961_){
_start:
{
lean_object* v_res_962_; 
v_res_962_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule(v_v_958_, v_m_959_, v_place_x3f_960_);
return v_res_962_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ToolchainTable_add(lean_object* v_t_965_, lean_object* v_entry_966_, lean_object* v_m_967_){
_start:
{
lean_object* v_root_969_; lean_object* v_places_970_; lean_object* v_nodes_971_; lean_object* v___x_972_; 
v_root_969_ = lean_ctor_get(v_t_965_, 0);
v_places_970_ = lean_ctor_get(v_t_965_, 1);
v_nodes_971_ = lean_ctor_get(v_t_965_, 2);
v___x_972_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_places_970_, v_m_967_);
if (lean_obj_tag(v___x_972_) == 1)
{
lean_object* v_val_973_; lean_object* v___x_975_; uint8_t v_isShared_976_; uint8_t v_isSharedCheck_981_; 
lean_dec(v_m_967_);
lean_dec_ref(v_entry_966_);
v_val_973_ = lean_ctor_get(v___x_972_, 0);
v_isSharedCheck_981_ = !lean_is_exclusive(v___x_972_);
if (v_isSharedCheck_981_ == 0)
{
v___x_975_ = v___x_972_;
v_isShared_976_ = v_isSharedCheck_981_;
goto v_resetjp_974_;
}
else
{
lean_inc(v_val_973_);
lean_dec(v___x_972_);
v___x_975_ = lean_box(0);
v_isShared_976_ = v_isSharedCheck_981_;
goto v_resetjp_974_;
}
v_resetjp_974_:
{
lean_object* v___x_977_; lean_object* v___x_979_; 
v___x_977_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_977_, 0, v_t_965_);
lean_ctor_set(v___x_977_, 1, v_val_973_);
if (v_isShared_976_ == 0)
{
lean_ctor_set_tag(v___x_975_, 0);
lean_ctor_set(v___x_975_, 0, v___x_977_);
v___x_979_ = v___x_975_;
goto v_reusejp_978_;
}
else
{
lean_object* v_reuseFailAlloc_980_; 
v_reuseFailAlloc_980_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_980_, 0, v___x_977_);
v___x_979_ = v_reuseFailAlloc_980_;
goto v_reusejp_978_;
}
v_reusejp_978_:
{
return v___x_979_;
}
}
}
else
{
lean_object* v___x_982_; 
lean_dec(v___x_972_);
lean_inc_ref(v_entry_966_);
lean_inc(v_m_967_);
v___x_982_ = lean_apply_2(v_entry_966_, v_m_967_, lean_box(0));
if (lean_obj_tag(v___x_982_) == 0)
{
lean_object* v_a_983_; lean_object* v_fst_984_; lean_object* v_snd_985_; lean_object* v___x_987_; uint8_t v_isShared_988_; uint8_t v_isSharedCheck_1048_; 
v_a_983_ = lean_ctor_get(v___x_982_, 0);
lean_inc(v_a_983_);
lean_dec_ref_known(v___x_982_, 1);
v_fst_984_ = lean_ctor_get(v_a_983_, 0);
v_snd_985_ = lean_ctor_get(v_a_983_, 1);
v_isSharedCheck_1048_ = !lean_is_exclusive(v_a_983_);
if (v_isSharedCheck_1048_ == 0)
{
v___x_987_ = v_a_983_;
v_isShared_988_ = v_isSharedCheck_1048_;
goto v_resetjp_986_;
}
else
{
lean_inc(v_snd_985_);
lean_inc(v_fst_984_);
lean_dec(v_a_983_);
v___x_987_ = lean_box(0);
v_isShared_988_ = v_isSharedCheck_1048_;
goto v_resetjp_986_;
}
v_resetjp_986_:
{
uint8_t v___x_989_; uint8_t v___x_990_; uint8_t v___x_991_; uint8_t v___x_992_; lean_object* v___x_993_; lean_object* v_root_995_; lean_object* v_places_996_; lean_object* v_nodes_997_; lean_object* v_imports_998_; lean_object* v___x_1025_; uint8_t v___x_1026_; 
v___x_989_ = 1;
v___x_990_ = 0;
v___x_991_ = 2;
v___x_992_ = 1;
lean_inc(v_snd_985_);
v___x_993_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v___x_993_, 0, v_snd_985_);
lean_ctor_set(v___x_993_, 1, v_fst_984_);
lean_ctor_set_uint8(v___x_993_, sizeof(void*)*2, v___x_989_);
lean_ctor_set_uint8(v___x_993_, sizeof(void*)*2 + 1, v___x_990_);
lean_ctor_set_uint8(v___x_993_, sizeof(void*)*2 + 2, v___x_990_);
lean_ctor_set_uint8(v___x_993_, sizeof(void*)*2 + 3, v___x_989_);
lean_ctor_set_uint8(v___x_993_, sizeof(void*)*2 + 4, v___x_990_);
lean_ctor_set_uint8(v___x_993_, sizeof(void*)*2 + 5, v___x_991_);
lean_ctor_set_uint8(v___x_993_, sizeof(void*)*2 + 6, v___x_989_);
lean_ctor_set_uint8(v___x_993_, sizeof(void*)*2 + 7, v___x_992_);
v___x_1025_ = ((lean_object*)(l_Lake_Usage_ToolchainTable_add___closed__0));
v___x_1026_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_hasMain(v___x_993_, v___x_989_);
if (v___x_1026_ == 0)
{
lean_inc_ref(v_nodes_971_);
lean_inc_ref(v_places_970_);
lean_inc_ref(v_root_969_);
lean_dec(v_snd_985_);
lean_dec_ref(v_entry_966_);
lean_dec_ref(v_t_965_);
v_root_995_ = v_root_969_;
v_places_996_ = v_places_970_;
v_nodes_997_ = v_nodes_971_;
v_imports_998_ = v___x_1025_;
goto v___jp_994_;
}
else
{
lean_object* v_head_1027_; lean_object* v_toContribHeader_1028_; lean_object* v_imports_1029_; lean_object* v___x_1030_; size_t v_sz_1031_; size_t v___x_1032_; lean_object* v___x_1033_; 
v_head_1027_ = lean_ctor_get(v_snd_985_, 0);
lean_inc_ref(v_head_1027_);
lean_dec(v_snd_985_);
v_toContribHeader_1028_ = lean_ctor_get(v_head_1027_, 0);
lean_inc_ref(v_toContribHeader_1028_);
lean_dec_ref(v_head_1027_);
v_imports_1029_ = lean_ctor_get(v_toContribHeader_1028_, 1);
lean_inc_ref(v_imports_1029_);
lean_dec_ref(v_toContribHeader_1028_);
v___x_1030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1030_, 0, v_t_965_);
lean_ctor_set(v___x_1030_, 1, v___x_1025_);
v_sz_1031_ = lean_array_size(v_imports_1029_);
v___x_1032_ = ((size_t)0ULL);
v___x_1033_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ToolchainTable_add_spec__0(v_entry_966_, v_imports_1029_, v_sz_1031_, v___x_1032_, v___x_1030_);
lean_dec_ref(v_imports_1029_);
if (lean_obj_tag(v___x_1033_) == 0)
{
lean_object* v_a_1034_; lean_object* v_fst_1035_; lean_object* v_snd_1036_; lean_object* v_root_1037_; lean_object* v_places_1038_; lean_object* v_nodes_1039_; 
v_a_1034_ = lean_ctor_get(v___x_1033_, 0);
lean_inc(v_a_1034_);
lean_dec_ref_known(v___x_1033_, 1);
v_fst_1035_ = lean_ctor_get(v_a_1034_, 0);
lean_inc(v_fst_1035_);
v_snd_1036_ = lean_ctor_get(v_a_1034_, 1);
lean_inc(v_snd_1036_);
lean_dec(v_a_1034_);
v_root_1037_ = lean_ctor_get(v_fst_1035_, 0);
lean_inc_ref(v_root_1037_);
v_places_1038_ = lean_ctor_get(v_fst_1035_, 1);
lean_inc_ref(v_places_1038_);
v_nodes_1039_ = lean_ctor_get(v_fst_1035_, 2);
lean_inc_ref(v_nodes_1039_);
lean_dec(v_fst_1035_);
v_root_995_ = v_root_1037_;
v_places_996_ = v_places_1038_;
v_nodes_997_ = v_nodes_1039_;
v_imports_998_ = v_snd_1036_;
goto v___jp_994_;
}
else
{
lean_object* v_a_1040_; lean_object* v___x_1042_; uint8_t v_isShared_1043_; uint8_t v_isSharedCheck_1047_; 
lean_dec_ref_known(v___x_993_, 2);
lean_del_object(v___x_987_);
lean_dec(v_m_967_);
v_a_1040_ = lean_ctor_get(v___x_1033_, 0);
v_isSharedCheck_1047_ = !lean_is_exclusive(v___x_1033_);
if (v_isSharedCheck_1047_ == 0)
{
v___x_1042_ = v___x_1033_;
v_isShared_1043_ = v_isSharedCheck_1047_;
goto v_resetjp_1041_;
}
else
{
lean_inc(v_a_1040_);
lean_dec(v___x_1033_);
v___x_1042_ = lean_box(0);
v_isShared_1043_ = v_isSharedCheck_1047_;
goto v_resetjp_1041_;
}
v_resetjp_1041_:
{
lean_object* v___x_1045_; 
if (v_isShared_1043_ == 0)
{
v___x_1045_ = v___x_1042_;
goto v_reusejp_1044_;
}
else
{
lean_object* v_reuseFailAlloc_1046_; 
v_reuseFailAlloc_1046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1046_, 0, v_a_1040_);
v___x_1045_ = v_reuseFailAlloc_1046_;
goto v_reusejp_1044_;
}
v_reusejp_1044_:
{
return v___x_1045_;
}
}
}
}
v___jp_994_:
{
lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; 
v___x_999_ = lean_array_get_size(v_nodes_997_);
v___x_1000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1000_, 0, v___x_999_);
lean_inc(v_m_967_);
v___x_1001_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule(v___x_993_, v_m_967_, v___x_1000_);
if (lean_obj_tag(v___x_1001_) == 0)
{
lean_object* v_a_1002_; lean_object* v___x_1004_; uint8_t v_isShared_1005_; uint8_t v_isSharedCheck_1016_; 
v_a_1002_ = lean_ctor_get(v___x_1001_, 0);
v_isSharedCheck_1016_ = !lean_is_exclusive(v___x_1001_);
if (v_isSharedCheck_1016_ == 0)
{
v___x_1004_ = v___x_1001_;
v_isShared_1005_ = v_isSharedCheck_1016_;
goto v_resetjp_1003_;
}
else
{
lean_inc(v_a_1002_);
lean_dec(v___x_1001_);
v___x_1004_ = lean_box(0);
v_isShared_1005_ = v_isSharedCheck_1016_;
goto v_resetjp_1003_;
}
v_resetjp_1003_:
{
lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1011_; 
v___x_1006_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1___redArg(v_places_996_, v_m_967_, v___x_999_);
v___x_1007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1007_, 0, v_a_1002_);
lean_ctor_set(v___x_1007_, 1, v_imports_998_);
v___x_1008_ = lean_array_push(v_nodes_997_, v___x_1007_);
v___x_1009_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1009_, 0, v_root_995_);
lean_ctor_set(v___x_1009_, 1, v___x_1006_);
lean_ctor_set(v___x_1009_, 2, v___x_1008_);
if (v_isShared_988_ == 0)
{
lean_ctor_set(v___x_987_, 1, v___x_999_);
lean_ctor_set(v___x_987_, 0, v___x_1009_);
v___x_1011_ = v___x_987_;
goto v_reusejp_1010_;
}
else
{
lean_object* v_reuseFailAlloc_1015_; 
v_reuseFailAlloc_1015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1015_, 0, v___x_1009_);
lean_ctor_set(v_reuseFailAlloc_1015_, 1, v___x_999_);
v___x_1011_ = v_reuseFailAlloc_1015_;
goto v_reusejp_1010_;
}
v_reusejp_1010_:
{
lean_object* v___x_1013_; 
if (v_isShared_1005_ == 0)
{
lean_ctor_set(v___x_1004_, 0, v___x_1011_);
v___x_1013_ = v___x_1004_;
goto v_reusejp_1012_;
}
else
{
lean_object* v_reuseFailAlloc_1014_; 
v_reuseFailAlloc_1014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1014_, 0, v___x_1011_);
v___x_1013_ = v_reuseFailAlloc_1014_;
goto v_reusejp_1012_;
}
v_reusejp_1012_:
{
return v___x_1013_;
}
}
}
}
else
{
lean_object* v_a_1017_; lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1024_; 
lean_dec_ref(v_imports_998_);
lean_dec_ref(v_nodes_997_);
lean_dec_ref(v_places_996_);
lean_dec_ref(v_root_995_);
lean_del_object(v___x_987_);
lean_dec(v_m_967_);
v_a_1017_ = lean_ctor_get(v___x_1001_, 0);
v_isSharedCheck_1024_ = !lean_is_exclusive(v___x_1001_);
if (v_isSharedCheck_1024_ == 0)
{
v___x_1019_ = v___x_1001_;
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
else
{
lean_inc(v_a_1017_);
lean_dec(v___x_1001_);
v___x_1019_ = lean_box(0);
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
v_resetjp_1018_:
{
lean_object* v___x_1022_; 
if (v_isShared_1020_ == 0)
{
v___x_1022_ = v___x_1019_;
goto v_reusejp_1021_;
}
else
{
lean_object* v_reuseFailAlloc_1023_; 
v_reuseFailAlloc_1023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1023_, 0, v_a_1017_);
v___x_1022_ = v_reuseFailAlloc_1023_;
goto v_reusejp_1021_;
}
v_reusejp_1021_:
{
return v___x_1022_;
}
}
}
}
}
}
else
{
lean_object* v_a_1049_; lean_object* v___x_1051_; uint8_t v_isShared_1052_; uint8_t v_isSharedCheck_1056_; 
lean_dec(v_m_967_);
lean_dec_ref(v_entry_966_);
lean_dec_ref(v_t_965_);
v_a_1049_ = lean_ctor_get(v___x_982_, 0);
v_isSharedCheck_1056_ = !lean_is_exclusive(v___x_982_);
if (v_isSharedCheck_1056_ == 0)
{
v___x_1051_ = v___x_982_;
v_isShared_1052_ = v_isSharedCheck_1056_;
goto v_resetjp_1050_;
}
else
{
lean_inc(v_a_1049_);
lean_dec(v___x_982_);
v___x_1051_ = lean_box(0);
v_isShared_1052_ = v_isSharedCheck_1056_;
goto v_resetjp_1050_;
}
v_resetjp_1050_:
{
lean_object* v___x_1054_; 
if (v_isShared_1052_ == 0)
{
v___x_1054_ = v___x_1051_;
goto v_reusejp_1053_;
}
else
{
lean_object* v_reuseFailAlloc_1055_; 
v_reuseFailAlloc_1055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1055_, 0, v_a_1049_);
v___x_1054_ = v_reuseFailAlloc_1055_;
goto v_reusejp_1053_;
}
v_reusejp_1053_:
{
return v___x_1054_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ToolchainTable_add_spec__0(lean_object* v_entry_1057_, lean_object* v_as_1058_, size_t v_sz_1059_, size_t v_i_1060_, lean_object* v_b_1061_){
_start:
{
uint8_t v___x_1063_; 
v___x_1063_ = lean_usize_dec_lt(v_i_1060_, v_sz_1059_);
if (v___x_1063_ == 0)
{
lean_object* v___x_1064_; 
lean_dec_ref(v_entry_1057_);
v___x_1064_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1064_, 0, v_b_1061_);
return v___x_1064_;
}
else
{
lean_object* v_fst_1065_; lean_object* v_snd_1066_; lean_object* v___x_1068_; uint8_t v_isShared_1069_; uint8_t v_isSharedCheck_1100_; 
v_fst_1065_ = lean_ctor_get(v_b_1061_, 0);
v_snd_1066_ = lean_ctor_get(v_b_1061_, 1);
v_isSharedCheck_1100_ = !lean_is_exclusive(v_b_1061_);
if (v_isSharedCheck_1100_ == 0)
{
v___x_1068_ = v_b_1061_;
v_isShared_1069_ = v_isSharedCheck_1100_;
goto v_resetjp_1067_;
}
else
{
lean_inc(v_snd_1066_);
lean_inc(v_fst_1065_);
lean_dec(v_b_1061_);
v___x_1068_ = lean_box(0);
v_isShared_1069_ = v_isSharedCheck_1100_;
goto v_resetjp_1067_;
}
v_resetjp_1067_:
{
lean_object* v_a_1070_; lean_object* v_module_1071_; uint8_t v_isMeta_1072_; lean_object* v___x_1073_; 
v_a_1070_ = lean_array_uget_borrowed(v_as_1058_, v_i_1060_);
v_module_1071_ = lean_ctor_get(v_a_1070_, 0);
v_isMeta_1072_ = lean_ctor_get_uint8(v_a_1070_, sizeof(void*)*1 + 2);
lean_inc(v_module_1071_);
lean_inc_ref(v_entry_1057_);
v___x_1073_ = l_Lake_Usage_ToolchainTable_add(v_fst_1065_, v_entry_1057_, v_module_1071_);
if (lean_obj_tag(v___x_1073_) == 0)
{
lean_object* v_a_1074_; lean_object* v_fst_1075_; lean_object* v_snd_1076_; lean_object* v___x_1078_; uint8_t v_isShared_1079_; uint8_t v_isSharedCheck_1091_; 
v_a_1074_ = lean_ctor_get(v___x_1073_, 0);
lean_inc(v_a_1074_);
lean_dec_ref_known(v___x_1073_, 1);
v_fst_1075_ = lean_ctor_get(v_a_1074_, 0);
v_snd_1076_ = lean_ctor_get(v_a_1074_, 1);
v_isSharedCheck_1091_ = !lean_is_exclusive(v_a_1074_);
if (v_isSharedCheck_1091_ == 0)
{
v___x_1078_ = v_a_1074_;
v_isShared_1079_ = v_isSharedCheck_1091_;
goto v_resetjp_1077_;
}
else
{
lean_inc(v_snd_1076_);
lean_inc(v_fst_1075_);
lean_dec(v_a_1074_);
v___x_1078_ = lean_box(0);
v_isShared_1079_ = v_isSharedCheck_1091_;
goto v_resetjp_1077_;
}
v_resetjp_1077_:
{
lean_object* v___x_1080_; lean_object* v___x_1082_; 
v___x_1080_ = lean_box(v_isMeta_1072_);
if (v_isShared_1079_ == 0)
{
lean_ctor_set(v___x_1078_, 1, v___x_1080_);
lean_ctor_set(v___x_1078_, 0, v_snd_1076_);
v___x_1082_ = v___x_1078_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1090_; 
v_reuseFailAlloc_1090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1090_, 0, v_snd_1076_);
lean_ctor_set(v_reuseFailAlloc_1090_, 1, v___x_1080_);
v___x_1082_ = v_reuseFailAlloc_1090_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
lean_object* v___x_1083_; lean_object* v___x_1085_; 
v___x_1083_ = lean_array_push(v_snd_1066_, v___x_1082_);
if (v_isShared_1069_ == 0)
{
lean_ctor_set(v___x_1068_, 1, v___x_1083_);
lean_ctor_set(v___x_1068_, 0, v_fst_1075_);
v___x_1085_ = v___x_1068_;
goto v_reusejp_1084_;
}
else
{
lean_object* v_reuseFailAlloc_1089_; 
v_reuseFailAlloc_1089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1089_, 0, v_fst_1075_);
lean_ctor_set(v_reuseFailAlloc_1089_, 1, v___x_1083_);
v___x_1085_ = v_reuseFailAlloc_1089_;
goto v_reusejp_1084_;
}
v_reusejp_1084_:
{
size_t v___x_1086_; size_t v___x_1087_; 
v___x_1086_ = ((size_t)1ULL);
v___x_1087_ = lean_usize_add(v_i_1060_, v___x_1086_);
v_i_1060_ = v___x_1087_;
v_b_1061_ = v___x_1085_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1092_; lean_object* v___x_1094_; uint8_t v_isShared_1095_; uint8_t v_isSharedCheck_1099_; 
lean_del_object(v___x_1068_);
lean_dec(v_snd_1066_);
lean_dec_ref(v_entry_1057_);
v_a_1092_ = lean_ctor_get(v___x_1073_, 0);
v_isSharedCheck_1099_ = !lean_is_exclusive(v___x_1073_);
if (v_isSharedCheck_1099_ == 0)
{
v___x_1094_ = v___x_1073_;
v_isShared_1095_ = v_isSharedCheck_1099_;
goto v_resetjp_1093_;
}
else
{
lean_inc(v_a_1092_);
lean_dec(v___x_1073_);
v___x_1094_ = lean_box(0);
v_isShared_1095_ = v_isSharedCheck_1099_;
goto v_resetjp_1093_;
}
v_resetjp_1093_:
{
lean_object* v___x_1097_; 
if (v_isShared_1095_ == 0)
{
v___x_1097_ = v___x_1094_;
goto v_reusejp_1096_;
}
else
{
lean_object* v_reuseFailAlloc_1098_; 
v_reuseFailAlloc_1098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1098_, 0, v_a_1092_);
v___x_1097_ = v_reuseFailAlloc_1098_;
goto v_reusejp_1096_;
}
v_reusejp_1096_:
{
return v___x_1097_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ToolchainTable_add_spec__0___boxed(lean_object* v_entry_1101_, lean_object* v_as_1102_, lean_object* v_sz_1103_, lean_object* v_i_1104_, lean_object* v_b_1105_, lean_object* v___y_1106_){
_start:
{
size_t v_sz_boxed_1107_; size_t v_i_boxed_1108_; lean_object* v_res_1109_; 
v_sz_boxed_1107_ = lean_unbox_usize(v_sz_1103_);
lean_dec(v_sz_1103_);
v_i_boxed_1108_ = lean_unbox_usize(v_i_1104_);
lean_dec(v_i_1104_);
v_res_1109_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ToolchainTable_add_spec__0(v_entry_1101_, v_as_1102_, v_sz_boxed_1107_, v_i_boxed_1108_, v_b_1105_);
lean_dec_ref(v_as_1102_);
return v_res_1109_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ToolchainTable_add___boxed(lean_object* v_t_1110_, lean_object* v_entry_1111_, lean_object* v_m_1112_, lean_object* v_a_1113_){
_start:
{
lean_object* v_res_1114_; 
v_res_1114_ = l_Lake_Usage_ToolchainTable_add(v_t_1110_, v_entry_1111_, v_m_1112_);
return v_res_1114_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take(lean_object* v_t_1115_, lean_object* v_p_1116_, uint8_t v_isMeta_1117_, lean_object* v_s_1118_){
_start:
{
lean_object* v_visits_1119_; lean_object* v_order_1120_; lean_object* v_table_1121_; lean_object* v_taken_1122_; lean_object* v___x_1123_; uint8_t v___x_1124_; 
v_visits_1119_ = lean_ctor_get(v_s_1118_, 0);
v_order_1120_ = lean_ctor_get(v_s_1118_, 1);
v_table_1121_ = lean_ctor_get(v_s_1118_, 2);
v_taken_1122_ = lean_ctor_get(v_s_1118_, 3);
v___x_1123_ = lean_array_get_size(v_taken_1122_);
v___x_1124_ = lean_nat_dec_lt(v_p_1116_, v___x_1123_);
if (v___x_1124_ == 0)
{
return v_s_1118_;
}
else
{
lean_object* v___x_1125_; uint8_t v___x_1126_; 
v___x_1125_ = lean_array_fget_borrowed(v_taken_1122_, v_p_1116_);
v___x_1126_ = lean_unbox(v___x_1125_);
if (v___x_1126_ == 0)
{
lean_object* v_nodes_1127_; lean_object* v___x_1128_; uint8_t v___x_1129_; 
v_nodes_1127_ = lean_ctor_get(v_t_1115_, 2);
v___x_1128_ = lean_array_get_size(v_nodes_1127_);
v___x_1129_ = lean_nat_dec_lt(v_p_1116_, v___x_1128_);
if (v___x_1129_ == 0)
{
return v_s_1118_;
}
else
{
lean_object* v___x_1131_; uint8_t v_isShared_1132_; uint8_t v_isSharedCheck_1172_; 
lean_inc_ref(v_taken_1122_);
lean_inc_ref(v_table_1121_);
lean_inc_ref(v_order_1120_);
lean_inc_ref(v_visits_1119_);
v_isSharedCheck_1172_ = !lean_is_exclusive(v_s_1118_);
if (v_isSharedCheck_1172_ == 0)
{
lean_object* v_unused_1173_; lean_object* v_unused_1174_; lean_object* v_unused_1175_; lean_object* v_unused_1176_; 
v_unused_1173_ = lean_ctor_get(v_s_1118_, 3);
lean_dec(v_unused_1173_);
v_unused_1174_ = lean_ctor_get(v_s_1118_, 2);
lean_dec(v_unused_1174_);
v_unused_1175_ = lean_ctor_get(v_s_1118_, 1);
lean_dec(v_unused_1175_);
v_unused_1176_ = lean_ctor_get(v_s_1118_, 0);
lean_dec(v_unused_1176_);
v___x_1131_ = v_s_1118_;
v_isShared_1132_ = v_isSharedCheck_1172_;
goto v_resetjp_1130_;
}
else
{
lean_dec(v_s_1118_);
v___x_1131_ = lean_box(0);
v_isShared_1132_ = v_isSharedCheck_1172_;
goto v_resetjp_1130_;
}
v_resetjp_1130_:
{
lean_object* v___x_1133_; lean_object* v_cm_1134_; lean_object* v_imports_1135_; lean_object* v_name_1136_; uint8_t v_importAll_1137_; uint8_t v_isExported_1138_; uint8_t v_isMeta_1139_; uint8_t v_irPhases_1140_; uint8_t v_hasData_1141_; uint8_t v_hasIR_1142_; lean_object* v_arts_1143_; uint8_t v_origin_1144_; lean_object* v_loaded_1145_; lean_object* v_place_x3f_1146_; size_t v_sz_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v_s_1151_; 
v___x_1133_ = lean_array_fget_borrowed(v_nodes_1127_, v_p_1116_);
v_cm_1134_ = lean_ctor_get(v___x_1133_, 0);
v_imports_1135_ = lean_ctor_get(v___x_1133_, 1);
v_name_1136_ = lean_ctor_get(v_cm_1134_, 0);
v_importAll_1137_ = lean_ctor_get_uint8(v_cm_1134_, sizeof(void*)*4);
v_isExported_1138_ = lean_ctor_get_uint8(v_cm_1134_, sizeof(void*)*4 + 1);
v_isMeta_1139_ = lean_ctor_get_uint8(v_cm_1134_, sizeof(void*)*4 + 2);
v_irPhases_1140_ = lean_ctor_get_uint8(v_cm_1134_, sizeof(void*)*4 + 3);
v_hasData_1141_ = lean_ctor_get_uint8(v_cm_1134_, sizeof(void*)*4 + 4);
v_hasIR_1142_ = lean_ctor_get_uint8(v_cm_1134_, sizeof(void*)*4 + 5);
v_arts_1143_ = lean_ctor_get(v_cm_1134_, 1);
v_origin_1144_ = lean_ctor_get_uint8(v_cm_1134_, sizeof(void*)*4 + 6);
v_loaded_1145_ = lean_ctor_get(v_cm_1134_, 2);
v_place_x3f_1146_ = lean_ctor_get(v_cm_1134_, 3);
v_sz_1147_ = lean_array_size(v_imports_1135_);
v___x_1148_ = lean_box(v___x_1124_);
v___x_1149_ = lean_array_set(v_taken_1122_, v_p_1116_, v___x_1148_);
if (v_isShared_1132_ == 0)
{
lean_ctor_set(v___x_1131_, 3, v___x_1149_);
v_s_1151_ = v___x_1131_;
goto v_reusejp_1150_;
}
else
{
lean_object* v_reuseFailAlloc_1171_; 
v_reuseFailAlloc_1171_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1171_, 0, v_visits_1119_);
lean_ctor_set(v_reuseFailAlloc_1171_, 1, v_order_1120_);
lean_ctor_set(v_reuseFailAlloc_1171_, 2, v_table_1121_);
lean_ctor_set(v_reuseFailAlloc_1171_, 3, v___x_1149_);
v_s_1151_ = v_reuseFailAlloc_1171_;
goto v_reusejp_1150_;
}
v_reusejp_1150_:
{
size_t v___x_1152_; lean_object* v___x_1153_; lean_object* v___y_1155_; 
v___x_1152_ = ((size_t)0ULL);
v___x_1153_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take_spec__0(v_t_1115_, v_imports_1135_, v_sz_1147_, v___x_1152_, v_s_1151_);
if (v_isMeta_1117_ == 0)
{
if (v_isMeta_1139_ == 0)
{
lean_inc_ref(v_cm_1134_);
v___y_1155_ = v_cm_1134_;
goto v___jp_1154_;
}
else
{
goto v___jp_1169_;
}
}
else
{
if (v_isMeta_1139_ == 0)
{
goto v___jp_1169_;
}
else
{
lean_inc_ref(v_cm_1134_);
v___y_1155_ = v_cm_1134_;
goto v___jp_1154_;
}
}
v___jp_1154_:
{
lean_object* v_visits_1156_; lean_object* v_order_1157_; lean_object* v_table_1158_; lean_object* v_taken_1159_; lean_object* v___x_1161_; uint8_t v_isShared_1162_; uint8_t v_isSharedCheck_1168_; 
v_visits_1156_ = lean_ctor_get(v___x_1153_, 0);
v_order_1157_ = lean_ctor_get(v___x_1153_, 1);
v_table_1158_ = lean_ctor_get(v___x_1153_, 2);
v_taken_1159_ = lean_ctor_get(v___x_1153_, 3);
v_isSharedCheck_1168_ = !lean_is_exclusive(v___x_1153_);
if (v_isSharedCheck_1168_ == 0)
{
v___x_1161_ = v___x_1153_;
v_isShared_1162_ = v_isSharedCheck_1168_;
goto v_resetjp_1160_;
}
else
{
lean_inc(v_taken_1159_);
lean_inc(v_table_1158_);
lean_inc(v_order_1157_);
lean_inc(v_visits_1156_);
lean_dec(v___x_1153_);
v___x_1161_ = lean_box(0);
v_isShared_1162_ = v_isSharedCheck_1168_;
goto v_resetjp_1160_;
}
v_resetjp_1160_:
{
lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1166_; 
v___x_1163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1163_, 0, v___y_1155_);
v___x_1164_ = lean_array_push(v_order_1157_, v___x_1163_);
if (v_isShared_1162_ == 0)
{
lean_ctor_set(v___x_1161_, 1, v___x_1164_);
v___x_1166_ = v___x_1161_;
goto v_reusejp_1165_;
}
else
{
lean_object* v_reuseFailAlloc_1167_; 
v_reuseFailAlloc_1167_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1167_, 0, v_visits_1156_);
lean_ctor_set(v_reuseFailAlloc_1167_, 1, v___x_1164_);
lean_ctor_set(v_reuseFailAlloc_1167_, 2, v_table_1158_);
lean_ctor_set(v_reuseFailAlloc_1167_, 3, v_taken_1159_);
v___x_1166_ = v_reuseFailAlloc_1167_;
goto v_reusejp_1165_;
}
v_reusejp_1165_:
{
return v___x_1166_;
}
}
}
v___jp_1169_:
{
lean_object* v___x_1170_; 
lean_inc(v_place_x3f_1146_);
lean_inc_ref(v_loaded_1145_);
lean_inc_ref(v_arts_1143_);
lean_inc(v_name_1136_);
v___x_1170_ = lean_alloc_ctor(0, 4, 7);
lean_ctor_set(v___x_1170_, 0, v_name_1136_);
lean_ctor_set(v___x_1170_, 1, v_arts_1143_);
lean_ctor_set(v___x_1170_, 2, v_loaded_1145_);
lean_ctor_set(v___x_1170_, 3, v_place_x3f_1146_);
lean_ctor_set_uint8(v___x_1170_, sizeof(void*)*4, v_importAll_1137_);
lean_ctor_set_uint8(v___x_1170_, sizeof(void*)*4 + 1, v_isExported_1138_);
lean_ctor_set_uint8(v___x_1170_, sizeof(void*)*4 + 2, v_isMeta_1117_);
lean_ctor_set_uint8(v___x_1170_, sizeof(void*)*4 + 3, v_irPhases_1140_);
lean_ctor_set_uint8(v___x_1170_, sizeof(void*)*4 + 4, v_hasData_1141_);
lean_ctor_set_uint8(v___x_1170_, sizeof(void*)*4 + 5, v_hasIR_1142_);
lean_ctor_set_uint8(v___x_1170_, sizeof(void*)*4 + 6, v_origin_1144_);
v___y_1155_ = v___x_1170_;
goto v___jp_1154_;
}
}
}
}
}
else
{
return v_s_1118_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take_spec__0(lean_object* v_t_1177_, lean_object* v_as_1178_, size_t v_sz_1179_, size_t v_i_1180_, lean_object* v_b_1181_){
_start:
{
uint8_t v___x_1182_; 
v___x_1182_ = lean_usize_dec_lt(v_i_1180_, v_sz_1179_);
if (v___x_1182_ == 0)
{
return v_b_1181_;
}
else
{
lean_object* v_a_1183_; lean_object* v_fst_1184_; lean_object* v_snd_1185_; uint8_t v___x_1186_; lean_object* v___x_1187_; size_t v___x_1188_; size_t v___x_1189_; 
v_a_1183_ = lean_array_uget_borrowed(v_as_1178_, v_i_1180_);
v_fst_1184_ = lean_ctor_get(v_a_1183_, 0);
v_snd_1185_ = lean_ctor_get(v_a_1183_, 1);
v___x_1186_ = lean_unbox(v_snd_1185_);
v___x_1187_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take(v_t_1177_, v_fst_1184_, v___x_1186_, v_b_1181_);
v___x_1188_ = ((size_t)1ULL);
v___x_1189_ = lean_usize_add(v_i_1180_, v___x_1188_);
v_i_1180_ = v___x_1189_;
v_b_1181_ = v___x_1187_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take_spec__0___boxed(lean_object* v_t_1191_, lean_object* v_as_1192_, lean_object* v_sz_1193_, lean_object* v_i_1194_, lean_object* v_b_1195_){
_start:
{
size_t v_sz_boxed_1196_; size_t v_i_boxed_1197_; lean_object* v_res_1198_; 
v_sz_boxed_1196_ = lean_unbox_usize(v_sz_1193_);
lean_dec(v_sz_1193_);
v_i_boxed_1197_ = lean_unbox_usize(v_i_1194_);
lean_dec(v_i_1194_);
v_res_1198_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take_spec__0(v_t_1191_, v_as_1192_, v_sz_boxed_1196_, v_i_boxed_1197_, v_b_1195_);
lean_dec_ref(v_as_1192_);
lean_dec_ref(v_t_1191_);
return v_res_1198_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take___boxed(lean_object* v_t_1199_, lean_object* v_p_1200_, lean_object* v_isMeta_1201_, lean_object* v_s_1202_){
_start:
{
uint8_t v_isMeta_boxed_1203_; lean_object* v_res_1204_; 
v_isMeta_boxed_1203_ = lean_unbox(v_isMeta_1201_);
v_res_1204_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take(v_t_1199_, v_p_1200_, v_isMeta_boxed_1203_, v_s_1202_);
lean_dec(v_p_1200_);
lean_dec_ref(v_t_1199_);
return v_res_1204_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___lam__0(uint8_t v_aboveExported_1210_, lean_object* v___x_1211_, lean_object* v_setup_1212_, lean_object* v_contrib_1213_, uint8_t v_globalPrivate_1214_, lean_object* v_toolchain_x3f_1215_, uint8_t v___y_1216_, uint8_t v___y_1217_, uint8_t v___y_1218_, uint8_t v___y_1219_, lean_object* v_v_1220_, lean_object* v___y_1221_){
_start:
{
uint8_t v___x_1223_; 
v___x_1223_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_hasMain(v_v_1220_, v_aboveExported_1210_);
if (v___x_1223_ == 0)
{
lean_object* v___x_1224_; lean_object* v___x_1225_; 
lean_dec(v_toolchain_x3f_1215_);
lean_dec_ref(v_contrib_1213_);
lean_dec_ref(v_setup_1212_);
v___x_1224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1224_, 0, v___x_1211_);
lean_ctor_set(v___x_1224_, 1, v___y_1221_);
v___x_1225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1225_, 0, v___x_1224_);
return v___x_1225_;
}
else
{
lean_object* v_loaded_1226_; lean_object* v_head_1227_; lean_object* v_toContribHeader_1228_; lean_object* v_imports_1229_; lean_object* v___x_1230_; 
v_loaded_1226_ = lean_ctor_get(v_v_1220_, 0);
v_head_1227_ = lean_ctor_get(v_loaded_1226_, 0);
v_toContribHeader_1228_ = lean_ctor_get(v_head_1227_, 0);
v_imports_1229_ = lean_ctor_get(v_toContribHeader_1228_, 1);
v___x_1230_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go(v_setup_1212_, v_contrib_1213_, v_globalPrivate_1214_, v_aboveExported_1210_, v_toolchain_x3f_1215_, v_imports_1229_, v___y_1216_, v___y_1217_, v___y_1218_, v___y_1219_, v___y_1221_);
return v___x_1230_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___lam__0___boxed(lean_object* v_aboveExported_1231_, lean_object* v___x_1232_, lean_object* v_setup_1233_, lean_object* v_contrib_1234_, lean_object* v_globalPrivate_1235_, lean_object* v_toolchain_x3f_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_, lean_object* v___y_1239_, lean_object* v___y_1240_, lean_object* v_v_1241_, lean_object* v___y_1242_, lean_object* v___y_1243_){
_start:
{
uint8_t v_aboveExported_boxed_1244_; uint8_t v_globalPrivate_boxed_1245_; uint8_t v___y_10036__boxed_1246_; uint8_t v___y_10037__boxed_1247_; uint8_t v___y_10038__boxed_1248_; uint8_t v___y_10039__boxed_1249_; lean_object* v_res_1250_; 
v_aboveExported_boxed_1244_ = lean_unbox(v_aboveExported_1231_);
v_globalPrivate_boxed_1245_ = lean_unbox(v_globalPrivate_1235_);
v___y_10036__boxed_1246_ = lean_unbox(v___y_1237_);
v___y_10037__boxed_1247_ = lean_unbox(v___y_1238_);
v___y_10038__boxed_1248_ = lean_unbox(v___y_1239_);
v___y_10039__boxed_1249_ = lean_unbox(v___y_1240_);
v_res_1250_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___lam__0(v_aboveExported_boxed_1244_, v___x_1232_, v_setup_1233_, v_contrib_1234_, v_globalPrivate_boxed_1245_, v_toolchain_x3f_1236_, v___y_10036__boxed_1246_, v___y_10037__boxed_1247_, v___y_10038__boxed_1248_, v___y_10039__boxed_1249_, v_v_1241_, v___y_1242_);
lean_dec_ref(v_v_1241_);
return v_res_1250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0(uint8_t v_aboveExported_1251_, lean_object* v_setup_1252_, lean_object* v_contrib_1253_, uint8_t v_globalPrivate_1254_, lean_object* v_toolchain_x3f_1255_, uint8_t v_needsIRTrans_1256_, uint8_t v_isExported_1257_, uint8_t v_importAll_1258_, uint8_t v_needsData_1259_, lean_object* v_as_1260_, size_t v_sz_1261_, size_t v_i_1262_, lean_object* v_b_1263_, lean_object* v___y_1264_){
_start:
{
lean_object* v_a_1267_; lean_object* v_snd_1268_; uint8_t v___x_1272_; 
v___x_1272_ = lean_usize_dec_lt(v_i_1262_, v_sz_1261_);
if (v___x_1272_ == 0)
{
lean_object* v___x_1273_; lean_object* v___x_1274_; 
lean_dec(v_toolchain_x3f_1255_);
lean_dec_ref(v_contrib_1253_);
lean_dec_ref(v_setup_1252_);
v___x_1273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1273_, 0, v_b_1263_);
lean_ctor_set(v___x_1273_, 1, v___y_1264_);
v___x_1274_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1274_, 0, v___x_1273_);
return v___x_1274_;
}
else
{
lean_object* v___x_1275_; uint8_t v___y_1277_; lean_object* v___y_1278_; uint8_t v___y_1279_; lean_object* v___y_1280_; uint8_t v___y_1281_; lean_object* v___y_1282_; uint8_t v___y_1283_; lean_object* v___y_1284_; lean_object* v___y_1285_; lean_object* v___y_1286_; uint8_t v___y_1287_; lean_object* v___y_1288_; lean_object* v___y_1289_; lean_object* v___y_1290_; uint8_t v___y_1291_; uint8_t v___y_1292_; uint8_t v___y_1293_; uint8_t v___y_1301_; lean_object* v___y_1302_; uint8_t v___y_1303_; lean_object* v___y_1304_; uint8_t v___y_1305_; uint8_t v___y_1306_; lean_object* v___y_1307_; uint8_t v___y_1308_; lean_object* v___y_1309_; lean_object* v___y_1310_; lean_object* v___y_1311_; uint8_t v___y_1312_; lean_object* v___y_1313_; lean_object* v___y_1314_; lean_object* v___y_1315_; uint8_t v___y_1316_; uint8_t v___y_1317_; uint8_t v___y_1318_; uint8_t v___y_1320_; lean_object* v___y_1321_; uint8_t v___y_1322_; lean_object* v___y_1323_; uint8_t v___y_1324_; uint8_t v___y_1325_; lean_object* v___y_1326_; uint8_t v___y_1327_; lean_object* v___y_1328_; lean_object* v___y_1329_; lean_object* v___y_1330_; uint8_t v___y_1331_; lean_object* v___y_1332_; lean_object* v___y_1333_; lean_object* v___y_1334_; uint8_t v___y_1335_; uint8_t v___y_1336_; uint8_t v___y_1337_; uint8_t v___y_1338_; uint8_t v___y_1341_; lean_object* v___y_1342_; uint8_t v___y_1343_; lean_object* v___y_1344_; uint8_t v___y_1345_; uint8_t v___y_1346_; lean_object* v___y_1347_; uint8_t v___y_1348_; lean_object* v___y_1349_; lean_object* v___y_1350_; uint8_t v___y_1351_; lean_object* v___y_1352_; uint8_t v___y_1353_; lean_object* v___y_1354_; lean_object* v___y_1355_; lean_object* v___y_1356_; uint8_t v___y_1357_; uint8_t v___y_1358_; uint8_t v___y_1359_; uint8_t v___y_1360_; uint8_t v___y_1362_; uint8_t v___y_1363_; lean_object* v___y_1364_; uint8_t v___y_1365_; lean_object* v___y_1366_; uint8_t v___y_1367_; uint8_t v___y_1368_; lean_object* v___y_1369_; uint8_t v___y_1370_; lean_object* v___y_1371_; lean_object* v___y_1372_; lean_object* v___y_1373_; uint8_t v___y_1374_; uint8_t v___y_1375_; lean_object* v___y_1376_; lean_object* v___y_1377_; lean_object* v___y_1378_; uint8_t v___y_1379_; uint8_t v___y_1380_; uint8_t v___y_1381_; uint8_t v___y_1382_; uint8_t v___y_1384_; uint8_t v___y_1385_; lean_object* v___y_1386_; uint8_t v___y_1387_; lean_object* v___y_1388_; uint8_t v___y_1389_; uint8_t v___y_1390_; lean_object* v___y_1391_; uint8_t v___y_1392_; lean_object* v___y_1393_; uint8_t v___y_1394_; lean_object* v___y_1395_; uint8_t v___y_1396_; lean_object* v___y_1397_; uint8_t v___y_1398_; lean_object* v___y_1399_; lean_object* v___y_1400_; lean_object* v___y_1401_; uint8_t v___y_1402_; uint8_t v___y_1403_; uint8_t v___y_1404_; uint8_t v___y_1405_; uint8_t v___y_1406_; uint8_t v___y_1408_; uint8_t v___y_1409_; lean_object* v___y_1410_; lean_object* v___y_1411_; uint8_t v___y_1412_; uint8_t v___y_1413_; uint8_t v___y_1414_; lean_object* v___y_1415_; uint8_t v___y_1416_; lean_object* v___y_1417_; uint8_t v___y_1418_; lean_object* v___y_1419_; uint8_t v___y_1420_; lean_object* v___y_1421_; uint8_t v___y_1422_; lean_object* v___y_1423_; lean_object* v___y_1424_; lean_object* v___y_1425_; uint8_t v___y_1426_; uint8_t v___y_1427_; uint8_t v___y_1428_; uint8_t v___y_1429_; uint8_t v___y_1430_; uint8_t v___y_1431_; uint8_t v___y_1433_; lean_object* v___y_1434_; uint8_t v_importAll_1435_; uint8_t v_isExported_1436_; uint8_t v_isMeta_1437_; uint8_t v_hasData_1438_; uint8_t v_needsIRTrans_1439_; uint8_t v_irPhases_1440_; uint8_t v_irLoaded_1441_; lean_object* v_loaded_1442_; lean_object* v_arts_1443_; uint8_t v_origin_1444_; uint8_t v___y_1445_; uint8_t v___y_1446_; uint8_t v___y_1447_; lean_object* v___y_1448_; uint8_t v___y_1449_; lean_object* v___y_1450_; lean_object* v___y_1451_; uint8_t v___y_1452_; lean_object* v___y_1453_; lean_object* v___y_1454_; lean_object* v___y_1455_; uint8_t v___y_1456_; uint8_t v___y_1460_; lean_object* v___y_1461_; lean_object* v___y_1462_; lean_object* v___y_1463_; uint8_t v___y_1464_; lean_object* v___y_1465_; lean_object* v___y_1466_; uint8_t v___y_1467_; uint8_t v___y_1468_; lean_object* v___y_1469_; uint8_t v___y_1470_; lean_object* v___y_1471_; uint8_t v___y_1472_; lean_object* v___y_1503_; uint8_t v___y_1504_; lean_object* v___y_1505_; uint8_t v___y_1506_; lean_object* v___y_1507_; lean_object* v___y_1508_; lean_object* v___y_1509_; uint8_t v___y_1510_; lean_object* v___y_1511_; uint8_t v___y_1512_; uint8_t v___y_1513_; lean_object* v___y_1514_; uint8_t v___y_1515_; uint8_t v___y_1518_; lean_object* v___y_1519_; lean_object* v___y_1520_; lean_object* v___y_1521_; uint8_t v___y_1522_; lean_object* v___y_1523_; lean_object* v___y_1524_; uint8_t v___y_1525_; uint8_t v___y_1526_; lean_object* v___y_1527_; lean_object* v___y_1528_; uint8_t v___y_1529_; uint8_t v___y_1530_; lean_object* v_a_1532_; uint8_t v___y_1534_; uint8_t v___y_1535_; uint8_t v___y_1536_; uint8_t v___y_1537_; lean_object* v___y_1538_; uint8_t v___y_1539_; uint8_t v___y_1540_; uint8_t v___y_1541_; lean_object* v___y_1542_; uint8_t v___y_1651_; uint8_t v___y_1652_; uint8_t v___y_1653_; uint8_t v___y_1654_; lean_object* v___y_1655_; uint8_t v___y_1656_; uint8_t v___y_1657_; uint8_t v___y_1658_; uint8_t v___y_1674_; uint8_t v___y_1675_; uint8_t v___y_1676_; lean_object* v___y_1677_; uint8_t v___y_1678_; uint8_t v___y_1679_; uint8_t v___y_1680_; uint8_t v___y_1685_; uint8_t v___y_1686_; lean_object* v___y_1687_; uint8_t v___y_1688_; uint8_t v___y_1689_; uint8_t v___y_1690_; uint8_t v___y_1693_; uint8_t v___y_1694_; uint8_t v___y_1695_; uint8_t v___y_1696_; uint8_t v___y_1705_; uint8_t v___y_1706_; uint8_t v___y_1707_; uint8_t v___y_1708_; uint8_t v___y_1717_; uint8_t v___y_1718_; uint8_t v___y_1719_; uint8_t v___y_1722_; uint8_t v___y_1723_; uint8_t v___y_1726_; 
v___x_1275_ = lean_box(0);
v_a_1532_ = lean_array_uget_borrowed(v_as_1260_, v_i_1262_);
if (v_needsData_1259_ == 0)
{
v___y_1726_ = v_needsData_1259_;
goto v___jp_1725_;
}
else
{
uint8_t v_isExported_1728_; 
v_isExported_1728_ = lean_ctor_get_uint8(v_a_1532_, sizeof(void*)*1 + 1);
if (v_isExported_1728_ == 0)
{
v___y_1726_ = v_importAll_1258_;
goto v___jp_1725_;
}
else
{
v___y_1726_ = v_isExported_1728_;
goto v___jp_1725_;
}
}
v___jp_1276_:
{
lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; 
v___x_1294_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v___x_1294_, 0, v___y_1278_);
lean_ctor_set(v___x_1294_, 1, v___y_1282_);
lean_ctor_set_uint8(v___x_1294_, sizeof(void*)*2, v___y_1283_);
lean_ctor_set_uint8(v___x_1294_, sizeof(void*)*2 + 1, v___y_1281_);
lean_ctor_set_uint8(v___x_1294_, sizeof(void*)*2 + 2, v___y_1291_);
lean_ctor_set_uint8(v___x_1294_, sizeof(void*)*2 + 3, v___y_1277_);
lean_ctor_set_uint8(v___x_1294_, sizeof(void*)*2 + 4, v___y_1287_);
lean_ctor_set_uint8(v___x_1294_, sizeof(void*)*2 + 5, v___y_1279_);
lean_ctor_set_uint8(v___x_1294_, sizeof(void*)*2 + 6, v___y_1293_);
lean_ctor_set_uint8(v___x_1294_, sizeof(void*)*2 + 7, v___y_1292_);
v___x_1295_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1___redArg(v___y_1288_, v___y_1289_, v___x_1294_);
v___x_1296_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1296_, 0, v___x_1295_);
lean_ctor_set(v___x_1296_, 1, v___y_1285_);
lean_ctor_set(v___x_1296_, 2, v___y_1284_);
lean_ctor_set(v___x_1296_, 3, v___y_1286_);
v___x_1297_ = lean_apply_3(v___y_1290_, v___y_1280_, v___x_1296_, lean_box(0));
if (lean_obj_tag(v___x_1297_) == 0)
{
lean_object* v_a_1298_; lean_object* v_snd_1299_; 
v_a_1298_ = lean_ctor_get(v___x_1297_, 0);
lean_inc(v_a_1298_);
lean_dec_ref_known(v___x_1297_, 1);
v_snd_1299_ = lean_ctor_get(v_a_1298_, 1);
lean_inc(v_snd_1299_);
lean_dec(v_a_1298_);
v_a_1267_ = v___x_1275_;
v_snd_1268_ = v_snd_1299_;
goto v___jp_1266_;
}
else
{
lean_dec(v_toolchain_x3f_1255_);
lean_dec_ref(v_contrib_1253_);
lean_dec_ref(v_setup_1252_);
return v___x_1297_;
}
}
v___jp_1300_:
{
if (v___y_1317_ == 0)
{
v___y_1277_ = v___y_1301_;
v___y_1278_ = v___y_1302_;
v___y_1279_ = v___y_1303_;
v___y_1280_ = v___y_1304_;
v___y_1281_ = v___y_1306_;
v___y_1282_ = v___y_1307_;
v___y_1283_ = v___y_1308_;
v___y_1284_ = v___y_1309_;
v___y_1285_ = v___y_1310_;
v___y_1286_ = v___y_1311_;
v___y_1287_ = v___y_1312_;
v___y_1288_ = v___y_1313_;
v___y_1289_ = v___y_1314_;
v___y_1290_ = v___y_1315_;
v___y_1291_ = v___y_1316_;
v___y_1292_ = v___y_1318_;
v___y_1293_ = v___y_1305_;
goto v___jp_1276_;
}
else
{
v___y_1277_ = v___y_1301_;
v___y_1278_ = v___y_1302_;
v___y_1279_ = v___y_1303_;
v___y_1280_ = v___y_1304_;
v___y_1281_ = v___y_1306_;
v___y_1282_ = v___y_1307_;
v___y_1283_ = v___y_1308_;
v___y_1284_ = v___y_1309_;
v___y_1285_ = v___y_1310_;
v___y_1286_ = v___y_1311_;
v___y_1287_ = v___y_1312_;
v___y_1288_ = v___y_1313_;
v___y_1289_ = v___y_1314_;
v___y_1290_ = v___y_1315_;
v___y_1291_ = v___y_1316_;
v___y_1292_ = v___y_1318_;
v___y_1293_ = v___y_1317_;
goto v___jp_1276_;
}
}
v___jp_1319_:
{
uint8_t v___x_1339_; 
v___x_1339_ = l_Lean_instBEqIRPhases_beq(v___y_1322_, v___y_1338_);
if (v___x_1339_ == 0)
{
lean_dec_ref(v___y_1264_);
v___y_1301_ = v___y_1320_;
v___y_1302_ = v___y_1321_;
v___y_1303_ = v___y_1322_;
v___y_1304_ = v___y_1323_;
v___y_1305_ = v___y_1324_;
v___y_1306_ = v___y_1325_;
v___y_1307_ = v___y_1326_;
v___y_1308_ = v___y_1327_;
v___y_1309_ = v___y_1328_;
v___y_1310_ = v___y_1329_;
v___y_1311_ = v___y_1330_;
v___y_1312_ = v___y_1331_;
v___y_1313_ = v___y_1333_;
v___y_1314_ = v___y_1332_;
v___y_1315_ = v___y_1334_;
v___y_1316_ = v___y_1335_;
v___y_1317_ = v___y_1337_;
v___y_1318_ = v___y_1336_;
goto v___jp_1300_;
}
else
{
lean_dec_ref(v___y_1334_);
lean_dec_ref(v___y_1333_);
lean_dec(v___y_1332_);
lean_dec_ref(v___y_1330_);
lean_dec_ref(v___y_1329_);
lean_dec_ref(v___y_1328_);
lean_dec_ref(v___y_1326_);
lean_dec_ref(v___y_1323_);
lean_dec_ref(v___y_1321_);
v_a_1267_ = v___x_1275_;
v_snd_1268_ = v___y_1264_;
goto v___jp_1266_;
}
}
v___jp_1340_:
{
if (v___y_1351_ == 0)
{
if (v___y_1341_ == 0)
{
v___y_1320_ = v___y_1341_;
v___y_1321_ = v___y_1342_;
v___y_1322_ = v___y_1343_;
v___y_1323_ = v___y_1344_;
v___y_1324_ = v___y_1345_;
v___y_1325_ = v___y_1346_;
v___y_1326_ = v___y_1347_;
v___y_1327_ = v___y_1348_;
v___y_1328_ = v___y_1349_;
v___y_1329_ = v___y_1350_;
v___y_1330_ = v___y_1352_;
v___y_1331_ = v___y_1353_;
v___y_1332_ = v___y_1355_;
v___y_1333_ = v___y_1354_;
v___y_1334_ = v___y_1356_;
v___y_1335_ = v___y_1357_;
v___y_1336_ = v___y_1359_;
v___y_1337_ = v___y_1358_;
v___y_1338_ = v___y_1360_;
goto v___jp_1319_;
}
else
{
lean_dec_ref(v___y_1264_);
v___y_1301_ = v___y_1341_;
v___y_1302_ = v___y_1342_;
v___y_1303_ = v___y_1343_;
v___y_1304_ = v___y_1344_;
v___y_1305_ = v___y_1345_;
v___y_1306_ = v___y_1346_;
v___y_1307_ = v___y_1347_;
v___y_1308_ = v___y_1348_;
v___y_1309_ = v___y_1349_;
v___y_1310_ = v___y_1350_;
v___y_1311_ = v___y_1352_;
v___y_1312_ = v___y_1353_;
v___y_1313_ = v___y_1354_;
v___y_1314_ = v___y_1355_;
v___y_1315_ = v___y_1356_;
v___y_1316_ = v___y_1357_;
v___y_1317_ = v___y_1358_;
v___y_1318_ = v___y_1359_;
goto v___jp_1300_;
}
}
else
{
if (v___y_1341_ == 0)
{
lean_dec_ref(v___y_1264_);
v___y_1301_ = v___y_1341_;
v___y_1302_ = v___y_1342_;
v___y_1303_ = v___y_1343_;
v___y_1304_ = v___y_1344_;
v___y_1305_ = v___y_1345_;
v___y_1306_ = v___y_1346_;
v___y_1307_ = v___y_1347_;
v___y_1308_ = v___y_1348_;
v___y_1309_ = v___y_1349_;
v___y_1310_ = v___y_1350_;
v___y_1311_ = v___y_1352_;
v___y_1312_ = v___y_1353_;
v___y_1313_ = v___y_1354_;
v___y_1314_ = v___y_1355_;
v___y_1315_ = v___y_1356_;
v___y_1316_ = v___y_1357_;
v___y_1317_ = v___y_1358_;
v___y_1318_ = v___y_1359_;
goto v___jp_1300_;
}
else
{
v___y_1320_ = v___y_1341_;
v___y_1321_ = v___y_1342_;
v___y_1322_ = v___y_1343_;
v___y_1323_ = v___y_1344_;
v___y_1324_ = v___y_1345_;
v___y_1325_ = v___y_1346_;
v___y_1326_ = v___y_1347_;
v___y_1327_ = v___y_1348_;
v___y_1328_ = v___y_1349_;
v___y_1329_ = v___y_1350_;
v___y_1330_ = v___y_1352_;
v___y_1331_ = v___y_1353_;
v___y_1332_ = v___y_1355_;
v___y_1333_ = v___y_1354_;
v___y_1334_ = v___y_1356_;
v___y_1335_ = v___y_1357_;
v___y_1336_ = v___y_1359_;
v___y_1337_ = v___y_1358_;
v___y_1338_ = v___y_1360_;
goto v___jp_1319_;
}
}
}
v___jp_1361_:
{
if (v___y_1362_ == 0)
{
if (v___y_1375_ == 0)
{
v___y_1341_ = v___y_1363_;
v___y_1342_ = v___y_1364_;
v___y_1343_ = v___y_1365_;
v___y_1344_ = v___y_1366_;
v___y_1345_ = v___y_1367_;
v___y_1346_ = v___y_1368_;
v___y_1347_ = v___y_1369_;
v___y_1348_ = v___y_1370_;
v___y_1349_ = v___y_1371_;
v___y_1350_ = v___y_1372_;
v___y_1351_ = v___y_1374_;
v___y_1352_ = v___y_1373_;
v___y_1353_ = v___y_1375_;
v___y_1354_ = v___y_1377_;
v___y_1355_ = v___y_1376_;
v___y_1356_ = v___y_1378_;
v___y_1357_ = v___y_1379_;
v___y_1358_ = v___y_1381_;
v___y_1359_ = v___y_1380_;
v___y_1360_ = v___y_1382_;
goto v___jp_1340_;
}
else
{
lean_dec_ref(v___y_1264_);
v___y_1301_ = v___y_1363_;
v___y_1302_ = v___y_1364_;
v___y_1303_ = v___y_1365_;
v___y_1304_ = v___y_1366_;
v___y_1305_ = v___y_1367_;
v___y_1306_ = v___y_1368_;
v___y_1307_ = v___y_1369_;
v___y_1308_ = v___y_1370_;
v___y_1309_ = v___y_1371_;
v___y_1310_ = v___y_1372_;
v___y_1311_ = v___y_1373_;
v___y_1312_ = v___y_1375_;
v___y_1313_ = v___y_1377_;
v___y_1314_ = v___y_1376_;
v___y_1315_ = v___y_1378_;
v___y_1316_ = v___y_1379_;
v___y_1317_ = v___y_1381_;
v___y_1318_ = v___y_1380_;
goto v___jp_1300_;
}
}
else
{
if (v___y_1375_ == 0)
{
lean_dec_ref(v___y_1264_);
v___y_1301_ = v___y_1363_;
v___y_1302_ = v___y_1364_;
v___y_1303_ = v___y_1365_;
v___y_1304_ = v___y_1366_;
v___y_1305_ = v___y_1367_;
v___y_1306_ = v___y_1368_;
v___y_1307_ = v___y_1369_;
v___y_1308_ = v___y_1370_;
v___y_1309_ = v___y_1371_;
v___y_1310_ = v___y_1372_;
v___y_1311_ = v___y_1373_;
v___y_1312_ = v___y_1375_;
v___y_1313_ = v___y_1377_;
v___y_1314_ = v___y_1376_;
v___y_1315_ = v___y_1378_;
v___y_1316_ = v___y_1379_;
v___y_1317_ = v___y_1381_;
v___y_1318_ = v___y_1380_;
goto v___jp_1300_;
}
else
{
v___y_1341_ = v___y_1363_;
v___y_1342_ = v___y_1364_;
v___y_1343_ = v___y_1365_;
v___y_1344_ = v___y_1366_;
v___y_1345_ = v___y_1367_;
v___y_1346_ = v___y_1368_;
v___y_1347_ = v___y_1369_;
v___y_1348_ = v___y_1370_;
v___y_1349_ = v___y_1371_;
v___y_1350_ = v___y_1372_;
v___y_1351_ = v___y_1374_;
v___y_1352_ = v___y_1373_;
v___y_1353_ = v___y_1375_;
v___y_1354_ = v___y_1377_;
v___y_1355_ = v___y_1376_;
v___y_1356_ = v___y_1378_;
v___y_1357_ = v___y_1379_;
v___y_1358_ = v___y_1381_;
v___y_1359_ = v___y_1380_;
v___y_1360_ = v___y_1382_;
goto v___jp_1340_;
}
}
}
v___jp_1383_:
{
if (v___y_1394_ == 0)
{
if (v___y_1405_ == 0)
{
if (v___y_1389_ == 0)
{
v___y_1362_ = v___y_1384_;
v___y_1363_ = v___y_1385_;
v___y_1364_ = v___y_1386_;
v___y_1365_ = v___y_1387_;
v___y_1366_ = v___y_1388_;
v___y_1367_ = v___y_1390_;
v___y_1368_ = v___y_1389_;
v___y_1369_ = v___y_1391_;
v___y_1370_ = v___y_1392_;
v___y_1371_ = v___y_1393_;
v___y_1372_ = v___y_1395_;
v___y_1373_ = v___y_1397_;
v___y_1374_ = v___y_1396_;
v___y_1375_ = v___y_1398_;
v___y_1376_ = v___y_1400_;
v___y_1377_ = v___y_1399_;
v___y_1378_ = v___y_1401_;
v___y_1379_ = v___y_1402_;
v___y_1380_ = v___y_1404_;
v___y_1381_ = v___y_1403_;
v___y_1382_ = v___y_1406_;
goto v___jp_1361_;
}
else
{
lean_dec_ref(v___y_1264_);
v___y_1301_ = v___y_1385_;
v___y_1302_ = v___y_1386_;
v___y_1303_ = v___y_1387_;
v___y_1304_ = v___y_1388_;
v___y_1305_ = v___y_1390_;
v___y_1306_ = v___y_1389_;
v___y_1307_ = v___y_1391_;
v___y_1308_ = v___y_1392_;
v___y_1309_ = v___y_1393_;
v___y_1310_ = v___y_1395_;
v___y_1311_ = v___y_1397_;
v___y_1312_ = v___y_1398_;
v___y_1313_ = v___y_1399_;
v___y_1314_ = v___y_1400_;
v___y_1315_ = v___y_1401_;
v___y_1316_ = v___y_1402_;
v___y_1317_ = v___y_1403_;
v___y_1318_ = v___y_1404_;
goto v___jp_1300_;
}
}
else
{
if (v___y_1389_ == 0)
{
lean_dec_ref(v___y_1264_);
v___y_1301_ = v___y_1385_;
v___y_1302_ = v___y_1386_;
v___y_1303_ = v___y_1387_;
v___y_1304_ = v___y_1388_;
v___y_1305_ = v___y_1390_;
v___y_1306_ = v___y_1389_;
v___y_1307_ = v___y_1391_;
v___y_1308_ = v___y_1392_;
v___y_1309_ = v___y_1393_;
v___y_1310_ = v___y_1395_;
v___y_1311_ = v___y_1397_;
v___y_1312_ = v___y_1398_;
v___y_1313_ = v___y_1399_;
v___y_1314_ = v___y_1400_;
v___y_1315_ = v___y_1401_;
v___y_1316_ = v___y_1402_;
v___y_1317_ = v___y_1403_;
v___y_1318_ = v___y_1404_;
goto v___jp_1300_;
}
else
{
v___y_1362_ = v___y_1384_;
v___y_1363_ = v___y_1385_;
v___y_1364_ = v___y_1386_;
v___y_1365_ = v___y_1387_;
v___y_1366_ = v___y_1388_;
v___y_1367_ = v___y_1390_;
v___y_1368_ = v___y_1389_;
v___y_1369_ = v___y_1391_;
v___y_1370_ = v___y_1392_;
v___y_1371_ = v___y_1393_;
v___y_1372_ = v___y_1395_;
v___y_1373_ = v___y_1397_;
v___y_1374_ = v___y_1396_;
v___y_1375_ = v___y_1398_;
v___y_1376_ = v___y_1400_;
v___y_1377_ = v___y_1399_;
v___y_1378_ = v___y_1401_;
v___y_1379_ = v___y_1402_;
v___y_1380_ = v___y_1404_;
v___y_1381_ = v___y_1403_;
v___y_1382_ = v___y_1406_;
goto v___jp_1361_;
}
}
}
else
{
lean_dec_ref(v___y_1264_);
v___y_1301_ = v___y_1385_;
v___y_1302_ = v___y_1386_;
v___y_1303_ = v___y_1387_;
v___y_1304_ = v___y_1388_;
v___y_1305_ = v___y_1390_;
v___y_1306_ = v___y_1389_;
v___y_1307_ = v___y_1391_;
v___y_1308_ = v___y_1392_;
v___y_1309_ = v___y_1393_;
v___y_1310_ = v___y_1395_;
v___y_1311_ = v___y_1397_;
v___y_1312_ = v___y_1398_;
v___y_1313_ = v___y_1399_;
v___y_1314_ = v___y_1400_;
v___y_1315_ = v___y_1401_;
v___y_1316_ = v___y_1402_;
v___y_1317_ = v___y_1403_;
v___y_1318_ = v___y_1404_;
goto v___jp_1300_;
}
}
v___jp_1407_:
{
if (v___y_1412_ == 0)
{
if (v___y_1416_ == 0)
{
v___y_1384_ = v___y_1408_;
v___y_1385_ = v___y_1409_;
v___y_1386_ = v___y_1410_;
v___y_1387_ = v___y_1431_;
v___y_1388_ = v___y_1411_;
v___y_1389_ = v___y_1414_;
v___y_1390_ = v___y_1413_;
v___y_1391_ = v___y_1415_;
v___y_1392_ = v___y_1416_;
v___y_1393_ = v___y_1417_;
v___y_1394_ = v___y_1418_;
v___y_1395_ = v___y_1419_;
v___y_1396_ = v___y_1420_;
v___y_1397_ = v___y_1421_;
v___y_1398_ = v___y_1422_;
v___y_1399_ = v___y_1423_;
v___y_1400_ = v___y_1424_;
v___y_1401_ = v___y_1425_;
v___y_1402_ = v___y_1426_;
v___y_1403_ = v___y_1429_;
v___y_1404_ = v___y_1428_;
v___y_1405_ = v___y_1427_;
v___y_1406_ = v___y_1430_;
goto v___jp_1383_;
}
else
{
lean_dec_ref(v___y_1264_);
v___y_1301_ = v___y_1409_;
v___y_1302_ = v___y_1410_;
v___y_1303_ = v___y_1431_;
v___y_1304_ = v___y_1411_;
v___y_1305_ = v___y_1413_;
v___y_1306_ = v___y_1414_;
v___y_1307_ = v___y_1415_;
v___y_1308_ = v___y_1416_;
v___y_1309_ = v___y_1417_;
v___y_1310_ = v___y_1419_;
v___y_1311_ = v___y_1421_;
v___y_1312_ = v___y_1422_;
v___y_1313_ = v___y_1423_;
v___y_1314_ = v___y_1424_;
v___y_1315_ = v___y_1425_;
v___y_1316_ = v___y_1426_;
v___y_1317_ = v___y_1429_;
v___y_1318_ = v___y_1428_;
goto v___jp_1300_;
}
}
else
{
if (v___y_1416_ == 0)
{
lean_dec_ref(v___y_1264_);
v___y_1301_ = v___y_1409_;
v___y_1302_ = v___y_1410_;
v___y_1303_ = v___y_1431_;
v___y_1304_ = v___y_1411_;
v___y_1305_ = v___y_1413_;
v___y_1306_ = v___y_1414_;
v___y_1307_ = v___y_1415_;
v___y_1308_ = v___y_1416_;
v___y_1309_ = v___y_1417_;
v___y_1310_ = v___y_1419_;
v___y_1311_ = v___y_1421_;
v___y_1312_ = v___y_1422_;
v___y_1313_ = v___y_1423_;
v___y_1314_ = v___y_1424_;
v___y_1315_ = v___y_1425_;
v___y_1316_ = v___y_1426_;
v___y_1317_ = v___y_1429_;
v___y_1318_ = v___y_1428_;
goto v___jp_1300_;
}
else
{
v___y_1384_ = v___y_1408_;
v___y_1385_ = v___y_1409_;
v___y_1386_ = v___y_1410_;
v___y_1387_ = v___y_1431_;
v___y_1388_ = v___y_1411_;
v___y_1389_ = v___y_1414_;
v___y_1390_ = v___y_1413_;
v___y_1391_ = v___y_1415_;
v___y_1392_ = v___y_1416_;
v___y_1393_ = v___y_1417_;
v___y_1394_ = v___y_1418_;
v___y_1395_ = v___y_1419_;
v___y_1396_ = v___y_1420_;
v___y_1397_ = v___y_1421_;
v___y_1398_ = v___y_1422_;
v___y_1399_ = v___y_1423_;
v___y_1400_ = v___y_1424_;
v___y_1401_ = v___y_1425_;
v___y_1402_ = v___y_1426_;
v___y_1403_ = v___y_1429_;
v___y_1404_ = v___y_1428_;
v___y_1405_ = v___y_1427_;
v___y_1406_ = v___y_1430_;
goto v___jp_1383_;
}
}
}
v___jp_1432_:
{
uint8_t v___x_1457_; 
v___x_1457_ = l_Lean_instBEqIRPhases_beq(v___y_1446_, v_irPhases_1440_);
if (v___x_1457_ == 0)
{
uint8_t v___x_1458_; 
v___x_1458_ = 2;
v___y_1408_ = v_needsIRTrans_1439_;
v___y_1409_ = v___y_1433_;
v___y_1410_ = v_loaded_1442_;
v___y_1411_ = v___y_1434_;
v___y_1412_ = v_importAll_1435_;
v___y_1413_ = v___y_1456_;
v___y_1414_ = v___y_1445_;
v___y_1415_ = v_arts_1443_;
v___y_1416_ = v___y_1447_;
v___y_1417_ = v___y_1448_;
v___y_1418_ = v___y_1449_;
v___y_1419_ = v___y_1450_;
v___y_1420_ = v_hasData_1438_;
v___y_1421_ = v___y_1451_;
v___y_1422_ = v___y_1452_;
v___y_1423_ = v___y_1453_;
v___y_1424_ = v___y_1454_;
v___y_1425_ = v___y_1455_;
v___y_1426_ = v_isMeta_1437_;
v___y_1427_ = v_isExported_1436_;
v___y_1428_ = v_origin_1444_;
v___y_1429_ = v_irLoaded_1441_;
v___y_1430_ = v_irPhases_1440_;
v___y_1431_ = v___x_1458_;
goto v___jp_1407_;
}
else
{
v___y_1408_ = v_needsIRTrans_1439_;
v___y_1409_ = v___y_1433_;
v___y_1410_ = v_loaded_1442_;
v___y_1411_ = v___y_1434_;
v___y_1412_ = v_importAll_1435_;
v___y_1413_ = v___y_1456_;
v___y_1414_ = v___y_1445_;
v___y_1415_ = v_arts_1443_;
v___y_1416_ = v___y_1447_;
v___y_1417_ = v___y_1448_;
v___y_1418_ = v___y_1449_;
v___y_1419_ = v___y_1450_;
v___y_1420_ = v_hasData_1438_;
v___y_1421_ = v___y_1451_;
v___y_1422_ = v___y_1452_;
v___y_1423_ = v___y_1453_;
v___y_1424_ = v___y_1454_;
v___y_1425_ = v___y_1455_;
v___y_1426_ = v_isMeta_1437_;
v___y_1427_ = v_isExported_1436_;
v___y_1428_ = v_origin_1444_;
v___y_1429_ = v_irLoaded_1441_;
v___y_1430_ = v_irPhases_1440_;
v___y_1431_ = v___y_1446_;
goto v___jp_1407_;
}
}
v___jp_1459_:
{
if (v___y_1467_ == 0)
{
uint8_t v_needsIRTrans_1473_; 
v_needsIRTrans_1473_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 4);
if (v_needsIRTrans_1473_ == 0)
{
uint8_t v_importAll_1474_; uint8_t v_isExported_1475_; uint8_t v_isMeta_1476_; uint8_t v_hasData_1477_; uint8_t v_irPhases_1478_; uint8_t v_irLoaded_1479_; lean_object* v_loaded_1480_; lean_object* v_arts_1481_; uint8_t v_origin_1482_; 
v_importAll_1474_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2);
v_isExported_1475_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 1);
v_isMeta_1476_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 2);
v_hasData_1477_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 3);
v_irPhases_1478_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 5);
v_irLoaded_1479_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 6);
v_loaded_1480_ = lean_ctor_get(v___y_1463_, 0);
lean_inc_ref(v_loaded_1480_);
v_arts_1481_ = lean_ctor_get(v___y_1463_, 1);
lean_inc_ref(v_arts_1481_);
v_origin_1482_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 7);
v___y_1433_ = v___y_1472_;
v___y_1434_ = v___y_1463_;
v_importAll_1435_ = v_importAll_1474_;
v_isExported_1436_ = v_isExported_1475_;
v_isMeta_1437_ = v_isMeta_1476_;
v_hasData_1438_ = v_hasData_1477_;
v_needsIRTrans_1439_ = v_needsIRTrans_1473_;
v_irPhases_1440_ = v_irPhases_1478_;
v_irLoaded_1441_ = v_irLoaded_1479_;
v_loaded_1442_ = v_loaded_1480_;
v_arts_1443_ = v_arts_1481_;
v_origin_1444_ = v_origin_1482_;
v___y_1445_ = v___y_1464_;
v___y_1446_ = v___y_1468_;
v___y_1447_ = v___y_1470_;
v___y_1448_ = v___y_1471_;
v___y_1449_ = v___y_1460_;
v___y_1450_ = v___y_1461_;
v___y_1451_ = v___y_1462_;
v___y_1452_ = v_needsIRTrans_1473_;
v___y_1453_ = v___y_1465_;
v___y_1454_ = v___y_1466_;
v___y_1455_ = v___y_1469_;
v___y_1456_ = v___y_1470_;
goto v___jp_1432_;
}
else
{
uint8_t v_importAll_1483_; uint8_t v_isExported_1484_; uint8_t v_isMeta_1485_; uint8_t v_hasData_1486_; uint8_t v_irPhases_1487_; uint8_t v_irLoaded_1488_; lean_object* v_loaded_1489_; lean_object* v_arts_1490_; uint8_t v_origin_1491_; 
v_importAll_1483_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2);
v_isExported_1484_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 1);
v_isMeta_1485_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 2);
v_hasData_1486_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 3);
v_irPhases_1487_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 5);
v_irLoaded_1488_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 6);
v_loaded_1489_ = lean_ctor_get(v___y_1463_, 0);
lean_inc_ref(v_loaded_1489_);
v_arts_1490_ = lean_ctor_get(v___y_1463_, 1);
lean_inc_ref(v_arts_1490_);
v_origin_1491_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 7);
v___y_1433_ = v___y_1472_;
v___y_1434_ = v___y_1463_;
v_importAll_1435_ = v_importAll_1483_;
v_isExported_1436_ = v_isExported_1484_;
v_isMeta_1437_ = v_isMeta_1485_;
v_hasData_1438_ = v_hasData_1486_;
v_needsIRTrans_1439_ = v_needsIRTrans_1473_;
v_irPhases_1440_ = v_irPhases_1487_;
v_irLoaded_1441_ = v_irLoaded_1488_;
v_loaded_1442_ = v_loaded_1489_;
v_arts_1443_ = v_arts_1490_;
v_origin_1444_ = v_origin_1491_;
v___y_1445_ = v___y_1464_;
v___y_1446_ = v___y_1468_;
v___y_1447_ = v___y_1470_;
v___y_1448_ = v___y_1471_;
v___y_1449_ = v___y_1460_;
v___y_1450_ = v___y_1461_;
v___y_1451_ = v___y_1462_;
v___y_1452_ = v_needsIRTrans_1473_;
v___y_1453_ = v___y_1465_;
v___y_1454_ = v___y_1466_;
v___y_1455_ = v___y_1469_;
v___y_1456_ = v_needsIRTrans_1473_;
goto v___jp_1432_;
}
}
else
{
uint8_t v_importAll_1492_; uint8_t v_isExported_1493_; uint8_t v_isMeta_1494_; uint8_t v_hasData_1495_; uint8_t v_needsIRTrans_1496_; uint8_t v_irPhases_1497_; uint8_t v_irLoaded_1498_; lean_object* v_loaded_1499_; lean_object* v_arts_1500_; uint8_t v_origin_1501_; 
v_importAll_1492_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2);
v_isExported_1493_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 1);
v_isMeta_1494_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 2);
v_hasData_1495_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 3);
v_needsIRTrans_1496_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 4);
v_irPhases_1497_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 5);
v_irLoaded_1498_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 6);
v_loaded_1499_ = lean_ctor_get(v___y_1463_, 0);
lean_inc_ref(v_loaded_1499_);
v_arts_1500_ = lean_ctor_get(v___y_1463_, 1);
lean_inc_ref(v_arts_1500_);
v_origin_1501_ = lean_ctor_get_uint8(v___y_1463_, sizeof(void*)*2 + 7);
v___y_1433_ = v___y_1472_;
v___y_1434_ = v___y_1463_;
v_importAll_1435_ = v_importAll_1492_;
v_isExported_1436_ = v_isExported_1493_;
v_isMeta_1437_ = v_isMeta_1494_;
v_hasData_1438_ = v_hasData_1495_;
v_needsIRTrans_1439_ = v_needsIRTrans_1496_;
v_irPhases_1440_ = v_irPhases_1497_;
v_irLoaded_1441_ = v_irLoaded_1498_;
v_loaded_1442_ = v_loaded_1499_;
v_arts_1443_ = v_arts_1500_;
v_origin_1444_ = v_origin_1501_;
v___y_1445_ = v___y_1464_;
v___y_1446_ = v___y_1468_;
v___y_1447_ = v___y_1470_;
v___y_1448_ = v___y_1471_;
v___y_1449_ = v___y_1460_;
v___y_1450_ = v___y_1461_;
v___y_1451_ = v___y_1462_;
v___y_1452_ = v___y_1467_;
v___y_1453_ = v___y_1465_;
v___y_1454_ = v___y_1466_;
v___y_1455_ = v___y_1469_;
v___y_1456_ = v___y_1467_;
goto v___jp_1432_;
}
}
v___jp_1502_:
{
if (v___y_1506_ == 0)
{
uint8_t v_hasData_1516_; 
v_hasData_1516_ = lean_ctor_get_uint8(v___y_1507_, sizeof(void*)*2 + 3);
v___y_1460_ = v___y_1504_;
v___y_1461_ = v___y_1503_;
v___y_1462_ = v___y_1505_;
v___y_1463_ = v___y_1507_;
v___y_1464_ = v___y_1515_;
v___y_1465_ = v___y_1509_;
v___y_1466_ = v___y_1508_;
v___y_1467_ = v___y_1510_;
v___y_1468_ = v___y_1512_;
v___y_1469_ = v___y_1511_;
v___y_1470_ = v___y_1513_;
v___y_1471_ = v___y_1514_;
v___y_1472_ = v_hasData_1516_;
goto v___jp_1459_;
}
else
{
v___y_1460_ = v___y_1504_;
v___y_1461_ = v___y_1503_;
v___y_1462_ = v___y_1505_;
v___y_1463_ = v___y_1507_;
v___y_1464_ = v___y_1515_;
v___y_1465_ = v___y_1509_;
v___y_1466_ = v___y_1508_;
v___y_1467_ = v___y_1510_;
v___y_1468_ = v___y_1512_;
v___y_1469_ = v___y_1511_;
v___y_1470_ = v___y_1513_;
v___y_1471_ = v___y_1514_;
v___y_1472_ = v___y_1506_;
goto v___jp_1459_;
}
}
v___jp_1517_:
{
if (v___y_1529_ == 0)
{
uint8_t v_isExported_1531_; 
v_isExported_1531_ = lean_ctor_get_uint8(v___y_1521_, sizeof(void*)*2 + 1);
v___y_1503_ = v___y_1519_;
v___y_1504_ = v___y_1518_;
v___y_1505_ = v___y_1520_;
v___y_1506_ = v___y_1522_;
v___y_1507_ = v___y_1521_;
v___y_1508_ = v___y_1524_;
v___y_1509_ = v___y_1523_;
v___y_1510_ = v___y_1525_;
v___y_1511_ = v___y_1527_;
v___y_1512_ = v___y_1526_;
v___y_1513_ = v___y_1530_;
v___y_1514_ = v___y_1528_;
v___y_1515_ = v_isExported_1531_;
goto v___jp_1502_;
}
else
{
v___y_1503_ = v___y_1519_;
v___y_1504_ = v___y_1518_;
v___y_1505_ = v___y_1520_;
v___y_1506_ = v___y_1522_;
v___y_1507_ = v___y_1521_;
v___y_1508_ = v___y_1524_;
v___y_1509_ = v___y_1523_;
v___y_1510_ = v___y_1525_;
v___y_1511_ = v___y_1527_;
v___y_1512_ = v___y_1526_;
v___y_1513_ = v___y_1530_;
v___y_1514_ = v___y_1528_;
v___y_1515_ = v___y_1529_;
goto v___jp_1502_;
}
}
v___jp_1533_:
{
lean_object* v_importArts_1543_; lean_object* v_module_1544_; uint8_t v_isMeta_1545_; lean_object* v___x_1546_; 
v_importArts_1543_ = lean_ctor_get(v_setup_1252_, 3);
v_module_1544_ = lean_ctor_get(v_a_1532_, 0);
v_isMeta_1545_ = lean_ctor_get_uint8(v_a_1532_, sizeof(void*)*1 + 2);
v___x_1546_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_importArts_1543_, v_module_1544_);
if (lean_obj_tag(v___x_1546_) == 1)
{
lean_object* v_val_1547_; lean_object* v___x_1549_; uint8_t v_isShared_1550_; uint8_t v_isSharedCheck_1597_; 
v_val_1547_ = lean_ctor_get(v___x_1546_, 0);
v_isSharedCheck_1597_ = !lean_is_exclusive(v___x_1546_);
if (v_isSharedCheck_1597_ == 0)
{
v___x_1549_ = v___x_1546_;
v_isShared_1550_ = v_isSharedCheck_1597_;
goto v_resetjp_1548_;
}
else
{
lean_inc(v_val_1547_);
lean_dec(v___x_1546_);
v___x_1549_ = lean_box(0);
v_isShared_1550_ = v_isSharedCheck_1597_;
goto v_resetjp_1548_;
}
v_resetjp_1548_:
{
lean_object* v_origin_x3f_1551_; 
v_origin_x3f_1551_ = lean_ctor_get(v_val_1547_, 2);
if (lean_obj_tag(v_origin_x3f_1551_) == 1)
{
lean_object* v_val_1552_; lean_object* v___x_1553_; 
lean_del_object(v___x_1549_);
v_val_1552_ = lean_ctor_get(v_origin_x3f_1551_, 0);
lean_inc(v_val_1552_);
lean_inc_ref(v_contrib_1253_);
lean_inc(v_module_1544_);
v___x_1553_ = lean_apply_2(v_contrib_1253_, v_module_1544_, lean_box(0));
if (lean_obj_tag(v___x_1553_) == 0)
{
lean_object* v_a_1554_; lean_object* v___x_1555_; uint8_t v___x_1556_; lean_object* v___x_1557_; 
v_a_1554_ = lean_ctor_get(v___x_1553_, 0);
lean_inc(v_a_1554_);
lean_dec_ref_known(v___x_1553_, 1);
v___x_1555_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v___x_1555_, 0, v_a_1554_);
lean_ctor_set(v___x_1555_, 1, v_val_1547_);
lean_ctor_set_uint8(v___x_1555_, sizeof(void*)*2, v___y_1540_);
lean_ctor_set_uint8(v___x_1555_, sizeof(void*)*2 + 1, v___y_1541_);
lean_ctor_set_uint8(v___x_1555_, sizeof(void*)*2 + 2, v_isMeta_1545_);
lean_ctor_set_uint8(v___x_1555_, sizeof(void*)*2 + 3, v___y_1536_);
lean_ctor_set_uint8(v___x_1555_, sizeof(void*)*2 + 4, v___y_1537_);
lean_ctor_set_uint8(v___x_1555_, sizeof(void*)*2 + 5, v___y_1539_);
lean_ctor_set_uint8(v___x_1555_, sizeof(void*)*2 + 6, v___y_1535_);
v___x_1556_ = lean_unbox(v_val_1552_);
lean_dec(v_val_1552_);
lean_ctor_set_uint8(v___x_1555_, sizeof(void*)*2 + 7, v___x_1556_);
lean_inc_ref(v___x_1555_);
v___x_1557_ = lean_apply_3(v___y_1538_, v___x_1555_, v___y_1542_, lean_box(0));
if (lean_obj_tag(v___x_1557_) == 0)
{
lean_object* v_a_1558_; lean_object* v___x_1560_; uint8_t v_isShared_1561_; uint8_t v_isSharedCheck_1579_; 
v_a_1558_ = lean_ctor_get(v___x_1557_, 0);
v_isSharedCheck_1579_ = !lean_is_exclusive(v___x_1557_);
if (v_isSharedCheck_1579_ == 0)
{
v___x_1560_ = v___x_1557_;
v_isShared_1561_ = v_isSharedCheck_1579_;
goto v_resetjp_1559_;
}
else
{
lean_inc(v_a_1558_);
lean_dec(v___x_1557_);
v___x_1560_ = lean_box(0);
v_isShared_1561_ = v_isSharedCheck_1579_;
goto v_resetjp_1559_;
}
v_resetjp_1559_:
{
lean_object* v_snd_1562_; lean_object* v_visits_1563_; lean_object* v_order_1564_; lean_object* v_table_1565_; lean_object* v_taken_1566_; lean_object* v___x_1568_; uint8_t v_isShared_1569_; uint8_t v_isSharedCheck_1578_; 
v_snd_1562_ = lean_ctor_get(v_a_1558_, 1);
lean_inc(v_snd_1562_);
lean_dec(v_a_1558_);
v_visits_1563_ = lean_ctor_get(v_snd_1562_, 0);
v_order_1564_ = lean_ctor_get(v_snd_1562_, 1);
v_table_1565_ = lean_ctor_get(v_snd_1562_, 2);
v_taken_1566_ = lean_ctor_get(v_snd_1562_, 3);
v_isSharedCheck_1578_ = !lean_is_exclusive(v_snd_1562_);
if (v_isSharedCheck_1578_ == 0)
{
v___x_1568_ = v_snd_1562_;
v_isShared_1569_ = v_isSharedCheck_1578_;
goto v_resetjp_1567_;
}
else
{
lean_inc(v_taken_1566_);
lean_inc(v_table_1565_);
lean_inc(v_order_1564_);
lean_inc(v_visits_1563_);
lean_dec(v_snd_1562_);
v___x_1568_ = lean_box(0);
v_isShared_1569_ = v_isSharedCheck_1578_;
goto v_resetjp_1567_;
}
v_resetjp_1567_:
{
lean_object* v___x_1570_; lean_object* v___x_1572_; 
lean_inc_n(v_module_1544_, 2);
v___x_1570_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1___redArg(v_visits_1563_, v_module_1544_, v___x_1555_);
if (v_isShared_1561_ == 0)
{
lean_ctor_set(v___x_1560_, 0, v_module_1544_);
v___x_1572_ = v___x_1560_;
goto v_reusejp_1571_;
}
else
{
lean_object* v_reuseFailAlloc_1577_; 
v_reuseFailAlloc_1577_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1577_, 0, v_module_1544_);
v___x_1572_ = v_reuseFailAlloc_1577_;
goto v_reusejp_1571_;
}
v_reusejp_1571_:
{
lean_object* v___x_1573_; lean_object* v___x_1575_; 
v___x_1573_ = lean_array_push(v_order_1564_, v___x_1572_);
if (v_isShared_1569_ == 0)
{
lean_ctor_set(v___x_1568_, 1, v___x_1573_);
lean_ctor_set(v___x_1568_, 0, v___x_1570_);
v___x_1575_ = v___x_1568_;
goto v_reusejp_1574_;
}
else
{
lean_object* v_reuseFailAlloc_1576_; 
v_reuseFailAlloc_1576_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1576_, 0, v___x_1570_);
lean_ctor_set(v_reuseFailAlloc_1576_, 1, v___x_1573_);
lean_ctor_set(v_reuseFailAlloc_1576_, 2, v_table_1565_);
lean_ctor_set(v_reuseFailAlloc_1576_, 3, v_taken_1566_);
v___x_1575_ = v_reuseFailAlloc_1576_;
goto v_reusejp_1574_;
}
v_reusejp_1574_:
{
v_a_1267_ = v___x_1275_;
v_snd_1268_ = v___x_1575_;
goto v___jp_1266_;
}
}
}
}
}
else
{
lean_dec_ref_known(v___x_1555_, 2);
lean_dec(v_toolchain_x3f_1255_);
lean_dec_ref(v_contrib_1253_);
lean_dec_ref(v_setup_1252_);
return v___x_1557_;
}
}
else
{
lean_object* v_a_1580_; lean_object* v___x_1582_; uint8_t v_isShared_1583_; uint8_t v_isSharedCheck_1587_; 
lean_dec(v_val_1552_);
lean_dec(v_val_1547_);
lean_dec_ref(v___y_1542_);
lean_dec_ref(v___y_1538_);
lean_dec(v_toolchain_x3f_1255_);
lean_dec_ref(v_contrib_1253_);
lean_dec_ref(v_setup_1252_);
v_a_1580_ = lean_ctor_get(v___x_1553_, 0);
v_isSharedCheck_1587_ = !lean_is_exclusive(v___x_1553_);
if (v_isSharedCheck_1587_ == 0)
{
v___x_1582_ = v___x_1553_;
v_isShared_1583_ = v_isSharedCheck_1587_;
goto v_resetjp_1581_;
}
else
{
lean_inc(v_a_1580_);
lean_dec(v___x_1553_);
v___x_1582_ = lean_box(0);
v_isShared_1583_ = v_isSharedCheck_1587_;
goto v_resetjp_1581_;
}
v_resetjp_1581_:
{
lean_object* v___x_1585_; 
if (v_isShared_1583_ == 0)
{
v___x_1585_ = v___x_1582_;
goto v_reusejp_1584_;
}
else
{
lean_object* v_reuseFailAlloc_1586_; 
v_reuseFailAlloc_1586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1586_, 0, v_a_1580_);
v___x_1585_ = v_reuseFailAlloc_1586_;
goto v_reusejp_1584_;
}
v_reusejp_1584_:
{
return v___x_1585_;
}
}
}
}
else
{
lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1595_; 
lean_dec(v_val_1547_);
lean_dec_ref(v___y_1542_);
lean_dec_ref(v___y_1538_);
lean_dec(v_toolchain_x3f_1255_);
lean_dec_ref(v_contrib_1253_);
lean_dec_ref(v_setup_1252_);
v___x_1588_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__0));
lean_inc(v_module_1544_);
v___x_1589_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1544_, v___x_1272_);
v___x_1590_ = lean_string_append(v___x_1588_, v___x_1589_);
lean_dec_ref(v___x_1589_);
v___x_1591_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__1));
v___x_1592_ = lean_string_append(v___x_1590_, v___x_1591_);
v___x_1593_ = lean_mk_io_user_error(v___x_1592_);
if (v_isShared_1550_ == 0)
{
lean_ctor_set(v___x_1549_, 0, v___x_1593_);
v___x_1595_ = v___x_1549_;
goto v_reusejp_1594_;
}
else
{
lean_object* v_reuseFailAlloc_1596_; 
v_reuseFailAlloc_1596_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1596_, 0, v___x_1593_);
v___x_1595_ = v_reuseFailAlloc_1596_;
goto v_reusejp_1594_;
}
v_reusejp_1594_:
{
return v___x_1595_;
}
}
}
}
else
{
lean_dec(v___x_1546_);
lean_dec_ref(v___y_1538_);
if (lean_obj_tag(v_toolchain_x3f_1255_) == 1)
{
lean_object* v_val_1598_; lean_object* v_extend_1599_; lean_object* v___x_1600_; 
v_val_1598_ = lean_ctor_get(v_toolchain_x3f_1255_, 0);
v_extend_1599_ = lean_ctor_get(v_val_1598_, 1);
lean_inc_ref(v_extend_1599_);
lean_inc(v_module_1544_);
v___x_1600_ = lean_apply_2(v_extend_1599_, v_module_1544_, lean_box(0));
if (lean_obj_tag(v___x_1600_) == 0)
{
lean_object* v_a_1601_; lean_object* v___x_1603_; uint8_t v_isShared_1604_; uint8_t v_isSharedCheck_1634_; 
v_a_1601_ = lean_ctor_get(v___x_1600_, 0);
v_isSharedCheck_1634_ = !lean_is_exclusive(v___x_1600_);
if (v_isSharedCheck_1634_ == 0)
{
v___x_1603_ = v___x_1600_;
v_isShared_1604_ = v_isSharedCheck_1634_;
goto v_resetjp_1602_;
}
else
{
lean_inc(v_a_1601_);
lean_dec(v___x_1600_);
v___x_1603_ = lean_box(0);
v_isShared_1604_ = v_isSharedCheck_1634_;
goto v_resetjp_1602_;
}
v_resetjp_1602_:
{
lean_object* v_places_1605_; lean_object* v_nodes_1606_; lean_object* v___x_1607_; 
v_places_1605_ = lean_ctor_get(v_a_1601_, 1);
v_nodes_1606_ = lean_ctor_get(v_a_1601_, 2);
v___x_1607_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_places_1605_, v_module_1544_);
if (lean_obj_tag(v___x_1607_) == 1)
{
lean_object* v_val_1608_; lean_object* v_visits_1609_; lean_object* v_order_1610_; lean_object* v_taken_1611_; lean_object* v___x_1613_; uint8_t v_isShared_1614_; uint8_t v_isSharedCheck_1625_; 
lean_del_object(v___x_1603_);
v_val_1608_ = lean_ctor_get(v___x_1607_, 0);
lean_inc(v_val_1608_);
lean_dec_ref_known(v___x_1607_, 1);
v_visits_1609_ = lean_ctor_get(v___y_1542_, 0);
v_order_1610_ = lean_ctor_get(v___y_1542_, 1);
v_taken_1611_ = lean_ctor_get(v___y_1542_, 3);
v_isSharedCheck_1625_ = !lean_is_exclusive(v___y_1542_);
if (v_isSharedCheck_1625_ == 0)
{
lean_object* v_unused_1626_; 
v_unused_1626_ = lean_ctor_get(v___y_1542_, 2);
lean_dec(v_unused_1626_);
v___x_1613_ = v___y_1542_;
v_isShared_1614_ = v_isSharedCheck_1625_;
goto v_resetjp_1612_;
}
else
{
lean_inc(v_taken_1611_);
lean_inc(v_order_1610_);
lean_inc(v_visits_1609_);
lean_dec(v___y_1542_);
v___x_1613_ = lean_box(0);
v_isShared_1614_ = v_isSharedCheck_1625_;
goto v_resetjp_1612_;
}
v_resetjp_1612_:
{
lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1622_; 
v___x_1615_ = lean_array_get_size(v_nodes_1606_);
v___x_1616_ = lean_array_get_size(v_taken_1611_);
v___x_1617_ = lean_nat_sub(v___x_1615_, v___x_1616_);
v___x_1618_ = lean_box(v___y_1534_);
v___x_1619_ = lean_mk_array(v___x_1617_, v___x_1618_);
v___x_1620_ = l_Array_append___redArg(v_taken_1611_, v___x_1619_);
lean_dec_ref(v___x_1619_);
lean_inc(v_a_1601_);
if (v_isShared_1614_ == 0)
{
lean_ctor_set(v___x_1613_, 3, v___x_1620_);
lean_ctor_set(v___x_1613_, 2, v_a_1601_);
v___x_1622_ = v___x_1613_;
goto v_reusejp_1621_;
}
else
{
lean_object* v_reuseFailAlloc_1624_; 
v_reuseFailAlloc_1624_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1624_, 0, v_visits_1609_);
lean_ctor_set(v_reuseFailAlloc_1624_, 1, v_order_1610_);
lean_ctor_set(v_reuseFailAlloc_1624_, 2, v_a_1601_);
lean_ctor_set(v_reuseFailAlloc_1624_, 3, v___x_1620_);
v___x_1622_ = v_reuseFailAlloc_1624_;
goto v_reusejp_1621_;
}
v_reusejp_1621_:
{
lean_object* v___x_1623_; 
v___x_1623_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take(v_a_1601_, v_val_1608_, v_isMeta_1545_, v___x_1622_);
lean_dec(v_val_1608_);
lean_dec(v_a_1601_);
v_a_1267_ = v___x_1275_;
v_snd_1268_ = v___x_1623_;
goto v___jp_1266_;
}
}
}
else
{
lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1632_; 
lean_dec(v___x_1607_);
lean_dec(v_a_1601_);
lean_dec_ref_known(v_toolchain_x3f_1255_, 1);
lean_dec_ref(v___y_1542_);
lean_dec_ref(v_contrib_1253_);
lean_dec_ref(v_setup_1252_);
v___x_1627_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__2));
lean_inc(v_module_1544_);
v___x_1628_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1544_, v___x_1272_);
v___x_1629_ = lean_string_append(v___x_1627_, v___x_1628_);
lean_dec_ref(v___x_1628_);
v___x_1630_ = lean_mk_io_user_error(v___x_1629_);
if (v_isShared_1604_ == 0)
{
lean_ctor_set_tag(v___x_1603_, 1);
lean_ctor_set(v___x_1603_, 0, v___x_1630_);
v___x_1632_ = v___x_1603_;
goto v_reusejp_1631_;
}
else
{
lean_object* v_reuseFailAlloc_1633_; 
v_reuseFailAlloc_1633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1633_, 0, v___x_1630_);
v___x_1632_ = v_reuseFailAlloc_1633_;
goto v_reusejp_1631_;
}
v_reusejp_1631_:
{
return v___x_1632_;
}
}
}
}
else
{
lean_object* v_a_1635_; lean_object* v___x_1637_; uint8_t v_isShared_1638_; uint8_t v_isSharedCheck_1642_; 
lean_dec_ref_known(v_toolchain_x3f_1255_, 1);
lean_dec_ref(v___y_1542_);
lean_dec_ref(v_contrib_1253_);
lean_dec_ref(v_setup_1252_);
v_a_1635_ = lean_ctor_get(v___x_1600_, 0);
v_isSharedCheck_1642_ = !lean_is_exclusive(v___x_1600_);
if (v_isSharedCheck_1642_ == 0)
{
v___x_1637_ = v___x_1600_;
v_isShared_1638_ = v_isSharedCheck_1642_;
goto v_resetjp_1636_;
}
else
{
lean_inc(v_a_1635_);
lean_dec(v___x_1600_);
v___x_1637_ = lean_box(0);
v_isShared_1638_ = v_isSharedCheck_1642_;
goto v_resetjp_1636_;
}
v_resetjp_1636_:
{
lean_object* v___x_1640_; 
if (v_isShared_1638_ == 0)
{
v___x_1640_ = v___x_1637_;
goto v_reusejp_1639_;
}
else
{
lean_object* v_reuseFailAlloc_1641_; 
v_reuseFailAlloc_1641_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1641_, 0, v_a_1635_);
v___x_1640_ = v_reuseFailAlloc_1641_;
goto v_reusejp_1639_;
}
v_reusejp_1639_:
{
return v___x_1640_;
}
}
}
}
else
{
lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; 
lean_dec_ref(v___y_1542_);
lean_dec(v_toolchain_x3f_1255_);
lean_dec_ref(v_contrib_1253_);
lean_dec_ref(v_setup_1252_);
v___x_1643_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__3));
lean_inc(v_module_1544_);
v___x_1644_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1544_, v___x_1272_);
v___x_1645_ = lean_string_append(v___x_1643_, v___x_1644_);
lean_dec_ref(v___x_1644_);
v___x_1646_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__4));
v___x_1647_ = lean_string_append(v___x_1645_, v___x_1646_);
v___x_1648_ = lean_mk_io_user_error(v___x_1647_);
v___x_1649_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1649_, 0, v___x_1648_);
return v___x_1649_;
}
}
}
v___jp_1650_:
{
lean_object* v_visits_1659_; lean_object* v_order_1660_; lean_object* v_table_1661_; lean_object* v_taken_1662_; lean_object* v_module_1663_; uint8_t v_isMeta_1664_; lean_object* v___x_1665_; 
v_visits_1659_ = lean_ctor_get(v___y_1264_, 0);
v_order_1660_ = lean_ctor_get(v___y_1264_, 1);
v_table_1661_ = lean_ctor_get(v___y_1264_, 2);
v_taken_1662_ = lean_ctor_get(v___y_1264_, 3);
v_module_1663_ = lean_ctor_get(v_a_1532_, 0);
v_isMeta_1664_ = lean_ctor_get_uint8(v_a_1532_, sizeof(void*)*1 + 2);
v___x_1665_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_visits_1659_, v_module_1663_);
if (lean_obj_tag(v___x_1665_) == 1)
{
if (v___y_1656_ == 0)
{
lean_object* v_val_1666_; uint8_t v_importAll_1667_; 
v_val_1666_ = lean_ctor_get(v___x_1665_, 0);
lean_inc(v_val_1666_);
lean_dec_ref_known(v___x_1665_, 1);
v_importAll_1667_ = lean_ctor_get_uint8(v_val_1666_, sizeof(void*)*2);
lean_inc_ref(v_table_1661_);
lean_inc(v_module_1663_);
lean_inc_ref(v_visits_1659_);
lean_inc_ref(v_taken_1662_);
lean_inc_ref(v_order_1660_);
v___y_1518_ = v___y_1651_;
v___y_1519_ = v_order_1660_;
v___y_1520_ = v_taken_1662_;
v___y_1521_ = v_val_1666_;
v___y_1522_ = v___y_1653_;
v___y_1523_ = v_visits_1659_;
v___y_1524_ = v_module_1663_;
v___y_1525_ = v___y_1654_;
v___y_1526_ = v___y_1658_;
v___y_1527_ = v___y_1655_;
v___y_1528_ = v_table_1661_;
v___y_1529_ = v___y_1657_;
v___y_1530_ = v_importAll_1667_;
goto v___jp_1517_;
}
else
{
lean_object* v_val_1668_; 
v_val_1668_ = lean_ctor_get(v___x_1665_, 0);
lean_inc(v_val_1668_);
lean_dec_ref_known(v___x_1665_, 1);
lean_inc_ref(v_table_1661_);
lean_inc(v_module_1663_);
lean_inc_ref(v_visits_1659_);
lean_inc_ref(v_taken_1662_);
lean_inc_ref(v_order_1660_);
v___y_1518_ = v___y_1651_;
v___y_1519_ = v_order_1660_;
v___y_1520_ = v_taken_1662_;
v___y_1521_ = v_val_1668_;
v___y_1522_ = v___y_1653_;
v___y_1523_ = v_visits_1659_;
v___y_1524_ = v_module_1663_;
v___y_1525_ = v___y_1654_;
v___y_1526_ = v___y_1658_;
v___y_1527_ = v___y_1655_;
v___y_1528_ = v_table_1661_;
v___y_1529_ = v___y_1657_;
v___y_1530_ = v___y_1656_;
goto v___jp_1517_;
}
}
else
{
lean_dec(v___x_1665_);
if (lean_obj_tag(v_toolchain_x3f_1255_) == 0)
{
v___y_1534_ = v___y_1651_;
v___y_1535_ = v___y_1652_;
v___y_1536_ = v___y_1653_;
v___y_1537_ = v___y_1654_;
v___y_1538_ = v___y_1655_;
v___y_1539_ = v___y_1658_;
v___y_1540_ = v___y_1656_;
v___y_1541_ = v___y_1657_;
v___y_1542_ = v___y_1264_;
goto v___jp_1533_;
}
else
{
lean_object* v_places_1669_; lean_object* v___x_1670_; 
v_places_1669_ = lean_ctor_get(v_table_1661_, 1);
v___x_1670_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_places_1669_, v_module_1663_);
if (lean_obj_tag(v___x_1670_) == 1)
{
lean_object* v_val_1671_; lean_object* v___x_1672_; 
lean_inc_ref(v_table_1661_);
lean_dec_ref(v___y_1655_);
v_val_1671_ = lean_ctor_get(v___x_1670_, 0);
lean_inc(v_val_1671_);
lean_dec_ref_known(v___x_1670_, 1);
v___x_1672_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take(v_table_1661_, v_val_1671_, v_isMeta_1664_, v___y_1264_);
lean_dec(v_val_1671_);
lean_dec_ref(v_table_1661_);
v_a_1267_ = v___x_1275_;
v_snd_1268_ = v___x_1672_;
goto v___jp_1266_;
}
else
{
lean_dec(v___x_1670_);
v___y_1534_ = v___y_1651_;
v___y_1535_ = v___y_1652_;
v___y_1536_ = v___y_1653_;
v___y_1537_ = v___y_1654_;
v___y_1538_ = v___y_1655_;
v___y_1539_ = v___y_1658_;
v___y_1540_ = v___y_1656_;
v___y_1541_ = v___y_1657_;
v___y_1542_ = v___y_1264_;
goto v___jp_1533_;
}
}
}
}
v___jp_1673_:
{
if (v___y_1678_ == 0)
{
if (v___y_1676_ == 0)
{
uint8_t v___x_1681_; 
v___x_1681_ = 0;
v___y_1651_ = v___y_1680_;
v___y_1652_ = v___y_1674_;
v___y_1653_ = v___y_1675_;
v___y_1654_ = v___y_1676_;
v___y_1655_ = v___y_1677_;
v___y_1656_ = v___y_1678_;
v___y_1657_ = v___y_1679_;
v___y_1658_ = v___x_1681_;
goto v___jp_1650_;
}
else
{
uint8_t v___x_1682_; 
v___x_1682_ = 1;
v___y_1651_ = v___y_1680_;
v___y_1652_ = v___y_1674_;
v___y_1653_ = v___y_1675_;
v___y_1654_ = v___y_1676_;
v___y_1655_ = v___y_1677_;
v___y_1656_ = v___y_1678_;
v___y_1657_ = v___y_1679_;
v___y_1658_ = v___x_1682_;
goto v___jp_1650_;
}
}
else
{
uint8_t v___x_1683_; 
v___x_1683_ = 2;
v___y_1651_ = v___y_1680_;
v___y_1652_ = v___y_1674_;
v___y_1653_ = v___y_1675_;
v___y_1654_ = v___y_1676_;
v___y_1655_ = v___y_1677_;
v___y_1656_ = v___y_1678_;
v___y_1657_ = v___y_1679_;
v___y_1658_ = v___x_1683_;
goto v___jp_1650_;
}
}
v___jp_1684_:
{
if (v___y_1685_ == 0)
{
if (v___y_1690_ == 0)
{
lean_dec_ref(v___y_1687_);
v_a_1267_ = v___x_1275_;
v_snd_1268_ = v___y_1264_;
goto v___jp_1266_;
}
else
{
v___y_1674_ = v___y_1690_;
v___y_1675_ = v___y_1685_;
v___y_1676_ = v___y_1686_;
v___y_1677_ = v___y_1687_;
v___y_1678_ = v___y_1688_;
v___y_1679_ = v___y_1689_;
v___y_1680_ = v___y_1685_;
goto v___jp_1673_;
}
}
else
{
uint8_t v___x_1691_; 
v___x_1691_ = 0;
v___y_1674_ = v___y_1690_;
v___y_1675_ = v___y_1685_;
v___y_1676_ = v___y_1686_;
v___y_1677_ = v___y_1687_;
v___y_1678_ = v___y_1688_;
v___y_1679_ = v___y_1689_;
v___y_1680_ = v___x_1691_;
goto v___jp_1673_;
}
}
v___jp_1692_:
{
lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___f_1703_; 
v___x_1697_ = lean_box(v_aboveExported_1251_);
v___x_1698_ = lean_box(v_globalPrivate_1254_);
v___x_1699_ = lean_box(v___y_1694_);
v___x_1700_ = lean_box(v___y_1695_);
v___x_1701_ = lean_box(v___y_1693_);
v___x_1702_ = lean_box(v___y_1696_);
lean_inc(v_toolchain_x3f_1255_);
lean_inc_ref(v_contrib_1253_);
lean_inc_ref(v_setup_1252_);
v___f_1703_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___lam__0___boxed), 13, 10);
lean_closure_set(v___f_1703_, 0, v___x_1697_);
lean_closure_set(v___f_1703_, 1, v___x_1275_);
lean_closure_set(v___f_1703_, 2, v_setup_1252_);
lean_closure_set(v___f_1703_, 3, v_contrib_1253_);
lean_closure_set(v___f_1703_, 4, v___x_1698_);
lean_closure_set(v___f_1703_, 5, v_toolchain_x3f_1255_);
lean_closure_set(v___f_1703_, 6, v___x_1699_);
lean_closure_set(v___f_1703_, 7, v___x_1700_);
lean_closure_set(v___f_1703_, 8, v___x_1701_);
lean_closure_set(v___f_1703_, 9, v___x_1702_);
if (v___y_1694_ == 0)
{
v___y_1685_ = v___y_1693_;
v___y_1686_ = v___y_1696_;
v___y_1687_ = v___f_1703_;
v___y_1688_ = v___y_1694_;
v___y_1689_ = v___y_1695_;
v___y_1690_ = v_aboveExported_1251_;
goto v___jp_1684_;
}
else
{
v___y_1685_ = v___y_1693_;
v___y_1686_ = v___y_1696_;
v___y_1687_ = v___f_1703_;
v___y_1688_ = v___y_1694_;
v___y_1689_ = v___y_1695_;
v___y_1690_ = v___y_1694_;
goto v___jp_1684_;
}
}
v___jp_1704_:
{
lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___f_1715_; 
v___x_1709_ = lean_box(v_aboveExported_1251_);
v___x_1710_ = lean_box(v_globalPrivate_1254_);
v___x_1711_ = lean_box(v___y_1706_);
v___x_1712_ = lean_box(v___y_1707_);
v___x_1713_ = lean_box(v___y_1705_);
v___x_1714_ = lean_box(v___y_1708_);
lean_inc(v_toolchain_x3f_1255_);
lean_inc_ref(v_contrib_1253_);
lean_inc_ref(v_setup_1252_);
v___f_1715_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___lam__0___boxed), 13, 10);
lean_closure_set(v___f_1715_, 0, v___x_1709_);
lean_closure_set(v___f_1715_, 1, v___x_1275_);
lean_closure_set(v___f_1715_, 2, v_setup_1252_);
lean_closure_set(v___f_1715_, 3, v_contrib_1253_);
lean_closure_set(v___f_1715_, 4, v___x_1710_);
lean_closure_set(v___f_1715_, 5, v_toolchain_x3f_1255_);
lean_closure_set(v___f_1715_, 6, v___x_1711_);
lean_closure_set(v___f_1715_, 7, v___x_1712_);
lean_closure_set(v___f_1715_, 8, v___x_1713_);
lean_closure_set(v___f_1715_, 9, v___x_1714_);
v___y_1685_ = v___y_1705_;
v___y_1686_ = v___y_1708_;
v___y_1687_ = v___f_1715_;
v___y_1688_ = v___y_1706_;
v___y_1689_ = v___y_1707_;
v___y_1690_ = v___y_1708_;
goto v___jp_1684_;
}
v___jp_1716_:
{
if (v_needsIRTrans_1256_ == 0)
{
if (v___y_1717_ == 0)
{
v___y_1693_ = v___y_1717_;
v___y_1694_ = v___y_1718_;
v___y_1695_ = v___y_1719_;
v___y_1696_ = v___y_1717_;
goto v___jp_1692_;
}
else
{
uint8_t v_isMeta_1720_; 
v_isMeta_1720_ = lean_ctor_get_uint8(v_a_1532_, sizeof(void*)*1 + 2);
if (v_isMeta_1720_ == 0)
{
v___y_1693_ = v___y_1717_;
v___y_1694_ = v___y_1718_;
v___y_1695_ = v___y_1719_;
v___y_1696_ = v_isMeta_1720_;
goto v___jp_1692_;
}
else
{
v___y_1705_ = v___y_1717_;
v___y_1706_ = v___y_1718_;
v___y_1707_ = v___y_1719_;
v___y_1708_ = v_isMeta_1720_;
goto v___jp_1704_;
}
}
}
else
{
v___y_1705_ = v___y_1717_;
v___y_1706_ = v___y_1718_;
v___y_1707_ = v___y_1719_;
v___y_1708_ = v_needsIRTrans_1256_;
goto v___jp_1704_;
}
}
v___jp_1721_:
{
if (v_isExported_1257_ == 0)
{
v___y_1717_ = v___y_1722_;
v___y_1718_ = v___y_1723_;
v___y_1719_ = v_isExported_1257_;
goto v___jp_1716_;
}
else
{
uint8_t v_isExported_1724_; 
v_isExported_1724_ = lean_ctor_get_uint8(v_a_1532_, sizeof(void*)*1 + 1);
v___y_1717_ = v___y_1722_;
v___y_1718_ = v___y_1723_;
v___y_1719_ = v_isExported_1724_;
goto v___jp_1716_;
}
}
v___jp_1725_:
{
if (v_globalPrivate_1254_ == 0)
{
if (v_importAll_1258_ == 0)
{
v___y_1722_ = v___y_1726_;
v___y_1723_ = v_importAll_1258_;
goto v___jp_1721_;
}
else
{
uint8_t v_importAll_1727_; 
v_importAll_1727_ = lean_ctor_get_uint8(v_a_1532_, sizeof(void*)*1);
v___y_1722_ = v___y_1726_;
v___y_1723_ = v_importAll_1727_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___y_1726_;
v___y_1723_ = v_globalPrivate_1254_;
goto v___jp_1721_;
}
}
}
v___jp_1266_:
{
size_t v___x_1269_; size_t v___x_1270_; 
v___x_1269_ = ((size_t)1ULL);
v___x_1270_ = lean_usize_add(v_i_1262_, v___x_1269_);
v_i_1262_ = v___x_1270_;
v_b_1263_ = v_a_1267_;
v___y_1264_ = v_snd_1268_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go(lean_object* v_setup_1729_, lean_object* v_contrib_1730_, uint8_t v_globalPrivate_1731_, uint8_t v_aboveExported_1732_, lean_object* v_toolchain_x3f_1733_, lean_object* v_imports_1734_, uint8_t v_importAll_1735_, uint8_t v_isExported_1736_, uint8_t v_needsData_1737_, uint8_t v_needsIRTrans_1738_, lean_object* v_a_1739_){
_start:
{
lean_object* v___x_1741_; size_t v_sz_1742_; size_t v___x_1743_; lean_object* v___x_1744_; 
v___x_1741_ = lean_box(0);
v_sz_1742_ = lean_array_size(v_imports_1734_);
v___x_1743_ = ((size_t)0ULL);
v___x_1744_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0(v_aboveExported_1732_, v_setup_1729_, v_contrib_1730_, v_globalPrivate_1731_, v_toolchain_x3f_1733_, v_needsIRTrans_1738_, v_isExported_1736_, v_importAll_1735_, v_needsData_1737_, v_imports_1734_, v_sz_1742_, v___x_1743_, v___x_1741_, v_a_1739_);
if (lean_obj_tag(v___x_1744_) == 0)
{
lean_object* v_a_1745_; lean_object* v___x_1747_; uint8_t v_isShared_1748_; uint8_t v_isSharedCheck_1761_; 
v_a_1745_ = lean_ctor_get(v___x_1744_, 0);
v_isSharedCheck_1761_ = !lean_is_exclusive(v___x_1744_);
if (v_isSharedCheck_1761_ == 0)
{
v___x_1747_ = v___x_1744_;
v_isShared_1748_ = v_isSharedCheck_1761_;
goto v_resetjp_1746_;
}
else
{
lean_inc(v_a_1745_);
lean_dec(v___x_1744_);
v___x_1747_ = lean_box(0);
v_isShared_1748_ = v_isSharedCheck_1761_;
goto v_resetjp_1746_;
}
v_resetjp_1746_:
{
lean_object* v_snd_1749_; lean_object* v___x_1751_; uint8_t v_isShared_1752_; uint8_t v_isSharedCheck_1759_; 
v_snd_1749_ = lean_ctor_get(v_a_1745_, 1);
v_isSharedCheck_1759_ = !lean_is_exclusive(v_a_1745_);
if (v_isSharedCheck_1759_ == 0)
{
lean_object* v_unused_1760_; 
v_unused_1760_ = lean_ctor_get(v_a_1745_, 0);
lean_dec(v_unused_1760_);
v___x_1751_ = v_a_1745_;
v_isShared_1752_ = v_isSharedCheck_1759_;
goto v_resetjp_1750_;
}
else
{
lean_inc(v_snd_1749_);
lean_dec(v_a_1745_);
v___x_1751_ = lean_box(0);
v_isShared_1752_ = v_isSharedCheck_1759_;
goto v_resetjp_1750_;
}
v_resetjp_1750_:
{
lean_object* v___x_1754_; 
if (v_isShared_1752_ == 0)
{
lean_ctor_set(v___x_1751_, 0, v___x_1741_);
v___x_1754_ = v___x_1751_;
goto v_reusejp_1753_;
}
else
{
lean_object* v_reuseFailAlloc_1758_; 
v_reuseFailAlloc_1758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1758_, 0, v___x_1741_);
lean_ctor_set(v_reuseFailAlloc_1758_, 1, v_snd_1749_);
v___x_1754_ = v_reuseFailAlloc_1758_;
goto v_reusejp_1753_;
}
v_reusejp_1753_:
{
lean_object* v___x_1756_; 
if (v_isShared_1748_ == 0)
{
lean_ctor_set(v___x_1747_, 0, v___x_1754_);
v___x_1756_ = v___x_1747_;
goto v_reusejp_1755_;
}
else
{
lean_object* v_reuseFailAlloc_1757_; 
v_reuseFailAlloc_1757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1757_, 0, v___x_1754_);
v___x_1756_ = v_reuseFailAlloc_1757_;
goto v_reusejp_1755_;
}
v_reusejp_1755_:
{
return v___x_1756_;
}
}
}
}
}
else
{
return v___x_1744_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go___boxed(lean_object* v_setup_1762_, lean_object* v_contrib_1763_, lean_object* v_globalPrivate_1764_, lean_object* v_aboveExported_1765_, lean_object* v_toolchain_x3f_1766_, lean_object* v_imports_1767_, lean_object* v_importAll_1768_, lean_object* v_isExported_1769_, lean_object* v_needsData_1770_, lean_object* v_needsIRTrans_1771_, lean_object* v_a_1772_, lean_object* v_a_1773_){
_start:
{
uint8_t v_globalPrivate_boxed_1774_; uint8_t v_aboveExported_boxed_1775_; uint8_t v_importAll_boxed_1776_; uint8_t v_isExported_boxed_1777_; uint8_t v_needsData_boxed_1778_; uint8_t v_needsIRTrans_boxed_1779_; lean_object* v_res_1780_; 
v_globalPrivate_boxed_1774_ = lean_unbox(v_globalPrivate_1764_);
v_aboveExported_boxed_1775_ = lean_unbox(v_aboveExported_1765_);
v_importAll_boxed_1776_ = lean_unbox(v_importAll_1768_);
v_isExported_boxed_1777_ = lean_unbox(v_isExported_1769_);
v_needsData_boxed_1778_ = lean_unbox(v_needsData_1770_);
v_needsIRTrans_boxed_1779_ = lean_unbox(v_needsIRTrans_1771_);
v_res_1780_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go(v_setup_1762_, v_contrib_1763_, v_globalPrivate_boxed_1774_, v_aboveExported_boxed_1775_, v_toolchain_x3f_1766_, v_imports_1767_, v_importAll_boxed_1776_, v_isExported_boxed_1777_, v_needsData_boxed_1778_, v_needsIRTrans_boxed_1779_, v_a_1772_);
lean_dec_ref(v_imports_1767_);
return v_res_1780_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___boxed(lean_object* v_aboveExported_1781_, lean_object* v_setup_1782_, lean_object* v_contrib_1783_, lean_object* v_globalPrivate_1784_, lean_object* v_toolchain_x3f_1785_, lean_object* v_needsIRTrans_1786_, lean_object* v_isExported_1787_, lean_object* v_importAll_1788_, lean_object* v_needsData_1789_, lean_object* v_as_1790_, lean_object* v_sz_1791_, lean_object* v_i_1792_, lean_object* v_b_1793_, lean_object* v___y_1794_, lean_object* v___y_1795_){
_start:
{
uint8_t v_aboveExported_boxed_1796_; uint8_t v_globalPrivate_boxed_1797_; uint8_t v_needsIRTrans_boxed_1798_; uint8_t v_isExported_boxed_1799_; uint8_t v_importAll_boxed_1800_; uint8_t v_needsData_boxed_1801_; size_t v_sz_boxed_1802_; size_t v_i_boxed_1803_; lean_object* v_res_1804_; 
v_aboveExported_boxed_1796_ = lean_unbox(v_aboveExported_1781_);
v_globalPrivate_boxed_1797_ = lean_unbox(v_globalPrivate_1784_);
v_needsIRTrans_boxed_1798_ = lean_unbox(v_needsIRTrans_1786_);
v_isExported_boxed_1799_ = lean_unbox(v_isExported_1787_);
v_importAll_boxed_1800_ = lean_unbox(v_importAll_1788_);
v_needsData_boxed_1801_ = lean_unbox(v_needsData_1789_);
v_sz_boxed_1802_ = lean_unbox_usize(v_sz_1791_);
lean_dec(v_sz_1791_);
v_i_boxed_1803_ = lean_unbox_usize(v_i_1792_);
lean_dec(v_i_1792_);
v_res_1804_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0(v_aboveExported_boxed_1796_, v_setup_1782_, v_contrib_1783_, v_globalPrivate_boxed_1797_, v_toolchain_x3f_1785_, v_needsIRTrans_boxed_1798_, v_isExported_boxed_1799_, v_importAll_boxed_1800_, v_needsData_boxed_1801_, v_as_1790_, v_sz_boxed_1802_, v_i_boxed_1803_, v_b_1793_, v___y_1794_);
lean_dec_ref(v_as_1790_);
return v_res_1804_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0(lean_object* v_snd_1806_, lean_object* v_as_1807_, size_t v_sz_1808_, size_t v_i_1809_, lean_object* v_b_1810_){
_start:
{
uint8_t v___x_1812_; 
v___x_1812_ = lean_usize_dec_lt(v_i_1809_, v_sz_1808_);
if (v___x_1812_ == 0)
{
lean_object* v___x_1813_; 
v___x_1813_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1813_, 0, v_b_1810_);
return v___x_1813_;
}
else
{
lean_object* v_fst_1814_; lean_object* v_snd_1815_; lean_object* v___x_1817_; uint8_t v_isShared_1818_; uint8_t v_isSharedCheck_1859_; 
v_fst_1814_ = lean_ctor_get(v_b_1810_, 0);
v_snd_1815_ = lean_ctor_get(v_b_1810_, 1);
v_isSharedCheck_1859_ = !lean_is_exclusive(v_b_1810_);
if (v_isSharedCheck_1859_ == 0)
{
v___x_1817_ = v_b_1810_;
v_isShared_1818_ = v_isSharedCheck_1859_;
goto v_resetjp_1816_;
}
else
{
lean_inc(v_snd_1815_);
lean_inc(v_fst_1814_);
lean_dec(v_b_1810_);
v___x_1817_ = lean_box(0);
v_isShared_1818_ = v_isSharedCheck_1859_;
goto v_resetjp_1816_;
}
v_resetjp_1816_:
{
lean_object* v_cm_1820_; lean_object* v_a_1831_; 
v_a_1831_ = lean_array_uget(v_as_1807_, v_i_1809_);
if (lean_obj_tag(v_a_1831_) == 0)
{
lean_object* v_m_1832_; lean_object* v___x_1834_; uint8_t v_isShared_1835_; uint8_t v_isSharedCheck_1857_; 
v_m_1832_ = lean_ctor_get(v_a_1831_, 0);
v_isSharedCheck_1857_ = !lean_is_exclusive(v_a_1831_);
if (v_isSharedCheck_1857_ == 0)
{
v___x_1834_ = v_a_1831_;
v_isShared_1835_ = v_isSharedCheck_1857_;
goto v_resetjp_1833_;
}
else
{
lean_inc(v_m_1832_);
lean_dec(v_a_1831_);
v___x_1834_ = lean_box(0);
v_isShared_1835_ = v_isSharedCheck_1857_;
goto v_resetjp_1833_;
}
v_resetjp_1833_:
{
lean_object* v_visits_1836_; lean_object* v___x_1837_; 
v_visits_1836_ = lean_ctor_get(v_snd_1806_, 0);
v___x_1837_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_visits_1836_, v_m_1832_);
if (lean_obj_tag(v___x_1837_) == 1)
{
lean_object* v_val_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; 
lean_del_object(v___x_1834_);
v_val_1838_ = lean_ctor_get(v___x_1837_, 0);
lean_inc(v_val_1838_);
lean_dec_ref_known(v___x_1837_, 1);
v___x_1839_ = lean_box(0);
v___x_1840_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule(v_val_1838_, v_m_1832_, v___x_1839_);
if (lean_obj_tag(v___x_1840_) == 0)
{
lean_object* v_a_1841_; 
v_a_1841_ = lean_ctor_get(v___x_1840_, 0);
lean_inc(v_a_1841_);
lean_dec_ref_known(v___x_1840_, 1);
v_cm_1820_ = v_a_1841_;
goto v___jp_1819_;
}
else
{
lean_object* v_a_1842_; lean_object* v___x_1844_; uint8_t v_isShared_1845_; uint8_t v_isSharedCheck_1849_; 
lean_del_object(v___x_1817_);
lean_dec(v_snd_1815_);
lean_dec(v_fst_1814_);
v_a_1842_ = lean_ctor_get(v___x_1840_, 0);
v_isSharedCheck_1849_ = !lean_is_exclusive(v___x_1840_);
if (v_isSharedCheck_1849_ == 0)
{
v___x_1844_ = v___x_1840_;
v_isShared_1845_ = v_isSharedCheck_1849_;
goto v_resetjp_1843_;
}
else
{
lean_inc(v_a_1842_);
lean_dec(v___x_1840_);
v___x_1844_ = lean_box(0);
v_isShared_1845_ = v_isSharedCheck_1849_;
goto v_resetjp_1843_;
}
v_resetjp_1843_:
{
lean_object* v___x_1847_; 
if (v_isShared_1845_ == 0)
{
v___x_1847_ = v___x_1844_;
goto v_reusejp_1846_;
}
else
{
lean_object* v_reuseFailAlloc_1848_; 
v_reuseFailAlloc_1848_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1848_, 0, v_a_1842_);
v___x_1847_ = v_reuseFailAlloc_1848_;
goto v_reusejp_1846_;
}
v_reusejp_1846_:
{
return v___x_1847_;
}
}
}
}
else
{
lean_object* v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1855_; 
lean_dec(v___x_1837_);
lean_del_object(v___x_1817_);
lean_dec(v_snd_1815_);
lean_dec(v_fst_1814_);
v___x_1850_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0___closed__0));
v___x_1851_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_m_1832_, v___x_1812_);
v___x_1852_ = lean_string_append(v___x_1850_, v___x_1851_);
lean_dec_ref(v___x_1851_);
v___x_1853_ = lean_mk_io_user_error(v___x_1852_);
if (v_isShared_1835_ == 0)
{
lean_ctor_set_tag(v___x_1834_, 1);
lean_ctor_set(v___x_1834_, 0, v___x_1853_);
v___x_1855_ = v___x_1834_;
goto v_reusejp_1854_;
}
else
{
lean_object* v_reuseFailAlloc_1856_; 
v_reuseFailAlloc_1856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1856_, 0, v___x_1853_);
v___x_1855_ = v_reuseFailAlloc_1856_;
goto v_reusejp_1854_;
}
v_reusejp_1854_:
{
return v___x_1855_;
}
}
}
}
else
{
lean_object* v_cm_1858_; 
v_cm_1858_ = lean_ctor_get(v_a_1831_, 0);
lean_inc_ref(v_cm_1858_);
lean_dec_ref_known(v_a_1831_, 1);
v_cm_1820_ = v_cm_1858_;
goto v___jp_1819_;
}
v___jp_1819_:
{
lean_object* v_name_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1826_; 
v_name_1821_ = lean_ctor_get(v_cm_1820_, 0);
v___x_1822_ = lean_array_get_size(v_fst_1814_);
lean_inc(v_name_1821_);
v___x_1823_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1___redArg(v_snd_1815_, v_name_1821_, v___x_1822_);
v___x_1824_ = lean_array_push(v_fst_1814_, v_cm_1820_);
if (v_isShared_1818_ == 0)
{
lean_ctor_set(v___x_1817_, 1, v___x_1823_);
lean_ctor_set(v___x_1817_, 0, v___x_1824_);
v___x_1826_ = v___x_1817_;
goto v_reusejp_1825_;
}
else
{
lean_object* v_reuseFailAlloc_1830_; 
v_reuseFailAlloc_1830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1830_, 0, v___x_1824_);
lean_ctor_set(v_reuseFailAlloc_1830_, 1, v___x_1823_);
v___x_1826_ = v_reuseFailAlloc_1830_;
goto v_reusejp_1825_;
}
v_reusejp_1825_:
{
size_t v___x_1827_; size_t v___x_1828_; 
v___x_1827_ = ((size_t)1ULL);
v___x_1828_ = lean_usize_add(v_i_1809_, v___x_1827_);
v_i_1809_ = v___x_1828_;
v_b_1810_ = v___x_1826_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0___boxed(lean_object* v_snd_1860_, lean_object* v_as_1861_, lean_object* v_sz_1862_, lean_object* v_i_1863_, lean_object* v_b_1864_, lean_object* v___y_1865_){
_start:
{
size_t v_sz_boxed_1866_; size_t v_i_boxed_1867_; lean_object* v_res_1868_; 
v_sz_boxed_1866_ = lean_unbox_usize(v_sz_1862_);
lean_dec(v_sz_1862_);
v_i_boxed_1867_ = lean_unbox_usize(v_i_1863_);
lean_dec(v_i_1863_);
v_res_1868_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0(v_snd_1860_, v_as_1861_, v_sz_boxed_1866_, v_i_boxed_1867_, v_b_1864_);
lean_dec_ref(v_as_1861_);
lean_dec_ref(v_snd_1860_);
return v_res_1868_;
}
}
static lean_object* _init_l_Lake_Usage_Closure_ofSetup___closed__0(void){
_start:
{
lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; 
v___x_1869_ = lean_box(0);
v___x_1870_ = lean_unsigned_to_nat(16u);
v___x_1871_ = lean_mk_array(v___x_1870_, v___x_1869_);
return v___x_1871_;
}
}
static lean_object* _init_l_Lake_Usage_Closure_ofSetup___closed__1(void){
_start:
{
lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; 
v___x_1872_ = lean_obj_once(&l_Lake_Usage_Closure_ofSetup___closed__0, &l_Lake_Usage_Closure_ofSetup___closed__0_once, _init_l_Lake_Usage_Closure_ofSetup___closed__0);
v___x_1873_ = lean_unsigned_to_nat(0u);
v___x_1874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1874_, 0, v___x_1873_);
lean_ctor_set(v___x_1874_, 1, v___x_1872_);
return v___x_1874_;
}
}
static lean_object* _init_l_Lake_Usage_Closure_ofSetup___closed__5(void){
_start:
{
lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; 
v___x_1880_ = ((lean_object*)(l_Lake_Usage_Closure_ofSetup___closed__4));
v___x_1881_ = lean_obj_once(&l_Lake_Usage_Closure_ofSetup___closed__1, &l_Lake_Usage_Closure_ofSetup___closed__1_once, _init_l_Lake_Usage_Closure_ofSetup___closed__1);
v___x_1882_ = ((lean_object*)(l_Lake_Usage_Closure_ofSetup___closed__3));
v___x_1883_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1883_, 0, v___x_1882_);
lean_ctor_set(v___x_1883_, 1, v___x_1881_);
lean_ctor_set(v___x_1883_, 2, v___x_1880_);
return v___x_1883_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_ofSetup(lean_object* v_setup_1889_, lean_object* v_contrib_1890_, lean_object* v_imports_1891_, uint8_t v_isModule_1892_, lean_object* v_toolchain_x3f_1893_){
_start:
{
uint8_t v___y_1896_; lean_object* v___y_1897_; uint8_t v___y_1898_; uint8_t v___y_1899_; uint8_t v___y_1900_; lean_object* v___y_1901_; lean_object* v_nodes_1902_; uint8_t v___y_1965_; uint8_t v___y_1966_; uint8_t v___y_1967_; uint8_t v___y_1968_; lean_object* v___y_1969_; uint8_t v___y_1973_; 
if (v_isModule_1892_ == 0)
{
v___y_1973_ = v_isModule_1892_;
goto v___jp_1972_;
}
else
{
lean_object* v_options_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; 
v_options_1980_ = lean_ctor_get(v_setup_1889_, 6);
v___x_1981_ = ((lean_object*)(l_Lake_Usage_Closure_ofSetup___closed__8));
v___x_1982_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_options_1980_, v___x_1981_);
if (lean_obj_tag(v___x_1982_) == 1)
{
lean_object* v_val_1983_; 
v_val_1983_ = lean_ctor_get(v___x_1982_, 0);
lean_inc(v_val_1983_);
lean_dec_ref_known(v___x_1982_, 1);
if (lean_obj_tag(v_val_1983_) == 1)
{
uint8_t v_b_1984_; 
v_b_1984_ = lean_ctor_get_uint8(v_val_1983_, 0);
lean_dec_ref_known(v_val_1983_, 0);
v___y_1973_ = v_b_1984_;
goto v___jp_1972_;
}
else
{
uint8_t v___x_1985_; 
lean_dec(v_val_1983_);
v___x_1985_ = 0;
v___y_1973_ = v___x_1985_;
goto v___jp_1972_;
}
}
else
{
uint8_t v___x_1986_; 
lean_dec(v___x_1982_);
v___x_1986_ = 0;
v___y_1973_ = v___x_1986_;
goto v___jp_1972_;
}
}
v___jp_1895_:
{
uint8_t v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; 
v___x_1903_ = 0;
v___x_1904_ = lean_unsigned_to_nat(0u);
v___x_1905_ = lean_box(0);
v___x_1906_ = lean_obj_once(&l_Lake_Usage_Closure_ofSetup___closed__1, &l_Lake_Usage_Closure_ofSetup___closed__1_once, _init_l_Lake_Usage_Closure_ofSetup___closed__1);
v___x_1907_ = ((lean_object*)(l_Lake_Usage_Closure_ofSetup___closed__2));
v___x_1908_ = lean_array_get_size(v_nodes_1902_);
lean_dec_ref(v_nodes_1902_);
v___x_1909_ = lean_box(v___x_1903_);
v___x_1910_ = lean_mk_array(v___x_1908_, v___x_1909_);
v___x_1911_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1911_, 0, v___x_1906_);
lean_ctor_set(v___x_1911_, 1, v___x_1907_);
lean_ctor_set(v___x_1911_, 2, v___y_1901_);
lean_ctor_set(v___x_1911_, 3, v___x_1910_);
lean_inc_ref(v_setup_1889_);
v___x_1912_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go(v_setup_1889_, v_contrib_1890_, v___y_1900_, v___y_1896_, v___y_1897_, v_imports_1891_, v___y_1899_, v_isModule_1892_, v___y_1899_, v___x_1903_, v___x_1911_);
if (lean_obj_tag(v___x_1912_) == 0)
{
lean_object* v_a_1913_; lean_object* v_snd_1914_; lean_object* v___x_1916_; uint8_t v_isShared_1917_; uint8_t v_isSharedCheck_1954_; 
v_a_1913_ = lean_ctor_get(v___x_1912_, 0);
lean_inc(v_a_1913_);
lean_dec_ref_known(v___x_1912_, 1);
v_snd_1914_ = lean_ctor_get(v_a_1913_, 1);
v_isSharedCheck_1954_ = !lean_is_exclusive(v_a_1913_);
if (v_isSharedCheck_1954_ == 0)
{
lean_object* v_unused_1955_; 
v_unused_1955_ = lean_ctor_get(v_a_1913_, 0);
lean_dec(v_unused_1955_);
v___x_1916_ = v_a_1913_;
v_isShared_1917_ = v_isSharedCheck_1954_;
goto v_resetjp_1915_;
}
else
{
lean_inc(v_snd_1914_);
lean_dec(v_a_1913_);
v___x_1916_ = lean_box(0);
v_isShared_1917_ = v_isSharedCheck_1954_;
goto v_resetjp_1915_;
}
v_resetjp_1915_:
{
lean_object* v_order_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1929_; 
v_order_1918_ = lean_ctor_get(v_snd_1914_, 1);
lean_inc_ref(v_order_1918_);
v___x_1919_ = lean_array_get_size(v_order_1918_);
v___x_1920_ = lean_mk_empty_array_with_capacity(v___x_1919_);
v___x_1921_ = lean_unsigned_to_nat(4u);
v___x_1922_ = lean_nat_mul(v___x_1919_, v___x_1921_);
v___x_1923_ = lean_unsigned_to_nat(3u);
v___x_1924_ = lean_nat_div(v___x_1922_, v___x_1923_);
lean_dec(v___x_1922_);
v___x_1925_ = l_Nat_nextPowerOfTwo(v___x_1924_);
lean_dec(v___x_1924_);
v___x_1926_ = lean_mk_array(v___x_1925_, v___x_1905_);
v___x_1927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1927_, 0, v___x_1904_);
lean_ctor_set(v___x_1927_, 1, v___x_1926_);
if (v_isShared_1917_ == 0)
{
lean_ctor_set(v___x_1916_, 1, v___x_1927_);
lean_ctor_set(v___x_1916_, 0, v___x_1920_);
v___x_1929_ = v___x_1916_;
goto v_reusejp_1928_;
}
else
{
lean_object* v_reuseFailAlloc_1953_; 
v_reuseFailAlloc_1953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1953_, 0, v___x_1920_);
lean_ctor_set(v_reuseFailAlloc_1953_, 1, v___x_1927_);
v___x_1929_ = v_reuseFailAlloc_1953_;
goto v_reusejp_1928_;
}
v_reusejp_1928_:
{
size_t v_sz_1930_; size_t v___x_1931_; lean_object* v___x_1932_; 
v_sz_1930_ = lean_array_size(v_order_1918_);
v___x_1931_ = ((size_t)0ULL);
v___x_1932_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0(v_snd_1914_, v_order_1918_, v_sz_1930_, v___x_1931_, v___x_1929_);
lean_dec_ref(v_order_1918_);
lean_dec(v_snd_1914_);
if (lean_obj_tag(v___x_1932_) == 0)
{
lean_object* v_a_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_1944_; 
v_a_1933_ = lean_ctor_get(v___x_1932_, 0);
v_isSharedCheck_1944_ = !lean_is_exclusive(v___x_1932_);
if (v_isSharedCheck_1944_ == 0)
{
v___x_1935_ = v___x_1932_;
v_isShared_1936_ = v_isSharedCheck_1944_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_a_1933_);
lean_dec(v___x_1932_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_1944_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
lean_object* v_fst_1937_; lean_object* v_snd_1938_; lean_object* v_name_1939_; lean_object* v___x_1940_; lean_object* v___x_1942_; 
v_fst_1937_ = lean_ctor_get(v_a_1933_, 0);
lean_inc(v_fst_1937_);
v_snd_1938_ = lean_ctor_get(v_a_1933_, 1);
lean_inc(v_snd_1938_);
lean_dec(v_a_1933_);
v_name_1939_ = lean_ctor_get(v_setup_1889_, 0);
lean_inc(v_name_1939_);
lean_dec_ref(v_setup_1889_);
v___x_1940_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_1940_, 0, v_name_1939_);
lean_ctor_set(v___x_1940_, 1, v_fst_1937_);
lean_ctor_set(v___x_1940_, 2, v_snd_1938_);
lean_ctor_set(v___x_1940_, 3, v_imports_1891_);
lean_ctor_set_uint8(v___x_1940_, sizeof(void*)*4, v___y_1898_);
if (v_isShared_1936_ == 0)
{
lean_ctor_set(v___x_1935_, 0, v___x_1940_);
v___x_1942_ = v___x_1935_;
goto v_reusejp_1941_;
}
else
{
lean_object* v_reuseFailAlloc_1943_; 
v_reuseFailAlloc_1943_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1943_, 0, v___x_1940_);
v___x_1942_ = v_reuseFailAlloc_1943_;
goto v_reusejp_1941_;
}
v_reusejp_1941_:
{
return v___x_1942_;
}
}
}
else
{
lean_object* v_a_1945_; lean_object* v___x_1947_; uint8_t v_isShared_1948_; uint8_t v_isSharedCheck_1952_; 
lean_dec_ref(v_imports_1891_);
lean_dec_ref(v_setup_1889_);
v_a_1945_ = lean_ctor_get(v___x_1932_, 0);
v_isSharedCheck_1952_ = !lean_is_exclusive(v___x_1932_);
if (v_isSharedCheck_1952_ == 0)
{
v___x_1947_ = v___x_1932_;
v_isShared_1948_ = v_isSharedCheck_1952_;
goto v_resetjp_1946_;
}
else
{
lean_inc(v_a_1945_);
lean_dec(v___x_1932_);
v___x_1947_ = lean_box(0);
v_isShared_1948_ = v_isSharedCheck_1952_;
goto v_resetjp_1946_;
}
v_resetjp_1946_:
{
lean_object* v___x_1950_; 
if (v_isShared_1948_ == 0)
{
v___x_1950_ = v___x_1947_;
goto v_reusejp_1949_;
}
else
{
lean_object* v_reuseFailAlloc_1951_; 
v_reuseFailAlloc_1951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1951_, 0, v_a_1945_);
v___x_1950_ = v_reuseFailAlloc_1951_;
goto v_reusejp_1949_;
}
v_reusejp_1949_:
{
return v___x_1950_;
}
}
}
}
}
}
else
{
lean_object* v_a_1956_; lean_object* v___x_1958_; uint8_t v_isShared_1959_; uint8_t v_isSharedCheck_1963_; 
lean_dec_ref(v_imports_1891_);
lean_dec_ref(v_setup_1889_);
v_a_1956_ = lean_ctor_get(v___x_1912_, 0);
v_isSharedCheck_1963_ = !lean_is_exclusive(v___x_1912_);
if (v_isSharedCheck_1963_ == 0)
{
v___x_1958_ = v___x_1912_;
v_isShared_1959_ = v_isSharedCheck_1963_;
goto v_resetjp_1957_;
}
else
{
lean_inc(v_a_1956_);
lean_dec(v___x_1912_);
v___x_1958_ = lean_box(0);
v_isShared_1959_ = v_isSharedCheck_1963_;
goto v_resetjp_1957_;
}
v_resetjp_1957_:
{
lean_object* v___x_1961_; 
if (v_isShared_1959_ == 0)
{
v___x_1961_ = v___x_1958_;
goto v_reusejp_1960_;
}
else
{
lean_object* v_reuseFailAlloc_1962_; 
v_reuseFailAlloc_1962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1962_, 0, v_a_1956_);
v___x_1961_ = v_reuseFailAlloc_1962_;
goto v_reusejp_1960_;
}
v_reusejp_1960_:
{
return v___x_1961_;
}
}
}
}
v___jp_1964_:
{
lean_object* v___x_1970_; lean_object* v___x_1971_; 
v___x_1970_ = ((lean_object*)(l_Lake_Usage_Closure_ofSetup___closed__4));
v___x_1971_ = lean_obj_once(&l_Lake_Usage_Closure_ofSetup___closed__5, &l_Lake_Usage_Closure_ofSetup___closed__5_once, _init_l_Lake_Usage_Closure_ofSetup___closed__5);
v___y_1896_ = v___y_1965_;
v___y_1897_ = v___y_1969_;
v___y_1898_ = v___y_1966_;
v___y_1899_ = v___y_1968_;
v___y_1900_ = v___y_1967_;
v___y_1901_ = v___x_1971_;
v_nodes_1902_ = v___x_1970_;
goto v___jp_1895_;
}
v___jp_1972_:
{
if (v_isModule_1892_ == 0)
{
uint8_t v___x_1974_; 
v___x_1974_ = 1;
if (lean_obj_tag(v_toolchain_x3f_1893_) == 0)
{
v___y_1965_ = v___x_1974_;
v___y_1966_ = v___y_1973_;
v___y_1967_ = v___x_1974_;
v___y_1968_ = v___x_1974_;
v___y_1969_ = v_toolchain_x3f_1893_;
goto v___jp_1964_;
}
else
{
lean_object* v_val_1975_; lean_object* v_table_1976_; lean_object* v_nodes_1977_; 
v_val_1975_ = lean_ctor_get(v_toolchain_x3f_1893_, 0);
v_table_1976_ = lean_ctor_get(v_val_1975_, 0);
lean_inc_ref(v_table_1976_);
v_nodes_1977_ = lean_ctor_get(v_table_1976_, 2);
lean_inc_ref(v_nodes_1977_);
v___y_1896_ = v___x_1974_;
v___y_1897_ = v_toolchain_x3f_1893_;
v___y_1898_ = v___y_1973_;
v___y_1899_ = v___x_1974_;
v___y_1900_ = v___x_1974_;
v___y_1901_ = v_table_1976_;
v_nodes_1902_ = v_nodes_1977_;
goto v___jp_1895_;
}
}
else
{
uint8_t v___x_1978_; lean_object* v___x_1979_; 
lean_dec(v_toolchain_x3f_1893_);
v___x_1978_ = 0;
v___x_1979_ = lean_box(0);
v___y_1965_ = v___y_1973_;
v___y_1966_ = v___y_1973_;
v___y_1967_ = v___x_1978_;
v___y_1968_ = v_isModule_1892_;
v___y_1969_ = v___x_1979_;
goto v___jp_1964_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_ofSetup___boxed(lean_object* v_setup_1987_, lean_object* v_contrib_1988_, lean_object* v_imports_1989_, lean_object* v_isModule_1990_, lean_object* v_toolchain_x3f_1991_, lean_object* v_a_1992_){
_start:
{
uint8_t v_isModule_boxed_1993_; lean_object* v_res_1994_; 
v_isModule_boxed_1993_ = lean_unbox(v_isModule_1990_);
v_res_1994_ = l_Lake_Usage_Closure_ofSetup(v_setup_1987_, v_contrib_1988_, v_imports_1989_, v_isModule_boxed_1993_, v_toolchain_x3f_1991_);
return v_res_1994_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__4(lean_object* v_x_1995_, lean_object* v_x_1996_){
_start:
{
if (lean_obj_tag(v_x_1995_) == 0)
{
if (lean_obj_tag(v_x_1996_) == 0)
{
uint8_t v___x_1997_; 
v___x_1997_ = 1;
return v___x_1997_;
}
else
{
uint8_t v___x_1998_; 
v___x_1998_ = 0;
return v___x_1998_;
}
}
else
{
if (lean_obj_tag(v_x_1996_) == 0)
{
uint8_t v___x_1999_; 
v___x_1999_ = 0;
return v___x_1999_;
}
else
{
lean_object* v_val_2000_; lean_object* v_val_2001_; uint8_t v___x_2002_; 
v_val_2000_ = lean_ctor_get(v_x_1995_, 0);
v_val_2001_ = lean_ctor_get(v_x_1996_, 0);
v___x_2002_ = lean_string_dec_eq(v_val_2000_, v_val_2001_);
return v___x_2002_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__4___boxed(lean_object* v_x_2003_, lean_object* v_x_2004_){
_start:
{
uint8_t v_res_2005_; lean_object* v_r_2006_; 
v_res_2005_ = l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__4(v_x_2003_, v_x_2004_);
lean_dec(v_x_2004_);
lean_dec(v_x_2003_);
v_r_2006_ = lean_box(v_res_2005_);
return v_r_2006_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__5(lean_object* v_x_2007_, lean_object* v_x_2008_){
_start:
{
if (lean_obj_tag(v_x_2007_) == 0)
{
if (lean_obj_tag(v_x_2008_) == 0)
{
uint8_t v___x_2009_; 
v___x_2009_ = 1;
return v___x_2009_;
}
else
{
uint8_t v___x_2010_; 
v___x_2010_ = 0;
return v___x_2010_;
}
}
else
{
if (lean_obj_tag(v_x_2008_) == 0)
{
uint8_t v___x_2011_; 
v___x_2011_ = 0;
return v___x_2011_;
}
else
{
lean_object* v_val_2012_; lean_object* v_val_2013_; uint8_t v___x_2014_; 
v_val_2012_ = lean_ctor_get(v_x_2007_, 0);
v_val_2013_ = lean_ctor_get(v_x_2008_, 0);
v___x_2014_ = lean_nat_dec_eq(v_val_2012_, v_val_2013_);
return v___x_2014_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__5___boxed(lean_object* v_x_2015_, lean_object* v_x_2016_){
_start:
{
uint8_t v_res_2017_; lean_object* v_r_2018_; 
v_res_2017_ = l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__5(v_x_2015_, v_x_2016_);
lean_dec(v_x_2016_);
lean_dec(v_x_2015_);
v_r_2018_ = lean_box(v_res_2017_);
return v_r_2018_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___redArg(lean_object* v_xs_2019_, lean_object* v_ys_2020_, lean_object* v_x_2021_){
_start:
{
lean_object* v_zero_2022_; uint8_t v_isZero_2023_; 
v_zero_2022_ = lean_unsigned_to_nat(0u);
v_isZero_2023_ = lean_nat_dec_eq(v_x_2021_, v_zero_2022_);
if (v_isZero_2023_ == 1)
{
lean_dec(v_x_2021_);
return v_isZero_2023_;
}
else
{
lean_object* v_one_2024_; lean_object* v_n_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; uint8_t v___x_2028_; 
v_one_2024_ = lean_unsigned_to_nat(1u);
v_n_2025_ = lean_nat_sub(v_x_2021_, v_one_2024_);
lean_dec(v_x_2021_);
v___x_2026_ = lean_array_fget_borrowed(v_xs_2019_, v_n_2025_);
v___x_2027_ = lean_array_fget_borrowed(v_ys_2020_, v_n_2025_);
v___x_2028_ = lean_name_eq(v___x_2026_, v___x_2027_);
if (v___x_2028_ == 0)
{
lean_dec(v_n_2025_);
return v___x_2028_;
}
else
{
v_x_2021_ = v_n_2025_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___redArg___boxed(lean_object* v_xs_2030_, lean_object* v_ys_2031_, lean_object* v_x_2032_){
_start:
{
uint8_t v_res_2033_; lean_object* v_r_2034_; 
v_res_2033_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___redArg(v_xs_2030_, v_ys_2031_, v_x_2032_);
lean_dec_ref(v_ys_2031_);
lean_dec_ref(v_xs_2030_);
v_r_2034_ = lean_box(v_res_2033_);
return v_r_2034_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___redArg(lean_object* v_xs_2035_, lean_object* v_ys_2036_, lean_object* v_x_2037_){
_start:
{
lean_object* v_zero_2038_; uint8_t v_isZero_2039_; 
v_zero_2038_ = lean_unsigned_to_nat(0u);
v_isZero_2039_ = lean_nat_dec_eq(v_x_2037_, v_zero_2038_);
if (v_isZero_2039_ == 1)
{
lean_dec(v_x_2037_);
return v_isZero_2039_;
}
else
{
lean_object* v_one_2040_; lean_object* v_n_2041_; lean_object* v___x_2042_; lean_object* v___x_2043_; uint8_t v___x_2044_; 
v_one_2040_ = lean_unsigned_to_nat(1u);
v_n_2041_ = lean_nat_sub(v_x_2037_, v_one_2040_);
lean_dec(v_x_2037_);
v___x_2042_ = lean_array_fget_borrowed(v_xs_2035_, v_n_2041_);
v___x_2043_ = lean_array_fget_borrowed(v_ys_2036_, v_n_2041_);
v___x_2044_ = lean_string_dec_eq(v___x_2042_, v___x_2043_);
if (v___x_2044_ == 0)
{
lean_dec(v_n_2041_);
return v___x_2044_;
}
else
{
v_x_2037_ = v_n_2041_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___redArg___boxed(lean_object* v_xs_2046_, lean_object* v_ys_2047_, lean_object* v_x_2048_){
_start:
{
uint8_t v_res_2049_; lean_object* v_r_2050_; 
v_res_2049_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___redArg(v_xs_2046_, v_ys_2047_, v_x_2048_);
lean_dec_ref(v_ys_2047_);
lean_dec_ref(v_xs_2046_);
v_r_2050_ = lean_box(v_res_2049_);
return v_r_2050_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___redArg(lean_object* v_xs_2051_, lean_object* v_ys_2052_, lean_object* v_x_2053_){
_start:
{
lean_object* v_zero_2054_; uint8_t v_isZero_2055_; 
v_zero_2054_ = lean_unsigned_to_nat(0u);
v_isZero_2055_ = lean_nat_dec_eq(v_x_2053_, v_zero_2054_);
if (v_isZero_2055_ == 1)
{
lean_dec(v_x_2053_);
return v_isZero_2055_;
}
else
{
lean_object* v_one_2056_; lean_object* v_n_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; uint8_t v___x_2062_; 
v_one_2056_ = lean_unsigned_to_nat(1u);
v_n_2057_ = lean_nat_sub(v_x_2053_, v_one_2056_);
lean_dec(v_x_2053_);
v___x_2058_ = lean_array_fget_borrowed(v_xs_2051_, v_n_2057_);
v___x_2059_ = lean_array_fget_borrowed(v_ys_2052_, v_n_2057_);
v___x_2060_ = lean_array_get_size(v___x_2058_);
v___x_2061_ = lean_array_get_size(v___x_2059_);
v___x_2062_ = lean_nat_dec_eq(v___x_2060_, v___x_2061_);
if (v___x_2062_ == 0)
{
lean_dec(v_n_2057_);
return v___x_2062_;
}
else
{
uint8_t v___x_2063_; 
v___x_2063_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___redArg(v___x_2058_, v___x_2059_, v___x_2060_);
if (v___x_2063_ == 0)
{
lean_dec(v_n_2057_);
return v___x_2063_;
}
else
{
v_x_2053_ = v_n_2057_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___redArg___boxed(lean_object* v_xs_2065_, lean_object* v_ys_2066_, lean_object* v_x_2067_){
_start:
{
uint8_t v_res_2068_; lean_object* v_r_2069_; 
v_res_2068_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___redArg(v_xs_2065_, v_ys_2066_, v_x_2067_);
lean_dec_ref(v_ys_2066_);
lean_dec_ref(v_xs_2065_);
v_r_2069_ = lean_box(v_res_2068_);
return v_r_2069_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg(lean_object* v___x_2080_, lean_object* v___x_2081_, lean_object* v_a_2082_, lean_object* v_b_2083_, lean_object* v___x_2084_, lean_object* v___x_2085_, lean_object* v_range_2086_, lean_object* v_b_2087_, lean_object* v_i_2088_){
_start:
{
lean_object* v_stop_2089_; lean_object* v_step_2090_; uint8_t v___x_2091_; 
v_stop_2089_ = lean_ctor_get(v_range_2086_, 1);
v_step_2090_ = lean_ctor_get(v_range_2086_, 2);
v___x_2091_ = lean_nat_dec_lt(v_i_2088_, v_stop_2089_);
if (v___x_2091_ == 0)
{
lean_dec(v_i_2088_);
lean_inc_ref(v_b_2087_);
return v_b_2087_;
}
else
{
lean_object* v___x_2092_; lean_object* v___x_2093_; uint8_t v___x_2094_; 
v___x_2092_ = lean_box(0);
v___x_2093_ = lean_array_get_size(v___x_2080_);
v___x_2094_ = lean_nat_dec_lt(v_i_2088_, v___x_2093_);
if (v___x_2094_ == 0)
{
lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; 
v___x_2095_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__0));
v___x_2096_ = l_Nat_reprFast(v_i_2088_);
v___x_2097_ = lean_string_append(v___x_2095_, v___x_2096_);
lean_dec_ref(v___x_2096_);
v___x_2098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2098_, 0, v___x_2097_);
v___x_2099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2099_, 0, v___x_2098_);
v___x_2100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2100_, 0, v___x_2099_);
lean_ctor_set(v___x_2100_, 1, v___x_2092_);
return v___x_2100_;
}
else
{
lean_object* v_x_2101_; lean_object* v_name_2102_; uint8_t v_importAll_2103_; uint8_t v_isExported_2104_; uint8_t v_isMeta_2105_; uint8_t v_irPhases_2106_; uint8_t v_hasData_2107_; uint8_t v_hasIR_2108_; lean_object* v_arts_2109_; uint8_t v_origin_2110_; lean_object* v_loaded_2111_; uint8_t v___y_2113_; uint8_t v___y_2123_; uint8_t v___y_2131_; lean_object* v___x_2138_; lean_object* v_name_2139_; uint8_t v_importAll_2140_; uint8_t v_isExported_2141_; uint8_t v_isMeta_2142_; uint8_t v_irPhases_2143_; uint8_t v_hasData_2144_; uint8_t v_hasIR_2145_; lean_object* v_arts_2146_; uint8_t v_origin_2147_; lean_object* v_loaded_2148_; uint8_t v___x_2149_; 
v_x_2101_ = lean_array_fget_borrowed(v___x_2081_, v_i_2088_);
v_name_2102_ = lean_ctor_get(v_x_2101_, 0);
v_importAll_2103_ = lean_ctor_get_uint8(v_x_2101_, sizeof(void*)*4);
v_isExported_2104_ = lean_ctor_get_uint8(v_x_2101_, sizeof(void*)*4 + 1);
v_isMeta_2105_ = lean_ctor_get_uint8(v_x_2101_, sizeof(void*)*4 + 2);
v_irPhases_2106_ = lean_ctor_get_uint8(v_x_2101_, sizeof(void*)*4 + 3);
v_hasData_2107_ = lean_ctor_get_uint8(v_x_2101_, sizeof(void*)*4 + 4);
v_hasIR_2108_ = lean_ctor_get_uint8(v_x_2101_, sizeof(void*)*4 + 5);
v_arts_2109_ = lean_ctor_get(v_x_2101_, 1);
v_origin_2110_ = lean_ctor_get_uint8(v_x_2101_, sizeof(void*)*4 + 6);
v_loaded_2111_ = lean_ctor_get(v_x_2101_, 2);
v___x_2138_ = lean_array_fget_borrowed(v___x_2080_, v_i_2088_);
v_name_2139_ = lean_ctor_get(v___x_2138_, 0);
v_importAll_2140_ = lean_ctor_get_uint8(v___x_2138_, sizeof(void*)*4);
v_isExported_2141_ = lean_ctor_get_uint8(v___x_2138_, sizeof(void*)*4 + 1);
v_isMeta_2142_ = lean_ctor_get_uint8(v___x_2138_, sizeof(void*)*4 + 2);
v_irPhases_2143_ = lean_ctor_get_uint8(v___x_2138_, sizeof(void*)*4 + 3);
v_hasData_2144_ = lean_ctor_get_uint8(v___x_2138_, sizeof(void*)*4 + 4);
v_hasIR_2145_ = lean_ctor_get_uint8(v___x_2138_, sizeof(void*)*4 + 5);
v_arts_2146_ = lean_ctor_get(v___x_2138_, 1);
v_origin_2147_ = lean_ctor_get_uint8(v___x_2138_, sizeof(void*)*4 + 6);
v_loaded_2148_ = lean_ctor_get(v___x_2138_, 2);
v___x_2149_ = lean_name_eq(v_name_2102_, v_name_2139_);
if (v___x_2149_ == 0)
{
uint8_t v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2157_ = lean_nat_dec_eq(v___x_2084_, v___x_2085_);
lean_inc(v_name_2102_);
v___x_2158_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2102_, v___x_2157_);
v___x_2159_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__5));
v___x_2160_ = lean_string_append(v___x_2158_, v___x_2159_);
v___x_2161_ = l_Nat_reprFast(v_i_2088_);
v___x_2162_ = lean_string_append(v___x_2160_, v___x_2161_);
lean_dec_ref(v___x_2161_);
v___x_2163_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__6));
v___x_2164_ = lean_string_append(v___x_2162_, v___x_2163_);
lean_inc(v_name_2139_);
v___x_2165_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2139_, v___x_2157_);
v___x_2166_ = lean_string_append(v___x_2164_, v___x_2165_);
lean_dec_ref(v___x_2165_);
v___x_2167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2167_, 0, v___x_2166_);
v___x_2168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2168_, 0, v___x_2167_);
v___x_2169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2169_, 0, v___x_2168_);
lean_ctor_set(v___x_2169_, 1, v___x_2092_);
return v___x_2169_;
}
else
{
lean_object* v___x_2170_; uint8_t v___y_2172_; 
v___x_2170_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__7));
if (v_importAll_2140_ == 0)
{
if (v_importAll_2103_ == 0)
{
goto v___jp_2209_;
}
else
{
lean_dec(v_i_2088_);
goto v___jp_2150_;
}
}
else
{
if (v_importAll_2103_ == 0)
{
lean_dec(v_i_2088_);
goto v___jp_2150_;
}
else
{
goto v___jp_2209_;
}
}
v___jp_2171_:
{
uint8_t v___x_2173_; 
v___x_2173_ = l_Lean_instBEqImportOrigin_beq(v_origin_2110_, v_origin_2147_);
if (v___x_2173_ == 0)
{
lean_dec(v_i_2088_);
v___y_2131_ = v___y_2172_;
goto v___jp_2130_;
}
else
{
lean_object* v_toArrays_2174_; lean_object* v_contrib_x3f_2175_; lean_object* v_toArrays_2176_; lean_object* v_contrib_x3f_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; uint8_t v___x_2180_; 
v_toArrays_2174_ = lean_ctor_get(v_arts_2109_, 0);
v_contrib_x3f_2175_ = lean_ctor_get(v_arts_2109_, 1);
v_toArrays_2176_ = lean_ctor_get(v_arts_2146_, 0);
v_contrib_x3f_2177_ = lean_ctor_get(v_arts_2146_, 1);
v___x_2178_ = lean_array_get_size(v_toArrays_2174_);
v___x_2179_ = lean_array_get_size(v_toArrays_2176_);
v___x_2180_ = lean_nat_dec_eq(v___x_2178_, v___x_2179_);
if (v___x_2180_ == 0)
{
lean_dec(v_i_2088_);
v___y_2131_ = v___y_2172_;
goto v___jp_2130_;
}
else
{
uint8_t v___x_2181_; 
v___x_2181_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___redArg(v_toArrays_2174_, v_toArrays_2176_, v___x_2178_);
if (v___x_2181_ == 0)
{
lean_dec(v_i_2088_);
v___y_2131_ = v___y_2172_;
goto v___jp_2130_;
}
else
{
uint8_t v___x_2182_; 
v___x_2182_ = l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__4(v_contrib_x3f_2175_, v_contrib_x3f_2177_);
if (v___x_2182_ == 0)
{
lean_dec(v_i_2088_);
v___y_2131_ = v___y_2172_;
goto v___jp_2130_;
}
else
{
lean_object* v_head_2183_; lean_object* v_sha256_2184_; lean_object* v_path_2185_; lean_object* v_head_2186_; lean_object* v_sha256_2187_; lean_object* v_path_2188_; uint8_t v___x_2189_; 
v_head_2183_ = lean_ctor_get(v_loaded_2111_, 0);
v_sha256_2184_ = lean_ctor_get(v_loaded_2111_, 1);
v_path_2185_ = lean_ctor_get(v_loaded_2111_, 2);
v_head_2186_ = lean_ctor_get(v_loaded_2148_, 0);
v_sha256_2187_ = lean_ctor_get(v_loaded_2148_, 1);
v_path_2188_ = lean_ctor_get(v_loaded_2148_, 2);
v___x_2189_ = l_Lake_instBEqSha256_beq(v_sha256_2184_, v_sha256_2187_);
if (v___x_2189_ == 0)
{
lean_dec(v_i_2088_);
v___y_2123_ = v___x_2182_;
goto v___jp_2122_;
}
else
{
uint8_t v___x_2190_; 
v___x_2190_ = lean_string_dec_eq(v_path_2185_, v_path_2188_);
if (v___x_2190_ == 0)
{
lean_dec(v_i_2088_);
v___y_2123_ = v___x_2182_;
goto v___jp_2122_;
}
else
{
lean_object* v_toContribHeader_2191_; lean_object* v_toContribHeader_2192_; lean_object* v_module_2193_; lean_object* v_module_2194_; uint8_t v___x_2195_; 
v_toContribHeader_2191_ = lean_ctor_get(v_head_2183_, 0);
v_toContribHeader_2192_ = lean_ctor_get(v_head_2186_, 0);
v_module_2193_ = lean_ctor_get(v_toContribHeader_2191_, 0);
v_module_2194_ = lean_ctor_get(v_toContribHeader_2192_, 0);
v___x_2195_ = lean_name_eq(v_module_2193_, v_module_2194_);
if (v___x_2195_ == 0)
{
lean_dec(v_i_2088_);
v___y_2123_ = v___x_2182_;
goto v___jp_2122_;
}
else
{
lean_object* v_position_2196_; lean_object* v___x_2197_; lean_object* v___x_2198_; uint8_t v___x_2199_; 
v_position_2196_ = lean_ctor_get(v_a_2082_, 2);
v___x_2197_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_position_2196_, v_name_2102_);
lean_inc(v_i_2088_);
v___x_2198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2198_, 0, v_i_2088_);
v___x_2199_ = l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__5(v___x_2197_, v___x_2198_);
lean_dec(v___x_2197_);
if (v___x_2199_ == 0)
{
lean_dec_ref_known(v___x_2198_, 1);
v___y_2113_ = v___x_2195_;
goto v___jp_2112_;
}
else
{
lean_object* v_position_2200_; lean_object* v___x_2201_; uint8_t v___x_2202_; 
v_position_2200_ = lean_ctor_get(v_b_2083_, 2);
v___x_2201_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_position_2200_, v_name_2102_);
v___x_2202_ = l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__5(v___x_2201_, v___x_2198_);
lean_dec_ref_known(v___x_2198_, 1);
lean_dec(v___x_2201_);
if (v___x_2202_ == 0)
{
v___y_2113_ = v___x_2195_;
goto v___jp_2112_;
}
else
{
lean_object* v___x_2203_; 
v___x_2203_ = lean_nat_add(v_i_2088_, v_step_2090_);
lean_dec(v_i_2088_);
v_b_2087_ = v___x_2170_;
v_i_2088_ = v___x_2203_;
goto _start;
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
v___jp_2205_:
{
if (v_hasIR_2145_ == 0)
{
if (v_hasIR_2108_ == 0)
{
v___y_2172_ = v___x_2149_;
goto v___jp_2171_;
}
else
{
lean_dec(v_i_2088_);
goto v___jp_2150_;
}
}
else
{
if (v_hasIR_2108_ == 0)
{
lean_dec(v_i_2088_);
goto v___jp_2150_;
}
else
{
v___y_2172_ = v_hasIR_2108_;
goto v___jp_2171_;
}
}
}
v___jp_2206_:
{
uint8_t v___x_2207_; 
v___x_2207_ = l_Lean_instBEqIRPhases_beq(v_irPhases_2106_, v_irPhases_2143_);
if (v___x_2207_ == 0)
{
lean_dec(v_i_2088_);
goto v___jp_2150_;
}
else
{
if (v_hasData_2144_ == 0)
{
if (v_hasData_2107_ == 0)
{
goto v___jp_2205_;
}
else
{
lean_dec(v_i_2088_);
goto v___jp_2150_;
}
}
else
{
if (v_hasData_2107_ == 0)
{
lean_dec(v_i_2088_);
goto v___jp_2150_;
}
else
{
goto v___jp_2205_;
}
}
}
}
v___jp_2208_:
{
if (v_isMeta_2142_ == 0)
{
if (v_isMeta_2105_ == 0)
{
goto v___jp_2206_;
}
else
{
lean_dec(v_i_2088_);
goto v___jp_2150_;
}
}
else
{
if (v_isMeta_2105_ == 0)
{
lean_dec(v_i_2088_);
goto v___jp_2150_;
}
else
{
goto v___jp_2206_;
}
}
}
v___jp_2209_:
{
if (v_isExported_2141_ == 0)
{
if (v_isExported_2104_ == 0)
{
goto v___jp_2208_;
}
else
{
lean_dec(v_i_2088_);
goto v___jp_2150_;
}
}
else
{
if (v_isExported_2104_ == 0)
{
lean_dec(v_i_2088_);
goto v___jp_2150_;
}
else
{
goto v___jp_2208_;
}
}
}
}
v___jp_2112_:
{
lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; 
lean_inc(v_name_2102_);
v___x_2114_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2102_, v___y_2113_);
v___x_2115_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__1));
v___x_2116_ = lean_string_append(v___x_2114_, v___x_2115_);
v___x_2117_ = l_Nat_reprFast(v_i_2088_);
v___x_2118_ = lean_string_append(v___x_2116_, v___x_2117_);
lean_dec_ref(v___x_2117_);
v___x_2119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2119_, 0, v___x_2118_);
v___x_2120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2120_, 0, v___x_2119_);
v___x_2121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2121_, 0, v___x_2120_);
lean_ctor_set(v___x_2121_, 1, v___x_2092_);
return v___x_2121_;
}
v___jp_2122_:
{
lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; lean_object* v___x_2129_; 
lean_inc(v_name_2102_);
v___x_2124_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2102_, v___y_2123_);
v___x_2125_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__2));
v___x_2126_ = lean_string_append(v___x_2124_, v___x_2125_);
v___x_2127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2127_, 0, v___x_2126_);
v___x_2128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2128_, 0, v___x_2127_);
v___x_2129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2129_, 0, v___x_2128_);
lean_ctor_set(v___x_2129_, 1, v___x_2092_);
return v___x_2129_;
}
v___jp_2130_:
{
lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; 
lean_inc(v_name_2102_);
v___x_2132_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2102_, v___y_2131_);
v___x_2133_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__3));
v___x_2134_ = lean_string_append(v___x_2132_, v___x_2133_);
v___x_2135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2135_, 0, v___x_2134_);
v___x_2136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2136_, 0, v___x_2135_);
v___x_2137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2137_, 0, v___x_2136_);
lean_ctor_set(v___x_2137_, 1, v___x_2092_);
return v___x_2137_;
}
v___jp_2150_:
{
lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; 
lean_inc(v_name_2102_);
v___x_2151_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2102_, v___x_2149_);
v___x_2152_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__4));
v___x_2153_ = lean_string_append(v___x_2151_, v___x_2152_);
v___x_2154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2154_, 0, v___x_2153_);
v___x_2155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2155_, 0, v___x_2154_);
v___x_2156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2156_, 0, v___x_2155_);
lean_ctor_set(v___x_2156_, 1, v___x_2092_);
return v___x_2156_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___boxed(lean_object* v___x_2210_, lean_object* v___x_2211_, lean_object* v_a_2212_, lean_object* v_b_2213_, lean_object* v___x_2214_, lean_object* v___x_2215_, lean_object* v_range_2216_, lean_object* v_b_2217_, lean_object* v_i_2218_){
_start:
{
lean_object* v_res_2219_; 
v_res_2219_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg(v___x_2210_, v___x_2211_, v_a_2212_, v_b_2213_, v___x_2214_, v___x_2215_, v_range_2216_, v_b_2217_, v_i_2218_);
lean_dec_ref(v_b_2217_);
lean_dec_ref(v_range_2216_);
lean_dec(v___x_2215_);
lean_dec(v___x_2214_);
lean_dec_ref(v_b_2213_);
lean_dec_ref(v_a_2212_);
lean_dec_ref(v___x_2211_);
lean_dec_ref(v___x_2210_);
return v_res_2219_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_differs_x3f_spec__1(size_t v_sz_2220_, size_t v_i_2221_, lean_object* v_bs_2222_){
_start:
{
uint8_t v___x_2223_; 
v___x_2223_ = lean_usize_dec_lt(v_i_2221_, v_sz_2220_);
if (v___x_2223_ == 0)
{
return v_bs_2222_;
}
else
{
lean_object* v_v_2224_; lean_object* v_module_2225_; lean_object* v___x_2226_; lean_object* v_bs_x27_2227_; size_t v___x_2228_; size_t v___x_2229_; lean_object* v___x_2230_; 
v_v_2224_ = lean_array_uget_borrowed(v_bs_2222_, v_i_2221_);
v_module_2225_ = lean_ctor_get(v_v_2224_, 0);
lean_inc(v_module_2225_);
v___x_2226_ = lean_unsigned_to_nat(0u);
v_bs_x27_2227_ = lean_array_uset(v_bs_2222_, v_i_2221_, v___x_2226_);
v___x_2228_ = ((size_t)1ULL);
v___x_2229_ = lean_usize_add(v_i_2221_, v___x_2228_);
v___x_2230_ = lean_array_uset(v_bs_x27_2227_, v_i_2221_, v_module_2225_);
v_i_2221_ = v___x_2229_;
v_bs_2222_ = v___x_2230_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_differs_x3f_spec__1___boxed(lean_object* v_sz_2232_, lean_object* v_i_2233_, lean_object* v_bs_2234_){
_start:
{
size_t v_sz_boxed_2235_; size_t v_i_boxed_2236_; lean_object* v_res_2237_; 
v_sz_boxed_2235_ = lean_unbox_usize(v_sz_2232_);
lean_dec(v_sz_2232_);
v_i_boxed_2236_ = lean_unbox_usize(v_i_2233_);
lean_dec(v_i_2233_);
v_res_2237_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_differs_x3f_spec__1(v_sz_boxed_2235_, v_i_boxed_2236_, v_bs_2234_);
return v_res_2237_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_differs_x3f(lean_object* v_a_2242_, lean_object* v_b_2243_){
_start:
{
lean_object* v_root_2246_; lean_object* v_modules_2247_; uint8_t v_inServer_2248_; lean_object* v_imports_2249_; lean_object* v_root_2250_; lean_object* v_modules_2251_; uint8_t v_inServer_2252_; lean_object* v_imports_2253_; uint8_t v___x_2281_; 
v_root_2246_ = lean_ctor_get(v_a_2242_, 0);
v_modules_2247_ = lean_ctor_get(v_a_2242_, 1);
lean_inc_ref(v_modules_2247_);
v_inServer_2248_ = lean_ctor_get_uint8(v_a_2242_, sizeof(void*)*4);
v_imports_2249_ = lean_ctor_get(v_a_2242_, 3);
v_root_2250_ = lean_ctor_get(v_b_2243_, 0);
v_modules_2251_ = lean_ctor_get(v_b_2243_, 1);
lean_inc_ref(v_modules_2251_);
v_inServer_2252_ = lean_ctor_get_uint8(v_b_2243_, sizeof(void*)*4);
v_imports_2253_ = lean_ctor_get(v_b_2243_, 3);
v___x_2281_ = lean_name_eq(v_root_2246_, v_root_2250_);
if (v___x_2281_ == 0)
{
lean_dec_ref(v_modules_2251_);
lean_dec_ref(v_modules_2247_);
lean_dec_ref(v_b_2243_);
lean_dec_ref(v_a_2242_);
goto v___jp_2244_;
}
else
{
if (v_inServer_2252_ == 0)
{
if (v_inServer_2248_ == 0)
{
goto v___jp_2254_;
}
else
{
lean_dec_ref(v_modules_2251_);
lean_dec_ref(v_modules_2247_);
lean_dec_ref(v_b_2243_);
lean_dec_ref(v_a_2242_);
goto v___jp_2244_;
}
}
else
{
if (v_inServer_2248_ == 0)
{
lean_dec_ref(v_modules_2251_);
lean_dec_ref(v_modules_2247_);
lean_dec_ref(v_b_2243_);
lean_dec_ref(v_a_2242_);
goto v___jp_2244_;
}
else
{
goto v___jp_2254_;
}
}
}
v___jp_2244_:
{
lean_object* v___x_2245_; 
v___x_2245_ = ((lean_object*)(l_Lake_Usage_Closure_differs_x3f___closed__1));
return v___x_2245_;
}
v___jp_2254_:
{
size_t v_sz_2255_; size_t v___x_2256_; lean_object* v___x_2257_; size_t v_sz_2258_; lean_object* v___x_2259_; lean_object* v___x_2260_; lean_object* v___x_2261_; uint8_t v___x_2262_; 
v_sz_2255_ = lean_array_size(v_imports_2249_);
v___x_2256_ = ((size_t)0ULL);
lean_inc_ref(v_imports_2249_);
v___x_2257_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_differs_x3f_spec__1(v_sz_2255_, v___x_2256_, v_imports_2249_);
v_sz_2258_ = lean_array_size(v_imports_2253_);
lean_inc_ref(v_imports_2253_);
v___x_2259_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_differs_x3f_spec__1(v_sz_2258_, v___x_2256_, v_imports_2253_);
v___x_2260_ = lean_array_get_size(v___x_2257_);
v___x_2261_ = lean_array_get_size(v___x_2259_);
v___x_2262_ = lean_nat_dec_eq(v___x_2260_, v___x_2261_);
if (v___x_2262_ == 0)
{
lean_dec_ref(v___x_2259_);
lean_dec_ref(v___x_2257_);
lean_dec_ref(v_modules_2251_);
lean_dec_ref(v_modules_2247_);
lean_dec_ref(v_b_2243_);
lean_dec_ref(v_a_2242_);
goto v___jp_2244_;
}
else
{
uint8_t v___x_2263_; 
v___x_2263_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___redArg(v___x_2257_, v___x_2259_, v___x_2260_);
lean_dec_ref(v___x_2259_);
lean_dec_ref(v___x_2257_);
if (v___x_2263_ == 0)
{
lean_dec_ref(v_modules_2251_);
lean_dec_ref(v_modules_2247_);
lean_dec_ref(v_b_2243_);
lean_dec_ref(v_a_2242_);
goto v___jp_2244_;
}
else
{
lean_object* v___x_2264_; lean_object* v___x_2265_; uint8_t v___x_2266_; 
v___x_2264_ = lean_array_get_size(v_modules_2247_);
v___x_2265_ = lean_array_get_size(v_modules_2251_);
v___x_2266_ = lean_nat_dec_eq(v___x_2264_, v___x_2265_);
if (v___x_2266_ == 0)
{
lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; 
lean_dec_ref(v_modules_2251_);
lean_dec_ref(v_modules_2247_);
lean_dec_ref(v_b_2243_);
lean_dec_ref(v_a_2242_);
v___x_2267_ = l_Nat_reprFast(v___x_2264_);
v___x_2268_ = ((lean_object*)(l_Lake_Usage_Closure_differs_x3f___closed__2));
v___x_2269_ = lean_string_append(v___x_2267_, v___x_2268_);
v___x_2270_ = l_Nat_reprFast(v___x_2265_);
v___x_2271_ = lean_string_append(v___x_2269_, v___x_2270_);
lean_dec_ref(v___x_2270_);
v___x_2272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2272_, 0, v___x_2271_);
return v___x_2272_;
}
else
{
lean_object* v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; lean_object* v_fst_2279_; 
v___x_2273_ = lean_unsigned_to_nat(0u);
v___x_2274_ = lean_unsigned_to_nat(1u);
v___x_2275_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2275_, 0, v___x_2273_);
lean_ctor_set(v___x_2275_, 1, v___x_2264_);
lean_ctor_set(v___x_2275_, 2, v___x_2274_);
v___x_2276_ = lean_box(0);
v___x_2277_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__7));
v___x_2278_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg(v_modules_2251_, v_modules_2247_, v_a_2242_, v_b_2243_, v___x_2264_, v___x_2265_, v___x_2275_, v___x_2277_, v___x_2273_);
lean_dec_ref_known(v___x_2275_, 3);
lean_dec_ref(v_b_2243_);
lean_dec_ref(v_a_2242_);
lean_dec_ref(v_modules_2247_);
lean_dec_ref(v_modules_2251_);
v_fst_2279_ = lean_ctor_get(v___x_2278_, 0);
lean_inc(v_fst_2279_);
lean_dec_ref(v___x_2278_);
if (lean_obj_tag(v_fst_2279_) == 0)
{
return v___x_2276_;
}
else
{
lean_object* v_val_2280_; 
v_val_2280_ = lean_ctor_get(v_fst_2279_, 0);
lean_inc(v_val_2280_);
lean_dec_ref_known(v_fst_2279_, 1);
return v_val_2280_;
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0(lean_object* v_xs_2282_, lean_object* v_ys_2283_, lean_object* v_hsz_2284_, lean_object* v_x_2285_, lean_object* v_x_2286_){
_start:
{
uint8_t v___x_2287_; 
v___x_2287_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___redArg(v_xs_2282_, v_ys_2283_, v_x_2285_);
return v___x_2287_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___boxed(lean_object* v_xs_2288_, lean_object* v_ys_2289_, lean_object* v_hsz_2290_, lean_object* v_x_2291_, lean_object* v_x_2292_){
_start:
{
uint8_t v_res_2293_; lean_object* v_r_2294_; 
v_res_2293_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0(v_xs_2288_, v_ys_2289_, v_hsz_2290_, v_x_2291_, v_x_2292_);
lean_dec_ref(v_ys_2289_);
lean_dec_ref(v_xs_2288_);
v_r_2294_ = lean_box(v_res_2293_);
return v_r_2294_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2(lean_object* v_xs_2295_, lean_object* v_ys_2296_, lean_object* v_hsz_2297_, lean_object* v_x_2298_, lean_object* v_x_2299_){
_start:
{
uint8_t v___x_2300_; 
v___x_2300_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___redArg(v_xs_2295_, v_ys_2296_, v_x_2298_);
return v___x_2300_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___boxed(lean_object* v_xs_2301_, lean_object* v_ys_2302_, lean_object* v_hsz_2303_, lean_object* v_x_2304_, lean_object* v_x_2305_){
_start:
{
uint8_t v_res_2306_; lean_object* v_r_2307_; 
v_res_2306_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2(v_xs_2301_, v_ys_2302_, v_hsz_2303_, v_x_2304_, v_x_2305_);
lean_dec_ref(v_ys_2302_);
lean_dec_ref(v_xs_2301_);
v_r_2307_ = lean_box(v_res_2306_);
return v_r_2307_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3(lean_object* v_xs_2308_, lean_object* v_ys_2309_, lean_object* v_hsz_2310_, lean_object* v_x_2311_, lean_object* v_x_2312_){
_start:
{
uint8_t v___x_2313_; 
v___x_2313_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___redArg(v_xs_2308_, v_ys_2309_, v_x_2311_);
return v___x_2313_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___boxed(lean_object* v_xs_2314_, lean_object* v_ys_2315_, lean_object* v_hsz_2316_, lean_object* v_x_2317_, lean_object* v_x_2318_){
_start:
{
uint8_t v_res_2319_; lean_object* v_r_2320_; 
v_res_2319_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3(v_xs_2314_, v_ys_2315_, v_hsz_2316_, v_x_2317_, v_x_2318_);
lean_dec_ref(v_ys_2315_);
lean_dec_ref(v_xs_2314_);
v_r_2320_ = lean_box(v_res_2319_);
return v_r_2320_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6(lean_object* v___x_2321_, lean_object* v___x_2322_, lean_object* v_a_2323_, lean_object* v_b_2324_, lean_object* v___x_2325_, lean_object* v___x_2326_, lean_object* v_range_2327_, lean_object* v_b_2328_, lean_object* v_i_2329_, lean_object* v_hs_2330_, lean_object* v_hl_2331_){
_start:
{
lean_object* v___x_2332_; 
v___x_2332_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg(v___x_2321_, v___x_2322_, v_a_2323_, v_b_2324_, v___x_2325_, v___x_2326_, v_range_2327_, v_b_2328_, v_i_2329_);
return v___x_2332_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___boxed(lean_object* v___x_2333_, lean_object* v___x_2334_, lean_object* v_a_2335_, lean_object* v_b_2336_, lean_object* v___x_2337_, lean_object* v___x_2338_, lean_object* v_range_2339_, lean_object* v_b_2340_, lean_object* v_i_2341_, lean_object* v_hs_2342_, lean_object* v_hl_2343_){
_start:
{
lean_object* v_res_2344_; 
v_res_2344_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6(v___x_2333_, v___x_2334_, v_a_2335_, v_b_2336_, v___x_2337_, v___x_2338_, v_range_2339_, v_b_2340_, v_i_2341_, v_hs_2342_, v_hl_2343_);
lean_dec_ref(v_b_2340_);
lean_dec_ref(v_range_2339_);
lean_dec(v___x_2338_);
lean_dec(v___x_2337_);
lean_dec_ref(v_b_2336_);
lean_dec_ref(v_a_2335_);
lean_dec_ref(v___x_2334_);
lean_dec_ref(v___x_2333_);
return v_res_2344_;
}
}
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Contrib(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_Path(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Contracts(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_Closure(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Util_ModuleUsage_Contrib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_Path(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Contracts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_Closure(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Util_ModuleUsage_Contrib(uint8_t builtin);
lean_object* initialize_Lean_Util_Path(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Contracts(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_Closure(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Util_ModuleUsage_Contrib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_Path(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Contracts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Closure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_Closure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_Closure(builtin);
}
#ifdef __cplusplus
}
#endif
