// Lean compiler output
// Module: Lake.Build.Usage.Asked
// Imports: public import Lean.Util.ModuleUsage.Keys public import Lake.Build.Usage.Answer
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
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint8_to_uint64(uint8_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_ModuleUsage_QKind_fields(uint8_t);
size_t lean_array_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l_Lean_ModuleUsage_QKind_tag(uint8_t);
uint8_t l_Lean_ModuleUsage_Field_tag(uint8_t);
uint8_t l_Lean_ModuleUsage_Selector_tag(uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqField_beq(uint8_t, uint8_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Question_sectionKey(lean_object*);
uint8_t l_Lean_ModuleUsage_KeySection_asks(lean_object*, lean_object*, lean_object*, uint64_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t l_Lean_ModuleUsage_instBEqSelector_beq(uint8_t, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqQKind_beq(uint8_t, uint8_t);
uint64_t l_Lean_ModuleUsage_instHashableQuestion_hash(lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqQuestion_beq(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_itemSelectors___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*5, .m_other = 0, .m_tag = 246}, .m_size = 5, .m_capacity = 5, .m_data = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* l_Lake_Usage_itemSelectors___closed__0 = (const lean_object*)&l_Lake_Usage_itemSelectors___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_itemSelectors = (const lean_object*)&l_Lake_Usage_itemSelectors___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3_spec__4_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Usage_Asked_of___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Asked_of___closed__0;
static lean_once_cell_t l_Lake_Usage_Asked_of___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Asked_of___closed__1;
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_of(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3_spec__4_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Asked_0__Lake_Usage_Asked_sectionsOf(lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Asked_0__Lake_Usage_Asked_sectionsOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asksKind_spec__0(uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asksKind_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asksKind_spec__1(uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asksKind_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_Asked_asksKind(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_asksKind___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asks_spec__0(lean_object*, lean_object*, uint64_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_Asked_asks(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_asks___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_size_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_size_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_size(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_size___boxed(lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__1(lean_object*, uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__2_spec__2(lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__2(lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__3___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_readers_spec__4(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_readers_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__5(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_Asked_readers___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_Asked_readers___closed__0 = (const lean_object*)&l_Lake_Usage_Asked_readers___closed__0_value;
static lean_once_cell_t l_Lake_Usage_Asked_readers___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Asked_readers___closed__1;
static lean_once_cell_t l_Lake_Usage_Asked_readers___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lake_Usage_Asked_readers___closed__2;
static lean_once_cell_t l_Lake_Usage_Asked_readers___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Asked_readers___closed__3;
static lean_once_cell_t l_Lake_Usage_Asked_readers___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lake_Usage_Asked_readers___closed__4;
static const lean_array_object l_Lake_Usage_Asked_readers___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)(((size_t)(11) << 1) | 1)),((lean_object*)(((size_t)(12) << 1) | 1))}};
static const lean_object* l_Lake_Usage_Asked_readers___closed__5 = (const lean_object*)&l_Lake_Usage_Asked_readers___closed__5_value;
static lean_once_cell_t l_Lake_Usage_Asked_readers___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lake_Usage_Asked_readers___closed__6;
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_readers(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_readers___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_isAmong(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_isAmong___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0_spec__0___redArg(lean_object* v_a_19_, lean_object* v_fallback_20_, lean_object* v_x_21_){
_start:
{
if (lean_obj_tag(v_x_21_) == 0)
{
lean_inc(v_fallback_20_);
return v_fallback_20_;
}
else
{
lean_object* v_key_22_; lean_object* v_value_23_; lean_object* v_tail_24_; lean_object* v_fst_25_; lean_object* v_snd_26_; lean_object* v_fst_27_; lean_object* v_snd_28_; uint8_t v___x_29_; uint8_t v___x_30_; uint8_t v___x_31_; 
v_key_22_ = lean_ctor_get(v_x_21_, 0);
v_value_23_ = lean_ctor_get(v_x_21_, 1);
v_tail_24_ = lean_ctor_get(v_x_21_, 2);
v_fst_25_ = lean_ctor_get(v_key_22_, 0);
v_snd_26_ = lean_ctor_get(v_key_22_, 1);
v_fst_27_ = lean_ctor_get(v_a_19_, 0);
v_snd_28_ = lean_ctor_get(v_a_19_, 1);
v___x_29_ = lean_unbox(v_fst_25_);
v___x_30_ = lean_unbox(v_fst_27_);
v___x_31_ = lean_uint8_dec_eq(v___x_29_, v___x_30_);
if (v___x_31_ == 0)
{
v_x_21_ = v_tail_24_;
goto _start;
}
else
{
lean_object* v_fst_33_; lean_object* v_snd_34_; lean_object* v_fst_35_; lean_object* v_snd_36_; uint8_t v___x_37_; uint8_t v___x_38_; uint8_t v___x_39_; 
v_fst_33_ = lean_ctor_get(v_snd_26_, 0);
v_snd_34_ = lean_ctor_get(v_snd_26_, 1);
v_fst_35_ = lean_ctor_get(v_snd_28_, 0);
v_snd_36_ = lean_ctor_get(v_snd_28_, 1);
v___x_37_ = lean_unbox(v_fst_33_);
v___x_38_ = lean_unbox(v_fst_35_);
v___x_39_ = lean_uint8_dec_eq(v___x_37_, v___x_38_);
if (v___x_39_ == 0)
{
v_x_21_ = v_tail_24_;
goto _start;
}
else
{
uint8_t v___x_41_; uint8_t v___x_42_; uint8_t v___x_43_; 
v___x_41_ = lean_unbox(v_snd_34_);
v___x_42_ = lean_unbox(v_snd_36_);
v___x_43_ = lean_uint8_dec_eq(v___x_41_, v___x_42_);
if (v___x_43_ == 0)
{
v_x_21_ = v_tail_24_;
goto _start;
}
else
{
lean_inc(v_value_23_);
return v_value_23_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0_spec__0___redArg___boxed(lean_object* v_a_45_, lean_object* v_fallback_46_, lean_object* v_x_47_){
_start:
{
lean_object* v_res_48_; 
v_res_48_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0_spec__0___redArg(v_a_45_, v_fallback_46_, v_x_47_);
lean_dec(v_x_47_);
lean_dec(v_fallback_46_);
lean_dec_ref(v_a_45_);
return v_res_48_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0___redArg(lean_object* v_m_49_, lean_object* v_a_50_, lean_object* v_fallback_51_){
_start:
{
lean_object* v_snd_52_; lean_object* v_buckets_53_; lean_object* v_fst_54_; lean_object* v_fst_55_; lean_object* v_snd_56_; lean_object* v___x_57_; uint8_t v___x_58_; uint64_t v___x_59_; uint8_t v___x_60_; uint64_t v___x_61_; uint8_t v___x_62_; uint64_t v___x_63_; uint64_t v___x_64_; uint64_t v___x_65_; uint64_t v___x_66_; uint64_t v___x_67_; uint64_t v_fold_68_; uint64_t v___x_69_; uint64_t v___x_70_; uint64_t v___x_71_; size_t v___x_72_; size_t v___x_73_; size_t v___x_74_; size_t v___x_75_; size_t v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; 
v_snd_52_ = lean_ctor_get(v_a_50_, 1);
v_buckets_53_ = lean_ctor_get(v_m_49_, 1);
v_fst_54_ = lean_ctor_get(v_a_50_, 0);
v_fst_55_ = lean_ctor_get(v_snd_52_, 0);
v_snd_56_ = lean_ctor_get(v_snd_52_, 1);
v___x_57_ = lean_array_get_size(v_buckets_53_);
v___x_58_ = lean_unbox(v_fst_54_);
v___x_59_ = lean_uint8_to_uint64(v___x_58_);
v___x_60_ = lean_unbox(v_fst_55_);
v___x_61_ = lean_uint8_to_uint64(v___x_60_);
v___x_62_ = lean_unbox(v_snd_56_);
v___x_63_ = lean_uint8_to_uint64(v___x_62_);
v___x_64_ = lean_uint64_mix_hash(v___x_61_, v___x_63_);
v___x_65_ = lean_uint64_mix_hash(v___x_59_, v___x_64_);
v___x_66_ = 32ULL;
v___x_67_ = lean_uint64_shift_right(v___x_65_, v___x_66_);
v_fold_68_ = lean_uint64_xor(v___x_65_, v___x_67_);
v___x_69_ = 16ULL;
v___x_70_ = lean_uint64_shift_right(v_fold_68_, v___x_69_);
v___x_71_ = lean_uint64_xor(v_fold_68_, v___x_70_);
v___x_72_ = lean_uint64_to_usize(v___x_71_);
v___x_73_ = lean_usize_of_nat(v___x_57_);
v___x_74_ = ((size_t)1ULL);
v___x_75_ = lean_usize_sub(v___x_73_, v___x_74_);
v___x_76_ = lean_usize_land(v___x_72_, v___x_75_);
v___x_77_ = lean_array_uget_borrowed(v_buckets_53_, v___x_76_);
v___x_78_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0_spec__0___redArg(v_a_50_, v_fallback_51_, v___x_77_);
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0___redArg___boxed(lean_object* v_m_79_, lean_object* v_a_80_, lean_object* v_fallback_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0___redArg(v_m_79_, v_a_80_, v_fallback_81_);
lean_dec(v_fallback_81_);
lean_dec_ref(v_a_80_);
lean_dec_ref(v_m_79_);
return v_res_82_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__2___redArg(lean_object* v_a_83_, lean_object* v_x_84_){
_start:
{
if (lean_obj_tag(v_x_84_) == 0)
{
uint8_t v___x_85_; 
v___x_85_ = 0;
return v___x_85_;
}
else
{
lean_object* v_key_86_; lean_object* v_tail_87_; lean_object* v_fst_88_; lean_object* v_snd_89_; lean_object* v_fst_90_; lean_object* v_snd_91_; uint8_t v___x_92_; uint8_t v___x_93_; uint8_t v___x_94_; 
v_key_86_ = lean_ctor_get(v_x_84_, 0);
v_tail_87_ = lean_ctor_get(v_x_84_, 2);
v_fst_88_ = lean_ctor_get(v_key_86_, 0);
v_snd_89_ = lean_ctor_get(v_key_86_, 1);
v_fst_90_ = lean_ctor_get(v_a_83_, 0);
v_snd_91_ = lean_ctor_get(v_a_83_, 1);
v___x_92_ = lean_unbox(v_fst_88_);
v___x_93_ = lean_unbox(v_fst_90_);
v___x_94_ = lean_uint8_dec_eq(v___x_92_, v___x_93_);
if (v___x_94_ == 0)
{
v_x_84_ = v_tail_87_;
goto _start;
}
else
{
lean_object* v_fst_96_; lean_object* v_snd_97_; lean_object* v_fst_98_; lean_object* v_snd_99_; uint8_t v___x_100_; uint8_t v___x_101_; uint8_t v___x_102_; 
v_fst_96_ = lean_ctor_get(v_snd_89_, 0);
v_snd_97_ = lean_ctor_get(v_snd_89_, 1);
v_fst_98_ = lean_ctor_get(v_snd_91_, 0);
v_snd_99_ = lean_ctor_get(v_snd_91_, 1);
v___x_100_ = lean_unbox(v_fst_96_);
v___x_101_ = lean_unbox(v_fst_98_);
v___x_102_ = lean_uint8_dec_eq(v___x_100_, v___x_101_);
if (v___x_102_ == 0)
{
v_x_84_ = v_tail_87_;
goto _start;
}
else
{
uint8_t v___x_104_; uint8_t v___x_105_; uint8_t v___x_106_; 
v___x_104_ = lean_unbox(v_snd_97_);
v___x_105_ = lean_unbox(v_snd_99_);
v___x_106_ = lean_uint8_dec_eq(v___x_104_, v___x_105_);
if (v___x_106_ == 0)
{
v_x_84_ = v_tail_87_;
goto _start;
}
else
{
return v___x_106_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__2___redArg___boxed(lean_object* v_a_108_, lean_object* v_x_109_){
_start:
{
uint8_t v_res_110_; lean_object* v_r_111_; 
v_res_110_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__2___redArg(v_a_108_, v_x_109_);
lean_dec(v_x_109_);
lean_dec_ref(v_a_108_);
v_r_111_ = lean_box(v_res_110_);
return v_r_111_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__4___redArg(lean_object* v_a_112_, lean_object* v_b_113_, lean_object* v_x_114_){
_start:
{
if (lean_obj_tag(v_x_114_) == 0)
{
lean_dec(v_b_113_);
lean_dec_ref(v_a_112_);
return v_x_114_;
}
else
{
lean_object* v_key_115_; lean_object* v_value_116_; lean_object* v_tail_117_; lean_object* v___x_119_; uint8_t v_isShared_120_; uint8_t v_isSharedCheck_144_; 
v_key_115_ = lean_ctor_get(v_x_114_, 0);
v_value_116_ = lean_ctor_get(v_x_114_, 1);
v_tail_117_ = lean_ctor_get(v_x_114_, 2);
v_isSharedCheck_144_ = !lean_is_exclusive(v_x_114_);
if (v_isSharedCheck_144_ == 0)
{
v___x_119_ = v_x_114_;
v_isShared_120_ = v_isSharedCheck_144_;
goto v_resetjp_118_;
}
else
{
lean_inc(v_tail_117_);
lean_inc(v_value_116_);
lean_inc(v_key_115_);
lean_dec(v_x_114_);
v___x_119_ = lean_box(0);
v_isShared_120_ = v_isSharedCheck_144_;
goto v_resetjp_118_;
}
v_resetjp_118_:
{
lean_object* v_fst_126_; lean_object* v_snd_127_; lean_object* v_fst_128_; lean_object* v_snd_129_; uint8_t v___x_130_; uint8_t v___x_131_; uint8_t v___x_132_; 
v_fst_126_ = lean_ctor_get(v_key_115_, 0);
v_snd_127_ = lean_ctor_get(v_key_115_, 1);
v_fst_128_ = lean_ctor_get(v_a_112_, 0);
v_snd_129_ = lean_ctor_get(v_a_112_, 1);
v___x_130_ = lean_unbox(v_fst_126_);
v___x_131_ = lean_unbox(v_fst_128_);
v___x_132_ = lean_uint8_dec_eq(v___x_130_, v___x_131_);
if (v___x_132_ == 0)
{
goto v___jp_121_;
}
else
{
lean_object* v_fst_133_; lean_object* v_snd_134_; lean_object* v_fst_135_; lean_object* v_snd_136_; uint8_t v___x_137_; uint8_t v___x_138_; uint8_t v___x_139_; 
v_fst_133_ = lean_ctor_get(v_snd_127_, 0);
v_snd_134_ = lean_ctor_get(v_snd_127_, 1);
v_fst_135_ = lean_ctor_get(v_snd_129_, 0);
v_snd_136_ = lean_ctor_get(v_snd_129_, 1);
v___x_137_ = lean_unbox(v_fst_133_);
v___x_138_ = lean_unbox(v_fst_135_);
v___x_139_ = lean_uint8_dec_eq(v___x_137_, v___x_138_);
if (v___x_139_ == 0)
{
goto v___jp_121_;
}
else
{
uint8_t v___x_140_; uint8_t v___x_141_; uint8_t v___x_142_; 
v___x_140_ = lean_unbox(v_snd_134_);
v___x_141_ = lean_unbox(v_snd_136_);
v___x_142_ = lean_uint8_dec_eq(v___x_140_, v___x_141_);
if (v___x_142_ == 0)
{
goto v___jp_121_;
}
else
{
lean_object* v___x_143_; 
lean_del_object(v___x_119_);
lean_dec(v_value_116_);
lean_dec(v_key_115_);
v___x_143_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_143_, 0, v_a_112_);
lean_ctor_set(v___x_143_, 1, v_b_113_);
lean_ctor_set(v___x_143_, 2, v_tail_117_);
return v___x_143_;
}
}
}
v___jp_121_:
{
lean_object* v___x_122_; lean_object* v___x_124_; 
v___x_122_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__4___redArg(v_a_112_, v_b_113_, v_tail_117_);
if (v_isShared_120_ == 0)
{
lean_ctor_set(v___x_119_, 2, v___x_122_);
v___x_124_ = v___x_119_;
goto v_reusejp_123_;
}
else
{
lean_object* v_reuseFailAlloc_125_; 
v_reuseFailAlloc_125_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_125_, 0, v_key_115_);
lean_ctor_set(v_reuseFailAlloc_125_, 1, v_value_116_);
lean_ctor_set(v_reuseFailAlloc_125_, 2, v___x_122_);
v___x_124_ = v_reuseFailAlloc_125_;
goto v_reusejp_123_;
}
v_reusejp_123_:
{
return v___x_124_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3_spec__4_spec__7___redArg(lean_object* v_x_145_, lean_object* v_x_146_){
_start:
{
if (lean_obj_tag(v_x_146_) == 0)
{
return v_x_145_;
}
else
{
lean_object* v_key_147_; lean_object* v_snd_148_; lean_object* v_value_149_; lean_object* v_tail_150_; lean_object* v___x_152_; uint8_t v_isShared_153_; uint8_t v_isSharedCheck_183_; 
v_key_147_ = lean_ctor_get(v_x_146_, 0);
lean_inc(v_key_147_);
v_snd_148_ = lean_ctor_get(v_key_147_, 1);
v_value_149_ = lean_ctor_get(v_x_146_, 1);
v_tail_150_ = lean_ctor_get(v_x_146_, 2);
v_isSharedCheck_183_ = !lean_is_exclusive(v_x_146_);
if (v_isSharedCheck_183_ == 0)
{
lean_object* v_unused_184_; 
v_unused_184_ = lean_ctor_get(v_x_146_, 0);
lean_dec(v_unused_184_);
v___x_152_ = v_x_146_;
v_isShared_153_ = v_isSharedCheck_183_;
goto v_resetjp_151_;
}
else
{
lean_inc(v_tail_150_);
lean_inc(v_value_149_);
lean_dec(v_x_146_);
v___x_152_ = lean_box(0);
v_isShared_153_ = v_isSharedCheck_183_;
goto v_resetjp_151_;
}
v_resetjp_151_:
{
lean_object* v_fst_154_; lean_object* v_fst_155_; lean_object* v_snd_156_; lean_object* v___x_157_; uint8_t v___x_158_; uint64_t v___x_159_; uint8_t v___x_160_; uint64_t v___x_161_; uint8_t v___x_162_; uint64_t v___x_163_; uint64_t v___x_164_; uint64_t v___x_165_; uint64_t v___x_166_; uint64_t v___x_167_; uint64_t v_fold_168_; uint64_t v___x_169_; uint64_t v___x_170_; uint64_t v___x_171_; size_t v___x_172_; size_t v___x_173_; size_t v___x_174_; size_t v___x_175_; size_t v___x_176_; lean_object* v___x_177_; lean_object* v___x_179_; 
v_fst_154_ = lean_ctor_get(v_key_147_, 0);
v_fst_155_ = lean_ctor_get(v_snd_148_, 0);
v_snd_156_ = lean_ctor_get(v_snd_148_, 1);
v___x_157_ = lean_array_get_size(v_x_145_);
v___x_158_ = lean_unbox(v_fst_154_);
v___x_159_ = lean_uint8_to_uint64(v___x_158_);
v___x_160_ = lean_unbox(v_fst_155_);
v___x_161_ = lean_uint8_to_uint64(v___x_160_);
v___x_162_ = lean_unbox(v_snd_156_);
v___x_163_ = lean_uint8_to_uint64(v___x_162_);
v___x_164_ = lean_uint64_mix_hash(v___x_161_, v___x_163_);
v___x_165_ = lean_uint64_mix_hash(v___x_159_, v___x_164_);
v___x_166_ = 32ULL;
v___x_167_ = lean_uint64_shift_right(v___x_165_, v___x_166_);
v_fold_168_ = lean_uint64_xor(v___x_165_, v___x_167_);
v___x_169_ = 16ULL;
v___x_170_ = lean_uint64_shift_right(v_fold_168_, v___x_169_);
v___x_171_ = lean_uint64_xor(v_fold_168_, v___x_170_);
v___x_172_ = lean_uint64_to_usize(v___x_171_);
v___x_173_ = lean_usize_of_nat(v___x_157_);
v___x_174_ = ((size_t)1ULL);
v___x_175_ = lean_usize_sub(v___x_173_, v___x_174_);
v___x_176_ = lean_usize_land(v___x_172_, v___x_175_);
v___x_177_ = lean_array_uget_borrowed(v_x_145_, v___x_176_);
lean_inc(v___x_177_);
if (v_isShared_153_ == 0)
{
lean_ctor_set(v___x_152_, 2, v___x_177_);
v___x_179_ = v___x_152_;
goto v_reusejp_178_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v_key_147_);
lean_ctor_set(v_reuseFailAlloc_182_, 1, v_value_149_);
lean_ctor_set(v_reuseFailAlloc_182_, 2, v___x_177_);
v___x_179_ = v_reuseFailAlloc_182_;
goto v_reusejp_178_;
}
v_reusejp_178_:
{
lean_object* v___x_180_; 
v___x_180_ = lean_array_uset(v_x_145_, v___x_176_, v___x_179_);
v_x_145_ = v___x_180_;
v_x_146_ = v_tail_150_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3_spec__4___redArg(lean_object* v_i_185_, lean_object* v_source_186_, lean_object* v_target_187_){
_start:
{
lean_object* v___x_188_; uint8_t v___x_189_; 
v___x_188_ = lean_array_get_size(v_source_186_);
v___x_189_ = lean_nat_dec_lt(v_i_185_, v___x_188_);
if (v___x_189_ == 0)
{
lean_dec_ref(v_source_186_);
lean_dec(v_i_185_);
return v_target_187_;
}
else
{
lean_object* v_es_190_; lean_object* v___x_191_; lean_object* v_source_192_; lean_object* v_target_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
v_es_190_ = lean_array_fget(v_source_186_, v_i_185_);
v___x_191_ = lean_box(0);
v_source_192_ = lean_array_fset(v_source_186_, v_i_185_, v___x_191_);
v_target_193_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3_spec__4_spec__7___redArg(v_target_187_, v_es_190_);
v___x_194_ = lean_unsigned_to_nat(1u);
v___x_195_ = lean_nat_add(v_i_185_, v___x_194_);
lean_dec(v_i_185_);
v_i_185_ = v___x_195_;
v_source_186_ = v_source_192_;
v_target_187_ = v_target_193_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3___redArg(lean_object* v_data_197_){
_start:
{
lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v_nbuckets_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_198_ = lean_array_get_size(v_data_197_);
v___x_199_ = lean_unsigned_to_nat(2u);
v_nbuckets_200_ = lean_nat_mul(v___x_198_, v___x_199_);
v___x_201_ = lean_unsigned_to_nat(0u);
v___x_202_ = lean_box(0);
v___x_203_ = lean_mk_array(v_nbuckets_200_, v___x_202_);
v___x_204_ = lean_array_propagate_mark(v_data_197_, v___x_203_);
v___x_205_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3_spec__4___redArg(v___x_201_, v_data_197_, v___x_204_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1___redArg(lean_object* v_m_206_, lean_object* v_a_207_, lean_object* v_b_208_){
_start:
{
lean_object* v_snd_209_; lean_object* v_size_210_; lean_object* v_buckets_211_; lean_object* v___x_213_; uint8_t v_isShared_214_; uint8_t v_isSharedCheck_264_; 
v_snd_209_ = lean_ctor_get(v_a_207_, 1);
v_size_210_ = lean_ctor_get(v_m_206_, 0);
v_buckets_211_ = lean_ctor_get(v_m_206_, 1);
v_isSharedCheck_264_ = !lean_is_exclusive(v_m_206_);
if (v_isSharedCheck_264_ == 0)
{
v___x_213_ = v_m_206_;
v_isShared_214_ = v_isSharedCheck_264_;
goto v_resetjp_212_;
}
else
{
lean_inc(v_buckets_211_);
lean_inc(v_size_210_);
lean_dec(v_m_206_);
v___x_213_ = lean_box(0);
v_isShared_214_ = v_isSharedCheck_264_;
goto v_resetjp_212_;
}
v_resetjp_212_:
{
lean_object* v_fst_215_; lean_object* v_fst_216_; lean_object* v_snd_217_; lean_object* v___x_218_; uint8_t v___x_219_; uint64_t v___x_220_; uint8_t v___x_221_; uint64_t v___x_222_; uint8_t v___x_223_; uint64_t v___x_224_; uint64_t v___x_225_; uint64_t v___x_226_; uint64_t v___x_227_; uint64_t v___x_228_; uint64_t v_fold_229_; uint64_t v___x_230_; uint64_t v___x_231_; uint64_t v___x_232_; size_t v___x_233_; size_t v___x_234_; size_t v___x_235_; size_t v___x_236_; size_t v___x_237_; lean_object* v_bkt_238_; uint8_t v___x_239_; 
v_fst_215_ = lean_ctor_get(v_a_207_, 0);
v_fst_216_ = lean_ctor_get(v_snd_209_, 0);
v_snd_217_ = lean_ctor_get(v_snd_209_, 1);
v___x_218_ = lean_array_get_size(v_buckets_211_);
v___x_219_ = lean_unbox(v_fst_215_);
v___x_220_ = lean_uint8_to_uint64(v___x_219_);
v___x_221_ = lean_unbox(v_fst_216_);
v___x_222_ = lean_uint8_to_uint64(v___x_221_);
v___x_223_ = lean_unbox(v_snd_217_);
v___x_224_ = lean_uint8_to_uint64(v___x_223_);
v___x_225_ = lean_uint64_mix_hash(v___x_222_, v___x_224_);
v___x_226_ = lean_uint64_mix_hash(v___x_220_, v___x_225_);
v___x_227_ = 32ULL;
v___x_228_ = lean_uint64_shift_right(v___x_226_, v___x_227_);
v_fold_229_ = lean_uint64_xor(v___x_226_, v___x_228_);
v___x_230_ = 16ULL;
v___x_231_ = lean_uint64_shift_right(v_fold_229_, v___x_230_);
v___x_232_ = lean_uint64_xor(v_fold_229_, v___x_231_);
v___x_233_ = lean_uint64_to_usize(v___x_232_);
v___x_234_ = lean_usize_of_nat(v___x_218_);
v___x_235_ = ((size_t)1ULL);
v___x_236_ = lean_usize_sub(v___x_234_, v___x_235_);
v___x_237_ = lean_usize_land(v___x_233_, v___x_236_);
v_bkt_238_ = lean_array_uget_borrowed(v_buckets_211_, v___x_237_);
v___x_239_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__2___redArg(v_a_207_, v_bkt_238_);
if (v___x_239_ == 0)
{
lean_object* v___x_240_; lean_object* v_size_x27_241_; lean_object* v___x_242_; lean_object* v_buckets_x27_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; uint8_t v___x_249_; 
v___x_240_ = lean_unsigned_to_nat(1u);
v_size_x27_241_ = lean_nat_add(v_size_210_, v___x_240_);
lean_dec(v_size_210_);
lean_inc(v_bkt_238_);
v___x_242_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_242_, 0, v_a_207_);
lean_ctor_set(v___x_242_, 1, v_b_208_);
lean_ctor_set(v___x_242_, 2, v_bkt_238_);
v_buckets_x27_243_ = lean_array_uset(v_buckets_211_, v___x_237_, v___x_242_);
v___x_244_ = lean_unsigned_to_nat(4u);
v___x_245_ = lean_nat_mul(v_size_x27_241_, v___x_244_);
v___x_246_ = lean_unsigned_to_nat(3u);
v___x_247_ = lean_nat_div(v___x_245_, v___x_246_);
lean_dec(v___x_245_);
v___x_248_ = lean_array_get_size(v_buckets_x27_243_);
v___x_249_ = lean_nat_dec_le(v___x_247_, v___x_248_);
lean_dec(v___x_247_);
if (v___x_249_ == 0)
{
lean_object* v_val_250_; lean_object* v___x_252_; 
v_val_250_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3___redArg(v_buckets_x27_243_);
if (v_isShared_214_ == 0)
{
lean_ctor_set(v___x_213_, 1, v_val_250_);
lean_ctor_set(v___x_213_, 0, v_size_x27_241_);
v___x_252_ = v___x_213_;
goto v_reusejp_251_;
}
else
{
lean_object* v_reuseFailAlloc_253_; 
v_reuseFailAlloc_253_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_253_, 0, v_size_x27_241_);
lean_ctor_set(v_reuseFailAlloc_253_, 1, v_val_250_);
v___x_252_ = v_reuseFailAlloc_253_;
goto v_reusejp_251_;
}
v_reusejp_251_:
{
return v___x_252_;
}
}
else
{
lean_object* v___x_255_; 
if (v_isShared_214_ == 0)
{
lean_ctor_set(v___x_213_, 1, v_buckets_x27_243_);
lean_ctor_set(v___x_213_, 0, v_size_x27_241_);
v___x_255_ = v___x_213_;
goto v_reusejp_254_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_size_x27_241_);
lean_ctor_set(v_reuseFailAlloc_256_, 1, v_buckets_x27_243_);
v___x_255_ = v_reuseFailAlloc_256_;
goto v_reusejp_254_;
}
v_reusejp_254_:
{
return v___x_255_;
}
}
}
else
{
lean_object* v___x_257_; lean_object* v_buckets_x27_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_262_; 
lean_inc(v_bkt_238_);
v___x_257_ = lean_box(0);
v_buckets_x27_258_ = lean_array_uset(v_buckets_211_, v___x_237_, v___x_257_);
v___x_259_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__4___redArg(v_a_207_, v_b_208_, v_bkt_238_);
v___x_260_ = lean_array_uset(v_buckets_x27_258_, v___x_237_, v___x_259_);
if (v_isShared_214_ == 0)
{
lean_ctor_set(v___x_213_, 1, v___x_260_);
v___x_262_ = v___x_213_;
goto v_reusejp_261_;
}
else
{
lean_object* v_reuseFailAlloc_263_; 
v_reuseFailAlloc_263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_263_, 0, v_size_210_);
lean_ctor_set(v_reuseFailAlloc_263_, 1, v___x_260_);
v___x_262_ = v_reuseFailAlloc_263_;
goto v_reusejp_261_;
}
v_reusejp_261_:
{
return v___x_262_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__2(lean_object* v_x2_267_, lean_object* v_as_268_, size_t v_i_269_, size_t v_stop_270_, lean_object* v_b_271_){
_start:
{
uint8_t v___x_272_; 
v___x_272_ = lean_usize_dec_eq(v_i_269_, v_stop_270_);
if (v___x_272_ == 0)
{
lean_object* v___x_273_; uint8_t v_kind_274_; uint8_t v_field_275_; uint8_t v_selector_276_; lean_object* v_ext_277_; lean_object* v_keys_278_; uint8_t v___x_279_; uint8_t v___x_280_; uint8_t v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v_slot_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; size_t v___x_295_; size_t v___x_296_; 
v___x_273_ = lean_array_uget_borrowed(v_as_268_, v_i_269_);
v_kind_274_ = lean_ctor_get_uint8(v___x_273_, sizeof(void*)*1);
v_field_275_ = lean_ctor_get_uint8(v___x_273_, sizeof(void*)*1 + 1);
v_selector_276_ = lean_ctor_get_uint8(v___x_273_, sizeof(void*)*1 + 2);
v_ext_277_ = lean_ctor_get(v_x2_267_, 1);
v_keys_278_ = lean_ctor_get(v_x2_267_, 2);
v___x_279_ = l_Lean_ModuleUsage_QKind_tag(v_kind_274_);
v___x_280_ = l_Lean_ModuleUsage_Field_tag(v_field_275_);
v___x_281_ = l_Lean_ModuleUsage_Selector_tag(v_selector_276_);
v___x_282_ = lean_box(v___x_280_);
v___x_283_ = lean_box(v___x_281_);
v___x_284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_284_, 0, v___x_282_);
lean_ctor_set(v___x_284_, 1, v___x_283_);
v___x_285_ = lean_box(v___x_279_);
v_slot_286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_slot_286_, 0, v___x_285_);
lean_ctor_set(v_slot_286_, 1, v___x_284_);
v___x_287_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__2___closed__0));
v___x_288_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0___redArg(v_b_271_, v_slot_286_, v___x_287_);
v___x_289_ = lean_unsigned_to_nat(1u);
v___x_290_ = lean_mk_empty_array_with_capacity(v___x_289_);
lean_inc(v___x_273_);
v___x_291_ = lean_array_push(v___x_290_, v___x_273_);
lean_inc_ref(v_keys_278_);
lean_inc(v_ext_277_);
v___x_292_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_292_, 0, v___x_291_);
lean_ctor_set(v___x_292_, 1, v_ext_277_);
lean_ctor_set(v___x_292_, 2, v_keys_278_);
v___x_293_ = lean_array_push(v___x_288_, v___x_292_);
v___x_294_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1___redArg(v_b_271_, v_slot_286_, v___x_293_);
v___x_295_ = ((size_t)1ULL);
v___x_296_ = lean_usize_add(v_i_269_, v___x_295_);
v_i_269_ = v___x_296_;
v_b_271_ = v___x_294_;
goto _start;
}
else
{
return v_b_271_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__2___boxed(lean_object* v_x2_298_, lean_object* v_as_299_, lean_object* v_i_300_, lean_object* v_stop_301_, lean_object* v_b_302_){
_start:
{
size_t v_i_boxed_303_; size_t v_stop_boxed_304_; lean_object* v_res_305_; 
v_i_boxed_303_ = lean_unbox_usize(v_i_300_);
lean_dec(v_i_300_);
v_stop_boxed_304_ = lean_unbox_usize(v_stop_301_);
lean_dec(v_stop_301_);
v_res_305_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__2(v_x2_298_, v_as_299_, v_i_boxed_303_, v_stop_boxed_304_, v_b_302_);
lean_dec_ref(v_as_299_);
lean_dec_ref(v_x2_298_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__3(lean_object* v_as_306_, size_t v_i_307_, size_t v_stop_308_, lean_object* v_b_309_){
_start:
{
lean_object* v___y_311_; uint8_t v___x_315_; 
v___x_315_ = lean_usize_dec_eq(v_i_307_, v_stop_308_);
if (v___x_315_ == 0)
{
lean_object* v___x_316_; lean_object* v_shapes_317_; lean_object* v___x_318_; lean_object* v___x_319_; uint8_t v___x_320_; 
v___x_316_ = lean_array_uget_borrowed(v_as_306_, v_i_307_);
v_shapes_317_ = lean_ctor_get(v___x_316_, 0);
v___x_318_ = lean_unsigned_to_nat(0u);
v___x_319_ = lean_array_get_size(v_shapes_317_);
v___x_320_ = lean_nat_dec_lt(v___x_318_, v___x_319_);
if (v___x_320_ == 0)
{
v___y_311_ = v_b_309_;
goto v___jp_310_;
}
else
{
size_t v___x_321_; size_t v___x_322_; lean_object* v___x_323_; 
v___x_321_ = ((size_t)0ULL);
v___x_322_ = lean_usize_of_nat(v___x_319_);
v___x_323_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__2(v___x_316_, v_shapes_317_, v___x_321_, v___x_322_, v_b_309_);
v___y_311_ = v___x_323_;
goto v___jp_310_;
}
}
else
{
return v_b_309_;
}
v___jp_310_:
{
size_t v___x_312_; size_t v___x_313_; 
v___x_312_ = ((size_t)1ULL);
v___x_313_ = lean_usize_add(v_i_307_, v___x_312_);
v_i_307_ = v___x_313_;
v_b_309_ = v___y_311_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__3___boxed(lean_object* v_as_324_, lean_object* v_i_325_, lean_object* v_stop_326_, lean_object* v_b_327_){
_start:
{
size_t v_i_boxed_328_; size_t v_stop_boxed_329_; lean_object* v_res_330_; 
v_i_boxed_328_ = lean_unbox_usize(v_i_325_);
lean_dec(v_i_325_);
v_stop_boxed_329_ = lean_unbox_usize(v_stop_326_);
lean_dec(v_stop_326_);
v_res_330_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__3(v_as_324_, v_i_boxed_328_, v_stop_boxed_329_, v_b_327_);
lean_dec_ref(v_as_324_);
return v_res_330_;
}
}
static lean_object* _init_l_Lake_Usage_Asked_of___closed__0(void){
_start:
{
lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_331_ = lean_box(0);
v___x_332_ = lean_unsigned_to_nat(16u);
v___x_333_ = lean_mk_array(v___x_332_, v___x_331_);
return v___x_333_;
}
}
static lean_object* _init_l_Lake_Usage_Asked_of___closed__1(void){
_start:
{
lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
v___x_334_ = lean_obj_once(&l_Lake_Usage_Asked_of___closed__0, &l_Lake_Usage_Asked_of___closed__0_once, _init_l_Lake_Usage_Asked_of___closed__0);
v___x_335_ = lean_unsigned_to_nat(0u);
v___x_336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_336_, 0, v___x_335_);
lean_ctor_set(v___x_336_, 1, v___x_334_);
return v___x_336_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_of(lean_object* v_keys_337_){
_start:
{
lean_object* v_sections_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; uint8_t v___x_342_; 
v_sections_338_ = lean_ctor_get(v_keys_337_, 6);
v___x_339_ = lean_unsigned_to_nat(0u);
v___x_340_ = lean_obj_once(&l_Lake_Usage_Asked_of___closed__1, &l_Lake_Usage_Asked_of___closed__1_once, _init_l_Lake_Usage_Asked_of___closed__1);
v___x_341_ = lean_array_get_size(v_sections_338_);
v___x_342_ = lean_nat_dec_lt(v___x_339_, v___x_341_);
if (v___x_342_ == 0)
{
lean_object* v___x_343_; 
v___x_343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_343_, 0, v_keys_337_);
lean_ctor_set(v___x_343_, 1, v___x_340_);
return v___x_343_;
}
else
{
size_t v___x_344_; size_t v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v___x_344_ = ((size_t)0ULL);
v___x_345_ = lean_usize_of_nat(v___x_341_);
v___x_346_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__3(v_sections_338_, v___x_344_, v___x_345_, v___x_340_);
v___x_347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_347_, 0, v_keys_337_);
lean_ctor_set(v___x_347_, 1, v___x_346_);
return v___x_347_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0(lean_object* v_00_u03b2_348_, lean_object* v_m_349_, lean_object* v_a_350_, lean_object* v_fallback_351_){
_start:
{
lean_object* v___x_352_; 
v___x_352_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0___redArg(v_m_349_, v_a_350_, v_fallback_351_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0___boxed(lean_object* v_00_u03b2_353_, lean_object* v_m_354_, lean_object* v_a_355_, lean_object* v_fallback_356_){
_start:
{
lean_object* v_res_357_; 
v_res_357_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0(v_00_u03b2_353_, v_m_354_, v_a_355_, v_fallback_356_);
lean_dec(v_fallback_356_);
lean_dec_ref(v_a_355_);
lean_dec_ref(v_m_354_);
return v_res_357_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1(lean_object* v_00_u03b2_358_, lean_object* v_m_359_, lean_object* v_a_360_, lean_object* v_b_361_){
_start:
{
lean_object* v___x_362_; 
v___x_362_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1___redArg(v_m_359_, v_a_360_, v_b_361_);
return v___x_362_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0_spec__0(lean_object* v_00_u03b2_363_, lean_object* v_a_364_, lean_object* v_fallback_365_, lean_object* v_x_366_){
_start:
{
lean_object* v___x_367_; 
v___x_367_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0_spec__0___redArg(v_a_364_, v_fallback_365_, v_x_366_);
return v___x_367_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0_spec__0___boxed(lean_object* v_00_u03b2_368_, lean_object* v_a_369_, lean_object* v_fallback_370_, lean_object* v_x_371_){
_start:
{
lean_object* v_res_372_; 
v_res_372_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0_spec__0(v_00_u03b2_368_, v_a_369_, v_fallback_370_, v_x_371_);
lean_dec(v_x_371_);
lean_dec(v_fallback_370_);
lean_dec_ref(v_a_369_);
return v_res_372_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__2(lean_object* v_00_u03b2_373_, lean_object* v_a_374_, lean_object* v_x_375_){
_start:
{
uint8_t v___x_376_; 
v___x_376_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__2___redArg(v_a_374_, v_x_375_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__2___boxed(lean_object* v_00_u03b2_377_, lean_object* v_a_378_, lean_object* v_x_379_){
_start:
{
uint8_t v_res_380_; lean_object* v_r_381_; 
v_res_380_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__2(v_00_u03b2_377_, v_a_378_, v_x_379_);
lean_dec(v_x_379_);
lean_dec_ref(v_a_378_);
v_r_381_ = lean_box(v_res_380_);
return v_r_381_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3(lean_object* v_00_u03b2_382_, lean_object* v_data_383_){
_start:
{
lean_object* v___x_384_; 
v___x_384_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3___redArg(v_data_383_);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__4(lean_object* v_00_u03b2_385_, lean_object* v_a_386_, lean_object* v_b_387_, lean_object* v_x_388_){
_start:
{
lean_object* v___x_389_; 
v___x_389_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__4___redArg(v_a_386_, v_b_387_, v_x_388_);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_390_, lean_object* v_i_391_, lean_object* v_source_392_, lean_object* v_target_393_){
_start:
{
lean_object* v___x_394_; 
v___x_394_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3_spec__4___redArg(v_i_391_, v_source_392_, v_target_393_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3_spec__4_spec__7(lean_object* v_00_u03b2_395_, lean_object* v_x_396_, lean_object* v_x_397_){
_start:
{
lean_object* v___x_398_; 
v___x_398_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Asked_of_spec__1_spec__3_spec__4_spec__7___redArg(v_x_396_, v_x_397_);
return v___x_398_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Asked_0__Lake_Usage_Asked_sectionsOf(lean_object* v_a_399_, uint8_t v_k_400_, uint8_t v_f_401_, uint8_t v_s_402_){
_start:
{
lean_object* v_sections_403_; lean_object* v___x_405_; uint8_t v_isShared_406_; uint8_t v_isSharedCheck_419_; 
v_sections_403_ = lean_ctor_get(v_a_399_, 1);
v_isSharedCheck_419_ = !lean_is_exclusive(v_a_399_);
if (v_isSharedCheck_419_ == 0)
{
lean_object* v_unused_420_; 
v_unused_420_ = lean_ctor_get(v_a_399_, 0);
lean_dec(v_unused_420_);
v___x_405_ = v_a_399_;
v_isShared_406_ = v_isSharedCheck_419_;
goto v_resetjp_404_;
}
else
{
lean_inc(v_sections_403_);
lean_dec(v_a_399_);
v___x_405_ = lean_box(0);
v_isShared_406_ = v_isSharedCheck_419_;
goto v_resetjp_404_;
}
v_resetjp_404_:
{
uint8_t v___x_407_; uint8_t v___x_408_; uint8_t v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_413_; 
v___x_407_ = l_Lean_ModuleUsage_QKind_tag(v_k_400_);
v___x_408_ = l_Lean_ModuleUsage_Field_tag(v_f_401_);
v___x_409_ = l_Lean_ModuleUsage_Selector_tag(v_s_402_);
v___x_410_ = lean_box(v___x_408_);
v___x_411_ = lean_box(v___x_409_);
if (v_isShared_406_ == 0)
{
lean_ctor_set(v___x_405_, 1, v___x_411_);
lean_ctor_set(v___x_405_, 0, v___x_410_);
v___x_413_ = v___x_405_;
goto v_reusejp_412_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v___x_410_);
lean_ctor_set(v_reuseFailAlloc_418_, 1, v___x_411_);
v___x_413_ = v_reuseFailAlloc_418_;
goto v_reusejp_412_;
}
v_reusejp_412_:
{
lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; 
v___x_414_ = lean_box(v___x_407_);
v___x_415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_415_, 0, v___x_414_);
lean_ctor_set(v___x_415_, 1, v___x_413_);
v___x_416_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_of_spec__2___closed__0));
v___x_417_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_Asked_of_spec__0___redArg(v_sections_403_, v___x_415_, v___x_416_);
lean_dec_ref_known(v___x_415_, 2);
lean_dec_ref(v_sections_403_);
return v___x_417_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Asked_0__Lake_Usage_Asked_sectionsOf___boxed(lean_object* v_a_421_, lean_object* v_k_422_, lean_object* v_f_423_, lean_object* v_s_424_){
_start:
{
uint8_t v_k_boxed_425_; uint8_t v_f_boxed_426_; uint8_t v_s_boxed_427_; lean_object* v_res_428_; 
v_k_boxed_425_ = lean_unbox(v_k_422_);
v_f_boxed_426_ = lean_unbox(v_f_423_);
v_s_boxed_427_ = lean_unbox(v_s_424_);
v_res_428_ = l___private_Lake_Build_Usage_Asked_0__Lake_Usage_Asked_sectionsOf(v_a_421_, v_k_boxed_425_, v_f_boxed_426_, v_s_boxed_427_);
return v_res_428_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asksKind_spec__0(uint8_t v_k_429_, lean_object* v_as_430_, size_t v_i_431_, size_t v_stop_432_){
_start:
{
uint8_t v___x_433_; 
v___x_433_ = lean_usize_dec_eq(v_i_431_, v_stop_432_);
if (v___x_433_ == 0)
{
lean_object* v___x_434_; uint8_t v_kind_435_; uint8_t v___x_436_; 
v___x_434_ = lean_array_uget_borrowed(v_as_430_, v_i_431_);
v_kind_435_ = lean_ctor_get_uint8(v___x_434_, sizeof(void*)*1);
v___x_436_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_435_, v_k_429_);
if (v___x_436_ == 0)
{
size_t v___x_437_; size_t v___x_438_; 
v___x_437_ = ((size_t)1ULL);
v___x_438_ = lean_usize_add(v_i_431_, v___x_437_);
v_i_431_ = v___x_438_;
goto _start;
}
else
{
return v___x_436_;
}
}
else
{
uint8_t v___x_440_; 
v___x_440_ = 0;
return v___x_440_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asksKind_spec__0___boxed(lean_object* v_k_441_, lean_object* v_as_442_, lean_object* v_i_443_, lean_object* v_stop_444_){
_start:
{
uint8_t v_k_boxed_445_; size_t v_i_boxed_446_; size_t v_stop_boxed_447_; uint8_t v_res_448_; lean_object* v_r_449_; 
v_k_boxed_445_ = lean_unbox(v_k_441_);
v_i_boxed_446_ = lean_unbox_usize(v_i_443_);
lean_dec(v_i_443_);
v_stop_boxed_447_ = lean_unbox_usize(v_stop_444_);
lean_dec(v_stop_444_);
v_res_448_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asksKind_spec__0(v_k_boxed_445_, v_as_442_, v_i_boxed_446_, v_stop_boxed_447_);
lean_dec_ref(v_as_442_);
v_r_449_ = lean_box(v_res_448_);
return v_r_449_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asksKind_spec__1(uint8_t v_k_450_, lean_object* v_as_451_, size_t v_i_452_, size_t v_stop_453_){
_start:
{
uint8_t v___x_458_; 
v___x_458_ = lean_usize_dec_eq(v_i_452_, v_stop_453_);
if (v___x_458_ == 0)
{
lean_object* v___x_459_; lean_object* v_shapes_460_; lean_object* v_keys_461_; lean_object* v___x_462_; lean_object* v___x_463_; uint8_t v___x_464_; 
v___x_459_ = lean_array_uget_borrowed(v_as_451_, v_i_452_);
v_shapes_460_ = lean_ctor_get(v___x_459_, 0);
v_keys_461_ = lean_ctor_get(v___x_459_, 2);
v___x_462_ = lean_unsigned_to_nat(0u);
v___x_463_ = lean_byte_array_size(v_keys_461_);
v___x_464_ = lean_nat_dec_lt(v___x_462_, v___x_463_);
if (v___x_464_ == 0)
{
goto v___jp_454_;
}
else
{
lean_object* v___x_465_; uint8_t v___x_466_; 
v___x_465_ = lean_array_get_size(v_shapes_460_);
v___x_466_ = lean_nat_dec_lt(v___x_462_, v___x_465_);
if (v___x_466_ == 0)
{
goto v___jp_454_;
}
else
{
if (v___x_466_ == 0)
{
goto v___jp_454_;
}
else
{
size_t v___x_467_; size_t v___x_468_; uint8_t v___x_469_; 
v___x_467_ = ((size_t)0ULL);
v___x_468_ = lean_usize_of_nat(v___x_465_);
v___x_469_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asksKind_spec__0(v_k_450_, v_shapes_460_, v___x_467_, v___x_468_);
if (v___x_469_ == 0)
{
goto v___jp_454_;
}
else
{
return v___x_469_;
}
}
}
}
}
else
{
uint8_t v___x_470_; 
v___x_470_ = 0;
return v___x_470_;
}
v___jp_454_:
{
size_t v___x_455_; size_t v___x_456_; 
v___x_455_ = ((size_t)1ULL);
v___x_456_ = lean_usize_add(v_i_452_, v___x_455_);
v_i_452_ = v___x_456_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asksKind_spec__1___boxed(lean_object* v_k_471_, lean_object* v_as_472_, lean_object* v_i_473_, lean_object* v_stop_474_){
_start:
{
uint8_t v_k_boxed_475_; size_t v_i_boxed_476_; size_t v_stop_boxed_477_; uint8_t v_res_478_; lean_object* v_r_479_; 
v_k_boxed_475_ = lean_unbox(v_k_471_);
v_i_boxed_476_ = lean_unbox_usize(v_i_473_);
lean_dec(v_i_473_);
v_stop_boxed_477_ = lean_unbox_usize(v_stop_474_);
lean_dec(v_stop_474_);
v_res_478_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asksKind_spec__1(v_k_boxed_475_, v_as_472_, v_i_boxed_476_, v_stop_boxed_477_);
lean_dec_ref(v_as_472_);
v_r_479_ = lean_box(v_res_478_);
return v_r_479_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_Asked_asksKind(lean_object* v_a_480_, uint8_t v_k_481_){
_start:
{
lean_object* v_keys_482_; lean_object* v_sections_483_; lean_object* v___x_484_; lean_object* v___x_485_; uint8_t v___x_486_; 
v_keys_482_ = lean_ctor_get(v_a_480_, 0);
v_sections_483_ = lean_ctor_get(v_keys_482_, 6);
v___x_484_ = lean_unsigned_to_nat(0u);
v___x_485_ = lean_array_get_size(v_sections_483_);
v___x_486_ = lean_nat_dec_lt(v___x_484_, v___x_485_);
if (v___x_486_ == 0)
{
return v___x_486_;
}
else
{
if (v___x_486_ == 0)
{
return v___x_486_;
}
else
{
size_t v___x_487_; size_t v___x_488_; uint8_t v___x_489_; 
v___x_487_ = ((size_t)0ULL);
v___x_488_ = lean_usize_of_nat(v___x_485_);
v___x_489_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asksKind_spec__1(v_k_481_, v_sections_483_, v___x_487_, v___x_488_);
return v___x_489_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_asksKind___boxed(lean_object* v_a_490_, lean_object* v_k_491_){
_start:
{
uint8_t v_k_boxed_492_; uint8_t v_res_493_; lean_object* v_r_494_; 
v_k_boxed_492_ = lean_unbox(v_k_491_);
v_res_493_ = l_Lake_Usage_Asked_asksKind(v_a_490_, v_k_boxed_492_);
lean_dec_ref(v_a_490_);
v_r_494_ = lean_box(v_res_493_);
return v_r_494_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asks_spec__0(lean_object* v_q_495_, lean_object* v_fst_496_, uint64_t v_snd_497_, lean_object* v_as_498_, size_t v_i_499_, size_t v_stop_500_){
_start:
{
uint8_t v___x_501_; 
v___x_501_ = lean_usize_dec_eq(v_i_499_, v_stop_500_);
if (v___x_501_ == 0)
{
lean_object* v___x_502_; uint8_t v___x_503_; 
v___x_502_ = lean_array_uget_borrowed(v_as_498_, v_i_499_);
v___x_503_ = l_Lean_ModuleUsage_KeySection_asks(v___x_502_, v_q_495_, v_fst_496_, v_snd_497_);
if (v___x_503_ == 0)
{
size_t v___x_504_; size_t v___x_505_; 
v___x_504_ = ((size_t)1ULL);
v___x_505_ = lean_usize_add(v_i_499_, v___x_504_);
v_i_499_ = v___x_505_;
goto _start;
}
else
{
return v___x_503_;
}
}
else
{
uint8_t v___x_507_; 
v___x_507_ = 0;
return v___x_507_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asks_spec__0___boxed(lean_object* v_q_508_, lean_object* v_fst_509_, lean_object* v_snd_510_, lean_object* v_as_511_, lean_object* v_i_512_, lean_object* v_stop_513_){
_start:
{
uint64_t v_snd_254__boxed_514_; size_t v_i_boxed_515_; size_t v_stop_boxed_516_; uint8_t v_res_517_; lean_object* v_r_518_; 
v_snd_254__boxed_514_ = lean_unbox_uint64(v_snd_510_);
lean_dec_ref(v_snd_510_);
v_i_boxed_515_ = lean_unbox_usize(v_i_512_);
lean_dec(v_i_512_);
v_stop_boxed_516_ = lean_unbox_usize(v_stop_513_);
lean_dec(v_stop_513_);
v_res_517_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asks_spec__0(v_q_508_, v_fst_509_, v_snd_254__boxed_514_, v_as_511_, v_i_boxed_515_, v_stop_boxed_516_);
lean_dec_ref(v_as_511_);
lean_dec(v_fst_509_);
lean_dec_ref(v_q_508_);
v_r_518_ = lean_box(v_res_517_);
return v_r_518_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_Asked_asks(lean_object* v_a_519_, lean_object* v_q_520_){
_start:
{
uint8_t v_kind_521_; uint8_t v_selector_522_; uint8_t v_field_523_; lean_object* v_sections_524_; lean_object* v___x_525_; lean_object* v___x_526_; uint8_t v___x_527_; 
v_kind_521_ = lean_ctor_get_uint8(v_q_520_, sizeof(void*)*2);
v_selector_522_ = lean_ctor_get_uint8(v_q_520_, sizeof(void*)*2 + 1);
v_field_523_ = lean_ctor_get_uint8(v_q_520_, sizeof(void*)*2 + 2);
v_sections_524_ = l___private_Lake_Build_Usage_Asked_0__Lake_Usage_Asked_sectionsOf(v_a_519_, v_kind_521_, v_field_523_, v_selector_522_);
v___x_525_ = lean_array_get_size(v_sections_524_);
v___x_526_ = lean_unsigned_to_nat(0u);
v___x_527_ = lean_nat_dec_eq(v___x_525_, v___x_526_);
if (v___x_527_ == 0)
{
lean_object* v___x_528_; lean_object* v_fst_529_; lean_object* v_snd_530_; uint8_t v___x_531_; 
v___x_528_ = l_Lean_ModuleUsage_Question_sectionKey(v_q_520_);
v_fst_529_ = lean_ctor_get(v___x_528_, 0);
lean_inc(v_fst_529_);
v_snd_530_ = lean_ctor_get(v___x_528_, 1);
lean_inc(v_snd_530_);
lean_dec_ref(v___x_528_);
v___x_531_ = lean_nat_dec_lt(v___x_526_, v___x_525_);
if (v___x_531_ == 0)
{
lean_dec(v_snd_530_);
lean_dec(v_fst_529_);
lean_dec_ref(v_sections_524_);
return v___x_531_;
}
else
{
if (v___x_531_ == 0)
{
lean_dec(v_snd_530_);
lean_dec(v_fst_529_);
lean_dec_ref(v_sections_524_);
return v___x_531_;
}
else
{
size_t v___x_532_; size_t v___x_533_; uint64_t v___x_534_; uint8_t v___x_535_; 
v___x_532_ = ((size_t)0ULL);
v___x_533_ = lean_usize_of_nat(v___x_525_);
v___x_534_ = lean_unbox_uint64(v_snd_530_);
lean_dec(v_snd_530_);
v___x_535_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_asks_spec__0(v_q_520_, v_fst_529_, v___x_534_, v_sections_524_, v___x_532_, v___x_533_);
lean_dec_ref(v_sections_524_);
lean_dec(v_fst_529_);
return v___x_535_;
}
}
}
else
{
uint8_t v___x_536_; 
lean_dec_ref(v_sections_524_);
v___x_536_ = 0;
return v___x_536_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_asks___boxed(lean_object* v_a_537_, lean_object* v_q_538_){
_start:
{
uint8_t v_res_539_; lean_object* v_r_540_; 
v_res_539_ = l_Lake_Usage_Asked_asks(v_a_537_, v_q_538_);
lean_dec_ref(v_q_538_);
v_r_540_ = lean_box(v_res_539_);
return v_r_540_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_size_spec__0(lean_object* v_as_541_, size_t v_i_542_, size_t v_stop_543_, lean_object* v_b_544_){
_start:
{
uint8_t v___x_545_; 
v___x_545_ = lean_usize_dec_eq(v_i_542_, v_stop_543_);
if (v___x_545_ == 0)
{
lean_object* v___x_546_; lean_object* v_shapes_547_; lean_object* v_keys_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; size_t v___x_555_; size_t v___x_556_; 
v___x_546_ = lean_array_uget_borrowed(v_as_541_, v_i_542_);
v_shapes_547_ = lean_ctor_get(v___x_546_, 0);
v_keys_548_ = lean_ctor_get(v___x_546_, 2);
v___x_549_ = lean_array_get_size(v_shapes_547_);
v___x_550_ = lean_byte_array_size(v_keys_548_);
v___x_551_ = lean_unsigned_to_nat(3u);
v___x_552_ = lean_nat_shiftr(v___x_550_, v___x_551_);
v___x_553_ = lean_nat_mul(v___x_549_, v___x_552_);
lean_dec(v___x_552_);
v___x_554_ = lean_nat_add(v_b_544_, v___x_553_);
lean_dec(v___x_553_);
lean_dec(v_b_544_);
v___x_555_ = ((size_t)1ULL);
v___x_556_ = lean_usize_add(v_i_542_, v___x_555_);
v_i_542_ = v___x_556_;
v_b_544_ = v___x_554_;
goto _start;
}
else
{
return v_b_544_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_size_spec__0___boxed(lean_object* v_as_558_, lean_object* v_i_559_, lean_object* v_stop_560_, lean_object* v_b_561_){
_start:
{
size_t v_i_boxed_562_; size_t v_stop_boxed_563_; lean_object* v_res_564_; 
v_i_boxed_562_ = lean_unbox_usize(v_i_559_);
lean_dec(v_i_559_);
v_stop_boxed_563_ = lean_unbox_usize(v_stop_560_);
lean_dec(v_stop_560_);
v_res_564_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_size_spec__0(v_as_558_, v_i_boxed_562_, v_stop_boxed_563_, v_b_561_);
lean_dec_ref(v_as_558_);
return v_res_564_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_size(lean_object* v_a_565_){
_start:
{
lean_object* v_keys_566_; lean_object* v_sections_567_; lean_object* v___x_568_; lean_object* v___x_569_; uint8_t v___x_570_; 
v_keys_566_ = lean_ctor_get(v_a_565_, 0);
v_sections_567_ = lean_ctor_get(v_keys_566_, 6);
v___x_568_ = lean_unsigned_to_nat(0u);
v___x_569_ = lean_array_get_size(v_sections_567_);
v___x_570_ = lean_nat_dec_lt(v___x_568_, v___x_569_);
if (v___x_570_ == 0)
{
return v___x_568_;
}
else
{
size_t v___x_571_; size_t v___x_572_; lean_object* v___x_573_; 
v___x_571_ = ((size_t)0ULL);
v___x_572_ = lean_usize_of_nat(v___x_569_);
v___x_573_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Asked_size_spec__0(v_sections_567_, v___x_571_, v___x_572_, v___x_568_);
return v___x_573_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_size___boxed(lean_object* v_a_574_){
_start:
{
lean_object* v_res_575_; 
v_res_575_ = l_Lake_Usage_Asked_size(v_a_574_);
lean_dec_ref(v_a_574_);
return v_res_575_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__1(lean_object* v___x_578_, uint8_t v_a_579_, uint8_t v_a_580_, lean_object* v_as_581_, size_t v_sz_582_, size_t v_i_583_, lean_object* v_b_584_){
_start:
{
lean_object* v_a_586_; uint8_t v___x_590_; 
v___x_590_ = lean_usize_dec_lt(v_i_583_, v_sz_582_);
if (v___x_590_ == 0)
{
lean_dec(v___x_578_);
return v_b_584_;
}
else
{
lean_object* v_a_591_; lean_object* v_ext_592_; uint8_t v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; uint64_t v___y_601_; 
v_a_591_ = lean_array_uget_borrowed(v_as_581_, v_i_583_);
v_ext_592_ = lean_ctor_get(v_a_591_, 1);
v___x_593_ = 3;
v___x_594_ = lean_unsigned_to_nat(2u);
v___x_595_ = lean_mk_empty_array_with_capacity(v___x_594_);
lean_inc(v_ext_592_);
v___x_596_ = lean_array_push(v___x_595_, v_ext_592_);
lean_inc(v___x_578_);
v___x_597_ = lean_array_push(v___x_596_, v___x_578_);
v___x_598_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__1___closed__0));
v___x_599_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_599_, 0, v___x_597_);
lean_ctor_set(v___x_599_, 1, v___x_598_);
lean_ctor_set_uint8(v___x_599_, sizeof(void*)*2, v___x_593_);
lean_ctor_set_uint8(v___x_599_, sizeof(void*)*2 + 1, v_a_579_);
lean_ctor_set_uint8(v___x_599_, sizeof(void*)*2 + 2, v_a_580_);
if (lean_obj_tag(v___x_578_) == 0)
{
uint64_t v___x_604_; 
v___x_604_ = 1723ULL;
v___y_601_ = v___x_604_;
goto v___jp_600_;
}
else
{
uint64_t v_hash_605_; 
v_hash_605_ = lean_ctor_get_uint64(v___x_578_, sizeof(void*)*2);
v___y_601_ = v_hash_605_;
goto v___jp_600_;
}
v___jp_600_:
{
uint8_t v___x_602_; 
v___x_602_ = l_Lean_ModuleUsage_KeySection_asks(v_a_591_, v___x_599_, v_ext_592_, v___y_601_);
if (v___x_602_ == 0)
{
lean_dec_ref_known(v___x_599_, 2);
v_a_586_ = v_b_584_;
goto v___jp_585_;
}
else
{
lean_object* v___x_603_; 
v___x_603_ = lean_array_push(v_b_584_, v___x_599_);
v_a_586_ = v___x_603_;
goto v___jp_585_;
}
}
}
v___jp_585_:
{
size_t v___x_587_; size_t v___x_588_; 
v___x_587_ = ((size_t)1ULL);
v___x_588_ = lean_usize_add(v_i_583_, v___x_587_);
v_i_583_ = v___x_588_;
v_b_584_ = v_a_586_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__1___boxed(lean_object* v___x_606_, lean_object* v_a_607_, lean_object* v_a_608_, lean_object* v_as_609_, lean_object* v_sz_610_, lean_object* v_i_611_, lean_object* v_b_612_){
_start:
{
uint8_t v_a_boxed_613_; uint8_t v_a_boxed_614_; size_t v_sz_boxed_615_; size_t v_i_boxed_616_; lean_object* v_res_617_; 
v_a_boxed_613_ = lean_unbox(v_a_607_);
v_a_boxed_614_ = lean_unbox(v_a_608_);
v_sz_boxed_615_ = lean_unbox_usize(v_sz_610_);
lean_dec(v_sz_610_);
v_i_boxed_616_ = lean_unbox_usize(v_i_611_);
lean_dec(v_i_611_);
v_res_617_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__1(v___x_606_, v_a_boxed_613_, v_a_boxed_614_, v_as_609_, v_sz_boxed_615_, v_i_boxed_616_, v_b_612_);
lean_dec_ref(v_as_609_);
return v_res_617_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__2_spec__2(lean_object* v_a_618_, uint8_t v_a_619_, lean_object* v___x_620_, lean_object* v_as_621_, size_t v_sz_622_, size_t v_i_623_, lean_object* v_b_624_){
_start:
{
uint8_t v___x_625_; 
v___x_625_ = lean_usize_dec_lt(v_i_623_, v_sz_622_);
if (v___x_625_ == 0)
{
lean_dec(v___x_620_);
lean_dec_ref(v_a_618_);
return v_b_624_;
}
else
{
uint8_t v___x_626_; lean_object* v_a_627_; uint8_t v___x_628_; lean_object* v___x_629_; size_t v_sz_630_; size_t v___x_631_; uint8_t v___x_632_; lean_object* v___x_633_; size_t v___x_634_; size_t v___x_635_; 
v___x_626_ = 3;
v_a_627_ = lean_array_uget_borrowed(v_as_621_, v_i_623_);
v___x_628_ = lean_unbox(v_a_627_);
lean_inc_ref(v_a_618_);
v___x_629_ = l___private_Lake_Build_Usage_Asked_0__Lake_Usage_Asked_sectionsOf(v_a_618_, v___x_626_, v_a_619_, v___x_628_);
v_sz_630_ = lean_array_size(v___x_629_);
v___x_631_ = ((size_t)0ULL);
v___x_632_ = lean_unbox(v_a_627_);
lean_inc(v___x_620_);
v___x_633_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__1(v___x_620_, v___x_632_, v_a_619_, v___x_629_, v_sz_630_, v___x_631_, v_b_624_);
lean_dec_ref(v___x_629_);
v___x_634_ = ((size_t)1ULL);
v___x_635_ = lean_usize_add(v_i_623_, v___x_634_);
v_i_623_ = v___x_635_;
v_b_624_ = v___x_633_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__2_spec__2___boxed(lean_object* v_a_637_, lean_object* v_a_638_, lean_object* v___x_639_, lean_object* v_as_640_, lean_object* v_sz_641_, lean_object* v_i_642_, lean_object* v_b_643_){
_start:
{
uint8_t v_a_boxed_644_; size_t v_sz_boxed_645_; size_t v_i_boxed_646_; lean_object* v_res_647_; 
v_a_boxed_644_ = lean_unbox(v_a_638_);
v_sz_boxed_645_ = lean_unbox_usize(v_sz_641_);
lean_dec(v_sz_641_);
v_i_boxed_646_ = lean_unbox_usize(v_i_642_);
lean_dec(v_i_642_);
v_res_647_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__2_spec__2(v_a_637_, v_a_boxed_644_, v___x_639_, v_as_640_, v_sz_boxed_645_, v_i_boxed_646_, v_b_643_);
lean_dec_ref(v_as_640_);
return v_res_647_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__2(lean_object* v___x_648_, uint8_t v_a_649_, lean_object* v_a_650_, lean_object* v_as_651_, size_t v_sz_652_, size_t v_i_653_, lean_object* v_b_654_){
_start:
{
uint8_t v___x_655_; 
v___x_655_ = lean_usize_dec_lt(v_i_653_, v_sz_652_);
if (v___x_655_ == 0)
{
lean_dec_ref(v_a_650_);
lean_dec(v___x_648_);
return v_b_654_;
}
else
{
uint8_t v___x_656_; lean_object* v_a_657_; uint8_t v___x_658_; lean_object* v___x_659_; size_t v_sz_660_; size_t v___x_661_; uint8_t v___x_662_; lean_object* v___x_663_; size_t v___x_664_; size_t v___x_665_; lean_object* v___x_666_; 
v___x_656_ = 3;
v_a_657_ = lean_array_uget_borrowed(v_as_651_, v_i_653_);
v___x_658_ = lean_unbox(v_a_657_);
lean_inc_ref(v_a_650_);
v___x_659_ = l___private_Lake_Build_Usage_Asked_0__Lake_Usage_Asked_sectionsOf(v_a_650_, v___x_656_, v_a_649_, v___x_658_);
v_sz_660_ = lean_array_size(v___x_659_);
v___x_661_ = ((size_t)0ULL);
v___x_662_ = lean_unbox(v_a_657_);
lean_inc(v___x_648_);
v___x_663_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__1(v___x_648_, v___x_662_, v_a_649_, v___x_659_, v_sz_660_, v___x_661_, v_b_654_);
lean_dec_ref(v___x_659_);
v___x_664_ = ((size_t)1ULL);
v___x_665_ = lean_usize_add(v_i_653_, v___x_664_);
v___x_666_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__2_spec__2(v_a_650_, v_a_649_, v___x_648_, v_as_651_, v_sz_652_, v___x_665_, v___x_663_);
return v___x_666_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__2___boxed(lean_object* v___x_667_, lean_object* v_a_668_, lean_object* v_a_669_, lean_object* v_as_670_, lean_object* v_sz_671_, lean_object* v_i_672_, lean_object* v_b_673_){
_start:
{
uint8_t v_a_boxed_674_; size_t v_sz_boxed_675_; size_t v_i_boxed_676_; lean_object* v_res_677_; 
v_a_boxed_674_ = lean_unbox(v_a_668_);
v_sz_boxed_675_ = lean_unbox_usize(v_sz_671_);
lean_dec(v_sz_671_);
v_i_boxed_676_ = lean_unbox_usize(v_i_672_);
lean_dec(v_i_672_);
v_res_677_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__2(v___x_667_, v_a_boxed_674_, v_a_669_, v_as_670_, v_sz_boxed_675_, v_i_boxed_676_, v_b_673_);
lean_dec_ref(v_as_670_);
return v_res_677_;
}
}
static size_t _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__3___closed__0(void){
_start:
{
lean_object* v___x_678_; size_t v_sz_679_; 
v___x_678_ = ((lean_object*)(l_Lake_Usage_itemSelectors));
v_sz_679_ = lean_array_size(v___x_678_);
return v_sz_679_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__3(lean_object* v___x_680_, lean_object* v_a_681_, lean_object* v_as_682_, size_t v_sz_683_, size_t v_i_684_, lean_object* v_b_685_){
_start:
{
lean_object* v_a_687_; uint8_t v___x_691_; 
v___x_691_ = lean_usize_dec_lt(v_i_684_, v_sz_683_);
if (v___x_691_ == 0)
{
lean_dec_ref(v_a_681_);
lean_dec(v___x_680_);
return v_b_685_;
}
else
{
lean_object* v_a_692_; uint8_t v___x_693_; uint8_t v___x_694_; uint8_t v___x_695_; 
v_a_692_ = lean_array_uget_borrowed(v_as_682_, v_i_684_);
v___x_693_ = 9;
v___x_694_ = lean_unbox(v_a_692_);
v___x_695_ = l_Lean_ModuleUsage_instBEqField_beq(v___x_694_, v___x_693_);
if (v___x_695_ == 0)
{
lean_object* v___x_696_; size_t v_sz_697_; size_t v___x_698_; uint8_t v___x_699_; lean_object* v___x_700_; 
v___x_696_ = ((lean_object*)(l_Lake_Usage_itemSelectors));
v_sz_697_ = lean_usize_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__3___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__3___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__3___closed__0);
v___x_698_ = ((size_t)0ULL);
v___x_699_ = lean_unbox(v_a_692_);
lean_inc_ref(v_a_681_);
lean_inc(v___x_680_);
v___x_700_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__2(v___x_680_, v___x_699_, v_a_681_, v___x_696_, v_sz_697_, v___x_698_, v_b_685_);
v_a_687_ = v___x_700_;
goto v___jp_686_;
}
else
{
v_a_687_ = v_b_685_;
goto v___jp_686_;
}
}
v___jp_686_:
{
size_t v___x_688_; size_t v___x_689_; 
v___x_688_ = ((size_t)1ULL);
v___x_689_ = lean_usize_add(v_i_684_, v___x_688_);
v_i_684_ = v___x_689_;
v_b_685_ = v_a_687_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__3___boxed(lean_object* v___x_701_, lean_object* v_a_702_, lean_object* v_as_703_, lean_object* v_sz_704_, lean_object* v_i_705_, lean_object* v_b_706_){
_start:
{
size_t v_sz_boxed_707_; size_t v_i_boxed_708_; lean_object* v_res_709_; 
v_sz_boxed_707_ = lean_unbox_usize(v_sz_704_);
lean_dec(v_sz_704_);
v_i_boxed_708_ = lean_unbox_usize(v_i_705_);
lean_dec(v_i_705_);
v_res_709_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__3(v___x_701_, v_a_702_, v_as_703_, v_sz_boxed_707_, v_i_boxed_708_, v_b_706_);
lean_dec_ref(v_as_703_);
return v_res_709_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__0(lean_object* v___x_710_, uint8_t v_s_711_, lean_object* v_a_712_, lean_object* v_as_713_, size_t v_sz_714_, size_t v_i_715_, lean_object* v_b_716_){
_start:
{
lean_object* v_a_718_; uint8_t v___x_722_; 
v___x_722_ = lean_usize_dec_lt(v_i_715_, v_sz_714_);
if (v___x_722_ == 0)
{
lean_dec_ref(v_a_712_);
lean_dec(v___x_710_);
return v_b_716_;
}
else
{
uint8_t v___x_723_; lean_object* v_a_724_; lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; uint8_t v___x_730_; uint8_t v___x_731_; 
v___x_723_ = 0;
v_a_724_ = lean_array_uget_borrowed(v_as_713_, v_i_715_);
v___x_725_ = lean_unsigned_to_nat(1u);
v___x_726_ = lean_mk_empty_array_with_capacity(v___x_725_);
lean_inc(v___x_710_);
v___x_727_ = lean_array_push(v___x_726_, v___x_710_);
v___x_728_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__1___closed__0));
v___x_729_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_729_, 0, v___x_727_);
lean_ctor_set(v___x_729_, 1, v___x_728_);
lean_ctor_set_uint8(v___x_729_, sizeof(void*)*2, v___x_723_);
lean_ctor_set_uint8(v___x_729_, sizeof(void*)*2 + 1, v_s_711_);
v___x_730_ = lean_unbox(v_a_724_);
lean_ctor_set_uint8(v___x_729_, sizeof(void*)*2 + 2, v___x_730_);
lean_inc_ref(v_a_712_);
v___x_731_ = l_Lake_Usage_Asked_asks(v_a_712_, v___x_729_);
if (v___x_731_ == 0)
{
lean_dec_ref_known(v___x_729_, 2);
v_a_718_ = v_b_716_;
goto v___jp_717_;
}
else
{
lean_object* v___x_732_; 
v___x_732_ = lean_array_push(v_b_716_, v___x_729_);
v_a_718_ = v___x_732_;
goto v___jp_717_;
}
}
v___jp_717_:
{
size_t v___x_719_; size_t v___x_720_; 
v___x_719_ = ((size_t)1ULL);
v___x_720_ = lean_usize_add(v_i_715_, v___x_719_);
v_i_715_ = v___x_720_;
v_b_716_ = v_a_718_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__0___boxed(lean_object* v___x_733_, lean_object* v_s_734_, lean_object* v_a_735_, lean_object* v_as_736_, lean_object* v_sz_737_, lean_object* v_i_738_, lean_object* v_b_739_){
_start:
{
uint8_t v_s_boxed_740_; size_t v_sz_boxed_741_; size_t v_i_boxed_742_; lean_object* v_res_743_; 
v_s_boxed_740_ = lean_unbox(v_s_734_);
v_sz_boxed_741_ = lean_unbox_usize(v_sz_737_);
lean_dec(v_sz_737_);
v_i_boxed_742_ = lean_unbox_usize(v_i_738_);
lean_dec(v_i_738_);
v_res_743_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__0(v___x_733_, v_s_boxed_740_, v_a_735_, v_as_736_, v_sz_boxed_741_, v_i_boxed_742_, v_b_739_);
lean_dec_ref(v_as_736_);
return v_res_743_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_readers_spec__4(lean_object* v___x_744_, lean_object* v_as_745_, size_t v_i_746_, size_t v_stop_747_){
_start:
{
uint8_t v___x_752_; 
v___x_752_ = lean_usize_dec_eq(v_i_746_, v_stop_747_);
if (v___x_752_ == 0)
{
lean_object* v___x_753_; lean_object* v_ext_754_; lean_object* v_keys_755_; uint8_t v___x_756_; 
v___x_753_ = lean_array_uget_borrowed(v_as_745_, v_i_746_);
v_ext_754_ = lean_ctor_get(v___x_753_, 1);
v_keys_755_ = lean_ctor_get(v___x_753_, 2);
v___x_756_ = lean_name_eq(v_ext_754_, v___x_744_);
if (v___x_756_ == 0)
{
goto v___jp_748_;
}
else
{
lean_object* v___x_757_; lean_object* v___x_758_; uint8_t v___x_759_; 
v___x_757_ = lean_unsigned_to_nat(0u);
v___x_758_ = lean_byte_array_size(v_keys_755_);
v___x_759_ = lean_nat_dec_lt(v___x_757_, v___x_758_);
if (v___x_759_ == 0)
{
goto v___jp_748_;
}
else
{
return v___x_759_;
}
}
}
else
{
uint8_t v___x_760_; 
v___x_760_ = 0;
return v___x_760_;
}
v___jp_748_:
{
size_t v___x_749_; size_t v___x_750_; 
v___x_749_ = ((size_t)1ULL);
v___x_750_ = lean_usize_add(v_i_746_, v___x_749_);
v_i_746_ = v___x_750_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_readers_spec__4___boxed(lean_object* v___x_761_, lean_object* v_as_762_, lean_object* v_i_763_, lean_object* v_stop_764_){
_start:
{
size_t v_i_boxed_765_; size_t v_stop_boxed_766_; uint8_t v_res_767_; lean_object* v_r_768_; 
v_i_boxed_765_ = lean_unbox_usize(v_i_763_);
lean_dec(v_i_763_);
v_stop_boxed_766_ = lean_unbox_usize(v_stop_764_);
lean_dec(v_stop_764_);
v_res_767_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_readers_spec__4(v___x_761_, v_as_762_, v_i_boxed_765_, v_stop_boxed_766_);
lean_dec_ref(v_as_762_);
lean_dec(v___x_761_);
v_r_768_ = lean_box(v_res_767_);
return v_r_768_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__5(lean_object* v_a_769_, uint8_t v___x_770_, uint8_t v_s_771_, lean_object* v___x_772_, lean_object* v___x_773_, lean_object* v___x_774_, lean_object* v_as_775_, size_t v_sz_776_, size_t v_i_777_, lean_object* v_b_778_){
_start:
{
lean_object* v_a_780_; uint8_t v___x_784_; 
v___x_784_ = lean_usize_dec_lt(v_i_777_, v_sz_776_);
if (v___x_784_ == 0)
{
lean_dec_ref(v___x_774_);
lean_dec_ref(v___x_773_);
lean_dec_ref(v_a_769_);
return v_b_778_;
}
else
{
lean_object* v_a_785_; uint8_t v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; uint8_t v___x_790_; 
v_a_785_ = lean_array_uget_borrowed(v_as_775_, v_i_777_);
v___x_786_ = lean_unbox(v_a_785_);
lean_inc_ref(v_a_769_);
v___x_787_ = l___private_Lake_Build_Usage_Asked_0__Lake_Usage_Asked_sectionsOf(v_a_769_, v___x_770_, v___x_786_, v_s_771_);
v___x_788_ = lean_unsigned_to_nat(0u);
v___x_789_ = lean_array_get_size(v___x_787_);
v___x_790_ = lean_nat_dec_lt(v___x_788_, v___x_789_);
if (v___x_790_ == 0)
{
lean_dec_ref(v___x_787_);
v_a_780_ = v_b_778_;
goto v___jp_779_;
}
else
{
if (v___x_790_ == 0)
{
lean_dec_ref(v___x_787_);
v_a_780_ = v_b_778_;
goto v___jp_779_;
}
else
{
size_t v___x_791_; size_t v___x_792_; uint8_t v___x_793_; 
v___x_791_ = ((size_t)0ULL);
v___x_792_ = lean_usize_of_nat(v___x_789_);
v___x_793_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Asked_readers_spec__4(v___x_772_, v___x_787_, v___x_791_, v___x_792_);
lean_dec_ref(v___x_787_);
if (v___x_793_ == 0)
{
v_a_780_ = v_b_778_;
goto v___jp_779_;
}
else
{
lean_object* v___x_794_; uint8_t v___x_795_; lean_object* v___x_796_; 
lean_inc_ref(v___x_774_);
lean_inc_ref(v___x_773_);
v___x_794_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_794_, 0, v___x_773_);
lean_ctor_set(v___x_794_, 1, v___x_774_);
lean_ctor_set_uint8(v___x_794_, sizeof(void*)*2, v___x_770_);
lean_ctor_set_uint8(v___x_794_, sizeof(void*)*2 + 1, v_s_771_);
v___x_795_ = lean_unbox(v_a_785_);
lean_ctor_set_uint8(v___x_794_, sizeof(void*)*2 + 2, v___x_795_);
v___x_796_ = lean_array_push(v_b_778_, v___x_794_);
v_a_780_ = v___x_796_;
goto v___jp_779_;
}
}
}
}
v___jp_779_:
{
size_t v___x_781_; size_t v___x_782_; 
v___x_781_ = ((size_t)1ULL);
v___x_782_ = lean_usize_add(v_i_777_, v___x_781_);
v_i_777_ = v___x_782_;
v_b_778_ = v_a_780_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__5___boxed(lean_object* v_a_797_, lean_object* v___x_798_, lean_object* v_s_799_, lean_object* v___x_800_, lean_object* v___x_801_, lean_object* v___x_802_, lean_object* v_as_803_, lean_object* v_sz_804_, lean_object* v_i_805_, lean_object* v_b_806_){
_start:
{
uint8_t v___x_2996__boxed_807_; uint8_t v_s_boxed_808_; size_t v_sz_boxed_809_; size_t v_i_boxed_810_; lean_object* v_res_811_; 
v___x_2996__boxed_807_ = lean_unbox(v___x_798_);
v_s_boxed_808_ = lean_unbox(v_s_799_);
v_sz_boxed_809_ = lean_unbox_usize(v_sz_804_);
lean_dec(v_sz_804_);
v_i_boxed_810_ = lean_unbox_usize(v_i_805_);
lean_dec(v_i_805_);
v_res_811_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__5(v_a_797_, v___x_2996__boxed_807_, v_s_boxed_808_, v___x_800_, v___x_801_, v___x_802_, v_as_803_, v_sz_boxed_809_, v_i_boxed_810_, v_b_806_);
lean_dec_ref(v_as_803_);
lean_dec(v___x_800_);
return v_res_811_;
}
}
static lean_object* _init_l_Lake_Usage_Asked_readers___closed__1(void){
_start:
{
uint8_t v___x_814_; lean_object* v___x_815_; 
v___x_814_ = 0;
v___x_815_ = l_Lean_ModuleUsage_QKind_fields(v___x_814_);
return v___x_815_;
}
}
static size_t _init_l_Lake_Usage_Asked_readers___closed__2(void){
_start:
{
lean_object* v___x_816_; size_t v_sz_817_; 
v___x_816_ = lean_obj_once(&l_Lake_Usage_Asked_readers___closed__1, &l_Lake_Usage_Asked_readers___closed__1_once, _init_l_Lake_Usage_Asked_readers___closed__1);
v_sz_817_ = lean_array_size(v___x_816_);
return v_sz_817_;
}
}
static lean_object* _init_l_Lake_Usage_Asked_readers___closed__3(void){
_start:
{
uint8_t v___x_818_; lean_object* v___x_819_; 
v___x_818_ = 3;
v___x_819_ = l_Lean_ModuleUsage_QKind_fields(v___x_818_);
return v___x_819_;
}
}
static size_t _init_l_Lake_Usage_Asked_readers___closed__4(void){
_start:
{
lean_object* v___x_820_; size_t v_sz_821_; 
v___x_820_ = lean_obj_once(&l_Lake_Usage_Asked_readers___closed__3, &l_Lake_Usage_Asked_readers___closed__3_once, _init_l_Lake_Usage_Asked_readers___closed__3);
v_sz_821_ = lean_array_size(v___x_820_);
return v_sz_821_;
}
}
static size_t _init_l_Lake_Usage_Asked_readers___closed__6(void){
_start:
{
lean_object* v___x_830_; size_t v_sz_831_; 
v___x_830_ = ((lean_object*)(l_Lake_Usage_Asked_readers___closed__5));
v_sz_831_ = lean_array_size(v___x_830_);
return v_sz_831_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_readers(lean_object* v_a_832_, lean_object* v_key_833_, uint8_t v_s_834_){
_start:
{
uint8_t v_kind_835_; lean_object* v_names_836_; lean_object* v_words_837_; uint8_t v_field_838_; lean_object* v___x_840_; uint8_t v_isShared_841_; uint8_t v_isSharedCheck_891_; 
v_kind_835_ = lean_ctor_get_uint8(v_key_833_, sizeof(void*)*2);
v_names_836_ = lean_ctor_get(v_key_833_, 0);
v_words_837_ = lean_ctor_get(v_key_833_, 1);
v_field_838_ = lean_ctor_get_uint8(v_key_833_, sizeof(void*)*2 + 2);
v_isSharedCheck_891_ = !lean_is_exclusive(v_key_833_);
if (v_isSharedCheck_891_ == 0)
{
v___x_840_ = v_key_833_;
v_isShared_841_ = v_isSharedCheck_891_;
goto v_resetjp_839_;
}
else
{
lean_inc(v_words_837_);
lean_inc(v_names_836_);
lean_dec(v_key_833_);
v___x_840_ = lean_box(0);
v_isShared_841_ = v_isSharedCheck_891_;
goto v_resetjp_839_;
}
v_resetjp_839_:
{
lean_object* v_out_843_; lean_object* v___x_852_; lean_object* v_out_853_; lean_object* v_own_854_; 
v___x_852_ = lean_unsigned_to_nat(0u);
v_out_853_ = ((lean_object*)(l_Lake_Usage_Asked_readers___closed__0));
lean_inc_ref(v_words_837_);
lean_inc_ref(v_names_836_);
v_own_854_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_own_854_, 0, v_names_836_);
lean_ctor_set(v_own_854_, 1, v_words_837_);
lean_ctor_set_uint8(v_own_854_, sizeof(void*)*2, v_kind_835_);
lean_ctor_set_uint8(v_own_854_, sizeof(void*)*2 + 1, v_s_834_);
lean_ctor_set_uint8(v_own_854_, sizeof(void*)*2 + 2, v_field_838_);
switch(v_kind_835_)
{
case 1:
{
lean_object* v___x_861_; lean_object* v___x_862_; uint8_t v___x_863_; 
lean_del_object(v___x_840_);
lean_dec_ref(v_words_837_);
v___x_861_ = lean_array_get_size(v_names_836_);
v___x_862_ = lean_unsigned_to_nat(1u);
v___x_863_ = lean_nat_dec_eq(v___x_861_, v___x_862_);
if (v___x_863_ == 0)
{
lean_dec_ref(v_names_836_);
goto v___jp_858_;
}
else
{
lean_object* v___x_864_; lean_object* v_out_866_; uint8_t v___x_876_; 
v___x_864_ = lean_array_fget(v_names_836_, v___x_852_);
lean_dec_ref(v_names_836_);
lean_inc_ref(v_a_832_);
v___x_876_ = l_Lake_Usage_Asked_asks(v_a_832_, v_own_854_);
if (v___x_876_ == 0)
{
lean_dec_ref_known(v_own_854_, 2);
v_out_866_ = v_out_853_;
goto v___jp_865_;
}
else
{
lean_object* v_out_877_; 
v_out_877_ = lean_array_push(v_out_853_, v_own_854_);
v_out_866_ = v_out_877_;
goto v___jp_865_;
}
v___jp_865_:
{
lean_object* v___x_867_; size_t v_sz_868_; size_t v___x_869_; lean_object* v___x_870_; uint8_t v___x_871_; uint8_t v___x_872_; 
v___x_867_ = lean_obj_once(&l_Lake_Usage_Asked_readers___closed__1, &l_Lake_Usage_Asked_readers___closed__1_once, _init_l_Lake_Usage_Asked_readers___closed__1);
v_sz_868_ = lean_usize_once(&l_Lake_Usage_Asked_readers___closed__2, &l_Lake_Usage_Asked_readers___closed__2_once, _init_l_Lake_Usage_Asked_readers___closed__2);
v___x_869_ = ((size_t)0ULL);
lean_inc_ref(v_a_832_);
lean_inc(v___x_864_);
v___x_870_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__0(v___x_864_, v_s_834_, v_a_832_, v___x_867_, v_sz_868_, v___x_869_, v_out_866_);
v___x_871_ = 3;
v___x_872_ = l_Lean_ModuleUsage_instBEqSelector_beq(v_s_834_, v___x_871_);
if (v___x_872_ == 0)
{
lean_dec(v___x_864_);
lean_dec_ref(v_a_832_);
return v___x_870_;
}
else
{
lean_object* v___x_873_; size_t v_sz_874_; lean_object* v___x_875_; 
v___x_873_ = lean_obj_once(&l_Lake_Usage_Asked_readers___closed__3, &l_Lake_Usage_Asked_readers___closed__3_once, _init_l_Lake_Usage_Asked_readers___closed__3);
v_sz_874_ = lean_usize_once(&l_Lake_Usage_Asked_readers___closed__4, &l_Lake_Usage_Asked_readers___closed__4_once, _init_l_Lake_Usage_Asked_readers___closed__4);
v___x_875_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__3(v___x_864_, v_a_832_, v___x_873_, v_sz_874_, v___x_869_, v___x_870_);
return v___x_875_;
}
}
}
}
case 3:
{
lean_object* v___x_878_; lean_object* v___x_879_; uint8_t v___x_880_; 
v___x_878_ = lean_array_get_size(v_names_836_);
v___x_879_ = lean_unsigned_to_nat(2u);
v___x_880_ = lean_nat_dec_eq(v___x_878_, v___x_879_);
if (v___x_880_ == 0)
{
lean_del_object(v___x_840_);
lean_dec_ref(v_words_837_);
lean_dec_ref(v_names_836_);
goto v___jp_858_;
}
else
{
uint8_t v___x_881_; uint8_t v___x_882_; 
v___x_881_ = 11;
v___x_882_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_838_, v___x_881_);
if (v___x_882_ == 0)
{
goto v___jp_855_;
}
else
{
lean_object* v___x_883_; lean_object* v___x_884_; uint8_t v___x_885_; 
v___x_883_ = lean_unsigned_to_nat(1u);
v___x_884_ = lean_array_fget_borrowed(v_names_836_, v___x_883_);
v___x_885_ = l_Lean_Name_isAnonymous(v___x_884_);
if (v___x_885_ == 0)
{
goto v___jp_855_;
}
else
{
lean_object* v___x_886_; lean_object* v___x_887_; size_t v_sz_888_; size_t v___x_889_; lean_object* v___x_890_; 
lean_dec_ref_known(v_own_854_, 2);
lean_del_object(v___x_840_);
v___x_886_ = lean_array_fget(v_names_836_, v___x_852_);
v___x_887_ = ((lean_object*)(l_Lake_Usage_Asked_readers___closed__5));
v_sz_888_ = lean_usize_once(&l_Lake_Usage_Asked_readers___closed__6, &l_Lake_Usage_Asked_readers___closed__6_once, _init_l_Lake_Usage_Asked_readers___closed__6);
v___x_889_ = ((size_t)0ULL);
v___x_890_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Asked_readers_spec__5(v_a_832_, v_kind_835_, v_s_834_, v___x_886_, v_names_836_, v_words_837_, v___x_887_, v_sz_888_, v___x_889_, v_out_853_);
lean_dec(v___x_886_);
return v___x_890_;
}
}
}
}
default: 
{
lean_del_object(v___x_840_);
lean_dec_ref(v_words_837_);
lean_dec_ref(v_names_836_);
goto v___jp_858_;
}
}
v___jp_842_:
{
uint8_t v___x_844_; uint8_t v___x_845_; 
v___x_844_ = 0;
v___x_845_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_838_, v___x_844_);
if (v___x_845_ == 0)
{
lean_del_object(v___x_840_);
lean_dec_ref(v_words_837_);
lean_dec_ref(v_names_836_);
lean_dec_ref(v_a_832_);
return v_out_843_;
}
else
{
uint8_t v___x_846_; lean_object* v_all_848_; 
v___x_846_ = 9;
if (v_isShared_841_ == 0)
{
v_all_848_ = v___x_840_;
goto v_reusejp_847_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v_names_836_);
lean_ctor_set(v_reuseFailAlloc_851_, 1, v_words_837_);
lean_ctor_set_uint8(v_reuseFailAlloc_851_, sizeof(void*)*2, v_kind_835_);
v_all_848_ = v_reuseFailAlloc_851_;
goto v_reusejp_847_;
}
v_reusejp_847_:
{
uint8_t v___x_849_; 
lean_ctor_set_uint8(v_all_848_, sizeof(void*)*2 + 1, v_s_834_);
lean_ctor_set_uint8(v_all_848_, sizeof(void*)*2 + 2, v___x_846_);
v___x_849_ = l_Lake_Usage_Asked_asks(v_a_832_, v_all_848_);
if (v___x_849_ == 0)
{
lean_dec_ref(v_all_848_);
return v_out_843_;
}
else
{
lean_object* v_out_850_; 
v_out_850_ = lean_array_push(v_out_843_, v_all_848_);
return v_out_850_;
}
}
}
}
v___jp_855_:
{
uint8_t v___x_856_; 
lean_inc_ref(v_a_832_);
v___x_856_ = l_Lake_Usage_Asked_asks(v_a_832_, v_own_854_);
if (v___x_856_ == 0)
{
lean_dec_ref_known(v_own_854_, 2);
v_out_843_ = v_out_853_;
goto v___jp_842_;
}
else
{
lean_object* v_out_857_; 
v_out_857_ = lean_array_push(v_out_853_, v_own_854_);
v_out_843_ = v_out_857_;
goto v___jp_842_;
}
}
v___jp_858_:
{
uint8_t v___x_859_; 
v___x_859_ = l_Lake_Usage_Asked_asks(v_a_832_, v_own_854_);
if (v___x_859_ == 0)
{
lean_dec_ref_known(v_own_854_, 2);
return v_out_853_;
}
else
{
lean_object* v_out_860_; 
v_out_860_ = lean_array_push(v_out_853_, v_own_854_);
return v_out_860_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Asked_readers___boxed(lean_object* v_a_892_, lean_object* v_key_893_, lean_object* v_s_894_){
_start:
{
uint8_t v_s_boxed_895_; lean_object* v_res_896_; 
v_s_boxed_895_ = lean_unbox(v_s_894_);
v_res_896_ = l_Lake_Usage_Asked_readers(v_a_892_, v_key_893_, v_s_boxed_895_);
return v_res_896_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0_spec__0___redArg(lean_object* v_a_897_, lean_object* v_x_898_){
_start:
{
if (lean_obj_tag(v_x_898_) == 0)
{
uint8_t v___x_899_; 
v___x_899_ = 0;
return v___x_899_;
}
else
{
lean_object* v_key_900_; lean_object* v_tail_901_; uint8_t v___x_902_; 
v_key_900_ = lean_ctor_get(v_x_898_, 0);
v_tail_901_ = lean_ctor_get(v_x_898_, 2);
v___x_902_ = l_Lean_ModuleUsage_instBEqQuestion_beq(v_key_900_, v_a_897_);
if (v___x_902_ == 0)
{
v_x_898_ = v_tail_901_;
goto _start;
}
else
{
return v___x_902_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0_spec__0___redArg___boxed(lean_object* v_a_904_, lean_object* v_x_905_){
_start:
{
uint8_t v_res_906_; lean_object* v_r_907_; 
v_res_906_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0_spec__0___redArg(v_a_904_, v_x_905_);
lean_dec(v_x_905_);
lean_dec_ref(v_a_904_);
v_r_907_ = lean_box(v_res_906_);
return v_r_907_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0___redArg(lean_object* v_m_908_, lean_object* v_a_909_){
_start:
{
lean_object* v_buckets_910_; lean_object* v___x_911_; uint64_t v___x_912_; uint64_t v___x_913_; uint64_t v___x_914_; uint64_t v_fold_915_; uint64_t v___x_916_; uint64_t v___x_917_; uint64_t v___x_918_; size_t v___x_919_; size_t v___x_920_; size_t v___x_921_; size_t v___x_922_; size_t v___x_923_; lean_object* v___x_924_; uint8_t v___x_925_; 
v_buckets_910_ = lean_ctor_get(v_m_908_, 1);
v___x_911_ = lean_array_get_size(v_buckets_910_);
v___x_912_ = l_Lean_ModuleUsage_instHashableQuestion_hash(v_a_909_);
v___x_913_ = 32ULL;
v___x_914_ = lean_uint64_shift_right(v___x_912_, v___x_913_);
v_fold_915_ = lean_uint64_xor(v___x_912_, v___x_914_);
v___x_916_ = 16ULL;
v___x_917_ = lean_uint64_shift_right(v_fold_915_, v___x_916_);
v___x_918_ = lean_uint64_xor(v_fold_915_, v___x_917_);
v___x_919_ = lean_uint64_to_usize(v___x_918_);
v___x_920_ = lean_usize_of_nat(v___x_911_);
v___x_921_ = ((size_t)1ULL);
v___x_922_ = lean_usize_sub(v___x_920_, v___x_921_);
v___x_923_ = lean_usize_land(v___x_919_, v___x_922_);
v___x_924_ = lean_array_uget_borrowed(v_buckets_910_, v___x_923_);
v___x_925_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0_spec__0___redArg(v_a_909_, v___x_924_);
return v___x_925_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0___redArg___boxed(lean_object* v_m_926_, lean_object* v_a_927_){
_start:
{
uint8_t v_res_928_; lean_object* v_r_929_; 
v_res_928_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0___redArg(v_m_926_, v_a_927_);
lean_dec_ref(v_a_927_);
lean_dec_ref(v_m_926_);
v_r_929_ = lean_box(v_res_928_);
return v_r_929_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_isAmong(lean_object* v_qs_930_, lean_object* v_q_931_){
_start:
{
uint8_t v___x_932_; 
v___x_932_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0___redArg(v_qs_930_, v_q_931_);
if (v___x_932_ == 0)
{
uint8_t v_kind_933_; lean_object* v_names_934_; lean_object* v_words_935_; uint8_t v_selector_936_; uint8_t v_field_937_; lean_object* v___x_939_; uint8_t v_isShared_940_; uint8_t v_isSharedCheck_959_; 
v_kind_933_ = lean_ctor_get_uint8(v_q_931_, sizeof(void*)*2);
v_names_934_ = lean_ctor_get(v_q_931_, 0);
v_words_935_ = lean_ctor_get(v_q_931_, 1);
v_selector_936_ = lean_ctor_get_uint8(v_q_931_, sizeof(void*)*2 + 1);
v_field_937_ = lean_ctor_get_uint8(v_q_931_, sizeof(void*)*2 + 2);
v_isSharedCheck_959_ = !lean_is_exclusive(v_q_931_);
if (v_isSharedCheck_959_ == 0)
{
v___x_939_ = v_q_931_;
v_isShared_940_ = v_isSharedCheck_959_;
goto v_resetjp_938_;
}
else
{
lean_inc(v_words_935_);
lean_inc(v_names_934_);
lean_dec(v_q_931_);
v___x_939_ = lean_box(0);
v_isShared_940_ = v_isSharedCheck_959_;
goto v_resetjp_938_;
}
v_resetjp_938_:
{
uint8_t v___x_941_; uint8_t v___x_942_; 
v___x_941_ = 3;
v___x_942_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_933_, v___x_941_);
if (v___x_942_ == 0)
{
lean_del_object(v___x_939_);
lean_dec_ref(v_words_935_);
lean_dec_ref(v_names_934_);
return v___x_942_;
}
else
{
lean_object* v___x_943_; uint8_t v___x_955_; uint8_t v___x_956_; 
v___x_943_ = lean_box(0);
v___x_955_ = 11;
v___x_956_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_937_, v___x_955_);
if (v___x_956_ == 0)
{
uint8_t v___x_957_; uint8_t v___x_958_; 
v___x_957_ = 12;
v___x_958_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_937_, v___x_957_);
if (v___x_958_ == 0)
{
lean_del_object(v___x_939_);
lean_dec_ref(v_words_935_);
lean_dec_ref(v_names_934_);
return v___x_958_;
}
else
{
goto v___jp_944_;
}
}
else
{
goto v___jp_944_;
}
v___jp_944_:
{
lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_952_; 
v___x_945_ = lean_unsigned_to_nat(0u);
v___x_946_ = lean_array_get(v___x_943_, v_names_934_, v___x_945_);
lean_dec_ref(v_names_934_);
v___x_947_ = lean_unsigned_to_nat(2u);
v___x_948_ = lean_mk_empty_array_with_capacity(v___x_947_);
v___x_949_ = lean_array_push(v___x_948_, v___x_946_);
v___x_950_ = lean_array_push(v___x_949_, v___x_943_);
if (v_isShared_940_ == 0)
{
lean_ctor_set(v___x_939_, 0, v___x_950_);
v___x_952_ = v___x_939_;
goto v_reusejp_951_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v___x_950_);
lean_ctor_set(v_reuseFailAlloc_954_, 1, v_words_935_);
lean_ctor_set_uint8(v_reuseFailAlloc_954_, sizeof(void*)*2, v_kind_933_);
lean_ctor_set_uint8(v_reuseFailAlloc_954_, sizeof(void*)*2 + 1, v_selector_936_);
lean_ctor_set_uint8(v_reuseFailAlloc_954_, sizeof(void*)*2 + 2, v_field_937_);
v___x_952_ = v_reuseFailAlloc_954_;
goto v_reusejp_951_;
}
v_reusejp_951_:
{
uint8_t v___x_953_; 
v___x_953_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0___redArg(v_qs_930_, v___x_952_);
lean_dec_ref(v___x_952_);
return v___x_953_;
}
}
}
}
}
else
{
lean_dec_ref(v_q_931_);
return v___x_932_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_isAmong___boxed(lean_object* v_qs_960_, lean_object* v_q_961_){
_start:
{
uint8_t v_res_962_; lean_object* v_r_963_; 
v_res_962_ = l_Lake_Usage_isAmong(v_qs_960_, v_q_961_);
lean_dec_ref(v_qs_960_);
v_r_963_ = lean_box(v_res_962_);
return v_r_963_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0(lean_object* v_00_u03b2_964_, lean_object* v_m_965_, lean_object* v_a_966_){
_start:
{
uint8_t v___x_967_; 
v___x_967_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0___redArg(v_m_965_, v_a_966_);
return v___x_967_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0___boxed(lean_object* v_00_u03b2_968_, lean_object* v_m_969_, lean_object* v_a_970_){
_start:
{
uint8_t v_res_971_; lean_object* v_r_972_; 
v_res_971_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0(v_00_u03b2_968_, v_m_969_, v_a_970_);
lean_dec_ref(v_a_970_);
lean_dec_ref(v_m_969_);
v_r_972_ = lean_box(v_res_971_);
return v_r_972_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0_spec__0(lean_object* v_00_u03b2_973_, lean_object* v_a_974_, lean_object* v_x_975_){
_start:
{
uint8_t v___x_976_; 
v___x_976_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0_spec__0___redArg(v_a_974_, v_x_975_);
return v___x_976_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0_spec__0___boxed(lean_object* v_00_u03b2_977_, lean_object* v_a_978_, lean_object* v_x_979_){
_start:
{
uint8_t v_res_980_; lean_object* v_r_981_; 
v_res_980_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_isAmong_spec__0_spec__0(v_00_u03b2_977_, v_a_978_, v_x_979_);
lean_dec(v_x_979_);
lean_dec_ref(v_a_978_);
v_r_981_ = lean_box(v_res_980_);
return v_r_981_;
}
}
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Keys(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Answer(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_Asked(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Util_ModuleUsage_Keys(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Answer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_Asked(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Util_ModuleUsage_Keys(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Answer(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_Asked(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Util_ModuleUsage_Keys(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Answer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Asked(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_Asked(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_Asked(builtin);
}
#ifdef __cplusplus
}
#endif
