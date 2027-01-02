// Lean compiler output
// Module: Lake.Build.Usage.Closure
// Imports: public import Lean.Util.ModuleUsage.Contrib public import Lean.Util.Path public import Lake.Build.Usage.Contracts public import Std.Data.HashSet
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
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_ModuleUsage_instBEqView_beq(uint8_t, uint8_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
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
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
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
uint64_t l_Lean_ModuleUsage_NameHashes_get(lean_object*, lean_object*);
extern lean_object* l_Lean_ModuleUsage_unvouchedDigest;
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
uint8_t l_Lean_ModuleUsage_instBEqSelector_beq(uint8_t, uint8_t);
uint8_t l_Lean_ModuleUsage_instBEqQKind_beq(uint8_t, uint8_t);
lean_object* l_Lean_ModuleUsage_NameHashes_size(lean_object*);
lean_object* l_Lean_ModuleUsage_ContribHeader_moduleDigest_x3f(lean_object*, uint8_t);
uint8_t l_Lean_ModuleUsage_instBEqDigest_beq(lean_object*, lean_object*);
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
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_ClosureModule_views_spec__0_spec__0(uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_ClosureModule_views_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_Usage_ClosureModule_views_spec__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_Usage_ClosureModule_views_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_views(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_views___boxed(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_tells_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_tells_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_ClosureModule_tells_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_ClosureModule_tells_spec__1___closed__0;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_ClosureModule_tells_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_ClosureModule_tells_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_ClosureModule_tells(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_tells___boxed(lean_object*);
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
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1_spec__2_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__0___redArg(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0___redArg(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_ToolchainTable_add_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_ToolchainTable_add_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_ToolchainTable_add___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_ToolchainTable_add___closed__0 = (const lean_object*)&l_Lake_Usage_ToolchainTable_add___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_ToolchainTable_add(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ToolchainTable_add_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ToolchainTable_add_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ToolchainTable_add___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_ToolchainTable_add_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_ToolchainTable_add_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__0(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_ClosureModule_views_spec__0_spec__0(uint8_t v_a_292_, lean_object* v_as_293_, size_t v_i_294_, size_t v_stop_295_){
_start:
{
uint8_t v___x_296_; 
v___x_296_ = lean_usize_dec_eq(v_i_294_, v_stop_295_);
if (v___x_296_ == 0)
{
lean_object* v___x_297_; uint8_t v___x_298_; uint8_t v___x_299_; 
v___x_297_ = lean_array_uget_borrowed(v_as_293_, v_i_294_);
v___x_298_ = lean_unbox(v___x_297_);
v___x_299_ = l_Lean_ModuleUsage_instBEqView_beq(v_a_292_, v___x_298_);
if (v___x_299_ == 0)
{
size_t v___x_300_; size_t v___x_301_; 
v___x_300_ = ((size_t)1ULL);
v___x_301_ = lean_usize_add(v_i_294_, v___x_300_);
v_i_294_ = v___x_301_;
goto _start;
}
else
{
return v___x_299_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_ClosureModule_views_spec__0_spec__0___boxed(lean_object* v_a_304_, lean_object* v_as_305_, lean_object* v_i_306_, lean_object* v_stop_307_){
_start:
{
uint8_t v_a_boxed_308_; size_t v_i_boxed_309_; size_t v_stop_boxed_310_; uint8_t v_res_311_; lean_object* v_r_312_; 
v_a_boxed_308_ = lean_unbox(v_a_304_);
v_i_boxed_309_ = lean_unbox_usize(v_i_306_);
lean_dec(v_i_306_);
v_stop_boxed_310_ = lean_unbox_usize(v_stop_307_);
lean_dec(v_stop_307_);
v_res_311_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_ClosureModule_views_spec__0_spec__0(v_a_boxed_308_, v_as_305_, v_i_boxed_309_, v_stop_boxed_310_);
lean_dec_ref(v_as_305_);
v_r_312_ = lean_box(v_res_311_);
return v_r_312_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_Usage_ClosureModule_views_spec__0(lean_object* v_as_313_, uint8_t v_a_314_){
_start:
{
lean_object* v___x_315_; lean_object* v___x_316_; uint8_t v___x_317_; 
v___x_315_ = lean_unsigned_to_nat(0u);
v___x_316_ = lean_array_get_size(v_as_313_);
v___x_317_ = lean_nat_dec_lt(v___x_315_, v___x_316_);
if (v___x_317_ == 0)
{
return v___x_317_;
}
else
{
size_t v___x_318_; size_t v___x_319_; uint8_t v___x_320_; 
v___x_318_ = ((size_t)0ULL);
v___x_319_ = lean_usize_of_nat(v___x_316_);
v___x_320_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_ClosureModule_views_spec__0_spec__0(v_a_314_, v_as_313_, v___x_318_, v___x_319_);
return v___x_320_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_Usage_ClosureModule_views_spec__0___boxed(lean_object* v_as_321_, lean_object* v_a_322_){
_start:
{
uint8_t v_a_boxed_323_; uint8_t v_res_324_; lean_object* v_r_325_; 
v_a_boxed_323_ = lean_unbox(v_a_322_);
v_res_324_ = l_Array_contains___at___00Lake_Usage_ClosureModule_views_spec__0(v_as_321_, v_a_boxed_323_);
lean_dec_ref(v_as_321_);
v_r_325_ = lean_box(v_res_324_);
return v_r_325_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_views(lean_object* v_cm_326_){
_start:
{
lean_object* v_views_328_; uint8_t v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v_views_337_; uint8_t v___x_338_; lean_object* v___x_339_; 
v___x_333_ = l_Lake_Usage_ClosureModule_loadedView(v_cm_326_);
v___x_334_ = lean_unsigned_to_nat(1u);
v___x_335_ = lean_mk_empty_array_with_capacity(v___x_334_);
v___x_336_ = lean_box(v___x_333_);
v_views_337_ = lean_array_push(v___x_335_, v___x_336_);
v___x_338_ = 1;
v___x_339_ = l_Lake_Usage_ClosureModule_viewFor(v_cm_326_, v___x_338_);
if (lean_obj_tag(v___x_339_) == 1)
{
lean_object* v_val_340_; uint8_t v___x_341_; uint8_t v___x_342_; 
v_val_340_ = lean_ctor_get(v___x_339_, 0);
lean_inc(v_val_340_);
lean_dec_ref_known(v___x_339_, 1);
v___x_341_ = lean_unbox(v_val_340_);
v___x_342_ = l_Array_contains___at___00Lake_Usage_ClosureModule_views_spec__0(v_views_337_, v___x_341_);
if (v___x_342_ == 0)
{
lean_object* v_views_343_; 
v_views_343_ = lean_array_push(v_views_337_, v_val_340_);
v_views_328_ = v_views_343_;
goto v___jp_327_;
}
else
{
lean_dec(v_val_340_);
v_views_328_ = v_views_337_;
goto v___jp_327_;
}
}
else
{
lean_dec(v___x_339_);
v_views_328_ = v_views_337_;
goto v___jp_327_;
}
v___jp_327_:
{
uint8_t v___x_329_; uint8_t v___x_330_; 
v___x_329_ = l_Lake_Usage_ClosureModule_irView(v_cm_326_);
v___x_330_ = l_Array_contains___at___00Lake_Usage_ClosureModule_views_spec__0(v_views_328_, v___x_329_);
if (v___x_330_ == 0)
{
lean_object* v___x_331_; lean_object* v_views_332_; 
v___x_331_ = lean_box(v___x_329_);
v_views_332_ = lean_array_push(v_views_328_, v___x_331_);
return v_views_332_;
}
else
{
return v_views_328_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_views___boxed(lean_object* v_cm_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l_Lake_Usage_ClosureModule_views(v_cm_344_);
lean_dec_ref(v_cm_344_);
return v_res_345_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_tells_spec__0(lean_object* v_x_346_, lean_object* v_x_347_){
_start:
{
if (lean_obj_tag(v_x_346_) == 0)
{
if (lean_obj_tag(v_x_347_) == 0)
{
uint8_t v___x_348_; 
v___x_348_ = 1;
return v___x_348_;
}
else
{
uint8_t v___x_349_; 
v___x_349_ = 0;
return v___x_349_;
}
}
else
{
if (lean_obj_tag(v_x_347_) == 0)
{
uint8_t v___x_350_; 
v___x_350_ = 0;
return v___x_350_;
}
else
{
lean_object* v_val_351_; lean_object* v_val_352_; uint8_t v___x_353_; 
v_val_351_ = lean_ctor_get(v_x_346_, 0);
v_val_352_ = lean_ctor_get(v_x_347_, 0);
v___x_353_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_val_351_, v_val_352_);
return v___x_353_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_tells_spec__0___boxed(lean_object* v_x_354_, lean_object* v_x_355_){
_start:
{
uint8_t v_res_356_; lean_object* v_r_357_; 
v_res_356_ = l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_tells_spec__0(v_x_354_, v_x_355_);
lean_dec(v_x_355_);
lean_dec(v_x_354_);
v_r_357_ = lean_box(v_res_356_);
return v_r_357_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_ClosureModule_tells_spec__1___closed__0(void){
_start:
{
lean_object* v___x_358_; lean_object* v___x_359_; 
v___x_358_ = l_Lean_ModuleUsage_unvouchedDigest;
v___x_359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_359_, 0, v___x_358_);
return v___x_359_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_ClosureModule_tells_spec__1(lean_object* v_head_360_, lean_object* v_as_361_, size_t v_i_362_, size_t v_stop_363_){
_start:
{
uint8_t v___x_364_; 
v___x_364_ = lean_usize_dec_eq(v_i_362_, v_stop_363_);
if (v___x_364_ == 0)
{
lean_object* v_toContribHeader_365_; lean_object* v___x_366_; uint8_t v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; uint8_t v___x_370_; 
v_toContribHeader_365_ = lean_ctor_get(v_head_360_, 0);
v___x_366_ = lean_array_uget_borrowed(v_as_361_, v_i_362_);
v___x_367_ = lean_unbox(v___x_366_);
v___x_368_ = l_Lean_ModuleUsage_ContribHeader_moduleDigest_x3f(v_toContribHeader_365_, v___x_367_);
v___x_369_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_ClosureModule_tells_spec__1___closed__0, &l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_ClosureModule_tells_spec__1___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_ClosureModule_tells_spec__1___closed__0);
v___x_370_ = l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_tells_spec__0(v___x_368_, v___x_369_);
lean_dec(v___x_368_);
if (v___x_370_ == 0)
{
size_t v___x_371_; size_t v___x_372_; 
v___x_371_ = ((size_t)1ULL);
v___x_372_ = lean_usize_add(v_i_362_, v___x_371_);
v_i_362_ = v___x_372_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_ClosureModule_tells_spec__1___boxed(lean_object* v_head_375_, lean_object* v_as_376_, lean_object* v_i_377_, lean_object* v_stop_378_){
_start:
{
size_t v_i_boxed_379_; size_t v_stop_boxed_380_; uint8_t v_res_381_; lean_object* v_r_382_; 
v_i_boxed_379_ = lean_unbox_usize(v_i_377_);
lean_dec(v_i_377_);
v_stop_boxed_380_ = lean_unbox_usize(v_stop_378_);
lean_dec(v_stop_378_);
v_res_381_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_ClosureModule_tells_spec__1(v_head_375_, v_as_376_, v_i_boxed_379_, v_stop_boxed_380_);
lean_dec_ref(v_as_376_);
lean_dec_ref(v_head_375_);
v_r_382_ = lean_box(v_res_381_);
return v_r_382_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_ClosureModule_tells(lean_object* v_cm_383_){
_start:
{
lean_object* v_loaded_384_; lean_object* v_head_385_; lean_object* v_toContribHeader_386_; lean_object* v_name_387_; lean_object* v_module_388_; uint8_t v_sealedRead_389_; uint8_t v_complete_390_; uint8_t v___x_391_; 
v_loaded_384_ = lean_ctor_get(v_cm_383_, 2);
v_head_385_ = lean_ctor_get(v_loaded_384_, 0);
v_toContribHeader_386_ = lean_ctor_get(v_head_385_, 0);
v_name_387_ = lean_ctor_get(v_cm_383_, 0);
v_module_388_ = lean_ctor_get(v_toContribHeader_386_, 0);
v_sealedRead_389_ = lean_ctor_get_uint8(v_toContribHeader_386_, sizeof(void*)*6 + 3);
v_complete_390_ = lean_ctor_get_uint8(v_toContribHeader_386_, sizeof(void*)*6 + 5);
v___x_391_ = lean_name_eq(v_module_388_, v_name_387_);
if (v___x_391_ == 0)
{
uint8_t v___x_392_; 
v___x_392_ = 1;
return v___x_392_;
}
else
{
if (v_complete_390_ == 0)
{
return v___x_391_;
}
else
{
if (v_sealedRead_389_ == 0)
{
lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; uint8_t v___x_396_; 
v___x_393_ = l_Lake_Usage_ClosureModule_views(v_cm_383_);
v___x_394_ = lean_unsigned_to_nat(0u);
v___x_395_ = lean_array_get_size(v___x_393_);
v___x_396_ = lean_nat_dec_lt(v___x_394_, v___x_395_);
if (v___x_396_ == 0)
{
lean_dec_ref(v___x_393_);
return v___x_396_;
}
else
{
if (v___x_396_ == 0)
{
lean_dec_ref(v___x_393_);
return v___x_396_;
}
else
{
size_t v___x_397_; size_t v___x_398_; uint8_t v___x_399_; 
v___x_397_ = ((size_t)0ULL);
v___x_398_ = lean_usize_of_nat(v___x_395_);
v___x_399_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_ClosureModule_tells_spec__1(v_head_385_, v___x_393_, v___x_397_, v___x_398_);
lean_dec_ref(v___x_393_);
return v___x_399_;
}
}
}
else
{
return v_sealedRead_389_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_tells___boxed(lean_object* v_cm_400_){
_start:
{
uint8_t v_res_401_; lean_object* v_r_402_; 
v_res_401_ = l_Lake_Usage_ClosureModule_tells(v_cm_400_);
lean_dec_ref(v_cm_400_);
v_r_402_ = lean_box(v_res_401_);
return v_r_402_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_asksProvider(uint8_t v_k_403_, uint8_t v_s_404_){
_start:
{
uint8_t v___x_405_; uint8_t v___x_406_; 
v___x_405_ = 3;
v___x_406_ = l_Lean_ModuleUsage_instBEqSelector_beq(v_s_404_, v___x_405_);
if (v___x_406_ == 0)
{
return v___x_406_;
}
else
{
uint8_t v___x_407_; uint8_t v___x_408_; 
v___x_407_ = 1;
v___x_408_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_k_403_, v___x_407_);
if (v___x_408_ == 0)
{
uint8_t v___x_409_; uint8_t v___x_410_; 
v___x_409_ = 13;
v___x_410_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_k_403_, v___x_409_);
return v___x_410_;
}
else
{
return v___x_408_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_asksProvider___boxed(lean_object* v_k_411_, lean_object* v_s_412_){
_start:
{
uint8_t v_k_boxed_413_; uint8_t v_s_boxed_414_; uint8_t v_res_415_; lean_object* v_r_416_; 
v_k_boxed_413_ = lean_unbox(v_k_411_);
v_s_boxed_414_ = lean_unbox(v_s_412_);
v_res_415_ = l_Lake_Usage_asksProvider(v_k_boxed_413_, v_s_boxed_414_);
v_r_416_ = lean_box(v_res_415_);
return v_r_416_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_serves_spec__0(lean_object* v_x_417_, lean_object* v_x_418_){
_start:
{
if (lean_obj_tag(v_x_417_) == 0)
{
if (lean_obj_tag(v_x_418_) == 0)
{
uint8_t v___x_419_; 
v___x_419_ = 1;
return v___x_419_;
}
else
{
uint8_t v___x_420_; 
v___x_420_ = 0;
return v___x_420_;
}
}
else
{
if (lean_obj_tag(v_x_418_) == 0)
{
uint8_t v___x_421_; 
v___x_421_ = 0;
return v___x_421_;
}
else
{
lean_object* v_val_422_; lean_object* v_val_423_; uint8_t v___x_424_; uint8_t v___x_425_; uint8_t v___x_426_; 
v_val_422_ = lean_ctor_get(v_x_417_, 0);
v_val_423_ = lean_ctor_get(v_x_418_, 0);
v___x_424_ = lean_unbox(v_val_422_);
v___x_425_ = lean_unbox(v_val_423_);
v___x_426_ = l_Lean_ModuleUsage_instBEqView_beq(v___x_424_, v___x_425_);
return v___x_426_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_serves_spec__0___boxed(lean_object* v_x_427_, lean_object* v_x_428_){
_start:
{
uint8_t v_res_429_; lean_object* v_r_430_; 
v_res_429_ = l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_serves_spec__0(v_x_427_, v_x_428_);
lean_dec(v_x_428_);
lean_dec(v_x_427_);
v_r_430_ = lean_box(v_res_429_);
return v_r_430_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_ClosureModule_serves(lean_object* v_cm_431_, uint8_t v_k_432_, uint8_t v_s_433_, uint8_t v_v_434_){
_start:
{
lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; uint8_t v___x_438_; 
v___x_435_ = l_Lake_Usage_ClosureModule_viewFor(v_cm_431_, v_s_433_);
v___x_436_ = lean_box(v_v_434_);
v___x_437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_437_, 0, v___x_436_);
v___x_438_ = l_instBEqOption_beq___at___00Lake_Usage_ClosureModule_serves_spec__0(v___x_435_, v___x_437_);
lean_dec_ref_known(v___x_437_, 1);
lean_dec(v___x_435_);
if (v___x_438_ == 0)
{
uint8_t v___x_439_; 
v___x_439_ = l_Lake_Usage_asksProvider(v_k_432_, v_s_433_);
if (v___x_439_ == 0)
{
return v___x_439_;
}
else
{
uint8_t v___x_440_; uint8_t v___x_441_; 
v___x_440_ = l_Lake_Usage_ClosureModule_irView(v_cm_431_);
v___x_441_ = l_Lean_ModuleUsage_instBEqView_beq(v_v_434_, v___x_440_);
return v___x_441_;
}
}
else
{
return v___x_438_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_serves___boxed(lean_object* v_cm_442_, lean_object* v_k_443_, lean_object* v_s_444_, lean_object* v_v_445_){
_start:
{
uint8_t v_k_boxed_446_; uint8_t v_s_boxed_447_; uint8_t v_v_boxed_448_; uint8_t v_res_449_; lean_object* v_r_450_; 
v_k_boxed_446_ = lean_unbox(v_k_443_);
v_s_boxed_447_ = lean_unbox(v_s_444_);
v_v_boxed_448_ = lean_unbox(v_v_445_);
v_res_449_ = l_Lake_Usage_ClosureModule_serves(v_cm_442_, v_k_boxed_446_, v_s_boxed_447_, v_v_boxed_448_);
lean_dec_ref(v_cm_442_);
v_r_450_ = lean_box(v_res_449_);
return v_r_450_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_find_x3f(lean_object* v_c_451_, lean_object* v_m_452_){
_start:
{
lean_object* v_modules_453_; lean_object* v_position_454_; lean_object* v___x_455_; 
v_modules_453_ = lean_ctor_get(v_c_451_, 1);
v_position_454_ = lean_ctor_get(v_c_451_, 2);
v___x_455_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_position_454_, v_m_452_);
if (lean_obj_tag(v___x_455_) == 0)
{
lean_object* v___x_456_; 
v___x_456_ = lean_box(0);
return v___x_456_;
}
else
{
lean_object* v_val_457_; lean_object* v___x_459_; uint8_t v_isShared_460_; uint8_t v_isSharedCheck_468_; 
v_val_457_ = lean_ctor_get(v___x_455_, 0);
v_isSharedCheck_468_ = !lean_is_exclusive(v___x_455_);
if (v_isSharedCheck_468_ == 0)
{
v___x_459_ = v___x_455_;
v_isShared_460_ = v_isSharedCheck_468_;
goto v_resetjp_458_;
}
else
{
lean_inc(v_val_457_);
lean_dec(v___x_455_);
v___x_459_ = lean_box(0);
v_isShared_460_ = v_isSharedCheck_468_;
goto v_resetjp_458_;
}
v_resetjp_458_:
{
lean_object* v___x_461_; uint8_t v___x_462_; 
v___x_461_ = lean_array_get_size(v_modules_453_);
v___x_462_ = lean_nat_dec_lt(v_val_457_, v___x_461_);
if (v___x_462_ == 0)
{
lean_object* v___x_463_; 
lean_del_object(v___x_459_);
lean_dec(v_val_457_);
v___x_463_ = lean_box(0);
return v___x_463_;
}
else
{
lean_object* v___x_464_; lean_object* v___x_466_; 
v___x_464_ = lean_array_fget_borrowed(v_modules_453_, v_val_457_);
lean_dec(v_val_457_);
lean_inc(v___x_464_);
if (v_isShared_460_ == 0)
{
lean_ctor_set(v___x_459_, 0, v___x_464_);
v___x_466_ = v___x_459_;
goto v_reusejp_465_;
}
else
{
lean_object* v_reuseFailAlloc_467_; 
v_reuseFailAlloc_467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_467_, 0, v___x_464_);
v___x_466_ = v_reuseFailAlloc_467_;
goto v_reusejp_465_;
}
v_reusejp_465_:
{
return v___x_466_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_find_x3f___boxed(lean_object* v_c_469_, lean_object* v_m_470_){
_start:
{
lean_object* v_res_471_; 
v_res_471_ = l_Lake_Usage_Closure_find_x3f(v_c_469_, v_m_470_);
lean_dec(v_m_470_);
lean_dec_ref(v_c_469_);
return v_res_471_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___redArg(lean_object* v_m_472_, lean_object* v_a_473_){
_start:
{
lean_object* v_buckets_474_; lean_object* v___x_475_; uint64_t v___y_477_; 
v_buckets_474_ = lean_ctor_get(v_m_472_, 1);
v___x_475_ = lean_array_get_size(v_buckets_474_);
if (lean_obj_tag(v_a_473_) == 0)
{
uint64_t v___x_491_; 
v___x_491_ = 1723ULL;
v___y_477_ = v___x_491_;
goto v___jp_476_;
}
else
{
uint64_t v_hash_492_; 
v_hash_492_ = lean_ctor_get_uint64(v_a_473_, sizeof(void*)*2);
v___y_477_ = v_hash_492_;
goto v___jp_476_;
}
v___jp_476_:
{
uint64_t v___x_478_; uint64_t v___x_479_; uint64_t v_fold_480_; uint64_t v___x_481_; uint64_t v___x_482_; uint64_t v___x_483_; size_t v___x_484_; size_t v___x_485_; size_t v___x_486_; size_t v___x_487_; size_t v___x_488_; lean_object* v___x_489_; uint8_t v___x_490_; 
v___x_478_ = 32ULL;
v___x_479_ = lean_uint64_shift_right(v___y_477_, v___x_478_);
v_fold_480_ = lean_uint64_xor(v___y_477_, v___x_479_);
v___x_481_ = 16ULL;
v___x_482_ = lean_uint64_shift_right(v_fold_480_, v___x_481_);
v___x_483_ = lean_uint64_xor(v_fold_480_, v___x_482_);
v___x_484_ = lean_uint64_to_usize(v___x_483_);
v___x_485_ = lean_usize_of_nat(v___x_475_);
v___x_486_ = ((size_t)1ULL);
v___x_487_ = lean_usize_sub(v___x_485_, v___x_486_);
v___x_488_ = lean_usize_land(v___x_484_, v___x_487_);
v___x_489_ = lean_array_uget_borrowed(v_buckets_474_, v___x_488_);
v___x_490_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1_spec__2___redArg(v_a_473_, v___x_489_);
return v___x_490_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___redArg___boxed(lean_object* v_m_493_, lean_object* v_a_494_){
_start:
{
uint8_t v_res_495_; lean_object* v_r_496_; 
v_res_495_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___redArg(v_m_493_, v_a_494_);
lean_dec(v_a_494_);
lean_dec_ref(v_m_493_);
v_r_496_ = lean_box(v_res_495_);
return v_r_496_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_Closure_contains(lean_object* v_c_497_, lean_object* v_m_498_){
_start:
{
lean_object* v_position_499_; uint8_t v___x_500_; 
v_position_499_ = lean_ctor_get(v_c_497_, 2);
v___x_500_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___redArg(v_position_499_, v_m_498_);
return v___x_500_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_contains___boxed(lean_object* v_c_501_, lean_object* v_m_502_){
_start:
{
uint8_t v_res_503_; lean_object* v_r_504_; 
v_res_503_ = l_Lake_Usage_Closure_contains(v_c_501_, v_m_502_);
lean_dec(v_m_502_);
lean_dec_ref(v_c_501_);
v_r_504_ = lean_box(v_res_503_);
return v_r_504_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0(lean_object* v_00_u03b2_505_, lean_object* v_m_506_, lean_object* v_a_507_){
_start:
{
uint8_t v___x_508_; 
v___x_508_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___redArg(v_m_506_, v_a_507_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0___boxed(lean_object* v_00_u03b2_509_, lean_object* v_m_510_, lean_object* v_a_511_){
_start:
{
uint8_t v_res_512_; lean_object* v_r_513_; 
v_res_512_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_Closure_contains_spec__0(v_00_u03b2_509_, v_m_510_, v_a_511_);
lean_dec(v_a_511_);
lean_dec_ref(v_m_510_);
v_r_513_ = lean_box(v_res_512_);
return v_r_513_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1(lean_object* v_c_516_, lean_object* v___x_517_, uint64_t v___x_518_, lean_object* v_as_519_, size_t v_sz_520_, size_t v_i_521_, lean_object* v_b_522_){
_start:
{
lean_object* v_a_524_; lean_object* v___y_529_; lean_object* v___y_530_; uint8_t v___x_532_; 
v___x_532_ = lean_usize_dec_lt(v_i_521_, v_sz_520_);
if (v___x_532_ == 0)
{
return v_b_522_;
}
else
{
lean_object* v_fst_533_; lean_object* v_snd_534_; lean_object* v___x_536_; uint8_t v_isShared_537_; uint8_t v_isSharedCheck_592_; 
v_fst_533_ = lean_ctor_get(v_b_522_, 0);
v_snd_534_ = lean_ctor_get(v_b_522_, 1);
v_isSharedCheck_592_ = !lean_is_exclusive(v_b_522_);
if (v_isSharedCheck_592_ == 0)
{
v___x_536_ = v_b_522_;
v_isShared_537_ = v_isSharedCheck_592_;
goto v_resetjp_535_;
}
else
{
lean_inc(v_snd_534_);
lean_inc(v_fst_533_);
lean_dec(v_b_522_);
v___x_536_ = lean_box(0);
v_isShared_537_ = v_isSharedCheck_592_;
goto v_resetjp_535_;
}
v_resetjp_535_:
{
lean_object* v_position_538_; lean_object* v_a_539_; lean_object* v_module_540_; uint8_t v_importAll_541_; uint8_t v_isExported_542_; lean_object* v___x_543_; 
v_position_538_ = lean_ctor_get(v_c_516_, 2);
v_a_539_ = lean_array_uget_borrowed(v_as_519_, v_i_521_);
v_module_540_ = lean_ctor_get(v_a_539_, 0);
v_importAll_541_ = lean_ctor_get_uint8(v_a_539_, sizeof(void*)*1);
v_isExported_542_ = lean_ctor_get_uint8(v_a_539_, sizeof(void*)*1 + 1);
v___x_543_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_position_538_, v_module_540_);
if (lean_obj_tag(v___x_543_) == 1)
{
lean_object* v_val_544_; uint64_t v___y_546_; uint64_t v___y_547_; lean_object* v___y_548_; lean_object* v___y_549_; uint64_t v___y_550_; uint64_t v___x_555_; uint64_t v___y_557_; lean_object* v___y_558_; lean_object* v___x_570_; lean_object* v___x_571_; uint64_t v___y_573_; 
lean_del_object(v___x_536_);
v_val_544_ = lean_ctor_get(v___x_543_, 0);
lean_inc(v_val_544_);
lean_dec_ref_known(v___x_543_, 1);
v___x_555_ = 0ULL;
v___x_570_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_571_ = lean_array_get_borrowed(v___x_570_, v_fst_533_, v___x_517_);
if (v_isExported_542_ == 0)
{
lean_object* v___x_585_; lean_object* v___x_586_; uint64_t v___x_587_; 
v___x_585_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_586_ = lean_array_get_borrowed(v___x_585_, v_snd_534_, v___x_517_);
v___x_587_ = lean_unbox_uint64(v___x_586_);
v___y_573_ = v___x_587_;
goto v___jp_572_;
}
else
{
uint64_t v___x_588_; 
v___x_588_ = 18446744073709551615ULL;
v___y_573_ = v___x_588_;
goto v___jp_572_;
}
v___jp_545_:
{
uint64_t v___x_551_; uint64_t v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; 
v___x_551_ = lean_uint64_lor(v___y_546_, v___y_550_);
v___x_552_ = lean_uint64_lor(v___y_547_, v___x_551_);
v___x_553_ = lean_box_uint64(v___x_552_);
v___x_554_ = lean_array_fset(v___y_548_, v_val_544_, v___x_553_);
lean_dec(v_val_544_);
v___y_529_ = v___y_549_;
v___y_530_ = v___x_554_;
goto v___jp_528_;
}
v___jp_556_:
{
lean_object* v___x_559_; uint8_t v___x_560_; 
v___x_559_ = lean_array_get_size(v_snd_534_);
v___x_560_ = lean_nat_dec_lt(v_val_544_, v___x_559_);
if (v___x_560_ == 0)
{
lean_dec(v_val_544_);
v___y_529_ = v___y_558_;
v___y_530_ = v_snd_534_;
goto v___jp_528_;
}
else
{
lean_object* v_v_561_; lean_object* v___x_562_; lean_object* v_xs_x27_563_; uint64_t v___x_564_; 
v_v_561_ = lean_array_fget(v_snd_534_, v_val_544_);
v___x_562_ = lean_box(0);
lean_inc(v_snd_534_);
v_xs_x27_563_ = lean_array_fset(v_snd_534_, v_val_544_, v___x_562_);
v___x_564_ = lean_uint64_land(v___y_557_, v___x_518_);
if (v_importAll_541_ == 0)
{
uint64_t v___x_565_; 
lean_dec(v_snd_534_);
v___x_565_ = lean_unbox_uint64(v_v_561_);
lean_dec(v_v_561_);
v___y_546_ = v___x_564_;
v___y_547_ = v___x_565_;
v___y_548_ = v_xs_x27_563_;
v___y_549_ = v___y_558_;
v___y_550_ = v___x_555_;
goto v___jp_545_;
}
else
{
lean_object* v___x_566_; lean_object* v___x_567_; uint64_t v___x_568_; uint64_t v___x_569_; 
v___x_566_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_567_ = lean_array_get(v___x_566_, v_snd_534_, v___x_517_);
lean_dec(v_snd_534_);
v___x_568_ = lean_unbox_uint64(v_v_561_);
lean_dec(v_v_561_);
v___x_569_ = lean_unbox_uint64(v___x_567_);
lean_dec(v___x_567_);
v___y_546_ = v___x_564_;
v___y_547_ = v___x_568_;
v___y_548_ = v_xs_x27_563_;
v___y_549_ = v___y_558_;
v___y_550_ = v___x_569_;
goto v___jp_545_;
}
}
}
v___jp_572_:
{
uint64_t v___x_574_; uint64_t v___x_575_; lean_object* v___x_576_; uint8_t v___x_577_; 
v___x_574_ = lean_unbox_uint64(v___x_571_);
v___x_575_ = lean_uint64_land(v___x_574_, v___y_573_);
v___x_576_ = lean_array_get_size(v_fst_533_);
v___x_577_ = lean_nat_dec_lt(v_val_544_, v___x_576_);
if (v___x_577_ == 0)
{
v___y_557_ = v___x_575_;
v___y_558_ = v_fst_533_;
goto v___jp_556_;
}
else
{
lean_object* v_v_578_; lean_object* v___x_579_; lean_object* v_xs_x27_580_; uint64_t v___x_581_; uint64_t v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; 
v_v_578_ = lean_array_fget(v_fst_533_, v_val_544_);
v___x_579_ = lean_box(0);
v_xs_x27_580_ = lean_array_fset(v_fst_533_, v_val_544_, v___x_579_);
v___x_581_ = lean_unbox_uint64(v_v_578_);
lean_dec(v_v_578_);
v___x_582_ = lean_uint64_lor(v___x_581_, v___x_575_);
v___x_583_ = lean_box_uint64(v___x_582_);
v___x_584_ = lean_array_fset(v_xs_x27_580_, v_val_544_, v___x_583_);
v___y_557_ = v___x_575_;
v___y_558_ = v___x_584_;
goto v___jp_556_;
}
}
}
else
{
lean_object* v___x_590_; 
lean_dec(v___x_543_);
if (v_isShared_537_ == 0)
{
v___x_590_ = v___x_536_;
goto v_reusejp_589_;
}
else
{
lean_object* v_reuseFailAlloc_591_; 
v_reuseFailAlloc_591_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_591_, 0, v_fst_533_);
lean_ctor_set(v_reuseFailAlloc_591_, 1, v_snd_534_);
v___x_590_ = v_reuseFailAlloc_591_;
goto v_reusejp_589_;
}
v_reusejp_589_:
{
v_a_524_ = v___x_590_;
goto v___jp_523_;
}
}
}
}
v___jp_523_:
{
size_t v___x_525_; size_t v___x_526_; 
v___x_525_ = ((size_t)1ULL);
v___x_526_ = lean_usize_add(v_i_521_, v___x_525_);
v_i_521_ = v___x_526_;
v_b_522_ = v_a_524_;
goto _start;
}
v___jp_528_:
{
lean_object* v___x_531_; 
v___x_531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_531_, 0, v___y_529_);
lean_ctor_set(v___x_531_, 1, v___y_530_);
v_a_524_ = v___x_531_;
goto v___jp_523_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed(lean_object* v_c_593_, lean_object* v___x_594_, lean_object* v___x_595_, lean_object* v_as_596_, lean_object* v_sz_597_, lean_object* v_i_598_, lean_object* v_b_599_){
_start:
{
uint64_t v___x_2970__boxed_600_; size_t v_sz_boxed_601_; size_t v_i_boxed_602_; lean_object* v_res_603_; 
v___x_2970__boxed_600_ = lean_unbox_uint64(v___x_595_);
lean_dec_ref(v___x_595_);
v_sz_boxed_601_ = lean_unbox_usize(v_sz_597_);
lean_dec(v_sz_597_);
v_i_boxed_602_ = lean_unbox_usize(v_i_598_);
lean_dec(v_i_598_);
v_res_603_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1(v_c_593_, v___x_594_, v___x_2970__boxed_600_, v_as_596_, v_sz_boxed_601_, v_i_boxed_602_, v_b_599_);
lean_dec_ref(v_as_596_);
lean_dec(v___x_594_);
lean_dec_ref(v_c_593_);
return v_res_603_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___redArg(lean_object* v_n_604_, lean_object* v___x_605_, lean_object* v_c_606_, uint64_t v___x_607_, lean_object* v_range_608_, lean_object* v_b_609_, lean_object* v_i_610_){
_start:
{
lean_object* v_stop_611_; lean_object* v_step_612_; lean_object* v_a_614_; uint8_t v___x_617_; 
v_stop_611_ = lean_ctor_get(v_range_608_, 1);
v_step_612_ = lean_ctor_get(v_range_608_, 2);
v___x_617_ = lean_nat_dec_lt(v_i_610_, v_stop_611_);
if (v___x_617_ == 0)
{
lean_dec(v_i_610_);
return v_b_609_;
}
else
{
lean_object* v_fst_618_; lean_object* v_snd_619_; lean_object* v___x_621_; uint8_t v_isShared_622_; uint8_t v_isSharedCheck_659_; 
v_fst_618_ = lean_ctor_get(v_b_609_, 0);
v_snd_619_ = lean_ctor_get(v_b_609_, 1);
v_isSharedCheck_659_ = !lean_is_exclusive(v_b_609_);
if (v_isSharedCheck_659_ == 0)
{
v___x_621_ = v_b_609_;
v_isShared_622_ = v_isSharedCheck_659_;
goto v_resetjp_620_;
}
else
{
lean_inc(v_snd_619_);
lean_inc(v_fst_618_);
lean_dec(v_b_609_);
v___x_621_ = lean_box(0);
v_isShared_622_ = v_isSharedCheck_659_;
goto v_resetjp_620_;
}
v_resetjp_620_:
{
lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; uint8_t v___x_627_; 
v___x_623_ = lean_unsigned_to_nat(1u);
v___x_624_ = lean_nat_sub(v_n_604_, v___x_623_);
v___x_625_ = lean_nat_sub(v___x_624_, v_i_610_);
lean_dec(v___x_624_);
v___x_626_ = lean_array_get_size(v___x_605_);
v___x_627_ = lean_nat_dec_lt(v___x_625_, v___x_626_);
if (v___x_627_ == 0)
{
lean_object* v___x_629_; 
lean_dec(v___x_625_);
if (v_isShared_622_ == 0)
{
v___x_629_ = v___x_621_;
goto v_reusejp_628_;
}
else
{
lean_object* v_reuseFailAlloc_630_; 
v_reuseFailAlloc_630_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_630_, 0, v_fst_618_);
lean_ctor_set(v_reuseFailAlloc_630_, 1, v_snd_619_);
v___x_629_ = v_reuseFailAlloc_630_;
goto v_reusejp_628_;
}
v_reusejp_628_:
{
v_a_614_ = v___x_629_;
goto v___jp_613_;
}
}
else
{
uint64_t v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; uint64_t v___x_634_; uint8_t v___x_635_; 
v___x_631_ = 0ULL;
v___x_632_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_633_ = lean_array_get_borrowed(v___x_632_, v_fst_618_, v___x_625_);
v___x_634_ = lean_unbox_uint64(v___x_633_);
v___x_635_ = lean_uint64_dec_eq(v___x_634_, v___x_631_);
if (v___x_635_ == 0)
{
lean_object* v___x_636_; lean_object* v_loaded_637_; lean_object* v_head_638_; lean_object* v_toContribHeader_639_; lean_object* v_imports_640_; lean_object* v___x_642_; 
v___x_636_ = lean_array_fget_borrowed(v___x_605_, v___x_625_);
v_loaded_637_ = lean_ctor_get(v___x_636_, 2);
v_head_638_ = lean_ctor_get(v_loaded_637_, 0);
v_toContribHeader_639_ = lean_ctor_get(v_head_638_, 0);
v_imports_640_ = lean_ctor_get(v_toContribHeader_639_, 1);
if (v_isShared_622_ == 0)
{
v___x_642_ = v___x_621_;
goto v_reusejp_641_;
}
else
{
lean_object* v_reuseFailAlloc_655_; 
v_reuseFailAlloc_655_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_655_, 0, v_fst_618_);
lean_ctor_set(v_reuseFailAlloc_655_, 1, v_snd_619_);
v___x_642_ = v_reuseFailAlloc_655_;
goto v_reusejp_641_;
}
v_reusejp_641_:
{
size_t v_sz_643_; size_t v___x_644_; lean_object* v___x_645_; lean_object* v_fst_646_; lean_object* v_snd_647_; lean_object* v___x_649_; uint8_t v_isShared_650_; uint8_t v_isSharedCheck_654_; 
v_sz_643_ = lean_array_size(v_imports_640_);
v___x_644_ = ((size_t)0ULL);
v___x_645_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1(v_c_606_, v___x_625_, v___x_607_, v_imports_640_, v_sz_643_, v___x_644_, v___x_642_);
lean_dec(v___x_625_);
v_fst_646_ = lean_ctor_get(v___x_645_, 0);
v_snd_647_ = lean_ctor_get(v___x_645_, 1);
v_isSharedCheck_654_ = !lean_is_exclusive(v___x_645_);
if (v_isSharedCheck_654_ == 0)
{
v___x_649_ = v___x_645_;
v_isShared_650_ = v_isSharedCheck_654_;
goto v_resetjp_648_;
}
else
{
lean_inc(v_snd_647_);
lean_inc(v_fst_646_);
lean_dec(v___x_645_);
v___x_649_ = lean_box(0);
v_isShared_650_ = v_isSharedCheck_654_;
goto v_resetjp_648_;
}
v_resetjp_648_:
{
lean_object* v___x_652_; 
if (v_isShared_650_ == 0)
{
v___x_652_ = v___x_649_;
goto v_reusejp_651_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_653_, 1, v_snd_647_);
v___x_652_ = v_reuseFailAlloc_653_;
goto v_reusejp_651_;
}
v_reusejp_651_:
{
v_a_614_ = v___x_652_;
goto v___jp_613_;
}
}
}
}
else
{
lean_object* v___x_657_; 
lean_dec(v___x_625_);
if (v_isShared_622_ == 0)
{
v___x_657_ = v___x_621_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v_fst_618_);
lean_ctor_set(v_reuseFailAlloc_658_, 1, v_snd_619_);
v___x_657_ = v_reuseFailAlloc_658_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
v_a_614_ = v___x_657_;
goto v___jp_613_;
}
}
}
}
}
v___jp_613_:
{
lean_object* v___x_615_; 
v___x_615_ = lean_nat_add(v_i_610_, v_step_612_);
lean_dec(v_i_610_);
v_b_609_ = v_a_614_;
v_i_610_ = v___x_615_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___redArg___boxed(lean_object* v_n_660_, lean_object* v___x_661_, lean_object* v_c_662_, lean_object* v___x_663_, lean_object* v_range_664_, lean_object* v_b_665_, lean_object* v_i_666_){
_start:
{
uint64_t v___x_3102__boxed_667_; lean_object* v_res_668_; 
v___x_3102__boxed_667_ = lean_unbox_uint64(v___x_663_);
lean_dec_ref(v___x_663_);
v_res_668_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___redArg(v_n_660_, v___x_661_, v_c_662_, v___x_3102__boxed_667_, v_range_664_, v_b_665_, v_i_666_);
lean_dec_ref(v_range_664_);
lean_dec_ref(v_c_662_);
lean_dec_ref(v___x_661_);
lean_dec(v_n_660_);
return v_res_668_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___redArg(lean_object* v_n_669_, lean_object* v_c_670_, uint64_t v___x_671_, lean_object* v___x_672_, lean_object* v_range_673_, lean_object* v_b_674_, lean_object* v_i_675_){
_start:
{
lean_object* v_stop_676_; lean_object* v_step_677_; lean_object* v_a_679_; uint8_t v___x_682_; 
v_stop_676_ = lean_ctor_get(v_range_673_, 1);
v_step_677_ = lean_ctor_get(v_range_673_, 2);
v___x_682_ = lean_nat_dec_lt(v_i_675_, v_stop_676_);
if (v___x_682_ == 0)
{
return v_b_674_;
}
else
{
lean_object* v_fst_683_; lean_object* v_snd_684_; lean_object* v___x_686_; uint8_t v_isShared_687_; uint8_t v_isSharedCheck_724_; 
v_fst_683_ = lean_ctor_get(v_b_674_, 0);
v_snd_684_ = lean_ctor_get(v_b_674_, 1);
v_isSharedCheck_724_ = !lean_is_exclusive(v_b_674_);
if (v_isSharedCheck_724_ == 0)
{
v___x_686_ = v_b_674_;
v_isShared_687_ = v_isSharedCheck_724_;
goto v_resetjp_685_;
}
else
{
lean_inc(v_snd_684_);
lean_inc(v_fst_683_);
lean_dec(v_b_674_);
v___x_686_ = lean_box(0);
v_isShared_687_ = v_isSharedCheck_724_;
goto v_resetjp_685_;
}
v_resetjp_685_:
{
lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; uint8_t v___x_692_; 
v___x_688_ = lean_unsigned_to_nat(1u);
v___x_689_ = lean_nat_sub(v_n_669_, v___x_688_);
v___x_690_ = lean_nat_sub(v___x_689_, v_i_675_);
lean_dec(v___x_689_);
v___x_691_ = lean_array_get_size(v___x_672_);
v___x_692_ = lean_nat_dec_lt(v___x_690_, v___x_691_);
if (v___x_692_ == 0)
{
lean_object* v___x_694_; 
lean_dec(v___x_690_);
if (v_isShared_687_ == 0)
{
v___x_694_ = v___x_686_;
goto v_reusejp_693_;
}
else
{
lean_object* v_reuseFailAlloc_695_; 
v_reuseFailAlloc_695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_695_, 0, v_fst_683_);
lean_ctor_set(v_reuseFailAlloc_695_, 1, v_snd_684_);
v___x_694_ = v_reuseFailAlloc_695_;
goto v_reusejp_693_;
}
v_reusejp_693_:
{
v_a_679_ = v___x_694_;
goto v___jp_678_;
}
}
else
{
uint64_t v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; uint64_t v___x_699_; uint8_t v___x_700_; 
v___x_696_ = 0ULL;
v___x_697_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_698_ = lean_array_get_borrowed(v___x_697_, v_fst_683_, v___x_690_);
v___x_699_ = lean_unbox_uint64(v___x_698_);
v___x_700_ = lean_uint64_dec_eq(v___x_699_, v___x_696_);
if (v___x_700_ == 0)
{
lean_object* v___x_701_; lean_object* v_loaded_702_; lean_object* v_head_703_; lean_object* v_toContribHeader_704_; lean_object* v_imports_705_; lean_object* v___x_707_; 
v___x_701_ = lean_array_fget_borrowed(v___x_672_, v___x_690_);
v_loaded_702_ = lean_ctor_get(v___x_701_, 2);
v_head_703_ = lean_ctor_get(v_loaded_702_, 0);
v_toContribHeader_704_ = lean_ctor_get(v_head_703_, 0);
v_imports_705_ = lean_ctor_get(v_toContribHeader_704_, 1);
if (v_isShared_687_ == 0)
{
v___x_707_ = v___x_686_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_720_; 
v_reuseFailAlloc_720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_720_, 0, v_fst_683_);
lean_ctor_set(v_reuseFailAlloc_720_, 1, v_snd_684_);
v___x_707_ = v_reuseFailAlloc_720_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
size_t v_sz_708_; size_t v___x_709_; lean_object* v___x_710_; lean_object* v_fst_711_; lean_object* v_snd_712_; lean_object* v___x_714_; uint8_t v_isShared_715_; uint8_t v_isSharedCheck_719_; 
v_sz_708_ = lean_array_size(v_imports_705_);
v___x_709_ = ((size_t)0ULL);
v___x_710_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1(v_c_670_, v___x_690_, v___x_671_, v_imports_705_, v_sz_708_, v___x_709_, v___x_707_);
lean_dec(v___x_690_);
v_fst_711_ = lean_ctor_get(v___x_710_, 0);
v_snd_712_ = lean_ctor_get(v___x_710_, 1);
v_isSharedCheck_719_ = !lean_is_exclusive(v___x_710_);
if (v_isSharedCheck_719_ == 0)
{
v___x_714_ = v___x_710_;
v_isShared_715_ = v_isSharedCheck_719_;
goto v_resetjp_713_;
}
else
{
lean_inc(v_snd_712_);
lean_inc(v_fst_711_);
lean_dec(v___x_710_);
v___x_714_ = lean_box(0);
v_isShared_715_ = v_isSharedCheck_719_;
goto v_resetjp_713_;
}
v_resetjp_713_:
{
lean_object* v___x_717_; 
if (v_isShared_715_ == 0)
{
v___x_717_ = v___x_714_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_718_; 
v_reuseFailAlloc_718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_718_, 0, v_fst_711_);
lean_ctor_set(v_reuseFailAlloc_718_, 1, v_snd_712_);
v___x_717_ = v_reuseFailAlloc_718_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
v_a_679_ = v___x_717_;
goto v___jp_678_;
}
}
}
}
else
{
lean_object* v___x_722_; 
lean_dec(v___x_690_);
if (v_isShared_687_ == 0)
{
v___x_722_ = v___x_686_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v_fst_683_);
lean_ctor_set(v_reuseFailAlloc_723_, 1, v_snd_684_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
v_a_679_ = v___x_722_;
goto v___jp_678_;
}
}
}
}
}
v___jp_678_:
{
lean_object* v___x_680_; lean_object* v___x_681_; 
v___x_680_ = lean_nat_add(v_i_675_, v_step_677_);
v___x_681_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___redArg(v_n_669_, v___x_672_, v_c_670_, v___x_671_, v_range_673_, v_a_679_, v___x_680_);
return v___x_681_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___redArg___boxed(lean_object* v_n_725_, lean_object* v_c_726_, lean_object* v___x_727_, lean_object* v___x_728_, lean_object* v_range_729_, lean_object* v_b_730_, lean_object* v_i_731_){
_start:
{
uint64_t v___x_3185__boxed_732_; lean_object* v_res_733_; 
v___x_3185__boxed_732_ = lean_unbox_uint64(v___x_727_);
lean_dec_ref(v___x_727_);
v_res_733_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___redArg(v_n_725_, v_c_726_, v___x_3185__boxed_732_, v___x_728_, v_range_729_, v_b_730_, v_i_731_);
lean_dec(v_i_731_);
lean_dec_ref(v_range_729_);
lean_dec_ref(v___x_728_);
lean_dec_ref(v_c_726_);
lean_dec(v_n_725_);
return v_res_733_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___redArg(lean_object* v___x_734_, lean_object* v___x_735_, size_t v_sz_736_, size_t v_i_737_, lean_object* v_bs_738_){
_start:
{
uint8_t v___x_739_; 
v___x_739_ = lean_usize_dec_lt(v_i_737_, v_sz_736_);
if (v___x_739_ == 0)
{
return v_bs_738_;
}
else
{
lean_object* v_v_740_; uint8_t v_importAll_741_; lean_object* v___x_742_; lean_object* v_bs_x27_743_; uint64_t v___y_745_; lean_object* v___x_751_; 
v_v_740_ = lean_array_uget_borrowed(v_bs_738_, v_i_737_);
v_importAll_741_ = lean_ctor_get_uint8(v_v_740_, sizeof(void*)*4);
v___x_742_ = lean_unsigned_to_nat(0u);
v_bs_x27_743_ = lean_array_uset(v_bs_738_, v_i_737_, v___x_742_);
v___x_751_ = lean_usize_to_nat(v_i_737_);
if (v_importAll_741_ == 0)
{
lean_object* v___x_752_; lean_object* v___x_753_; uint64_t v___x_754_; 
v___x_752_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_753_ = lean_array_get_borrowed(v___x_752_, v___x_734_, v___x_751_);
lean_dec(v___x_751_);
v___x_754_ = lean_unbox_uint64(v___x_753_);
v___y_745_ = v___x_754_;
goto v___jp_744_;
}
else
{
lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; uint64_t v___x_759_; uint64_t v___x_760_; uint64_t v___x_761_; 
v___x_755_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_756_ = lean_array_get_borrowed(v___x_755_, v___x_734_, v___x_751_);
v___x_757_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v___x_758_ = lean_array_get_borrowed(v___x_757_, v___x_735_, v___x_751_);
lean_dec(v___x_751_);
v___x_759_ = lean_unbox_uint64(v___x_756_);
v___x_760_ = lean_unbox_uint64(v___x_758_);
v___x_761_ = lean_uint64_land(v___x_759_, v___x_760_);
v___y_745_ = v___x_761_;
goto v___jp_744_;
}
v___jp_744_:
{
size_t v___x_746_; size_t v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; 
v___x_746_ = ((size_t)1ULL);
v___x_747_ = lean_usize_add(v_i_737_, v___x_746_);
v___x_748_ = lean_box_uint64(v___y_745_);
v___x_749_ = lean_array_uset(v_bs_x27_743_, v_i_737_, v___x_748_);
v_i_737_ = v___x_747_;
v_bs_738_ = v___x_749_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___redArg___boxed(lean_object* v___x_762_, lean_object* v___x_763_, lean_object* v_sz_764_, lean_object* v_i_765_, lean_object* v_bs_766_){
_start:
{
size_t v_sz_boxed_767_; size_t v_i_boxed_768_; lean_object* v_res_769_; 
v_sz_boxed_767_ = lean_unbox_usize(v_sz_764_);
lean_dec(v_sz_764_);
v_i_boxed_768_ = lean_unbox_usize(v_i_765_);
lean_dec(v_i_765_);
v_res_769_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___redArg(v___x_762_, v___x_763_, v_sz_boxed_767_, v_i_boxed_768_, v_bs_766_);
lean_dec_ref(v___x_763_);
lean_dec_ref(v___x_762_);
return v_res_769_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__0(lean_object* v_c_770_, lean_object* v___x_771_, lean_object* v_as_772_, size_t v_sz_773_, size_t v_i_774_, lean_object* v_b_775_){
_start:
{
lean_object* v_a_777_; uint8_t v___x_781_; 
v___x_781_ = lean_usize_dec_lt(v_i_774_, v_sz_773_);
if (v___x_781_ == 0)
{
return v_b_775_;
}
else
{
lean_object* v_a_782_; lean_object* v_snd_783_; lean_object* v_fst_784_; lean_object* v_snd_785_; lean_object* v___x_787_; uint8_t v_isShared_788_; uint8_t v_isSharedCheck_860_; 
v_a_782_ = lean_array_uget(v_as_772_, v_i_774_);
v_snd_783_ = lean_ctor_get(v_b_775_, 1);
lean_inc(v_snd_783_);
v_fst_784_ = lean_ctor_get(v_a_782_, 0);
v_snd_785_ = lean_ctor_get(v_a_782_, 1);
v_isSharedCheck_860_ = !lean_is_exclusive(v_a_782_);
if (v_isSharedCheck_860_ == 0)
{
v___x_787_ = v_a_782_;
v_isShared_788_ = v_isSharedCheck_860_;
goto v_resetjp_786_;
}
else
{
lean_inc(v_snd_785_);
lean_inc(v_fst_784_);
lean_dec(v_a_782_);
v___x_787_ = lean_box(0);
v_isShared_788_ = v_isSharedCheck_860_;
goto v_resetjp_786_;
}
v_resetjp_786_:
{
lean_object* v_fst_789_; lean_object* v___x_791_; uint8_t v_isShared_792_; uint8_t v_isSharedCheck_858_; 
v_fst_789_ = lean_ctor_get(v_b_775_, 0);
v_isSharedCheck_858_ = !lean_is_exclusive(v_b_775_);
if (v_isSharedCheck_858_ == 0)
{
lean_object* v_unused_859_; 
v_unused_859_ = lean_ctor_get(v_b_775_, 1);
lean_dec(v_unused_859_);
v___x_791_ = v_b_775_;
v_isShared_792_ = v_isSharedCheck_858_;
goto v_resetjp_790_;
}
else
{
lean_inc(v_fst_789_);
lean_dec(v_b_775_);
v___x_791_ = lean_box(0);
v_isShared_792_ = v_isSharedCheck_858_;
goto v_resetjp_790_;
}
v_resetjp_790_:
{
lean_object* v_fst_793_; lean_object* v_snd_794_; lean_object* v___x_796_; uint8_t v_isShared_797_; uint8_t v_isSharedCheck_857_; 
v_fst_793_ = lean_ctor_get(v_snd_783_, 0);
v_snd_794_ = lean_ctor_get(v_snd_783_, 1);
v_isSharedCheck_857_ = !lean_is_exclusive(v_snd_783_);
if (v_isSharedCheck_857_ == 0)
{
v___x_796_ = v_snd_783_;
v_isShared_797_ = v_isSharedCheck_857_;
goto v_resetjp_795_;
}
else
{
lean_inc(v_snd_794_);
lean_inc(v_fst_793_);
lean_dec(v_snd_783_);
v___x_796_ = lean_box(0);
v_isShared_797_ = v_isSharedCheck_857_;
goto v_resetjp_795_;
}
v_resetjp_795_:
{
lean_object* v_position_798_; lean_object* v_module_799_; lean_object* v___x_800_; 
v_position_798_ = lean_ctor_get(v_c_770_, 2);
v_module_799_ = lean_ctor_get(v_fst_784_, 0);
lean_inc(v_module_799_);
lean_dec(v_fst_784_);
v___x_800_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_position_798_, v_module_799_);
lean_dec(v_module_799_);
if (lean_obj_tag(v___x_800_) == 1)
{
lean_object* v_val_801_; uint64_t v___x_802_; uint64_t v___x_803_; uint64_t v___x_804_; lean_object* v___y_806_; lean_object* v___y_807_; lean_object* v___y_818_; lean_object* v___y_819_; lean_object* v___y_832_; lean_object* v___x_842_; uint8_t v___x_843_; 
v_val_801_ = lean_ctor_get(v___x_800_, 0);
lean_inc(v_val_801_);
lean_dec_ref_known(v___x_800_, 1);
v___x_802_ = 1ULL;
v___x_803_ = lean_uint64_of_nat(v_snd_785_);
lean_dec(v_snd_785_);
v___x_804_ = lean_uint64_shift_left(v___x_802_, v___x_803_);
v___x_842_ = lean_array_get_size(v_fst_789_);
v___x_843_ = lean_nat_dec_lt(v_val_801_, v___x_842_);
if (v___x_843_ == 0)
{
v___y_832_ = v_fst_789_;
goto v___jp_831_;
}
else
{
lean_object* v_v_844_; lean_object* v___x_845_; lean_object* v_xs_x27_846_; uint64_t v___x_847_; uint64_t v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; 
v_v_844_ = lean_array_fget(v_fst_789_, v_val_801_);
v___x_845_ = lean_box(0);
v_xs_x27_846_ = lean_array_fset(v_fst_789_, v_val_801_, v___x_845_);
v___x_847_ = lean_unbox_uint64(v_v_844_);
lean_dec(v_v_844_);
v___x_848_ = lean_uint64_lor(v___x_847_, v___x_804_);
v___x_849_ = lean_box_uint64(v___x_848_);
v___x_850_ = lean_array_fset(v_xs_x27_846_, v_val_801_, v___x_849_);
v___y_832_ = v___x_850_;
goto v___jp_831_;
}
v___jp_805_:
{
uint64_t v___x_808_; uint64_t v___x_809_; lean_object* v___x_810_; lean_object* v___x_812_; 
v___x_808_ = lean_unbox_uint64(v_snd_794_);
lean_dec(v_snd_794_);
v___x_809_ = lean_uint64_lor(v___x_808_, v___x_804_);
v___x_810_ = lean_box_uint64(v___x_809_);
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 1, v___x_810_);
lean_ctor_set(v___x_796_, 0, v___y_807_);
v___x_812_ = v___x_796_;
goto v_reusejp_811_;
}
else
{
lean_object* v_reuseFailAlloc_816_; 
v_reuseFailAlloc_816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_816_, 0, v___y_807_);
lean_ctor_set(v_reuseFailAlloc_816_, 1, v___x_810_);
v___x_812_ = v_reuseFailAlloc_816_;
goto v_reusejp_811_;
}
v_reusejp_811_:
{
lean_object* v___x_814_; 
if (v_isShared_792_ == 0)
{
lean_ctor_set(v___x_791_, 1, v___x_812_);
lean_ctor_set(v___x_791_, 0, v___y_806_);
v___x_814_ = v___x_791_;
goto v_reusejp_813_;
}
else
{
lean_object* v_reuseFailAlloc_815_; 
v_reuseFailAlloc_815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_815_, 0, v___y_806_);
lean_ctor_set(v_reuseFailAlloc_815_, 1, v___x_812_);
v___x_814_ = v_reuseFailAlloc_815_;
goto v_reusejp_813_;
}
v_reusejp_813_:
{
v_a_777_ = v___x_814_;
goto v___jp_776_;
}
}
}
v___jp_817_:
{
lean_object* v___x_820_; uint8_t v___x_821_; 
v___x_820_ = lean_array_get_size(v___x_771_);
v___x_821_ = lean_nat_dec_lt(v_val_801_, v___x_820_);
if (v___x_821_ == 0)
{
lean_dec(v_val_801_);
lean_del_object(v___x_787_);
v___y_806_ = v___y_818_;
v___y_807_ = v___y_819_;
goto v___jp_805_;
}
else
{
lean_object* v___x_822_; lean_object* v_loaded_823_; lean_object* v_head_824_; lean_object* v_toContribHeader_825_; uint8_t v_isModule_826_; 
v___x_822_ = lean_array_fget_borrowed(v___x_771_, v_val_801_);
lean_dec(v_val_801_);
v_loaded_823_ = lean_ctor_get(v___x_822_, 2);
v_head_824_ = lean_ctor_get(v_loaded_823_, 0);
v_toContribHeader_825_ = lean_ctor_get(v_head_824_, 0);
v_isModule_826_ = lean_ctor_get_uint8(v_toContribHeader_825_, sizeof(void*)*6 + 1);
if (v_isModule_826_ == 0)
{
lean_del_object(v___x_787_);
v___y_806_ = v___y_818_;
v___y_807_ = v___y_819_;
goto v___jp_805_;
}
else
{
lean_object* v___x_828_; 
lean_del_object(v___x_796_);
lean_del_object(v___x_791_);
if (v_isShared_788_ == 0)
{
lean_ctor_set(v___x_787_, 1, v_snd_794_);
lean_ctor_set(v___x_787_, 0, v___y_819_);
v___x_828_ = v___x_787_;
goto v_reusejp_827_;
}
else
{
lean_object* v_reuseFailAlloc_830_; 
v_reuseFailAlloc_830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_830_, 0, v___y_819_);
lean_ctor_set(v_reuseFailAlloc_830_, 1, v_snd_794_);
v___x_828_ = v_reuseFailAlloc_830_;
goto v_reusejp_827_;
}
v_reusejp_827_:
{
lean_object* v___x_829_; 
v___x_829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_829_, 0, v___y_818_);
lean_ctor_set(v___x_829_, 1, v___x_828_);
v_a_777_ = v___x_829_;
goto v___jp_776_;
}
}
}
}
v___jp_831_:
{
lean_object* v___x_833_; uint8_t v___x_834_; 
v___x_833_ = lean_array_get_size(v_fst_793_);
v___x_834_ = lean_nat_dec_lt(v_val_801_, v___x_833_);
if (v___x_834_ == 0)
{
v___y_818_ = v___y_832_;
v___y_819_ = v_fst_793_;
goto v___jp_817_;
}
else
{
lean_object* v_v_835_; lean_object* v___x_836_; lean_object* v_xs_x27_837_; uint64_t v___x_838_; uint64_t v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; 
v_v_835_ = lean_array_fget(v_fst_793_, v_val_801_);
v___x_836_ = lean_box(0);
v_xs_x27_837_ = lean_array_fset(v_fst_793_, v_val_801_, v___x_836_);
v___x_838_ = lean_unbox_uint64(v_v_835_);
lean_dec(v_v_835_);
v___x_839_ = lean_uint64_lor(v___x_838_, v___x_804_);
v___x_840_ = lean_box_uint64(v___x_839_);
v___x_841_ = lean_array_fset(v_xs_x27_837_, v_val_801_, v___x_840_);
v___y_818_ = v___y_832_;
v___y_819_ = v___x_841_;
goto v___jp_817_;
}
}
}
else
{
lean_object* v___x_852_; 
lean_dec(v___x_800_);
lean_del_object(v___x_787_);
lean_dec(v_snd_785_);
if (v_isShared_797_ == 0)
{
v___x_852_ = v___x_796_;
goto v_reusejp_851_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v_fst_793_);
lean_ctor_set(v_reuseFailAlloc_856_, 1, v_snd_794_);
v___x_852_ = v_reuseFailAlloc_856_;
goto v_reusejp_851_;
}
v_reusejp_851_:
{
lean_object* v___x_854_; 
if (v_isShared_792_ == 0)
{
lean_ctor_set(v___x_791_, 1, v___x_852_);
v___x_854_ = v___x_791_;
goto v_reusejp_853_;
}
else
{
lean_object* v_reuseFailAlloc_855_; 
v_reuseFailAlloc_855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_855_, 0, v_fst_789_);
lean_ctor_set(v_reuseFailAlloc_855_, 1, v___x_852_);
v___x_854_ = v_reuseFailAlloc_855_;
goto v_reusejp_853_;
}
v_reusejp_853_:
{
v_a_777_ = v___x_854_;
goto v___jp_776_;
}
}
}
}
}
}
}
v___jp_776_:
{
size_t v___x_778_; size_t v___x_779_; 
v___x_778_ = ((size_t)1ULL);
v___x_779_ = lean_usize_add(v_i_774_, v___x_778_);
v_i_774_ = v___x_779_;
v_b_775_ = v_a_777_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__0___boxed(lean_object* v_c_861_, lean_object* v___x_862_, lean_object* v_as_863_, lean_object* v_sz_864_, lean_object* v_i_865_, lean_object* v_b_866_){
_start:
{
size_t v_sz_boxed_867_; size_t v_i_boxed_868_; lean_object* v_res_869_; 
v_sz_boxed_867_ = lean_unbox_usize(v_sz_864_);
lean_dec(v_sz_864_);
v_i_boxed_868_ = lean_unbox_usize(v_i_865_);
lean_dec(v_i_865_);
v_res_869_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__0(v_c_861_, v___x_862_, v_as_863_, v_sz_boxed_867_, v_i_boxed_868_, v_b_866_);
lean_dec_ref(v_as_863_);
lean_dec_ref(v___x_862_);
lean_dec_ref(v_c_861_);
return v_res_869_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_covered(lean_object* v_c_870_){
_start:
{
lean_object* v_modules_871_; lean_object* v_imports_872_; lean_object* v_n_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v_all_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; size_t v_sz_883_; size_t v___x_884_; lean_object* v___x_885_; lean_object* v_snd_886_; lean_object* v_fst_887_; lean_object* v_fst_888_; lean_object* v_snd_889_; lean_object* v___x_891_; uint8_t v_isShared_892_; uint8_t v_isSharedCheck_904_; 
v_modules_871_ = lean_ctor_get(v_c_870_, 1);
lean_inc_ref(v_modules_871_);
v_imports_872_ = lean_ctor_get(v_c_870_, 3);
v_n_873_ = lean_array_get_size(v_modules_871_);
v___x_874_ = lean_unsigned_to_nat(0u);
v___x_875_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
v_all_876_ = lean_mk_array(v_n_873_, v___x_875_);
v___x_877_ = lean_unsigned_to_nat(64u);
v___x_878_ = l_Array_extract___redArg(v_imports_872_, v___x_874_, v___x_877_);
v___x_879_ = l_Array_zipIdx___redArg(v___x_878_, v___x_874_);
v___x_880_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__1___boxed__const__1));
lean_inc_ref(v_all_876_);
v___x_881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_881_, 0, v_all_876_);
lean_ctor_set(v___x_881_, 1, v___x_880_);
v___x_882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_882_, 0, v_all_876_);
lean_ctor_set(v___x_882_, 1, v___x_881_);
v_sz_883_ = lean_array_size(v___x_879_);
v___x_884_ = ((size_t)0ULL);
v___x_885_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_covered_spec__0(v_c_870_, v_modules_871_, v___x_879_, v_sz_883_, v___x_884_, v___x_882_);
lean_dec_ref(v___x_879_);
v_snd_886_ = lean_ctor_get(v___x_885_, 1);
lean_inc(v_snd_886_);
v_fst_887_ = lean_ctor_get(v___x_885_, 0);
lean_inc(v_fst_887_);
lean_dec_ref(v___x_885_);
v_fst_888_ = lean_ctor_get(v_snd_886_, 0);
v_snd_889_ = lean_ctor_get(v_snd_886_, 1);
v_isSharedCheck_904_ = !lean_is_exclusive(v_snd_886_);
if (v_isSharedCheck_904_ == 0)
{
v___x_891_ = v_snd_886_;
v_isShared_892_ = v_isSharedCheck_904_;
goto v_resetjp_890_;
}
else
{
lean_inc(v_snd_889_);
lean_inc(v_fst_888_);
lean_dec(v_snd_886_);
v___x_891_ = lean_box(0);
v_isShared_892_ = v_isSharedCheck_904_;
goto v_resetjp_890_;
}
v_resetjp_890_:
{
lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_896_; 
v___x_893_ = lean_unsigned_to_nat(1u);
v___x_894_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_894_, 0, v___x_874_);
lean_ctor_set(v___x_894_, 1, v_n_873_);
lean_ctor_set(v___x_894_, 2, v___x_893_);
if (v_isShared_892_ == 0)
{
lean_ctor_set(v___x_891_, 1, v_fst_888_);
lean_ctor_set(v___x_891_, 0, v_fst_887_);
v___x_896_ = v___x_891_;
goto v_reusejp_895_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v_fst_887_);
lean_ctor_set(v_reuseFailAlloc_903_, 1, v_fst_888_);
v___x_896_ = v_reuseFailAlloc_903_;
goto v_reusejp_895_;
}
v_reusejp_895_:
{
uint64_t v___x_897_; lean_object* v___x_898_; lean_object* v_fst_899_; lean_object* v_snd_900_; size_t v_sz_901_; lean_object* v___x_902_; 
v___x_897_ = lean_unbox_uint64(v_snd_889_);
lean_dec(v_snd_889_);
v___x_898_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___redArg(v_n_873_, v_c_870_, v___x_897_, v_modules_871_, v___x_894_, v___x_896_, v___x_874_);
lean_dec_ref_known(v___x_894_, 3);
lean_dec_ref(v_c_870_);
v_fst_899_ = lean_ctor_get(v___x_898_, 0);
lean_inc(v_fst_899_);
v_snd_900_ = lean_ctor_get(v___x_898_, 1);
lean_inc(v_snd_900_);
lean_dec_ref(v___x_898_);
v_sz_901_ = lean_array_size(v_modules_871_);
v___x_902_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___redArg(v_fst_899_, v_snd_900_, v_sz_901_, v___x_884_, v_modules_871_);
lean_dec(v_snd_900_);
lean_dec(v_fst_899_);
return v___x_902_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2(lean_object* v_n_905_, lean_object* v_c_906_, uint64_t v___x_907_, lean_object* v___x_908_, lean_object* v_range_909_, lean_object* v_b_910_, lean_object* v_i_911_, lean_object* v_hs_912_, lean_object* v_hl_913_){
_start:
{
lean_object* v___x_914_; 
v___x_914_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___redArg(v_n_905_, v_c_906_, v___x_907_, v___x_908_, v_range_909_, v_b_910_, v_i_911_);
return v___x_914_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2___boxed(lean_object* v_n_915_, lean_object* v_c_916_, lean_object* v___x_917_, lean_object* v___x_918_, lean_object* v_range_919_, lean_object* v_b_920_, lean_object* v_i_921_, lean_object* v_hs_922_, lean_object* v_hl_923_){
_start:
{
uint64_t v___x_3513__boxed_924_; lean_object* v_res_925_; 
v___x_3513__boxed_924_ = lean_unbox_uint64(v___x_917_);
lean_dec_ref(v___x_917_);
v_res_925_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2(v_n_915_, v_c_916_, v___x_3513__boxed_924_, v___x_918_, v_range_919_, v_b_920_, v_i_921_, v_hs_922_, v_hl_923_);
lean_dec(v_i_921_);
lean_dec_ref(v_range_919_);
lean_dec_ref(v___x_918_);
lean_dec_ref(v_c_916_);
lean_dec(v_n_915_);
return v_res_925_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3(lean_object* v___x_926_, lean_object* v___x_927_, lean_object* v_as_928_, size_t v_sz_929_, size_t v_i_930_, lean_object* v_bs_931_){
_start:
{
lean_object* v___x_932_; 
v___x_932_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___redArg(v___x_926_, v___x_927_, v_sz_929_, v_i_930_, v_bs_931_);
return v___x_932_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3___boxed(lean_object* v___x_933_, lean_object* v___x_934_, lean_object* v_as_935_, lean_object* v_sz_936_, lean_object* v_i_937_, lean_object* v_bs_938_){
_start:
{
size_t v_sz_boxed_939_; size_t v_i_boxed_940_; lean_object* v_res_941_; 
v_sz_boxed_939_ = lean_unbox_usize(v_sz_936_);
lean_dec(v_sz_936_);
v_i_boxed_940_ = lean_unbox_usize(v_i_937_);
lean_dec(v_i_937_);
v_res_941_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lake_Usage_Closure_covered_spec__3(v___x_933_, v___x_934_, v_as_935_, v_sz_boxed_939_, v_i_boxed_940_, v_bs_938_);
lean_dec_ref(v_as_935_);
lean_dec_ref(v___x_934_);
lean_dec_ref(v___x_933_);
return v_res_941_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2(lean_object* v_n_942_, lean_object* v___x_943_, lean_object* v_c_944_, uint64_t v___x_945_, lean_object* v_range_946_, lean_object* v_b_947_, lean_object* v_i_948_, lean_object* v_hs_949_, lean_object* v_hl_950_){
_start:
{
lean_object* v___x_951_; 
v___x_951_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___redArg(v_n_942_, v___x_943_, v_c_944_, v___x_945_, v_range_946_, v_b_947_, v_i_948_);
return v___x_951_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2___boxed(lean_object* v_n_952_, lean_object* v___x_953_, lean_object* v_c_954_, lean_object* v___x_955_, lean_object* v_range_956_, lean_object* v_b_957_, lean_object* v_i_958_, lean_object* v_hs_959_, lean_object* v_hl_960_){
_start:
{
uint64_t v___x_3530__boxed_961_; lean_object* v_res_962_; 
v___x_3530__boxed_961_ = lean_unbox_uint64(v___x_955_);
lean_dec_ref(v___x_955_);
v_res_962_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_covered_spec__2_spec__2(v_n_952_, v___x_953_, v_c_954_, v___x_3530__boxed_961_, v_range_956_, v_b_957_, v_i_958_, v_hs_959_, v_hl_960_);
lean_dec_ref(v_range_956_);
lean_dec_ref(v_c_954_);
lean_dec_ref(v___x_953_);
lean_dec(v_n_952_);
return v_res_962_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorIdx___impl(lean_object* v_x_963_){
_start:
{
lean_object* v___x_964_; 
v___x_964_ = lean_obj_tag_nat(v_x_963_);
return v___x_964_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorIdx___impl___boxed(lean_object* v_x_965_){
_start:
{
lean_object* v_res_966_; 
v_res_966_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorIdx___impl(v_x_965_);
lean_dec_ref(v_x_965_);
return v_res_966_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___redArg(lean_object* v_t_967_, lean_object* v_k_968_){
_start:
{
if (lean_obj_tag(v_t_967_) == 0)
{
lean_object* v_m_969_; lean_object* v___x_970_; 
v_m_969_ = lean_ctor_get(v_t_967_, 0);
lean_inc(v_m_969_);
lean_dec_ref_known(v_t_967_, 1);
v___x_970_ = lean_apply_1(v_k_968_, v_m_969_);
return v___x_970_;
}
else
{
lean_object* v_cm_971_; uint8_t v_tells_972_; lean_object* v___x_973_; lean_object* v___x_974_; 
v_cm_971_ = lean_ctor_get(v_t_967_, 0);
lean_inc_ref(v_cm_971_);
v_tells_972_ = lean_ctor_get_uint8(v_t_967_, sizeof(void*)*1);
lean_dec_ref_known(v_t_967_, 1);
v___x_973_ = lean_box(v_tells_972_);
v___x_974_ = lean_apply_2(v_k_968_, v_cm_971_, v___x_973_);
return v___x_974_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim(lean_object* v_motive_975_, lean_object* v_ctorIdx_976_, lean_object* v_t_977_, lean_object* v_h_978_, lean_object* v_k_979_){
_start:
{
lean_object* v___x_980_; 
v___x_980_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___redArg(v_t_977_, v_k_979_);
return v___x_980_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___boxed(lean_object* v_motive_981_, lean_object* v_ctorIdx_982_, lean_object* v_t_983_, lean_object* v_h_984_, lean_object* v_k_985_){
_start:
{
lean_object* v_res_986_; 
v_res_986_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim(v_motive_981_, v_ctorIdx_982_, v_t_983_, v_h_984_, v_k_985_);
lean_dec(v_ctorIdx_982_);
return v_res_986_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_visited_elim___redArg(lean_object* v_t_987_, lean_object* v_visited_988_){
_start:
{
lean_object* v___x_989_; 
v___x_989_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___redArg(v_t_987_, v_visited_988_);
return v___x_989_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_visited_elim(lean_object* v_motive_990_, lean_object* v_t_991_, lean_object* v_h_992_, lean_object* v_visited_993_){
_start:
{
lean_object* v___x_994_; 
v___x_994_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___redArg(v_t_991_, v_visited_993_);
return v___x_994_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_toolchain_elim___redArg(lean_object* v_t_995_, lean_object* v_toolchain_996_){
_start:
{
lean_object* v___x_997_; 
v___x_997_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___redArg(v_t_995_, v_toolchain_996_);
return v___x_997_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_toolchain_elim(lean_object* v_motive_998_, lean_object* v_t_999_, lean_object* v_h_1000_, lean_object* v_toolchain_1001_){
_start:
{
lean_object* v___x_1002_; 
v___x_1002_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Slot_ctorElim___redArg(v_t_999_, v_toolchain_1001_);
return v___x_1002_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_hasMain(lean_object* v_v_1003_, uint8_t v_serverParts_1004_){
_start:
{
uint8_t v_hasData_1005_; 
v_hasData_1005_ = lean_ctor_get_uint8(v_v_1003_, sizeof(void*)*2 + 3);
if (v_hasData_1005_ == 0)
{
uint8_t v_irLoaded_1006_; 
v_irLoaded_1006_ = lean_ctor_get_uint8(v_v_1003_, sizeof(void*)*2 + 6);
if (v_irLoaded_1006_ == 0)
{
return v_hasData_1005_;
}
else
{
lean_object* v_arts_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; uint8_t v___x_1011_; 
v_arts_1007_ = lean_ctor_get(v_v_1003_, 1);
v___x_1008_ = l_Lean_ImportArtifacts_irParts(v_arts_1007_);
v___x_1009_ = lean_array_get_size(v___x_1008_);
lean_dec_ref(v___x_1008_);
v___x_1010_ = lean_unsigned_to_nat(0u);
v___x_1011_ = lean_nat_dec_eq(v___x_1009_, v___x_1010_);
if (v___x_1011_ == 0)
{
return v_irLoaded_1006_;
}
else
{
return v_hasData_1005_;
}
}
}
else
{
lean_object* v_loaded_1012_; lean_object* v_head_1013_; lean_object* v_toContribHeader_1014_; uint8_t v_isModule_1015_; 
v_loaded_1012_ = lean_ctor_get(v_v_1003_, 0);
v_head_1013_ = lean_ctor_get(v_loaded_1012_, 0);
v_toContribHeader_1014_ = lean_ctor_get(v_head_1013_, 0);
v_isModule_1015_ = lean_ctor_get_uint8(v_toContribHeader_1014_, sizeof(void*)*6 + 1);
if (v_isModule_1015_ == 0)
{
return v_hasData_1005_;
}
else
{
uint8_t v_importAll_1016_; 
v_importAll_1016_ = lean_ctor_get_uint8(v_v_1003_, sizeof(void*)*2);
if (v_importAll_1016_ == 0)
{
return v_hasData_1005_;
}
else
{
lean_object* v_arts_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; uint8_t v___x_1021_; 
v_arts_1017_ = lean_ctor_get(v_v_1003_, 1);
v___x_1018_ = lean_unsigned_to_nat(3u);
v___x_1019_ = l_Lean_ImportArtifacts_oleanParts(v_serverParts_1004_, v_arts_1017_);
v___x_1020_ = lean_array_get_size(v___x_1019_);
lean_dec_ref(v___x_1019_);
v___x_1021_ = lean_nat_dec_le(v___x_1018_, v___x_1020_);
return v___x_1021_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_hasMain___boxed(lean_object* v_v_1022_, lean_object* v_serverParts_1023_){
_start:
{
uint8_t v_serverParts_boxed_1024_; uint8_t v_res_1025_; lean_object* v_r_1026_; 
v_serverParts_boxed_1024_ = lean_unbox(v_serverParts_1023_);
v_res_1025_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_hasMain(v_v_1022_, v_serverParts_boxed_1024_);
lean_dec_ref(v_v_1022_);
v_r_1026_ = lean_box(v_res_1025_);
return v_r_1026_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule(lean_object* v_v_1029_, lean_object* v_m_1030_, lean_object* v_place_x3f_1031_){
_start:
{
lean_object* v___y_1034_; lean_object* v___y_1035_; uint8_t v___y_1036_; uint8_t v___y_1037_; uint8_t v___y_1038_; uint8_t v___y_1039_; uint8_t v___y_1040_; uint8_t v___y_1041_; uint8_t v___y_1042_; uint8_t v_importAll_1045_; uint8_t v_isExported_1046_; uint8_t v_isMeta_1047_; uint8_t v_hasData_1048_; uint8_t v_irPhases_1049_; uint8_t v_irLoaded_1050_; lean_object* v_loaded_1051_; lean_object* v_arts_1052_; uint8_t v_origin_1053_; 
v_importAll_1045_ = lean_ctor_get_uint8(v_v_1029_, sizeof(void*)*2);
v_isExported_1046_ = lean_ctor_get_uint8(v_v_1029_, sizeof(void*)*2 + 1);
v_isMeta_1047_ = lean_ctor_get_uint8(v_v_1029_, sizeof(void*)*2 + 2);
v_hasData_1048_ = lean_ctor_get_uint8(v_v_1029_, sizeof(void*)*2 + 3);
v_irPhases_1049_ = lean_ctor_get_uint8(v_v_1029_, sizeof(void*)*2 + 5);
v_irLoaded_1050_ = lean_ctor_get_uint8(v_v_1029_, sizeof(void*)*2 + 6);
v_loaded_1051_ = lean_ctor_get(v_v_1029_, 0);
lean_inc_ref(v_loaded_1051_);
v_arts_1052_ = lean_ctor_get(v_v_1029_, 1);
lean_inc_ref(v_arts_1052_);
v_origin_1053_ = lean_ctor_get_uint8(v_v_1029_, sizeof(void*)*2 + 7);
lean_dec_ref(v_v_1029_);
if (v_hasData_1048_ == 0)
{
goto v___jp_1054_;
}
else
{
if (v_importAll_1045_ == 0)
{
goto v___jp_1054_;
}
else
{
lean_object* v_head_1060_; lean_object* v_toContribHeader_1061_; uint8_t v_isModule_1062_; 
v_head_1060_ = lean_ctor_get(v_loaded_1051_, 0);
v_toContribHeader_1061_ = lean_ctor_get(v_head_1060_, 0);
v_isModule_1062_ = lean_ctor_get_uint8(v_toContribHeader_1061_, sizeof(void*)*6 + 1);
if (v_isModule_1062_ == 0)
{
goto v___jp_1054_;
}
else
{
lean_object* v___x_1063_; 
v___x_1063_ = l_Lean_ImportArtifacts_oleanPrivate_x3f(v_arts_1052_);
if (lean_obj_tag(v___x_1063_) == 0)
{
lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; 
lean_dec_ref(v_arts_1052_);
lean_dec_ref(v_loaded_1051_);
lean_dec(v_place_x3f_1031_);
v___x_1064_ = ((lean_object*)(l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule___closed__0));
v___x_1065_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_m_1030_, v_isModule_1062_);
v___x_1066_ = lean_string_append(v___x_1064_, v___x_1065_);
lean_dec_ref(v___x_1065_);
v___x_1067_ = ((lean_object*)(l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule___closed__1));
v___x_1068_ = lean_string_append(v___x_1066_, v___x_1067_);
v___x_1069_ = lean_mk_io_user_error(v___x_1068_);
v___x_1070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1069_);
return v___x_1070_;
}
else
{
lean_dec_ref_known(v___x_1063_, 1);
goto v___jp_1054_;
}
}
}
}
v___jp_1033_:
{
lean_object* v___x_1043_; lean_object* v___x_1044_; 
v___x_1043_ = lean_alloc_ctor(0, 4, 7);
lean_ctor_set(v___x_1043_, 0, v_m_1030_);
lean_ctor_set(v___x_1043_, 1, v___y_1034_);
lean_ctor_set(v___x_1043_, 2, v___y_1035_);
lean_ctor_set(v___x_1043_, 3, v_place_x3f_1031_);
lean_ctor_set_uint8(v___x_1043_, sizeof(void*)*4, v___y_1039_);
lean_ctor_set_uint8(v___x_1043_, sizeof(void*)*4 + 1, v___y_1040_);
lean_ctor_set_uint8(v___x_1043_, sizeof(void*)*4 + 2, v___y_1037_);
lean_ctor_set_uint8(v___x_1043_, sizeof(void*)*4 + 3, v___y_1041_);
lean_ctor_set_uint8(v___x_1043_, sizeof(void*)*4 + 4, v___y_1036_);
lean_ctor_set_uint8(v___x_1043_, sizeof(void*)*4 + 5, v___y_1042_);
lean_ctor_set_uint8(v___x_1043_, sizeof(void*)*4 + 6, v___y_1038_);
v___x_1044_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1044_, 0, v___x_1043_);
return v___x_1044_;
}
v___jp_1054_:
{
if (v_irLoaded_1050_ == 0)
{
v___y_1034_ = v_arts_1052_;
v___y_1035_ = v_loaded_1051_;
v___y_1036_ = v_hasData_1048_;
v___y_1037_ = v_isMeta_1047_;
v___y_1038_ = v_origin_1053_;
v___y_1039_ = v_importAll_1045_;
v___y_1040_ = v_isExported_1046_;
v___y_1041_ = v_irPhases_1049_;
v___y_1042_ = v_irLoaded_1050_;
goto v___jp_1033_;
}
else
{
lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; uint8_t v___x_1058_; 
v___x_1055_ = l_Lean_ImportArtifacts_irParts(v_arts_1052_);
v___x_1056_ = lean_array_get_size(v___x_1055_);
lean_dec_ref(v___x_1055_);
v___x_1057_ = lean_unsigned_to_nat(0u);
v___x_1058_ = lean_nat_dec_eq(v___x_1056_, v___x_1057_);
if (v___x_1058_ == 0)
{
v___y_1034_ = v_arts_1052_;
v___y_1035_ = v_loaded_1051_;
v___y_1036_ = v_hasData_1048_;
v___y_1037_ = v_isMeta_1047_;
v___y_1038_ = v_origin_1053_;
v___y_1039_ = v_importAll_1045_;
v___y_1040_ = v_isExported_1046_;
v___y_1041_ = v_irPhases_1049_;
v___y_1042_ = v_irLoaded_1050_;
goto v___jp_1033_;
}
else
{
uint8_t v___x_1059_; 
v___x_1059_ = 0;
v___y_1034_ = v_arts_1052_;
v___y_1035_ = v_loaded_1051_;
v___y_1036_ = v_hasData_1048_;
v___y_1037_ = v_isMeta_1047_;
v___y_1038_ = v_origin_1053_;
v___y_1039_ = v_importAll_1045_;
v___y_1040_ = v_isExported_1046_;
v___y_1041_ = v_irPhases_1049_;
v___y_1042_ = v___x_1059_;
goto v___jp_1033_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule___boxed(lean_object* v_v_1071_, lean_object* v_m_1072_, lean_object* v_place_x3f_1073_, lean_object* v_a_1074_){
_start:
{
lean_object* v_res_1075_; 
v_res_1075_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule(v_v_1071_, v_m_1072_, v_place_x3f_1073_);
return v_res_1075_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1_spec__2_spec__5___redArg(lean_object* v_x_1076_, lean_object* v_x_1077_){
_start:
{
if (lean_obj_tag(v_x_1077_) == 0)
{
return v_x_1076_;
}
else
{
lean_object* v_key_1078_; lean_object* v_value_1079_; lean_object* v_tail_1080_; lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1104_; 
v_key_1078_ = lean_ctor_get(v_x_1077_, 0);
v_value_1079_ = lean_ctor_get(v_x_1077_, 1);
v_tail_1080_ = lean_ctor_get(v_x_1077_, 2);
v_isSharedCheck_1104_ = !lean_is_exclusive(v_x_1077_);
if (v_isSharedCheck_1104_ == 0)
{
v___x_1082_ = v_x_1077_;
v_isShared_1083_ = v_isSharedCheck_1104_;
goto v_resetjp_1081_;
}
else
{
lean_inc(v_tail_1080_);
lean_inc(v_value_1079_);
lean_inc(v_key_1078_);
lean_dec(v_x_1077_);
v___x_1082_ = lean_box(0);
v_isShared_1083_ = v_isSharedCheck_1104_;
goto v_resetjp_1081_;
}
v_resetjp_1081_:
{
lean_object* v___x_1084_; uint64_t v___x_1085_; uint64_t v___x_1086_; uint64_t v___x_1087_; uint64_t v___x_1088_; uint64_t v_fold_1089_; uint64_t v___x_1090_; uint64_t v___x_1091_; uint64_t v___x_1092_; size_t v___x_1093_; size_t v___x_1094_; size_t v___x_1095_; size_t v___x_1096_; size_t v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1100_; 
v___x_1084_ = lean_array_get_size(v_x_1076_);
v___x_1085_ = 32ULL;
v___x_1086_ = lean_unbox_uint64(v_key_1078_);
v___x_1087_ = lean_uint64_shift_right(v___x_1086_, v___x_1085_);
v___x_1088_ = lean_unbox_uint64(v_key_1078_);
v_fold_1089_ = lean_uint64_xor(v___x_1088_, v___x_1087_);
v___x_1090_ = 16ULL;
v___x_1091_ = lean_uint64_shift_right(v_fold_1089_, v___x_1090_);
v___x_1092_ = lean_uint64_xor(v_fold_1089_, v___x_1091_);
v___x_1093_ = lean_uint64_to_usize(v___x_1092_);
v___x_1094_ = lean_usize_of_nat(v___x_1084_);
v___x_1095_ = ((size_t)1ULL);
v___x_1096_ = lean_usize_sub(v___x_1094_, v___x_1095_);
v___x_1097_ = lean_usize_land(v___x_1093_, v___x_1096_);
v___x_1098_ = lean_array_uget_borrowed(v_x_1076_, v___x_1097_);
lean_inc(v___x_1098_);
if (v_isShared_1083_ == 0)
{
lean_ctor_set(v___x_1082_, 2, v___x_1098_);
v___x_1100_ = v___x_1082_;
goto v_reusejp_1099_;
}
else
{
lean_object* v_reuseFailAlloc_1103_; 
v_reuseFailAlloc_1103_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1103_, 0, v_key_1078_);
lean_ctor_set(v_reuseFailAlloc_1103_, 1, v_value_1079_);
lean_ctor_set(v_reuseFailAlloc_1103_, 2, v___x_1098_);
v___x_1100_ = v_reuseFailAlloc_1103_;
goto v_reusejp_1099_;
}
v_reusejp_1099_:
{
lean_object* v___x_1101_; 
v___x_1101_ = lean_array_uset(v_x_1076_, v___x_1097_, v___x_1100_);
v_x_1076_ = v___x_1101_;
v_x_1077_ = v_tail_1080_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1_spec__2___redArg(lean_object* v_i_1105_, lean_object* v_source_1106_, lean_object* v_target_1107_){
_start:
{
lean_object* v___x_1108_; uint8_t v___x_1109_; 
v___x_1108_ = lean_array_get_size(v_source_1106_);
v___x_1109_ = lean_nat_dec_lt(v_i_1105_, v___x_1108_);
if (v___x_1109_ == 0)
{
lean_dec_ref(v_source_1106_);
lean_dec(v_i_1105_);
return v_target_1107_;
}
else
{
lean_object* v_es_1110_; lean_object* v___x_1111_; lean_object* v_source_1112_; lean_object* v_target_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; 
v_es_1110_ = lean_array_fget(v_source_1106_, v_i_1105_);
v___x_1111_ = lean_box(0);
v_source_1112_ = lean_array_fset(v_source_1106_, v_i_1105_, v___x_1111_);
v_target_1113_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1_spec__2_spec__5___redArg(v_target_1107_, v_es_1110_);
v___x_1114_ = lean_unsigned_to_nat(1u);
v___x_1115_ = lean_nat_add(v_i_1105_, v___x_1114_);
lean_dec(v_i_1105_);
v_i_1105_ = v___x_1115_;
v_source_1106_ = v_source_1112_;
v_target_1107_ = v_target_1113_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1___redArg(lean_object* v_data_1117_){
_start:
{
lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v_nbuckets_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; 
v___x_1118_ = lean_array_get_size(v_data_1117_);
v___x_1119_ = lean_unsigned_to_nat(2u);
v_nbuckets_1120_ = lean_nat_mul(v___x_1118_, v___x_1119_);
v___x_1121_ = lean_unsigned_to_nat(0u);
v___x_1122_ = lean_box(0);
v___x_1123_ = lean_mk_array(v_nbuckets_1120_, v___x_1122_);
v___x_1124_ = lean_array_propagate_mark(v_data_1117_, v___x_1123_);
v___x_1125_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1_spec__2___redArg(v___x_1121_, v_data_1117_, v___x_1124_);
return v___x_1125_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__0___redArg(uint64_t v_a_1126_, lean_object* v_x_1127_){
_start:
{
if (lean_obj_tag(v_x_1127_) == 0)
{
uint8_t v___x_1128_; 
v___x_1128_ = 0;
return v___x_1128_;
}
else
{
lean_object* v_key_1129_; lean_object* v_tail_1130_; uint64_t v___x_1131_; uint8_t v___x_1132_; 
v_key_1129_ = lean_ctor_get(v_x_1127_, 0);
v_tail_1130_ = lean_ctor_get(v_x_1127_, 2);
v___x_1131_ = lean_unbox_uint64(v_key_1129_);
v___x_1132_ = lean_uint64_dec_eq(v___x_1131_, v_a_1126_);
if (v___x_1132_ == 0)
{
v_x_1127_ = v_tail_1130_;
goto _start;
}
else
{
return v___x_1132_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__0___redArg___boxed(lean_object* v_a_1134_, lean_object* v_x_1135_){
_start:
{
uint64_t v_a_boxed_1136_; uint8_t v_res_1137_; lean_object* v_r_1138_; 
v_a_boxed_1136_ = lean_unbox_uint64(v_a_1134_);
lean_dec_ref(v_a_1134_);
v_res_1137_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__0___redArg(v_a_boxed_1136_, v_x_1135_);
lean_dec(v_x_1135_);
v_r_1138_ = lean_box(v_res_1137_);
return v_r_1138_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0___redArg(lean_object* v_m_1139_, uint64_t v_a_1140_, lean_object* v_b_1141_){
_start:
{
lean_object* v_size_1142_; lean_object* v_buckets_1143_; lean_object* v___x_1144_; uint64_t v___x_1145_; uint64_t v___x_1146_; uint64_t v_fold_1147_; uint64_t v___x_1148_; uint64_t v___x_1149_; uint64_t v___x_1150_; size_t v___x_1151_; size_t v___x_1152_; size_t v___x_1153_; size_t v___x_1154_; size_t v___x_1155_; lean_object* v_bkt_1156_; uint8_t v___x_1157_; 
v_size_1142_ = lean_ctor_get(v_m_1139_, 0);
v_buckets_1143_ = lean_ctor_get(v_m_1139_, 1);
v___x_1144_ = lean_array_get_size(v_buckets_1143_);
v___x_1145_ = 32ULL;
v___x_1146_ = lean_uint64_shift_right(v_a_1140_, v___x_1145_);
v_fold_1147_ = lean_uint64_xor(v_a_1140_, v___x_1146_);
v___x_1148_ = 16ULL;
v___x_1149_ = lean_uint64_shift_right(v_fold_1147_, v___x_1148_);
v___x_1150_ = lean_uint64_xor(v_fold_1147_, v___x_1149_);
v___x_1151_ = lean_uint64_to_usize(v___x_1150_);
v___x_1152_ = lean_usize_of_nat(v___x_1144_);
v___x_1153_ = ((size_t)1ULL);
v___x_1154_ = lean_usize_sub(v___x_1152_, v___x_1153_);
v___x_1155_ = lean_usize_land(v___x_1151_, v___x_1154_);
v_bkt_1156_ = lean_array_uget_borrowed(v_buckets_1143_, v___x_1155_);
v___x_1157_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__0___redArg(v_a_1140_, v_bkt_1156_);
if (v___x_1157_ == 0)
{
lean_object* v___x_1159_; uint8_t v_isShared_1160_; uint8_t v_isSharedCheck_1179_; 
lean_inc_ref(v_buckets_1143_);
lean_inc(v_size_1142_);
v_isSharedCheck_1179_ = !lean_is_exclusive(v_m_1139_);
if (v_isSharedCheck_1179_ == 0)
{
lean_object* v_unused_1180_; lean_object* v_unused_1181_; 
v_unused_1180_ = lean_ctor_get(v_m_1139_, 1);
lean_dec(v_unused_1180_);
v_unused_1181_ = lean_ctor_get(v_m_1139_, 0);
lean_dec(v_unused_1181_);
v___x_1159_ = v_m_1139_;
v_isShared_1160_ = v_isSharedCheck_1179_;
goto v_resetjp_1158_;
}
else
{
lean_dec(v_m_1139_);
v___x_1159_ = lean_box(0);
v_isShared_1160_ = v_isSharedCheck_1179_;
goto v_resetjp_1158_;
}
v_resetjp_1158_:
{
lean_object* v___x_1161_; lean_object* v_size_x27_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v_buckets_x27_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; uint8_t v___x_1171_; 
v___x_1161_ = lean_unsigned_to_nat(1u);
v_size_x27_1162_ = lean_nat_add(v_size_1142_, v___x_1161_);
lean_dec(v_size_1142_);
v___x_1163_ = lean_box_uint64(v_a_1140_);
lean_inc(v_bkt_1156_);
v___x_1164_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1164_, 0, v___x_1163_);
lean_ctor_set(v___x_1164_, 1, v_b_1141_);
lean_ctor_set(v___x_1164_, 2, v_bkt_1156_);
v_buckets_x27_1165_ = lean_array_uset(v_buckets_1143_, v___x_1155_, v___x_1164_);
v___x_1166_ = lean_unsigned_to_nat(4u);
v___x_1167_ = lean_nat_mul(v_size_x27_1162_, v___x_1166_);
v___x_1168_ = lean_unsigned_to_nat(3u);
v___x_1169_ = lean_nat_div(v___x_1167_, v___x_1168_);
lean_dec(v___x_1167_);
v___x_1170_ = lean_array_get_size(v_buckets_x27_1165_);
v___x_1171_ = lean_nat_dec_le(v___x_1169_, v___x_1170_);
lean_dec(v___x_1169_);
if (v___x_1171_ == 0)
{
lean_object* v_val_1172_; lean_object* v___x_1174_; 
v_val_1172_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1___redArg(v_buckets_x27_1165_);
if (v_isShared_1160_ == 0)
{
lean_ctor_set(v___x_1159_, 1, v_val_1172_);
lean_ctor_set(v___x_1159_, 0, v_size_x27_1162_);
v___x_1174_ = v___x_1159_;
goto v_reusejp_1173_;
}
else
{
lean_object* v_reuseFailAlloc_1175_; 
v_reuseFailAlloc_1175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1175_, 0, v_size_x27_1162_);
lean_ctor_set(v_reuseFailAlloc_1175_, 1, v_val_1172_);
v___x_1174_ = v_reuseFailAlloc_1175_;
goto v_reusejp_1173_;
}
v_reusejp_1173_:
{
return v___x_1174_;
}
}
else
{
lean_object* v___x_1177_; 
if (v_isShared_1160_ == 0)
{
lean_ctor_set(v___x_1159_, 1, v_buckets_x27_1165_);
lean_ctor_set(v___x_1159_, 0, v_size_x27_1162_);
v___x_1177_ = v___x_1159_;
goto v_reusejp_1176_;
}
else
{
lean_object* v_reuseFailAlloc_1178_; 
v_reuseFailAlloc_1178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1178_, 0, v_size_x27_1162_);
lean_ctor_set(v_reuseFailAlloc_1178_, 1, v_buckets_x27_1165_);
v___x_1177_ = v_reuseFailAlloc_1178_;
goto v_reusejp_1176_;
}
v_reusejp_1176_:
{
return v___x_1177_;
}
}
}
}
else
{
lean_dec(v_b_1141_);
return v_m_1139_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0___redArg___boxed(lean_object* v_m_1182_, lean_object* v_a_1183_, lean_object* v_b_1184_){
_start:
{
uint64_t v_a_boxed_1185_; lean_object* v_res_1186_; 
v_a_boxed_1185_ = lean_unbox_uint64(v_a_1183_);
lean_dec_ref(v_a_1183_);
v_res_1186_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0___redArg(v_m_1182_, v_a_boxed_1185_, v_b_1184_);
return v_res_1186_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_ToolchainTable_add_spec__1___redArg(lean_object* v___x_1187_, lean_object* v_range_1188_, lean_object* v_b_1189_, lean_object* v_i_1190_){
_start:
{
lean_object* v_stop_1192_; lean_object* v_step_1193_; uint8_t v___x_1194_; 
v_stop_1192_ = lean_ctor_get(v_range_1188_, 1);
v_step_1193_ = lean_ctor_get(v_range_1188_, 2);
v___x_1194_ = lean_nat_dec_lt(v_i_1190_, v_stop_1192_);
if (v___x_1194_ == 0)
{
lean_object* v___x_1195_; 
lean_dec(v_i_1190_);
v___x_1195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1195_, 0, v_b_1189_);
return v___x_1195_;
}
else
{
uint64_t v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; 
v___x_1196_ = l_Lean_ModuleUsage_NameHashes_get(v___x_1187_, v_i_1190_);
v___x_1197_ = lean_box(0);
v___x_1198_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0___redArg(v_b_1189_, v___x_1196_, v___x_1197_);
v___x_1199_ = lean_nat_add(v_i_1190_, v_step_1193_);
lean_dec(v_i_1190_);
v_b_1189_ = v___x_1198_;
v_i_1190_ = v___x_1199_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_ToolchainTable_add_spec__1___redArg___boxed(lean_object* v___x_1201_, lean_object* v_range_1202_, lean_object* v_b_1203_, lean_object* v_i_1204_, lean_object* v___y_1205_){
_start:
{
lean_object* v_res_1206_; 
v_res_1206_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_ToolchainTable_add_spec__1___redArg(v___x_1201_, v_range_1202_, v_b_1203_, v_i_1204_);
lean_dec_ref(v_range_1202_);
lean_dec_ref(v___x_1201_);
return v_res_1206_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ToolchainTable_add(lean_object* v_t_1209_, lean_object* v_entry_1210_, lean_object* v_m_1211_){
_start:
{
lean_object* v_root_1213_; lean_object* v_places_1214_; lean_object* v_nodes_1215_; lean_object* v_unsearched_1216_; lean_object* v___x_1217_; 
v_root_1213_ = lean_ctor_get(v_t_1209_, 0);
v_places_1214_ = lean_ctor_get(v_t_1209_, 1);
v_nodes_1215_ = lean_ctor_get(v_t_1209_, 2);
v_unsearched_1216_ = lean_ctor_get(v_t_1209_, 3);
v___x_1217_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_places_1214_, v_m_1211_);
if (lean_obj_tag(v___x_1217_) == 1)
{
lean_object* v_val_1218_; lean_object* v___x_1220_; uint8_t v_isShared_1221_; uint8_t v_isSharedCheck_1226_; 
lean_dec(v_m_1211_);
lean_dec_ref(v_entry_1210_);
v_val_1218_ = lean_ctor_get(v___x_1217_, 0);
v_isSharedCheck_1226_ = !lean_is_exclusive(v___x_1217_);
if (v_isSharedCheck_1226_ == 0)
{
v___x_1220_ = v___x_1217_;
v_isShared_1221_ = v_isSharedCheck_1226_;
goto v_resetjp_1219_;
}
else
{
lean_inc(v_val_1218_);
lean_dec(v___x_1217_);
v___x_1220_ = lean_box(0);
v_isShared_1221_ = v_isSharedCheck_1226_;
goto v_resetjp_1219_;
}
v_resetjp_1219_:
{
lean_object* v___x_1222_; lean_object* v___x_1224_; 
v___x_1222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1222_, 0, v_t_1209_);
lean_ctor_set(v___x_1222_, 1, v_val_1218_);
if (v_isShared_1221_ == 0)
{
lean_ctor_set_tag(v___x_1220_, 0);
lean_ctor_set(v___x_1220_, 0, v___x_1222_);
v___x_1224_ = v___x_1220_;
goto v_reusejp_1223_;
}
else
{
lean_object* v_reuseFailAlloc_1225_; 
v_reuseFailAlloc_1225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1225_, 0, v___x_1222_);
v___x_1224_ = v_reuseFailAlloc_1225_;
goto v_reusejp_1223_;
}
v_reusejp_1223_:
{
return v___x_1224_;
}
}
}
else
{
lean_object* v___x_1227_; 
lean_dec(v___x_1217_);
lean_inc_ref(v_entry_1210_);
lean_inc(v_m_1211_);
v___x_1227_ = lean_apply_2(v_entry_1210_, v_m_1211_, lean_box(0));
if (lean_obj_tag(v___x_1227_) == 0)
{
lean_object* v_a_1228_; lean_object* v_fst_1229_; lean_object* v_snd_1230_; lean_object* v___x_1232_; uint8_t v_isShared_1233_; uint8_t v_isSharedCheck_1320_; 
v_a_1228_ = lean_ctor_get(v___x_1227_, 0);
lean_inc(v_a_1228_);
lean_dec_ref_known(v___x_1227_, 1);
v_fst_1229_ = lean_ctor_get(v_a_1228_, 0);
v_snd_1230_ = lean_ctor_get(v_a_1228_, 1);
v_isSharedCheck_1320_ = !lean_is_exclusive(v_a_1228_);
if (v_isSharedCheck_1320_ == 0)
{
v___x_1232_ = v_a_1228_;
v_isShared_1233_ = v_isSharedCheck_1320_;
goto v_resetjp_1231_;
}
else
{
lean_inc(v_snd_1230_);
lean_inc(v_fst_1229_);
lean_dec(v_a_1228_);
v___x_1232_ = lean_box(0);
v_isShared_1233_ = v_isSharedCheck_1320_;
goto v_resetjp_1231_;
}
v_resetjp_1231_:
{
uint8_t v___x_1234_; uint8_t v___x_1235_; uint8_t v___x_1236_; uint8_t v___x_1237_; lean_object* v___x_1238_; lean_object* v_root_1240_; lean_object* v_places_1241_; lean_object* v_nodes_1242_; lean_object* v_unsearched_1243_; lean_object* v_imports_1244_; lean_object* v___x_1296_; uint8_t v___x_1297_; 
v___x_1234_ = 1;
v___x_1235_ = 0;
v___x_1236_ = 2;
v___x_1237_ = 1;
lean_inc(v_snd_1230_);
v___x_1238_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v___x_1238_, 0, v_snd_1230_);
lean_ctor_set(v___x_1238_, 1, v_fst_1229_);
lean_ctor_set_uint8(v___x_1238_, sizeof(void*)*2, v___x_1234_);
lean_ctor_set_uint8(v___x_1238_, sizeof(void*)*2 + 1, v___x_1235_);
lean_ctor_set_uint8(v___x_1238_, sizeof(void*)*2 + 2, v___x_1235_);
lean_ctor_set_uint8(v___x_1238_, sizeof(void*)*2 + 3, v___x_1234_);
lean_ctor_set_uint8(v___x_1238_, sizeof(void*)*2 + 4, v___x_1235_);
lean_ctor_set_uint8(v___x_1238_, sizeof(void*)*2 + 5, v___x_1236_);
lean_ctor_set_uint8(v___x_1238_, sizeof(void*)*2 + 6, v___x_1234_);
lean_ctor_set_uint8(v___x_1238_, sizeof(void*)*2 + 7, v___x_1237_);
v___x_1296_ = ((lean_object*)(l_Lake_Usage_ToolchainTable_add___closed__0));
v___x_1297_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_hasMain(v___x_1238_, v___x_1234_);
if (v___x_1297_ == 0)
{
lean_inc_ref(v_unsearched_1216_);
lean_inc_ref(v_nodes_1215_);
lean_inc_ref(v_places_1214_);
lean_inc_ref(v_root_1213_);
lean_dec_ref(v_entry_1210_);
lean_dec_ref(v_t_1209_);
v_root_1240_ = v_root_1213_;
v_places_1241_ = v_places_1214_;
v_nodes_1242_ = v_nodes_1215_;
v_unsearched_1243_ = v_unsearched_1216_;
v_imports_1244_ = v___x_1296_;
goto v___jp_1239_;
}
else
{
lean_object* v_head_1298_; lean_object* v_toContribHeader_1299_; lean_object* v_imports_1300_; lean_object* v___x_1301_; size_t v_sz_1302_; size_t v___x_1303_; lean_object* v___x_1304_; 
v_head_1298_ = lean_ctor_get(v_snd_1230_, 0);
v_toContribHeader_1299_ = lean_ctor_get(v_head_1298_, 0);
v_imports_1300_ = lean_ctor_get(v_toContribHeader_1299_, 1);
v___x_1301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1301_, 0, v_t_1209_);
lean_ctor_set(v___x_1301_, 1, v___x_1296_);
v_sz_1302_ = lean_array_size(v_imports_1300_);
v___x_1303_ = ((size_t)0ULL);
v___x_1304_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ToolchainTable_add_spec__2(v_entry_1210_, v_imports_1300_, v_sz_1302_, v___x_1303_, v___x_1301_);
if (lean_obj_tag(v___x_1304_) == 0)
{
lean_object* v_a_1305_; lean_object* v_fst_1306_; lean_object* v_snd_1307_; lean_object* v_root_1308_; lean_object* v_places_1309_; lean_object* v_nodes_1310_; lean_object* v_unsearched_1311_; 
v_a_1305_ = lean_ctor_get(v___x_1304_, 0);
lean_inc(v_a_1305_);
lean_dec_ref_known(v___x_1304_, 1);
v_fst_1306_ = lean_ctor_get(v_a_1305_, 0);
lean_inc(v_fst_1306_);
v_snd_1307_ = lean_ctor_get(v_a_1305_, 1);
lean_inc(v_snd_1307_);
lean_dec(v_a_1305_);
v_root_1308_ = lean_ctor_get(v_fst_1306_, 0);
lean_inc_ref(v_root_1308_);
v_places_1309_ = lean_ctor_get(v_fst_1306_, 1);
lean_inc_ref(v_places_1309_);
v_nodes_1310_ = lean_ctor_get(v_fst_1306_, 2);
lean_inc_ref(v_nodes_1310_);
v_unsearched_1311_ = lean_ctor_get(v_fst_1306_, 3);
lean_inc_ref(v_unsearched_1311_);
lean_dec(v_fst_1306_);
v_root_1240_ = v_root_1308_;
v_places_1241_ = v_places_1309_;
v_nodes_1242_ = v_nodes_1310_;
v_unsearched_1243_ = v_unsearched_1311_;
v_imports_1244_ = v_snd_1307_;
goto v___jp_1239_;
}
else
{
lean_object* v_a_1312_; lean_object* v___x_1314_; uint8_t v_isShared_1315_; uint8_t v_isSharedCheck_1319_; 
lean_dec_ref_known(v___x_1238_, 2);
lean_del_object(v___x_1232_);
lean_dec(v_snd_1230_);
lean_dec(v_m_1211_);
v_a_1312_ = lean_ctor_get(v___x_1304_, 0);
v_isSharedCheck_1319_ = !lean_is_exclusive(v___x_1304_);
if (v_isSharedCheck_1319_ == 0)
{
v___x_1314_ = v___x_1304_;
v_isShared_1315_ = v_isSharedCheck_1319_;
goto v_resetjp_1313_;
}
else
{
lean_inc(v_a_1312_);
lean_dec(v___x_1304_);
v___x_1314_ = lean_box(0);
v_isShared_1315_ = v_isSharedCheck_1319_;
goto v_resetjp_1313_;
}
v_resetjp_1313_:
{
lean_object* v___x_1317_; 
if (v_isShared_1315_ == 0)
{
v___x_1317_ = v___x_1314_;
goto v_reusejp_1316_;
}
else
{
lean_object* v_reuseFailAlloc_1318_; 
v_reuseFailAlloc_1318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1318_, 0, v_a_1312_);
v___x_1317_ = v_reuseFailAlloc_1318_;
goto v_reusejp_1316_;
}
v_reusejp_1316_:
{
return v___x_1317_;
}
}
}
}
v___jp_1239_:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; 
v___x_1245_ = lean_array_get_size(v_nodes_1242_);
v___x_1246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1246_, 0, v___x_1245_);
lean_inc(v_m_1211_);
v___x_1247_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule(v___x_1238_, v_m_1211_, v___x_1246_);
if (lean_obj_tag(v___x_1247_) == 0)
{
lean_object* v_head_1248_; lean_object* v___x_1250_; uint8_t v_isShared_1251_; uint8_t v_isSharedCheck_1285_; 
v_head_1248_ = lean_ctor_get(v_snd_1230_, 0);
v_isSharedCheck_1285_ = !lean_is_exclusive(v_snd_1230_);
if (v_isSharedCheck_1285_ == 0)
{
lean_object* v_unused_1286_; lean_object* v_unused_1287_; 
v_unused_1286_ = lean_ctor_get(v_snd_1230_, 2);
lean_dec(v_unused_1286_);
v_unused_1287_ = lean_ctor_get(v_snd_1230_, 1);
lean_dec(v_unused_1287_);
v___x_1250_ = v_snd_1230_;
v_isShared_1251_ = v_isSharedCheck_1285_;
goto v_resetjp_1249_;
}
else
{
lean_inc(v_head_1248_);
lean_dec(v_snd_1230_);
v___x_1250_ = lean_box(0);
v_isShared_1251_ = v_isSharedCheck_1285_;
goto v_resetjp_1249_;
}
v_resetjp_1249_:
{
lean_object* v_a_1252_; lean_object* v_unsearched_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1258_; 
v_a_1252_ = lean_ctor_get(v___x_1247_, 0);
lean_inc(v_a_1252_);
lean_dec_ref_known(v___x_1247_, 1);
v_unsearched_1253_ = lean_ctor_get(v_head_1248_, 4);
lean_inc_ref(v_unsearched_1253_);
lean_dec_ref(v_head_1248_);
v___x_1254_ = lean_unsigned_to_nat(0u);
v___x_1255_ = l_Lean_ModuleUsage_NameHashes_size(v_unsearched_1253_);
v___x_1256_ = lean_unsigned_to_nat(1u);
if (v_isShared_1251_ == 0)
{
lean_ctor_set(v___x_1250_, 2, v___x_1256_);
lean_ctor_set(v___x_1250_, 1, v___x_1255_);
lean_ctor_set(v___x_1250_, 0, v___x_1254_);
v___x_1258_ = v___x_1250_;
goto v_reusejp_1257_;
}
else
{
lean_object* v_reuseFailAlloc_1284_; 
v_reuseFailAlloc_1284_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1284_, 0, v___x_1254_);
lean_ctor_set(v_reuseFailAlloc_1284_, 1, v___x_1255_);
lean_ctor_set(v_reuseFailAlloc_1284_, 2, v___x_1256_);
v___x_1258_ = v_reuseFailAlloc_1284_;
goto v_reusejp_1257_;
}
v_reusejp_1257_:
{
lean_object* v___x_1259_; 
v___x_1259_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_ToolchainTable_add_spec__1___redArg(v_unsearched_1253_, v___x_1258_, v_unsearched_1243_, v___x_1254_);
lean_dec_ref(v___x_1258_);
lean_dec_ref(v_unsearched_1253_);
if (lean_obj_tag(v___x_1259_) == 0)
{
lean_object* v_a_1260_; lean_object* v___x_1262_; uint8_t v_isShared_1263_; uint8_t v_isSharedCheck_1275_; 
v_a_1260_ = lean_ctor_get(v___x_1259_, 0);
v_isSharedCheck_1275_ = !lean_is_exclusive(v___x_1259_);
if (v_isSharedCheck_1275_ == 0)
{
v___x_1262_ = v___x_1259_;
v_isShared_1263_ = v_isSharedCheck_1275_;
goto v_resetjp_1261_;
}
else
{
lean_inc(v_a_1260_);
lean_dec(v___x_1259_);
v___x_1262_ = lean_box(0);
v_isShared_1263_ = v_isSharedCheck_1275_;
goto v_resetjp_1261_;
}
v_resetjp_1261_:
{
lean_object* v___x_1264_; uint8_t v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1270_; 
v___x_1264_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1___redArg(v_places_1241_, v_m_1211_, v___x_1245_);
v___x_1265_ = l_Lake_Usage_ClosureModule_tells(v_a_1252_);
v___x_1266_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1266_, 0, v_a_1252_);
lean_ctor_set(v___x_1266_, 1, v_imports_1244_);
lean_ctor_set_uint8(v___x_1266_, sizeof(void*)*2, v___x_1265_);
v___x_1267_ = lean_array_push(v_nodes_1242_, v___x_1266_);
v___x_1268_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1268_, 0, v_root_1240_);
lean_ctor_set(v___x_1268_, 1, v___x_1264_);
lean_ctor_set(v___x_1268_, 2, v___x_1267_);
lean_ctor_set(v___x_1268_, 3, v_a_1260_);
if (v_isShared_1233_ == 0)
{
lean_ctor_set(v___x_1232_, 1, v___x_1245_);
lean_ctor_set(v___x_1232_, 0, v___x_1268_);
v___x_1270_ = v___x_1232_;
goto v_reusejp_1269_;
}
else
{
lean_object* v_reuseFailAlloc_1274_; 
v_reuseFailAlloc_1274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1274_, 0, v___x_1268_);
lean_ctor_set(v_reuseFailAlloc_1274_, 1, v___x_1245_);
v___x_1270_ = v_reuseFailAlloc_1274_;
goto v_reusejp_1269_;
}
v_reusejp_1269_:
{
lean_object* v___x_1272_; 
if (v_isShared_1263_ == 0)
{
lean_ctor_set(v___x_1262_, 0, v___x_1270_);
v___x_1272_ = v___x_1262_;
goto v_reusejp_1271_;
}
else
{
lean_object* v_reuseFailAlloc_1273_; 
v_reuseFailAlloc_1273_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1273_, 0, v___x_1270_);
v___x_1272_ = v_reuseFailAlloc_1273_;
goto v_reusejp_1271_;
}
v_reusejp_1271_:
{
return v___x_1272_;
}
}
}
}
else
{
lean_object* v_a_1276_; lean_object* v___x_1278_; uint8_t v_isShared_1279_; uint8_t v_isSharedCheck_1283_; 
lean_dec(v_a_1252_);
lean_dec_ref(v_imports_1244_);
lean_dec_ref(v_nodes_1242_);
lean_dec_ref(v_places_1241_);
lean_dec_ref(v_root_1240_);
lean_del_object(v___x_1232_);
lean_dec(v_m_1211_);
v_a_1276_ = lean_ctor_get(v___x_1259_, 0);
v_isSharedCheck_1283_ = !lean_is_exclusive(v___x_1259_);
if (v_isSharedCheck_1283_ == 0)
{
v___x_1278_ = v___x_1259_;
v_isShared_1279_ = v_isSharedCheck_1283_;
goto v_resetjp_1277_;
}
else
{
lean_inc(v_a_1276_);
lean_dec(v___x_1259_);
v___x_1278_ = lean_box(0);
v_isShared_1279_ = v_isSharedCheck_1283_;
goto v_resetjp_1277_;
}
v_resetjp_1277_:
{
lean_object* v___x_1281_; 
if (v_isShared_1279_ == 0)
{
v___x_1281_ = v___x_1278_;
goto v_reusejp_1280_;
}
else
{
lean_object* v_reuseFailAlloc_1282_; 
v_reuseFailAlloc_1282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1282_, 0, v_a_1276_);
v___x_1281_ = v_reuseFailAlloc_1282_;
goto v_reusejp_1280_;
}
v_reusejp_1280_:
{
return v___x_1281_;
}
}
}
}
}
}
else
{
lean_object* v_a_1288_; lean_object* v___x_1290_; uint8_t v_isShared_1291_; uint8_t v_isSharedCheck_1295_; 
lean_dec_ref(v_imports_1244_);
lean_dec_ref(v_unsearched_1243_);
lean_dec_ref(v_nodes_1242_);
lean_dec_ref(v_places_1241_);
lean_dec_ref(v_root_1240_);
lean_del_object(v___x_1232_);
lean_dec(v_snd_1230_);
lean_dec(v_m_1211_);
v_a_1288_ = lean_ctor_get(v___x_1247_, 0);
v_isSharedCheck_1295_ = !lean_is_exclusive(v___x_1247_);
if (v_isSharedCheck_1295_ == 0)
{
v___x_1290_ = v___x_1247_;
v_isShared_1291_ = v_isSharedCheck_1295_;
goto v_resetjp_1289_;
}
else
{
lean_inc(v_a_1288_);
lean_dec(v___x_1247_);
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
else
{
lean_object* v_a_1321_; lean_object* v___x_1323_; uint8_t v_isShared_1324_; uint8_t v_isSharedCheck_1328_; 
lean_dec(v_m_1211_);
lean_dec_ref(v_entry_1210_);
lean_dec_ref(v_t_1209_);
v_a_1321_ = lean_ctor_get(v___x_1227_, 0);
v_isSharedCheck_1328_ = !lean_is_exclusive(v___x_1227_);
if (v_isSharedCheck_1328_ == 0)
{
v___x_1323_ = v___x_1227_;
v_isShared_1324_ = v_isSharedCheck_1328_;
goto v_resetjp_1322_;
}
else
{
lean_inc(v_a_1321_);
lean_dec(v___x_1227_);
v___x_1323_ = lean_box(0);
v_isShared_1324_ = v_isSharedCheck_1328_;
goto v_resetjp_1322_;
}
v_resetjp_1322_:
{
lean_object* v___x_1326_; 
if (v_isShared_1324_ == 0)
{
v___x_1326_ = v___x_1323_;
goto v_reusejp_1325_;
}
else
{
lean_object* v_reuseFailAlloc_1327_; 
v_reuseFailAlloc_1327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1327_, 0, v_a_1321_);
v___x_1326_ = v_reuseFailAlloc_1327_;
goto v_reusejp_1325_;
}
v_reusejp_1325_:
{
return v___x_1326_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ToolchainTable_add_spec__2(lean_object* v_entry_1329_, lean_object* v_as_1330_, size_t v_sz_1331_, size_t v_i_1332_, lean_object* v_b_1333_){
_start:
{
uint8_t v___x_1335_; 
v___x_1335_ = lean_usize_dec_lt(v_i_1332_, v_sz_1331_);
if (v___x_1335_ == 0)
{
lean_object* v___x_1336_; 
lean_dec_ref(v_entry_1329_);
v___x_1336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1336_, 0, v_b_1333_);
return v___x_1336_;
}
else
{
lean_object* v_fst_1337_; lean_object* v_snd_1338_; lean_object* v___x_1340_; uint8_t v_isShared_1341_; uint8_t v_isSharedCheck_1372_; 
v_fst_1337_ = lean_ctor_get(v_b_1333_, 0);
v_snd_1338_ = lean_ctor_get(v_b_1333_, 1);
v_isSharedCheck_1372_ = !lean_is_exclusive(v_b_1333_);
if (v_isSharedCheck_1372_ == 0)
{
v___x_1340_ = v_b_1333_;
v_isShared_1341_ = v_isSharedCheck_1372_;
goto v_resetjp_1339_;
}
else
{
lean_inc(v_snd_1338_);
lean_inc(v_fst_1337_);
lean_dec(v_b_1333_);
v___x_1340_ = lean_box(0);
v_isShared_1341_ = v_isSharedCheck_1372_;
goto v_resetjp_1339_;
}
v_resetjp_1339_:
{
lean_object* v_a_1342_; lean_object* v_module_1343_; uint8_t v_isMeta_1344_; lean_object* v___x_1345_; 
v_a_1342_ = lean_array_uget_borrowed(v_as_1330_, v_i_1332_);
v_module_1343_ = lean_ctor_get(v_a_1342_, 0);
v_isMeta_1344_ = lean_ctor_get_uint8(v_a_1342_, sizeof(void*)*1 + 2);
lean_inc(v_module_1343_);
lean_inc_ref(v_entry_1329_);
v___x_1345_ = l_Lake_Usage_ToolchainTable_add(v_fst_1337_, v_entry_1329_, v_module_1343_);
if (lean_obj_tag(v___x_1345_) == 0)
{
lean_object* v_a_1346_; lean_object* v_fst_1347_; lean_object* v_snd_1348_; lean_object* v___x_1350_; uint8_t v_isShared_1351_; uint8_t v_isSharedCheck_1363_; 
v_a_1346_ = lean_ctor_get(v___x_1345_, 0);
lean_inc(v_a_1346_);
lean_dec_ref_known(v___x_1345_, 1);
v_fst_1347_ = lean_ctor_get(v_a_1346_, 0);
v_snd_1348_ = lean_ctor_get(v_a_1346_, 1);
v_isSharedCheck_1363_ = !lean_is_exclusive(v_a_1346_);
if (v_isSharedCheck_1363_ == 0)
{
v___x_1350_ = v_a_1346_;
v_isShared_1351_ = v_isSharedCheck_1363_;
goto v_resetjp_1349_;
}
else
{
lean_inc(v_snd_1348_);
lean_inc(v_fst_1347_);
lean_dec(v_a_1346_);
v___x_1350_ = lean_box(0);
v_isShared_1351_ = v_isSharedCheck_1363_;
goto v_resetjp_1349_;
}
v_resetjp_1349_:
{
lean_object* v___x_1352_; lean_object* v___x_1354_; 
v___x_1352_ = lean_box(v_isMeta_1344_);
if (v_isShared_1351_ == 0)
{
lean_ctor_set(v___x_1350_, 1, v___x_1352_);
lean_ctor_set(v___x_1350_, 0, v_snd_1348_);
v___x_1354_ = v___x_1350_;
goto v_reusejp_1353_;
}
else
{
lean_object* v_reuseFailAlloc_1362_; 
v_reuseFailAlloc_1362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1362_, 0, v_snd_1348_);
lean_ctor_set(v_reuseFailAlloc_1362_, 1, v___x_1352_);
v___x_1354_ = v_reuseFailAlloc_1362_;
goto v_reusejp_1353_;
}
v_reusejp_1353_:
{
lean_object* v___x_1355_; lean_object* v___x_1357_; 
v___x_1355_ = lean_array_push(v_snd_1338_, v___x_1354_);
if (v_isShared_1341_ == 0)
{
lean_ctor_set(v___x_1340_, 1, v___x_1355_);
lean_ctor_set(v___x_1340_, 0, v_fst_1347_);
v___x_1357_ = v___x_1340_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1361_; 
v_reuseFailAlloc_1361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1361_, 0, v_fst_1347_);
lean_ctor_set(v_reuseFailAlloc_1361_, 1, v___x_1355_);
v___x_1357_ = v_reuseFailAlloc_1361_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
size_t v___x_1358_; size_t v___x_1359_; 
v___x_1358_ = ((size_t)1ULL);
v___x_1359_ = lean_usize_add(v_i_1332_, v___x_1358_);
v_i_1332_ = v___x_1359_;
v_b_1333_ = v___x_1357_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1364_; lean_object* v___x_1366_; uint8_t v_isShared_1367_; uint8_t v_isSharedCheck_1371_; 
lean_del_object(v___x_1340_);
lean_dec(v_snd_1338_);
lean_dec_ref(v_entry_1329_);
v_a_1364_ = lean_ctor_get(v___x_1345_, 0);
v_isSharedCheck_1371_ = !lean_is_exclusive(v___x_1345_);
if (v_isSharedCheck_1371_ == 0)
{
v___x_1366_ = v___x_1345_;
v_isShared_1367_ = v_isSharedCheck_1371_;
goto v_resetjp_1365_;
}
else
{
lean_inc(v_a_1364_);
lean_dec(v___x_1345_);
v___x_1366_ = lean_box(0);
v_isShared_1367_ = v_isSharedCheck_1371_;
goto v_resetjp_1365_;
}
v_resetjp_1365_:
{
lean_object* v___x_1369_; 
if (v_isShared_1367_ == 0)
{
v___x_1369_ = v___x_1366_;
goto v_reusejp_1368_;
}
else
{
lean_object* v_reuseFailAlloc_1370_; 
v_reuseFailAlloc_1370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1370_, 0, v_a_1364_);
v___x_1369_ = v_reuseFailAlloc_1370_;
goto v_reusejp_1368_;
}
v_reusejp_1368_:
{
return v___x_1369_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ToolchainTable_add_spec__2___boxed(lean_object* v_entry_1373_, lean_object* v_as_1374_, lean_object* v_sz_1375_, lean_object* v_i_1376_, lean_object* v_b_1377_, lean_object* v___y_1378_){
_start:
{
size_t v_sz_boxed_1379_; size_t v_i_boxed_1380_; lean_object* v_res_1381_; 
v_sz_boxed_1379_ = lean_unbox_usize(v_sz_1375_);
lean_dec(v_sz_1375_);
v_i_boxed_1380_ = lean_unbox_usize(v_i_1376_);
lean_dec(v_i_1376_);
v_res_1381_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ToolchainTable_add_spec__2(v_entry_1373_, v_as_1374_, v_sz_boxed_1379_, v_i_boxed_1380_, v_b_1377_);
lean_dec_ref(v_as_1374_);
return v_res_1381_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ToolchainTable_add___boxed(lean_object* v_t_1382_, lean_object* v_entry_1383_, lean_object* v_m_1384_, lean_object* v_a_1385_){
_start:
{
lean_object* v_res_1386_; 
v_res_1386_ = l_Lake_Usage_ToolchainTable_add(v_t_1382_, v_entry_1383_, v_m_1384_);
return v_res_1386_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0(lean_object* v_00_u03b2_1387_, lean_object* v_m_1388_, uint64_t v_a_1389_, lean_object* v_b_1390_){
_start:
{
lean_object* v___x_1391_; 
v___x_1391_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0___redArg(v_m_1388_, v_a_1389_, v_b_1390_);
return v___x_1391_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0___boxed(lean_object* v_00_u03b2_1392_, lean_object* v_m_1393_, lean_object* v_a_1394_, lean_object* v_b_1395_){
_start:
{
uint64_t v_a_boxed_1396_; lean_object* v_res_1397_; 
v_a_boxed_1396_ = lean_unbox_uint64(v_a_1394_);
lean_dec_ref(v_a_1394_);
v_res_1397_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0(v_00_u03b2_1392_, v_m_1393_, v_a_boxed_1396_, v_b_1395_);
return v_res_1397_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_ToolchainTable_add_spec__1(lean_object* v___x_1398_, lean_object* v_range_1399_, lean_object* v_b_1400_, lean_object* v_i_1401_, lean_object* v_hs_1402_, lean_object* v_hl_1403_){
_start:
{
lean_object* v___x_1405_; 
v___x_1405_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_ToolchainTable_add_spec__1___redArg(v___x_1398_, v_range_1399_, v_b_1400_, v_i_1401_);
return v___x_1405_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_ToolchainTable_add_spec__1___boxed(lean_object* v___x_1406_, lean_object* v_range_1407_, lean_object* v_b_1408_, lean_object* v_i_1409_, lean_object* v_hs_1410_, lean_object* v_hl_1411_, lean_object* v___y_1412_){
_start:
{
lean_object* v_res_1413_; 
v_res_1413_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_ToolchainTable_add_spec__1(v___x_1406_, v_range_1407_, v_b_1408_, v_i_1409_, v_hs_1410_, v_hl_1411_);
lean_dec_ref(v_range_1407_);
lean_dec_ref(v___x_1406_);
return v_res_1413_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__0(lean_object* v_00_u03b2_1414_, uint64_t v_a_1415_, lean_object* v_x_1416_){
_start:
{
uint8_t v___x_1417_; 
v___x_1417_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__0___redArg(v_a_1415_, v_x_1416_);
return v___x_1417_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1418_, lean_object* v_a_1419_, lean_object* v_x_1420_){
_start:
{
uint64_t v_a_boxed_1421_; uint8_t v_res_1422_; lean_object* v_r_1423_; 
v_a_boxed_1421_ = lean_unbox_uint64(v_a_1419_);
lean_dec_ref(v_a_1419_);
v_res_1422_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__0(v_00_u03b2_1418_, v_a_boxed_1421_, v_x_1420_);
lean_dec(v_x_1420_);
v_r_1423_ = lean_box(v_res_1422_);
return v_r_1423_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1(lean_object* v_00_u03b2_1424_, lean_object* v_data_1425_){
_start:
{
lean_object* v___x_1426_; 
v___x_1426_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1___redArg(v_data_1425_);
return v___x_1426_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1427_, lean_object* v_i_1428_, lean_object* v_source_1429_, lean_object* v_target_1430_){
_start:
{
lean_object* v___x_1431_; 
v___x_1431_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1_spec__2___redArg(v_i_1428_, v_source_1429_, v_target_1430_);
return v___x_1431_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_1432_, lean_object* v_x_1433_, lean_object* v_x_1434_){
_start:
{
lean_object* v___x_1435_; 
v___x_1435_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_ToolchainTable_add_spec__0_spec__1_spec__2_spec__5___redArg(v_x_1433_, v_x_1434_);
return v___x_1435_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take(lean_object* v_t_1436_, lean_object* v_p_1437_, uint8_t v_isMeta_1438_, lean_object* v_s_1439_){
_start:
{
lean_object* v_visits_1440_; lean_object* v_order_1441_; lean_object* v_table_1442_; lean_object* v_taken_1443_; lean_object* v___x_1444_; uint8_t v___x_1445_; 
v_visits_1440_ = lean_ctor_get(v_s_1439_, 0);
v_order_1441_ = lean_ctor_get(v_s_1439_, 1);
v_table_1442_ = lean_ctor_get(v_s_1439_, 2);
v_taken_1443_ = lean_ctor_get(v_s_1439_, 3);
v___x_1444_ = lean_array_get_size(v_taken_1443_);
v___x_1445_ = lean_nat_dec_lt(v_p_1437_, v___x_1444_);
if (v___x_1445_ == 0)
{
return v_s_1439_;
}
else
{
lean_object* v___x_1446_; uint8_t v___x_1447_; 
v___x_1446_ = lean_array_fget_borrowed(v_taken_1443_, v_p_1437_);
v___x_1447_ = lean_unbox(v___x_1446_);
if (v___x_1447_ == 0)
{
lean_object* v_nodes_1448_; lean_object* v___x_1449_; uint8_t v___x_1450_; 
v_nodes_1448_ = lean_ctor_get(v_t_1436_, 2);
v___x_1449_ = lean_array_get_size(v_nodes_1448_);
v___x_1450_ = lean_nat_dec_lt(v_p_1437_, v___x_1449_);
if (v___x_1450_ == 0)
{
return v_s_1439_;
}
else
{
lean_object* v___x_1452_; uint8_t v_isShared_1453_; uint8_t v_isSharedCheck_1494_; 
lean_inc_ref(v_taken_1443_);
lean_inc_ref(v_table_1442_);
lean_inc_ref(v_order_1441_);
lean_inc_ref(v_visits_1440_);
v_isSharedCheck_1494_ = !lean_is_exclusive(v_s_1439_);
if (v_isSharedCheck_1494_ == 0)
{
lean_object* v_unused_1495_; lean_object* v_unused_1496_; lean_object* v_unused_1497_; lean_object* v_unused_1498_; 
v_unused_1495_ = lean_ctor_get(v_s_1439_, 3);
lean_dec(v_unused_1495_);
v_unused_1496_ = lean_ctor_get(v_s_1439_, 2);
lean_dec(v_unused_1496_);
v_unused_1497_ = lean_ctor_get(v_s_1439_, 1);
lean_dec(v_unused_1497_);
v_unused_1498_ = lean_ctor_get(v_s_1439_, 0);
lean_dec(v_unused_1498_);
v___x_1452_ = v_s_1439_;
v_isShared_1453_ = v_isSharedCheck_1494_;
goto v_resetjp_1451_;
}
else
{
lean_dec(v_s_1439_);
v___x_1452_ = lean_box(0);
v_isShared_1453_ = v_isSharedCheck_1494_;
goto v_resetjp_1451_;
}
v_resetjp_1451_:
{
lean_object* v___x_1454_; lean_object* v_cm_1455_; lean_object* v_imports_1456_; uint8_t v_tells_1457_; lean_object* v_name_1458_; uint8_t v_importAll_1459_; uint8_t v_isExported_1460_; uint8_t v_isMeta_1461_; uint8_t v_irPhases_1462_; uint8_t v_hasData_1463_; uint8_t v_hasIR_1464_; lean_object* v_arts_1465_; uint8_t v_origin_1466_; lean_object* v_loaded_1467_; lean_object* v_place_x3f_1468_; size_t v_sz_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v_s_1473_; 
v___x_1454_ = lean_array_fget_borrowed(v_nodes_1448_, v_p_1437_);
v_cm_1455_ = lean_ctor_get(v___x_1454_, 0);
v_imports_1456_ = lean_ctor_get(v___x_1454_, 1);
v_tells_1457_ = lean_ctor_get_uint8(v___x_1454_, sizeof(void*)*2);
v_name_1458_ = lean_ctor_get(v_cm_1455_, 0);
v_importAll_1459_ = lean_ctor_get_uint8(v_cm_1455_, sizeof(void*)*4);
v_isExported_1460_ = lean_ctor_get_uint8(v_cm_1455_, sizeof(void*)*4 + 1);
v_isMeta_1461_ = lean_ctor_get_uint8(v_cm_1455_, sizeof(void*)*4 + 2);
v_irPhases_1462_ = lean_ctor_get_uint8(v_cm_1455_, sizeof(void*)*4 + 3);
v_hasData_1463_ = lean_ctor_get_uint8(v_cm_1455_, sizeof(void*)*4 + 4);
v_hasIR_1464_ = lean_ctor_get_uint8(v_cm_1455_, sizeof(void*)*4 + 5);
v_arts_1465_ = lean_ctor_get(v_cm_1455_, 1);
v_origin_1466_ = lean_ctor_get_uint8(v_cm_1455_, sizeof(void*)*4 + 6);
v_loaded_1467_ = lean_ctor_get(v_cm_1455_, 2);
v_place_x3f_1468_ = lean_ctor_get(v_cm_1455_, 3);
v_sz_1469_ = lean_array_size(v_imports_1456_);
v___x_1470_ = lean_box(v___x_1445_);
v___x_1471_ = lean_array_set(v_taken_1443_, v_p_1437_, v___x_1470_);
if (v_isShared_1453_ == 0)
{
lean_ctor_set(v___x_1452_, 3, v___x_1471_);
v_s_1473_ = v___x_1452_;
goto v_reusejp_1472_;
}
else
{
lean_object* v_reuseFailAlloc_1493_; 
v_reuseFailAlloc_1493_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1493_, 0, v_visits_1440_);
lean_ctor_set(v_reuseFailAlloc_1493_, 1, v_order_1441_);
lean_ctor_set(v_reuseFailAlloc_1493_, 2, v_table_1442_);
lean_ctor_set(v_reuseFailAlloc_1493_, 3, v___x_1471_);
v_s_1473_ = v_reuseFailAlloc_1493_;
goto v_reusejp_1472_;
}
v_reusejp_1472_:
{
size_t v___x_1474_; lean_object* v___x_1475_; lean_object* v___y_1477_; 
v___x_1474_ = ((size_t)0ULL);
v___x_1475_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take_spec__0(v_t_1436_, v_imports_1456_, v_sz_1469_, v___x_1474_, v_s_1473_);
if (v_isMeta_1438_ == 0)
{
if (v_isMeta_1461_ == 0)
{
lean_inc_ref(v_cm_1455_);
v___y_1477_ = v_cm_1455_;
goto v___jp_1476_;
}
else
{
goto v___jp_1491_;
}
}
else
{
if (v_isMeta_1461_ == 0)
{
goto v___jp_1491_;
}
else
{
lean_inc_ref(v_cm_1455_);
v___y_1477_ = v_cm_1455_;
goto v___jp_1476_;
}
}
v___jp_1476_:
{
lean_object* v_visits_1478_; lean_object* v_order_1479_; lean_object* v_table_1480_; lean_object* v_taken_1481_; lean_object* v___x_1483_; uint8_t v_isShared_1484_; uint8_t v_isSharedCheck_1490_; 
v_visits_1478_ = lean_ctor_get(v___x_1475_, 0);
v_order_1479_ = lean_ctor_get(v___x_1475_, 1);
v_table_1480_ = lean_ctor_get(v___x_1475_, 2);
v_taken_1481_ = lean_ctor_get(v___x_1475_, 3);
v_isSharedCheck_1490_ = !lean_is_exclusive(v___x_1475_);
if (v_isSharedCheck_1490_ == 0)
{
v___x_1483_ = v___x_1475_;
v_isShared_1484_ = v_isSharedCheck_1490_;
goto v_resetjp_1482_;
}
else
{
lean_inc(v_taken_1481_);
lean_inc(v_table_1480_);
lean_inc(v_order_1479_);
lean_inc(v_visits_1478_);
lean_dec(v___x_1475_);
v___x_1483_ = lean_box(0);
v_isShared_1484_ = v_isSharedCheck_1490_;
goto v_resetjp_1482_;
}
v_resetjp_1482_:
{
lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1488_; 
v___x_1485_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_1485_, 0, v___y_1477_);
lean_ctor_set_uint8(v___x_1485_, sizeof(void*)*1, v_tells_1457_);
v___x_1486_ = lean_array_push(v_order_1479_, v___x_1485_);
if (v_isShared_1484_ == 0)
{
lean_ctor_set(v___x_1483_, 1, v___x_1486_);
v___x_1488_ = v___x_1483_;
goto v_reusejp_1487_;
}
else
{
lean_object* v_reuseFailAlloc_1489_; 
v_reuseFailAlloc_1489_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1489_, 0, v_visits_1478_);
lean_ctor_set(v_reuseFailAlloc_1489_, 1, v___x_1486_);
lean_ctor_set(v_reuseFailAlloc_1489_, 2, v_table_1480_);
lean_ctor_set(v_reuseFailAlloc_1489_, 3, v_taken_1481_);
v___x_1488_ = v_reuseFailAlloc_1489_;
goto v_reusejp_1487_;
}
v_reusejp_1487_:
{
return v___x_1488_;
}
}
}
v___jp_1491_:
{
lean_object* v___x_1492_; 
lean_inc(v_place_x3f_1468_);
lean_inc_ref(v_loaded_1467_);
lean_inc_ref(v_arts_1465_);
lean_inc(v_name_1458_);
v___x_1492_ = lean_alloc_ctor(0, 4, 7);
lean_ctor_set(v___x_1492_, 0, v_name_1458_);
lean_ctor_set(v___x_1492_, 1, v_arts_1465_);
lean_ctor_set(v___x_1492_, 2, v_loaded_1467_);
lean_ctor_set(v___x_1492_, 3, v_place_x3f_1468_);
lean_ctor_set_uint8(v___x_1492_, sizeof(void*)*4, v_importAll_1459_);
lean_ctor_set_uint8(v___x_1492_, sizeof(void*)*4 + 1, v_isExported_1460_);
lean_ctor_set_uint8(v___x_1492_, sizeof(void*)*4 + 2, v_isMeta_1438_);
lean_ctor_set_uint8(v___x_1492_, sizeof(void*)*4 + 3, v_irPhases_1462_);
lean_ctor_set_uint8(v___x_1492_, sizeof(void*)*4 + 4, v_hasData_1463_);
lean_ctor_set_uint8(v___x_1492_, sizeof(void*)*4 + 5, v_hasIR_1464_);
lean_ctor_set_uint8(v___x_1492_, sizeof(void*)*4 + 6, v_origin_1466_);
v___y_1477_ = v___x_1492_;
goto v___jp_1476_;
}
}
}
}
}
else
{
return v_s_1439_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take_spec__0(lean_object* v_t_1499_, lean_object* v_as_1500_, size_t v_sz_1501_, size_t v_i_1502_, lean_object* v_b_1503_){
_start:
{
uint8_t v___x_1504_; 
v___x_1504_ = lean_usize_dec_lt(v_i_1502_, v_sz_1501_);
if (v___x_1504_ == 0)
{
return v_b_1503_;
}
else
{
lean_object* v_a_1505_; lean_object* v_fst_1506_; lean_object* v_snd_1507_; uint8_t v___x_1508_; lean_object* v___x_1509_; size_t v___x_1510_; size_t v___x_1511_; 
v_a_1505_ = lean_array_uget_borrowed(v_as_1500_, v_i_1502_);
v_fst_1506_ = lean_ctor_get(v_a_1505_, 0);
v_snd_1507_ = lean_ctor_get(v_a_1505_, 1);
v___x_1508_ = lean_unbox(v_snd_1507_);
v___x_1509_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take(v_t_1499_, v_fst_1506_, v___x_1508_, v_b_1503_);
v___x_1510_ = ((size_t)1ULL);
v___x_1511_ = lean_usize_add(v_i_1502_, v___x_1510_);
v_i_1502_ = v___x_1511_;
v_b_1503_ = v___x_1509_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take_spec__0___boxed(lean_object* v_t_1513_, lean_object* v_as_1514_, lean_object* v_sz_1515_, lean_object* v_i_1516_, lean_object* v_b_1517_){
_start:
{
size_t v_sz_boxed_1518_; size_t v_i_boxed_1519_; lean_object* v_res_1520_; 
v_sz_boxed_1518_ = lean_unbox_usize(v_sz_1515_);
lean_dec(v_sz_1515_);
v_i_boxed_1519_ = lean_unbox_usize(v_i_1516_);
lean_dec(v_i_1516_);
v_res_1520_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take_spec__0(v_t_1513_, v_as_1514_, v_sz_boxed_1518_, v_i_boxed_1519_, v_b_1517_);
lean_dec_ref(v_as_1514_);
lean_dec_ref(v_t_1513_);
return v_res_1520_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take___boxed(lean_object* v_t_1521_, lean_object* v_p_1522_, lean_object* v_isMeta_1523_, lean_object* v_s_1524_){
_start:
{
uint8_t v_isMeta_boxed_1525_; lean_object* v_res_1526_; 
v_isMeta_boxed_1525_ = lean_unbox(v_isMeta_1523_);
v_res_1526_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take(v_t_1521_, v_p_1522_, v_isMeta_boxed_1525_, v_s_1524_);
lean_dec(v_p_1522_);
lean_dec_ref(v_t_1521_);
return v_res_1526_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___lam__0(uint8_t v_aboveExported_1532_, lean_object* v___x_1533_, lean_object* v_setup_1534_, lean_object* v_contrib_1535_, uint8_t v_globalPrivate_1536_, lean_object* v_toolchain_x3f_1537_, uint8_t v___y_1538_, uint8_t v___y_1539_, uint8_t v___y_1540_, uint8_t v___y_1541_, lean_object* v_v_1542_, lean_object* v___y_1543_){
_start:
{
uint8_t v___x_1545_; 
v___x_1545_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_hasMain(v_v_1542_, v_aboveExported_1532_);
if (v___x_1545_ == 0)
{
lean_object* v___x_1546_; lean_object* v___x_1547_; 
lean_dec(v_toolchain_x3f_1537_);
lean_dec_ref(v_contrib_1535_);
lean_dec_ref(v_setup_1534_);
v___x_1546_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1546_, 0, v___x_1533_);
lean_ctor_set(v___x_1546_, 1, v___y_1543_);
v___x_1547_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1547_, 0, v___x_1546_);
return v___x_1547_;
}
else
{
lean_object* v_loaded_1548_; lean_object* v_head_1549_; lean_object* v_toContribHeader_1550_; lean_object* v_imports_1551_; lean_object* v___x_1552_; 
v_loaded_1548_ = lean_ctor_get(v_v_1542_, 0);
v_head_1549_ = lean_ctor_get(v_loaded_1548_, 0);
v_toContribHeader_1550_ = lean_ctor_get(v_head_1549_, 0);
v_imports_1551_ = lean_ctor_get(v_toContribHeader_1550_, 1);
v___x_1552_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go(v_setup_1534_, v_contrib_1535_, v_globalPrivate_1536_, v_aboveExported_1532_, v_toolchain_x3f_1537_, v_imports_1551_, v___y_1538_, v___y_1539_, v___y_1540_, v___y_1541_, v___y_1543_);
return v___x_1552_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___lam__0___boxed(lean_object* v_aboveExported_1553_, lean_object* v___x_1554_, lean_object* v_setup_1555_, lean_object* v_contrib_1556_, lean_object* v_globalPrivate_1557_, lean_object* v_toolchain_x3f_1558_, lean_object* v___y_1559_, lean_object* v___y_1560_, lean_object* v___y_1561_, lean_object* v___y_1562_, lean_object* v_v_1563_, lean_object* v___y_1564_, lean_object* v___y_1565_){
_start:
{
uint8_t v_aboveExported_boxed_1566_; uint8_t v_globalPrivate_boxed_1567_; uint8_t v___y_10036__boxed_1568_; uint8_t v___y_10037__boxed_1569_; uint8_t v___y_10038__boxed_1570_; uint8_t v___y_10039__boxed_1571_; lean_object* v_res_1572_; 
v_aboveExported_boxed_1566_ = lean_unbox(v_aboveExported_1553_);
v_globalPrivate_boxed_1567_ = lean_unbox(v_globalPrivate_1557_);
v___y_10036__boxed_1568_ = lean_unbox(v___y_1559_);
v___y_10037__boxed_1569_ = lean_unbox(v___y_1560_);
v___y_10038__boxed_1570_ = lean_unbox(v___y_1561_);
v___y_10039__boxed_1571_ = lean_unbox(v___y_1562_);
v_res_1572_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___lam__0(v_aboveExported_boxed_1566_, v___x_1554_, v_setup_1555_, v_contrib_1556_, v_globalPrivate_boxed_1567_, v_toolchain_x3f_1558_, v___y_10036__boxed_1568_, v___y_10037__boxed_1569_, v___y_10038__boxed_1570_, v___y_10039__boxed_1571_, v_v_1563_, v___y_1564_);
lean_dec_ref(v_v_1563_);
return v_res_1572_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0(uint8_t v_aboveExported_1573_, lean_object* v_setup_1574_, lean_object* v_contrib_1575_, uint8_t v_globalPrivate_1576_, lean_object* v_toolchain_x3f_1577_, uint8_t v_needsIRTrans_1578_, uint8_t v_isExported_1579_, uint8_t v_importAll_1580_, uint8_t v_needsData_1581_, lean_object* v_as_1582_, size_t v_sz_1583_, size_t v_i_1584_, lean_object* v_b_1585_, lean_object* v___y_1586_){
_start:
{
lean_object* v_a_1589_; lean_object* v_snd_1590_; uint8_t v___x_1594_; 
v___x_1594_ = lean_usize_dec_lt(v_i_1584_, v_sz_1583_);
if (v___x_1594_ == 0)
{
lean_object* v___x_1595_; lean_object* v___x_1596_; 
lean_dec(v_toolchain_x3f_1577_);
lean_dec_ref(v_contrib_1575_);
lean_dec_ref(v_setup_1574_);
v___x_1595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1595_, 0, v_b_1585_);
lean_ctor_set(v___x_1595_, 1, v___y_1586_);
v___x_1596_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1596_, 0, v___x_1595_);
return v___x_1596_;
}
else
{
lean_object* v___x_1597_; uint8_t v___y_1599_; lean_object* v___y_1600_; lean_object* v___y_1601_; lean_object* v___y_1602_; uint8_t v___y_1603_; uint8_t v___y_1604_; uint8_t v___y_1605_; uint8_t v___y_1606_; lean_object* v___y_1607_; lean_object* v___y_1608_; lean_object* v___y_1609_; lean_object* v___y_1610_; uint8_t v___y_1611_; uint8_t v___y_1612_; lean_object* v___y_1613_; lean_object* v___y_1614_; uint8_t v___y_1615_; uint8_t v___y_1623_; uint8_t v___y_1624_; lean_object* v___y_1625_; lean_object* v___y_1626_; lean_object* v___y_1627_; uint8_t v___y_1628_; uint8_t v___y_1629_; uint8_t v___y_1630_; uint8_t v___y_1631_; lean_object* v___y_1632_; lean_object* v___y_1633_; lean_object* v___y_1634_; lean_object* v___y_1635_; uint8_t v___y_1636_; uint8_t v___y_1637_; uint8_t v___y_1638_; lean_object* v___y_1639_; lean_object* v___y_1640_; uint8_t v___y_1642_; uint8_t v___y_1643_; lean_object* v___y_1644_; lean_object* v___y_1645_; lean_object* v___y_1646_; uint8_t v___y_1647_; uint8_t v___y_1648_; uint8_t v___y_1649_; uint8_t v___y_1650_; lean_object* v___y_1651_; uint8_t v___y_1652_; lean_object* v___y_1653_; lean_object* v___y_1654_; uint8_t v___y_1655_; lean_object* v___y_1656_; uint8_t v___y_1657_; uint8_t v___y_1658_; lean_object* v___y_1659_; lean_object* v___y_1660_; uint8_t v___y_1663_; uint8_t v___y_1664_; lean_object* v___y_1665_; lean_object* v___y_1666_; lean_object* v___y_1667_; uint8_t v___y_1668_; uint8_t v___y_1669_; uint8_t v___y_1670_; uint8_t v___y_1671_; lean_object* v___y_1672_; uint8_t v___y_1673_; lean_object* v___y_1674_; lean_object* v___y_1675_; lean_object* v___y_1676_; uint8_t v___y_1677_; uint8_t v___y_1678_; uint8_t v___y_1679_; lean_object* v___y_1680_; lean_object* v___y_1681_; uint8_t v___y_1682_; uint8_t v___y_1684_; uint8_t v___y_1685_; lean_object* v___y_1686_; lean_object* v___y_1687_; lean_object* v___y_1688_; uint8_t v___y_1689_; uint8_t v___y_1690_; uint8_t v___y_1691_; uint8_t v___y_1692_; uint8_t v___y_1693_; lean_object* v___y_1694_; uint8_t v___y_1695_; lean_object* v___y_1696_; lean_object* v___y_1697_; uint8_t v___y_1698_; lean_object* v___y_1699_; uint8_t v___y_1700_; uint8_t v___y_1701_; lean_object* v___y_1702_; lean_object* v___y_1703_; uint8_t v___y_1704_; uint8_t v___y_1706_; uint8_t v___y_1707_; uint8_t v___y_1708_; lean_object* v___y_1709_; lean_object* v___y_1710_; lean_object* v___y_1711_; uint8_t v___y_1712_; uint8_t v___y_1713_; uint8_t v___y_1714_; uint8_t v___y_1715_; uint8_t v___y_1716_; lean_object* v___y_1717_; uint8_t v___y_1718_; uint8_t v___y_1719_; lean_object* v___y_1720_; lean_object* v___y_1721_; lean_object* v___y_1722_; uint8_t v___y_1723_; uint8_t v___y_1724_; uint8_t v___y_1725_; lean_object* v___y_1726_; lean_object* v___y_1727_; uint8_t v___y_1728_; uint8_t v___y_1730_; uint8_t v___y_1731_; lean_object* v___y_1732_; lean_object* v___y_1733_; lean_object* v___y_1734_; uint8_t v___y_1735_; uint8_t v___y_1736_; uint8_t v___y_1737_; uint8_t v___y_1738_; uint8_t v___y_1739_; lean_object* v___y_1740_; uint8_t v___y_1741_; uint8_t v___y_1742_; lean_object* v___y_1743_; lean_object* v___y_1744_; lean_object* v___y_1745_; uint8_t v___y_1746_; uint8_t v___y_1747_; uint8_t v___y_1748_; lean_object* v___y_1749_; uint8_t v___y_1750_; lean_object* v___y_1751_; uint8_t v___y_1752_; uint8_t v___y_1753_; uint8_t v___y_1755_; lean_object* v___y_1756_; lean_object* v___y_1757_; uint8_t v___y_1758_; lean_object* v___y_1759_; uint8_t v___y_1760_; uint8_t v___y_1761_; lean_object* v___y_1762_; lean_object* v___y_1763_; lean_object* v___y_1764_; uint8_t v___y_1765_; uint8_t v___y_1766_; lean_object* v___y_1767_; uint8_t v_importAll_1768_; uint8_t v_isExported_1769_; uint8_t v_isMeta_1770_; uint8_t v_hasData_1771_; uint8_t v_needsIRTrans_1772_; uint8_t v_irPhases_1773_; uint8_t v_irLoaded_1774_; lean_object* v_loaded_1775_; lean_object* v_arts_1776_; uint8_t v_origin_1777_; uint8_t v___y_1778_; uint8_t v___y_1782_; lean_object* v___y_1783_; lean_object* v___y_1784_; uint8_t v___y_1785_; lean_object* v___y_1786_; lean_object* v___y_1787_; lean_object* v___y_1788_; lean_object* v___y_1789_; uint8_t v___y_1790_; uint8_t v___y_1791_; lean_object* v___y_1792_; uint8_t v___y_1793_; uint8_t v___y_1794_; uint8_t v___y_1825_; lean_object* v___y_1826_; lean_object* v___y_1827_; uint8_t v___y_1828_; lean_object* v___y_1829_; lean_object* v___y_1830_; lean_object* v___y_1831_; lean_object* v___y_1832_; uint8_t v___y_1833_; uint8_t v___y_1834_; lean_object* v___y_1835_; uint8_t v___y_1836_; uint8_t v___y_1837_; uint8_t v___y_1840_; lean_object* v___y_1841_; lean_object* v___y_1842_; uint8_t v___y_1843_; lean_object* v___y_1844_; lean_object* v___y_1845_; lean_object* v___y_1846_; uint8_t v___y_1847_; lean_object* v___y_1848_; uint8_t v___y_1849_; lean_object* v___y_1850_; uint8_t v___y_1851_; uint8_t v___y_1852_; lean_object* v_a_1854_; uint8_t v___y_1856_; uint8_t v___y_1857_; uint8_t v___y_1858_; uint8_t v___y_1859_; lean_object* v___y_1860_; uint8_t v___y_1861_; uint8_t v___y_1862_; uint8_t v___y_1863_; lean_object* v___y_1864_; uint8_t v___y_1973_; uint8_t v___y_1974_; uint8_t v___y_1975_; lean_object* v___y_1976_; uint8_t v___y_1977_; uint8_t v___y_1978_; uint8_t v___y_1979_; uint8_t v___y_1980_; uint8_t v___y_1996_; uint8_t v___y_1997_; lean_object* v___y_1998_; uint8_t v___y_1999_; uint8_t v___y_2000_; uint8_t v___y_2001_; uint8_t v___y_2002_; uint8_t v___y_2007_; lean_object* v___y_2008_; uint8_t v___y_2009_; uint8_t v___y_2010_; uint8_t v___y_2011_; uint8_t v___y_2012_; uint8_t v___y_2015_; uint8_t v___y_2016_; uint8_t v___y_2017_; uint8_t v___y_2018_; uint8_t v___y_2027_; uint8_t v___y_2028_; uint8_t v___y_2029_; uint8_t v___y_2030_; uint8_t v___y_2039_; uint8_t v___y_2040_; uint8_t v___y_2041_; uint8_t v___y_2044_; uint8_t v___y_2045_; uint8_t v___y_2048_; 
v___x_1597_ = lean_box(0);
v_a_1854_ = lean_array_uget_borrowed(v_as_1582_, v_i_1584_);
if (v_needsData_1581_ == 0)
{
v___y_2048_ = v_needsData_1581_;
goto v___jp_2047_;
}
else
{
uint8_t v_isExported_2050_; 
v_isExported_2050_ = lean_ctor_get_uint8(v_a_1854_, sizeof(void*)*1 + 1);
if (v_isExported_2050_ == 0)
{
v___y_2048_ = v_importAll_1580_;
goto v___jp_2047_;
}
else
{
v___y_2048_ = v_isExported_2050_;
goto v___jp_2047_;
}
}
v___jp_1598_:
{
lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; 
v___x_1616_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v___x_1616_, 0, v___y_1613_);
lean_ctor_set(v___x_1616_, 1, v___y_1607_);
lean_ctor_set_uint8(v___x_1616_, sizeof(void*)*2, v___y_1612_);
lean_ctor_set_uint8(v___x_1616_, sizeof(void*)*2 + 1, v___y_1611_);
lean_ctor_set_uint8(v___x_1616_, sizeof(void*)*2 + 2, v___y_1604_);
lean_ctor_set_uint8(v___x_1616_, sizeof(void*)*2 + 3, v___y_1605_);
lean_ctor_set_uint8(v___x_1616_, sizeof(void*)*2 + 4, v___y_1606_);
lean_ctor_set_uint8(v___x_1616_, sizeof(void*)*2 + 5, v___y_1599_);
lean_ctor_set_uint8(v___x_1616_, sizeof(void*)*2 + 6, v___y_1615_);
lean_ctor_set_uint8(v___x_1616_, sizeof(void*)*2 + 7, v___y_1603_);
v___x_1617_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1___redArg(v___y_1601_, v___y_1600_, v___x_1616_);
v___x_1618_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1618_, 0, v___x_1617_);
lean_ctor_set(v___x_1618_, 1, v___y_1609_);
lean_ctor_set(v___x_1618_, 2, v___y_1602_);
lean_ctor_set(v___x_1618_, 3, v___y_1610_);
v___x_1619_ = lean_apply_3(v___y_1608_, v___y_1614_, v___x_1618_, lean_box(0));
if (lean_obj_tag(v___x_1619_) == 0)
{
lean_object* v_a_1620_; lean_object* v_snd_1621_; 
v_a_1620_ = lean_ctor_get(v___x_1619_, 0);
lean_inc(v_a_1620_);
lean_dec_ref_known(v___x_1619_, 1);
v_snd_1621_ = lean_ctor_get(v_a_1620_, 1);
lean_inc(v_snd_1621_);
lean_dec(v_a_1620_);
v_a_1589_ = v___x_1597_;
v_snd_1590_ = v_snd_1621_;
goto v___jp_1588_;
}
else
{
lean_dec(v_toolchain_x3f_1577_);
lean_dec_ref(v_contrib_1575_);
lean_dec_ref(v_setup_1574_);
return v___x_1619_;
}
}
v___jp_1622_:
{
if (v___y_1623_ == 0)
{
v___y_1599_ = v___y_1624_;
v___y_1600_ = v___y_1625_;
v___y_1601_ = v___y_1626_;
v___y_1602_ = v___y_1627_;
v___y_1603_ = v___y_1628_;
v___y_1604_ = v___y_1629_;
v___y_1605_ = v___y_1630_;
v___y_1606_ = v___y_1631_;
v___y_1607_ = v___y_1632_;
v___y_1608_ = v___y_1633_;
v___y_1609_ = v___y_1634_;
v___y_1610_ = v___y_1635_;
v___y_1611_ = v___y_1636_;
v___y_1612_ = v___y_1638_;
v___y_1613_ = v___y_1639_;
v___y_1614_ = v___y_1640_;
v___y_1615_ = v___y_1637_;
goto v___jp_1598_;
}
else
{
v___y_1599_ = v___y_1624_;
v___y_1600_ = v___y_1625_;
v___y_1601_ = v___y_1626_;
v___y_1602_ = v___y_1627_;
v___y_1603_ = v___y_1628_;
v___y_1604_ = v___y_1629_;
v___y_1605_ = v___y_1630_;
v___y_1606_ = v___y_1631_;
v___y_1607_ = v___y_1632_;
v___y_1608_ = v___y_1633_;
v___y_1609_ = v___y_1634_;
v___y_1610_ = v___y_1635_;
v___y_1611_ = v___y_1636_;
v___y_1612_ = v___y_1638_;
v___y_1613_ = v___y_1639_;
v___y_1614_ = v___y_1640_;
v___y_1615_ = v___y_1623_;
goto v___jp_1598_;
}
}
v___jp_1641_:
{
uint8_t v___x_1661_; 
v___x_1661_ = l_Lean_instBEqIRPhases_beq(v___y_1643_, v___y_1652_);
if (v___x_1661_ == 0)
{
lean_dec_ref(v___y_1586_);
v___y_1623_ = v___y_1642_;
v___y_1624_ = v___y_1643_;
v___y_1625_ = v___y_1644_;
v___y_1626_ = v___y_1645_;
v___y_1627_ = v___y_1646_;
v___y_1628_ = v___y_1647_;
v___y_1629_ = v___y_1648_;
v___y_1630_ = v___y_1649_;
v___y_1631_ = v___y_1650_;
v___y_1632_ = v___y_1651_;
v___y_1633_ = v___y_1654_;
v___y_1634_ = v___y_1653_;
v___y_1635_ = v___y_1656_;
v___y_1636_ = v___y_1655_;
v___y_1637_ = v___y_1658_;
v___y_1638_ = v___y_1657_;
v___y_1639_ = v___y_1659_;
v___y_1640_ = v___y_1660_;
goto v___jp_1622_;
}
else
{
lean_dec_ref(v___y_1660_);
lean_dec_ref(v___y_1659_);
lean_dec_ref(v___y_1656_);
lean_dec_ref(v___y_1654_);
lean_dec_ref(v___y_1653_);
lean_dec_ref(v___y_1651_);
lean_dec_ref(v___y_1646_);
lean_dec_ref(v___y_1645_);
lean_dec(v___y_1644_);
v_a_1589_ = v___x_1597_;
v_snd_1590_ = v___y_1586_;
goto v___jp_1588_;
}
}
v___jp_1662_:
{
if (v___y_1682_ == 0)
{
if (v___y_1669_ == 0)
{
v___y_1642_ = v___y_1663_;
v___y_1643_ = v___y_1664_;
v___y_1644_ = v___y_1665_;
v___y_1645_ = v___y_1666_;
v___y_1646_ = v___y_1667_;
v___y_1647_ = v___y_1668_;
v___y_1648_ = v___y_1670_;
v___y_1649_ = v___y_1669_;
v___y_1650_ = v___y_1671_;
v___y_1651_ = v___y_1672_;
v___y_1652_ = v___y_1673_;
v___y_1653_ = v___y_1675_;
v___y_1654_ = v___y_1674_;
v___y_1655_ = v___y_1677_;
v___y_1656_ = v___y_1676_;
v___y_1657_ = v___y_1679_;
v___y_1658_ = v___y_1678_;
v___y_1659_ = v___y_1680_;
v___y_1660_ = v___y_1681_;
goto v___jp_1641_;
}
else
{
lean_dec_ref(v___y_1586_);
v___y_1623_ = v___y_1663_;
v___y_1624_ = v___y_1664_;
v___y_1625_ = v___y_1665_;
v___y_1626_ = v___y_1666_;
v___y_1627_ = v___y_1667_;
v___y_1628_ = v___y_1668_;
v___y_1629_ = v___y_1670_;
v___y_1630_ = v___y_1669_;
v___y_1631_ = v___y_1671_;
v___y_1632_ = v___y_1672_;
v___y_1633_ = v___y_1674_;
v___y_1634_ = v___y_1675_;
v___y_1635_ = v___y_1676_;
v___y_1636_ = v___y_1677_;
v___y_1637_ = v___y_1678_;
v___y_1638_ = v___y_1679_;
v___y_1639_ = v___y_1680_;
v___y_1640_ = v___y_1681_;
goto v___jp_1622_;
}
}
else
{
if (v___y_1669_ == 0)
{
lean_dec_ref(v___y_1586_);
v___y_1623_ = v___y_1663_;
v___y_1624_ = v___y_1664_;
v___y_1625_ = v___y_1665_;
v___y_1626_ = v___y_1666_;
v___y_1627_ = v___y_1667_;
v___y_1628_ = v___y_1668_;
v___y_1629_ = v___y_1670_;
v___y_1630_ = v___y_1669_;
v___y_1631_ = v___y_1671_;
v___y_1632_ = v___y_1672_;
v___y_1633_ = v___y_1674_;
v___y_1634_ = v___y_1675_;
v___y_1635_ = v___y_1676_;
v___y_1636_ = v___y_1677_;
v___y_1637_ = v___y_1678_;
v___y_1638_ = v___y_1679_;
v___y_1639_ = v___y_1680_;
v___y_1640_ = v___y_1681_;
goto v___jp_1622_;
}
else
{
v___y_1642_ = v___y_1663_;
v___y_1643_ = v___y_1664_;
v___y_1644_ = v___y_1665_;
v___y_1645_ = v___y_1666_;
v___y_1646_ = v___y_1667_;
v___y_1647_ = v___y_1668_;
v___y_1648_ = v___y_1670_;
v___y_1649_ = v___y_1669_;
v___y_1650_ = v___y_1671_;
v___y_1651_ = v___y_1672_;
v___y_1652_ = v___y_1673_;
v___y_1653_ = v___y_1675_;
v___y_1654_ = v___y_1674_;
v___y_1655_ = v___y_1677_;
v___y_1656_ = v___y_1676_;
v___y_1657_ = v___y_1679_;
v___y_1658_ = v___y_1678_;
v___y_1659_ = v___y_1680_;
v___y_1660_ = v___y_1681_;
goto v___jp_1641_;
}
}
}
v___jp_1683_:
{
if (v___y_1689_ == 0)
{
if (v___y_1691_ == 0)
{
v___y_1663_ = v___y_1684_;
v___y_1664_ = v___y_1685_;
v___y_1665_ = v___y_1686_;
v___y_1666_ = v___y_1687_;
v___y_1667_ = v___y_1688_;
v___y_1668_ = v___y_1690_;
v___y_1669_ = v___y_1692_;
v___y_1670_ = v___y_1693_;
v___y_1671_ = v___y_1691_;
v___y_1672_ = v___y_1694_;
v___y_1673_ = v___y_1695_;
v___y_1674_ = v___y_1697_;
v___y_1675_ = v___y_1696_;
v___y_1676_ = v___y_1699_;
v___y_1677_ = v___y_1698_;
v___y_1678_ = v___y_1701_;
v___y_1679_ = v___y_1700_;
v___y_1680_ = v___y_1702_;
v___y_1681_ = v___y_1703_;
v___y_1682_ = v___y_1704_;
goto v___jp_1662_;
}
else
{
lean_dec_ref(v___y_1586_);
v___y_1623_ = v___y_1684_;
v___y_1624_ = v___y_1685_;
v___y_1625_ = v___y_1686_;
v___y_1626_ = v___y_1687_;
v___y_1627_ = v___y_1688_;
v___y_1628_ = v___y_1690_;
v___y_1629_ = v___y_1693_;
v___y_1630_ = v___y_1692_;
v___y_1631_ = v___y_1691_;
v___y_1632_ = v___y_1694_;
v___y_1633_ = v___y_1697_;
v___y_1634_ = v___y_1696_;
v___y_1635_ = v___y_1699_;
v___y_1636_ = v___y_1698_;
v___y_1637_ = v___y_1701_;
v___y_1638_ = v___y_1700_;
v___y_1639_ = v___y_1702_;
v___y_1640_ = v___y_1703_;
goto v___jp_1622_;
}
}
else
{
if (v___y_1691_ == 0)
{
lean_dec_ref(v___y_1586_);
v___y_1623_ = v___y_1684_;
v___y_1624_ = v___y_1685_;
v___y_1625_ = v___y_1686_;
v___y_1626_ = v___y_1687_;
v___y_1627_ = v___y_1688_;
v___y_1628_ = v___y_1690_;
v___y_1629_ = v___y_1693_;
v___y_1630_ = v___y_1692_;
v___y_1631_ = v___y_1691_;
v___y_1632_ = v___y_1694_;
v___y_1633_ = v___y_1697_;
v___y_1634_ = v___y_1696_;
v___y_1635_ = v___y_1699_;
v___y_1636_ = v___y_1698_;
v___y_1637_ = v___y_1701_;
v___y_1638_ = v___y_1700_;
v___y_1639_ = v___y_1702_;
v___y_1640_ = v___y_1703_;
goto v___jp_1622_;
}
else
{
v___y_1663_ = v___y_1684_;
v___y_1664_ = v___y_1685_;
v___y_1665_ = v___y_1686_;
v___y_1666_ = v___y_1687_;
v___y_1667_ = v___y_1688_;
v___y_1668_ = v___y_1690_;
v___y_1669_ = v___y_1692_;
v___y_1670_ = v___y_1693_;
v___y_1671_ = v___y_1691_;
v___y_1672_ = v___y_1694_;
v___y_1673_ = v___y_1695_;
v___y_1674_ = v___y_1697_;
v___y_1675_ = v___y_1696_;
v___y_1676_ = v___y_1699_;
v___y_1677_ = v___y_1698_;
v___y_1678_ = v___y_1701_;
v___y_1679_ = v___y_1700_;
v___y_1680_ = v___y_1702_;
v___y_1681_ = v___y_1703_;
v___y_1682_ = v___y_1704_;
goto v___jp_1662_;
}
}
}
v___jp_1705_:
{
if (v___y_1707_ == 0)
{
if (v___y_1719_ == 0)
{
if (v___y_1723_ == 0)
{
v___y_1684_ = v___y_1706_;
v___y_1685_ = v___y_1708_;
v___y_1686_ = v___y_1709_;
v___y_1687_ = v___y_1710_;
v___y_1688_ = v___y_1711_;
v___y_1689_ = v___y_1712_;
v___y_1690_ = v___y_1713_;
v___y_1691_ = v___y_1714_;
v___y_1692_ = v___y_1715_;
v___y_1693_ = v___y_1716_;
v___y_1694_ = v___y_1717_;
v___y_1695_ = v___y_1718_;
v___y_1696_ = v___y_1721_;
v___y_1697_ = v___y_1720_;
v___y_1698_ = v___y_1723_;
v___y_1699_ = v___y_1722_;
v___y_1700_ = v___y_1725_;
v___y_1701_ = v___y_1724_;
v___y_1702_ = v___y_1726_;
v___y_1703_ = v___y_1727_;
v___y_1704_ = v___y_1728_;
goto v___jp_1683_;
}
else
{
lean_dec_ref(v___y_1586_);
v___y_1623_ = v___y_1706_;
v___y_1624_ = v___y_1708_;
v___y_1625_ = v___y_1709_;
v___y_1626_ = v___y_1710_;
v___y_1627_ = v___y_1711_;
v___y_1628_ = v___y_1713_;
v___y_1629_ = v___y_1716_;
v___y_1630_ = v___y_1715_;
v___y_1631_ = v___y_1714_;
v___y_1632_ = v___y_1717_;
v___y_1633_ = v___y_1720_;
v___y_1634_ = v___y_1721_;
v___y_1635_ = v___y_1722_;
v___y_1636_ = v___y_1723_;
v___y_1637_ = v___y_1724_;
v___y_1638_ = v___y_1725_;
v___y_1639_ = v___y_1726_;
v___y_1640_ = v___y_1727_;
goto v___jp_1622_;
}
}
else
{
if (v___y_1723_ == 0)
{
lean_dec_ref(v___y_1586_);
v___y_1623_ = v___y_1706_;
v___y_1624_ = v___y_1708_;
v___y_1625_ = v___y_1709_;
v___y_1626_ = v___y_1710_;
v___y_1627_ = v___y_1711_;
v___y_1628_ = v___y_1713_;
v___y_1629_ = v___y_1716_;
v___y_1630_ = v___y_1715_;
v___y_1631_ = v___y_1714_;
v___y_1632_ = v___y_1717_;
v___y_1633_ = v___y_1720_;
v___y_1634_ = v___y_1721_;
v___y_1635_ = v___y_1722_;
v___y_1636_ = v___y_1723_;
v___y_1637_ = v___y_1724_;
v___y_1638_ = v___y_1725_;
v___y_1639_ = v___y_1726_;
v___y_1640_ = v___y_1727_;
goto v___jp_1622_;
}
else
{
v___y_1684_ = v___y_1706_;
v___y_1685_ = v___y_1708_;
v___y_1686_ = v___y_1709_;
v___y_1687_ = v___y_1710_;
v___y_1688_ = v___y_1711_;
v___y_1689_ = v___y_1712_;
v___y_1690_ = v___y_1713_;
v___y_1691_ = v___y_1714_;
v___y_1692_ = v___y_1715_;
v___y_1693_ = v___y_1716_;
v___y_1694_ = v___y_1717_;
v___y_1695_ = v___y_1718_;
v___y_1696_ = v___y_1721_;
v___y_1697_ = v___y_1720_;
v___y_1698_ = v___y_1723_;
v___y_1699_ = v___y_1722_;
v___y_1700_ = v___y_1725_;
v___y_1701_ = v___y_1724_;
v___y_1702_ = v___y_1726_;
v___y_1703_ = v___y_1727_;
v___y_1704_ = v___y_1728_;
goto v___jp_1683_;
}
}
}
else
{
lean_dec_ref(v___y_1586_);
v___y_1623_ = v___y_1706_;
v___y_1624_ = v___y_1708_;
v___y_1625_ = v___y_1709_;
v___y_1626_ = v___y_1710_;
v___y_1627_ = v___y_1711_;
v___y_1628_ = v___y_1713_;
v___y_1629_ = v___y_1716_;
v___y_1630_ = v___y_1715_;
v___y_1631_ = v___y_1714_;
v___y_1632_ = v___y_1717_;
v___y_1633_ = v___y_1720_;
v___y_1634_ = v___y_1721_;
v___y_1635_ = v___y_1722_;
v___y_1636_ = v___y_1723_;
v___y_1637_ = v___y_1724_;
v___y_1638_ = v___y_1725_;
v___y_1639_ = v___y_1726_;
v___y_1640_ = v___y_1727_;
goto v___jp_1622_;
}
}
v___jp_1729_:
{
if (v___y_1750_ == 0)
{
if (v___y_1747_ == 0)
{
v___y_1706_ = v___y_1730_;
v___y_1707_ = v___y_1731_;
v___y_1708_ = v___y_1753_;
v___y_1709_ = v___y_1732_;
v___y_1710_ = v___y_1733_;
v___y_1711_ = v___y_1734_;
v___y_1712_ = v___y_1735_;
v___y_1713_ = v___y_1736_;
v___y_1714_ = v___y_1739_;
v___y_1715_ = v___y_1738_;
v___y_1716_ = v___y_1737_;
v___y_1717_ = v___y_1740_;
v___y_1718_ = v___y_1741_;
v___y_1719_ = v___y_1742_;
v___y_1720_ = v___y_1743_;
v___y_1721_ = v___y_1744_;
v___y_1722_ = v___y_1745_;
v___y_1723_ = v___y_1746_;
v___y_1724_ = v___y_1748_;
v___y_1725_ = v___y_1747_;
v___y_1726_ = v___y_1749_;
v___y_1727_ = v___y_1751_;
v___y_1728_ = v___y_1752_;
goto v___jp_1705_;
}
else
{
lean_dec_ref(v___y_1586_);
v___y_1623_ = v___y_1730_;
v___y_1624_ = v___y_1753_;
v___y_1625_ = v___y_1732_;
v___y_1626_ = v___y_1733_;
v___y_1627_ = v___y_1734_;
v___y_1628_ = v___y_1736_;
v___y_1629_ = v___y_1737_;
v___y_1630_ = v___y_1738_;
v___y_1631_ = v___y_1739_;
v___y_1632_ = v___y_1740_;
v___y_1633_ = v___y_1743_;
v___y_1634_ = v___y_1744_;
v___y_1635_ = v___y_1745_;
v___y_1636_ = v___y_1746_;
v___y_1637_ = v___y_1748_;
v___y_1638_ = v___y_1747_;
v___y_1639_ = v___y_1749_;
v___y_1640_ = v___y_1751_;
goto v___jp_1622_;
}
}
else
{
if (v___y_1747_ == 0)
{
lean_dec_ref(v___y_1586_);
v___y_1623_ = v___y_1730_;
v___y_1624_ = v___y_1753_;
v___y_1625_ = v___y_1732_;
v___y_1626_ = v___y_1733_;
v___y_1627_ = v___y_1734_;
v___y_1628_ = v___y_1736_;
v___y_1629_ = v___y_1737_;
v___y_1630_ = v___y_1738_;
v___y_1631_ = v___y_1739_;
v___y_1632_ = v___y_1740_;
v___y_1633_ = v___y_1743_;
v___y_1634_ = v___y_1744_;
v___y_1635_ = v___y_1745_;
v___y_1636_ = v___y_1746_;
v___y_1637_ = v___y_1748_;
v___y_1638_ = v___y_1747_;
v___y_1639_ = v___y_1749_;
v___y_1640_ = v___y_1751_;
goto v___jp_1622_;
}
else
{
v___y_1706_ = v___y_1730_;
v___y_1707_ = v___y_1731_;
v___y_1708_ = v___y_1753_;
v___y_1709_ = v___y_1732_;
v___y_1710_ = v___y_1733_;
v___y_1711_ = v___y_1734_;
v___y_1712_ = v___y_1735_;
v___y_1713_ = v___y_1736_;
v___y_1714_ = v___y_1739_;
v___y_1715_ = v___y_1738_;
v___y_1716_ = v___y_1737_;
v___y_1717_ = v___y_1740_;
v___y_1718_ = v___y_1741_;
v___y_1719_ = v___y_1742_;
v___y_1720_ = v___y_1743_;
v___y_1721_ = v___y_1744_;
v___y_1722_ = v___y_1745_;
v___y_1723_ = v___y_1746_;
v___y_1724_ = v___y_1748_;
v___y_1725_ = v___y_1747_;
v___y_1726_ = v___y_1749_;
v___y_1727_ = v___y_1751_;
v___y_1728_ = v___y_1752_;
goto v___jp_1705_;
}
}
}
v___jp_1754_:
{
uint8_t v___x_1779_; 
v___x_1779_ = l_Lean_instBEqIRPhases_beq(v___y_1758_, v_irPhases_1773_);
if (v___x_1779_ == 0)
{
uint8_t v___x_1780_; 
v___x_1780_ = 2;
v___y_1730_ = v_irLoaded_1774_;
v___y_1731_ = v___y_1755_;
v___y_1732_ = v___y_1756_;
v___y_1733_ = v___y_1757_;
v___y_1734_ = v___y_1759_;
v___y_1735_ = v_needsIRTrans_1772_;
v___y_1736_ = v_origin_1777_;
v___y_1737_ = v_isMeta_1770_;
v___y_1738_ = v___y_1760_;
v___y_1739_ = v___y_1761_;
v___y_1740_ = v_arts_1776_;
v___y_1741_ = v_irPhases_1773_;
v___y_1742_ = v_isExported_1769_;
v___y_1743_ = v___y_1762_;
v___y_1744_ = v___y_1763_;
v___y_1745_ = v___y_1764_;
v___y_1746_ = v___y_1765_;
v___y_1747_ = v___y_1766_;
v___y_1748_ = v___y_1778_;
v___y_1749_ = v_loaded_1775_;
v___y_1750_ = v_importAll_1768_;
v___y_1751_ = v___y_1767_;
v___y_1752_ = v_hasData_1771_;
v___y_1753_ = v___x_1780_;
goto v___jp_1729_;
}
else
{
v___y_1730_ = v_irLoaded_1774_;
v___y_1731_ = v___y_1755_;
v___y_1732_ = v___y_1756_;
v___y_1733_ = v___y_1757_;
v___y_1734_ = v___y_1759_;
v___y_1735_ = v_needsIRTrans_1772_;
v___y_1736_ = v_origin_1777_;
v___y_1737_ = v_isMeta_1770_;
v___y_1738_ = v___y_1760_;
v___y_1739_ = v___y_1761_;
v___y_1740_ = v_arts_1776_;
v___y_1741_ = v_irPhases_1773_;
v___y_1742_ = v_isExported_1769_;
v___y_1743_ = v___y_1762_;
v___y_1744_ = v___y_1763_;
v___y_1745_ = v___y_1764_;
v___y_1746_ = v___y_1765_;
v___y_1747_ = v___y_1766_;
v___y_1748_ = v___y_1778_;
v___y_1749_ = v_loaded_1775_;
v___y_1750_ = v_importAll_1768_;
v___y_1751_ = v___y_1767_;
v___y_1752_ = v_hasData_1771_;
v___y_1753_ = v___y_1758_;
goto v___jp_1729_;
}
}
v___jp_1781_:
{
if (v___y_1793_ == 0)
{
uint8_t v_needsIRTrans_1795_; 
v_needsIRTrans_1795_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 4);
if (v_needsIRTrans_1795_ == 0)
{
uint8_t v_importAll_1796_; uint8_t v_isExported_1797_; uint8_t v_isMeta_1798_; uint8_t v_hasData_1799_; uint8_t v_irPhases_1800_; uint8_t v_irLoaded_1801_; lean_object* v_loaded_1802_; lean_object* v_arts_1803_; uint8_t v_origin_1804_; 
v_importAll_1796_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2);
v_isExported_1797_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 1);
v_isMeta_1798_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 2);
v_hasData_1799_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 3);
v_irPhases_1800_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 5);
v_irLoaded_1801_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 6);
v_loaded_1802_ = lean_ctor_get(v___y_1792_, 0);
lean_inc_ref(v_loaded_1802_);
v_arts_1803_ = lean_ctor_get(v___y_1792_, 1);
lean_inc_ref(v_arts_1803_);
v_origin_1804_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 7);
v___y_1755_ = v___y_1782_;
v___y_1756_ = v___y_1783_;
v___y_1757_ = v___y_1784_;
v___y_1758_ = v___y_1785_;
v___y_1759_ = v___y_1786_;
v___y_1760_ = v___y_1794_;
v___y_1761_ = v_needsIRTrans_1795_;
v___y_1762_ = v___y_1787_;
v___y_1763_ = v___y_1788_;
v___y_1764_ = v___y_1789_;
v___y_1765_ = v___y_1790_;
v___y_1766_ = v___y_1791_;
v___y_1767_ = v___y_1792_;
v_importAll_1768_ = v_importAll_1796_;
v_isExported_1769_ = v_isExported_1797_;
v_isMeta_1770_ = v_isMeta_1798_;
v_hasData_1771_ = v_hasData_1799_;
v_needsIRTrans_1772_ = v_needsIRTrans_1795_;
v_irPhases_1773_ = v_irPhases_1800_;
v_irLoaded_1774_ = v_irLoaded_1801_;
v_loaded_1775_ = v_loaded_1802_;
v_arts_1776_ = v_arts_1803_;
v_origin_1777_ = v_origin_1804_;
v___y_1778_ = v___y_1791_;
goto v___jp_1754_;
}
else
{
uint8_t v_importAll_1805_; uint8_t v_isExported_1806_; uint8_t v_isMeta_1807_; uint8_t v_hasData_1808_; uint8_t v_irPhases_1809_; uint8_t v_irLoaded_1810_; lean_object* v_loaded_1811_; lean_object* v_arts_1812_; uint8_t v_origin_1813_; 
v_importAll_1805_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2);
v_isExported_1806_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 1);
v_isMeta_1807_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 2);
v_hasData_1808_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 3);
v_irPhases_1809_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 5);
v_irLoaded_1810_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 6);
v_loaded_1811_ = lean_ctor_get(v___y_1792_, 0);
lean_inc_ref(v_loaded_1811_);
v_arts_1812_ = lean_ctor_get(v___y_1792_, 1);
lean_inc_ref(v_arts_1812_);
v_origin_1813_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 7);
v___y_1755_ = v___y_1782_;
v___y_1756_ = v___y_1783_;
v___y_1757_ = v___y_1784_;
v___y_1758_ = v___y_1785_;
v___y_1759_ = v___y_1786_;
v___y_1760_ = v___y_1794_;
v___y_1761_ = v_needsIRTrans_1795_;
v___y_1762_ = v___y_1787_;
v___y_1763_ = v___y_1788_;
v___y_1764_ = v___y_1789_;
v___y_1765_ = v___y_1790_;
v___y_1766_ = v___y_1791_;
v___y_1767_ = v___y_1792_;
v_importAll_1768_ = v_importAll_1805_;
v_isExported_1769_ = v_isExported_1806_;
v_isMeta_1770_ = v_isMeta_1807_;
v_hasData_1771_ = v_hasData_1808_;
v_needsIRTrans_1772_ = v_needsIRTrans_1795_;
v_irPhases_1773_ = v_irPhases_1809_;
v_irLoaded_1774_ = v_irLoaded_1810_;
v_loaded_1775_ = v_loaded_1811_;
v_arts_1776_ = v_arts_1812_;
v_origin_1777_ = v_origin_1813_;
v___y_1778_ = v_needsIRTrans_1795_;
goto v___jp_1754_;
}
}
else
{
uint8_t v_importAll_1814_; uint8_t v_isExported_1815_; uint8_t v_isMeta_1816_; uint8_t v_hasData_1817_; uint8_t v_needsIRTrans_1818_; uint8_t v_irPhases_1819_; uint8_t v_irLoaded_1820_; lean_object* v_loaded_1821_; lean_object* v_arts_1822_; uint8_t v_origin_1823_; 
v_importAll_1814_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2);
v_isExported_1815_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 1);
v_isMeta_1816_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 2);
v_hasData_1817_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 3);
v_needsIRTrans_1818_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 4);
v_irPhases_1819_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 5);
v_irLoaded_1820_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 6);
v_loaded_1821_ = lean_ctor_get(v___y_1792_, 0);
lean_inc_ref(v_loaded_1821_);
v_arts_1822_ = lean_ctor_get(v___y_1792_, 1);
lean_inc_ref(v_arts_1822_);
v_origin_1823_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*2 + 7);
v___y_1755_ = v___y_1782_;
v___y_1756_ = v___y_1783_;
v___y_1757_ = v___y_1784_;
v___y_1758_ = v___y_1785_;
v___y_1759_ = v___y_1786_;
v___y_1760_ = v___y_1794_;
v___y_1761_ = v___y_1793_;
v___y_1762_ = v___y_1787_;
v___y_1763_ = v___y_1788_;
v___y_1764_ = v___y_1789_;
v___y_1765_ = v___y_1790_;
v___y_1766_ = v___y_1791_;
v___y_1767_ = v___y_1792_;
v_importAll_1768_ = v_importAll_1814_;
v_isExported_1769_ = v_isExported_1815_;
v_isMeta_1770_ = v_isMeta_1816_;
v_hasData_1771_ = v_hasData_1817_;
v_needsIRTrans_1772_ = v_needsIRTrans_1818_;
v_irPhases_1773_ = v_irPhases_1819_;
v_irLoaded_1774_ = v_irLoaded_1820_;
v_loaded_1775_ = v_loaded_1821_;
v_arts_1776_ = v_arts_1822_;
v_origin_1777_ = v_origin_1823_;
v___y_1778_ = v___y_1793_;
goto v___jp_1754_;
}
}
v___jp_1824_:
{
if (v___y_1834_ == 0)
{
uint8_t v_hasData_1838_; 
v_hasData_1838_ = lean_ctor_get_uint8(v___y_1835_, sizeof(void*)*2 + 3);
v___y_1782_ = v___y_1825_;
v___y_1783_ = v___y_1826_;
v___y_1784_ = v___y_1827_;
v___y_1785_ = v___y_1828_;
v___y_1786_ = v___y_1829_;
v___y_1787_ = v___y_1831_;
v___y_1788_ = v___y_1830_;
v___y_1789_ = v___y_1832_;
v___y_1790_ = v___y_1837_;
v___y_1791_ = v___y_1833_;
v___y_1792_ = v___y_1835_;
v___y_1793_ = v___y_1836_;
v___y_1794_ = v_hasData_1838_;
goto v___jp_1781_;
}
else
{
v___y_1782_ = v___y_1825_;
v___y_1783_ = v___y_1826_;
v___y_1784_ = v___y_1827_;
v___y_1785_ = v___y_1828_;
v___y_1786_ = v___y_1829_;
v___y_1787_ = v___y_1831_;
v___y_1788_ = v___y_1830_;
v___y_1789_ = v___y_1832_;
v___y_1790_ = v___y_1837_;
v___y_1791_ = v___y_1833_;
v___y_1792_ = v___y_1835_;
v___y_1793_ = v___y_1836_;
v___y_1794_ = v___y_1834_;
goto v___jp_1781_;
}
}
v___jp_1839_:
{
if (v___y_1847_ == 0)
{
uint8_t v_isExported_1853_; 
v_isExported_1853_ = lean_ctor_get_uint8(v___y_1850_, sizeof(void*)*2 + 1);
v___y_1825_ = v___y_1840_;
v___y_1826_ = v___y_1841_;
v___y_1827_ = v___y_1842_;
v___y_1828_ = v___y_1843_;
v___y_1829_ = v___y_1844_;
v___y_1830_ = v___y_1846_;
v___y_1831_ = v___y_1845_;
v___y_1832_ = v___y_1848_;
v___y_1833_ = v___y_1852_;
v___y_1834_ = v___y_1849_;
v___y_1835_ = v___y_1850_;
v___y_1836_ = v___y_1851_;
v___y_1837_ = v_isExported_1853_;
goto v___jp_1824_;
}
else
{
v___y_1825_ = v___y_1840_;
v___y_1826_ = v___y_1841_;
v___y_1827_ = v___y_1842_;
v___y_1828_ = v___y_1843_;
v___y_1829_ = v___y_1844_;
v___y_1830_ = v___y_1846_;
v___y_1831_ = v___y_1845_;
v___y_1832_ = v___y_1848_;
v___y_1833_ = v___y_1852_;
v___y_1834_ = v___y_1849_;
v___y_1835_ = v___y_1850_;
v___y_1836_ = v___y_1851_;
v___y_1837_ = v___y_1847_;
goto v___jp_1824_;
}
}
v___jp_1855_:
{
lean_object* v_importArts_1865_; lean_object* v_module_1866_; uint8_t v_isMeta_1867_; lean_object* v___x_1868_; 
v_importArts_1865_ = lean_ctor_get(v_setup_1574_, 3);
v_module_1866_ = lean_ctor_get(v_a_1854_, 0);
v_isMeta_1867_ = lean_ctor_get_uint8(v_a_1854_, sizeof(void*)*1 + 2);
v___x_1868_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_importArts_1865_, v_module_1866_);
if (lean_obj_tag(v___x_1868_) == 1)
{
lean_object* v_val_1869_; lean_object* v___x_1871_; uint8_t v_isShared_1872_; uint8_t v_isSharedCheck_1919_; 
v_val_1869_ = lean_ctor_get(v___x_1868_, 0);
v_isSharedCheck_1919_ = !lean_is_exclusive(v___x_1868_);
if (v_isSharedCheck_1919_ == 0)
{
v___x_1871_ = v___x_1868_;
v_isShared_1872_ = v_isSharedCheck_1919_;
goto v_resetjp_1870_;
}
else
{
lean_inc(v_val_1869_);
lean_dec(v___x_1868_);
v___x_1871_ = lean_box(0);
v_isShared_1872_ = v_isSharedCheck_1919_;
goto v_resetjp_1870_;
}
v_resetjp_1870_:
{
lean_object* v_origin_x3f_1873_; 
v_origin_x3f_1873_ = lean_ctor_get(v_val_1869_, 2);
if (lean_obj_tag(v_origin_x3f_1873_) == 1)
{
lean_object* v_val_1874_; lean_object* v___x_1875_; 
lean_del_object(v___x_1871_);
v_val_1874_ = lean_ctor_get(v_origin_x3f_1873_, 0);
lean_inc(v_val_1874_);
lean_inc_ref(v_contrib_1575_);
lean_inc(v_module_1866_);
v___x_1875_ = lean_apply_2(v_contrib_1575_, v_module_1866_, lean_box(0));
if (lean_obj_tag(v___x_1875_) == 0)
{
lean_object* v_a_1876_; lean_object* v___x_1877_; uint8_t v___x_1878_; lean_object* v___x_1879_; 
v_a_1876_ = lean_ctor_get(v___x_1875_, 0);
lean_inc(v_a_1876_);
lean_dec_ref_known(v___x_1875_, 1);
v___x_1877_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v___x_1877_, 0, v_a_1876_);
lean_ctor_set(v___x_1877_, 1, v_val_1869_);
lean_ctor_set_uint8(v___x_1877_, sizeof(void*)*2, v___y_1859_);
lean_ctor_set_uint8(v___x_1877_, sizeof(void*)*2 + 1, v___y_1861_);
lean_ctor_set_uint8(v___x_1877_, sizeof(void*)*2 + 2, v_isMeta_1867_);
lean_ctor_set_uint8(v___x_1877_, sizeof(void*)*2 + 3, v___y_1862_);
lean_ctor_set_uint8(v___x_1877_, sizeof(void*)*2 + 4, v___y_1863_);
lean_ctor_set_uint8(v___x_1877_, sizeof(void*)*2 + 5, v___y_1857_);
lean_ctor_set_uint8(v___x_1877_, sizeof(void*)*2 + 6, v___y_1858_);
v___x_1878_ = lean_unbox(v_val_1874_);
lean_dec(v_val_1874_);
lean_ctor_set_uint8(v___x_1877_, sizeof(void*)*2 + 7, v___x_1878_);
lean_inc_ref(v___x_1877_);
v___x_1879_ = lean_apply_3(v___y_1860_, v___x_1877_, v___y_1864_, lean_box(0));
if (lean_obj_tag(v___x_1879_) == 0)
{
lean_object* v_a_1880_; lean_object* v___x_1882_; uint8_t v_isShared_1883_; uint8_t v_isSharedCheck_1901_; 
v_a_1880_ = lean_ctor_get(v___x_1879_, 0);
v_isSharedCheck_1901_ = !lean_is_exclusive(v___x_1879_);
if (v_isSharedCheck_1901_ == 0)
{
v___x_1882_ = v___x_1879_;
v_isShared_1883_ = v_isSharedCheck_1901_;
goto v_resetjp_1881_;
}
else
{
lean_inc(v_a_1880_);
lean_dec(v___x_1879_);
v___x_1882_ = lean_box(0);
v_isShared_1883_ = v_isSharedCheck_1901_;
goto v_resetjp_1881_;
}
v_resetjp_1881_:
{
lean_object* v_snd_1884_; lean_object* v_visits_1885_; lean_object* v_order_1886_; lean_object* v_table_1887_; lean_object* v_taken_1888_; lean_object* v___x_1890_; uint8_t v_isShared_1891_; uint8_t v_isSharedCheck_1900_; 
v_snd_1884_ = lean_ctor_get(v_a_1880_, 1);
lean_inc(v_snd_1884_);
lean_dec(v_a_1880_);
v_visits_1885_ = lean_ctor_get(v_snd_1884_, 0);
v_order_1886_ = lean_ctor_get(v_snd_1884_, 1);
v_table_1887_ = lean_ctor_get(v_snd_1884_, 2);
v_taken_1888_ = lean_ctor_get(v_snd_1884_, 3);
v_isSharedCheck_1900_ = !lean_is_exclusive(v_snd_1884_);
if (v_isSharedCheck_1900_ == 0)
{
v___x_1890_ = v_snd_1884_;
v_isShared_1891_ = v_isSharedCheck_1900_;
goto v_resetjp_1889_;
}
else
{
lean_inc(v_taken_1888_);
lean_inc(v_table_1887_);
lean_inc(v_order_1886_);
lean_inc(v_visits_1885_);
lean_dec(v_snd_1884_);
v___x_1890_ = lean_box(0);
v_isShared_1891_ = v_isSharedCheck_1900_;
goto v_resetjp_1889_;
}
v_resetjp_1889_:
{
lean_object* v___x_1892_; lean_object* v___x_1894_; 
lean_inc_n(v_module_1866_, 2);
v___x_1892_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1___redArg(v_visits_1885_, v_module_1866_, v___x_1877_);
if (v_isShared_1883_ == 0)
{
lean_ctor_set(v___x_1882_, 0, v_module_1866_);
v___x_1894_ = v___x_1882_;
goto v_reusejp_1893_;
}
else
{
lean_object* v_reuseFailAlloc_1899_; 
v_reuseFailAlloc_1899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1899_, 0, v_module_1866_);
v___x_1894_ = v_reuseFailAlloc_1899_;
goto v_reusejp_1893_;
}
v_reusejp_1893_:
{
lean_object* v___x_1895_; lean_object* v___x_1897_; 
v___x_1895_ = lean_array_push(v_order_1886_, v___x_1894_);
if (v_isShared_1891_ == 0)
{
lean_ctor_set(v___x_1890_, 1, v___x_1895_);
lean_ctor_set(v___x_1890_, 0, v___x_1892_);
v___x_1897_ = v___x_1890_;
goto v_reusejp_1896_;
}
else
{
lean_object* v_reuseFailAlloc_1898_; 
v_reuseFailAlloc_1898_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1898_, 0, v___x_1892_);
lean_ctor_set(v_reuseFailAlloc_1898_, 1, v___x_1895_);
lean_ctor_set(v_reuseFailAlloc_1898_, 2, v_table_1887_);
lean_ctor_set(v_reuseFailAlloc_1898_, 3, v_taken_1888_);
v___x_1897_ = v_reuseFailAlloc_1898_;
goto v_reusejp_1896_;
}
v_reusejp_1896_:
{
v_a_1589_ = v___x_1597_;
v_snd_1590_ = v___x_1897_;
goto v___jp_1588_;
}
}
}
}
}
else
{
lean_dec_ref_known(v___x_1877_, 2);
lean_dec(v_toolchain_x3f_1577_);
lean_dec_ref(v_contrib_1575_);
lean_dec_ref(v_setup_1574_);
return v___x_1879_;
}
}
else
{
lean_object* v_a_1902_; lean_object* v___x_1904_; uint8_t v_isShared_1905_; uint8_t v_isSharedCheck_1909_; 
lean_dec(v_val_1874_);
lean_dec(v_val_1869_);
lean_dec_ref(v___y_1864_);
lean_dec_ref(v___y_1860_);
lean_dec(v_toolchain_x3f_1577_);
lean_dec_ref(v_contrib_1575_);
lean_dec_ref(v_setup_1574_);
v_a_1902_ = lean_ctor_get(v___x_1875_, 0);
v_isSharedCheck_1909_ = !lean_is_exclusive(v___x_1875_);
if (v_isSharedCheck_1909_ == 0)
{
v___x_1904_ = v___x_1875_;
v_isShared_1905_ = v_isSharedCheck_1909_;
goto v_resetjp_1903_;
}
else
{
lean_inc(v_a_1902_);
lean_dec(v___x_1875_);
v___x_1904_ = lean_box(0);
v_isShared_1905_ = v_isSharedCheck_1909_;
goto v_resetjp_1903_;
}
v_resetjp_1903_:
{
lean_object* v___x_1907_; 
if (v_isShared_1905_ == 0)
{
v___x_1907_ = v___x_1904_;
goto v_reusejp_1906_;
}
else
{
lean_object* v_reuseFailAlloc_1908_; 
v_reuseFailAlloc_1908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1908_, 0, v_a_1902_);
v___x_1907_ = v_reuseFailAlloc_1908_;
goto v_reusejp_1906_;
}
v_reusejp_1906_:
{
return v___x_1907_;
}
}
}
}
else
{
lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1917_; 
lean_dec(v_val_1869_);
lean_dec_ref(v___y_1864_);
lean_dec_ref(v___y_1860_);
lean_dec(v_toolchain_x3f_1577_);
lean_dec_ref(v_contrib_1575_);
lean_dec_ref(v_setup_1574_);
v___x_1910_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__0));
lean_inc(v_module_1866_);
v___x_1911_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1866_, v___x_1594_);
v___x_1912_ = lean_string_append(v___x_1910_, v___x_1911_);
lean_dec_ref(v___x_1911_);
v___x_1913_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__1));
v___x_1914_ = lean_string_append(v___x_1912_, v___x_1913_);
v___x_1915_ = lean_mk_io_user_error(v___x_1914_);
if (v_isShared_1872_ == 0)
{
lean_ctor_set(v___x_1871_, 0, v___x_1915_);
v___x_1917_ = v___x_1871_;
goto v_reusejp_1916_;
}
else
{
lean_object* v_reuseFailAlloc_1918_; 
v_reuseFailAlloc_1918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1918_, 0, v___x_1915_);
v___x_1917_ = v_reuseFailAlloc_1918_;
goto v_reusejp_1916_;
}
v_reusejp_1916_:
{
return v___x_1917_;
}
}
}
}
else
{
lean_dec(v___x_1868_);
lean_dec_ref(v___y_1860_);
if (lean_obj_tag(v_toolchain_x3f_1577_) == 1)
{
lean_object* v_val_1920_; lean_object* v_extend_1921_; lean_object* v___x_1922_; 
v_val_1920_ = lean_ctor_get(v_toolchain_x3f_1577_, 0);
v_extend_1921_ = lean_ctor_get(v_val_1920_, 1);
lean_inc_ref(v_extend_1921_);
lean_inc(v_module_1866_);
v___x_1922_ = lean_apply_2(v_extend_1921_, v_module_1866_, lean_box(0));
if (lean_obj_tag(v___x_1922_) == 0)
{
lean_object* v_a_1923_; lean_object* v___x_1925_; uint8_t v_isShared_1926_; uint8_t v_isSharedCheck_1956_; 
v_a_1923_ = lean_ctor_get(v___x_1922_, 0);
v_isSharedCheck_1956_ = !lean_is_exclusive(v___x_1922_);
if (v_isSharedCheck_1956_ == 0)
{
v___x_1925_ = v___x_1922_;
v_isShared_1926_ = v_isSharedCheck_1956_;
goto v_resetjp_1924_;
}
else
{
lean_inc(v_a_1923_);
lean_dec(v___x_1922_);
v___x_1925_ = lean_box(0);
v_isShared_1926_ = v_isSharedCheck_1956_;
goto v_resetjp_1924_;
}
v_resetjp_1924_:
{
lean_object* v_places_1927_; lean_object* v_nodes_1928_; lean_object* v___x_1929_; 
v_places_1927_ = lean_ctor_get(v_a_1923_, 1);
v_nodes_1928_ = lean_ctor_get(v_a_1923_, 2);
v___x_1929_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_places_1927_, v_module_1866_);
if (lean_obj_tag(v___x_1929_) == 1)
{
lean_object* v_val_1930_; lean_object* v_visits_1931_; lean_object* v_order_1932_; lean_object* v_taken_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_1947_; 
lean_del_object(v___x_1925_);
v_val_1930_ = lean_ctor_get(v___x_1929_, 0);
lean_inc(v_val_1930_);
lean_dec_ref_known(v___x_1929_, 1);
v_visits_1931_ = lean_ctor_get(v___y_1864_, 0);
v_order_1932_ = lean_ctor_get(v___y_1864_, 1);
v_taken_1933_ = lean_ctor_get(v___y_1864_, 3);
v_isSharedCheck_1947_ = !lean_is_exclusive(v___y_1864_);
if (v_isSharedCheck_1947_ == 0)
{
lean_object* v_unused_1948_; 
v_unused_1948_ = lean_ctor_get(v___y_1864_, 2);
lean_dec(v_unused_1948_);
v___x_1935_ = v___y_1864_;
v_isShared_1936_ = v_isSharedCheck_1947_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_taken_1933_);
lean_inc(v_order_1932_);
lean_inc(v_visits_1931_);
lean_dec(v___y_1864_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_1947_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
lean_object* v___x_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1944_; 
v___x_1937_ = lean_array_get_size(v_nodes_1928_);
v___x_1938_ = lean_array_get_size(v_taken_1933_);
v___x_1939_ = lean_nat_sub(v___x_1937_, v___x_1938_);
v___x_1940_ = lean_box(v___y_1856_);
v___x_1941_ = lean_mk_array(v___x_1939_, v___x_1940_);
v___x_1942_ = l_Array_append___redArg(v_taken_1933_, v___x_1941_);
lean_dec_ref(v___x_1941_);
lean_inc(v_a_1923_);
if (v_isShared_1936_ == 0)
{
lean_ctor_set(v___x_1935_, 3, v___x_1942_);
lean_ctor_set(v___x_1935_, 2, v_a_1923_);
v___x_1944_ = v___x_1935_;
goto v_reusejp_1943_;
}
else
{
lean_object* v_reuseFailAlloc_1946_; 
v_reuseFailAlloc_1946_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1946_, 0, v_visits_1931_);
lean_ctor_set(v_reuseFailAlloc_1946_, 1, v_order_1932_);
lean_ctor_set(v_reuseFailAlloc_1946_, 2, v_a_1923_);
lean_ctor_set(v_reuseFailAlloc_1946_, 3, v___x_1942_);
v___x_1944_ = v_reuseFailAlloc_1946_;
goto v_reusejp_1943_;
}
v_reusejp_1943_:
{
lean_object* v___x_1945_; 
v___x_1945_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take(v_a_1923_, v_val_1930_, v_isMeta_1867_, v___x_1944_);
lean_dec(v_val_1930_);
lean_dec(v_a_1923_);
v_a_1589_ = v___x_1597_;
v_snd_1590_ = v___x_1945_;
goto v___jp_1588_;
}
}
}
else
{
lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1954_; 
lean_dec(v___x_1929_);
lean_dec(v_a_1923_);
lean_dec_ref_known(v_toolchain_x3f_1577_, 1);
lean_dec_ref(v___y_1864_);
lean_dec_ref(v_contrib_1575_);
lean_dec_ref(v_setup_1574_);
v___x_1949_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__2));
lean_inc(v_module_1866_);
v___x_1950_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1866_, v___x_1594_);
v___x_1951_ = lean_string_append(v___x_1949_, v___x_1950_);
lean_dec_ref(v___x_1950_);
v___x_1952_ = lean_mk_io_user_error(v___x_1951_);
if (v_isShared_1926_ == 0)
{
lean_ctor_set_tag(v___x_1925_, 1);
lean_ctor_set(v___x_1925_, 0, v___x_1952_);
v___x_1954_ = v___x_1925_;
goto v_reusejp_1953_;
}
else
{
lean_object* v_reuseFailAlloc_1955_; 
v_reuseFailAlloc_1955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1955_, 0, v___x_1952_);
v___x_1954_ = v_reuseFailAlloc_1955_;
goto v_reusejp_1953_;
}
v_reusejp_1953_:
{
return v___x_1954_;
}
}
}
}
else
{
lean_object* v_a_1957_; lean_object* v___x_1959_; uint8_t v_isShared_1960_; uint8_t v_isSharedCheck_1964_; 
lean_dec_ref_known(v_toolchain_x3f_1577_, 1);
lean_dec_ref(v___y_1864_);
lean_dec_ref(v_contrib_1575_);
lean_dec_ref(v_setup_1574_);
v_a_1957_ = lean_ctor_get(v___x_1922_, 0);
v_isSharedCheck_1964_ = !lean_is_exclusive(v___x_1922_);
if (v_isSharedCheck_1964_ == 0)
{
v___x_1959_ = v___x_1922_;
v_isShared_1960_ = v_isSharedCheck_1964_;
goto v_resetjp_1958_;
}
else
{
lean_inc(v_a_1957_);
lean_dec(v___x_1922_);
v___x_1959_ = lean_box(0);
v_isShared_1960_ = v_isSharedCheck_1964_;
goto v_resetjp_1958_;
}
v_resetjp_1958_:
{
lean_object* v___x_1962_; 
if (v_isShared_1960_ == 0)
{
v___x_1962_ = v___x_1959_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1963_; 
v_reuseFailAlloc_1963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1963_, 0, v_a_1957_);
v___x_1962_ = v_reuseFailAlloc_1963_;
goto v_reusejp_1961_;
}
v_reusejp_1961_:
{
return v___x_1962_;
}
}
}
}
else
{
lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; 
lean_dec_ref(v___y_1864_);
lean_dec(v_toolchain_x3f_1577_);
lean_dec_ref(v_contrib_1575_);
lean_dec_ref(v_setup_1574_);
v___x_1965_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__3));
lean_inc(v_module_1866_);
v___x_1966_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1866_, v___x_1594_);
v___x_1967_ = lean_string_append(v___x_1965_, v___x_1966_);
lean_dec_ref(v___x_1966_);
v___x_1968_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___closed__4));
v___x_1969_ = lean_string_append(v___x_1967_, v___x_1968_);
v___x_1970_ = lean_mk_io_user_error(v___x_1969_);
v___x_1971_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1971_, 0, v___x_1970_);
return v___x_1971_;
}
}
}
v___jp_1972_:
{
lean_object* v_visits_1981_; lean_object* v_order_1982_; lean_object* v_table_1983_; lean_object* v_taken_1984_; lean_object* v_module_1985_; uint8_t v_isMeta_1986_; lean_object* v___x_1987_; 
v_visits_1981_ = lean_ctor_get(v___y_1586_, 0);
v_order_1982_ = lean_ctor_get(v___y_1586_, 1);
v_table_1983_ = lean_ctor_get(v___y_1586_, 2);
v_taken_1984_ = lean_ctor_get(v___y_1586_, 3);
v_module_1985_ = lean_ctor_get(v_a_1854_, 0);
v_isMeta_1986_ = lean_ctor_get_uint8(v_a_1854_, sizeof(void*)*1 + 2);
v___x_1987_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_visits_1981_, v_module_1985_);
if (lean_obj_tag(v___x_1987_) == 1)
{
if (v___y_1974_ == 0)
{
lean_object* v_val_1988_; uint8_t v_importAll_1989_; 
v_val_1988_ = lean_ctor_get(v___x_1987_, 0);
lean_inc(v_val_1988_);
lean_dec_ref_known(v___x_1987_, 1);
v_importAll_1989_ = lean_ctor_get_uint8(v_val_1988_, sizeof(void*)*2);
lean_inc_ref(v_taken_1984_);
lean_inc_ref(v_order_1982_);
lean_inc_ref(v_table_1983_);
lean_inc_ref(v_visits_1981_);
lean_inc(v_module_1985_);
v___y_1840_ = v___y_1973_;
v___y_1841_ = v_module_1985_;
v___y_1842_ = v_visits_1981_;
v___y_1843_ = v___y_1980_;
v___y_1844_ = v_table_1983_;
v___y_1845_ = v___y_1976_;
v___y_1846_ = v_order_1982_;
v___y_1847_ = v___y_1977_;
v___y_1848_ = v_taken_1984_;
v___y_1849_ = v___y_1978_;
v___y_1850_ = v_val_1988_;
v___y_1851_ = v___y_1979_;
v___y_1852_ = v_importAll_1989_;
goto v___jp_1839_;
}
else
{
lean_object* v_val_1990_; 
v_val_1990_ = lean_ctor_get(v___x_1987_, 0);
lean_inc(v_val_1990_);
lean_dec_ref_known(v___x_1987_, 1);
lean_inc_ref(v_taken_1984_);
lean_inc_ref(v_order_1982_);
lean_inc_ref(v_table_1983_);
lean_inc_ref(v_visits_1981_);
lean_inc(v_module_1985_);
v___y_1840_ = v___y_1973_;
v___y_1841_ = v_module_1985_;
v___y_1842_ = v_visits_1981_;
v___y_1843_ = v___y_1980_;
v___y_1844_ = v_table_1983_;
v___y_1845_ = v___y_1976_;
v___y_1846_ = v_order_1982_;
v___y_1847_ = v___y_1977_;
v___y_1848_ = v_taken_1984_;
v___y_1849_ = v___y_1978_;
v___y_1850_ = v_val_1990_;
v___y_1851_ = v___y_1979_;
v___y_1852_ = v___y_1974_;
goto v___jp_1839_;
}
}
else
{
lean_dec(v___x_1987_);
if (lean_obj_tag(v_toolchain_x3f_1577_) == 0)
{
v___y_1856_ = v___y_1973_;
v___y_1857_ = v___y_1980_;
v___y_1858_ = v___y_1975_;
v___y_1859_ = v___y_1974_;
v___y_1860_ = v___y_1976_;
v___y_1861_ = v___y_1977_;
v___y_1862_ = v___y_1978_;
v___y_1863_ = v___y_1979_;
v___y_1864_ = v___y_1586_;
goto v___jp_1855_;
}
else
{
lean_object* v_places_1991_; lean_object* v___x_1992_; 
v_places_1991_ = lean_ctor_get(v_table_1983_, 1);
v___x_1992_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_places_1991_, v_module_1985_);
if (lean_obj_tag(v___x_1992_) == 1)
{
lean_object* v_val_1993_; lean_object* v___x_1994_; 
lean_inc_ref(v_table_1983_);
lean_dec_ref(v___y_1976_);
v_val_1993_ = lean_ctor_get(v___x_1992_, 0);
lean_inc(v_val_1993_);
lean_dec_ref_known(v___x_1992_, 1);
v___x_1994_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_ToolchainTable_take(v_table_1983_, v_val_1993_, v_isMeta_1986_, v___y_1586_);
lean_dec(v_val_1993_);
lean_dec_ref(v_table_1983_);
v_a_1589_ = v___x_1597_;
v_snd_1590_ = v___x_1994_;
goto v___jp_1588_;
}
else
{
lean_dec(v___x_1992_);
v___y_1856_ = v___y_1973_;
v___y_1857_ = v___y_1980_;
v___y_1858_ = v___y_1975_;
v___y_1859_ = v___y_1974_;
v___y_1860_ = v___y_1976_;
v___y_1861_ = v___y_1977_;
v___y_1862_ = v___y_1978_;
v___y_1863_ = v___y_1979_;
v___y_1864_ = v___y_1586_;
goto v___jp_1855_;
}
}
}
}
v___jp_1995_:
{
if (v___y_1997_ == 0)
{
if (v___y_2001_ == 0)
{
uint8_t v___x_2003_; 
v___x_2003_ = 0;
v___y_1973_ = v___y_2002_;
v___y_1974_ = v___y_1997_;
v___y_1975_ = v___y_1996_;
v___y_1976_ = v___y_1998_;
v___y_1977_ = v___y_1999_;
v___y_1978_ = v___y_2000_;
v___y_1979_ = v___y_2001_;
v___y_1980_ = v___x_2003_;
goto v___jp_1972_;
}
else
{
uint8_t v___x_2004_; 
v___x_2004_ = 1;
v___y_1973_ = v___y_2002_;
v___y_1974_ = v___y_1997_;
v___y_1975_ = v___y_1996_;
v___y_1976_ = v___y_1998_;
v___y_1977_ = v___y_1999_;
v___y_1978_ = v___y_2000_;
v___y_1979_ = v___y_2001_;
v___y_1980_ = v___x_2004_;
goto v___jp_1972_;
}
}
else
{
uint8_t v___x_2005_; 
v___x_2005_ = 2;
v___y_1973_ = v___y_2002_;
v___y_1974_ = v___y_1997_;
v___y_1975_ = v___y_1996_;
v___y_1976_ = v___y_1998_;
v___y_1977_ = v___y_1999_;
v___y_1978_ = v___y_2000_;
v___y_1979_ = v___y_2001_;
v___y_1980_ = v___x_2005_;
goto v___jp_1972_;
}
}
v___jp_2006_:
{
if (v___y_2010_ == 0)
{
if (v___y_2012_ == 0)
{
lean_dec_ref(v___y_2008_);
v_a_1589_ = v___x_1597_;
v_snd_1590_ = v___y_1586_;
goto v___jp_1588_;
}
else
{
v___y_1996_ = v___y_2012_;
v___y_1997_ = v___y_2007_;
v___y_1998_ = v___y_2008_;
v___y_1999_ = v___y_2009_;
v___y_2000_ = v___y_2010_;
v___y_2001_ = v___y_2011_;
v___y_2002_ = v___y_2010_;
goto v___jp_1995_;
}
}
else
{
uint8_t v___x_2013_; 
v___x_2013_ = 0;
v___y_1996_ = v___y_2012_;
v___y_1997_ = v___y_2007_;
v___y_1998_ = v___y_2008_;
v___y_1999_ = v___y_2009_;
v___y_2000_ = v___y_2010_;
v___y_2001_ = v___y_2011_;
v___y_2002_ = v___x_2013_;
goto v___jp_1995_;
}
}
v___jp_2014_:
{
lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___f_2025_; 
v___x_2019_ = lean_box(v_aboveExported_1573_);
v___x_2020_ = lean_box(v_globalPrivate_1576_);
v___x_2021_ = lean_box(v___y_2015_);
v___x_2022_ = lean_box(v___y_2016_);
v___x_2023_ = lean_box(v___y_2017_);
v___x_2024_ = lean_box(v___y_2018_);
lean_inc(v_toolchain_x3f_1577_);
lean_inc_ref(v_contrib_1575_);
lean_inc_ref(v_setup_1574_);
v___f_2025_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___lam__0___boxed), 13, 10);
lean_closure_set(v___f_2025_, 0, v___x_2019_);
lean_closure_set(v___f_2025_, 1, v___x_1597_);
lean_closure_set(v___f_2025_, 2, v_setup_1574_);
lean_closure_set(v___f_2025_, 3, v_contrib_1575_);
lean_closure_set(v___f_2025_, 4, v___x_2020_);
lean_closure_set(v___f_2025_, 5, v_toolchain_x3f_1577_);
lean_closure_set(v___f_2025_, 6, v___x_2021_);
lean_closure_set(v___f_2025_, 7, v___x_2022_);
lean_closure_set(v___f_2025_, 8, v___x_2023_);
lean_closure_set(v___f_2025_, 9, v___x_2024_);
if (v___y_2015_ == 0)
{
v___y_2007_ = v___y_2015_;
v___y_2008_ = v___f_2025_;
v___y_2009_ = v___y_2016_;
v___y_2010_ = v___y_2017_;
v___y_2011_ = v___y_2018_;
v___y_2012_ = v_aboveExported_1573_;
goto v___jp_2006_;
}
else
{
v___y_2007_ = v___y_2015_;
v___y_2008_ = v___f_2025_;
v___y_2009_ = v___y_2016_;
v___y_2010_ = v___y_2017_;
v___y_2011_ = v___y_2018_;
v___y_2012_ = v___y_2015_;
goto v___jp_2006_;
}
}
v___jp_2026_:
{
lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; lean_object* v___f_2037_; 
v___x_2031_ = lean_box(v_aboveExported_1573_);
v___x_2032_ = lean_box(v_globalPrivate_1576_);
v___x_2033_ = lean_box(v___y_2027_);
v___x_2034_ = lean_box(v___y_2028_);
v___x_2035_ = lean_box(v___y_2029_);
v___x_2036_ = lean_box(v___y_2030_);
lean_inc(v_toolchain_x3f_1577_);
lean_inc_ref(v_contrib_1575_);
lean_inc_ref(v_setup_1574_);
v___f_2037_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___lam__0___boxed), 13, 10);
lean_closure_set(v___f_2037_, 0, v___x_2031_);
lean_closure_set(v___f_2037_, 1, v___x_1597_);
lean_closure_set(v___f_2037_, 2, v_setup_1574_);
lean_closure_set(v___f_2037_, 3, v_contrib_1575_);
lean_closure_set(v___f_2037_, 4, v___x_2032_);
lean_closure_set(v___f_2037_, 5, v_toolchain_x3f_1577_);
lean_closure_set(v___f_2037_, 6, v___x_2033_);
lean_closure_set(v___f_2037_, 7, v___x_2034_);
lean_closure_set(v___f_2037_, 8, v___x_2035_);
lean_closure_set(v___f_2037_, 9, v___x_2036_);
v___y_2007_ = v___y_2027_;
v___y_2008_ = v___f_2037_;
v___y_2009_ = v___y_2028_;
v___y_2010_ = v___y_2029_;
v___y_2011_ = v___y_2030_;
v___y_2012_ = v___y_2030_;
goto v___jp_2006_;
}
v___jp_2038_:
{
if (v_needsIRTrans_1578_ == 0)
{
if (v___y_2040_ == 0)
{
v___y_2015_ = v___y_2039_;
v___y_2016_ = v___y_2041_;
v___y_2017_ = v___y_2040_;
v___y_2018_ = v___y_2040_;
goto v___jp_2014_;
}
else
{
uint8_t v_isMeta_2042_; 
v_isMeta_2042_ = lean_ctor_get_uint8(v_a_1854_, sizeof(void*)*1 + 2);
if (v_isMeta_2042_ == 0)
{
v___y_2015_ = v___y_2039_;
v___y_2016_ = v___y_2041_;
v___y_2017_ = v___y_2040_;
v___y_2018_ = v_isMeta_2042_;
goto v___jp_2014_;
}
else
{
v___y_2027_ = v___y_2039_;
v___y_2028_ = v___y_2041_;
v___y_2029_ = v___y_2040_;
v___y_2030_ = v_isMeta_2042_;
goto v___jp_2026_;
}
}
}
else
{
v___y_2027_ = v___y_2039_;
v___y_2028_ = v___y_2041_;
v___y_2029_ = v___y_2040_;
v___y_2030_ = v_needsIRTrans_1578_;
goto v___jp_2026_;
}
}
v___jp_2043_:
{
if (v_isExported_1579_ == 0)
{
v___y_2039_ = v___y_2045_;
v___y_2040_ = v___y_2044_;
v___y_2041_ = v_isExported_1579_;
goto v___jp_2038_;
}
else
{
uint8_t v_isExported_2046_; 
v_isExported_2046_ = lean_ctor_get_uint8(v_a_1854_, sizeof(void*)*1 + 1);
v___y_2039_ = v___y_2045_;
v___y_2040_ = v___y_2044_;
v___y_2041_ = v_isExported_2046_;
goto v___jp_2038_;
}
}
v___jp_2047_:
{
if (v_globalPrivate_1576_ == 0)
{
if (v_importAll_1580_ == 0)
{
v___y_2044_ = v___y_2048_;
v___y_2045_ = v_importAll_1580_;
goto v___jp_2043_;
}
else
{
uint8_t v_importAll_2049_; 
v_importAll_2049_ = lean_ctor_get_uint8(v_a_1854_, sizeof(void*)*1);
v___y_2044_ = v___y_2048_;
v___y_2045_ = v_importAll_2049_;
goto v___jp_2043_;
}
}
else
{
v___y_2044_ = v___y_2048_;
v___y_2045_ = v_globalPrivate_1576_;
goto v___jp_2043_;
}
}
}
v___jp_1588_:
{
size_t v___x_1591_; size_t v___x_1592_; 
v___x_1591_ = ((size_t)1ULL);
v___x_1592_ = lean_usize_add(v_i_1584_, v___x_1591_);
v_i_1584_ = v___x_1592_;
v_b_1585_ = v_a_1589_;
v___y_1586_ = v_snd_1590_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go(lean_object* v_setup_2051_, lean_object* v_contrib_2052_, uint8_t v_globalPrivate_2053_, uint8_t v_aboveExported_2054_, lean_object* v_toolchain_x3f_2055_, lean_object* v_imports_2056_, uint8_t v_importAll_2057_, uint8_t v_isExported_2058_, uint8_t v_needsData_2059_, uint8_t v_needsIRTrans_2060_, lean_object* v_a_2061_){
_start:
{
lean_object* v___x_2063_; size_t v_sz_2064_; size_t v___x_2065_; lean_object* v___x_2066_; 
v___x_2063_ = lean_box(0);
v_sz_2064_ = lean_array_size(v_imports_2056_);
v___x_2065_ = ((size_t)0ULL);
v___x_2066_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0(v_aboveExported_2054_, v_setup_2051_, v_contrib_2052_, v_globalPrivate_2053_, v_toolchain_x3f_2055_, v_needsIRTrans_2060_, v_isExported_2058_, v_importAll_2057_, v_needsData_2059_, v_imports_2056_, v_sz_2064_, v___x_2065_, v___x_2063_, v_a_2061_);
if (lean_obj_tag(v___x_2066_) == 0)
{
lean_object* v_a_2067_; lean_object* v___x_2069_; uint8_t v_isShared_2070_; uint8_t v_isSharedCheck_2083_; 
v_a_2067_ = lean_ctor_get(v___x_2066_, 0);
v_isSharedCheck_2083_ = !lean_is_exclusive(v___x_2066_);
if (v_isSharedCheck_2083_ == 0)
{
v___x_2069_ = v___x_2066_;
v_isShared_2070_ = v_isSharedCheck_2083_;
goto v_resetjp_2068_;
}
else
{
lean_inc(v_a_2067_);
lean_dec(v___x_2066_);
v___x_2069_ = lean_box(0);
v_isShared_2070_ = v_isSharedCheck_2083_;
goto v_resetjp_2068_;
}
v_resetjp_2068_:
{
lean_object* v_snd_2071_; lean_object* v___x_2073_; uint8_t v_isShared_2074_; uint8_t v_isSharedCheck_2081_; 
v_snd_2071_ = lean_ctor_get(v_a_2067_, 1);
v_isSharedCheck_2081_ = !lean_is_exclusive(v_a_2067_);
if (v_isSharedCheck_2081_ == 0)
{
lean_object* v_unused_2082_; 
v_unused_2082_ = lean_ctor_get(v_a_2067_, 0);
lean_dec(v_unused_2082_);
v___x_2073_ = v_a_2067_;
v_isShared_2074_ = v_isSharedCheck_2081_;
goto v_resetjp_2072_;
}
else
{
lean_inc(v_snd_2071_);
lean_dec(v_a_2067_);
v___x_2073_ = lean_box(0);
v_isShared_2074_ = v_isSharedCheck_2081_;
goto v_resetjp_2072_;
}
v_resetjp_2072_:
{
lean_object* v___x_2076_; 
if (v_isShared_2074_ == 0)
{
lean_ctor_set(v___x_2073_, 0, v___x_2063_);
v___x_2076_ = v___x_2073_;
goto v_reusejp_2075_;
}
else
{
lean_object* v_reuseFailAlloc_2080_; 
v_reuseFailAlloc_2080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2080_, 0, v___x_2063_);
lean_ctor_set(v_reuseFailAlloc_2080_, 1, v_snd_2071_);
v___x_2076_ = v_reuseFailAlloc_2080_;
goto v_reusejp_2075_;
}
v_reusejp_2075_:
{
lean_object* v___x_2078_; 
if (v_isShared_2070_ == 0)
{
lean_ctor_set(v___x_2069_, 0, v___x_2076_);
v___x_2078_ = v___x_2069_;
goto v_reusejp_2077_;
}
else
{
lean_object* v_reuseFailAlloc_2079_; 
v_reuseFailAlloc_2079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2079_, 0, v___x_2076_);
v___x_2078_ = v_reuseFailAlloc_2079_;
goto v_reusejp_2077_;
}
v_reusejp_2077_:
{
return v___x_2078_;
}
}
}
}
}
else
{
return v___x_2066_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go___boxed(lean_object* v_setup_2084_, lean_object* v_contrib_2085_, lean_object* v_globalPrivate_2086_, lean_object* v_aboveExported_2087_, lean_object* v_toolchain_x3f_2088_, lean_object* v_imports_2089_, lean_object* v_importAll_2090_, lean_object* v_isExported_2091_, lean_object* v_needsData_2092_, lean_object* v_needsIRTrans_2093_, lean_object* v_a_2094_, lean_object* v_a_2095_){
_start:
{
uint8_t v_globalPrivate_boxed_2096_; uint8_t v_aboveExported_boxed_2097_; uint8_t v_importAll_boxed_2098_; uint8_t v_isExported_boxed_2099_; uint8_t v_needsData_boxed_2100_; uint8_t v_needsIRTrans_boxed_2101_; lean_object* v_res_2102_; 
v_globalPrivate_boxed_2096_ = lean_unbox(v_globalPrivate_2086_);
v_aboveExported_boxed_2097_ = lean_unbox(v_aboveExported_2087_);
v_importAll_boxed_2098_ = lean_unbox(v_importAll_2090_);
v_isExported_boxed_2099_ = lean_unbox(v_isExported_2091_);
v_needsData_boxed_2100_ = lean_unbox(v_needsData_2092_);
v_needsIRTrans_boxed_2101_ = lean_unbox(v_needsIRTrans_2093_);
v_res_2102_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go(v_setup_2084_, v_contrib_2085_, v_globalPrivate_boxed_2096_, v_aboveExported_boxed_2097_, v_toolchain_x3f_2088_, v_imports_2089_, v_importAll_boxed_2098_, v_isExported_boxed_2099_, v_needsData_boxed_2100_, v_needsIRTrans_boxed_2101_, v_a_2094_);
lean_dec_ref(v_imports_2089_);
return v_res_2102_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0___boxed(lean_object* v_aboveExported_2103_, lean_object* v_setup_2104_, lean_object* v_contrib_2105_, lean_object* v_globalPrivate_2106_, lean_object* v_toolchain_x3f_2107_, lean_object* v_needsIRTrans_2108_, lean_object* v_isExported_2109_, lean_object* v_importAll_2110_, lean_object* v_needsData_2111_, lean_object* v_as_2112_, lean_object* v_sz_2113_, lean_object* v_i_2114_, lean_object* v_b_2115_, lean_object* v___y_2116_, lean_object* v___y_2117_){
_start:
{
uint8_t v_aboveExported_boxed_2118_; uint8_t v_globalPrivate_boxed_2119_; uint8_t v_needsIRTrans_boxed_2120_; uint8_t v_isExported_boxed_2121_; uint8_t v_importAll_boxed_2122_; uint8_t v_needsData_boxed_2123_; size_t v_sz_boxed_2124_; size_t v_i_boxed_2125_; lean_object* v_res_2126_; 
v_aboveExported_boxed_2118_ = lean_unbox(v_aboveExported_2103_);
v_globalPrivate_boxed_2119_ = lean_unbox(v_globalPrivate_2106_);
v_needsIRTrans_boxed_2120_ = lean_unbox(v_needsIRTrans_2108_);
v_isExported_boxed_2121_ = lean_unbox(v_isExported_2109_);
v_importAll_boxed_2122_ = lean_unbox(v_importAll_2110_);
v_needsData_boxed_2123_ = lean_unbox(v_needsData_2111_);
v_sz_boxed_2124_ = lean_unbox_usize(v_sz_2113_);
lean_dec(v_sz_2113_);
v_i_boxed_2125_ = lean_unbox_usize(v_i_2114_);
lean_dec(v_i_2114_);
v_res_2126_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go_spec__0(v_aboveExported_boxed_2118_, v_setup_2104_, v_contrib_2105_, v_globalPrivate_boxed_2119_, v_toolchain_x3f_2107_, v_needsIRTrans_boxed_2120_, v_isExported_boxed_2121_, v_importAll_boxed_2122_, v_needsData_boxed_2123_, v_as_2112_, v_sz_boxed_2124_, v_i_boxed_2125_, v_b_2115_, v___y_2116_);
lean_dec_ref(v_as_2112_);
return v_res_2126_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0(lean_object* v_snd_2128_, lean_object* v_as_2129_, size_t v_sz_2130_, size_t v_i_2131_, lean_object* v_b_2132_){
_start:
{
uint8_t v___x_2134_; 
v___x_2134_ = lean_usize_dec_lt(v_i_2131_, v_sz_2130_);
if (v___x_2134_ == 0)
{
lean_object* v___x_2135_; 
v___x_2135_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2135_, 0, v_b_2132_);
return v___x_2135_;
}
else
{
lean_object* v_snd_2136_; lean_object* v_fst_2137_; lean_object* v___x_2139_; uint8_t v_isShared_2140_; uint8_t v_isSharedCheck_2196_; 
v_snd_2136_ = lean_ctor_get(v_b_2132_, 1);
v_fst_2137_ = lean_ctor_get(v_b_2132_, 0);
v_isSharedCheck_2196_ = !lean_is_exclusive(v_b_2132_);
if (v_isSharedCheck_2196_ == 0)
{
v___x_2139_ = v_b_2132_;
v_isShared_2140_ = v_isSharedCheck_2196_;
goto v_resetjp_2138_;
}
else
{
lean_inc(v_snd_2136_);
lean_inc(v_fst_2137_);
lean_dec(v_b_2132_);
v___x_2139_ = lean_box(0);
v_isShared_2140_ = v_isSharedCheck_2196_;
goto v_resetjp_2138_;
}
v_resetjp_2138_:
{
lean_object* v_fst_2141_; lean_object* v_snd_2142_; lean_object* v___x_2144_; uint8_t v_isShared_2145_; uint8_t v_isSharedCheck_2195_; 
v_fst_2141_ = lean_ctor_get(v_snd_2136_, 0);
v_snd_2142_ = lean_ctor_get(v_snd_2136_, 1);
v_isSharedCheck_2195_ = !lean_is_exclusive(v_snd_2136_);
if (v_isSharedCheck_2195_ == 0)
{
v___x_2144_ = v_snd_2136_;
v_isShared_2145_ = v_isSharedCheck_2195_;
goto v_resetjp_2143_;
}
else
{
lean_inc(v_snd_2142_);
lean_inc(v_fst_2141_);
lean_dec(v_snd_2136_);
v___x_2144_ = lean_box(0);
v_isShared_2145_ = v_isSharedCheck_2195_;
goto v_resetjp_2143_;
}
v_resetjp_2143_:
{
lean_object* v___y_2147_; lean_object* v_telling_2148_; lean_object* v_fst_2163_; lean_object* v_a_2165_; 
v_a_2165_ = lean_array_uget(v_as_2129_, v_i_2131_);
if (lean_obj_tag(v_a_2165_) == 0)
{
lean_object* v_m_2166_; lean_object* v___x_2168_; uint8_t v_isShared_2169_; uint8_t v_isSharedCheck_2191_; 
v_m_2166_ = lean_ctor_get(v_a_2165_, 0);
v_isSharedCheck_2191_ = !lean_is_exclusive(v_a_2165_);
if (v_isSharedCheck_2191_ == 0)
{
v___x_2168_ = v_a_2165_;
v_isShared_2169_ = v_isSharedCheck_2191_;
goto v_resetjp_2167_;
}
else
{
lean_inc(v_m_2166_);
lean_dec(v_a_2165_);
v___x_2168_ = lean_box(0);
v_isShared_2169_ = v_isSharedCheck_2191_;
goto v_resetjp_2167_;
}
v_resetjp_2167_:
{
lean_object* v_visits_2170_; lean_object* v___x_2171_; 
v_visits_2170_ = lean_ctor_get(v_snd_2128_, 0);
v___x_2171_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_visits_2170_, v_m_2166_);
if (lean_obj_tag(v___x_2171_) == 1)
{
lean_object* v_val_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; 
lean_del_object(v___x_2168_);
v_val_2172_ = lean_ctor_get(v___x_2171_, 0);
lean_inc(v_val_2172_);
lean_dec_ref_known(v___x_2171_, 1);
v___x_2173_ = lean_box(0);
v___x_2174_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Visit_toModule(v_val_2172_, v_m_2166_, v___x_2173_);
if (lean_obj_tag(v___x_2174_) == 0)
{
lean_object* v_a_2175_; 
v_a_2175_ = lean_ctor_get(v___x_2174_, 0);
lean_inc(v_a_2175_);
lean_dec_ref_known(v___x_2174_, 1);
v_fst_2163_ = v_a_2175_;
goto v___jp_2162_;
}
else
{
lean_object* v_a_2176_; lean_object* v___x_2178_; uint8_t v_isShared_2179_; uint8_t v_isSharedCheck_2183_; 
lean_del_object(v___x_2144_);
lean_dec(v_snd_2142_);
lean_dec(v_fst_2141_);
lean_del_object(v___x_2139_);
lean_dec(v_fst_2137_);
v_a_2176_ = lean_ctor_get(v___x_2174_, 0);
v_isSharedCheck_2183_ = !lean_is_exclusive(v___x_2174_);
if (v_isSharedCheck_2183_ == 0)
{
v___x_2178_ = v___x_2174_;
v_isShared_2179_ = v_isSharedCheck_2183_;
goto v_resetjp_2177_;
}
else
{
lean_inc(v_a_2176_);
lean_dec(v___x_2174_);
v___x_2178_ = lean_box(0);
v_isShared_2179_ = v_isSharedCheck_2183_;
goto v_resetjp_2177_;
}
v_resetjp_2177_:
{
lean_object* v___x_2181_; 
if (v_isShared_2179_ == 0)
{
v___x_2181_ = v___x_2178_;
goto v_reusejp_2180_;
}
else
{
lean_object* v_reuseFailAlloc_2182_; 
v_reuseFailAlloc_2182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2182_, 0, v_a_2176_);
v___x_2181_ = v_reuseFailAlloc_2182_;
goto v_reusejp_2180_;
}
v_reusejp_2180_:
{
return v___x_2181_;
}
}
}
}
else
{
lean_object* v___x_2184_; lean_object* v___x_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2189_; 
lean_dec(v___x_2171_);
lean_del_object(v___x_2144_);
lean_dec(v_snd_2142_);
lean_dec(v_fst_2141_);
lean_del_object(v___x_2139_);
lean_dec(v_fst_2137_);
v___x_2184_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0___closed__0));
v___x_2185_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_m_2166_, v___x_2134_);
v___x_2186_ = lean_string_append(v___x_2184_, v___x_2185_);
lean_dec_ref(v___x_2185_);
v___x_2187_ = lean_mk_io_user_error(v___x_2186_);
if (v_isShared_2169_ == 0)
{
lean_ctor_set_tag(v___x_2168_, 1);
lean_ctor_set(v___x_2168_, 0, v___x_2187_);
v___x_2189_ = v___x_2168_;
goto v_reusejp_2188_;
}
else
{
lean_object* v_reuseFailAlloc_2190_; 
v_reuseFailAlloc_2190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2190_, 0, v___x_2187_);
v___x_2189_ = v_reuseFailAlloc_2190_;
goto v_reusejp_2188_;
}
v_reusejp_2188_:
{
return v___x_2189_;
}
}
}
}
else
{
uint8_t v_tells_2192_; 
v_tells_2192_ = lean_ctor_get_uint8(v_a_2165_, sizeof(void*)*1);
if (v_tells_2192_ == 0)
{
lean_object* v_cm_2193_; 
v_cm_2193_ = lean_ctor_get(v_a_2165_, 0);
lean_inc_ref(v_cm_2193_);
lean_dec_ref_known(v_a_2165_, 1);
v___y_2147_ = v_cm_2193_;
v_telling_2148_ = v_snd_2142_;
goto v___jp_2146_;
}
else
{
lean_object* v_cm_2194_; 
v_cm_2194_ = lean_ctor_get(v_a_2165_, 0);
lean_inc_ref(v_cm_2194_);
lean_dec_ref_known(v_a_2165_, 1);
v_fst_2163_ = v_cm_2194_;
goto v___jp_2162_;
}
}
v___jp_2146_:
{
lean_object* v_name_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2154_; 
v_name_2149_ = lean_ctor_get(v___y_2147_, 0);
v___x_2150_ = lean_array_get_size(v_fst_2137_);
lean_inc(v_name_2149_);
v___x_2151_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_ContribSource_once_spec__1___redArg(v_fst_2141_, v_name_2149_, v___x_2150_);
v___x_2152_ = lean_array_push(v_fst_2137_, v___y_2147_);
if (v_isShared_2145_ == 0)
{
lean_ctor_set(v___x_2144_, 1, v_telling_2148_);
lean_ctor_set(v___x_2144_, 0, v___x_2151_);
v___x_2154_ = v___x_2144_;
goto v_reusejp_2153_;
}
else
{
lean_object* v_reuseFailAlloc_2161_; 
v_reuseFailAlloc_2161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2161_, 0, v___x_2151_);
lean_ctor_set(v_reuseFailAlloc_2161_, 1, v_telling_2148_);
v___x_2154_ = v_reuseFailAlloc_2161_;
goto v_reusejp_2153_;
}
v_reusejp_2153_:
{
lean_object* v___x_2156_; 
if (v_isShared_2140_ == 0)
{
lean_ctor_set(v___x_2139_, 1, v___x_2154_);
lean_ctor_set(v___x_2139_, 0, v___x_2152_);
v___x_2156_ = v___x_2139_;
goto v_reusejp_2155_;
}
else
{
lean_object* v_reuseFailAlloc_2160_; 
v_reuseFailAlloc_2160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2160_, 0, v___x_2152_);
lean_ctor_set(v_reuseFailAlloc_2160_, 1, v___x_2154_);
v___x_2156_ = v_reuseFailAlloc_2160_;
goto v_reusejp_2155_;
}
v_reusejp_2155_:
{
size_t v___x_2157_; size_t v___x_2158_; 
v___x_2157_ = ((size_t)1ULL);
v___x_2158_ = lean_usize_add(v_i_2131_, v___x_2157_);
v_i_2131_ = v___x_2158_;
v_b_2132_ = v___x_2156_;
goto _start;
}
}
}
v___jp_2162_:
{
lean_object* v___x_2164_; 
lean_inc_ref(v_fst_2163_);
v___x_2164_ = lean_array_push(v_snd_2142_, v_fst_2163_);
v___y_2147_ = v_fst_2163_;
v_telling_2148_ = v___x_2164_;
goto v___jp_2146_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0___boxed(lean_object* v_snd_2197_, lean_object* v_as_2198_, lean_object* v_sz_2199_, lean_object* v_i_2200_, lean_object* v_b_2201_, lean_object* v___y_2202_){
_start:
{
size_t v_sz_boxed_2203_; size_t v_i_boxed_2204_; lean_object* v_res_2205_; 
v_sz_boxed_2203_ = lean_unbox_usize(v_sz_2199_);
lean_dec(v_sz_2199_);
v_i_boxed_2204_ = lean_unbox_usize(v_i_2200_);
lean_dec(v_i_2200_);
v_res_2205_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0(v_snd_2197_, v_as_2198_, v_sz_boxed_2203_, v_i_boxed_2204_, v_b_2201_);
lean_dec_ref(v_as_2198_);
lean_dec_ref(v_snd_2197_);
return v_res_2205_;
}
}
static lean_object* _init_l_Lake_Usage_Closure_ofSetup___closed__0(void){
_start:
{
lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; 
v___x_2206_ = lean_box(0);
v___x_2207_ = lean_unsigned_to_nat(16u);
v___x_2208_ = lean_mk_array(v___x_2207_, v___x_2206_);
return v___x_2208_;
}
}
static lean_object* _init_l_Lake_Usage_Closure_ofSetup___closed__1(void){
_start:
{
lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; 
v___x_2209_ = lean_obj_once(&l_Lake_Usage_Closure_ofSetup___closed__0, &l_Lake_Usage_Closure_ofSetup___closed__0_once, _init_l_Lake_Usage_Closure_ofSetup___closed__0);
v___x_2210_ = lean_unsigned_to_nat(0u);
v___x_2211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2211_, 0, v___x_2210_);
lean_ctor_set(v___x_2211_, 1, v___x_2209_);
return v___x_2211_;
}
}
static lean_object* _init_l_Lake_Usage_Closure_ofSetup___closed__5(void){
_start:
{
lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; 
v___x_2217_ = ((lean_object*)(l_Lake_Usage_Closure_ofSetup___closed__4));
v___x_2218_ = lean_obj_once(&l_Lake_Usage_Closure_ofSetup___closed__1, &l_Lake_Usage_Closure_ofSetup___closed__1_once, _init_l_Lake_Usage_Closure_ofSetup___closed__1);
v___x_2219_ = ((lean_object*)(l_Lake_Usage_Closure_ofSetup___closed__3));
v___x_2220_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2220_, 0, v___x_2219_);
lean_ctor_set(v___x_2220_, 1, v___x_2218_);
lean_ctor_set(v___x_2220_, 2, v___x_2217_);
lean_ctor_set(v___x_2220_, 3, v___x_2218_);
return v___x_2220_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_ofSetup(lean_object* v_setup_2226_, lean_object* v_contrib_2227_, lean_object* v_imports_2228_, uint8_t v_isModule_2229_, lean_object* v_toolchain_x3f_2230_){
_start:
{
lean_object* v___y_2233_; lean_object* v___y_2234_; uint8_t v___y_2235_; lean_object* v___y_2236_; uint8_t v___y_2241_; uint8_t v___y_2242_; uint8_t v___y_2243_; lean_object* v___y_2244_; uint8_t v___y_2245_; lean_object* v___y_2246_; lean_object* v_nodes_2247_; uint8_t v___y_2324_; uint8_t v___y_2325_; uint8_t v___y_2326_; uint8_t v___y_2327_; lean_object* v___y_2328_; uint8_t v___y_2332_; 
if (v_isModule_2229_ == 0)
{
v___y_2332_ = v_isModule_2229_;
goto v___jp_2331_;
}
else
{
lean_object* v_options_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; 
v_options_2339_ = lean_ctor_get(v_setup_2226_, 6);
v___x_2340_ = ((lean_object*)(l_Lake_Usage_Closure_ofSetup___closed__8));
v___x_2341_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_options_2339_, v___x_2340_);
if (lean_obj_tag(v___x_2341_) == 1)
{
lean_object* v_val_2342_; 
v_val_2342_ = lean_ctor_get(v___x_2341_, 0);
lean_inc(v_val_2342_);
lean_dec_ref_known(v___x_2341_, 1);
if (lean_obj_tag(v_val_2342_) == 1)
{
uint8_t v_b_2343_; 
v_b_2343_ = lean_ctor_get_uint8(v_val_2342_, 0);
lean_dec_ref_known(v_val_2342_, 0);
v___y_2332_ = v_b_2343_;
goto v___jp_2331_;
}
else
{
uint8_t v___x_2344_; 
lean_dec(v_val_2342_);
v___x_2344_ = 0;
v___y_2332_ = v___x_2344_;
goto v___jp_2331_;
}
}
else
{
uint8_t v___x_2345_; 
lean_dec(v___x_2341_);
v___x_2345_ = 0;
v___y_2332_ = v___x_2345_;
goto v___jp_2331_;
}
}
v___jp_2232_:
{
lean_object* v_name_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; 
v_name_2237_ = lean_ctor_get(v_setup_2226_, 0);
lean_inc(v_name_2237_);
lean_dec_ref(v_setup_2226_);
v___x_2238_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_2238_, 0, v_name_2237_);
lean_ctor_set(v___x_2238_, 1, v___y_2233_);
lean_ctor_set(v___x_2238_, 2, v___y_2234_);
lean_ctor_set(v___x_2238_, 3, v_imports_2228_);
lean_ctor_set(v___x_2238_, 4, v___y_2236_);
lean_ctor_set_uint8(v___x_2238_, sizeof(void*)*5, v___y_2235_);
v___x_2239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2239_, 0, v___x_2238_);
return v___x_2239_;
}
v___jp_2240_:
{
uint8_t v___x_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; 
v___x_2248_ = 0;
v___x_2249_ = lean_unsigned_to_nat(0u);
v___x_2250_ = lean_box(0);
v___x_2251_ = lean_obj_once(&l_Lake_Usage_Closure_ofSetup___closed__1, &l_Lake_Usage_Closure_ofSetup___closed__1_once, _init_l_Lake_Usage_Closure_ofSetup___closed__1);
v___x_2252_ = ((lean_object*)(l_Lake_Usage_Closure_ofSetup___closed__2));
v___x_2253_ = lean_array_get_size(v_nodes_2247_);
lean_dec_ref(v_nodes_2247_);
v___x_2254_ = lean_box(v___x_2248_);
v___x_2255_ = lean_mk_array(v___x_2253_, v___x_2254_);
v___x_2256_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2256_, 0, v___x_2251_);
lean_ctor_set(v___x_2256_, 1, v___x_2252_);
lean_ctor_set(v___x_2256_, 2, v___y_2246_);
lean_ctor_set(v___x_2256_, 3, v___x_2255_);
lean_inc(v___y_2244_);
lean_inc_ref(v_setup_2226_);
v___x_2257_ = l___private_Lake_Build_Usage_Closure_0__Lake_Usage_Closure_ofSetup_go(v_setup_2226_, v_contrib_2227_, v___y_2241_, v___y_2243_, v___y_2244_, v_imports_2228_, v___y_2242_, v_isModule_2229_, v___y_2242_, v___x_2248_, v___x_2256_);
if (lean_obj_tag(v___x_2257_) == 0)
{
lean_object* v_a_2258_; lean_object* v_snd_2259_; lean_object* v___x_2261_; uint8_t v_isShared_2262_; uint8_t v_isSharedCheck_2313_; 
v_a_2258_ = lean_ctor_get(v___x_2257_, 0);
lean_inc(v_a_2258_);
lean_dec_ref_known(v___x_2257_, 1);
v_snd_2259_ = lean_ctor_get(v_a_2258_, 1);
v_isSharedCheck_2313_ = !lean_is_exclusive(v_a_2258_);
if (v_isSharedCheck_2313_ == 0)
{
lean_object* v_unused_2314_; 
v_unused_2314_ = lean_ctor_get(v_a_2258_, 0);
lean_dec(v_unused_2314_);
v___x_2261_ = v_a_2258_;
v_isShared_2262_ = v_isSharedCheck_2313_;
goto v_resetjp_2260_;
}
else
{
lean_inc(v_snd_2259_);
lean_dec(v_a_2258_);
v___x_2261_ = lean_box(0);
v_isShared_2262_ = v_isSharedCheck_2313_;
goto v_resetjp_2260_;
}
v_resetjp_2260_:
{
lean_object* v_order_2263_; lean_object* v_table_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2275_; 
v_order_2263_ = lean_ctor_get(v_snd_2259_, 1);
lean_inc_ref(v_order_2263_);
v_table_2264_ = lean_ctor_get(v_snd_2259_, 2);
lean_inc_ref(v_table_2264_);
v___x_2265_ = lean_array_get_size(v_order_2263_);
v___x_2266_ = lean_mk_empty_array_with_capacity(v___x_2265_);
v___x_2267_ = lean_unsigned_to_nat(4u);
v___x_2268_ = lean_nat_mul(v___x_2265_, v___x_2267_);
v___x_2269_ = lean_unsigned_to_nat(3u);
v___x_2270_ = lean_nat_div(v___x_2268_, v___x_2269_);
lean_dec(v___x_2268_);
v___x_2271_ = l_Nat_nextPowerOfTwo(v___x_2270_);
lean_dec(v___x_2270_);
v___x_2272_ = lean_mk_array(v___x_2271_, v___x_2250_);
v___x_2273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2273_, 0, v___x_2249_);
lean_ctor_set(v___x_2273_, 1, v___x_2272_);
if (v_isShared_2262_ == 0)
{
lean_ctor_set(v___x_2261_, 1, v___x_2252_);
lean_ctor_set(v___x_2261_, 0, v___x_2273_);
v___x_2275_ = v___x_2261_;
goto v_reusejp_2274_;
}
else
{
lean_object* v_reuseFailAlloc_2312_; 
v_reuseFailAlloc_2312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2312_, 0, v___x_2273_);
lean_ctor_set(v_reuseFailAlloc_2312_, 1, v___x_2252_);
v___x_2275_ = v_reuseFailAlloc_2312_;
goto v_reusejp_2274_;
}
v_reusejp_2274_:
{
lean_object* v___x_2276_; size_t v_sz_2277_; size_t v___x_2278_; lean_object* v___x_2279_; 
v___x_2276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2276_, 0, v___x_2266_);
lean_ctor_set(v___x_2276_, 1, v___x_2275_);
v_sz_2277_ = lean_array_size(v_order_2263_);
v___x_2278_ = ((size_t)0ULL);
v___x_2279_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Closure_ofSetup_spec__0(v_snd_2259_, v_order_2263_, v_sz_2277_, v___x_2278_, v___x_2276_);
lean_dec_ref(v_order_2263_);
lean_dec(v_snd_2259_);
if (lean_obj_tag(v___x_2279_) == 0)
{
lean_object* v_a_2280_; lean_object* v_snd_2281_; 
v_a_2280_ = lean_ctor_get(v___x_2279_, 0);
lean_inc(v_a_2280_);
lean_dec_ref_known(v___x_2279_, 1);
v_snd_2281_ = lean_ctor_get(v_a_2280_, 1);
lean_inc(v_snd_2281_);
if (lean_obj_tag(v___y_2244_) == 0)
{
lean_object* v_fst_2282_; lean_object* v_fst_2283_; lean_object* v___x_2284_; 
lean_dec_ref(v_table_2264_);
v_fst_2282_ = lean_ctor_get(v_a_2280_, 0);
lean_inc(v_fst_2282_);
lean_dec(v_a_2280_);
v_fst_2283_ = lean_ctor_get(v_snd_2281_, 0);
lean_inc(v_fst_2283_);
lean_dec(v_snd_2281_);
v___x_2284_ = lean_box(0);
v___y_2233_ = v_fst_2282_;
v___y_2234_ = v_fst_2283_;
v___y_2235_ = v___y_2245_;
v___y_2236_ = v___x_2284_;
goto v___jp_2232_;
}
else
{
lean_object* v___x_2286_; uint8_t v_isShared_2287_; uint8_t v_isSharedCheck_2302_; 
v_isSharedCheck_2302_ = !lean_is_exclusive(v___y_2244_);
if (v_isSharedCheck_2302_ == 0)
{
lean_object* v_unused_2303_; 
v_unused_2303_ = lean_ctor_get(v___y_2244_, 0);
lean_dec(v_unused_2303_);
v___x_2286_ = v___y_2244_;
v_isShared_2287_ = v_isSharedCheck_2302_;
goto v_resetjp_2285_;
}
else
{
lean_dec(v___y_2244_);
v___x_2286_ = lean_box(0);
v_isShared_2287_ = v_isSharedCheck_2302_;
goto v_resetjp_2285_;
}
v_resetjp_2285_:
{
lean_object* v_fst_2288_; lean_object* v_fst_2289_; lean_object* v_snd_2290_; lean_object* v___x_2292_; uint8_t v_isShared_2293_; uint8_t v_isSharedCheck_2301_; 
v_fst_2288_ = lean_ctor_get(v_a_2280_, 0);
lean_inc(v_fst_2288_);
lean_dec(v_a_2280_);
v_fst_2289_ = lean_ctor_get(v_snd_2281_, 0);
v_snd_2290_ = lean_ctor_get(v_snd_2281_, 1);
v_isSharedCheck_2301_ = !lean_is_exclusive(v_snd_2281_);
if (v_isSharedCheck_2301_ == 0)
{
v___x_2292_ = v_snd_2281_;
v_isShared_2293_ = v_isSharedCheck_2301_;
goto v_resetjp_2291_;
}
else
{
lean_inc(v_snd_2290_);
lean_inc(v_fst_2289_);
lean_dec(v_snd_2281_);
v___x_2292_ = lean_box(0);
v_isShared_2293_ = v_isSharedCheck_2301_;
goto v_resetjp_2291_;
}
v_resetjp_2291_:
{
lean_object* v_unsearched_2294_; lean_object* v___x_2296_; 
v_unsearched_2294_ = lean_ctor_get(v_table_2264_, 3);
lean_inc_ref(v_unsearched_2294_);
lean_dec_ref(v_table_2264_);
if (v_isShared_2293_ == 0)
{
lean_ctor_set(v___x_2292_, 1, v_unsearched_2294_);
lean_ctor_set(v___x_2292_, 0, v_snd_2290_);
v___x_2296_ = v___x_2292_;
goto v_reusejp_2295_;
}
else
{
lean_object* v_reuseFailAlloc_2300_; 
v_reuseFailAlloc_2300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2300_, 0, v_snd_2290_);
lean_ctor_set(v_reuseFailAlloc_2300_, 1, v_unsearched_2294_);
v___x_2296_ = v_reuseFailAlloc_2300_;
goto v_reusejp_2295_;
}
v_reusejp_2295_:
{
lean_object* v___x_2298_; 
if (v_isShared_2287_ == 0)
{
lean_ctor_set(v___x_2286_, 0, v___x_2296_);
v___x_2298_ = v___x_2286_;
goto v_reusejp_2297_;
}
else
{
lean_object* v_reuseFailAlloc_2299_; 
v_reuseFailAlloc_2299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2299_, 0, v___x_2296_);
v___x_2298_ = v_reuseFailAlloc_2299_;
goto v_reusejp_2297_;
}
v_reusejp_2297_:
{
v___y_2233_ = v_fst_2288_;
v___y_2234_ = v_fst_2289_;
v___y_2235_ = v___y_2245_;
v___y_2236_ = v___x_2298_;
goto v___jp_2232_;
}
}
}
}
}
}
else
{
lean_object* v_a_2304_; lean_object* v___x_2306_; uint8_t v_isShared_2307_; uint8_t v_isSharedCheck_2311_; 
lean_dec_ref(v_table_2264_);
lean_dec(v___y_2244_);
lean_dec_ref(v_imports_2228_);
lean_dec_ref(v_setup_2226_);
v_a_2304_ = lean_ctor_get(v___x_2279_, 0);
v_isSharedCheck_2311_ = !lean_is_exclusive(v___x_2279_);
if (v_isSharedCheck_2311_ == 0)
{
v___x_2306_ = v___x_2279_;
v_isShared_2307_ = v_isSharedCheck_2311_;
goto v_resetjp_2305_;
}
else
{
lean_inc(v_a_2304_);
lean_dec(v___x_2279_);
v___x_2306_ = lean_box(0);
v_isShared_2307_ = v_isSharedCheck_2311_;
goto v_resetjp_2305_;
}
v_resetjp_2305_:
{
lean_object* v___x_2309_; 
if (v_isShared_2307_ == 0)
{
v___x_2309_ = v___x_2306_;
goto v_reusejp_2308_;
}
else
{
lean_object* v_reuseFailAlloc_2310_; 
v_reuseFailAlloc_2310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2310_, 0, v_a_2304_);
v___x_2309_ = v_reuseFailAlloc_2310_;
goto v_reusejp_2308_;
}
v_reusejp_2308_:
{
return v___x_2309_;
}
}
}
}
}
}
else
{
lean_object* v_a_2315_; lean_object* v___x_2317_; uint8_t v_isShared_2318_; uint8_t v_isSharedCheck_2322_; 
lean_dec(v___y_2244_);
lean_dec_ref(v_imports_2228_);
lean_dec_ref(v_setup_2226_);
v_a_2315_ = lean_ctor_get(v___x_2257_, 0);
v_isSharedCheck_2322_ = !lean_is_exclusive(v___x_2257_);
if (v_isSharedCheck_2322_ == 0)
{
v___x_2317_ = v___x_2257_;
v_isShared_2318_ = v_isSharedCheck_2322_;
goto v_resetjp_2316_;
}
else
{
lean_inc(v_a_2315_);
lean_dec(v___x_2257_);
v___x_2317_ = lean_box(0);
v_isShared_2318_ = v_isSharedCheck_2322_;
goto v_resetjp_2316_;
}
v_resetjp_2316_:
{
lean_object* v___x_2320_; 
if (v_isShared_2318_ == 0)
{
v___x_2320_ = v___x_2317_;
goto v_reusejp_2319_;
}
else
{
lean_object* v_reuseFailAlloc_2321_; 
v_reuseFailAlloc_2321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2321_, 0, v_a_2315_);
v___x_2320_ = v_reuseFailAlloc_2321_;
goto v_reusejp_2319_;
}
v_reusejp_2319_:
{
return v___x_2320_;
}
}
}
}
v___jp_2323_:
{
lean_object* v___x_2329_; lean_object* v___x_2330_; 
v___x_2329_ = ((lean_object*)(l_Lake_Usage_Closure_ofSetup___closed__4));
v___x_2330_ = lean_obj_once(&l_Lake_Usage_Closure_ofSetup___closed__5, &l_Lake_Usage_Closure_ofSetup___closed__5_once, _init_l_Lake_Usage_Closure_ofSetup___closed__5);
v___y_2241_ = v___y_2324_;
v___y_2242_ = v___y_2325_;
v___y_2243_ = v___y_2326_;
v___y_2244_ = v___y_2328_;
v___y_2245_ = v___y_2327_;
v___y_2246_ = v___x_2330_;
v_nodes_2247_ = v___x_2329_;
goto v___jp_2240_;
}
v___jp_2331_:
{
if (v_isModule_2229_ == 0)
{
uint8_t v___x_2333_; 
v___x_2333_ = 1;
if (lean_obj_tag(v_toolchain_x3f_2230_) == 0)
{
v___y_2324_ = v___x_2333_;
v___y_2325_ = v___x_2333_;
v___y_2326_ = v___x_2333_;
v___y_2327_ = v___y_2332_;
v___y_2328_ = v_toolchain_x3f_2230_;
goto v___jp_2323_;
}
else
{
lean_object* v_val_2334_; lean_object* v_table_2335_; lean_object* v_nodes_2336_; 
v_val_2334_ = lean_ctor_get(v_toolchain_x3f_2230_, 0);
v_table_2335_ = lean_ctor_get(v_val_2334_, 0);
lean_inc_ref(v_table_2335_);
v_nodes_2336_ = lean_ctor_get(v_table_2335_, 2);
lean_inc_ref(v_nodes_2336_);
v___y_2241_ = v___x_2333_;
v___y_2242_ = v___x_2333_;
v___y_2243_ = v___x_2333_;
v___y_2244_ = v_toolchain_x3f_2230_;
v___y_2245_ = v___y_2332_;
v___y_2246_ = v_table_2335_;
v_nodes_2247_ = v_nodes_2336_;
goto v___jp_2240_;
}
}
else
{
uint8_t v___x_2337_; lean_object* v___x_2338_; 
lean_dec(v_toolchain_x3f_2230_);
v___x_2337_ = 0;
v___x_2338_ = lean_box(0);
v___y_2324_ = v___x_2337_;
v___y_2325_ = v_isModule_2229_;
v___y_2326_ = v___y_2332_;
v___y_2327_ = v___y_2332_;
v___y_2328_ = v___x_2338_;
goto v___jp_2323_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_ofSetup___boxed(lean_object* v_setup_2346_, lean_object* v_contrib_2347_, lean_object* v_imports_2348_, lean_object* v_isModule_2349_, lean_object* v_toolchain_x3f_2350_, lean_object* v_a_2351_){
_start:
{
uint8_t v_isModule_boxed_2352_; lean_object* v_res_2353_; 
v_isModule_boxed_2352_ = lean_unbox(v_isModule_2349_);
v_res_2353_ = l_Lake_Usage_Closure_ofSetup(v_setup_2346_, v_contrib_2347_, v_imports_2348_, v_isModule_boxed_2352_, v_toolchain_x3f_2350_);
return v_res_2353_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__4(lean_object* v_x_2354_, lean_object* v_x_2355_){
_start:
{
if (lean_obj_tag(v_x_2354_) == 0)
{
if (lean_obj_tag(v_x_2355_) == 0)
{
uint8_t v___x_2356_; 
v___x_2356_ = 1;
return v___x_2356_;
}
else
{
uint8_t v___x_2357_; 
v___x_2357_ = 0;
return v___x_2357_;
}
}
else
{
if (lean_obj_tag(v_x_2355_) == 0)
{
uint8_t v___x_2358_; 
v___x_2358_ = 0;
return v___x_2358_;
}
else
{
lean_object* v_val_2359_; lean_object* v_val_2360_; uint8_t v___x_2361_; 
v_val_2359_ = lean_ctor_get(v_x_2354_, 0);
v_val_2360_ = lean_ctor_get(v_x_2355_, 0);
v___x_2361_ = lean_string_dec_eq(v_val_2359_, v_val_2360_);
return v___x_2361_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__4___boxed(lean_object* v_x_2362_, lean_object* v_x_2363_){
_start:
{
uint8_t v_res_2364_; lean_object* v_r_2365_; 
v_res_2364_ = l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__4(v_x_2362_, v_x_2363_);
lean_dec(v_x_2363_);
lean_dec(v_x_2362_);
v_r_2365_ = lean_box(v_res_2364_);
return v_r_2365_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__5(lean_object* v_x_2366_, lean_object* v_x_2367_){
_start:
{
if (lean_obj_tag(v_x_2366_) == 0)
{
if (lean_obj_tag(v_x_2367_) == 0)
{
uint8_t v___x_2368_; 
v___x_2368_ = 1;
return v___x_2368_;
}
else
{
uint8_t v___x_2369_; 
v___x_2369_ = 0;
return v___x_2369_;
}
}
else
{
if (lean_obj_tag(v_x_2367_) == 0)
{
uint8_t v___x_2370_; 
v___x_2370_ = 0;
return v___x_2370_;
}
else
{
lean_object* v_val_2371_; lean_object* v_val_2372_; uint8_t v___x_2373_; 
v_val_2371_ = lean_ctor_get(v_x_2366_, 0);
v_val_2372_ = lean_ctor_get(v_x_2367_, 0);
v___x_2373_ = lean_nat_dec_eq(v_val_2371_, v_val_2372_);
return v___x_2373_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__5___boxed(lean_object* v_x_2374_, lean_object* v_x_2375_){
_start:
{
uint8_t v_res_2376_; lean_object* v_r_2377_; 
v_res_2376_ = l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__5(v_x_2374_, v_x_2375_);
lean_dec(v_x_2375_);
lean_dec(v_x_2374_);
v_r_2377_ = lean_box(v_res_2376_);
return v_r_2377_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___redArg(lean_object* v_xs_2378_, lean_object* v_ys_2379_, lean_object* v_x_2380_){
_start:
{
lean_object* v_zero_2381_; uint8_t v_isZero_2382_; 
v_zero_2381_ = lean_unsigned_to_nat(0u);
v_isZero_2382_ = lean_nat_dec_eq(v_x_2380_, v_zero_2381_);
if (v_isZero_2382_ == 1)
{
lean_dec(v_x_2380_);
return v_isZero_2382_;
}
else
{
lean_object* v_one_2383_; lean_object* v_n_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; uint8_t v___x_2387_; 
v_one_2383_ = lean_unsigned_to_nat(1u);
v_n_2384_ = lean_nat_sub(v_x_2380_, v_one_2383_);
lean_dec(v_x_2380_);
v___x_2385_ = lean_array_fget_borrowed(v_xs_2378_, v_n_2384_);
v___x_2386_ = lean_array_fget_borrowed(v_ys_2379_, v_n_2384_);
v___x_2387_ = lean_name_eq(v___x_2385_, v___x_2386_);
if (v___x_2387_ == 0)
{
lean_dec(v_n_2384_);
return v___x_2387_;
}
else
{
v_x_2380_ = v_n_2384_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___redArg___boxed(lean_object* v_xs_2389_, lean_object* v_ys_2390_, lean_object* v_x_2391_){
_start:
{
uint8_t v_res_2392_; lean_object* v_r_2393_; 
v_res_2392_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___redArg(v_xs_2389_, v_ys_2390_, v_x_2391_);
lean_dec_ref(v_ys_2390_);
lean_dec_ref(v_xs_2389_);
v_r_2393_ = lean_box(v_res_2392_);
return v_r_2393_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___redArg(lean_object* v_xs_2394_, lean_object* v_ys_2395_, lean_object* v_x_2396_){
_start:
{
lean_object* v_zero_2397_; uint8_t v_isZero_2398_; 
v_zero_2397_ = lean_unsigned_to_nat(0u);
v_isZero_2398_ = lean_nat_dec_eq(v_x_2396_, v_zero_2397_);
if (v_isZero_2398_ == 1)
{
lean_dec(v_x_2396_);
return v_isZero_2398_;
}
else
{
lean_object* v_one_2399_; lean_object* v_n_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; uint8_t v___x_2403_; 
v_one_2399_ = lean_unsigned_to_nat(1u);
v_n_2400_ = lean_nat_sub(v_x_2396_, v_one_2399_);
lean_dec(v_x_2396_);
v___x_2401_ = lean_array_fget_borrowed(v_xs_2394_, v_n_2400_);
v___x_2402_ = lean_array_fget_borrowed(v_ys_2395_, v_n_2400_);
v___x_2403_ = lean_string_dec_eq(v___x_2401_, v___x_2402_);
if (v___x_2403_ == 0)
{
lean_dec(v_n_2400_);
return v___x_2403_;
}
else
{
v_x_2396_ = v_n_2400_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___redArg___boxed(lean_object* v_xs_2405_, lean_object* v_ys_2406_, lean_object* v_x_2407_){
_start:
{
uint8_t v_res_2408_; lean_object* v_r_2409_; 
v_res_2408_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___redArg(v_xs_2405_, v_ys_2406_, v_x_2407_);
lean_dec_ref(v_ys_2406_);
lean_dec_ref(v_xs_2405_);
v_r_2409_ = lean_box(v_res_2408_);
return v_r_2409_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___redArg(lean_object* v_xs_2410_, lean_object* v_ys_2411_, lean_object* v_x_2412_){
_start:
{
lean_object* v_zero_2413_; uint8_t v_isZero_2414_; 
v_zero_2413_ = lean_unsigned_to_nat(0u);
v_isZero_2414_ = lean_nat_dec_eq(v_x_2412_, v_zero_2413_);
if (v_isZero_2414_ == 1)
{
lean_dec(v_x_2412_);
return v_isZero_2414_;
}
else
{
lean_object* v_one_2415_; lean_object* v_n_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___x_2419_; lean_object* v___x_2420_; uint8_t v___x_2421_; 
v_one_2415_ = lean_unsigned_to_nat(1u);
v_n_2416_ = lean_nat_sub(v_x_2412_, v_one_2415_);
lean_dec(v_x_2412_);
v___x_2417_ = lean_array_fget_borrowed(v_xs_2410_, v_n_2416_);
v___x_2418_ = lean_array_fget_borrowed(v_ys_2411_, v_n_2416_);
v___x_2419_ = lean_array_get_size(v___x_2417_);
v___x_2420_ = lean_array_get_size(v___x_2418_);
v___x_2421_ = lean_nat_dec_eq(v___x_2419_, v___x_2420_);
if (v___x_2421_ == 0)
{
lean_dec(v_n_2416_);
return v___x_2421_;
}
else
{
uint8_t v___x_2422_; 
v___x_2422_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___redArg(v___x_2417_, v___x_2418_, v___x_2419_);
if (v___x_2422_ == 0)
{
lean_dec(v_n_2416_);
return v___x_2422_;
}
else
{
v_x_2412_ = v_n_2416_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___redArg___boxed(lean_object* v_xs_2424_, lean_object* v_ys_2425_, lean_object* v_x_2426_){
_start:
{
uint8_t v_res_2427_; lean_object* v_r_2428_; 
v_res_2427_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___redArg(v_xs_2424_, v_ys_2425_, v_x_2426_);
lean_dec_ref(v_ys_2425_);
lean_dec_ref(v_xs_2424_);
v_r_2428_ = lean_box(v_res_2427_);
return v_r_2428_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg(lean_object* v___x_2439_, lean_object* v___x_2440_, lean_object* v_a_2441_, lean_object* v_b_2442_, lean_object* v___x_2443_, lean_object* v___x_2444_, lean_object* v_range_2445_, lean_object* v_b_2446_, lean_object* v_i_2447_){
_start:
{
lean_object* v_stop_2448_; lean_object* v_step_2449_; uint8_t v___x_2450_; 
v_stop_2448_ = lean_ctor_get(v_range_2445_, 1);
v_step_2449_ = lean_ctor_get(v_range_2445_, 2);
v___x_2450_ = lean_nat_dec_lt(v_i_2447_, v_stop_2448_);
if (v___x_2450_ == 0)
{
lean_dec(v_i_2447_);
lean_inc_ref(v_b_2446_);
return v_b_2446_;
}
else
{
lean_object* v___x_2451_; lean_object* v___x_2452_; uint8_t v___x_2453_; 
v___x_2451_ = lean_box(0);
v___x_2452_ = lean_array_get_size(v___x_2439_);
v___x_2453_ = lean_nat_dec_lt(v_i_2447_, v___x_2452_);
if (v___x_2453_ == 0)
{
lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; 
v___x_2454_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__0));
v___x_2455_ = l_Nat_reprFast(v_i_2447_);
v___x_2456_ = lean_string_append(v___x_2454_, v___x_2455_);
lean_dec_ref(v___x_2455_);
v___x_2457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2457_, 0, v___x_2456_);
v___x_2458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2458_, 0, v___x_2457_);
v___x_2459_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2459_, 0, v___x_2458_);
lean_ctor_set(v___x_2459_, 1, v___x_2451_);
return v___x_2459_;
}
else
{
lean_object* v_x_2460_; lean_object* v_name_2461_; uint8_t v_importAll_2462_; uint8_t v_isExported_2463_; uint8_t v_isMeta_2464_; uint8_t v_irPhases_2465_; uint8_t v_hasData_2466_; uint8_t v_hasIR_2467_; lean_object* v_arts_2468_; uint8_t v_origin_2469_; lean_object* v_loaded_2470_; uint8_t v___y_2472_; uint8_t v___y_2482_; uint8_t v___y_2490_; lean_object* v___x_2497_; lean_object* v_name_2498_; uint8_t v_importAll_2499_; uint8_t v_isExported_2500_; uint8_t v_isMeta_2501_; uint8_t v_irPhases_2502_; uint8_t v_hasData_2503_; uint8_t v_hasIR_2504_; lean_object* v_arts_2505_; uint8_t v_origin_2506_; lean_object* v_loaded_2507_; uint8_t v___x_2508_; 
v_x_2460_ = lean_array_fget_borrowed(v___x_2440_, v_i_2447_);
v_name_2461_ = lean_ctor_get(v_x_2460_, 0);
v_importAll_2462_ = lean_ctor_get_uint8(v_x_2460_, sizeof(void*)*4);
v_isExported_2463_ = lean_ctor_get_uint8(v_x_2460_, sizeof(void*)*4 + 1);
v_isMeta_2464_ = lean_ctor_get_uint8(v_x_2460_, sizeof(void*)*4 + 2);
v_irPhases_2465_ = lean_ctor_get_uint8(v_x_2460_, sizeof(void*)*4 + 3);
v_hasData_2466_ = lean_ctor_get_uint8(v_x_2460_, sizeof(void*)*4 + 4);
v_hasIR_2467_ = lean_ctor_get_uint8(v_x_2460_, sizeof(void*)*4 + 5);
v_arts_2468_ = lean_ctor_get(v_x_2460_, 1);
v_origin_2469_ = lean_ctor_get_uint8(v_x_2460_, sizeof(void*)*4 + 6);
v_loaded_2470_ = lean_ctor_get(v_x_2460_, 2);
v___x_2497_ = lean_array_fget_borrowed(v___x_2439_, v_i_2447_);
v_name_2498_ = lean_ctor_get(v___x_2497_, 0);
v_importAll_2499_ = lean_ctor_get_uint8(v___x_2497_, sizeof(void*)*4);
v_isExported_2500_ = lean_ctor_get_uint8(v___x_2497_, sizeof(void*)*4 + 1);
v_isMeta_2501_ = lean_ctor_get_uint8(v___x_2497_, sizeof(void*)*4 + 2);
v_irPhases_2502_ = lean_ctor_get_uint8(v___x_2497_, sizeof(void*)*4 + 3);
v_hasData_2503_ = lean_ctor_get_uint8(v___x_2497_, sizeof(void*)*4 + 4);
v_hasIR_2504_ = lean_ctor_get_uint8(v___x_2497_, sizeof(void*)*4 + 5);
v_arts_2505_ = lean_ctor_get(v___x_2497_, 1);
v_origin_2506_ = lean_ctor_get_uint8(v___x_2497_, sizeof(void*)*4 + 6);
v_loaded_2507_ = lean_ctor_get(v___x_2497_, 2);
v___x_2508_ = lean_name_eq(v_name_2461_, v_name_2498_);
if (v___x_2508_ == 0)
{
uint8_t v___x_2516_; lean_object* v___x_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; lean_object* v___x_2528_; 
v___x_2516_ = lean_nat_dec_eq(v___x_2443_, v___x_2444_);
lean_inc(v_name_2461_);
v___x_2517_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2461_, v___x_2516_);
v___x_2518_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__5));
v___x_2519_ = lean_string_append(v___x_2517_, v___x_2518_);
v___x_2520_ = l_Nat_reprFast(v_i_2447_);
v___x_2521_ = lean_string_append(v___x_2519_, v___x_2520_);
lean_dec_ref(v___x_2520_);
v___x_2522_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__6));
v___x_2523_ = lean_string_append(v___x_2521_, v___x_2522_);
lean_inc(v_name_2498_);
v___x_2524_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2498_, v___x_2516_);
v___x_2525_ = lean_string_append(v___x_2523_, v___x_2524_);
lean_dec_ref(v___x_2524_);
v___x_2526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2526_, 0, v___x_2525_);
v___x_2527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2527_, 0, v___x_2526_);
v___x_2528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2528_, 0, v___x_2527_);
lean_ctor_set(v___x_2528_, 1, v___x_2451_);
return v___x_2528_;
}
else
{
lean_object* v___x_2529_; uint8_t v___y_2531_; 
v___x_2529_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__7));
if (v_importAll_2499_ == 0)
{
if (v_importAll_2462_ == 0)
{
goto v___jp_2568_;
}
else
{
lean_dec(v_i_2447_);
goto v___jp_2509_;
}
}
else
{
if (v_importAll_2462_ == 0)
{
lean_dec(v_i_2447_);
goto v___jp_2509_;
}
else
{
goto v___jp_2568_;
}
}
v___jp_2530_:
{
uint8_t v___x_2532_; 
v___x_2532_ = l_Lean_instBEqImportOrigin_beq(v_origin_2469_, v_origin_2506_);
if (v___x_2532_ == 0)
{
lean_dec(v_i_2447_);
v___y_2490_ = v___y_2531_;
goto v___jp_2489_;
}
else
{
lean_object* v_toArrays_2533_; lean_object* v_contrib_x3f_2534_; lean_object* v_toArrays_2535_; lean_object* v_contrib_x3f_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; uint8_t v___x_2539_; 
v_toArrays_2533_ = lean_ctor_get(v_arts_2468_, 0);
v_contrib_x3f_2534_ = lean_ctor_get(v_arts_2468_, 1);
v_toArrays_2535_ = lean_ctor_get(v_arts_2505_, 0);
v_contrib_x3f_2536_ = lean_ctor_get(v_arts_2505_, 1);
v___x_2537_ = lean_array_get_size(v_toArrays_2533_);
v___x_2538_ = lean_array_get_size(v_toArrays_2535_);
v___x_2539_ = lean_nat_dec_eq(v___x_2537_, v___x_2538_);
if (v___x_2539_ == 0)
{
lean_dec(v_i_2447_);
v___y_2490_ = v___y_2531_;
goto v___jp_2489_;
}
else
{
uint8_t v___x_2540_; 
v___x_2540_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___redArg(v_toArrays_2533_, v_toArrays_2535_, v___x_2537_);
if (v___x_2540_ == 0)
{
lean_dec(v_i_2447_);
v___y_2490_ = v___y_2531_;
goto v___jp_2489_;
}
else
{
uint8_t v___x_2541_; 
v___x_2541_ = l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__4(v_contrib_x3f_2534_, v_contrib_x3f_2536_);
if (v___x_2541_ == 0)
{
lean_dec(v_i_2447_);
v___y_2490_ = v___y_2531_;
goto v___jp_2489_;
}
else
{
lean_object* v_head_2542_; lean_object* v_sha256_2543_; lean_object* v_path_2544_; lean_object* v_head_2545_; lean_object* v_sha256_2546_; lean_object* v_path_2547_; uint8_t v___x_2548_; 
v_head_2542_ = lean_ctor_get(v_loaded_2470_, 0);
v_sha256_2543_ = lean_ctor_get(v_loaded_2470_, 1);
v_path_2544_ = lean_ctor_get(v_loaded_2470_, 2);
v_head_2545_ = lean_ctor_get(v_loaded_2507_, 0);
v_sha256_2546_ = lean_ctor_get(v_loaded_2507_, 1);
v_path_2547_ = lean_ctor_get(v_loaded_2507_, 2);
v___x_2548_ = l_Lake_instBEqSha256_beq(v_sha256_2543_, v_sha256_2546_);
if (v___x_2548_ == 0)
{
lean_dec(v_i_2447_);
v___y_2482_ = v___x_2541_;
goto v___jp_2481_;
}
else
{
uint8_t v___x_2549_; 
v___x_2549_ = lean_string_dec_eq(v_path_2544_, v_path_2547_);
if (v___x_2549_ == 0)
{
lean_dec(v_i_2447_);
v___y_2482_ = v___x_2541_;
goto v___jp_2481_;
}
else
{
lean_object* v_toContribHeader_2550_; lean_object* v_toContribHeader_2551_; lean_object* v_module_2552_; lean_object* v_module_2553_; uint8_t v___x_2554_; 
v_toContribHeader_2550_ = lean_ctor_get(v_head_2542_, 0);
v_toContribHeader_2551_ = lean_ctor_get(v_head_2545_, 0);
v_module_2552_ = lean_ctor_get(v_toContribHeader_2550_, 0);
v_module_2553_ = lean_ctor_get(v_toContribHeader_2551_, 0);
v___x_2554_ = lean_name_eq(v_module_2552_, v_module_2553_);
if (v___x_2554_ == 0)
{
lean_dec(v_i_2447_);
v___y_2482_ = v___x_2541_;
goto v___jp_2481_;
}
else
{
lean_object* v_position_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; uint8_t v___x_2558_; 
v_position_2555_ = lean_ctor_get(v_a_2441_, 2);
v___x_2556_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_position_2555_, v_name_2461_);
lean_inc(v_i_2447_);
v___x_2557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2557_, 0, v_i_2447_);
v___x_2558_ = l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__5(v___x_2556_, v___x_2557_);
lean_dec(v___x_2556_);
if (v___x_2558_ == 0)
{
lean_dec_ref_known(v___x_2557_, 1);
v___y_2472_ = v___x_2554_;
goto v___jp_2471_;
}
else
{
lean_object* v_position_2559_; lean_object* v___x_2560_; uint8_t v___x_2561_; 
v_position_2559_ = lean_ctor_get(v_b_2442_, 2);
v___x_2560_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_ContribSource_once_spec__0___redArg(v_position_2559_, v_name_2461_);
v___x_2561_ = l_instBEqOption_beq___at___00Lake_Usage_Closure_differs_x3f_spec__5(v___x_2560_, v___x_2557_);
lean_dec_ref_known(v___x_2557_, 1);
lean_dec(v___x_2560_);
if (v___x_2561_ == 0)
{
v___y_2472_ = v___x_2554_;
goto v___jp_2471_;
}
else
{
lean_object* v___x_2562_; 
v___x_2562_ = lean_nat_add(v_i_2447_, v_step_2449_);
lean_dec(v_i_2447_);
v_b_2446_ = v___x_2529_;
v_i_2447_ = v___x_2562_;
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
v___jp_2564_:
{
if (v_hasIR_2504_ == 0)
{
if (v_hasIR_2467_ == 0)
{
v___y_2531_ = v___x_2508_;
goto v___jp_2530_;
}
else
{
lean_dec(v_i_2447_);
goto v___jp_2509_;
}
}
else
{
if (v_hasIR_2467_ == 0)
{
lean_dec(v_i_2447_);
goto v___jp_2509_;
}
else
{
v___y_2531_ = v_hasIR_2467_;
goto v___jp_2530_;
}
}
}
v___jp_2565_:
{
uint8_t v___x_2566_; 
v___x_2566_ = l_Lean_instBEqIRPhases_beq(v_irPhases_2465_, v_irPhases_2502_);
if (v___x_2566_ == 0)
{
lean_dec(v_i_2447_);
goto v___jp_2509_;
}
else
{
if (v_hasData_2503_ == 0)
{
if (v_hasData_2466_ == 0)
{
goto v___jp_2564_;
}
else
{
lean_dec(v_i_2447_);
goto v___jp_2509_;
}
}
else
{
if (v_hasData_2466_ == 0)
{
lean_dec(v_i_2447_);
goto v___jp_2509_;
}
else
{
goto v___jp_2564_;
}
}
}
}
v___jp_2567_:
{
if (v_isMeta_2501_ == 0)
{
if (v_isMeta_2464_ == 0)
{
goto v___jp_2565_;
}
else
{
lean_dec(v_i_2447_);
goto v___jp_2509_;
}
}
else
{
if (v_isMeta_2464_ == 0)
{
lean_dec(v_i_2447_);
goto v___jp_2509_;
}
else
{
goto v___jp_2565_;
}
}
}
v___jp_2568_:
{
if (v_isExported_2500_ == 0)
{
if (v_isExported_2463_ == 0)
{
goto v___jp_2567_;
}
else
{
lean_dec(v_i_2447_);
goto v___jp_2509_;
}
}
else
{
if (v_isExported_2463_ == 0)
{
lean_dec(v_i_2447_);
goto v___jp_2509_;
}
else
{
goto v___jp_2567_;
}
}
}
}
v___jp_2471_:
{
lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; 
lean_inc(v_name_2461_);
v___x_2473_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2461_, v___y_2472_);
v___x_2474_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__1));
v___x_2475_ = lean_string_append(v___x_2473_, v___x_2474_);
v___x_2476_ = l_Nat_reprFast(v_i_2447_);
v___x_2477_ = lean_string_append(v___x_2475_, v___x_2476_);
lean_dec_ref(v___x_2476_);
v___x_2478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2478_, 0, v___x_2477_);
v___x_2479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2479_, 0, v___x_2478_);
v___x_2480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2480_, 0, v___x_2479_);
lean_ctor_set(v___x_2480_, 1, v___x_2451_);
return v___x_2480_;
}
v___jp_2481_:
{
lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; 
lean_inc(v_name_2461_);
v___x_2483_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2461_, v___y_2482_);
v___x_2484_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__2));
v___x_2485_ = lean_string_append(v___x_2483_, v___x_2484_);
v___x_2486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2486_, 0, v___x_2485_);
v___x_2487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2487_, 0, v___x_2486_);
v___x_2488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2488_, 0, v___x_2487_);
lean_ctor_set(v___x_2488_, 1, v___x_2451_);
return v___x_2488_;
}
v___jp_2489_:
{
lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; 
lean_inc(v_name_2461_);
v___x_2491_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2461_, v___y_2490_);
v___x_2492_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__3));
v___x_2493_ = lean_string_append(v___x_2491_, v___x_2492_);
v___x_2494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2494_, 0, v___x_2493_);
v___x_2495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2495_, 0, v___x_2494_);
v___x_2496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2496_, 0, v___x_2495_);
lean_ctor_set(v___x_2496_, 1, v___x_2451_);
return v___x_2496_;
}
v___jp_2509_:
{
lean_object* v___x_2510_; lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v___x_2515_; 
lean_inc(v_name_2461_);
v___x_2510_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2461_, v___x_2508_);
v___x_2511_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__4));
v___x_2512_ = lean_string_append(v___x_2510_, v___x_2511_);
v___x_2513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2513_, 0, v___x_2512_);
v___x_2514_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2514_, 0, v___x_2513_);
v___x_2515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2515_, 0, v___x_2514_);
lean_ctor_set(v___x_2515_, 1, v___x_2451_);
return v___x_2515_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___boxed(lean_object* v___x_2569_, lean_object* v___x_2570_, lean_object* v_a_2571_, lean_object* v_b_2572_, lean_object* v___x_2573_, lean_object* v___x_2574_, lean_object* v_range_2575_, lean_object* v_b_2576_, lean_object* v_i_2577_){
_start:
{
lean_object* v_res_2578_; 
v_res_2578_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg(v___x_2569_, v___x_2570_, v_a_2571_, v_b_2572_, v___x_2573_, v___x_2574_, v_range_2575_, v_b_2576_, v_i_2577_);
lean_dec_ref(v_b_2576_);
lean_dec_ref(v_range_2575_);
lean_dec(v___x_2574_);
lean_dec(v___x_2573_);
lean_dec_ref(v_b_2572_);
lean_dec_ref(v_a_2571_);
lean_dec_ref(v___x_2570_);
lean_dec_ref(v___x_2569_);
return v_res_2578_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_differs_x3f_spec__1(size_t v_sz_2579_, size_t v_i_2580_, lean_object* v_bs_2581_){
_start:
{
uint8_t v___x_2582_; 
v___x_2582_ = lean_usize_dec_lt(v_i_2580_, v_sz_2579_);
if (v___x_2582_ == 0)
{
return v_bs_2581_;
}
else
{
lean_object* v_v_2583_; lean_object* v_module_2584_; lean_object* v___x_2585_; lean_object* v_bs_x27_2586_; size_t v___x_2587_; size_t v___x_2588_; lean_object* v___x_2589_; 
v_v_2583_ = lean_array_uget_borrowed(v_bs_2581_, v_i_2580_);
v_module_2584_ = lean_ctor_get(v_v_2583_, 0);
lean_inc(v_module_2584_);
v___x_2585_ = lean_unsigned_to_nat(0u);
v_bs_x27_2586_ = lean_array_uset(v_bs_2581_, v_i_2580_, v___x_2585_);
v___x_2587_ = ((size_t)1ULL);
v___x_2588_ = lean_usize_add(v_i_2580_, v___x_2587_);
v___x_2589_ = lean_array_uset(v_bs_x27_2586_, v_i_2580_, v_module_2584_);
v_i_2580_ = v___x_2588_;
v_bs_2581_ = v___x_2589_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_differs_x3f_spec__1___boxed(lean_object* v_sz_2591_, lean_object* v_i_2592_, lean_object* v_bs_2593_){
_start:
{
size_t v_sz_boxed_2594_; size_t v_i_boxed_2595_; lean_object* v_res_2596_; 
v_sz_boxed_2594_ = lean_unbox_usize(v_sz_2591_);
lean_dec(v_sz_2591_);
v_i_boxed_2595_ = lean_unbox_usize(v_i_2592_);
lean_dec(v_i_2592_);
v_res_2596_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_differs_x3f_spec__1(v_sz_boxed_2594_, v_i_boxed_2595_, v_bs_2593_);
return v_res_2596_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_differs_x3f(lean_object* v_a_2601_, lean_object* v_b_2602_){
_start:
{
lean_object* v_root_2605_; lean_object* v_modules_2606_; uint8_t v_inServer_2607_; lean_object* v_imports_2608_; lean_object* v_root_2609_; lean_object* v_modules_2610_; uint8_t v_inServer_2611_; lean_object* v_imports_2612_; uint8_t v___x_2640_; 
v_root_2605_ = lean_ctor_get(v_a_2601_, 0);
v_modules_2606_ = lean_ctor_get(v_a_2601_, 1);
lean_inc_ref(v_modules_2606_);
v_inServer_2607_ = lean_ctor_get_uint8(v_a_2601_, sizeof(void*)*5);
v_imports_2608_ = lean_ctor_get(v_a_2601_, 3);
v_root_2609_ = lean_ctor_get(v_b_2602_, 0);
v_modules_2610_ = lean_ctor_get(v_b_2602_, 1);
lean_inc_ref(v_modules_2610_);
v_inServer_2611_ = lean_ctor_get_uint8(v_b_2602_, sizeof(void*)*5);
v_imports_2612_ = lean_ctor_get(v_b_2602_, 3);
v___x_2640_ = lean_name_eq(v_root_2605_, v_root_2609_);
if (v___x_2640_ == 0)
{
lean_dec_ref(v_modules_2610_);
lean_dec_ref(v_modules_2606_);
lean_dec_ref(v_b_2602_);
lean_dec_ref(v_a_2601_);
goto v___jp_2603_;
}
else
{
if (v_inServer_2611_ == 0)
{
if (v_inServer_2607_ == 0)
{
goto v___jp_2613_;
}
else
{
lean_dec_ref(v_modules_2610_);
lean_dec_ref(v_modules_2606_);
lean_dec_ref(v_b_2602_);
lean_dec_ref(v_a_2601_);
goto v___jp_2603_;
}
}
else
{
if (v_inServer_2607_ == 0)
{
lean_dec_ref(v_modules_2610_);
lean_dec_ref(v_modules_2606_);
lean_dec_ref(v_b_2602_);
lean_dec_ref(v_a_2601_);
goto v___jp_2603_;
}
else
{
goto v___jp_2613_;
}
}
}
v___jp_2603_:
{
lean_object* v___x_2604_; 
v___x_2604_ = ((lean_object*)(l_Lake_Usage_Closure_differs_x3f___closed__1));
return v___x_2604_;
}
v___jp_2613_:
{
size_t v_sz_2614_; size_t v___x_2615_; lean_object* v___x_2616_; size_t v_sz_2617_; lean_object* v___x_2618_; lean_object* v___x_2619_; lean_object* v___x_2620_; uint8_t v___x_2621_; 
v_sz_2614_ = lean_array_size(v_imports_2608_);
v___x_2615_ = ((size_t)0ULL);
lean_inc_ref(v_imports_2608_);
v___x_2616_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_differs_x3f_spec__1(v_sz_2614_, v___x_2615_, v_imports_2608_);
v_sz_2617_ = lean_array_size(v_imports_2612_);
lean_inc_ref(v_imports_2612_);
v___x_2618_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_differs_x3f_spec__1(v_sz_2617_, v___x_2615_, v_imports_2612_);
v___x_2619_ = lean_array_get_size(v___x_2616_);
v___x_2620_ = lean_array_get_size(v___x_2618_);
v___x_2621_ = lean_nat_dec_eq(v___x_2619_, v___x_2620_);
if (v___x_2621_ == 0)
{
lean_dec_ref(v___x_2618_);
lean_dec_ref(v___x_2616_);
lean_dec_ref(v_modules_2610_);
lean_dec_ref(v_modules_2606_);
lean_dec_ref(v_b_2602_);
lean_dec_ref(v_a_2601_);
goto v___jp_2603_;
}
else
{
uint8_t v___x_2622_; 
v___x_2622_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___redArg(v___x_2616_, v___x_2618_, v___x_2619_);
lean_dec_ref(v___x_2618_);
lean_dec_ref(v___x_2616_);
if (v___x_2622_ == 0)
{
lean_dec_ref(v_modules_2610_);
lean_dec_ref(v_modules_2606_);
lean_dec_ref(v_b_2602_);
lean_dec_ref(v_a_2601_);
goto v___jp_2603_;
}
else
{
lean_object* v___x_2623_; lean_object* v___x_2624_; uint8_t v___x_2625_; 
v___x_2623_ = lean_array_get_size(v_modules_2606_);
v___x_2624_ = lean_array_get_size(v_modules_2610_);
v___x_2625_ = lean_nat_dec_eq(v___x_2623_, v___x_2624_);
if (v___x_2625_ == 0)
{
lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; 
lean_dec_ref(v_modules_2610_);
lean_dec_ref(v_modules_2606_);
lean_dec_ref(v_b_2602_);
lean_dec_ref(v_a_2601_);
v___x_2626_ = l_Nat_reprFast(v___x_2623_);
v___x_2627_ = ((lean_object*)(l_Lake_Usage_Closure_differs_x3f___closed__2));
v___x_2628_ = lean_string_append(v___x_2626_, v___x_2627_);
v___x_2629_ = l_Nat_reprFast(v___x_2624_);
v___x_2630_ = lean_string_append(v___x_2628_, v___x_2629_);
lean_dec_ref(v___x_2629_);
v___x_2631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2631_, 0, v___x_2630_);
return v___x_2631_;
}
else
{
lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v_fst_2638_; 
v___x_2632_ = lean_unsigned_to_nat(0u);
v___x_2633_ = lean_unsigned_to_nat(1u);
v___x_2634_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2634_, 0, v___x_2632_);
lean_ctor_set(v___x_2634_, 1, v___x_2623_);
lean_ctor_set(v___x_2634_, 2, v___x_2633_);
v___x_2635_ = lean_box(0);
v___x_2636_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg___closed__7));
v___x_2637_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg(v_modules_2610_, v_modules_2606_, v_a_2601_, v_b_2602_, v___x_2623_, v___x_2624_, v___x_2634_, v___x_2636_, v___x_2632_);
lean_dec_ref_known(v___x_2634_, 3);
lean_dec_ref(v_b_2602_);
lean_dec_ref(v_a_2601_);
lean_dec_ref(v_modules_2606_);
lean_dec_ref(v_modules_2610_);
v_fst_2638_ = lean_ctor_get(v___x_2637_, 0);
lean_inc(v_fst_2638_);
lean_dec_ref(v___x_2637_);
if (lean_obj_tag(v_fst_2638_) == 0)
{
return v___x_2635_;
}
else
{
lean_object* v_val_2639_; 
v_val_2639_ = lean_ctor_get(v_fst_2638_, 0);
lean_inc(v_val_2639_);
lean_dec_ref_known(v_fst_2638_, 1);
return v_val_2639_;
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0(lean_object* v_xs_2641_, lean_object* v_ys_2642_, lean_object* v_hsz_2643_, lean_object* v_x_2644_, lean_object* v_x_2645_){
_start:
{
uint8_t v___x_2646_; 
v___x_2646_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___redArg(v_xs_2641_, v_ys_2642_, v_x_2644_);
return v___x_2646_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0___boxed(lean_object* v_xs_2647_, lean_object* v_ys_2648_, lean_object* v_hsz_2649_, lean_object* v_x_2650_, lean_object* v_x_2651_){
_start:
{
uint8_t v_res_2652_; lean_object* v_r_2653_; 
v_res_2652_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__0(v_xs_2647_, v_ys_2648_, v_hsz_2649_, v_x_2650_, v_x_2651_);
lean_dec_ref(v_ys_2648_);
lean_dec_ref(v_xs_2647_);
v_r_2653_ = lean_box(v_res_2652_);
return v_r_2653_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2(lean_object* v_xs_2654_, lean_object* v_ys_2655_, lean_object* v_hsz_2656_, lean_object* v_x_2657_, lean_object* v_x_2658_){
_start:
{
uint8_t v___x_2659_; 
v___x_2659_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___redArg(v_xs_2654_, v_ys_2655_, v_x_2657_);
return v___x_2659_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2___boxed(lean_object* v_xs_2660_, lean_object* v_ys_2661_, lean_object* v_hsz_2662_, lean_object* v_x_2663_, lean_object* v_x_2664_){
_start:
{
uint8_t v_res_2665_; lean_object* v_r_2666_; 
v_res_2665_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__2(v_xs_2660_, v_ys_2661_, v_hsz_2662_, v_x_2663_, v_x_2664_);
lean_dec_ref(v_ys_2661_);
lean_dec_ref(v_xs_2660_);
v_r_2666_ = lean_box(v_res_2665_);
return v_r_2666_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3(lean_object* v_xs_2667_, lean_object* v_ys_2668_, lean_object* v_hsz_2669_, lean_object* v_x_2670_, lean_object* v_x_2671_){
_start:
{
uint8_t v___x_2672_; 
v___x_2672_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___redArg(v_xs_2667_, v_ys_2668_, v_x_2670_);
return v___x_2672_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3___boxed(lean_object* v_xs_2673_, lean_object* v_ys_2674_, lean_object* v_hsz_2675_, lean_object* v_x_2676_, lean_object* v_x_2677_){
_start:
{
uint8_t v_res_2678_; lean_object* v_r_2679_; 
v_res_2678_ = l_Array_isEqvAux___at___00Lake_Usage_Closure_differs_x3f_spec__3(v_xs_2673_, v_ys_2674_, v_hsz_2675_, v_x_2676_, v_x_2677_);
lean_dec_ref(v_ys_2674_);
lean_dec_ref(v_xs_2673_);
v_r_2679_ = lean_box(v_res_2678_);
return v_r_2679_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6(lean_object* v___x_2680_, lean_object* v___x_2681_, lean_object* v_a_2682_, lean_object* v_b_2683_, lean_object* v___x_2684_, lean_object* v___x_2685_, lean_object* v_range_2686_, lean_object* v_b_2687_, lean_object* v_i_2688_, lean_object* v_hs_2689_, lean_object* v_hl_2690_){
_start:
{
lean_object* v___x_2691_; 
v___x_2691_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___redArg(v___x_2680_, v___x_2681_, v_a_2682_, v_b_2683_, v___x_2684_, v___x_2685_, v_range_2686_, v_b_2687_, v_i_2688_);
return v___x_2691_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6___boxed(lean_object* v___x_2692_, lean_object* v___x_2693_, lean_object* v_a_2694_, lean_object* v_b_2695_, lean_object* v___x_2696_, lean_object* v___x_2697_, lean_object* v_range_2698_, lean_object* v_b_2699_, lean_object* v_i_2700_, lean_object* v_hs_2701_, lean_object* v_hl_2702_){
_start:
{
lean_object* v_res_2703_; 
v_res_2703_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Closure_differs_x3f_spec__6(v___x_2692_, v___x_2693_, v_a_2694_, v_b_2695_, v___x_2696_, v___x_2697_, v_range_2698_, v_b_2699_, v_i_2700_, v_hs_2701_, v_hl_2702_);
lean_dec_ref(v_b_2699_);
lean_dec_ref(v_range_2698_);
lean_dec(v___x_2697_);
lean_dec(v___x_2696_);
lean_dec_ref(v_b_2695_);
lean_dec_ref(v_a_2694_);
lean_dec_ref(v___x_2693_);
lean_dec_ref(v___x_2692_);
return v_res_2703_;
}
}
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Contrib(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_Path(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Contracts(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet(uint8_t builtin);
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
res = runtime_initialize_Std_Data_HashSet(builtin);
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
lean_object* initialize_Std_Data_HashSet(uint8_t builtin);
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
res = initialize_Std_Data_HashSet(builtin);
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
