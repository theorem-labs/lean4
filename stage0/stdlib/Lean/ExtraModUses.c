// Lean compiler output
// Module: Lean.ExtraModUses
// Imports: public import Lean.CoreM public import Lean.Compiler.MetaAttr import Init.Data.Range.Polymorphic.Stream public import Lean.Util.UsedByChecks import all Lean.Environment import Lean.Util.UsageSlices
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
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_io_get_num_heartbeats_unobserved();
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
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
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* lean_usage_heap_leave_io();
lean_object* lean_io_set_heartbeats(lean_object*);
lean_object* lean_usage_keep(lean_object*);
lean_object* lean_usage_heap_enter_io();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_empty___redArg();
uint8_t lean_usage_flag_on(uint32_t);
lean_object* l_Lean_recordUncounted___redArg(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_PersistentHashMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addTrace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
uint8_t l_Lean_isMarkedMeta(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_thunk_pure(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Environment_0__Lean_Environment_getKernelDeclarersIfOther_x3f_spec__0(lean_object*, size_t, size_t, lean_object*);
uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2___redArg(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_thunk_get_own(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_usage_note_decl_providers(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getModuleEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_Environment_mainModule(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* lean_string_length(lean_object*);
uint8_t l_List_elem___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_ModuleUsage_registerUsageSlice(lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqIndirectModUse_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqIndirectModUse_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqIndirectModUse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqIndirectModUse_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqIndirectModUse___closed__0 = (const lean_object*)&l_Lean_instBEqIndirectModUse___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqIndirectModUse = (const lean_object*)&l_Lean_instBEqIndirectModUse___closed__0_value;
static lean_once_cell_t l_Lean_IndirectModUseIdxs_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IndirectModUseIdxs_empty___closed__0;
static lean_once_cell_t l_Lean_IndirectModUseIdxs_empty___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IndirectModUseIdxs_empty___closed__1;
LEAN_EXPORT lean_object* l_Lean_IndirectModUseIdxs_empty;
LEAN_EXPORT lean_object* l_Lean_instInhabitedIndirectModUseIdxs;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrTR___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrTR___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__2_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__3_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__3_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static const lean_array_object l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2___lam__0___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4___closed__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4___closed__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4___closed__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed(lean_object*);
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_initFn___lam__2_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_initFn___lam__3_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "indirectModUseExt"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(198, 173, 36, 115, 222, 236, 117, 108)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__9_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 1, 1, 0, 0, 0)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__9_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__9_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_indirectModUseExt;
static lean_once_cell_t l_Lean_getIndirectModUses___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getIndirectModUses___redArg___closed__0;
static lean_once_cell_t l_Lean_getIndirectModUses___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getIndirectModUses___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_getIndirectModUses___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getIndirectModUses(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_indirectModUseIdxs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_indirectModUseIdxs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_allIndirectModUseIdxs_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_allIndirectModUseIdxs_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_allIndirectModUseIdxs_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_allIndirectModUseIdxs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_allIndirectModUseIdxs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__1(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_recordIndirectModUse___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_recordIndirectModUse___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_recordIndirectModUse___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_recordIndirectModUse___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_recordIndirectModUse___redArg___lam__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_recordIndirectModUse___redArg___lam__2___closed__1 = (const lean_object*)&l_Lean_recordIndirectModUse___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_recordIndirectModUse___redArg___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "recording indirect mod use of `"};
static const lean_object* l_Lean_recordIndirectModUse___redArg___lam__4___closed__0 = (const lean_object*)&l_Lean_recordIndirectModUse___redArg___lam__4___closed__0_value;
static lean_once_cell_t l_Lean_recordIndirectModUse___redArg___lam__4___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_recordIndirectModUse___redArg___lam__4___closed__1;
static const lean_string_object l_Lean_recordIndirectModUse___redArg___lam__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "` ("};
static const lean_object* l_Lean_recordIndirectModUse___redArg___lam__4___closed__2 = (const lean_object*)&l_Lean_recordIndirectModUse___redArg___lam__4___closed__2_value;
static lean_once_cell_t l_Lean_recordIndirectModUse___redArg___lam__4___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_recordIndirectModUse___redArg___lam__4___closed__3;
static const lean_string_object l_Lean_recordIndirectModUse___redArg___lam__4___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_recordIndirectModUse___redArg___lam__4___closed__4 = (const lean_object*)&l_Lean_recordIndirectModUse___redArg___lam__4___closed__4_value;
static lean_once_cell_t l_Lean_recordIndirectModUse___redArg___lam__4___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_recordIndirectModUse___redArg___lam__4___closed__5;
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_recordIndirectModUse___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "extraModUses"};
static const lean_object* l_Lean_recordIndirectModUse___redArg___lam__5___closed__0 = (const lean_object*)&l_Lean_recordIndirectModUse___redArg___lam__5___closed__0_value;
static const lean_ctor_object l_Lean_recordIndirectModUse___redArg___lam__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_recordIndirectModUse___redArg___lam__5___closed__0_value),LEAN_SCALAR_PTR_LITERAL(27, 95, 70, 98, 97, 66, 56, 109)}};
static const lean_object* l_Lean_recordIndirectModUse___redArg___lam__5___closed__1 = (const lean_object*)&l_Lean_recordIndirectModUse___redArg___lam__5___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqExtraModUse_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqExtraModUse_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqExtraModUse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqExtraModUse_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqExtraModUse___closed__0 = (const lean_object*)&l_Lean_instBEqExtraModUse___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqExtraModUse = (const lean_object*)&l_Lean_instBEqExtraModUse___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_instHashableExtraModUse_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instHashableExtraModUse_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_instHashableExtraModUse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instHashableExtraModUse_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instHashableExtraModUse___closed__0 = (const lean_object*)&l_Lean_instHashableExtraModUse___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instHashableExtraModUse = (const lean_object*)&l_Lean_instHashableExtraModUse___closed__0_value;
static const lean_string_object l_Lean_instReprExtraModUse_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__0 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_instReprExtraModUse_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__1 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instReprExtraModUse_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__2 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_instReprExtraModUse_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__3 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_instReprExtraModUse_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__4 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_instReprExtraModUse_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__5 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_instReprExtraModUse_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__3_value),((lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__6 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_instReprExtraModUse_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__7;
static const lean_string_object l_Lean_instReprExtraModUse_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__8 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_instReprExtraModUse_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__9 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_instReprExtraModUse_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "isExported"};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__10 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_instReprExtraModUse_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__11 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__11_value;
static lean_once_cell_t l_Lean_instReprExtraModUse_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__12;
static const lean_string_object l_Lean_instReprExtraModUse_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "isMeta"};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__13 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__13_value;
static const lean_ctor_object l_Lean_instReprExtraModUse_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__13_value)}};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__14 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__14_value;
static const lean_string_object l_Lean_instReprExtraModUse_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__15 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__15_value;
static lean_once_cell_t l_Lean_instReprExtraModUse_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__16;
static lean_once_cell_t l_Lean_instReprExtraModUse_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__17;
static const lean_ctor_object l_Lean_instReprExtraModUse_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__18 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__18_value;
static const lean_ctor_object l_Lean_instReprExtraModUse_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__15_value)}};
static const lean_object* l_Lean_instReprExtraModUse_repr___redArg___closed__19 = (const lean_object*)&l_Lean_instReprExtraModUse_repr___redArg___closed__19_value;
LEAN_EXPORT lean_object* l_Lean_instReprExtraModUse_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprExtraModUse_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprExtraModUse_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprExtraModUse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprExtraModUse_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprExtraModUse___closed__0 = (const lean_object*)&l_Lean_instReprExtraModUse___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprExtraModUse = (const lean_object*)&l_Lean_instReprExtraModUse___closed__0_value;
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___closed__0;
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1(lean_object*);
static const lean_array_object l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_ExtraModUses_0__Lean_initFn___lam__2_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__2_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__3_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__3_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__6___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_initFn___lam__2_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_initFn___lam__3_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "ExtraModUses"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__9_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(194, 69, 125, 143, 117, 200, 37, 103)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__9_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__9_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__9_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(163, 125, 98, 145, 27, 242, 139, 173)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(238, 80, 45, 80, 85, 236, 79, 117)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__12_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),((lean_object*)&l_Lean_recordIndirectModUse___redArg___lam__5___closed__0_value),LEAN_SCALAR_PTR_LITERAL(66, 241, 212, 4, 163, 62, 5, 148)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__12_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__12_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__13_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__13_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__13_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__14_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed, .m_arity = 7, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__14_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__14_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__15_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__14_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__15_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__15_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__16_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__12_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__13_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__15_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__16_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__16_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__17_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 1, 1, 0, 0)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__17_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__17_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__6(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_extraModUses;
static lean_once_cell_t l_Lean_getExtraModUses___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getExtraModUses___redArg___closed__0;
static lean_once_cell_t l_Lean_getExtraModUses___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getExtraModUses___redArg___closed__1;
static lean_once_cell_t l_Lean_getExtraModUses___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getExtraModUses___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_getExtraModUses___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExtraModUses(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getLocalExtraModUses(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_copyExtraModUses_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_copyExtraModUses_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_copyExtraModUses(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_copyExtraModUses_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_copyExtraModUses_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_extraModUsesByChecksRef;
LEAN_EXPORT lean_object* l_Lean_extraModUsesByChecks();
LEAN_EXPORT lean_object* l_Lean_extraModUsesByChecks___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_declaration_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_declaration_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_declaration_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_declaration_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_machinery_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_machinery_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_machinery_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_machinery_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_indirect_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_indirect_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_indirect_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_indirect_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqExtraUseCause_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqExtraUseCause_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqExtraUseCause___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqExtraUseCause_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqExtraUseCause___closed__0 = (const lean_object*)&l_Lean_instBEqExtraUseCause___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqExtraUseCause = (const lean_object*)&l_Lean_instBEqExtraUseCause___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_instHashableExtraUseCause_hash(uint8_t);
LEAN_EXPORT lean_object* l_Lean_instHashableExtraUseCause_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_instHashableExtraUseCause___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instHashableExtraUseCause_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instHashableExtraUseCause___closed__0 = (const lean_object*)&l_Lean_instHashableExtraUseCause___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instHashableExtraUseCause = (const lean_object*)&l_Lean_instHashableExtraUseCause___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_instInhabitedExtraUseCause_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedExtraUseCause;
static const lean_string_object l_Lean_instReprExtraUseCause_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.ExtraUseCause.declaration"};
static const lean_object* l_Lean_instReprExtraUseCause_repr___closed__0 = (const lean_object*)&l_Lean_instReprExtraUseCause_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprExtraUseCause_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExtraUseCause_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprExtraUseCause_repr___closed__1 = (const lean_object*)&l_Lean_instReprExtraUseCause_repr___closed__1_value;
static const lean_string_object l_Lean_instReprExtraUseCause_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.ExtraUseCause.machinery"};
static const lean_object* l_Lean_instReprExtraUseCause_repr___closed__2 = (const lean_object*)&l_Lean_instReprExtraUseCause_repr___closed__2_value;
static const lean_ctor_object l_Lean_instReprExtraUseCause_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExtraUseCause_repr___closed__2_value)}};
static const lean_object* l_Lean_instReprExtraUseCause_repr___closed__3 = (const lean_object*)&l_Lean_instReprExtraUseCause_repr___closed__3_value;
static const lean_string_object l_Lean_instReprExtraUseCause_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.ExtraUseCause.indirect"};
static const lean_object* l_Lean_instReprExtraUseCause_repr___closed__4 = (const lean_object*)&l_Lean_instReprExtraUseCause_repr___closed__4_value;
static const lean_ctor_object l_Lean_instReprExtraUseCause_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExtraUseCause_repr___closed__4_value)}};
static const lean_object* l_Lean_instReprExtraUseCause_repr___closed__5 = (const lean_object*)&l_Lean_instReprExtraUseCause_repr___closed__5_value;
static lean_once_cell_t l_Lean_instReprExtraUseCause_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprExtraUseCause_repr___closed__6;
static lean_once_cell_t l_Lean_instReprExtraUseCause_repr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprExtraUseCause_repr___closed__7;
LEAN_EXPORT lean_object* l_Lean_instReprExtraUseCause_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprExtraUseCause_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprExtraUseCause___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprExtraUseCause_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprExtraUseCause___closed__0 = (const lean_object*)&l_Lean_instReprExtraUseCause___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprExtraUseCause = (const lean_object*)&l_Lean_instReprExtraUseCause___closed__0_value;
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_extraModUseCausesRef;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_ExtraModUses_0__Lean_extraModUseCauses_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ExtraModUses_0__Lean_extraModUseCauses_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ExtraModUses_0__Lean_extraModUseCauses_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_extraModUseCauses();
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_extraModUseCauses___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse___closed__0 = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__2(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " extra mod use "};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__0 = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__0_value;
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__1;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " of "};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__2 = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__2_value;
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__3;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__4 = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__4_value;
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__5;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "recording "};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__6 = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__6_value;
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__7;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__8 = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__8_value;
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__9;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "regular"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__10 = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__10_value;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__11 = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__11_value;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "private"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__12 = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__12_value;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "public"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__13 = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__13_value;
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__5(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__5___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteIndirectExtraModUse(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteIndirectExtraModUse___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_indirectExtraModUses_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_indirectExtraModUses_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_indirectExtraModUses_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_indirectExtraModUses_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_indirectExtraModUses(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_indirectExtraModUses___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__8(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__2_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_(lean_object*);
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ExtraModUses_0__Lean_initFn___lam__2_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "isExtraRevModUseExt"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(186, 81, 220, 33, 30, 172, 4, 212)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 1, 0, 0, 0)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_isExtraRevModUseExt;
static lean_once_cell_t l_Lean_isExtraRevModUse___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_isExtraRevModUse___redArg___closed__0;
static lean_once_cell_t l_Lean_isExtraRevModUse___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_isExtraRevModUse___redArg___closed__1;
LEAN_EXPORT uint8_t l_Lean_isExtraRevModUse___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isExtraRevModUse___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_isExtraRevModUse(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isExtraRevModUse___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__0(lean_object*, lean_object*);
static const lean_string_object l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "recording extra reverse use of current module"};
static const lean_object* l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4___closed__0 = (const lean_object*)&l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4___closed__0_value;
static lean_once_cell_t l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4___closed__1;
LEAN_EXPORT lean_object* l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__1___closed__0;
LEAN_EXPORT lean_object* l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraRevUseOfCurrentModule___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordExtraRevUseOfCurrentModule(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(131, 211, 254, 26, 237, 216, 211, 30)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__2_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(246, 203, 147, 114, 124, 159, 234, 194)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__3_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(31, 198, 100, 78, 72, 145, 180, 196)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__4_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(235, 126, 81, 65, 191, 6, 222, 76)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__9_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__9_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__9_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2____boxed(lean_object*);
static const lean_string_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "S5k"};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(170, 246, 179, 229, 145, 196, 219, 108)}};
static const lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqIndirectModUse_beq(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
lean_object* v_kind_3_; lean_object* v_declName_4_; lean_object* v_kind_5_; lean_object* v_declName_6_; uint8_t v___x_7_; 
v_kind_3_ = lean_ctor_get(v_x_1_, 0);
v_declName_4_ = lean_ctor_get(v_x_1_, 1);
v_kind_5_ = lean_ctor_get(v_x_2_, 0);
v_declName_6_ = lean_ctor_get(v_x_2_, 1);
v___x_7_ = lean_string_dec_eq(v_kind_3_, v_kind_5_);
if (v___x_7_ == 0)
{
return v___x_7_;
}
else
{
uint8_t v___x_8_; 
v___x_8_ = lean_name_eq(v_declName_4_, v_declName_6_);
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqIndirectModUse_beq___boxed(lean_object* v_x_9_, lean_object* v_x_10_){
_start:
{
uint8_t v_res_11_; lean_object* v_r_12_; 
v_res_11_ = l_Lean_instBEqIndirectModUse_beq(v_x_9_, v_x_10_);
lean_dec_ref(v_x_10_);
lean_dec_ref(v_x_9_);
v_r_12_ = lean_box(v_res_11_);
return v_r_12_;
}
}
static lean_object* _init_l_Lean_IndirectModUseIdxs_empty___closed__0(void){
_start:
{
lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_15_ = lean_box(0);
v___x_16_ = lean_unsigned_to_nat(16u);
v___x_17_ = lean_mk_array(v___x_16_, v___x_15_);
return v___x_17_;
}
}
static lean_object* _init_l_Lean_IndirectModUseIdxs_empty___closed__1(void){
_start:
{
lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_18_ = lean_obj_once(&l_Lean_IndirectModUseIdxs_empty___closed__0, &l_Lean_IndirectModUseIdxs_empty___closed__0_once, _init_l_Lean_IndirectModUseIdxs_empty___closed__0);
v___x_19_ = lean_unsigned_to_nat(0u);
v___x_20_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_20_, 0, v___x_19_);
lean_ctor_set(v___x_20_, 1, v___x_18_);
return v___x_20_;
}
}
static lean_object* _init_l_Lean_IndirectModUseIdxs_empty(void){
_start:
{
lean_object* v___x_21_; 
v___x_21_ = lean_obj_once(&l_Lean_IndirectModUseIdxs_empty___closed__1, &l_Lean_IndirectModUseIdxs_empty___closed__1_once, _init_l_Lean_IndirectModUseIdxs_empty___closed__1);
return v___x_21_;
}
}
static lean_object* _init_l_Lean_instInhabitedIndirectModUseIdxs(void){
_start:
{
lean_object* v___x_22_; 
v___x_22_ = l_Lean_IndirectModUseIdxs_empty;
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_k_23_, lean_object* v_as_24_, size_t v_i_25_, size_t v_stop_26_, lean_object* v_b_27_){
_start:
{
uint8_t v___x_28_; 
v___x_28_ = lean_usize_dec_eq(v_i_25_, v_stop_26_);
if (v___x_28_ == 0)
{
size_t v___x_29_; size_t v___x_30_; lean_object* v___x_31_; lean_object* v_declName_32_; uint8_t v___x_33_; 
v___x_29_ = ((size_t)1ULL);
v___x_30_ = lean_usize_sub(v_i_25_, v___x_29_);
v___x_31_ = lean_array_uget_borrowed(v_as_24_, v___x_30_);
v_declName_32_ = lean_ctor_get(v___x_31_, 1);
v___x_33_ = lean_name_eq(v_declName_32_, v_k_23_);
if (v___x_33_ == 0)
{
v_i_25_ = v___x_30_;
goto _start;
}
else
{
lean_object* v___x_35_; 
lean_inc(v___x_31_);
v___x_35_ = lean_array_push(v_b_27_, v___x_31_);
v_i_25_ = v___x_30_;
v_b_27_ = v___x_35_;
goto _start;
}
}
else
{
return v_b_27_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_k_37_, lean_object* v_as_38_, lean_object* v_i_39_, lean_object* v_stop_40_, lean_object* v_b_41_){
_start:
{
size_t v_i_boxed_42_; size_t v_stop_boxed_43_; lean_object* v_res_44_; 
v_i_boxed_42_ = lean_unbox_usize(v_i_39_);
lean_dec(v_i_39_);
v_stop_boxed_43_ = lean_unbox_usize(v_stop_40_);
lean_dec(v_stop_40_);
v_res_44_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__0_spec__0(v_k_37_, v_as_38_, v_i_boxed_42_, v_stop_boxed_43_, v_b_41_);
lean_dec_ref(v_as_38_);
lean_dec(v_k_37_);
return v_res_44_;
}
}
LEAN_EXPORT lean_object* l_List_foldrTR___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__0(lean_object* v_k_45_, lean_object* v_init_46_, lean_object* v_l_47_){
_start:
{
lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; uint8_t v___x_51_; 
v___x_48_ = lean_array_mk(v_l_47_);
v___x_49_ = lean_array_get_size(v___x_48_);
v___x_50_ = lean_unsigned_to_nat(0u);
v___x_51_ = lean_nat_dec_lt(v___x_50_, v___x_49_);
if (v___x_51_ == 0)
{
lean_dec_ref(v___x_48_);
return v_init_46_;
}
else
{
size_t v___x_52_; size_t v___x_53_; lean_object* v___x_54_; 
v___x_52_ = lean_usize_of_nat(v___x_49_);
v___x_53_ = ((size_t)0ULL);
v___x_54_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__0_spec__0(v_k_45_, v___x_48_, v___x_52_, v___x_53_, v_init_46_);
lean_dec_ref(v___x_48_);
return v___x_54_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldrTR___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__0___boxed(lean_object* v_k_55_, lean_object* v_init_56_, lean_object* v_l_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = l_List_foldrTR___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__0(v_k_55_, v_init_56_, v_l_57_);
lean_dec(v_k_55_);
return v_res_58_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(lean_object* v_x_61_, lean_object* v_x_62_, lean_object* v_k_63_){
_start:
{
lean_object* v_fst_64_; lean_object* v___x_65_; lean_object* v___x_66_; 
v_fst_64_ = lean_ctor_get(v_x_62_, 0);
lean_inc(v_fst_64_);
lean_dec_ref(v_x_62_);
v___x_65_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_));
v___x_66_ = l_List_foldrTR___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__0(v_k_63_, v___x_65_, v_fst_64_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed(lean_object* v_x_67_, lean_object* v_x_68_, lean_object* v_k_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(v_x_67_, v_x_68_, v_k_69_);
lean_dec(v_k_69_);
lean_dec_ref(v_x_67_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(lean_object* v_x_71_){
_start:
{
lean_object* v_declName_72_; 
v_declName_72_ = lean_ctor_get(v_x_71_, 1);
lean_inc(v_declName_72_);
return v_declName_72_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed(lean_object* v_x_73_){
_start:
{
lean_object* v_res_74_; 
v_res_74_ = l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(v_x_73_);
lean_dec_ref(v_x_73_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__2_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(lean_object* v_es_75_){
_start:
{
lean_object* v___x_76_; 
v___x_76_ = lean_array_mk(v_es_75_);
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__3_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(lean_object* v_s_77_, lean_object* v_x_78_){
_start:
{
lean_inc_ref(v_s_77_);
return v_s_77_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__3_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed(lean_object* v_s_79_, lean_object* v_x_80_){
_start:
{
lean_object* v_res_81_; 
v_res_81_ = l___private_Lean_ExtraModUses_0__Lean_initFn___lam__3_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(v_s_79_, v_x_80_);
lean_dec_ref(v_x_80_);
lean_dec_ref(v_s_79_);
return v_res_81_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2___lam__0(lean_object* v_val_84_, lean_object* v_x_85_){
_start:
{
lean_object* v___y_87_; 
if (lean_obj_tag(v_x_85_) == 0)
{
lean_object* v___x_90_; 
v___x_90_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2___lam__0___closed__0));
v___y_87_ = v___x_90_;
goto v___jp_86_;
}
else
{
lean_object* v_val_91_; 
v_val_91_ = lean_ctor_get(v_x_85_, 0);
lean_inc(v_val_91_);
lean_dec_ref_known(v_x_85_, 1);
v___y_87_ = v_val_91_;
goto v___jp_86_;
}
v___jp_86_:
{
lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_88_ = lean_array_push(v___y_87_, v_val_84_);
v___x_89_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_89_, 0, v___x_88_);
return v___x_89_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2(lean_object* v_val_92_, lean_object* v_a_93_, lean_object* v_x_94_){
_start:
{
if (lean_obj_tag(v_x_94_) == 0)
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v_val_97_; lean_object* v___x_98_; 
v___x_95_ = lean_box(0);
v___x_96_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2___lam__0(v_val_92_, v___x_95_);
v_val_97_ = lean_ctor_get(v___x_96_, 0);
lean_inc(v_val_97_);
lean_dec(v___x_96_);
v___x_98_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_98_, 0, v_a_93_);
lean_ctor_set(v___x_98_, 1, v_val_97_);
lean_ctor_set(v___x_98_, 2, v_x_94_);
return v___x_98_;
}
else
{
lean_object* v_key_99_; lean_object* v_value_100_; lean_object* v_tail_101_; lean_object* v___x_103_; uint8_t v_isShared_104_; uint8_t v_isSharedCheck_116_; 
v_key_99_ = lean_ctor_get(v_x_94_, 0);
v_value_100_ = lean_ctor_get(v_x_94_, 1);
v_tail_101_ = lean_ctor_get(v_x_94_, 2);
v_isSharedCheck_116_ = !lean_is_exclusive(v_x_94_);
if (v_isSharedCheck_116_ == 0)
{
v___x_103_ = v_x_94_;
v_isShared_104_ = v_isSharedCheck_116_;
goto v_resetjp_102_;
}
else
{
lean_inc(v_tail_101_);
lean_inc(v_value_100_);
lean_inc(v_key_99_);
lean_dec(v_x_94_);
v___x_103_ = lean_box(0);
v_isShared_104_ = v_isSharedCheck_116_;
goto v_resetjp_102_;
}
v_resetjp_102_:
{
uint8_t v___x_105_; 
v___x_105_ = lean_name_eq(v_key_99_, v_a_93_);
if (v___x_105_ == 0)
{
lean_object* v_tail_106_; lean_object* v___x_108_; 
v_tail_106_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2(v_val_92_, v_a_93_, v_tail_101_);
if (v_isShared_104_ == 0)
{
lean_ctor_set(v___x_103_, 2, v_tail_106_);
v___x_108_ = v___x_103_;
goto v_reusejp_107_;
}
else
{
lean_object* v_reuseFailAlloc_109_; 
v_reuseFailAlloc_109_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_109_, 0, v_key_99_);
lean_ctor_set(v_reuseFailAlloc_109_, 1, v_value_100_);
lean_ctor_set(v_reuseFailAlloc_109_, 2, v_tail_106_);
v___x_108_ = v_reuseFailAlloc_109_;
goto v_reusejp_107_;
}
v_reusejp_107_:
{
return v___x_108_;
}
}
else
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v_val_112_; lean_object* v___x_114_; 
lean_dec(v_key_99_);
v___x_110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_110_, 0, v_value_100_);
v___x_111_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2___lam__0(v_val_92_, v___x_110_);
v_val_112_ = lean_ctor_get(v___x_111_, 0);
lean_inc(v_val_112_);
lean_dec(v___x_111_);
if (v_isShared_104_ == 0)
{
lean_ctor_set(v___x_103_, 1, v_val_112_);
lean_ctor_set(v___x_103_, 0, v_a_93_);
v___x_114_ = v___x_103_;
goto v_reusejp_113_;
}
else
{
lean_object* v_reuseFailAlloc_115_; 
v_reuseFailAlloc_115_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_115_, 0, v_a_93_);
lean_ctor_set(v_reuseFailAlloc_115_, 1, v_val_112_);
lean_ctor_set(v_reuseFailAlloc_115_, 2, v_tail_101_);
v___x_114_ = v_reuseFailAlloc_115_;
goto v_reusejp_113_;
}
v_reusejp_113_:
{
return v___x_114_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1(lean_object* v_val_117_, lean_object* v_m_118_, lean_object* v_a_119_){
_start:
{
lean_object* v___y_121_; lean_object* v___y_122_; size_t v___y_123_; lean_object* v___y_124_; lean_object* v_size_127_; lean_object* v_buckets_128_; lean_object* v___x_130_; uint8_t v_isShared_131_; uint8_t v_isSharedCheck_175_; 
v_size_127_ = lean_ctor_get(v_m_118_, 0);
v_buckets_128_ = lean_ctor_get(v_m_118_, 1);
v_isSharedCheck_175_ = !lean_is_exclusive(v_m_118_);
if (v_isSharedCheck_175_ == 0)
{
v___x_130_ = v_m_118_;
v_isShared_131_ = v_isSharedCheck_175_;
goto v_resetjp_129_;
}
else
{
lean_inc(v_buckets_128_);
lean_inc(v_size_127_);
lean_dec(v_m_118_);
v___x_130_ = lean_box(0);
v_isShared_131_ = v_isSharedCheck_175_;
goto v_resetjp_129_;
}
v___jp_120_:
{
lean_object* v___x_125_; lean_object* v___x_126_; 
v___x_125_ = lean_array_uset(v___y_122_, v___y_123_, v___y_121_);
v___x_126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_126_, 0, v___y_124_);
lean_ctor_set(v___x_126_, 1, v___x_125_);
return v___x_126_;
}
v_resetjp_129_:
{
lean_object* v___x_132_; uint64_t v___y_134_; 
v___x_132_ = lean_array_get_size(v_buckets_128_);
if (lean_obj_tag(v_a_119_) == 0)
{
uint64_t v___x_173_; 
v___x_173_ = 1723ULL;
v___y_134_ = v___x_173_;
goto v___jp_133_;
}
else
{
uint64_t v_hash_174_; 
v_hash_174_ = lean_ctor_get_uint64(v_a_119_, sizeof(void*)*2);
v___y_134_ = v_hash_174_;
goto v___jp_133_;
}
v___jp_133_:
{
uint64_t v___x_135_; uint64_t v___x_136_; uint64_t v_fold_137_; uint64_t v___x_138_; uint64_t v___x_139_; uint64_t v___x_140_; size_t v___x_141_; size_t v___x_142_; size_t v___x_143_; size_t v___x_144_; size_t v___x_145_; lean_object* v_bkt_146_; uint8_t v___x_147_; 
v___x_135_ = 32ULL;
v___x_136_ = lean_uint64_shift_right(v___y_134_, v___x_135_);
v_fold_137_ = lean_uint64_xor(v___y_134_, v___x_136_);
v___x_138_ = 16ULL;
v___x_139_ = lean_uint64_shift_right(v_fold_137_, v___x_138_);
v___x_140_ = lean_uint64_xor(v_fold_137_, v___x_139_);
v___x_141_ = lean_uint64_to_usize(v___x_140_);
v___x_142_ = lean_usize_of_nat(v___x_132_);
v___x_143_ = ((size_t)1ULL);
v___x_144_ = lean_usize_sub(v___x_142_, v___x_143_);
v___x_145_ = lean_usize_land(v___x_141_, v___x_144_);
v_bkt_146_ = lean_array_uget_borrowed(v_buckets_128_, v___x_145_);
v___x_147_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(v_a_119_, v_bkt_146_);
if (v___x_147_ == 0)
{
lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v_size_x27_151_; lean_object* v___x_152_; lean_object* v_buckets_x27_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; uint8_t v___x_159_; 
v___x_148_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2___lam__0___closed__0));
v___x_149_ = lean_array_push(v___x_148_, v_val_117_);
v___x_150_ = lean_unsigned_to_nat(1u);
v_size_x27_151_ = lean_nat_add(v_size_127_, v___x_150_);
lean_dec(v_size_127_);
lean_inc(v_bkt_146_);
v___x_152_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_152_, 0, v_a_119_);
lean_ctor_set(v___x_152_, 1, v___x_149_);
lean_ctor_set(v___x_152_, 2, v_bkt_146_);
v_buckets_x27_153_ = lean_array_uset(v_buckets_128_, v___x_145_, v___x_152_);
v___x_154_ = lean_unsigned_to_nat(4u);
v___x_155_ = lean_nat_mul(v_size_x27_151_, v___x_154_);
v___x_156_ = lean_unsigned_to_nat(3u);
v___x_157_ = lean_nat_div(v___x_155_, v___x_156_);
lean_dec(v___x_155_);
v___x_158_ = lean_array_get_size(v_buckets_x27_153_);
v___x_159_ = lean_nat_dec_le(v___x_157_, v___x_158_);
lean_dec(v___x_157_);
if (v___x_159_ == 0)
{
lean_object* v_val_160_; lean_object* v___x_162_; 
v_val_160_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2___redArg(v_buckets_x27_153_);
if (v_isShared_131_ == 0)
{
lean_ctor_set(v___x_130_, 1, v_val_160_);
lean_ctor_set(v___x_130_, 0, v_size_x27_151_);
v___x_162_ = v___x_130_;
goto v_reusejp_161_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v_size_x27_151_);
lean_ctor_set(v_reuseFailAlloc_163_, 1, v_val_160_);
v___x_162_ = v_reuseFailAlloc_163_;
goto v_reusejp_161_;
}
v_reusejp_161_:
{
return v___x_162_;
}
}
else
{
lean_object* v___x_165_; 
if (v_isShared_131_ == 0)
{
lean_ctor_set(v___x_130_, 1, v_buckets_x27_153_);
lean_ctor_set(v___x_130_, 0, v_size_x27_151_);
v___x_165_ = v___x_130_;
goto v_reusejp_164_;
}
else
{
lean_object* v_reuseFailAlloc_166_; 
v_reuseFailAlloc_166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_166_, 0, v_size_x27_151_);
lean_ctor_set(v_reuseFailAlloc_166_, 1, v_buckets_x27_153_);
v___x_165_ = v_reuseFailAlloc_166_;
goto v_reusejp_164_;
}
v_reusejp_164_:
{
return v___x_165_;
}
}
}
else
{
lean_object* v___x_167_; lean_object* v_buckets_x27_168_; lean_object* v_bkt_x27_169_; uint8_t v___x_170_; 
lean_inc(v_bkt_146_);
lean_del_object(v___x_130_);
v___x_167_ = lean_box(0);
v_buckets_x27_168_ = lean_array_uset(v_buckets_128_, v___x_145_, v___x_167_);
lean_inc(v_a_119_);
v_bkt_x27_169_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2(v_val_117_, v_a_119_, v_bkt_146_);
v___x_170_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(v_a_119_, v_bkt_x27_169_);
lean_dec(v_a_119_);
if (v___x_170_ == 0)
{
lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_171_ = lean_unsigned_to_nat(1u);
v___x_172_ = lean_nat_sub(v_size_127_, v___x_171_);
lean_dec(v_size_127_);
v___y_121_ = v_bkt_x27_169_;
v___y_122_ = v_buckets_x27_168_;
v___y_123_ = v___x_145_;
v___y_124_ = v___x_172_;
goto v___jp_120_;
}
else
{
v___y_121_ = v_bkt_x27_169_;
v___y_122_ = v_buckets_x27_168_;
v___y_123_ = v___x_145_;
v___y_124_ = v_size_127_;
goto v___jp_120_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__2(lean_object* v_val_176_, lean_object* v_as_177_, size_t v_sz_178_, size_t v_i_179_, lean_object* v_b_180_){
_start:
{
uint8_t v___x_181_; 
v___x_181_ = lean_usize_dec_lt(v_i_179_, v_sz_178_);
if (v___x_181_ == 0)
{
lean_dec(v_val_176_);
return v_b_180_;
}
else
{
lean_object* v_a_182_; lean_object* v_declName_183_; lean_object* v___x_184_; size_t v___x_185_; size_t v___x_186_; 
v_a_182_ = lean_array_uget_borrowed(v_as_177_, v_i_179_);
v_declName_183_ = lean_ctor_get(v_a_182_, 1);
lean_inc(v_declName_183_);
lean_inc(v_val_176_);
v___x_184_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1(v_val_176_, v_b_180_, v_declName_183_);
v___x_185_ = ((size_t)1ULL);
v___x_186_ = lean_usize_add(v_i_179_, v___x_185_);
v_i_179_ = v___x_186_;
v_b_180_ = v___x_184_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__2___boxed(lean_object* v_val_188_, lean_object* v_as_189_, lean_object* v_sz_190_, lean_object* v_i_191_, lean_object* v_b_192_){
_start:
{
size_t v_sz_boxed_193_; size_t v_i_boxed_194_; lean_object* v_res_195_; 
v_sz_boxed_193_ = lean_unbox_usize(v_sz_190_);
lean_dec(v_sz_190_);
v_i_boxed_194_ = lean_unbox_usize(v_i_191_);
lean_dec(v_i_191_);
v_res_195_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__2(v_val_188_, v_as_189_, v_sz_boxed_193_, v_i_boxed_194_, v_b_192_);
lean_dec_ref(v_as_189_);
return v_res_195_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__3(lean_object* v_as_196_, size_t v_sz_197_, size_t v_i_198_, lean_object* v_b_199_){
_start:
{
uint8_t v___x_200_; 
v___x_200_ = lean_usize_dec_lt(v_i_198_, v_sz_197_);
if (v___x_200_ == 0)
{
return v_b_199_;
}
else
{
lean_object* v_snd_201_; 
v_snd_201_ = lean_ctor_get(v_b_199_, 1);
lean_inc(v_snd_201_);
if (lean_obj_tag(v_snd_201_) == 0)
{
lean_object* v_fst_202_; lean_object* v___x_204_; uint8_t v_isShared_205_; uint8_t v_isSharedCheck_209_; 
v_fst_202_ = lean_ctor_get(v_b_199_, 0);
v_isSharedCheck_209_ = !lean_is_exclusive(v_b_199_);
if (v_isSharedCheck_209_ == 0)
{
lean_object* v_unused_210_; 
v_unused_210_ = lean_ctor_get(v_b_199_, 1);
lean_dec(v_unused_210_);
v___x_204_ = v_b_199_;
v_isShared_205_ = v_isSharedCheck_209_;
goto v_resetjp_203_;
}
else
{
lean_inc(v_fst_202_);
lean_dec(v_b_199_);
v___x_204_ = lean_box(0);
v_isShared_205_ = v_isSharedCheck_209_;
goto v_resetjp_203_;
}
v_resetjp_203_:
{
lean_object* v___x_207_; 
if (v_isShared_205_ == 0)
{
v___x_207_ = v___x_204_;
goto v_reusejp_206_;
}
else
{
lean_object* v_reuseFailAlloc_208_; 
v_reuseFailAlloc_208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_208_, 0, v_fst_202_);
lean_ctor_set(v_reuseFailAlloc_208_, 1, v_snd_201_);
v___x_207_ = v_reuseFailAlloc_208_;
goto v_reusejp_206_;
}
v_reusejp_206_:
{
return v___x_207_;
}
}
}
else
{
lean_object* v_fst_211_; lean_object* v___x_213_; uint8_t v_isShared_214_; uint8_t v_isSharedCheck_235_; 
v_fst_211_ = lean_ctor_get(v_b_199_, 0);
v_isSharedCheck_235_ = !lean_is_exclusive(v_b_199_);
if (v_isSharedCheck_235_ == 0)
{
lean_object* v_unused_236_; 
v_unused_236_ = lean_ctor_get(v_b_199_, 1);
lean_dec(v_unused_236_);
v___x_213_ = v_b_199_;
v_isShared_214_ = v_isSharedCheck_235_;
goto v_resetjp_212_;
}
else
{
lean_inc(v_fst_211_);
lean_dec(v_b_199_);
v___x_213_ = lean_box(0);
v_isShared_214_ = v_isSharedCheck_235_;
goto v_resetjp_212_;
}
v_resetjp_212_:
{
lean_object* v_val_215_; lean_object* v___x_217_; uint8_t v_isShared_218_; uint8_t v_isSharedCheck_234_; 
v_val_215_ = lean_ctor_get(v_snd_201_, 0);
v_isSharedCheck_234_ = !lean_is_exclusive(v_snd_201_);
if (v_isSharedCheck_234_ == 0)
{
v___x_217_ = v_snd_201_;
v_isShared_218_ = v_isSharedCheck_234_;
goto v_resetjp_216_;
}
else
{
lean_inc(v_val_215_);
lean_dec(v_snd_201_);
v___x_217_ = lean_box(0);
v_isShared_218_ = v_isSharedCheck_234_;
goto v_resetjp_216_;
}
v_resetjp_216_:
{
lean_object* v_a_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_223_; 
v_a_219_ = lean_array_uget_borrowed(v_as_196_, v_i_198_);
v___x_220_ = lean_unsigned_to_nat(1u);
v___x_221_ = lean_nat_add(v_val_215_, v___x_220_);
if (v_isShared_218_ == 0)
{
lean_ctor_set(v___x_217_, 0, v___x_221_);
v___x_223_ = v___x_217_;
goto v_reusejp_222_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v___x_221_);
v___x_223_ = v_reuseFailAlloc_233_;
goto v_reusejp_222_;
}
v_reusejp_222_:
{
size_t v_sz_224_; size_t v___x_225_; lean_object* v___x_226_; lean_object* v___x_228_; 
v_sz_224_ = lean_array_size(v_a_219_);
v___x_225_ = ((size_t)0ULL);
v___x_226_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__2(v_val_215_, v_a_219_, v_sz_224_, v___x_225_, v_fst_211_);
if (v_isShared_214_ == 0)
{
lean_ctor_set(v___x_213_, 1, v___x_223_);
lean_ctor_set(v___x_213_, 0, v___x_226_);
v___x_228_ = v___x_213_;
goto v_reusejp_227_;
}
else
{
lean_object* v_reuseFailAlloc_232_; 
v_reuseFailAlloc_232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_232_, 0, v___x_226_);
lean_ctor_set(v_reuseFailAlloc_232_, 1, v___x_223_);
v___x_228_ = v_reuseFailAlloc_232_;
goto v_reusejp_227_;
}
v_reusejp_227_:
{
size_t v___x_229_; size_t v___x_230_; 
v___x_229_ = ((size_t)1ULL);
v___x_230_ = lean_usize_add(v_i_198_, v___x_229_);
v_i_198_ = v___x_230_;
v_b_199_ = v___x_228_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__3___boxed(lean_object* v_as_237_, lean_object* v_sz_238_, lean_object* v_i_239_, lean_object* v_b_240_){
_start:
{
size_t v_sz_boxed_241_; size_t v_i_boxed_242_; lean_object* v_res_243_; 
v_sz_boxed_241_ = lean_unbox_usize(v_sz_238_);
lean_dec(v_sz_238_);
v_i_boxed_242_ = lean_unbox_usize(v_i_239_);
lean_dec(v_i_239_);
v_res_243_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__3(v_as_237_, v_sz_boxed_241_, v_i_boxed_242_, v_b_240_);
lean_dec_ref(v_as_237_);
return v_res_243_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_246_; lean_object* v_s_247_; lean_object* v___x_248_; 
v___x_246_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4___closed__0_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_));
v_s_247_ = lean_obj_once(&l_Lean_IndirectModUseIdxs_empty___closed__1, &l_Lean_IndirectModUseIdxs_empty___closed__1_once, _init_l_Lean_IndirectModUseIdxs_empty___closed__1);
v___x_248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_248_, 0, v_s_247_);
lean_ctor_set(v___x_248_, 1, v___x_246_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(lean_object* v_es_249_){
_start:
{
lean_object* v___x_250_; size_t v_sz_251_; size_t v___x_252_; lean_object* v___x_253_; lean_object* v_fst_254_; 
v___x_250_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_, &l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__once, _init_l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_);
v_sz_251_ = lean_array_size(v_es_249_);
v___x_252_ = ((size_t)0ULL);
v___x_253_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__3(v_es_249_, v_sz_251_, v___x_252_, v___x_250_);
v_fst_254_ = lean_ctor_get(v___x_253_, 0);
lean_inc(v_fst_254_);
lean_dec_ref(v___x_253_);
return v_fst_254_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed(lean_object* v_es_255_){
_start:
{
lean_object* v_res_256_; 
v_res_256_ = l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(v_es_255_);
lean_dec_ref(v_es_255_);
return v_res_256_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_284_; uint8_t v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; 
v___x_284_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_));
v___x_285_ = 1;
v___x_286_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___closed__9_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_));
v___x_287_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_));
v___x_288_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_));
v___x_289_ = l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(v___x_284_, v___x_286_, v___x_287_, v___x_285_, v___x_288_);
return v___x_289_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2____boxed(lean_object* v_a_290_){
_start:
{
lean_object* v_res_291_; 
v_res_291_ = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_();
return v_res_291_;
}
}
static lean_object* _init_l_Lean_getIndirectModUses___redArg___closed__0(void){
_start:
{
lean_object* v___x_292_; lean_object* v___x_293_; 
v___x_292_ = l_Lean_IndirectModUseIdxs_empty;
v___x_293_ = lean_thunk_pure(v___x_292_);
return v___x_293_;
}
}
static lean_object* _init_l_Lean_getIndirectModUses___redArg___closed__1(void){
_start:
{
lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_294_ = lean_obj_once(&l_Lean_getIndirectModUses___redArg___closed__0, &l_Lean_getIndirectModUses___redArg___closed__0_once, _init_l_Lean_getIndirectModUses___redArg___closed__0);
v___x_295_ = lean_box(0);
v___x_296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_296_, 0, v___x_295_);
lean_ctor_set(v___x_296_, 1, v___x_294_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_Lean_getIndirectModUses___redArg(lean_object* v_inst_297_, lean_object* v_env_298_, lean_object* v_modIdx_299_){
_start:
{
lean_object* v___x_300_; lean_object* v___x_301_; uint8_t v___x_302_; lean_object* v___x_303_; 
v___x_300_ = lean_obj_once(&l_Lean_getIndirectModUses___redArg___closed__1, &l_Lean_getIndirectModUses___redArg___closed__1_once, _init_l_Lean_getIndirectModUses___redArg___closed__1);
v___x_301_ = l_Lean_indirectModUseExt;
v___x_302_ = 0;
v___x_303_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_300_, v_inst_297_, v___x_301_, v_env_298_, v_modIdx_299_, v___x_302_);
return v___x_303_;
}
}
LEAN_EXPORT lean_object* l_Lean_getIndirectModUses(lean_object* v_00_u03bc_304_, lean_object* v_inst_305_, lean_object* v_env_306_, lean_object* v_modIdx_307_){
_start:
{
lean_object* v___x_308_; 
v___x_308_ = l_Lean_getIndirectModUses___redArg(v_inst_305_, v_env_306_, v_modIdx_307_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_indirectModUseIdxs(lean_object* v_env_309_, lean_object* v_declName_310_){
_start:
{
lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___y_314_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; uint8_t v___x_321_; lean_object* v___x_322_; lean_object* v_snd_323_; lean_object* v___x_324_; lean_object* v___x_325_; 
v___x_311_ = lean_obj_once(&l_Lean_getIndirectModUses___redArg___closed__1, &l_Lean_getIndirectModUses___redArg___closed__1_once, _init_l_Lean_getIndirectModUses___redArg___closed__1);
v___x_312_ = l_Lean_Environment_header(v_env_309_);
v___x_318_ = l_Lean_indirectModUseExt;
v___x_319_ = lean_box(1);
v___x_320_ = lean_box(0);
v___x_321_ = 0;
v___x_322_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_311_, v___x_318_, v_env_309_, v___x_319_, v___x_320_, v___x_321_);
v_snd_323_ = lean_ctor_get(v___x_322_, 1);
lean_inc(v_snd_323_);
lean_dec(v___x_322_);
v___x_324_ = lean_thunk_get_own(v_snd_323_);
lean_dec(v_snd_323_);
v___x_325_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v___x_324_, v_declName_310_);
lean_dec(v___x_324_);
if (lean_obj_tag(v___x_325_) == 0)
{
lean_object* v___x_326_; 
v___x_326_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2__spec__1_spec__2___lam__0___closed__0));
v___y_314_ = v___x_326_;
goto v___jp_313_;
}
else
{
lean_object* v_val_327_; 
v_val_327_ = lean_ctor_get(v___x_325_, 0);
lean_inc(v_val_327_);
lean_dec_ref_known(v___x_325_, 1);
v___y_314_ = v_val_327_;
goto v___jp_313_;
}
v___jp_313_:
{
size_t v_sz_315_; size_t v___x_316_; lean_object* v___x_317_; 
v_sz_315_ = lean_array_size(v___y_314_);
v___x_316_ = ((size_t)0ULL);
v___x_317_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Environment_0__Lean_Environment_getKernelDeclarersIfOther_x3f_spec__0(v___x_312_, v_sz_315_, v___x_316_, v___y_314_);
lean_dec_ref(v___x_312_);
return v___x_317_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_indirectModUseIdxs___boxed(lean_object* v_env_328_, lean_object* v_declName_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l___private_Lean_ExtraModUses_0__Lean_indirectModUseIdxs(v_env_328_, v_declName_329_);
lean_dec(v_declName_329_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_allIndirectModUseIdxs_spec__0(lean_object* v_env_331_, lean_object* v_x_332_, lean_object* v_x_333_){
_start:
{
if (lean_obj_tag(v_x_333_) == 0)
{
return v_x_332_;
}
else
{
lean_object* v_key_334_; lean_object* v_value_335_; lean_object* v_tail_336_; lean_object* v___x_337_; size_t v_sz_338_; size_t v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; 
v_key_334_ = lean_ctor_get(v_x_333_, 0);
lean_inc(v_key_334_);
v_value_335_ = lean_ctor_get(v_x_333_, 1);
lean_inc(v_value_335_);
v_tail_336_ = lean_ctor_get(v_x_333_, 2);
lean_inc(v_tail_336_);
lean_dec_ref_known(v_x_333_, 3);
v___x_337_ = l_Lean_Environment_header(v_env_331_);
v_sz_338_ = lean_array_size(v_value_335_);
v___x_339_ = ((size_t)0ULL);
v___x_340_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Environment_0__Lean_Environment_getKernelDeclarersIfOther_x3f_spec__0(v___x_337_, v_sz_338_, v___x_339_, v_value_335_);
lean_dec_ref(v___x_337_);
v___x_341_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(v_x_332_, v_key_334_, v___x_340_);
v_x_332_ = v___x_341_;
v_x_333_ = v_tail_336_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_allIndirectModUseIdxs_spec__0___boxed(lean_object* v_env_343_, lean_object* v_x_344_, lean_object* v_x_345_){
_start:
{
lean_object* v_res_346_; 
v_res_346_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_allIndirectModUseIdxs_spec__0(v_env_343_, v_x_344_, v_x_345_);
lean_dec_ref(v_env_343_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_allIndirectModUseIdxs_spec__1(lean_object* v_env_347_, lean_object* v_as_348_, size_t v_i_349_, size_t v_stop_350_, lean_object* v_b_351_){
_start:
{
uint8_t v___x_352_; 
v___x_352_ = lean_usize_dec_eq(v_i_349_, v_stop_350_);
if (v___x_352_ == 0)
{
lean_object* v___x_353_; lean_object* v___x_354_; size_t v___x_355_; size_t v___x_356_; 
v___x_353_ = lean_array_uget_borrowed(v_as_348_, v_i_349_);
lean_inc(v___x_353_);
v___x_354_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_allIndirectModUseIdxs_spec__0(v_env_347_, v_b_351_, v___x_353_);
v___x_355_ = ((size_t)1ULL);
v___x_356_ = lean_usize_add(v_i_349_, v___x_355_);
v_i_349_ = v___x_356_;
v_b_351_ = v___x_354_;
goto _start;
}
else
{
return v_b_351_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_allIndirectModUseIdxs_spec__1___boxed(lean_object* v_env_358_, lean_object* v_as_359_, lean_object* v_i_360_, lean_object* v_stop_361_, lean_object* v_b_362_){
_start:
{
size_t v_i_boxed_363_; size_t v_stop_boxed_364_; lean_object* v_res_365_; 
v_i_boxed_363_ = lean_unbox_usize(v_i_360_);
lean_dec(v_i_360_);
v_stop_boxed_364_ = lean_unbox_usize(v_stop_361_);
lean_dec(v_stop_361_);
v_res_365_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_allIndirectModUseIdxs_spec__1(v_env_358_, v_as_359_, v_i_boxed_363_, v_stop_boxed_364_, v_b_362_);
lean_dec_ref(v_as_359_);
lean_dec_ref(v_env_358_);
return v_res_365_;
}
}
LEAN_EXPORT lean_object* l_Lean_allIndirectModUseIdxs(lean_object* v_env_366_){
_start:
{
lean_object* v___x_367_; lean_object* v_toEnvExtension_368_; lean_object* v_asyncMode_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v_buckets_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; uint8_t v___x_377_; 
v___x_367_ = l_Lean_indirectModUseExt;
v_toEnvExtension_368_ = lean_ctor_get(v___x_367_, 0);
v_asyncMode_369_ = lean_ctor_get(v_toEnvExtension_368_, 2);
v___x_370_ = l_Lean_IndirectModUseIdxs_empty;
v___x_371_ = lean_box(0);
lean_inc_ref(v_env_366_);
v___x_372_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_370_, v___x_367_, v_env_366_, v_asyncMode_369_, v___x_371_);
v_buckets_373_ = lean_ctor_get(v___x_372_, 1);
lean_inc_ref(v_buckets_373_);
lean_dec(v___x_372_);
v___x_374_ = lean_unsigned_to_nat(0u);
v___x_375_ = lean_obj_once(&l_Lean_IndirectModUseIdxs_empty___closed__1, &l_Lean_IndirectModUseIdxs_empty___closed__1_once, _init_l_Lean_IndirectModUseIdxs_empty___closed__1);
v___x_376_ = lean_array_get_size(v_buckets_373_);
v___x_377_ = lean_nat_dec_lt(v___x_374_, v___x_376_);
if (v___x_377_ == 0)
{
lean_dec_ref(v_buckets_373_);
lean_dec_ref(v_env_366_);
return v___x_375_;
}
else
{
size_t v___x_378_; size_t v___x_379_; lean_object* v___x_380_; 
v___x_378_ = ((size_t)0ULL);
v___x_379_ = lean_usize_of_nat(v___x_376_);
v___x_380_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_allIndirectModUseIdxs_spec__1(v_env_366_, v_buckets_373_, v___x_378_, v___x_379_, v___x_375_);
lean_dec_ref(v_buckets_373_);
lean_dec_ref(v_env_366_);
return v___x_380_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__0(lean_object* v___x_381_, lean_object* v___x_382_, lean_object* v_x_383_){
_start:
{
lean_object* v_toEnvExtension_384_; lean_object* v_asyncMode_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; 
v_toEnvExtension_384_ = lean_ctor_get(v___x_381_, 0);
v_asyncMode_385_ = lean_ctor_get(v_toEnvExtension_384_, 2);
lean_inc(v_asyncMode_385_);
v___x_386_ = lean_box(0);
v___x_387_ = lean_box(0);
v___x_388_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_381_, v_x_383_, v___x_382_, v_asyncMode_385_, v___x_386_, v___x_387_);
lean_dec(v_asyncMode_385_);
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__1(lean_object* v_modifyEnv_389_, lean_object* v___f_390_, lean_object* v_____r_391_){
_start:
{
lean_object* v___x_392_; 
v___x_392_ = lean_apply_1(v_modifyEnv_389_, v___f_390_);
return v___x_392_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__2(lean_object* v_toPure_396_, lean_object* v_cls_397_, lean_object* v_____do__lift_398_, lean_object* v_____do__lift_399_){
_start:
{
uint8_t v_hasTrace_400_; 
v_hasTrace_400_ = lean_ctor_get_uint8(v_____do__lift_399_, sizeof(void*)*1);
if (v_hasTrace_400_ == 0)
{
lean_object* v___x_401_; lean_object* v___x_402_; 
lean_dec(v_cls_397_);
v___x_401_ = lean_box(v_hasTrace_400_);
v___x_402_ = lean_apply_2(v_toPure_396_, lean_box(0), v___x_401_);
return v___x_402_;
}
else
{
lean_object* v___x_403_; lean_object* v___x_404_; uint8_t v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
v___x_403_ = ((lean_object*)(l_Lean_recordIndirectModUse___redArg___lam__2___closed__1));
v___x_404_ = l_Lean_Name_append(v___x_403_, v_cls_397_);
v___x_405_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_____do__lift_398_, v_____do__lift_399_, v___x_404_);
lean_dec(v___x_404_);
v___x_406_ = lean_box(v___x_405_);
v___x_407_ = lean_apply_2(v_toPure_396_, lean_box(0), v___x_406_);
return v___x_407_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__2___boxed(lean_object* v_toPure_408_, lean_object* v_cls_409_, lean_object* v_____do__lift_410_, lean_object* v_____do__lift_411_){
_start:
{
lean_object* v_res_412_; 
v_res_412_ = l_Lean_recordIndirectModUse___redArg___lam__2(v_toPure_408_, v_cls_409_, v_____do__lift_410_, v_____do__lift_411_);
lean_dec_ref(v_____do__lift_411_);
lean_dec_ref(v_____do__lift_410_);
return v_res_412_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__3(lean_object* v_inst_413_, lean_object* v_toPure_414_, lean_object* v_cls_415_, lean_object* v_toBind_416_, lean_object* v_____do__lift_417_){
_start:
{
lean_object* v_getOptionsUnrestricted_418_; lean_object* v___f_419_; lean_object* v___x_420_; 
v_getOptionsUnrestricted_418_ = lean_ctor_get(v_inst_413_, 1);
lean_inc(v_getOptionsUnrestricted_418_);
lean_dec_ref(v_inst_413_);
v___f_419_ = lean_alloc_closure((void*)(l_Lean_recordIndirectModUse___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_419_, 0, v_toPure_414_);
lean_closure_set(v___f_419_, 1, v_cls_415_);
lean_closure_set(v___f_419_, 2, v_____do__lift_417_);
v___x_420_ = lean_apply_4(v_toBind_416_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_418_, v___f_419_);
return v___x_420_;
}
}
static lean_object* _init_l_Lean_recordIndirectModUse___redArg___lam__4___closed__1(void){
_start:
{
lean_object* v___x_422_; lean_object* v___x_423_; 
v___x_422_ = ((lean_object*)(l_Lean_recordIndirectModUse___redArg___lam__4___closed__0));
v___x_423_ = l_Lean_stringToMessageData(v___x_422_);
return v___x_423_;
}
}
static lean_object* _init_l_Lean_recordIndirectModUse___redArg___lam__4___closed__3(void){
_start:
{
lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_425_ = ((lean_object*)(l_Lean_recordIndirectModUse___redArg___lam__4___closed__2));
v___x_426_ = l_Lean_stringToMessageData(v___x_425_);
return v___x_426_;
}
}
static lean_object* _init_l_Lean_recordIndirectModUse___redArg___lam__4___closed__5(void){
_start:
{
lean_object* v___x_428_; lean_object* v___x_429_; 
v___x_428_ = ((lean_object*)(l_Lean_recordIndirectModUse___redArg___lam__4___closed__4));
v___x_429_ = l_Lean_stringToMessageData(v___x_428_);
return v___x_429_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__4(lean_object* v_modifyEnv_430_, lean_object* v___f_431_, lean_object* v_declName_432_, lean_object* v_kind_433_, lean_object* v_inst_434_, lean_object* v_inst_435_, lean_object* v_inst_436_, lean_object* v_inst_437_, lean_object* v_cls_438_, lean_object* v_toBind_439_, lean_object* v___f_440_, uint8_t v_____do__lift_441_){
_start:
{
if (v_____do__lift_441_ == 0)
{
lean_object* v___x_442_; 
lean_dec(v___f_440_);
lean_dec(v_toBind_439_);
lean_dec(v_cls_438_);
lean_dec(v_inst_437_);
lean_dec_ref(v_inst_436_);
lean_dec_ref(v_inst_435_);
lean_dec_ref(v_inst_434_);
lean_dec_ref(v_kind_433_);
lean_dec(v_declName_432_);
v___x_442_ = lean_apply_1(v_modifyEnv_430_, v___f_431_);
return v___x_442_;
}
else
{
lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; 
lean_dec_ref(v___f_431_);
lean_dec(v_modifyEnv_430_);
v___x_443_ = lean_obj_once(&l_Lean_recordIndirectModUse___redArg___lam__4___closed__1, &l_Lean_recordIndirectModUse___redArg___lam__4___closed__1_once, _init_l_Lean_recordIndirectModUse___redArg___lam__4___closed__1);
v___x_444_ = l_Lean_MessageData_ofName(v_declName_432_);
v___x_445_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_445_, 0, v___x_443_);
lean_ctor_set(v___x_445_, 1, v___x_444_);
v___x_446_ = lean_obj_once(&l_Lean_recordIndirectModUse___redArg___lam__4___closed__3, &l_Lean_recordIndirectModUse___redArg___lam__4___closed__3_once, _init_l_Lean_recordIndirectModUse___redArg___lam__4___closed__3);
v___x_447_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_447_, 0, v___x_445_);
lean_ctor_set(v___x_447_, 1, v___x_446_);
v___x_448_ = l_Lean_stringToMessageData(v_kind_433_);
v___x_449_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_449_, 0, v___x_447_);
lean_ctor_set(v___x_449_, 1, v___x_448_);
v___x_450_ = lean_obj_once(&l_Lean_recordIndirectModUse___redArg___lam__4___closed__5, &l_Lean_recordIndirectModUse___redArg___lam__4___closed__5_once, _init_l_Lean_recordIndirectModUse___redArg___lam__4___closed__5);
v___x_451_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_451_, 0, v___x_449_);
lean_ctor_set(v___x_451_, 1, v___x_450_);
v___x_452_ = l_Lean_addTrace___redArg(v_inst_434_, v_inst_435_, v_inst_436_, v_inst_437_, v_cls_438_, v___x_451_);
v___x_453_ = lean_apply_4(v_toBind_439_, lean_box(0), lean_box(0), v___x_452_, v___f_440_);
return v___x_453_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__4___boxed(lean_object* v_modifyEnv_454_, lean_object* v___f_455_, lean_object* v_declName_456_, lean_object* v_kind_457_, lean_object* v_inst_458_, lean_object* v_inst_459_, lean_object* v_inst_460_, lean_object* v_inst_461_, lean_object* v_cls_462_, lean_object* v_toBind_463_, lean_object* v___f_464_, lean_object* v_____do__lift_465_){
_start:
{
uint8_t v_____do__lift_447__boxed_466_; lean_object* v_res_467_; 
v_____do__lift_447__boxed_466_ = lean_unbox(v_____do__lift_465_);
v_res_467_ = l_Lean_recordIndirectModUse___redArg___lam__4(v_modifyEnv_454_, v___f_455_, v_declName_456_, v_kind_457_, v_inst_458_, v_inst_459_, v_inst_460_, v_inst_461_, v_cls_462_, v_toBind_463_, v___f_464_, v_____do__lift_447__boxed_466_);
return v_res_467_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg___lam__5(lean_object* v___x_471_, lean_object* v_kind_472_, lean_object* v_declName_473_, lean_object* v___x_474_, lean_object* v_inst_475_, lean_object* v_modifyEnv_476_, lean_object* v_inst_477_, lean_object* v_toPure_478_, lean_object* v_toBind_479_, lean_object* v_inst_480_, lean_object* v_inst_481_, lean_object* v_inst_482_, lean_object* v_____do__lift_483_){
_start:
{
lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; uint8_t v___x_488_; 
v___x_484_ = l_Lean_indirectModUseExt;
v___x_485_ = lean_box(2);
v___x_486_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v___x_471_, v___x_484_, v_____do__lift_483_, v___x_485_);
lean_inc(v_declName_473_);
lean_inc_ref(v_kind_472_);
v___x_487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_487_, 0, v_kind_472_);
lean_ctor_set(v___x_487_, 1, v_declName_473_);
lean_inc_ref(v___x_487_);
v___x_488_ = l_List_elem___redArg(v___x_474_, v___x_487_, v___x_486_);
if (v___x_488_ == 0)
{
lean_object* v_getInheritedTraceOptions_489_; lean_object* v___f_490_; lean_object* v___f_491_; lean_object* v_cls_492_; lean_object* v___f_493_; lean_object* v___f_494_; lean_object* v___x_495_; lean_object* v___x_496_; 
v_getInheritedTraceOptions_489_ = lean_ctor_get(v_inst_475_, 2);
lean_inc(v_getInheritedTraceOptions_489_);
v___f_490_ = lean_alloc_closure((void*)(l_Lean_recordIndirectModUse___redArg___lam__0), 3, 2);
lean_closure_set(v___f_490_, 0, v___x_484_);
lean_closure_set(v___f_490_, 1, v___x_487_);
lean_inc_ref(v___f_490_);
lean_inc(v_modifyEnv_476_);
v___f_491_ = lean_alloc_closure((void*)(l_Lean_recordIndirectModUse___redArg___lam__1), 3, 2);
lean_closure_set(v___f_491_, 0, v_modifyEnv_476_);
lean_closure_set(v___f_491_, 1, v___f_490_);
v_cls_492_ = ((lean_object*)(l_Lean_recordIndirectModUse___redArg___lam__5___closed__1));
lean_inc_n(v_toBind_479_, 3);
v___f_493_ = lean_alloc_closure((void*)(l_Lean_recordIndirectModUse___redArg___lam__3), 5, 4);
lean_closure_set(v___f_493_, 0, v_inst_477_);
lean_closure_set(v___f_493_, 1, v_toPure_478_);
lean_closure_set(v___f_493_, 2, v_cls_492_);
lean_closure_set(v___f_493_, 3, v_toBind_479_);
v___f_494_ = lean_alloc_closure((void*)(l_Lean_recordIndirectModUse___redArg___lam__4___boxed), 12, 11);
lean_closure_set(v___f_494_, 0, v_modifyEnv_476_);
lean_closure_set(v___f_494_, 1, v___f_490_);
lean_closure_set(v___f_494_, 2, v_declName_473_);
lean_closure_set(v___f_494_, 3, v_kind_472_);
lean_closure_set(v___f_494_, 4, v_inst_480_);
lean_closure_set(v___f_494_, 5, v_inst_475_);
lean_closure_set(v___f_494_, 6, v_inst_481_);
lean_closure_set(v___f_494_, 7, v_inst_482_);
lean_closure_set(v___f_494_, 8, v_cls_492_);
lean_closure_set(v___f_494_, 9, v_toBind_479_);
lean_closure_set(v___f_494_, 10, v___f_491_);
v___x_495_ = lean_apply_4(v_toBind_479_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_489_, v___f_493_);
v___x_496_ = lean_apply_4(v_toBind_479_, lean_box(0), lean_box(0), v___x_495_, v___f_494_);
return v___x_496_;
}
else
{
lean_object* v___x_497_; lean_object* v___x_498_; 
lean_dec_ref_known(v___x_487_, 2);
lean_dec(v_inst_482_);
lean_dec_ref(v_inst_481_);
lean_dec_ref(v_inst_480_);
lean_dec(v_toBind_479_);
lean_dec_ref(v_inst_477_);
lean_dec(v_modifyEnv_476_);
lean_dec_ref(v_inst_475_);
lean_dec(v_declName_473_);
lean_dec_ref(v_kind_472_);
v___x_497_ = lean_box(0);
v___x_498_ = lean_apply_2(v_toPure_478_, lean_box(0), v___x_497_);
return v___x_498_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse___redArg(lean_object* v_inst_499_, lean_object* v_inst_500_, lean_object* v_inst_501_, lean_object* v_inst_502_, lean_object* v_inst_503_, lean_object* v_inst_504_, lean_object* v_kind_505_, lean_object* v_declName_506_){
_start:
{
lean_object* v_toApplicative_507_; lean_object* v_toBind_508_; lean_object* v_getEnv_509_; lean_object* v_modifyEnv_510_; lean_object* v_toPure_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___f_514_; lean_object* v___x_515_; 
v_toApplicative_507_ = lean_ctor_get(v_inst_499_, 0);
v_toBind_508_ = lean_ctor_get(v_inst_499_, 1);
lean_inc_n(v_toBind_508_, 2);
v_getEnv_509_ = lean_ctor_get(v_inst_500_, 0);
lean_inc(v_getEnv_509_);
v_modifyEnv_510_ = lean_ctor_get(v_inst_500_, 1);
lean_inc(v_modifyEnv_510_);
lean_dec_ref(v_inst_500_);
v_toPure_511_ = lean_ctor_get(v_toApplicative_507_, 1);
lean_inc(v_toPure_511_);
v___x_512_ = ((lean_object*)(l_Lean_instBEqIndirectModUse___closed__0));
v___x_513_ = l_Lean_IndirectModUseIdxs_empty;
v___f_514_ = lean_alloc_closure((void*)(l_Lean_recordIndirectModUse___redArg___lam__5), 13, 12);
lean_closure_set(v___f_514_, 0, v___x_513_);
lean_closure_set(v___f_514_, 1, v_kind_505_);
lean_closure_set(v___f_514_, 2, v_declName_506_);
lean_closure_set(v___f_514_, 3, v___x_512_);
lean_closure_set(v___f_514_, 4, v_inst_501_);
lean_closure_set(v___f_514_, 5, v_modifyEnv_510_);
lean_closure_set(v___f_514_, 6, v_inst_502_);
lean_closure_set(v___f_514_, 7, v_toPure_511_);
lean_closure_set(v___f_514_, 8, v_toBind_508_);
lean_closure_set(v___f_514_, 9, v_inst_499_);
lean_closure_set(v___f_514_, 10, v_inst_503_);
lean_closure_set(v___f_514_, 11, v_inst_504_);
v___x_515_ = lean_apply_4(v_toBind_508_, lean_box(0), lean_box(0), v_getEnv_509_, v___f_514_);
return v___x_515_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordIndirectModUse(lean_object* v_m_516_, lean_object* v_inst_517_, lean_object* v_inst_518_, lean_object* v_inst_519_, lean_object* v_inst_520_, lean_object* v_inst_521_, lean_object* v_inst_522_, lean_object* v_kind_523_, lean_object* v_declName_524_){
_start:
{
lean_object* v___x_525_; 
v___x_525_ = l_Lean_recordIndirectModUse___redArg(v_inst_517_, v_inst_518_, v_inst_519_, v_inst_520_, v_inst_521_, v_inst_522_, v_kind_523_, v_declName_524_);
return v___x_525_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqExtraModUse_beq(lean_object* v_x_526_, lean_object* v_x_527_){
_start:
{
lean_object* v_module_528_; uint8_t v_isExported_529_; uint8_t v_isMeta_530_; lean_object* v_module_531_; uint8_t v_isExported_532_; uint8_t v_isMeta_533_; uint8_t v___y_535_; uint8_t v___x_536_; 
v_module_528_ = lean_ctor_get(v_x_526_, 0);
v_isExported_529_ = lean_ctor_get_uint8(v_x_526_, sizeof(void*)*1);
v_isMeta_530_ = lean_ctor_get_uint8(v_x_526_, sizeof(void*)*1 + 1);
v_module_531_ = lean_ctor_get(v_x_527_, 0);
v_isExported_532_ = lean_ctor_get_uint8(v_x_527_, sizeof(void*)*1);
v_isMeta_533_ = lean_ctor_get_uint8(v_x_527_, sizeof(void*)*1 + 1);
v___x_536_ = lean_name_eq(v_module_528_, v_module_531_);
if (v___x_536_ == 0)
{
return v___x_536_;
}
else
{
if (v_isExported_532_ == 0)
{
if (v_isExported_529_ == 0)
{
v___y_535_ = v___x_536_;
goto v___jp_534_;
}
else
{
return v_isExported_532_;
}
}
else
{
if (v_isExported_529_ == 0)
{
return v_isExported_529_;
}
else
{
v___y_535_ = v_isExported_529_;
goto v___jp_534_;
}
}
}
v___jp_534_:
{
if (v_isMeta_533_ == 0)
{
if (v_isMeta_530_ == 0)
{
return v___y_535_;
}
else
{
return v_isMeta_533_;
}
}
else
{
return v_isMeta_530_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqExtraModUse_beq___boxed(lean_object* v_x_537_, lean_object* v_x_538_){
_start:
{
uint8_t v_res_539_; lean_object* v_r_540_; 
v_res_539_ = l_Lean_instBEqExtraModUse_beq(v_x_537_, v_x_538_);
lean_dec_ref(v_x_538_);
lean_dec_ref(v_x_537_);
v_r_540_ = lean_box(v_res_539_);
return v_r_540_;
}
}
LEAN_EXPORT uint64_t l_Lean_instHashableExtraModUse_hash(lean_object* v_x_543_){
_start:
{
lean_object* v_module_544_; uint8_t v_isExported_545_; uint8_t v_isMeta_546_; uint64_t v___y_548_; uint64_t v___y_549_; uint64_t v___x_555_; uint64_t v___y_557_; 
v_module_544_ = lean_ctor_get(v_x_543_, 0);
v_isExported_545_ = lean_ctor_get_uint8(v_x_543_, sizeof(void*)*1);
v_isMeta_546_ = lean_ctor_get_uint8(v_x_543_, sizeof(void*)*1 + 1);
v___x_555_ = 0ULL;
if (lean_obj_tag(v_module_544_) == 0)
{
uint64_t v___x_561_; 
v___x_561_ = 1723ULL;
v___y_557_ = v___x_561_;
goto v___jp_556_;
}
else
{
uint64_t v_hash_562_; 
v_hash_562_ = lean_ctor_get_uint64(v_module_544_, sizeof(void*)*2);
v___y_557_ = v_hash_562_;
goto v___jp_556_;
}
v___jp_547_:
{
uint64_t v___x_550_; 
v___x_550_ = lean_uint64_mix_hash(v___y_548_, v___y_549_);
if (v_isMeta_546_ == 0)
{
uint64_t v___x_551_; uint64_t v___x_552_; 
v___x_551_ = 13ULL;
v___x_552_ = lean_uint64_mix_hash(v___x_550_, v___x_551_);
return v___x_552_;
}
else
{
uint64_t v___x_553_; uint64_t v___x_554_; 
v___x_553_ = 11ULL;
v___x_554_ = lean_uint64_mix_hash(v___x_550_, v___x_553_);
return v___x_554_;
}
}
v___jp_556_:
{
uint64_t v___x_558_; 
v___x_558_ = lean_uint64_mix_hash(v___x_555_, v___y_557_);
if (v_isExported_545_ == 0)
{
uint64_t v___x_559_; 
v___x_559_ = 13ULL;
v___y_548_ = v___x_558_;
v___y_549_ = v___x_559_;
goto v___jp_547_;
}
else
{
uint64_t v___x_560_; 
v___x_560_ = 11ULL;
v___y_548_ = v___x_558_;
v___y_549_ = v___x_560_;
goto v___jp_547_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instHashableExtraModUse_hash___boxed(lean_object* v_x_563_){
_start:
{
uint64_t v_res_564_; lean_object* v_r_565_; 
v_res_564_ = l_Lean_instHashableExtraModUse_hash(v_x_563_);
lean_dec_ref(v_x_563_);
v_r_565_ = lean_box_uint64(v_res_564_);
return v_r_565_;
}
}
static lean_object* _init_l_Lean_instReprExtraModUse_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_581_; lean_object* v___x_582_; 
v___x_581_ = lean_unsigned_to_nat(10u);
v___x_582_ = lean_nat_to_int(v___x_581_);
return v___x_582_;
}
}
static lean_object* _init_l_Lean_instReprExtraModUse_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_589_; lean_object* v___x_590_; 
v___x_589_ = lean_unsigned_to_nat(14u);
v___x_590_ = lean_nat_to_int(v___x_589_);
return v___x_590_;
}
}
static lean_object* _init_l_Lean_instReprExtraModUse_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_595_; lean_object* v___x_596_; 
v___x_595_ = ((lean_object*)(l_Lean_instReprExtraModUse_repr___redArg___closed__0));
v___x_596_ = lean_string_length(v___x_595_);
return v___x_596_;
}
}
static lean_object* _init_l_Lean_instReprExtraModUse_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_597_; lean_object* v___x_598_; 
v___x_597_ = lean_obj_once(&l_Lean_instReprExtraModUse_repr___redArg___closed__16, &l_Lean_instReprExtraModUse_repr___redArg___closed__16_once, _init_l_Lean_instReprExtraModUse_repr___redArg___closed__16);
v___x_598_ = lean_nat_to_int(v___x_597_);
return v___x_598_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprExtraModUse_repr___redArg(lean_object* v_x_603_){
_start:
{
lean_object* v_module_604_; uint8_t v_isExported_605_; uint8_t v_isMeta_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; uint8_t v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; 
v_module_604_ = lean_ctor_get(v_x_603_, 0);
lean_inc(v_module_604_);
v_isExported_605_ = lean_ctor_get_uint8(v_x_603_, sizeof(void*)*1);
v_isMeta_606_ = lean_ctor_get_uint8(v_x_603_, sizeof(void*)*1 + 1);
lean_dec_ref(v_x_603_);
v___x_607_ = ((lean_object*)(l_Lean_instReprExtraModUse_repr___redArg___closed__5));
v___x_608_ = ((lean_object*)(l_Lean_instReprExtraModUse_repr___redArg___closed__6));
v___x_609_ = lean_obj_once(&l_Lean_instReprExtraModUse_repr___redArg___closed__7, &l_Lean_instReprExtraModUse_repr___redArg___closed__7_once, _init_l_Lean_instReprExtraModUse_repr___redArg___closed__7);
v___x_610_ = lean_unsigned_to_nat(0u);
v___x_611_ = l_Lean_Name_reprPrec(v_module_604_, v___x_610_);
v___x_612_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_612_, 0, v___x_609_);
lean_ctor_set(v___x_612_, 1, v___x_611_);
v___x_613_ = 0;
v___x_614_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_614_, 0, v___x_612_);
lean_ctor_set_uint8(v___x_614_, sizeof(void*)*1, v___x_613_);
v___x_615_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_615_, 0, v___x_608_);
lean_ctor_set(v___x_615_, 1, v___x_614_);
v___x_616_ = ((lean_object*)(l_Lean_instReprExtraModUse_repr___redArg___closed__9));
v___x_617_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_617_, 0, v___x_615_);
lean_ctor_set(v___x_617_, 1, v___x_616_);
v___x_618_ = lean_box(1);
v___x_619_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_619_, 0, v___x_617_);
lean_ctor_set(v___x_619_, 1, v___x_618_);
v___x_620_ = ((lean_object*)(l_Lean_instReprExtraModUse_repr___redArg___closed__11));
v___x_621_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_621_, 0, v___x_619_);
lean_ctor_set(v___x_621_, 1, v___x_620_);
v___x_622_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_622_, 0, v___x_621_);
lean_ctor_set(v___x_622_, 1, v___x_607_);
v___x_623_ = lean_obj_once(&l_Lean_instReprExtraModUse_repr___redArg___closed__12, &l_Lean_instReprExtraModUse_repr___redArg___closed__12_once, _init_l_Lean_instReprExtraModUse_repr___redArg___closed__12);
v___x_624_ = l_Bool_repr___redArg(v_isExported_605_);
v___x_625_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_625_, 0, v___x_623_);
lean_ctor_set(v___x_625_, 1, v___x_624_);
v___x_626_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_626_, 0, v___x_625_);
lean_ctor_set_uint8(v___x_626_, sizeof(void*)*1, v___x_613_);
v___x_627_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_627_, 0, v___x_622_);
lean_ctor_set(v___x_627_, 1, v___x_626_);
v___x_628_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_628_, 0, v___x_627_);
lean_ctor_set(v___x_628_, 1, v___x_616_);
v___x_629_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_629_, 0, v___x_628_);
lean_ctor_set(v___x_629_, 1, v___x_618_);
v___x_630_ = ((lean_object*)(l_Lean_instReprExtraModUse_repr___redArg___closed__14));
v___x_631_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_631_, 0, v___x_629_);
lean_ctor_set(v___x_631_, 1, v___x_630_);
v___x_632_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_632_, 0, v___x_631_);
lean_ctor_set(v___x_632_, 1, v___x_607_);
v___x_633_ = l_Bool_repr___redArg(v_isMeta_606_);
v___x_634_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_634_, 0, v___x_609_);
lean_ctor_set(v___x_634_, 1, v___x_633_);
v___x_635_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_635_, 0, v___x_634_);
lean_ctor_set_uint8(v___x_635_, sizeof(void*)*1, v___x_613_);
v___x_636_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_636_, 0, v___x_632_);
lean_ctor_set(v___x_636_, 1, v___x_635_);
v___x_637_ = lean_obj_once(&l_Lean_instReprExtraModUse_repr___redArg___closed__17, &l_Lean_instReprExtraModUse_repr___redArg___closed__17_once, _init_l_Lean_instReprExtraModUse_repr___redArg___closed__17);
v___x_638_ = ((lean_object*)(l_Lean_instReprExtraModUse_repr___redArg___closed__18));
v___x_639_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_639_, 0, v___x_638_);
lean_ctor_set(v___x_639_, 1, v___x_636_);
v___x_640_ = ((lean_object*)(l_Lean_instReprExtraModUse_repr___redArg___closed__19));
v___x_641_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_641_, 0, v___x_639_);
lean_ctor_set(v___x_641_, 1, v___x_640_);
v___x_642_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_642_, 0, v___x_637_);
lean_ctor_set(v___x_642_, 1, v___x_641_);
v___x_643_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_643_, 0, v___x_642_);
lean_ctor_set_uint8(v___x_643_, sizeof(void*)*1, v___x_613_);
return v___x_643_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprExtraModUse_repr(lean_object* v_x_644_, lean_object* v_prec_645_){
_start:
{
lean_object* v___x_646_; 
v___x_646_ = l_Lean_instReprExtraModUse_repr___redArg(v_x_644_);
return v___x_646_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprExtraModUse_repr___boxed(lean_object* v_x_647_, lean_object* v_prec_648_){
_start:
{
lean_object* v_res_649_; 
v_res_649_ = l_Lean_instReprExtraModUse_repr(v_x_647_, v_prec_648_);
lean_dec(v_prec_648_);
return v_res_649_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_652_; 
v___x_652_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_652_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_653_; lean_object* v___x_654_; 
v___x_653_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___closed__0);
v___x_654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_654_, 0, v___x_653_);
return v___x_654_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg(){
_start:
{
lean_object* v___x_656_; 
v___x_656_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___closed__1, &l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___closed__1_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___closed__1);
return v___x_656_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg___boxed(lean_object* v___dummy_657_){
_start:
{
lean_object* v_res_658_; 
v_res_658_ = l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg();
return v_res_658_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___closed__0(void){
_start:
{
lean_object* v___x_659_; 
v___x_659_ = l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___redArg();
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1(lean_object* v_00_u03b2_660_){
_start:
{
lean_object* v___x_661_; 
v___x_661_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___closed__0);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(lean_object* v_x_664_, lean_object* v_x_665_, lean_object* v_entries_666_){
_start:
{
lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; 
v___x_667_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_));
v___x_668_ = lean_array_mk(v_entries_666_);
v___x_669_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_669_, 0, v___x_667_);
lean_ctor_set(v___x_669_, 1, v___x_667_);
lean_ctor_set(v___x_669_, 2, v___x_668_);
return v___x_669_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2____boxed(lean_object* v_x_670_, lean_object* v_x_671_, lean_object* v_entries_672_){
_start:
{
lean_object* v_res_673_; 
v_res_673_ = l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(v_x_670_, v_x_671_, v_entries_672_);
lean_dec_ref(v_x_671_);
lean_dec_ref(v_x_670_);
return v_res_673_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(lean_object* v_es_674_){
_start:
{
lean_object* v___x_675_; 
v___x_675_ = lean_array_mk(v_es_674_);
return v___x_675_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0_spec__2___redArg(lean_object* v_keys_676_, lean_object* v_i_677_, lean_object* v_k_678_){
_start:
{
lean_object* v___x_679_; uint8_t v___x_680_; 
v___x_679_ = lean_array_get_size(v_keys_676_);
v___x_680_ = lean_nat_dec_lt(v_i_677_, v___x_679_);
if (v___x_680_ == 0)
{
lean_dec(v_i_677_);
return v___x_680_;
}
else
{
lean_object* v_k_x27_681_; uint8_t v___x_682_; 
v_k_x27_681_ = lean_array_fget_borrowed(v_keys_676_, v_i_677_);
v___x_682_ = l_Lean_instBEqExtraModUse_beq(v_k_678_, v_k_x27_681_);
if (v___x_682_ == 0)
{
lean_object* v___x_683_; lean_object* v___x_684_; 
v___x_683_ = lean_unsigned_to_nat(1u);
v___x_684_ = lean_nat_add(v_i_677_, v___x_683_);
lean_dec(v_i_677_);
v_i_677_ = v___x_684_;
goto _start;
}
else
{
lean_dec(v_i_677_);
return v___x_680_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_keys_686_, lean_object* v_i_687_, lean_object* v_k_688_){
_start:
{
uint8_t v_res_689_; lean_object* v_r_690_; 
v_res_689_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0_spec__2___redArg(v_keys_686_, v_i_687_, v_k_688_);
lean_dec_ref(v_k_688_);
lean_dec_ref(v_keys_686_);
v_r_690_ = lean_box(v_res_689_);
return v_r_690_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0___redArg(lean_object* v_x_691_, size_t v_x_692_, lean_object* v_x_693_){
_start:
{
if (lean_obj_tag(v_x_691_) == 0)
{
lean_object* v_es_694_; lean_object* v___x_695_; size_t v___x_696_; size_t v___x_697_; lean_object* v_j_698_; lean_object* v___x_699_; 
v_es_694_ = lean_ctor_get(v_x_691_, 0);
v___x_695_ = lean_box(2);
v___x_696_ = ((size_t)31ULL);
v___x_697_ = lean_usize_land(v_x_692_, v___x_696_);
v_j_698_ = lean_usize_to_nat(v___x_697_);
v___x_699_ = lean_array_get_borrowed(v___x_695_, v_es_694_, v_j_698_);
lean_dec(v_j_698_);
switch(lean_obj_tag(v___x_699_))
{
case 0:
{
lean_object* v_key_700_; uint8_t v___x_701_; 
v_key_700_ = lean_ctor_get(v___x_699_, 0);
v___x_701_ = l_Lean_instBEqExtraModUse_beq(v_x_693_, v_key_700_);
return v___x_701_;
}
case 1:
{
lean_object* v_node_702_; size_t v___x_703_; size_t v___x_704_; 
v_node_702_ = lean_ctor_get(v___x_699_, 0);
v___x_703_ = ((size_t)5ULL);
v___x_704_ = lean_usize_shift_right(v_x_692_, v___x_703_);
v_x_691_ = v_node_702_;
v_x_692_ = v___x_704_;
goto _start;
}
default: 
{
uint8_t v___x_706_; 
v___x_706_ = 0;
return v___x_706_;
}
}
}
else
{
lean_object* v_ks_707_; lean_object* v___x_708_; uint8_t v___x_709_; 
v_ks_707_ = lean_ctor_get(v_x_691_, 0);
v___x_708_ = lean_unsigned_to_nat(0u);
v___x_709_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0_spec__2___redArg(v_ks_707_, v___x_708_, v_x_693_);
return v___x_709_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0___redArg___boxed(lean_object* v_x_710_, lean_object* v_x_711_, lean_object* v_x_712_){
_start:
{
size_t v_x_526__boxed_713_; uint8_t v_res_714_; lean_object* v_r_715_; 
v_x_526__boxed_713_ = lean_unbox_usize(v_x_711_);
lean_dec(v_x_711_);
v_res_714_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0___redArg(v_x_710_, v_x_526__boxed_713_, v_x_712_);
lean_dec_ref(v_x_712_);
lean_dec_ref(v_x_710_);
v_r_715_ = lean_box(v_res_714_);
return v_r_715_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0___redArg(lean_object* v_x_716_, lean_object* v_x_717_){
_start:
{
uint64_t v___x_718_; size_t v___x_719_; uint8_t v___x_720_; 
v___x_718_ = l_Lean_instHashableExtraModUse_hash(v_x_717_);
v___x_719_ = lean_uint64_to_usize(v___x_718_);
v___x_720_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0___redArg(v_x_716_, v___x_719_, v_x_717_);
return v___x_720_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object* v_x_721_, lean_object* v_x_722_){
_start:
{
uint8_t v_res_723_; lean_object* v_r_724_; 
v_res_723_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0___redArg(v_x_721_, v_x_722_);
lean_dec_ref(v_x_722_);
lean_dec_ref(v_x_721_);
v_r_724_ = lean_box(v_res_723_);
return v_r_724_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_ExtraModUses_0__Lean_initFn___lam__2_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(lean_object* v_x1_725_, lean_object* v_x2_726_){
_start:
{
uint8_t v___x_727_; 
v___x_727_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0___redArg(v_x1_725_, v_x2_726_);
if (v___x_727_ == 0)
{
uint8_t v___x_728_; 
v___x_728_ = 1;
return v___x_728_;
}
else
{
uint8_t v___x_729_; 
v___x_729_ = 0;
return v___x_729_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__2_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2____boxed(lean_object* v_x1_730_, lean_object* v_x2_731_){
_start:
{
uint8_t v_res_732_; lean_object* v_r_733_; 
v_res_732_ = l___private_Lean_ExtraModUses_0__Lean_initFn___lam__2_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(v_x1_730_, v_x2_731_);
lean_dec_ref(v_x2_731_);
lean_dec_ref(v_x1_730_);
v_r_733_ = lean_box(v_res_732_);
return v_r_733_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__3_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(lean_object* v_x_734_){
_start:
{
lean_object* v___x_735_; 
v___x_735_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__1___closed__0);
return v___x_735_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__3_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2____boxed(lean_object* v_x_736_){
_start:
{
lean_object* v_res_737_; 
v_res_737_ = l___private_Lean_ExtraModUses_0__Lean_initFn___lam__3_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(v_x_736_);
lean_dec_ref(v_x_736_);
return v_res_737_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__5_spec__6___redArg(lean_object* v_x_738_, lean_object* v_x_739_, lean_object* v_x_740_, lean_object* v_x_741_){
_start:
{
lean_object* v_ks_742_; lean_object* v_vs_743_; lean_object* v___x_745_; uint8_t v_isShared_746_; uint8_t v_isSharedCheck_767_; 
v_ks_742_ = lean_ctor_get(v_x_738_, 0);
v_vs_743_ = lean_ctor_get(v_x_738_, 1);
v_isSharedCheck_767_ = !lean_is_exclusive(v_x_738_);
if (v_isSharedCheck_767_ == 0)
{
v___x_745_ = v_x_738_;
v_isShared_746_ = v_isSharedCheck_767_;
goto v_resetjp_744_;
}
else
{
lean_inc(v_vs_743_);
lean_inc(v_ks_742_);
lean_dec(v_x_738_);
v___x_745_ = lean_box(0);
v_isShared_746_ = v_isSharedCheck_767_;
goto v_resetjp_744_;
}
v_resetjp_744_:
{
lean_object* v___x_747_; uint8_t v___x_748_; 
v___x_747_ = lean_array_get_size(v_ks_742_);
v___x_748_ = lean_nat_dec_lt(v_x_739_, v___x_747_);
if (v___x_748_ == 0)
{
lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_752_; 
lean_dec(v_x_739_);
v___x_749_ = lean_array_push(v_ks_742_, v_x_740_);
v___x_750_ = lean_array_push(v_vs_743_, v_x_741_);
if (v_isShared_746_ == 0)
{
lean_ctor_set(v___x_745_, 1, v___x_750_);
lean_ctor_set(v___x_745_, 0, v___x_749_);
v___x_752_ = v___x_745_;
goto v_reusejp_751_;
}
else
{
lean_object* v_reuseFailAlloc_753_; 
v_reuseFailAlloc_753_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_753_, 0, v___x_749_);
lean_ctor_set(v_reuseFailAlloc_753_, 1, v___x_750_);
v___x_752_ = v_reuseFailAlloc_753_;
goto v_reusejp_751_;
}
v_reusejp_751_:
{
return v___x_752_;
}
}
else
{
lean_object* v_k_x27_754_; uint8_t v___x_755_; 
v_k_x27_754_ = lean_array_fget_borrowed(v_ks_742_, v_x_739_);
v___x_755_ = l_Lean_instBEqExtraModUse_beq(v_x_740_, v_k_x27_754_);
if (v___x_755_ == 0)
{
lean_object* v___x_757_; 
if (v_isShared_746_ == 0)
{
v___x_757_ = v___x_745_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_761_; 
v_reuseFailAlloc_761_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_761_, 0, v_ks_742_);
lean_ctor_set(v_reuseFailAlloc_761_, 1, v_vs_743_);
v___x_757_ = v_reuseFailAlloc_761_;
goto v_reusejp_756_;
}
v_reusejp_756_:
{
lean_object* v___x_758_; lean_object* v___x_759_; 
v___x_758_ = lean_unsigned_to_nat(1u);
v___x_759_ = lean_nat_add(v_x_739_, v___x_758_);
lean_dec(v_x_739_);
v_x_738_ = v___x_757_;
v_x_739_ = v___x_759_;
goto _start;
}
}
else
{
lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_765_; 
v___x_762_ = lean_array_fset(v_ks_742_, v_x_739_, v_x_740_);
v___x_763_ = lean_array_fset(v_vs_743_, v_x_739_, v_x_741_);
lean_dec(v_x_739_);
if (v_isShared_746_ == 0)
{
lean_ctor_set(v___x_745_, 1, v___x_763_);
lean_ctor_set(v___x_745_, 0, v___x_762_);
v___x_765_ = v___x_745_;
goto v_reusejp_764_;
}
else
{
lean_object* v_reuseFailAlloc_766_; 
v_reuseFailAlloc_766_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_766_, 0, v___x_762_);
lean_ctor_set(v_reuseFailAlloc_766_, 1, v___x_763_);
v___x_765_ = v_reuseFailAlloc_766_;
goto v_reusejp_764_;
}
v_reusejp_764_:
{
return v___x_765_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__5___redArg(lean_object* v_n_768_, lean_object* v_k_769_, lean_object* v_v_770_){
_start:
{
lean_object* v___x_771_; lean_object* v___x_772_; 
v___x_771_ = lean_unsigned_to_nat(0u);
v___x_772_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__5_spec__6___redArg(v_n_768_, v___x_771_, v_k_769_, v_v_770_);
return v___x_772_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_773_; 
v___x_773_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_773_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg(lean_object* v_x_774_, size_t v_x_775_, size_t v_x_776_, lean_object* v_x_777_, lean_object* v_x_778_){
_start:
{
if (lean_obj_tag(v_x_774_) == 0)
{
lean_object* v_es_779_; size_t v___x_780_; size_t v___x_781_; lean_object* v_j_782_; lean_object* v___x_783_; uint8_t v___x_784_; 
v_es_779_ = lean_ctor_get(v_x_774_, 0);
v___x_780_ = ((size_t)31ULL);
v___x_781_ = lean_usize_land(v_x_775_, v___x_780_);
v_j_782_ = lean_usize_to_nat(v___x_781_);
v___x_783_ = lean_array_get_size(v_es_779_);
v___x_784_ = lean_nat_dec_lt(v_j_782_, v___x_783_);
if (v___x_784_ == 0)
{
lean_dec(v_j_782_);
lean_dec(v_x_778_);
lean_dec_ref(v_x_777_);
return v_x_774_;
}
else
{
lean_object* v___x_786_; uint8_t v_isShared_787_; uint8_t v_isSharedCheck_823_; 
lean_inc_ref(v_es_779_);
v_isSharedCheck_823_ = !lean_is_exclusive(v_x_774_);
if (v_isSharedCheck_823_ == 0)
{
lean_object* v_unused_824_; 
v_unused_824_ = lean_ctor_get(v_x_774_, 0);
lean_dec(v_unused_824_);
v___x_786_ = v_x_774_;
v_isShared_787_ = v_isSharedCheck_823_;
goto v_resetjp_785_;
}
else
{
lean_dec(v_x_774_);
v___x_786_ = lean_box(0);
v_isShared_787_ = v_isSharedCheck_823_;
goto v_resetjp_785_;
}
v_resetjp_785_:
{
lean_object* v_v_788_; lean_object* v___x_789_; lean_object* v_xs_x27_790_; lean_object* v___y_792_; 
v_v_788_ = lean_array_fget(v_es_779_, v_j_782_);
v___x_789_ = lean_box(0);
v_xs_x27_790_ = lean_array_fset(v_es_779_, v_j_782_, v___x_789_);
switch(lean_obj_tag(v_v_788_))
{
case 0:
{
lean_object* v_key_797_; lean_object* v_val_798_; lean_object* v___x_800_; uint8_t v_isShared_801_; uint8_t v_isSharedCheck_808_; 
v_key_797_ = lean_ctor_get(v_v_788_, 0);
v_val_798_ = lean_ctor_get(v_v_788_, 1);
v_isSharedCheck_808_ = !lean_is_exclusive(v_v_788_);
if (v_isSharedCheck_808_ == 0)
{
v___x_800_ = v_v_788_;
v_isShared_801_ = v_isSharedCheck_808_;
goto v_resetjp_799_;
}
else
{
lean_inc(v_val_798_);
lean_inc(v_key_797_);
lean_dec(v_v_788_);
v___x_800_ = lean_box(0);
v_isShared_801_ = v_isSharedCheck_808_;
goto v_resetjp_799_;
}
v_resetjp_799_:
{
uint8_t v___x_802_; 
v___x_802_ = l_Lean_instBEqExtraModUse_beq(v_x_777_, v_key_797_);
if (v___x_802_ == 0)
{
lean_object* v___x_803_; lean_object* v___x_804_; 
lean_del_object(v___x_800_);
v___x_803_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_797_, v_val_798_, v_x_777_, v_x_778_);
v___x_804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_804_, 0, v___x_803_);
v___y_792_ = v___x_804_;
goto v___jp_791_;
}
else
{
lean_object* v___x_806_; 
lean_dec(v_val_798_);
lean_dec(v_key_797_);
if (v_isShared_801_ == 0)
{
lean_ctor_set(v___x_800_, 1, v_x_778_);
lean_ctor_set(v___x_800_, 0, v_x_777_);
v___x_806_ = v___x_800_;
goto v_reusejp_805_;
}
else
{
lean_object* v_reuseFailAlloc_807_; 
v_reuseFailAlloc_807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_807_, 0, v_x_777_);
lean_ctor_set(v_reuseFailAlloc_807_, 1, v_x_778_);
v___x_806_ = v_reuseFailAlloc_807_;
goto v_reusejp_805_;
}
v_reusejp_805_:
{
v___y_792_ = v___x_806_;
goto v___jp_791_;
}
}
}
}
case 1:
{
lean_object* v_node_809_; lean_object* v___x_811_; uint8_t v_isShared_812_; uint8_t v_isSharedCheck_821_; 
v_node_809_ = lean_ctor_get(v_v_788_, 0);
v_isSharedCheck_821_ = !lean_is_exclusive(v_v_788_);
if (v_isSharedCheck_821_ == 0)
{
v___x_811_ = v_v_788_;
v_isShared_812_ = v_isSharedCheck_821_;
goto v_resetjp_810_;
}
else
{
lean_inc(v_node_809_);
lean_dec(v_v_788_);
v___x_811_ = lean_box(0);
v_isShared_812_ = v_isSharedCheck_821_;
goto v_resetjp_810_;
}
v_resetjp_810_:
{
size_t v___x_813_; size_t v___x_814_; size_t v___x_815_; size_t v___x_816_; lean_object* v___x_817_; lean_object* v___x_819_; 
v___x_813_ = ((size_t)5ULL);
v___x_814_ = lean_usize_shift_right(v_x_775_, v___x_813_);
v___x_815_ = ((size_t)1ULL);
v___x_816_ = lean_usize_add(v_x_776_, v___x_815_);
v___x_817_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg(v_node_809_, v___x_814_, v___x_816_, v_x_777_, v_x_778_);
if (v_isShared_812_ == 0)
{
lean_ctor_set(v___x_811_, 0, v___x_817_);
v___x_819_ = v___x_811_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v___x_817_);
v___x_819_ = v_reuseFailAlloc_820_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
v___y_792_ = v___x_819_;
goto v___jp_791_;
}
}
}
default: 
{
lean_object* v___x_822_; 
v___x_822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_822_, 0, v_x_777_);
lean_ctor_set(v___x_822_, 1, v_x_778_);
v___y_792_ = v___x_822_;
goto v___jp_791_;
}
}
v___jp_791_:
{
lean_object* v___x_793_; lean_object* v___x_795_; 
v___x_793_ = lean_array_fset(v_xs_x27_790_, v_j_782_, v___y_792_);
lean_dec(v_j_782_);
if (v_isShared_787_ == 0)
{
lean_ctor_set(v___x_786_, 0, v___x_793_);
v___x_795_ = v___x_786_;
goto v_reusejp_794_;
}
else
{
lean_object* v_reuseFailAlloc_796_; 
v_reuseFailAlloc_796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_796_, 0, v___x_793_);
v___x_795_ = v_reuseFailAlloc_796_;
goto v_reusejp_794_;
}
v_reusejp_794_:
{
return v___x_795_;
}
}
}
}
}
else
{
lean_object* v_ks_825_; lean_object* v_vs_826_; lean_object* v___x_828_; uint8_t v_isShared_829_; uint8_t v_isSharedCheck_844_; 
v_ks_825_ = lean_ctor_get(v_x_774_, 0);
v_vs_826_ = lean_ctor_get(v_x_774_, 1);
v_isSharedCheck_844_ = !lean_is_exclusive(v_x_774_);
if (v_isSharedCheck_844_ == 0)
{
v___x_828_ = v_x_774_;
v_isShared_829_ = v_isSharedCheck_844_;
goto v_resetjp_827_;
}
else
{
lean_inc(v_vs_826_);
lean_inc(v_ks_825_);
lean_dec(v_x_774_);
v___x_828_ = lean_box(0);
v_isShared_829_ = v_isSharedCheck_844_;
goto v_resetjp_827_;
}
v_resetjp_827_:
{
lean_object* v___x_831_; 
if (v_isShared_829_ == 0)
{
v___x_831_ = v___x_828_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_843_; 
v_reuseFailAlloc_843_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_843_, 0, v_ks_825_);
lean_ctor_set(v_reuseFailAlloc_843_, 1, v_vs_826_);
v___x_831_ = v_reuseFailAlloc_843_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
lean_object* v_newNode_832_; size_t v___x_833_; uint8_t v___x_834_; 
v_newNode_832_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__5___redArg(v___x_831_, v_x_777_, v_x_778_);
v___x_833_ = ((size_t)7ULL);
v___x_834_ = lean_usize_dec_le(v___x_833_, v_x_776_);
if (v___x_834_ == 0)
{
lean_object* v___x_835_; lean_object* v___x_836_; uint8_t v___x_837_; 
v___x_835_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_832_);
v___x_836_ = lean_unsigned_to_nat(4u);
v___x_837_ = lean_nat_dec_lt(v___x_835_, v___x_836_);
lean_dec(v___x_835_);
if (v___x_837_ == 0)
{
lean_object* v_ks_838_; lean_object* v_vs_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; 
v_ks_838_ = lean_ctor_get(v_newNode_832_, 0);
lean_inc_ref(v_ks_838_);
v_vs_839_ = lean_ctor_get(v_newNode_832_, 1);
lean_inc_ref(v_vs_839_);
lean_dec_ref(v_newNode_832_);
v___x_840_ = lean_unsigned_to_nat(0u);
v___x_841_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg___closed__0);
v___x_842_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__6___redArg(v_x_776_, v_ks_838_, v_vs_839_, v___x_840_, v___x_841_);
lean_dec_ref(v_vs_839_);
lean_dec_ref(v_ks_838_);
return v___x_842_;
}
else
{
return v_newNode_832_;
}
}
else
{
return v_newNode_832_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__6___redArg(size_t v_depth_845_, lean_object* v_keys_846_, lean_object* v_vals_847_, lean_object* v_i_848_, lean_object* v_entries_849_){
_start:
{
lean_object* v___x_850_; uint8_t v___x_851_; 
v___x_850_ = lean_array_get_size(v_keys_846_);
v___x_851_ = lean_nat_dec_lt(v_i_848_, v___x_850_);
if (v___x_851_ == 0)
{
lean_dec(v_i_848_);
return v_entries_849_;
}
else
{
lean_object* v_k_852_; lean_object* v_v_853_; uint64_t v___x_854_; size_t v_h_855_; size_t v___x_856_; lean_object* v___x_857_; size_t v___x_858_; size_t v___x_859_; size_t v___x_860_; size_t v_h_861_; lean_object* v___x_862_; lean_object* v___x_863_; 
v_k_852_ = lean_array_fget_borrowed(v_keys_846_, v_i_848_);
v_v_853_ = lean_array_fget_borrowed(v_vals_847_, v_i_848_);
v___x_854_ = l_Lean_instHashableExtraModUse_hash(v_k_852_);
v_h_855_ = lean_uint64_to_usize(v___x_854_);
v___x_856_ = ((size_t)5ULL);
v___x_857_ = lean_unsigned_to_nat(1u);
v___x_858_ = ((size_t)1ULL);
v___x_859_ = lean_usize_sub(v_depth_845_, v___x_858_);
v___x_860_ = lean_usize_mul(v___x_856_, v___x_859_);
v_h_861_ = lean_usize_shift_right(v_h_855_, v___x_860_);
v___x_862_ = lean_nat_add(v_i_848_, v___x_857_);
lean_dec(v_i_848_);
lean_inc(v_v_853_);
lean_inc(v_k_852_);
v___x_863_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg(v_entries_849_, v_h_861_, v_depth_845_, v_k_852_, v_v_853_);
v_i_848_ = v___x_862_;
v_entries_849_ = v___x_863_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__6___redArg___boxed(lean_object* v_depth_865_, lean_object* v_keys_866_, lean_object* v_vals_867_, lean_object* v_i_868_, lean_object* v_entries_869_){
_start:
{
size_t v_depth_boxed_870_; lean_object* v_res_871_; 
v_depth_boxed_870_ = lean_unbox_usize(v_depth_865_);
lean_dec(v_depth_865_);
v_res_871_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__6___redArg(v_depth_boxed_870_, v_keys_866_, v_vals_867_, v_i_868_, v_entries_869_);
lean_dec_ref(v_vals_867_);
lean_dec_ref(v_keys_866_);
return v_res_871_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg___boxed(lean_object* v_x_872_, lean_object* v_x_873_, lean_object* v_x_874_, lean_object* v_x_875_, lean_object* v_x_876_){
_start:
{
size_t v_x_673__boxed_877_; size_t v_x_674__boxed_878_; lean_object* v_res_879_; 
v_x_673__boxed_877_ = lean_unbox_usize(v_x_873_);
lean_dec(v_x_873_);
v_x_674__boxed_878_ = lean_unbox_usize(v_x_874_);
lean_dec(v_x_874_);
v_res_879_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg(v_x_872_, v_x_673__boxed_877_, v_x_674__boxed_878_, v_x_875_, v_x_876_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2___redArg(lean_object* v_x_880_, lean_object* v_x_881_, lean_object* v_x_882_){
_start:
{
uint64_t v___x_883_; size_t v___x_884_; size_t v___x_885_; lean_object* v___x_886_; 
v___x_883_ = l_Lean_instHashableExtraModUse_hash(v_x_881_);
v___x_884_ = lean_uint64_to_usize(v___x_883_);
v___x_885_ = ((size_t)1ULL);
v___x_886_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg(v_x_880_, v___x_884_, v___x_885_, v_x_881_, v_x_882_);
return v___x_886_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__4_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(lean_object* v_m_887_, lean_object* v_k_888_){
_start:
{
lean_object* v___x_889_; lean_object* v___x_890_; 
v___x_889_ = lean_box(0);
v___x_890_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2___redArg(v_m_887_, v_k_888_, v___x_889_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_937_; uint8_t v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; 
v___x_937_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___closed__16_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_));
v___x_938_ = 1;
v___x_939_ = lean_box(0);
v___x_940_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___closed__17_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_));
v___x_941_ = l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(v___x_937_, v___x_940_, v___x_939_, v___x_938_, v___x_939_);
return v___x_941_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2____boxed(lean_object* v_a_942_){
_start:
{
lean_object* v_res_943_; 
v_res_943_ = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_();
return v_res_943_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0(lean_object* v_00_u03b2_944_, lean_object* v_x_945_, lean_object* v_x_946_){
_start:
{
uint8_t v___x_947_; 
v___x_947_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0___redArg(v_x_945_, v_x_946_);
return v___x_947_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0___boxed(lean_object* v_00_u03b2_948_, lean_object* v_x_949_, lean_object* v_x_950_){
_start:
{
uint8_t v_res_951_; lean_object* v_r_952_; 
v_res_951_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0(v_00_u03b2_948_, v_x_949_, v_x_950_);
lean_dec_ref(v_x_950_);
lean_dec_ref(v_x_949_);
v_r_952_ = lean_box(v_res_951_);
return v_r_952_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2(lean_object* v_00_u03b2_953_, lean_object* v_x_954_, lean_object* v_x_955_, lean_object* v_x_956_){
_start:
{
lean_object* v___x_957_; 
v___x_957_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2___redArg(v_x_954_, v_x_955_, v_x_956_);
return v___x_957_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_00_u03b2_958_, lean_object* v_x_959_, size_t v_x_960_, lean_object* v_x_961_){
_start:
{
uint8_t v___x_962_; 
v___x_962_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0___redArg(v_x_959_, v_x_960_, v_x_961_);
return v___x_962_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_00_u03b2_963_, lean_object* v_x_964_, lean_object* v_x_965_, lean_object* v_x_966_){
_start:
{
size_t v_x_1019__boxed_967_; uint8_t v_res_968_; lean_object* v_r_969_; 
v_x_1019__boxed_967_ = lean_unbox_usize(v_x_965_);
lean_dec(v_x_965_);
v_res_968_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0(v_00_u03b2_963_, v_x_964_, v_x_1019__boxed_967_, v_x_966_);
lean_dec_ref(v_x_966_);
lean_dec_ref(v_x_964_);
v_r_969_ = lean_box(v_res_968_);
return v_r_969_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3(lean_object* v_00_u03b2_970_, lean_object* v_x_971_, size_t v_x_972_, size_t v_x_973_, lean_object* v_x_974_, lean_object* v_x_975_){
_start:
{
lean_object* v___x_976_; 
v___x_976_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___redArg(v_x_971_, v_x_972_, v_x_973_, v_x_974_, v_x_975_);
return v___x_976_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object* v_00_u03b2_977_, lean_object* v_x_978_, lean_object* v_x_979_, lean_object* v_x_980_, lean_object* v_x_981_, lean_object* v_x_982_){
_start:
{
size_t v_x_1030__boxed_983_; size_t v_x_1031__boxed_984_; lean_object* v_res_985_; 
v_x_1030__boxed_983_ = lean_unbox_usize(v_x_979_);
lean_dec(v_x_979_);
v_x_1031__boxed_984_ = lean_unbox_usize(v_x_980_);
lean_dec(v_x_980_);
v_res_985_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3(v_00_u03b2_977_, v_x_978_, v_x_1030__boxed_983_, v_x_1031__boxed_984_, v_x_981_, v_x_982_);
return v_res_985_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0_spec__2(lean_object* v_00_u03b2_986_, lean_object* v_keys_987_, lean_object* v_vals_988_, lean_object* v_heq_989_, lean_object* v_i_990_, lean_object* v_k_991_){
_start:
{
uint8_t v___x_992_; 
v___x_992_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0_spec__2___redArg(v_keys_987_, v_i_990_, v_k_991_);
return v___x_992_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_993_, lean_object* v_keys_994_, lean_object* v_vals_995_, lean_object* v_heq_996_, lean_object* v_i_997_, lean_object* v_k_998_){
_start:
{
uint8_t v_res_999_; lean_object* v_r_1000_; 
v_res_999_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0_spec__0_spec__2(v_00_u03b2_993_, v_keys_994_, v_vals_995_, v_heq_996_, v_i_997_, v_k_998_);
lean_dec_ref(v_k_998_);
lean_dec_ref(v_vals_995_);
lean_dec_ref(v_keys_994_);
v_r_1000_ = lean_box(v_res_999_);
return v_r_1000_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__5(lean_object* v_00_u03b2_1001_, lean_object* v_n_1002_, lean_object* v_k_1003_, lean_object* v_v_1004_){
_start:
{
lean_object* v___x_1005_; 
v___x_1005_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__5___redArg(v_n_1002_, v_k_1003_, v_v_1004_);
return v___x_1005_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__6(lean_object* v_00_u03b2_1006_, size_t v_depth_1007_, lean_object* v_keys_1008_, lean_object* v_vals_1009_, lean_object* v_heq_1010_, lean_object* v_i_1011_, lean_object* v_entries_1012_){
_start:
{
lean_object* v___x_1013_; 
v___x_1013_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__6___redArg(v_depth_1007_, v_keys_1008_, v_vals_1009_, v_i_1011_, v_entries_1012_);
return v___x_1013_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__6___boxed(lean_object* v_00_u03b2_1014_, lean_object* v_depth_1015_, lean_object* v_keys_1016_, lean_object* v_vals_1017_, lean_object* v_heq_1018_, lean_object* v_i_1019_, lean_object* v_entries_1020_){
_start:
{
size_t v_depth_boxed_1021_; lean_object* v_res_1022_; 
v_depth_boxed_1021_ = lean_unbox_usize(v_depth_1015_);
lean_dec(v_depth_1015_);
v_res_1022_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__6(v_00_u03b2_1014_, v_depth_boxed_1021_, v_keys_1016_, v_vals_1017_, v_heq_1018_, v_i_1019_, v_entries_1020_);
lean_dec_ref(v_vals_1017_);
lean_dec_ref(v_keys_1016_);
return v_res_1022_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__5_spec__6(lean_object* v_00_u03b2_1023_, lean_object* v_x_1024_, lean_object* v_x_1025_, lean_object* v_x_1026_, lean_object* v_x_1027_){
_start:
{
lean_object* v___x_1028_; 
v___x_1028_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__2_spec__3_spec__5_spec__6___redArg(v_x_1024_, v_x_1025_, v_x_1026_, v_x_1027_);
return v___x_1028_;
}
}
static lean_object* _init_l_Lean_getExtraModUses___redArg___closed__0(void){
_start:
{
lean_object* v___x_1029_; 
v___x_1029_ = l_Lean_PersistentHashMap_empty___redArg();
return v___x_1029_;
}
}
static lean_object* _init_l_Lean_getExtraModUses___redArg___closed__1(void){
_start:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; 
v___x_1030_ = lean_obj_once(&l_Lean_getExtraModUses___redArg___closed__0, &l_Lean_getExtraModUses___redArg___closed__0_once, _init_l_Lean_getExtraModUses___redArg___closed__0);
v___x_1031_ = lean_thunk_pure(v___x_1030_);
return v___x_1031_;
}
}
static lean_object* _init_l_Lean_getExtraModUses___redArg___closed__2(void){
_start:
{
lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; 
v___x_1032_ = lean_obj_once(&l_Lean_getExtraModUses___redArg___closed__1, &l_Lean_getExtraModUses___redArg___closed__1_once, _init_l_Lean_getExtraModUses___redArg___closed__1);
v___x_1033_ = lean_box(0);
v___x_1034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1034_, 0, v___x_1033_);
lean_ctor_set(v___x_1034_, 1, v___x_1032_);
return v___x_1034_;
}
}
LEAN_EXPORT lean_object* l_Lean_getExtraModUses___redArg(lean_object* v_inst_1035_, lean_object* v_env_1036_, lean_object* v_modIdx_1037_){
_start:
{
lean_object* v___x_1038_; lean_object* v___x_1039_; uint8_t v___x_1040_; lean_object* v___x_1041_; 
v___x_1038_ = lean_obj_once(&l_Lean_getExtraModUses___redArg___closed__2, &l_Lean_getExtraModUses___redArg___closed__2_once, _init_l_Lean_getExtraModUses___redArg___closed__2);
v___x_1039_ = l___private_Lean_ExtraModUses_0__Lean_extraModUses;
v___x_1040_ = 0;
v___x_1041_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_1038_, v_inst_1035_, v___x_1039_, v_env_1036_, v_modIdx_1037_, v___x_1040_);
return v___x_1041_;
}
}
LEAN_EXPORT lean_object* l_Lean_getExtraModUses(lean_object* v_00_u03bc_1042_, lean_object* v_inst_1043_, lean_object* v_env_1044_, lean_object* v_modIdx_1045_){
_start:
{
lean_object* v___x_1046_; 
v___x_1046_ = l_Lean_getExtraModUses___redArg(v_inst_1043_, v_env_1044_, v_modIdx_1045_);
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_getLocalExtraModUses(lean_object* v_env_1047_){
_start:
{
lean_object* v___x_1048_; lean_object* v_toEnvExtension_1049_; lean_object* v_asyncMode_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; 
v___x_1048_ = l___private_Lean_ExtraModUses_0__Lean_extraModUses;
v_toEnvExtension_1049_ = lean_ctor_get(v___x_1048_, 0);
v_asyncMode_1050_ = lean_ctor_get(v_toEnvExtension_1049_, 2);
v___x_1051_ = lean_obj_once(&l_Lean_getExtraModUses___redArg___closed__0, &l_Lean_getExtraModUses___redArg___closed__0_once, _init_l_Lean_getExtraModUses___redArg___closed__0);
v___x_1052_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v___x_1051_, v___x_1048_, v_env_1047_, v_asyncMode_1050_);
v___x_1053_ = lean_array_mk(v___x_1052_);
return v___x_1053_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_copyExtraModUses_spec__0___redArg(lean_object* v_as_x27_1054_, lean_object* v_b_1055_){
_start:
{
if (lean_obj_tag(v_as_x27_1054_) == 0)
{
return v_b_1055_;
}
else
{
lean_object* v_head_1056_; lean_object* v_tail_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; uint8_t v___x_1063_; 
v_head_1056_ = lean_ctor_get(v_as_x27_1054_, 0);
v_tail_1057_ = lean_ctor_get(v_as_x27_1054_, 1);
v___x_1058_ = lean_obj_once(&l_Lean_getExtraModUses___redArg___closed__0, &l_Lean_getExtraModUses___redArg___closed__0_once, _init_l_Lean_getExtraModUses___redArg___closed__0);
v___x_1059_ = l___private_Lean_ExtraModUses_0__Lean_extraModUses;
v___x_1060_ = lean_box(1);
v___x_1061_ = lean_box(0);
lean_inc_ref(v_b_1055_);
v___x_1062_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1058_, v___x_1059_, v_b_1055_, v___x_1060_, v___x_1061_);
v___x_1063_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2__spec__0___redArg(v___x_1062_, v_head_1056_);
lean_dec(v___x_1062_);
if (v___x_1063_ == 0)
{
lean_object* v_toEnvExtension_1064_; lean_object* v_asyncMode_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; 
v_toEnvExtension_1064_ = lean_ctor_get(v___x_1059_, 0);
v_asyncMode_1065_ = lean_ctor_get(v_toEnvExtension_1064_, 2);
v___x_1066_ = lean_box(0);
lean_inc(v_head_1056_);
v___x_1067_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_1059_, v_b_1055_, v_head_1056_, v_asyncMode_1065_, v___x_1061_, v___x_1066_);
v_as_x27_1054_ = v_tail_1057_;
v_b_1055_ = v___x_1067_;
goto _start;
}
else
{
v_as_x27_1054_ = v_tail_1057_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_copyExtraModUses_spec__0___redArg___boxed(lean_object* v_as_x27_1070_, lean_object* v_b_1071_){
_start:
{
lean_object* v_res_1072_; 
v_res_1072_ = l_List_forIn_x27_loop___at___00Lean_copyExtraModUses_spec__0___redArg(v_as_x27_1070_, v_b_1071_);
lean_dec(v_as_x27_1070_);
return v_res_1072_;
}
}
LEAN_EXPORT lean_object* l_Lean_copyExtraModUses(lean_object* v_src_1073_, lean_object* v_dest_1074_){
_start:
{
lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; 
v___x_1075_ = lean_obj_once(&l_Lean_getExtraModUses___redArg___closed__0, &l_Lean_getExtraModUses___redArg___closed__0_once, _init_l_Lean_getExtraModUses___redArg___closed__0);
v___x_1076_ = l___private_Lean_ExtraModUses_0__Lean_extraModUses;
v___x_1077_ = lean_box(1);
v___x_1078_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v___x_1075_, v___x_1076_, v_src_1073_, v___x_1077_);
v___x_1079_ = l_List_forIn_x27_loop___at___00Lean_copyExtraModUses_spec__0___redArg(v___x_1078_, v_dest_1074_);
lean_dec(v___x_1078_);
return v___x_1079_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_copyExtraModUses_spec__0(lean_object* v_as_1080_, lean_object* v_as_x27_1081_, lean_object* v_b_1082_, lean_object* v_a_1083_){
_start:
{
lean_object* v___x_1084_; 
v___x_1084_ = l_List_forIn_x27_loop___at___00Lean_copyExtraModUses_spec__0___redArg(v_as_x27_1081_, v_b_1082_);
return v___x_1084_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_copyExtraModUses_spec__0___boxed(lean_object* v_as_1085_, lean_object* v_as_x27_1086_, lean_object* v_b_1087_, lean_object* v_a_1088_){
_start:
{
lean_object* v_res_1089_; 
v_res_1089_ = l_List_forIn_x27_loop___at___00Lean_copyExtraModUses_spec__0(v_as_1085_, v_as_x27_1086_, v_b_1087_, v_a_1088_);
lean_dec(v_as_x27_1086_);
lean_dec(v_as_1085_);
return v_res_1089_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; 
v___x_1090_ = lean_box(0);
v___x_1091_ = lean_unsigned_to_nat(16u);
v___x_1092_ = lean_mk_array(v___x_1091_, v___x_1090_);
return v___x_1092_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1093_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2_, &l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2__once, _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2_);
v___x_1094_ = lean_unsigned_to_nat(0u);
v___x_1095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1095_, 0, v___x_1094_);
lean_ctor_set(v___x_1095_, 1, v___x_1093_);
return v___x_1095_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; 
v___x_1097_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2_, &l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2__once, _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2_);
v___x_1098_ = lean_st_mk_ref(v___x_1097_);
v___x_1099_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1099_, 0, v___x_1098_);
return v___x_1099_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2____boxed(lean_object* v_a_1100_){
_start:
{
lean_object* v_res_1101_; 
v_res_1101_ = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2_();
return v_res_1101_;
}
}
LEAN_EXPORT lean_object* l_Lean_extraModUsesByChecks(){
_start:
{
lean_object* v___x_1103_; lean_object* v___x_1104_; 
v___x_1103_ = l___private_Lean_ExtraModUses_0__Lean_extraModUsesByChecksRef;
v___x_1104_ = lean_st_ref_get(v___x_1103_);
return v___x_1104_;
}
}
LEAN_EXPORT lean_object* l_Lean_extraModUsesByChecks___boxed(lean_object* v_a_1105_){
_start:
{
lean_object* v_res_1106_; 
v_res_1106_ = l_Lean_extraModUsesByChecks();
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_ctorIdx___impl(uint8_t v_x_1107_){
_start:
{
lean_object* v___x_1108_; lean_object* v___x_1109_; 
v___x_1108_ = lean_box(v_x_1107_);
v___x_1109_ = lean_obj_tag_nat(v___x_1108_);
lean_dec(v___x_1108_);
return v___x_1109_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_ctorIdx___impl___boxed(lean_object* v_x_1110_){
_start:
{
uint8_t v_x_4__boxed_1111_; lean_object* v_res_1112_; 
v_x_4__boxed_1111_ = lean_unbox(v_x_1110_);
v_res_1112_ = l_Lean_ExtraUseCause_ctorIdx___impl(v_x_4__boxed_1111_);
return v_res_1112_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_ctorElim___redArg(lean_object* v_k_1113_){
_start:
{
lean_inc(v_k_1113_);
return v_k_1113_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_ctorElim___redArg___boxed(lean_object* v_k_1114_){
_start:
{
lean_object* v_res_1115_; 
v_res_1115_ = l_Lean_ExtraUseCause_ctorElim___redArg(v_k_1114_);
lean_dec(v_k_1114_);
return v_res_1115_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_ctorElim(lean_object* v_motive_1116_, lean_object* v_ctorIdx_1117_, uint8_t v_t_1118_, lean_object* v_h_1119_, lean_object* v_k_1120_){
_start:
{
lean_inc(v_k_1120_);
return v_k_1120_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_ctorElim___boxed(lean_object* v_motive_1121_, lean_object* v_ctorIdx_1122_, lean_object* v_t_1123_, lean_object* v_h_1124_, lean_object* v_k_1125_){
_start:
{
uint8_t v_t_boxed_1126_; lean_object* v_res_1127_; 
v_t_boxed_1126_ = lean_unbox(v_t_1123_);
v_res_1127_ = l_Lean_ExtraUseCause_ctorElim(v_motive_1121_, v_ctorIdx_1122_, v_t_boxed_1126_, v_h_1124_, v_k_1125_);
lean_dec(v_k_1125_);
lean_dec(v_ctorIdx_1122_);
return v_res_1127_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_declaration_elim___redArg(lean_object* v_declaration_1128_){
_start:
{
lean_inc(v_declaration_1128_);
return v_declaration_1128_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_declaration_elim___redArg___boxed(lean_object* v_declaration_1129_){
_start:
{
lean_object* v_res_1130_; 
v_res_1130_ = l_Lean_ExtraUseCause_declaration_elim___redArg(v_declaration_1129_);
lean_dec(v_declaration_1129_);
return v_res_1130_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_declaration_elim(lean_object* v_motive_1131_, uint8_t v_t_1132_, lean_object* v_h_1133_, lean_object* v_declaration_1134_){
_start:
{
lean_inc(v_declaration_1134_);
return v_declaration_1134_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_declaration_elim___boxed(lean_object* v_motive_1135_, lean_object* v_t_1136_, lean_object* v_h_1137_, lean_object* v_declaration_1138_){
_start:
{
uint8_t v_t_boxed_1139_; lean_object* v_res_1140_; 
v_t_boxed_1139_ = lean_unbox(v_t_1136_);
v_res_1140_ = l_Lean_ExtraUseCause_declaration_elim(v_motive_1135_, v_t_boxed_1139_, v_h_1137_, v_declaration_1138_);
lean_dec(v_declaration_1138_);
return v_res_1140_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_machinery_elim___redArg(lean_object* v_machinery_1141_){
_start:
{
lean_inc(v_machinery_1141_);
return v_machinery_1141_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_machinery_elim___redArg___boxed(lean_object* v_machinery_1142_){
_start:
{
lean_object* v_res_1143_; 
v_res_1143_ = l_Lean_ExtraUseCause_machinery_elim___redArg(v_machinery_1142_);
lean_dec(v_machinery_1142_);
return v_res_1143_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_machinery_elim(lean_object* v_motive_1144_, uint8_t v_t_1145_, lean_object* v_h_1146_, lean_object* v_machinery_1147_){
_start:
{
lean_inc(v_machinery_1147_);
return v_machinery_1147_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_machinery_elim___boxed(lean_object* v_motive_1148_, lean_object* v_t_1149_, lean_object* v_h_1150_, lean_object* v_machinery_1151_){
_start:
{
uint8_t v_t_boxed_1152_; lean_object* v_res_1153_; 
v_t_boxed_1152_ = lean_unbox(v_t_1149_);
v_res_1153_ = l_Lean_ExtraUseCause_machinery_elim(v_motive_1148_, v_t_boxed_1152_, v_h_1150_, v_machinery_1151_);
lean_dec(v_machinery_1151_);
return v_res_1153_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_indirect_elim___redArg(lean_object* v_indirect_1154_){
_start:
{
lean_inc(v_indirect_1154_);
return v_indirect_1154_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_indirect_elim___redArg___boxed(lean_object* v_indirect_1155_){
_start:
{
lean_object* v_res_1156_; 
v_res_1156_ = l_Lean_ExtraUseCause_indirect_elim___redArg(v_indirect_1155_);
lean_dec(v_indirect_1155_);
return v_res_1156_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_indirect_elim(lean_object* v_motive_1157_, uint8_t v_t_1158_, lean_object* v_h_1159_, lean_object* v_indirect_1160_){
_start:
{
lean_inc(v_indirect_1160_);
return v_indirect_1160_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExtraUseCause_indirect_elim___boxed(lean_object* v_motive_1161_, lean_object* v_t_1162_, lean_object* v_h_1163_, lean_object* v_indirect_1164_){
_start:
{
uint8_t v_t_boxed_1165_; lean_object* v_res_1166_; 
v_t_boxed_1165_ = lean_unbox(v_t_1162_);
v_res_1166_ = l_Lean_ExtraUseCause_indirect_elim(v_motive_1161_, v_t_boxed_1165_, v_h_1163_, v_indirect_1164_);
lean_dec(v_indirect_1164_);
return v_res_1166_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqExtraUseCause_beq(uint8_t v_x_1167_, uint8_t v_y_1168_){
_start:
{
lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; uint8_t v___x_1173_; 
v___x_1169_ = lean_box(v_x_1167_);
v___x_1170_ = lean_obj_tag_nat(v___x_1169_);
lean_dec(v___x_1169_);
v___x_1171_ = lean_box(v_y_1168_);
v___x_1172_ = lean_obj_tag_nat(v___x_1171_);
lean_dec(v___x_1171_);
v___x_1173_ = lean_nat_dec_eq(v___x_1170_, v___x_1172_);
return v___x_1173_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqExtraUseCause_beq___boxed(lean_object* v_x_1174_, lean_object* v_y_1175_){
_start:
{
uint8_t v_x_24__boxed_1176_; uint8_t v_y_25__boxed_1177_; uint8_t v_res_1178_; lean_object* v_r_1179_; 
v_x_24__boxed_1176_ = lean_unbox(v_x_1174_);
v_y_25__boxed_1177_ = lean_unbox(v_y_1175_);
v_res_1178_ = l_Lean_instBEqExtraUseCause_beq(v_x_24__boxed_1176_, v_y_25__boxed_1177_);
v_r_1179_ = lean_box(v_res_1178_);
return v_r_1179_;
}
}
LEAN_EXPORT uint64_t l_Lean_instHashableExtraUseCause_hash(uint8_t v_x_1182_){
_start:
{
switch(v_x_1182_)
{
case 0:
{
uint64_t v___x_1183_; 
v___x_1183_ = 0ULL;
return v___x_1183_;
}
case 1:
{
uint64_t v___x_1184_; 
v___x_1184_ = 1ULL;
return v___x_1184_;
}
default: 
{
uint64_t v___x_1185_; 
v___x_1185_ = 2ULL;
return v___x_1185_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instHashableExtraUseCause_hash___boxed(lean_object* v_x_1186_){
_start:
{
uint8_t v_x_40__boxed_1187_; uint64_t v_res_1188_; lean_object* v_r_1189_; 
v_x_40__boxed_1187_ = lean_unbox(v_x_1186_);
v_res_1188_ = l_Lean_instHashableExtraUseCause_hash(v_x_40__boxed_1187_);
v_r_1189_ = lean_box_uint64(v_res_1188_);
return v_r_1189_;
}
}
static uint8_t _init_l_Lean_instInhabitedExtraUseCause_default(void){
_start:
{
uint8_t v___x_1192_; 
v___x_1192_ = 0;
return v___x_1192_;
}
}
static uint8_t _init_l_Lean_instInhabitedExtraUseCause(void){
_start:
{
uint8_t v___x_1193_; 
v___x_1193_ = 0;
return v___x_1193_;
}
}
static lean_object* _init_l_Lean_instReprExtraUseCause_repr___closed__6(void){
_start:
{
lean_object* v___x_1203_; lean_object* v___x_1204_; 
v___x_1203_ = lean_unsigned_to_nat(2u);
v___x_1204_ = lean_nat_to_int(v___x_1203_);
return v___x_1204_;
}
}
static lean_object* _init_l_Lean_instReprExtraUseCause_repr___closed__7(void){
_start:
{
lean_object* v___x_1205_; lean_object* v___x_1206_; 
v___x_1205_ = lean_unsigned_to_nat(1u);
v___x_1206_ = lean_nat_to_int(v___x_1205_);
return v___x_1206_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprExtraUseCause_repr(uint8_t v_x_1207_, lean_object* v_prec_1208_){
_start:
{
lean_object* v___y_1210_; lean_object* v___y_1217_; lean_object* v___y_1224_; 
switch(v_x_1207_)
{
case 0:
{
lean_object* v___x_1230_; uint8_t v___x_1231_; 
v___x_1230_ = lean_unsigned_to_nat(1024u);
v___x_1231_ = lean_nat_dec_le(v___x_1230_, v_prec_1208_);
if (v___x_1231_ == 0)
{
lean_object* v___x_1232_; 
v___x_1232_ = lean_obj_once(&l_Lean_instReprExtraUseCause_repr___closed__6, &l_Lean_instReprExtraUseCause_repr___closed__6_once, _init_l_Lean_instReprExtraUseCause_repr___closed__6);
v___y_1210_ = v___x_1232_;
goto v___jp_1209_;
}
else
{
lean_object* v___x_1233_; 
v___x_1233_ = lean_obj_once(&l_Lean_instReprExtraUseCause_repr___closed__7, &l_Lean_instReprExtraUseCause_repr___closed__7_once, _init_l_Lean_instReprExtraUseCause_repr___closed__7);
v___y_1210_ = v___x_1233_;
goto v___jp_1209_;
}
}
case 1:
{
lean_object* v___x_1234_; uint8_t v___x_1235_; 
v___x_1234_ = lean_unsigned_to_nat(1024u);
v___x_1235_ = lean_nat_dec_le(v___x_1234_, v_prec_1208_);
if (v___x_1235_ == 0)
{
lean_object* v___x_1236_; 
v___x_1236_ = lean_obj_once(&l_Lean_instReprExtraUseCause_repr___closed__6, &l_Lean_instReprExtraUseCause_repr___closed__6_once, _init_l_Lean_instReprExtraUseCause_repr___closed__6);
v___y_1217_ = v___x_1236_;
goto v___jp_1216_;
}
else
{
lean_object* v___x_1237_; 
v___x_1237_ = lean_obj_once(&l_Lean_instReprExtraUseCause_repr___closed__7, &l_Lean_instReprExtraUseCause_repr___closed__7_once, _init_l_Lean_instReprExtraUseCause_repr___closed__7);
v___y_1217_ = v___x_1237_;
goto v___jp_1216_;
}
}
default: 
{
lean_object* v___x_1238_; uint8_t v___x_1239_; 
v___x_1238_ = lean_unsigned_to_nat(1024u);
v___x_1239_ = lean_nat_dec_le(v___x_1238_, v_prec_1208_);
if (v___x_1239_ == 0)
{
lean_object* v___x_1240_; 
v___x_1240_ = lean_obj_once(&l_Lean_instReprExtraUseCause_repr___closed__6, &l_Lean_instReprExtraUseCause_repr___closed__6_once, _init_l_Lean_instReprExtraUseCause_repr___closed__6);
v___y_1224_ = v___x_1240_;
goto v___jp_1223_;
}
else
{
lean_object* v___x_1241_; 
v___x_1241_ = lean_obj_once(&l_Lean_instReprExtraUseCause_repr___closed__7, &l_Lean_instReprExtraUseCause_repr___closed__7_once, _init_l_Lean_instReprExtraUseCause_repr___closed__7);
v___y_1224_ = v___x_1241_;
goto v___jp_1223_;
}
}
}
v___jp_1209_:
{
lean_object* v___x_1211_; lean_object* v___x_1212_; uint8_t v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; 
v___x_1211_ = ((lean_object*)(l_Lean_instReprExtraUseCause_repr___closed__1));
lean_inc(v___y_1210_);
v___x_1212_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1212_, 0, v___y_1210_);
lean_ctor_set(v___x_1212_, 1, v___x_1211_);
v___x_1213_ = 0;
v___x_1214_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1214_, 0, v___x_1212_);
lean_ctor_set_uint8(v___x_1214_, sizeof(void*)*1, v___x_1213_);
v___x_1215_ = l_Repr_addAppParen(v___x_1214_, v_prec_1208_);
return v___x_1215_;
}
v___jp_1216_:
{
lean_object* v___x_1218_; lean_object* v___x_1219_; uint8_t v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; 
v___x_1218_ = ((lean_object*)(l_Lean_instReprExtraUseCause_repr___closed__3));
lean_inc(v___y_1217_);
v___x_1219_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1219_, 0, v___y_1217_);
lean_ctor_set(v___x_1219_, 1, v___x_1218_);
v___x_1220_ = 0;
v___x_1221_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1221_, 0, v___x_1219_);
lean_ctor_set_uint8(v___x_1221_, sizeof(void*)*1, v___x_1220_);
v___x_1222_ = l_Repr_addAppParen(v___x_1221_, v_prec_1208_);
return v___x_1222_;
}
v___jp_1223_:
{
lean_object* v___x_1225_; lean_object* v___x_1226_; uint8_t v___x_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; 
v___x_1225_ = ((lean_object*)(l_Lean_instReprExtraUseCause_repr___closed__5));
lean_inc(v___y_1224_);
v___x_1226_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1226_, 0, v___y_1224_);
lean_ctor_set(v___x_1226_, 1, v___x_1225_);
v___x_1227_ = 0;
v___x_1228_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1228_, 0, v___x_1226_);
lean_ctor_set_uint8(v___x_1228_, sizeof(void*)*1, v___x_1227_);
v___x_1229_ = l_Repr_addAppParen(v___x_1228_, v_prec_1208_);
return v___x_1229_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprExtraUseCause_repr___boxed(lean_object* v_x_1242_, lean_object* v_prec_1243_){
_start:
{
uint8_t v_x_171__boxed_1244_; lean_object* v_res_1245_; 
v_x_171__boxed_1244_ = lean_unbox(v_x_1242_);
v_res_1245_ = l_Lean_instReprExtraUseCause_repr(v_x_171__boxed_1244_, v_prec_1243_);
lean_dec(v_prec_1243_);
return v_res_1245_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; 
v___x_1248_ = lean_box(0);
v___x_1249_ = lean_unsigned_to_nat(16u);
v___x_1250_ = lean_mk_array(v___x_1249_, v___x_1248_);
return v___x_1250_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; 
v___x_1251_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2_, &l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2__once, _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__0_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2_);
v___x_1252_ = lean_unsigned_to_nat(0u);
v___x_1253_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1253_, 0, v___x_1252_);
lean_ctor_set(v___x_1253_, 1, v___x_1251_);
return v___x_1253_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; 
v___x_1255_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2_, &l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2__once, _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2_);
v___x_1256_ = lean_st_mk_ref(v___x_1255_);
v___x_1257_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1257_, 0, v___x_1256_);
return v___x_1257_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2____boxed(lean_object* v_a_1258_){
_start:
{
lean_object* v_res_1259_; 
v_res_1259_ = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2_();
return v_res_1259_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_ExtraModUses_0__Lean_extraModUseCauses_spec__0(lean_object* v_x_1260_, lean_object* v_x_1261_){
_start:
{
if (lean_obj_tag(v_x_1261_) == 0)
{
return v_x_1260_;
}
else
{
lean_object* v_key_1262_; lean_object* v_tail_1263_; lean_object* v___x_1264_; 
v_key_1262_ = lean_ctor_get(v_x_1261_, 0);
lean_inc(v_key_1262_);
v_tail_1263_ = lean_ctor_get(v_x_1261_, 2);
lean_inc(v_tail_1263_);
lean_dec_ref_known(v_x_1261_, 3);
v___x_1264_ = lean_array_push(v_x_1260_, v_key_1262_);
v_x_1260_ = v___x_1264_;
v_x_1261_ = v_tail_1263_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ExtraModUses_0__Lean_extraModUseCauses_spec__1(lean_object* v_as_1266_, size_t v_i_1267_, size_t v_stop_1268_, lean_object* v_b_1269_){
_start:
{
uint8_t v___x_1270_; 
v___x_1270_ = lean_usize_dec_eq(v_i_1267_, v_stop_1268_);
if (v___x_1270_ == 0)
{
lean_object* v___x_1271_; lean_object* v___x_1272_; size_t v___x_1273_; size_t v___x_1274_; 
v___x_1271_ = lean_array_uget_borrowed(v_as_1266_, v_i_1267_);
lean_inc(v___x_1271_);
v___x_1272_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_ExtraModUses_0__Lean_extraModUseCauses_spec__0(v_b_1269_, v___x_1271_);
v___x_1273_ = ((size_t)1ULL);
v___x_1274_ = lean_usize_add(v_i_1267_, v___x_1273_);
v_i_1267_ = v___x_1274_;
v_b_1269_ = v___x_1272_;
goto _start;
}
else
{
return v_b_1269_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ExtraModUses_0__Lean_extraModUseCauses_spec__1___boxed(lean_object* v_as_1276_, lean_object* v_i_1277_, lean_object* v_stop_1278_, lean_object* v_b_1279_){
_start:
{
size_t v_i_boxed_1280_; size_t v_stop_boxed_1281_; lean_object* v_res_1282_; 
v_i_boxed_1280_ = lean_unbox_usize(v_i_1277_);
lean_dec(v_i_1277_);
v_stop_boxed_1281_ = lean_unbox_usize(v_stop_1278_);
lean_dec(v_stop_1278_);
v_res_1282_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ExtraModUses_0__Lean_extraModUseCauses_spec__1(v_as_1276_, v_i_boxed_1280_, v_stop_boxed_1281_, v_b_1279_);
lean_dec_ref(v_as_1276_);
return v_res_1282_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_extraModUseCauses(){
_start:
{
lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v_size_1286_; lean_object* v_buckets_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; uint8_t v___x_1291_; 
v___x_1284_ = l___private_Lean_ExtraModUses_0__Lean_extraModUseCausesRef;
v___x_1285_ = lean_st_ref_get(v___x_1284_);
v_size_1286_ = lean_ctor_get(v___x_1285_, 0);
lean_inc(v_size_1286_);
v_buckets_1287_ = lean_ctor_get(v___x_1285_, 1);
lean_inc_ref(v_buckets_1287_);
lean_dec(v___x_1285_);
v___x_1288_ = lean_mk_empty_array_with_capacity(v_size_1286_);
lean_dec(v_size_1286_);
v___x_1289_ = lean_unsigned_to_nat(0u);
v___x_1290_ = lean_array_get_size(v_buckets_1287_);
v___x_1291_ = lean_nat_dec_lt(v___x_1289_, v___x_1290_);
if (v___x_1291_ == 0)
{
lean_dec_ref(v_buckets_1287_);
return v___x_1288_;
}
else
{
size_t v___x_1292_; size_t v___x_1293_; lean_object* v___x_1294_; 
v___x_1292_ = ((size_t)0ULL);
v___x_1293_ = lean_usize_of_nat(v___x_1290_);
v___x_1294_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ExtraModUses_0__Lean_extraModUseCauses_spec__1(v_buckets_1287_, v___x_1292_, v___x_1293_, v___x_1288_);
lean_dec_ref(v_buckets_1287_);
return v___x_1294_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_extraModUseCauses___boxed(lean_object* v_a_1295_){
_start:
{
lean_object* v_res_1296_; 
v_res_1296_ = l___private_Lean_ExtraModUses_0__Lean_extraModUseCauses();
return v_res_1296_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__0___redArg(lean_object* v_a_1297_, lean_object* v_x_1298_){
_start:
{
if (lean_obj_tag(v_x_1298_) == 0)
{
uint8_t v___x_1299_; 
v___x_1299_ = 0;
return v___x_1299_;
}
else
{
lean_object* v_key_1300_; lean_object* v_tail_1301_; lean_object* v_fst_1302_; lean_object* v_snd_1303_; lean_object* v_fst_1304_; lean_object* v_snd_1305_; uint8_t v___x_1306_; 
v_key_1300_ = lean_ctor_get(v_x_1298_, 0);
v_tail_1301_ = lean_ctor_get(v_x_1298_, 2);
v_fst_1302_ = lean_ctor_get(v_key_1300_, 0);
v_snd_1303_ = lean_ctor_get(v_key_1300_, 1);
v_fst_1304_ = lean_ctor_get(v_a_1297_, 0);
v_snd_1305_ = lean_ctor_get(v_a_1297_, 1);
v___x_1306_ = lean_name_eq(v_fst_1302_, v_fst_1304_);
if (v___x_1306_ == 0)
{
v_x_1298_ = v_tail_1301_;
goto _start;
}
else
{
lean_object* v_fst_1308_; lean_object* v_snd_1309_; lean_object* v_fst_1310_; lean_object* v_snd_1311_; uint8_t v___x_1312_; uint8_t v___x_1313_; uint8_t v___x_1314_; 
v_fst_1308_ = lean_ctor_get(v_snd_1303_, 0);
v_snd_1309_ = lean_ctor_get(v_snd_1303_, 1);
v_fst_1310_ = lean_ctor_get(v_snd_1305_, 0);
v_snd_1311_ = lean_ctor_get(v_snd_1305_, 1);
v___x_1312_ = lean_unbox(v_fst_1308_);
v___x_1313_ = lean_unbox(v_fst_1310_);
v___x_1314_ = l_Lean_instBEqExtraUseCause_beq(v___x_1312_, v___x_1313_);
if (v___x_1314_ == 0)
{
v_x_1298_ = v_tail_1301_;
goto _start;
}
else
{
uint8_t v___x_1316_; 
v___x_1316_ = lean_name_eq(v_snd_1309_, v_snd_1311_);
if (v___x_1316_ == 0)
{
v_x_1298_ = v_tail_1301_;
goto _start;
}
else
{
return v___x_1316_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__0___redArg___boxed(lean_object* v_a_1318_, lean_object* v_x_1319_){
_start:
{
uint8_t v_res_1320_; lean_object* v_r_1321_; 
v_res_1320_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__0___redArg(v_a_1318_, v_x_1319_);
lean_dec(v_x_1319_);
lean_dec_ref(v_a_1318_);
v_r_1321_ = lean_box(v_res_1320_);
return v_r_1321_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_1322_, lean_object* v_x_1323_){
_start:
{
if (lean_obj_tag(v_x_1323_) == 0)
{
return v_x_1322_;
}
else
{
lean_object* v_key_1324_; lean_object* v_value_1325_; lean_object* v_tail_1326_; lean_object* v___x_1328_; uint8_t v_isShared_1329_; uint8_t v_isSharedCheck_1366_; 
v_key_1324_ = lean_ctor_get(v_x_1323_, 0);
v_value_1325_ = lean_ctor_get(v_x_1323_, 1);
v_tail_1326_ = lean_ctor_get(v_x_1323_, 2);
v_isSharedCheck_1366_ = !lean_is_exclusive(v_x_1323_);
if (v_isSharedCheck_1366_ == 0)
{
v___x_1328_ = v_x_1323_;
v_isShared_1329_ = v_isSharedCheck_1366_;
goto v_resetjp_1327_;
}
else
{
lean_inc(v_tail_1326_);
lean_inc(v_value_1325_);
lean_inc(v_key_1324_);
lean_dec(v_x_1323_);
v___x_1328_ = lean_box(0);
v_isShared_1329_ = v_isSharedCheck_1366_;
goto v_resetjp_1327_;
}
v_resetjp_1327_:
{
lean_object* v_fst_1330_; lean_object* v_snd_1331_; lean_object* v___x_1332_; uint64_t v___y_1334_; uint64_t v___y_1335_; uint64_t v___y_1336_; uint64_t v___y_1357_; 
v_fst_1330_ = lean_ctor_get(v_key_1324_, 0);
v_snd_1331_ = lean_ctor_get(v_key_1324_, 1);
v___x_1332_ = lean_array_get_size(v_x_1322_);
if (lean_obj_tag(v_fst_1330_) == 0)
{
uint64_t v___x_1364_; 
v___x_1364_ = 1723ULL;
v___y_1357_ = v___x_1364_;
goto v___jp_1356_;
}
else
{
uint64_t v_hash_1365_; 
v_hash_1365_ = lean_ctor_get_uint64(v_fst_1330_, sizeof(void*)*2);
v___y_1357_ = v_hash_1365_;
goto v___jp_1356_;
}
v___jp_1333_:
{
uint64_t v___x_1337_; uint64_t v___x_1338_; uint64_t v___x_1339_; uint64_t v___x_1340_; uint64_t v_fold_1341_; uint64_t v___x_1342_; uint64_t v___x_1343_; uint64_t v___x_1344_; size_t v___x_1345_; size_t v___x_1346_; size_t v___x_1347_; size_t v___x_1348_; size_t v___x_1349_; lean_object* v___x_1350_; lean_object* v___x_1352_; 
v___x_1337_ = lean_uint64_mix_hash(v___y_1334_, v___y_1336_);
v___x_1338_ = lean_uint64_mix_hash(v___y_1335_, v___x_1337_);
v___x_1339_ = 32ULL;
v___x_1340_ = lean_uint64_shift_right(v___x_1338_, v___x_1339_);
v_fold_1341_ = lean_uint64_xor(v___x_1338_, v___x_1340_);
v___x_1342_ = 16ULL;
v___x_1343_ = lean_uint64_shift_right(v_fold_1341_, v___x_1342_);
v___x_1344_ = lean_uint64_xor(v_fold_1341_, v___x_1343_);
v___x_1345_ = lean_uint64_to_usize(v___x_1344_);
v___x_1346_ = lean_usize_of_nat(v___x_1332_);
v___x_1347_ = ((size_t)1ULL);
v___x_1348_ = lean_usize_sub(v___x_1346_, v___x_1347_);
v___x_1349_ = lean_usize_land(v___x_1345_, v___x_1348_);
v___x_1350_ = lean_array_uget_borrowed(v_x_1322_, v___x_1349_);
lean_inc(v___x_1350_);
if (v_isShared_1329_ == 0)
{
lean_ctor_set(v___x_1328_, 2, v___x_1350_);
v___x_1352_ = v___x_1328_;
goto v_reusejp_1351_;
}
else
{
lean_object* v_reuseFailAlloc_1355_; 
v_reuseFailAlloc_1355_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1355_, 0, v_key_1324_);
lean_ctor_set(v_reuseFailAlloc_1355_, 1, v_value_1325_);
lean_ctor_set(v_reuseFailAlloc_1355_, 2, v___x_1350_);
v___x_1352_ = v_reuseFailAlloc_1355_;
goto v_reusejp_1351_;
}
v_reusejp_1351_:
{
lean_object* v___x_1353_; 
v___x_1353_ = lean_array_uset(v_x_1322_, v___x_1349_, v___x_1352_);
v_x_1322_ = v___x_1353_;
v_x_1323_ = v_tail_1326_;
goto _start;
}
}
v___jp_1356_:
{
lean_object* v_fst_1358_; lean_object* v_snd_1359_; uint8_t v___x_1360_; uint64_t v___x_1361_; 
v_fst_1358_ = lean_ctor_get(v_snd_1331_, 0);
v_snd_1359_ = lean_ctor_get(v_snd_1331_, 1);
v___x_1360_ = lean_unbox(v_fst_1358_);
v___x_1361_ = l_Lean_instHashableExtraUseCause_hash(v___x_1360_);
if (lean_obj_tag(v_snd_1359_) == 0)
{
uint64_t v___x_1362_; 
v___x_1362_ = 1723ULL;
v___y_1334_ = v___x_1361_;
v___y_1335_ = v___y_1357_;
v___y_1336_ = v___x_1362_;
goto v___jp_1333_;
}
else
{
uint64_t v_hash_1363_; 
v_hash_1363_ = lean_ctor_get_uint64(v_snd_1359_, sizeof(void*)*2);
v___y_1334_ = v___x_1361_;
v___y_1335_ = v___y_1357_;
v___y_1336_ = v_hash_1363_;
goto v___jp_1333_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1_spec__2___redArg(lean_object* v_i_1367_, lean_object* v_source_1368_, lean_object* v_target_1369_){
_start:
{
lean_object* v___x_1370_; uint8_t v___x_1371_; 
v___x_1370_ = lean_array_get_size(v_source_1368_);
v___x_1371_ = lean_nat_dec_lt(v_i_1367_, v___x_1370_);
if (v___x_1371_ == 0)
{
lean_dec_ref(v_source_1368_);
lean_dec(v_i_1367_);
return v_target_1369_;
}
else
{
lean_object* v_es_1372_; lean_object* v___x_1373_; lean_object* v_source_1374_; lean_object* v_target_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; 
v_es_1372_ = lean_array_fget(v_source_1368_, v_i_1367_);
v___x_1373_ = lean_box(0);
v_source_1374_ = lean_array_fset(v_source_1368_, v_i_1367_, v___x_1373_);
v_target_1375_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1_spec__2_spec__3___redArg(v_target_1369_, v_es_1372_);
v___x_1376_ = lean_unsigned_to_nat(1u);
v___x_1377_ = lean_nat_add(v_i_1367_, v___x_1376_);
lean_dec(v_i_1367_);
v_i_1367_ = v___x_1377_;
v_source_1368_ = v_source_1374_;
v_target_1369_ = v_target_1375_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1___redArg(lean_object* v_data_1379_){
_start:
{
lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v_nbuckets_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; 
v___x_1380_ = lean_array_get_size(v_data_1379_);
v___x_1381_ = lean_unsigned_to_nat(2u);
v_nbuckets_1382_ = lean_nat_mul(v___x_1380_, v___x_1381_);
v___x_1383_ = lean_unsigned_to_nat(0u);
v___x_1384_ = lean_box(0);
v___x_1385_ = lean_mk_array(v_nbuckets_1382_, v___x_1384_);
v___x_1386_ = lean_array_propagate_mark(v_data_1379_, v___x_1385_);
v___x_1387_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1_spec__2___redArg(v___x_1383_, v_data_1379_, v___x_1386_);
return v___x_1387_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0___redArg(lean_object* v_m_1388_, lean_object* v_a_1389_, lean_object* v_b_1390_){
_start:
{
lean_object* v_size_1391_; lean_object* v_buckets_1392_; lean_object* v_fst_1393_; lean_object* v_snd_1394_; lean_object* v___x_1395_; uint64_t v___y_1397_; uint64_t v___y_1398_; uint64_t v___y_1399_; uint64_t v___y_1439_; 
v_size_1391_ = lean_ctor_get(v_m_1388_, 0);
v_buckets_1392_ = lean_ctor_get(v_m_1388_, 1);
v_fst_1393_ = lean_ctor_get(v_a_1389_, 0);
v_snd_1394_ = lean_ctor_get(v_a_1389_, 1);
v___x_1395_ = lean_array_get_size(v_buckets_1392_);
if (lean_obj_tag(v_fst_1393_) == 0)
{
uint64_t v___x_1446_; 
v___x_1446_ = 1723ULL;
v___y_1439_ = v___x_1446_;
goto v___jp_1438_;
}
else
{
uint64_t v_hash_1447_; 
v_hash_1447_ = lean_ctor_get_uint64(v_fst_1393_, sizeof(void*)*2);
v___y_1439_ = v_hash_1447_;
goto v___jp_1438_;
}
v___jp_1396_:
{
uint64_t v___x_1400_; uint64_t v___x_1401_; uint64_t v___x_1402_; uint64_t v___x_1403_; uint64_t v_fold_1404_; uint64_t v___x_1405_; uint64_t v___x_1406_; uint64_t v___x_1407_; size_t v___x_1408_; size_t v___x_1409_; size_t v___x_1410_; size_t v___x_1411_; size_t v___x_1412_; lean_object* v_bkt_1413_; uint8_t v___x_1414_; 
v___x_1400_ = lean_uint64_mix_hash(v___y_1398_, v___y_1399_);
v___x_1401_ = lean_uint64_mix_hash(v___y_1397_, v___x_1400_);
v___x_1402_ = 32ULL;
v___x_1403_ = lean_uint64_shift_right(v___x_1401_, v___x_1402_);
v_fold_1404_ = lean_uint64_xor(v___x_1401_, v___x_1403_);
v___x_1405_ = 16ULL;
v___x_1406_ = lean_uint64_shift_right(v_fold_1404_, v___x_1405_);
v___x_1407_ = lean_uint64_xor(v_fold_1404_, v___x_1406_);
v___x_1408_ = lean_uint64_to_usize(v___x_1407_);
v___x_1409_ = lean_usize_of_nat(v___x_1395_);
v___x_1410_ = ((size_t)1ULL);
v___x_1411_ = lean_usize_sub(v___x_1409_, v___x_1410_);
v___x_1412_ = lean_usize_land(v___x_1408_, v___x_1411_);
v_bkt_1413_ = lean_array_uget_borrowed(v_buckets_1392_, v___x_1412_);
v___x_1414_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__0___redArg(v_a_1389_, v_bkt_1413_);
if (v___x_1414_ == 0)
{
lean_object* v___x_1416_; uint8_t v_isShared_1417_; uint8_t v_isSharedCheck_1435_; 
lean_inc_ref(v_buckets_1392_);
lean_inc(v_size_1391_);
v_isSharedCheck_1435_ = !lean_is_exclusive(v_m_1388_);
if (v_isSharedCheck_1435_ == 0)
{
lean_object* v_unused_1436_; lean_object* v_unused_1437_; 
v_unused_1436_ = lean_ctor_get(v_m_1388_, 1);
lean_dec(v_unused_1436_);
v_unused_1437_ = lean_ctor_get(v_m_1388_, 0);
lean_dec(v_unused_1437_);
v___x_1416_ = v_m_1388_;
v_isShared_1417_ = v_isSharedCheck_1435_;
goto v_resetjp_1415_;
}
else
{
lean_dec(v_m_1388_);
v___x_1416_ = lean_box(0);
v_isShared_1417_ = v_isSharedCheck_1435_;
goto v_resetjp_1415_;
}
v_resetjp_1415_:
{
lean_object* v___x_1418_; lean_object* v_size_x27_1419_; lean_object* v___x_1420_; lean_object* v_buckets_x27_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; uint8_t v___x_1427_; 
v___x_1418_ = lean_unsigned_to_nat(1u);
v_size_x27_1419_ = lean_nat_add(v_size_1391_, v___x_1418_);
lean_dec(v_size_1391_);
lean_inc(v_bkt_1413_);
v___x_1420_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1420_, 0, v_a_1389_);
lean_ctor_set(v___x_1420_, 1, v_b_1390_);
lean_ctor_set(v___x_1420_, 2, v_bkt_1413_);
v_buckets_x27_1421_ = lean_array_uset(v_buckets_1392_, v___x_1412_, v___x_1420_);
v___x_1422_ = lean_unsigned_to_nat(4u);
v___x_1423_ = lean_nat_mul(v_size_x27_1419_, v___x_1422_);
v___x_1424_ = lean_unsigned_to_nat(3u);
v___x_1425_ = lean_nat_div(v___x_1423_, v___x_1424_);
lean_dec(v___x_1423_);
v___x_1426_ = lean_array_get_size(v_buckets_x27_1421_);
v___x_1427_ = lean_nat_dec_le(v___x_1425_, v___x_1426_);
lean_dec(v___x_1425_);
if (v___x_1427_ == 0)
{
lean_object* v_val_1428_; lean_object* v___x_1430_; 
v_val_1428_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1___redArg(v_buckets_x27_1421_);
if (v_isShared_1417_ == 0)
{
lean_ctor_set(v___x_1416_, 1, v_val_1428_);
lean_ctor_set(v___x_1416_, 0, v_size_x27_1419_);
v___x_1430_ = v___x_1416_;
goto v_reusejp_1429_;
}
else
{
lean_object* v_reuseFailAlloc_1431_; 
v_reuseFailAlloc_1431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1431_, 0, v_size_x27_1419_);
lean_ctor_set(v_reuseFailAlloc_1431_, 1, v_val_1428_);
v___x_1430_ = v_reuseFailAlloc_1431_;
goto v_reusejp_1429_;
}
v_reusejp_1429_:
{
return v___x_1430_;
}
}
else
{
lean_object* v___x_1433_; 
if (v_isShared_1417_ == 0)
{
lean_ctor_set(v___x_1416_, 1, v_buckets_x27_1421_);
lean_ctor_set(v___x_1416_, 0, v_size_x27_1419_);
v___x_1433_ = v___x_1416_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1434_; 
v_reuseFailAlloc_1434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1434_, 0, v_size_x27_1419_);
lean_ctor_set(v_reuseFailAlloc_1434_, 1, v_buckets_x27_1421_);
v___x_1433_ = v_reuseFailAlloc_1434_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
return v___x_1433_;
}
}
}
}
else
{
lean_dec(v_b_1390_);
lean_dec_ref(v_a_1389_);
return v_m_1388_;
}
}
v___jp_1438_:
{
lean_object* v_fst_1440_; lean_object* v_snd_1441_; uint8_t v___x_1442_; uint64_t v___x_1443_; 
v_fst_1440_ = lean_ctor_get(v_snd_1394_, 0);
v_snd_1441_ = lean_ctor_get(v_snd_1394_, 1);
v___x_1442_ = lean_unbox(v_fst_1440_);
v___x_1443_ = l_Lean_instHashableExtraUseCause_hash(v___x_1442_);
if (lean_obj_tag(v_snd_1441_) == 0)
{
uint64_t v___x_1444_; 
v___x_1444_ = 1723ULL;
v___y_1397_ = v___y_1439_;
v___y_1398_ = v___x_1443_;
v___y_1399_ = v___x_1444_;
goto v___jp_1396_;
}
else
{
uint64_t v_hash_1445_; 
v_hash_1445_ = lean_ctor_get_uint64(v_snd_1441_, sizeof(void*)*2);
v___y_1397_ = v___y_1439_;
v___y_1398_ = v___x_1443_;
v___y_1399_ = v_hash_1445_;
goto v___jp_1396_;
}
}
}
}
static uint8_t _init_l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0(void){
_start:
{
lean_object* v___x_1448_; uint8_t v___x_1449_; 
v___x_1448_ = lean_box(0);
v___x_1449_ = lean_internal_is_stage0(v___x_1448_);
return v___x_1449_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause(lean_object* v_mod_1450_, uint8_t v_cause_1451_, lean_object* v_decl_1452_){
_start:
{
lean_object* v___x_1456_; uint8_t v___x_1457_; 
v___x_1456_ = lean_box(0);
v___x_1457_ = lean_uint8_once(&l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0, &l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0_once, _init_l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0);
if (v___x_1457_ == 0)
{
uint32_t v___x_1458_; uint8_t v___x_1459_; 
v___x_1458_ = 96;
v___x_1459_ = lean_usage_flag_on(v___x_1458_);
if (v___x_1459_ == 0)
{
goto v___jp_1454_;
}
else
{
lean_object* v___x_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; 
v___x_1460_ = lean_io_get_num_heartbeats_unobserved();
v___x_1461_ = lean_usage_heap_enter_io();
v___x_1462_ = lean_usage_keep(v_mod_1450_);
v___x_1463_ = lean_usage_keep(v_decl_1452_);
v___x_1464_ = l___private_Lean_ExtraModUses_0__Lean_extraModUseCausesRef;
v___x_1465_ = lean_st_ref_take(v___x_1464_);
v___x_1466_ = lean_box(v_cause_1451_);
v___x_1467_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1467_, 0, v___x_1466_);
lean_ctor_set(v___x_1467_, 1, v___x_1463_);
v___x_1468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1468_, 0, v___x_1462_);
lean_ctor_set(v___x_1468_, 1, v___x_1467_);
v___x_1469_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0___redArg(v___x_1465_, v___x_1468_, v___x_1456_);
v___x_1470_ = lean_st_ref_put(v___x_1464_, v___x_1469_);
v___x_1471_ = lean_usage_heap_leave_io();
v___x_1472_ = lean_io_set_heartbeats(v___x_1460_);
return v___x_1472_;
}
}
else
{
goto v___jp_1454_;
}
v___jp_1454_:
{
lean_object* v___x_1455_; 
v___x_1455_ = lean_box(0);
return v___x_1455_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___boxed(lean_object* v_mod_1473_, lean_object* v_cause_1474_, lean_object* v_decl_1475_, lean_object* v_a_1476_){
_start:
{
uint8_t v_cause_boxed_1477_; lean_object* v_res_1478_; 
v_cause_boxed_1477_ = lean_unbox(v_cause_1474_);
v_res_1478_ = l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause(v_mod_1473_, v_cause_boxed_1477_, v_decl_1475_);
lean_dec(v_decl_1475_);
lean_dec(v_mod_1473_);
return v_res_1478_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0(lean_object* v_00_u03b2_1479_, lean_object* v_m_1480_, lean_object* v_a_1481_, lean_object* v_b_1482_){
_start:
{
lean_object* v___x_1483_; 
v___x_1483_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0___redArg(v_m_1480_, v_a_1481_, v_b_1482_);
return v___x_1483_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__0(lean_object* v_00_u03b2_1484_, lean_object* v_a_1485_, lean_object* v_x_1486_){
_start:
{
uint8_t v___x_1487_; 
v___x_1487_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__0___redArg(v_a_1485_, v_x_1486_);
return v___x_1487_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1488_, lean_object* v_a_1489_, lean_object* v_x_1490_){
_start:
{
uint8_t v_res_1491_; lean_object* v_r_1492_; 
v_res_1491_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__0(v_00_u03b2_1488_, v_a_1489_, v_x_1490_);
lean_dec(v_x_1490_);
lean_dec_ref(v_a_1489_);
v_r_1492_ = lean_box(v_res_1491_);
return v_r_1492_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1(lean_object* v_00_u03b2_1493_, lean_object* v_data_1494_){
_start:
{
lean_object* v___x_1495_; 
v___x_1495_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1___redArg(v_data_1494_);
return v___x_1495_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1496_, lean_object* v_i_1497_, lean_object* v_source_1498_, lean_object* v_target_1499_){
_start:
{
lean_object* v___x_1500_; 
v___x_1500_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1_spec__2___redArg(v_i_1497_, v_source_1498_, v_target_1499_);
return v___x_1500_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_1501_, lean_object* v_x_1502_, lean_object* v_x_1503_){
_start:
{
lean_object* v___x_1504_; 
v___x_1504_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause_spec__0_spec__1_spec__2_spec__3___redArg(v_x_1502_, v_x_1503_);
return v___x_1504_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__0___redArg(lean_object* v_a_1505_, lean_object* v_x_1506_){
_start:
{
if (lean_obj_tag(v_x_1506_) == 0)
{
uint8_t v___x_1507_; 
v___x_1507_ = 0;
return v___x_1507_;
}
else
{
lean_object* v_key_1508_; lean_object* v_tail_1509_; uint8_t v___x_1510_; 
v_key_1508_ = lean_ctor_get(v_x_1506_, 0);
v_tail_1509_ = lean_ctor_get(v_x_1506_, 2);
v___x_1510_ = l_Lean_instBEqExtraModUse_beq(v_key_1508_, v_a_1505_);
if (v___x_1510_ == 0)
{
v_x_1506_ = v_tail_1509_;
goto _start;
}
else
{
return v___x_1510_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__0___redArg___boxed(lean_object* v_a_1512_, lean_object* v_x_1513_){
_start:
{
uint8_t v_res_1514_; lean_object* v_r_1515_; 
v_res_1514_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__0___redArg(v_a_1512_, v_x_1513_);
lean_dec(v_x_1513_);
lean_dec_ref(v_a_1512_);
v_r_1515_ = lean_box(v_res_1514_);
return v_r_1515_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_1516_, lean_object* v_x_1517_){
_start:
{
if (lean_obj_tag(v_x_1517_) == 0)
{
return v_x_1516_;
}
else
{
lean_object* v_key_1518_; lean_object* v_value_1519_; lean_object* v_tail_1520_; lean_object* v___x_1522_; uint8_t v_isShared_1523_; uint8_t v_isSharedCheck_1543_; 
v_key_1518_ = lean_ctor_get(v_x_1517_, 0);
v_value_1519_ = lean_ctor_get(v_x_1517_, 1);
v_tail_1520_ = lean_ctor_get(v_x_1517_, 2);
v_isSharedCheck_1543_ = !lean_is_exclusive(v_x_1517_);
if (v_isSharedCheck_1543_ == 0)
{
v___x_1522_ = v_x_1517_;
v_isShared_1523_ = v_isSharedCheck_1543_;
goto v_resetjp_1521_;
}
else
{
lean_inc(v_tail_1520_);
lean_inc(v_value_1519_);
lean_inc(v_key_1518_);
lean_dec(v_x_1517_);
v___x_1522_ = lean_box(0);
v_isShared_1523_ = v_isSharedCheck_1543_;
goto v_resetjp_1521_;
}
v_resetjp_1521_:
{
lean_object* v___x_1524_; uint64_t v___x_1525_; uint64_t v___x_1526_; uint64_t v___x_1527_; uint64_t v_fold_1528_; uint64_t v___x_1529_; uint64_t v___x_1530_; uint64_t v___x_1531_; size_t v___x_1532_; size_t v___x_1533_; size_t v___x_1534_; size_t v___x_1535_; size_t v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1539_; 
v___x_1524_ = lean_array_get_size(v_x_1516_);
v___x_1525_ = l_Lean_instHashableExtraModUse_hash(v_key_1518_);
v___x_1526_ = 32ULL;
v___x_1527_ = lean_uint64_shift_right(v___x_1525_, v___x_1526_);
v_fold_1528_ = lean_uint64_xor(v___x_1525_, v___x_1527_);
v___x_1529_ = 16ULL;
v___x_1530_ = lean_uint64_shift_right(v_fold_1528_, v___x_1529_);
v___x_1531_ = lean_uint64_xor(v_fold_1528_, v___x_1530_);
v___x_1532_ = lean_uint64_to_usize(v___x_1531_);
v___x_1533_ = lean_usize_of_nat(v___x_1524_);
v___x_1534_ = ((size_t)1ULL);
v___x_1535_ = lean_usize_sub(v___x_1533_, v___x_1534_);
v___x_1536_ = lean_usize_land(v___x_1532_, v___x_1535_);
v___x_1537_ = lean_array_uget_borrowed(v_x_1516_, v___x_1536_);
lean_inc(v___x_1537_);
if (v_isShared_1523_ == 0)
{
lean_ctor_set(v___x_1522_, 2, v___x_1537_);
v___x_1539_ = v___x_1522_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v_key_1518_);
lean_ctor_set(v_reuseFailAlloc_1542_, 1, v_value_1519_);
lean_ctor_set(v_reuseFailAlloc_1542_, 2, v___x_1537_);
v___x_1539_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
lean_object* v___x_1540_; 
v___x_1540_ = lean_array_uset(v_x_1516_, v___x_1536_, v___x_1539_);
v_x_1516_ = v___x_1540_;
v_x_1517_ = v_tail_1520_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1_spec__2___redArg(lean_object* v_i_1544_, lean_object* v_source_1545_, lean_object* v_target_1546_){
_start:
{
lean_object* v___x_1547_; uint8_t v___x_1548_; 
v___x_1547_ = lean_array_get_size(v_source_1545_);
v___x_1548_ = lean_nat_dec_lt(v_i_1544_, v___x_1547_);
if (v___x_1548_ == 0)
{
lean_dec_ref(v_source_1545_);
lean_dec(v_i_1544_);
return v_target_1546_;
}
else
{
lean_object* v_es_1549_; lean_object* v___x_1550_; lean_object* v_source_1551_; lean_object* v_target_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; 
v_es_1549_ = lean_array_fget(v_source_1545_, v_i_1544_);
v___x_1550_ = lean_box(0);
v_source_1551_ = lean_array_fset(v_source_1545_, v_i_1544_, v___x_1550_);
v_target_1552_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1_spec__2_spec__3___redArg(v_target_1546_, v_es_1549_);
v___x_1553_ = lean_unsigned_to_nat(1u);
v___x_1554_ = lean_nat_add(v_i_1544_, v___x_1553_);
lean_dec(v_i_1544_);
v_i_1544_ = v___x_1554_;
v_source_1545_ = v_source_1551_;
v_target_1546_ = v_target_1552_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1___redArg(lean_object* v_data_1556_){
_start:
{
lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v_nbuckets_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; 
v___x_1557_ = lean_array_get_size(v_data_1556_);
v___x_1558_ = lean_unsigned_to_nat(2u);
v_nbuckets_1559_ = lean_nat_mul(v___x_1557_, v___x_1558_);
v___x_1560_ = lean_unsigned_to_nat(0u);
v___x_1561_ = lean_box(0);
v___x_1562_ = lean_mk_array(v_nbuckets_1559_, v___x_1561_);
v___x_1563_ = lean_array_propagate_mark(v_data_1556_, v___x_1562_);
v___x_1564_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1_spec__2___redArg(v___x_1560_, v_data_1556_, v___x_1563_);
return v___x_1564_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0___redArg(lean_object* v_m_1565_, lean_object* v_a_1566_, lean_object* v_b_1567_){
_start:
{
lean_object* v_size_1568_; lean_object* v_buckets_1569_; lean_object* v___x_1570_; uint64_t v___x_1571_; uint64_t v___x_1572_; uint64_t v___x_1573_; uint64_t v_fold_1574_; uint64_t v___x_1575_; uint64_t v___x_1576_; uint64_t v___x_1577_; size_t v___x_1578_; size_t v___x_1579_; size_t v___x_1580_; size_t v___x_1581_; size_t v___x_1582_; lean_object* v_bkt_1583_; uint8_t v___x_1584_; 
v_size_1568_ = lean_ctor_get(v_m_1565_, 0);
v_buckets_1569_ = lean_ctor_get(v_m_1565_, 1);
v___x_1570_ = lean_array_get_size(v_buckets_1569_);
v___x_1571_ = l_Lean_instHashableExtraModUse_hash(v_a_1566_);
v___x_1572_ = 32ULL;
v___x_1573_ = lean_uint64_shift_right(v___x_1571_, v___x_1572_);
v_fold_1574_ = lean_uint64_xor(v___x_1571_, v___x_1573_);
v___x_1575_ = 16ULL;
v___x_1576_ = lean_uint64_shift_right(v_fold_1574_, v___x_1575_);
v___x_1577_ = lean_uint64_xor(v_fold_1574_, v___x_1576_);
v___x_1578_ = lean_uint64_to_usize(v___x_1577_);
v___x_1579_ = lean_usize_of_nat(v___x_1570_);
v___x_1580_ = ((size_t)1ULL);
v___x_1581_ = lean_usize_sub(v___x_1579_, v___x_1580_);
v___x_1582_ = lean_usize_land(v___x_1578_, v___x_1581_);
v_bkt_1583_ = lean_array_uget_borrowed(v_buckets_1569_, v___x_1582_);
v___x_1584_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__0___redArg(v_a_1566_, v_bkt_1583_);
if (v___x_1584_ == 0)
{
lean_object* v___x_1586_; uint8_t v_isShared_1587_; uint8_t v_isSharedCheck_1605_; 
lean_inc_ref(v_buckets_1569_);
lean_inc(v_size_1568_);
v_isSharedCheck_1605_ = !lean_is_exclusive(v_m_1565_);
if (v_isSharedCheck_1605_ == 0)
{
lean_object* v_unused_1606_; lean_object* v_unused_1607_; 
v_unused_1606_ = lean_ctor_get(v_m_1565_, 1);
lean_dec(v_unused_1606_);
v_unused_1607_ = lean_ctor_get(v_m_1565_, 0);
lean_dec(v_unused_1607_);
v___x_1586_ = v_m_1565_;
v_isShared_1587_ = v_isSharedCheck_1605_;
goto v_resetjp_1585_;
}
else
{
lean_dec(v_m_1565_);
v___x_1586_ = lean_box(0);
v_isShared_1587_ = v_isSharedCheck_1605_;
goto v_resetjp_1585_;
}
v_resetjp_1585_:
{
lean_object* v___x_1588_; lean_object* v_size_x27_1589_; lean_object* v___x_1590_; lean_object* v_buckets_x27_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; uint8_t v___x_1597_; 
v___x_1588_ = lean_unsigned_to_nat(1u);
v_size_x27_1589_ = lean_nat_add(v_size_1568_, v___x_1588_);
lean_dec(v_size_1568_);
lean_inc(v_bkt_1583_);
v___x_1590_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1590_, 0, v_a_1566_);
lean_ctor_set(v___x_1590_, 1, v_b_1567_);
lean_ctor_set(v___x_1590_, 2, v_bkt_1583_);
v_buckets_x27_1591_ = lean_array_uset(v_buckets_1569_, v___x_1582_, v___x_1590_);
v___x_1592_ = lean_unsigned_to_nat(4u);
v___x_1593_ = lean_nat_mul(v_size_x27_1589_, v___x_1592_);
v___x_1594_ = lean_unsigned_to_nat(3u);
v___x_1595_ = lean_nat_div(v___x_1593_, v___x_1594_);
lean_dec(v___x_1593_);
v___x_1596_ = lean_array_get_size(v_buckets_x27_1591_);
v___x_1597_ = lean_nat_dec_le(v___x_1595_, v___x_1596_);
lean_dec(v___x_1595_);
if (v___x_1597_ == 0)
{
lean_object* v_val_1598_; lean_object* v___x_1600_; 
v_val_1598_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1___redArg(v_buckets_x27_1591_);
if (v_isShared_1587_ == 0)
{
lean_ctor_set(v___x_1586_, 1, v_val_1598_);
lean_ctor_set(v___x_1586_, 0, v_size_x27_1589_);
v___x_1600_ = v___x_1586_;
goto v_reusejp_1599_;
}
else
{
lean_object* v_reuseFailAlloc_1601_; 
v_reuseFailAlloc_1601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1601_, 0, v_size_x27_1589_);
lean_ctor_set(v_reuseFailAlloc_1601_, 1, v_val_1598_);
v___x_1600_ = v_reuseFailAlloc_1601_;
goto v_reusejp_1599_;
}
v_reusejp_1599_:
{
return v___x_1600_;
}
}
else
{
lean_object* v___x_1603_; 
if (v_isShared_1587_ == 0)
{
lean_ctor_set(v___x_1586_, 1, v_buckets_x27_1591_);
lean_ctor_set(v___x_1586_, 0, v_size_x27_1589_);
v___x_1603_ = v___x_1586_;
goto v_reusejp_1602_;
}
else
{
lean_object* v_reuseFailAlloc_1604_; 
v_reuseFailAlloc_1604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1604_, 0, v_size_x27_1589_);
lean_ctor_set(v_reuseFailAlloc_1604_, 1, v_buckets_x27_1591_);
v___x_1603_ = v_reuseFailAlloc_1604_;
goto v_reusejp_1602_;
}
v_reusejp_1602_:
{
return v___x_1603_;
}
}
}
}
else
{
lean_dec(v_b_1567_);
lean_dec_ref(v_a_1566_);
return v_m_1565_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse___lam__0(lean_object* v_e_1608_){
_start:
{
lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; 
v___x_1610_ = l___private_Lean_ExtraModUses_0__Lean_extraModUsesByChecksRef;
v___x_1611_ = lean_st_ref_take(v___x_1610_);
v___x_1612_ = lean_box(0);
v___x_1613_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0___redArg(v___x_1611_, v_e_1608_, v___x_1612_);
v___x_1614_ = lean_st_ref_put(v___x_1610_, v___x_1613_);
return v___x_1614_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse___lam__0___boxed(lean_object* v_e_1615_, lean_object* v___y_1616_){
_start:
{
lean_object* v_res_1617_; 
v_res_1617_ = l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse___lam__0(v_e_1615_);
return v_res_1617_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse(lean_object* v_entry_1619_){
_start:
{
uint8_t v___x_1623_; 
v___x_1623_ = lean_uint8_once(&l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0, &l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0_once, _init_l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0);
if (v___x_1623_ == 0)
{
uint32_t v___x_1624_; uint8_t v___x_1625_; 
v___x_1624_ = 96;
v___x_1625_ = lean_usage_flag_on(v___x_1624_);
if (v___x_1625_ == 0)
{
goto v___jp_1621_;
}
else
{
lean_object* v___f_1626_; lean_object* v___x_1627_; 
v___f_1626_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse___closed__0));
v___x_1627_ = l_Lean_recordUncounted___redArg(v___f_1626_, v_entry_1619_);
return v___x_1627_;
}
}
else
{
goto v___jp_1621_;
}
v___jp_1621_:
{
lean_object* v___x_1622_; 
v___x_1622_ = lean_box(0);
return v___x_1622_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse___boxed(lean_object* v_entry_1628_, lean_object* v_a_1629_){
_start:
{
lean_object* v_res_1630_; 
v_res_1630_ = l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse(v_entry_1628_);
lean_dec_ref(v_entry_1628_);
return v_res_1630_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0(lean_object* v_00_u03b2_1631_, lean_object* v_m_1632_, lean_object* v_a_1633_, lean_object* v_b_1634_){
_start:
{
lean_object* v___x_1635_; 
v___x_1635_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0___redArg(v_m_1632_, v_a_1633_, v_b_1634_);
return v___x_1635_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__0(lean_object* v_00_u03b2_1636_, lean_object* v_a_1637_, lean_object* v_x_1638_){
_start:
{
uint8_t v___x_1639_; 
v___x_1639_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__0___redArg(v_a_1637_, v_x_1638_);
return v___x_1639_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1640_, lean_object* v_a_1641_, lean_object* v_x_1642_){
_start:
{
uint8_t v_res_1643_; lean_object* v_r_1644_; 
v_res_1643_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__0(v_00_u03b2_1640_, v_a_1641_, v_x_1642_);
lean_dec(v_x_1642_);
lean_dec_ref(v_a_1641_);
v_r_1644_ = lean_box(v_res_1643_);
return v_r_1644_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1(lean_object* v_00_u03b2_1645_, lean_object* v_data_1646_){
_start:
{
lean_object* v___x_1647_; 
v___x_1647_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1___redArg(v_data_1646_);
return v___x_1647_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1648_, lean_object* v_i_1649_, lean_object* v_source_1650_, lean_object* v_target_1651_){
_start:
{
lean_object* v___x_1652_; 
v___x_1652_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1_spec__2___redArg(v_i_1649_, v_source_1650_, v_target_1651_);
return v___x_1652_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_1653_, lean_object* v_x_1654_, lean_object* v_x_1655_){
_start:
{
lean_object* v___x_1656_; 
v___x_1656_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0_spec__1_spec__2_spec__3___redArg(v_x_1654_, v_x_1655_);
return v___x_1656_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__0(lean_object* v_entry_1657_){
_start:
{
lean_object* v___x_1659_; lean_object* v___x_1660_; 
v___x_1659_ = l___private_Lean_ExtraModUses_0__Lean_noteExtraModUse(v_entry_1657_);
v___x_1660_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1660_, 0, v___x_1659_);
return v___x_1660_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__0___boxed(lean_object* v_entry_1661_, lean_object* v___y_1662_){
_start:
{
lean_object* v_res_1663_; 
v_res_1663_ = l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__0(v_entry_1661_);
lean_dec_ref(v_entry_1661_);
return v_res_1663_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__1(lean_object* v___x_1664_, lean_object* v_entry_1665_, lean_object* v___x_1666_, lean_object* v_x_1667_){
_start:
{
lean_object* v_toEnvExtension_1668_; lean_object* v_asyncMode_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; 
v_toEnvExtension_1668_ = lean_ctor_get(v___x_1664_, 0);
v_asyncMode_1669_ = lean_ctor_get(v_toEnvExtension_1668_, 2);
lean_inc(v_asyncMode_1669_);
v___x_1670_ = lean_box(0);
v___x_1671_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_1664_, v_x_1667_, v_entry_1665_, v_asyncMode_1669_, v___x_1666_, v___x_1670_);
lean_dec(v_asyncMode_1669_);
return v___x_1671_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__3(lean_object* v_inst_1672_, lean_object* v___f_1673_, lean_object* v_toBind_1674_, lean_object* v___f_1675_, lean_object* v_____r_1676_){
_start:
{
lean_object* v___x_1677_; lean_object* v___x_1678_; 
v___x_1677_ = lean_apply_2(v_inst_1672_, lean_box(0), v___f_1673_);
v___x_1678_ = lean_apply_4(v_toBind_1674_, lean_box(0), lean_box(0), v___x_1677_, v___f_1675_);
return v___x_1678_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__2(lean_object* v___f_1679_, lean_object* v_____r_1680_){
_start:
{
lean_object* v___x_1681_; 
v___x_1681_ = lean_apply_1(v___f_1679_, v_____r_1680_);
return v___x_1681_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__1(void){
_start:
{
lean_object* v___x_1683_; lean_object* v___x_1684_; 
v___x_1683_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__0));
v___x_1684_ = l_Lean_stringToMessageData(v___x_1683_);
return v___x_1684_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__3(void){
_start:
{
lean_object* v___x_1686_; lean_object* v___x_1687_; 
v___x_1686_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__2));
v___x_1687_ = l_Lean_stringToMessageData(v___x_1686_);
return v___x_1687_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__5(void){
_start:
{
lean_object* v___x_1689_; lean_object* v___x_1690_; 
v___x_1689_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__4));
v___x_1690_ = l_Lean_stringToMessageData(v___x_1689_);
return v___x_1690_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__7(void){
_start:
{
lean_object* v___x_1692_; lean_object* v___x_1693_; 
v___x_1692_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__6));
v___x_1693_ = l_Lean_stringToMessageData(v___x_1692_);
return v___x_1693_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__9(void){
_start:
{
lean_object* v___x_1695_; lean_object* v___x_1696_; 
v___x_1695_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__8));
v___x_1696_ = l_Lean_stringToMessageData(v___x_1695_);
return v___x_1696_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6(lean_object* v___f_1701_, lean_object* v_inst_1702_, lean_object* v_inst_1703_, lean_object* v_inst_1704_, lean_object* v_inst_1705_, lean_object* v_cls_1706_, lean_object* v_toBind_1707_, lean_object* v___f_1708_, lean_object* v_mod_1709_, lean_object* v_hint_1710_, uint8_t v_isMeta_1711_, uint8_t v_isExporting_1712_, uint8_t v_____do__lift_1713_){
_start:
{
lean_object* v___y_1715_; lean_object* v___y_1716_; lean_object* v___y_1721_; lean_object* v___y_1722_; 
if (v_____do__lift_1713_ == 0)
{
lean_object* v___x_1734_; lean_object* v___x_1735_; 
lean_dec(v_hint_1710_);
lean_dec(v_mod_1709_);
lean_dec(v___f_1708_);
lean_dec(v_toBind_1707_);
lean_dec(v_cls_1706_);
lean_dec(v_inst_1705_);
lean_dec_ref(v_inst_1704_);
lean_dec_ref(v_inst_1703_);
lean_dec_ref(v_inst_1702_);
v___x_1734_ = lean_box(0);
v___x_1735_ = lean_apply_1(v___f_1701_, v___x_1734_);
return v___x_1735_;
}
else
{
lean_object* v___x_1736_; lean_object* v___y_1738_; 
lean_dec(v___f_1701_);
v___x_1736_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__7, &l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__7_once, _init_l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__7);
if (v_isExporting_1712_ == 0)
{
lean_object* v___x_1745_; 
v___x_1745_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__12));
v___y_1738_ = v___x_1745_;
goto v___jp_1737_;
}
else
{
lean_object* v___x_1746_; 
v___x_1746_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__13));
v___y_1738_ = v___x_1746_;
goto v___jp_1737_;
}
v___jp_1737_:
{
lean_object* v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; 
lean_inc_ref(v___y_1738_);
v___x_1739_ = l_Lean_stringToMessageData(v___y_1738_);
v___x_1740_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1740_, 0, v___x_1736_);
lean_ctor_set(v___x_1740_, 1, v___x_1739_);
v___x_1741_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__9, &l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__9_once, _init_l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__9);
v___x_1742_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1742_, 0, v___x_1740_);
lean_ctor_set(v___x_1742_, 1, v___x_1741_);
if (v_isMeta_1711_ == 0)
{
lean_object* v___x_1743_; 
v___x_1743_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__10));
v___y_1721_ = v___x_1742_;
v___y_1722_ = v___x_1743_;
goto v___jp_1720_;
}
else
{
lean_object* v___x_1744_; 
v___x_1744_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__11));
v___y_1721_ = v___x_1742_;
v___y_1722_ = v___x_1744_;
goto v___jp_1720_;
}
}
}
v___jp_1714_:
{
lean_object* v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; 
v___x_1717_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1717_, 0, v___y_1715_);
lean_ctor_set(v___x_1717_, 1, v___y_1716_);
v___x_1718_ = l_Lean_addTrace___redArg(v_inst_1702_, v_inst_1703_, v_inst_1704_, v_inst_1705_, v_cls_1706_, v___x_1717_);
v___x_1719_ = lean_apply_4(v_toBind_1707_, lean_box(0), lean_box(0), v___x_1718_, v___f_1708_);
return v___x_1719_;
}
v___jp_1720_:
{
lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; uint8_t v___x_1729_; 
lean_inc_ref(v___y_1722_);
v___x_1723_ = l_Lean_stringToMessageData(v___y_1722_);
v___x_1724_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1724_, 0, v___y_1721_);
lean_ctor_set(v___x_1724_, 1, v___x_1723_);
v___x_1725_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__1, &l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__1_once, _init_l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__1);
v___x_1726_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1726_, 0, v___x_1724_);
lean_ctor_set(v___x_1726_, 1, v___x_1725_);
v___x_1727_ = l_Lean_MessageData_ofName(v_mod_1709_);
v___x_1728_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1728_, 0, v___x_1726_);
lean_ctor_set(v___x_1728_, 1, v___x_1727_);
v___x_1729_ = l_Lean_Name_isAnonymous(v_hint_1710_);
if (v___x_1729_ == 0)
{
lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; 
v___x_1730_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__3, &l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__3_once, _init_l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__3);
v___x_1731_ = l_Lean_MessageData_ofName(v_hint_1710_);
v___x_1732_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1732_, 0, v___x_1730_);
lean_ctor_set(v___x_1732_, 1, v___x_1731_);
v___y_1715_ = v___x_1728_;
v___y_1716_ = v___x_1732_;
goto v___jp_1714_;
}
else
{
lean_object* v___x_1733_; 
lean_dec(v_hint_1710_);
v___x_1733_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__5, &l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__5_once, _init_l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___closed__5);
v___y_1715_ = v___x_1728_;
v___y_1716_ = v___x_1733_;
goto v___jp_1714_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___boxed(lean_object* v___f_1747_, lean_object* v_inst_1748_, lean_object* v_inst_1749_, lean_object* v_inst_1750_, lean_object* v_inst_1751_, lean_object* v_cls_1752_, lean_object* v_toBind_1753_, lean_object* v___f_1754_, lean_object* v_mod_1755_, lean_object* v_hint_1756_, lean_object* v_isMeta_1757_, lean_object* v_isExporting_1758_, lean_object* v_____do__lift_1759_){
_start:
{
uint8_t v_isMeta_boxed_1760_; uint8_t v_isExporting_boxed_1761_; uint8_t v_____do__lift_679__boxed_1762_; lean_object* v_res_1763_; 
v_isMeta_boxed_1760_ = lean_unbox(v_isMeta_1757_);
v_isExporting_boxed_1761_ = lean_unbox(v_isExporting_1758_);
v_____do__lift_679__boxed_1762_ = lean_unbox(v_____do__lift_1759_);
v_res_1763_ = l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6(v___f_1747_, v_inst_1748_, v_inst_1749_, v_inst_1750_, v_inst_1751_, v_cls_1752_, v_toBind_1753_, v___f_1754_, v_mod_1755_, v_hint_1756_, v_isMeta_boxed_1760_, v_isExporting_boxed_1761_, v_____do__lift_679__boxed_1762_);
return v_res_1763_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__4(lean_object* v___x_1764_, lean_object* v___x_1765_, lean_object* v___x_1766_, lean_object* v_entry_1767_, lean_object* v_inst_1768_, lean_object* v_modifyEnv_1769_, lean_object* v_inst_1770_, lean_object* v___f_1771_, lean_object* v_toBind_1772_, lean_object* v_inst_1773_, lean_object* v_toPure_1774_, lean_object* v_inst_1775_, lean_object* v_inst_1776_, lean_object* v_inst_1777_, lean_object* v_mod_1778_, lean_object* v_hint_1779_, uint8_t v_isMeta_1780_, uint8_t v_isExporting_1781_, lean_object* v_____do__lift_1782_){
_start:
{
lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; uint8_t v___x_1787_; 
v___x_1783_ = l___private_Lean_ExtraModUses_0__Lean_extraModUses;
v___x_1784_ = lean_box(1);
v___x_1785_ = lean_box(0);
v___x_1786_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1764_, v___x_1783_, v_____do__lift_1782_, v___x_1784_, v___x_1785_);
lean_inc_ref(v_entry_1767_);
v___x_1787_ = l_Lean_PersistentHashMap_contains___redArg(v___x_1765_, v___x_1766_, v___x_1786_, v_entry_1767_);
if (v___x_1787_ == 0)
{
lean_object* v_getInheritedTraceOptions_1788_; lean_object* v___f_1789_; lean_object* v___f_1790_; lean_object* v___f_1791_; lean_object* v___f_1792_; lean_object* v_cls_1793_; lean_object* v___f_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___f_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; 
v_getInheritedTraceOptions_1788_ = lean_ctor_get(v_inst_1768_, 2);
lean_inc(v_getInheritedTraceOptions_1788_);
v___f_1789_ = lean_alloc_closure((void*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__1), 4, 3);
lean_closure_set(v___f_1789_, 0, v___x_1783_);
lean_closure_set(v___f_1789_, 1, v_entry_1767_);
lean_closure_set(v___f_1789_, 2, v___x_1785_);
v___f_1790_ = lean_alloc_closure((void*)(l_Lean_recordIndirectModUse___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1790_, 0, v_modifyEnv_1769_);
lean_closure_set(v___f_1790_, 1, v___f_1789_);
lean_inc_n(v_toBind_1772_, 4);
v___f_1791_ = lean_alloc_closure((void*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__3), 5, 4);
lean_closure_set(v___f_1791_, 0, v_inst_1770_);
lean_closure_set(v___f_1791_, 1, v___f_1771_);
lean_closure_set(v___f_1791_, 2, v_toBind_1772_);
lean_closure_set(v___f_1791_, 3, v___f_1790_);
lean_inc_ref(v___f_1791_);
v___f_1792_ = lean_alloc_closure((void*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__2), 2, 1);
lean_closure_set(v___f_1792_, 0, v___f_1791_);
v_cls_1793_ = ((lean_object*)(l_Lean_recordIndirectModUse___redArg___lam__5___closed__1));
v___f_1794_ = lean_alloc_closure((void*)(l_Lean_recordIndirectModUse___redArg___lam__3), 5, 4);
lean_closure_set(v___f_1794_, 0, v_inst_1773_);
lean_closure_set(v___f_1794_, 1, v_toPure_1774_);
lean_closure_set(v___f_1794_, 2, v_cls_1793_);
lean_closure_set(v___f_1794_, 3, v_toBind_1772_);
v___x_1795_ = lean_box(v_isMeta_1780_);
v___x_1796_ = lean_box(v_isExporting_1781_);
v___f_1797_ = lean_alloc_closure((void*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__6___boxed), 13, 12);
lean_closure_set(v___f_1797_, 0, v___f_1791_);
lean_closure_set(v___f_1797_, 1, v_inst_1775_);
lean_closure_set(v___f_1797_, 2, v_inst_1768_);
lean_closure_set(v___f_1797_, 3, v_inst_1776_);
lean_closure_set(v___f_1797_, 4, v_inst_1777_);
lean_closure_set(v___f_1797_, 5, v_cls_1793_);
lean_closure_set(v___f_1797_, 6, v_toBind_1772_);
lean_closure_set(v___f_1797_, 7, v___f_1792_);
lean_closure_set(v___f_1797_, 8, v_mod_1778_);
lean_closure_set(v___f_1797_, 9, v_hint_1779_);
lean_closure_set(v___f_1797_, 10, v___x_1795_);
lean_closure_set(v___f_1797_, 11, v___x_1796_);
v___x_1798_ = lean_apply_4(v_toBind_1772_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_1788_, v___f_1794_);
v___x_1799_ = lean_apply_4(v_toBind_1772_, lean_box(0), lean_box(0), v___x_1798_, v___f_1797_);
return v___x_1799_;
}
else
{
lean_object* v___x_1800_; lean_object* v___x_1801_; 
lean_dec(v_hint_1779_);
lean_dec(v_mod_1778_);
lean_dec(v_inst_1777_);
lean_dec_ref(v_inst_1776_);
lean_dec_ref(v_inst_1775_);
lean_dec_ref(v_inst_1773_);
lean_dec(v_toBind_1772_);
lean_dec_ref(v___f_1771_);
lean_dec(v_inst_1770_);
lean_dec(v_modifyEnv_1769_);
lean_dec_ref(v_inst_1768_);
lean_dec_ref(v_entry_1767_);
v___x_1800_ = lean_box(0);
v___x_1801_ = lean_apply_2(v_toPure_1774_, lean_box(0), v___x_1800_);
return v___x_1801_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__4___boxed(lean_object** _args){
lean_object* v___x_1802_ = _args[0];
lean_object* v___x_1803_ = _args[1];
lean_object* v___x_1804_ = _args[2];
lean_object* v_entry_1805_ = _args[3];
lean_object* v_inst_1806_ = _args[4];
lean_object* v_modifyEnv_1807_ = _args[5];
lean_object* v_inst_1808_ = _args[6];
lean_object* v___f_1809_ = _args[7];
lean_object* v_toBind_1810_ = _args[8];
lean_object* v_inst_1811_ = _args[9];
lean_object* v_toPure_1812_ = _args[10];
lean_object* v_inst_1813_ = _args[11];
lean_object* v_inst_1814_ = _args[12];
lean_object* v_inst_1815_ = _args[13];
lean_object* v_mod_1816_ = _args[14];
lean_object* v_hint_1817_ = _args[15];
lean_object* v_isMeta_1818_ = _args[16];
lean_object* v_isExporting_1819_ = _args[17];
lean_object* v_____do__lift_1820_ = _args[18];
_start:
{
uint8_t v_isMeta_boxed_1821_; uint8_t v_isExporting_boxed_1822_; lean_object* v_res_1823_; 
v_isMeta_boxed_1821_ = lean_unbox(v_isMeta_1818_);
v_isExporting_boxed_1822_ = lean_unbox(v_isExporting_1819_);
v_res_1823_ = l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__4(v___x_1802_, v___x_1803_, v___x_1804_, v_entry_1805_, v_inst_1806_, v_modifyEnv_1807_, v_inst_1808_, v___f_1809_, v_toBind_1810_, v_inst_1811_, v_toPure_1812_, v_inst_1813_, v_inst_1814_, v_inst_1815_, v_mod_1816_, v_hint_1817_, v_isMeta_boxed_1821_, v_isExporting_boxed_1822_, v_____do__lift_1820_);
return v_res_1823_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__5(lean_object* v_mod_1824_, uint8_t v_isMeta_1825_, lean_object* v___x_1826_, lean_object* v___x_1827_, lean_object* v___x_1828_, lean_object* v_inst_1829_, lean_object* v_modifyEnv_1830_, lean_object* v_inst_1831_, lean_object* v_toBind_1832_, lean_object* v_inst_1833_, lean_object* v_toPure_1834_, lean_object* v_inst_1835_, lean_object* v_inst_1836_, lean_object* v_inst_1837_, lean_object* v_hint_1838_, lean_object* v_getEnv_1839_, lean_object* v_____do__lift_1840_){
_start:
{
uint8_t v_isExporting_1841_; lean_object* v_entry_1842_; lean_object* v___f_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; lean_object* v___f_1846_; lean_object* v___x_1847_; 
v_isExporting_1841_ = lean_ctor_get_uint8(v_____do__lift_1840_, sizeof(void*)*13);
lean_inc(v_mod_1824_);
v_entry_1842_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_entry_1842_, 0, v_mod_1824_);
lean_ctor_set_uint8(v_entry_1842_, sizeof(void*)*1, v_isExporting_1841_);
lean_ctor_set_uint8(v_entry_1842_, sizeof(void*)*1 + 1, v_isMeta_1825_);
lean_inc_ref(v_entry_1842_);
v___f_1843_ = lean_alloc_closure((void*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1843_, 0, v_entry_1842_);
v___x_1844_ = lean_box(v_isMeta_1825_);
v___x_1845_ = lean_box(v_isExporting_1841_);
lean_inc(v_toBind_1832_);
v___f_1846_ = lean_alloc_closure((void*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__4___boxed), 19, 18);
lean_closure_set(v___f_1846_, 0, v___x_1826_);
lean_closure_set(v___f_1846_, 1, v___x_1827_);
lean_closure_set(v___f_1846_, 2, v___x_1828_);
lean_closure_set(v___f_1846_, 3, v_entry_1842_);
lean_closure_set(v___f_1846_, 4, v_inst_1829_);
lean_closure_set(v___f_1846_, 5, v_modifyEnv_1830_);
lean_closure_set(v___f_1846_, 6, v_inst_1831_);
lean_closure_set(v___f_1846_, 7, v___f_1843_);
lean_closure_set(v___f_1846_, 8, v_toBind_1832_);
lean_closure_set(v___f_1846_, 9, v_inst_1833_);
lean_closure_set(v___f_1846_, 10, v_toPure_1834_);
lean_closure_set(v___f_1846_, 11, v_inst_1835_);
lean_closure_set(v___f_1846_, 12, v_inst_1836_);
lean_closure_set(v___f_1846_, 13, v_inst_1837_);
lean_closure_set(v___f_1846_, 14, v_mod_1824_);
lean_closure_set(v___f_1846_, 15, v_hint_1838_);
lean_closure_set(v___f_1846_, 16, v___x_1844_);
lean_closure_set(v___f_1846_, 17, v___x_1845_);
v___x_1847_ = lean_apply_4(v_toBind_1832_, lean_box(0), lean_box(0), v_getEnv_1839_, v___f_1846_);
return v___x_1847_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__5___boxed(lean_object** _args){
lean_object* v_mod_1848_ = _args[0];
lean_object* v_isMeta_1849_ = _args[1];
lean_object* v___x_1850_ = _args[2];
lean_object* v___x_1851_ = _args[3];
lean_object* v___x_1852_ = _args[4];
lean_object* v_inst_1853_ = _args[5];
lean_object* v_modifyEnv_1854_ = _args[6];
lean_object* v_inst_1855_ = _args[7];
lean_object* v_toBind_1856_ = _args[8];
lean_object* v_inst_1857_ = _args[9];
lean_object* v_toPure_1858_ = _args[10];
lean_object* v_inst_1859_ = _args[11];
lean_object* v_inst_1860_ = _args[12];
lean_object* v_inst_1861_ = _args[13];
lean_object* v_hint_1862_ = _args[14];
lean_object* v_getEnv_1863_ = _args[15];
lean_object* v_____do__lift_1864_ = _args[16];
_start:
{
uint8_t v_isMeta_boxed_1865_; lean_object* v_res_1866_; 
v_isMeta_boxed_1865_ = lean_unbox(v_isMeta_1849_);
v_res_1866_ = l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__5(v_mod_1848_, v_isMeta_boxed_1865_, v___x_1850_, v___x_1851_, v___x_1852_, v_inst_1853_, v_modifyEnv_1854_, v_inst_1855_, v_toBind_1856_, v_inst_1857_, v_toPure_1858_, v_inst_1859_, v_inst_1860_, v_inst_1861_, v_hint_1862_, v_getEnv_1863_, v_____do__lift_1864_);
lean_dec_ref(v_____do__lift_1864_);
return v_res_1866_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg(lean_object* v_inst_1867_, lean_object* v_inst_1868_, lean_object* v_inst_1869_, lean_object* v_inst_1870_, lean_object* v_inst_1871_, lean_object* v_inst_1872_, lean_object* v_inst_1873_, lean_object* v_mod_1874_, uint8_t v_isMeta_1875_, lean_object* v_hint_1876_){
_start:
{
lean_object* v_toApplicative_1877_; lean_object* v_toBind_1878_; lean_object* v_getEnv_1879_; lean_object* v_modifyEnv_1880_; lean_object* v_toPure_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___f_1886_; lean_object* v___x_1887_; 
v_toApplicative_1877_ = lean_ctor_get(v_inst_1867_, 0);
v_toBind_1878_ = lean_ctor_get(v_inst_1867_, 1);
lean_inc_n(v_toBind_1878_, 2);
v_getEnv_1879_ = lean_ctor_get(v_inst_1868_, 0);
lean_inc_n(v_getEnv_1879_, 2);
v_modifyEnv_1880_ = lean_ctor_get(v_inst_1868_, 1);
lean_inc(v_modifyEnv_1880_);
lean_dec_ref(v_inst_1868_);
v_toPure_1881_ = lean_ctor_get(v_toApplicative_1877_, 1);
lean_inc(v_toPure_1881_);
v___x_1882_ = ((lean_object*)(l_Lean_instBEqExtraModUse___closed__0));
v___x_1883_ = ((lean_object*)(l_Lean_instHashableExtraModUse___closed__0));
v___x_1884_ = lean_obj_once(&l_Lean_getExtraModUses___redArg___closed__0, &l_Lean_getExtraModUses___redArg___closed__0_once, _init_l_Lean_getExtraModUses___redArg___closed__0);
v___x_1885_ = lean_box(v_isMeta_1875_);
v___f_1886_ = lean_alloc_closure((void*)(l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___lam__5___boxed), 17, 16);
lean_closure_set(v___f_1886_, 0, v_mod_1874_);
lean_closure_set(v___f_1886_, 1, v___x_1885_);
lean_closure_set(v___f_1886_, 2, v___x_1884_);
lean_closure_set(v___f_1886_, 3, v___x_1882_);
lean_closure_set(v___f_1886_, 4, v___x_1883_);
lean_closure_set(v___f_1886_, 5, v_inst_1869_);
lean_closure_set(v___f_1886_, 6, v_modifyEnv_1880_);
lean_closure_set(v___f_1886_, 7, v_inst_1873_);
lean_closure_set(v___f_1886_, 8, v_toBind_1878_);
lean_closure_set(v___f_1886_, 9, v_inst_1870_);
lean_closure_set(v___f_1886_, 10, v_toPure_1881_);
lean_closure_set(v___f_1886_, 11, v_inst_1867_);
lean_closure_set(v___f_1886_, 12, v_inst_1871_);
lean_closure_set(v___f_1886_, 13, v_inst_1872_);
lean_closure_set(v___f_1886_, 14, v_hint_1876_);
lean_closure_set(v___f_1886_, 15, v_getEnv_1879_);
v___x_1887_ = lean_apply_4(v_toBind_1878_, lean_box(0), lean_box(0), v_getEnv_1879_, v___f_1886_);
return v___x_1887_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg___boxed(lean_object* v_inst_1888_, lean_object* v_inst_1889_, lean_object* v_inst_1890_, lean_object* v_inst_1891_, lean_object* v_inst_1892_, lean_object* v_inst_1893_, lean_object* v_inst_1894_, lean_object* v_mod_1895_, lean_object* v_isMeta_1896_, lean_object* v_hint_1897_){
_start:
{
uint8_t v_isMeta_boxed_1898_; lean_object* v_res_1899_; 
v_isMeta_boxed_1898_ = lean_unbox(v_isMeta_1896_);
v_res_1899_ = l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg(v_inst_1888_, v_inst_1889_, v_inst_1890_, v_inst_1891_, v_inst_1892_, v_inst_1893_, v_inst_1894_, v_mod_1895_, v_isMeta_boxed_1898_, v_hint_1897_);
return v_res_1899_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore(lean_object* v_m_1900_, lean_object* v_inst_1901_, lean_object* v_inst_1902_, lean_object* v_inst_1903_, lean_object* v_inst_1904_, lean_object* v_inst_1905_, lean_object* v_inst_1906_, lean_object* v_inst_1907_, lean_object* v_mod_1908_, uint8_t v_isMeta_1909_, lean_object* v_hint_1910_){
_start:
{
lean_object* v___x_1911_; 
v___x_1911_ = l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg(v_inst_1901_, v_inst_1902_, v_inst_1903_, v_inst_1904_, v_inst_1905_, v_inst_1906_, v_inst_1907_, v_mod_1908_, v_isMeta_1909_, v_hint_1910_);
return v___x_1911_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___boxed(lean_object* v_m_1912_, lean_object* v_inst_1913_, lean_object* v_inst_1914_, lean_object* v_inst_1915_, lean_object* v_inst_1916_, lean_object* v_inst_1917_, lean_object* v_inst_1918_, lean_object* v_inst_1919_, lean_object* v_mod_1920_, lean_object* v_isMeta_1921_, lean_object* v_hint_1922_){
_start:
{
uint8_t v_isMeta_boxed_1923_; lean_object* v_res_1924_; 
v_isMeta_boxed_1923_ = lean_unbox(v_isMeta_1921_);
v_res_1924_ = l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore(v_m_1912_, v_inst_1913_, v_inst_1914_, v_inst_1915_, v_inst_1916_, v_inst_1917_, v_inst_1918_, v_inst_1919_, v_mod_1920_, v_isMeta_boxed_1923_, v_hint_1922_);
return v_res_1924_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteIndirectExtraModUse(lean_object* v_mod_1925_, uint8_t v_isExported_1926_){
_start:
{
lean_object* v___x_1928_; lean_object* v_val_1930_; uint8_t v___x_1945_; 
v___x_1928_ = lean_io_get_num_heartbeats_unobserved();
v___x_1945_ = lean_uint8_once(&l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0, &l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0_once, _init_l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0);
if (v___x_1945_ == 0)
{
lean_object* v___x_1946_; 
v___x_1946_ = lean_usage_heap_enter_io();
goto v___jp_1942_;
}
else
{
goto v___jp_1942_;
}
v___jp_1929_:
{
lean_object* v___x_1931_; lean_object* v___x_1932_; uint8_t v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1937_; uint8_t v___x_1938_; 
v___x_1931_ = l___private_Lean_ExtraModUses_0__Lean_extraModUsesByChecksRef;
v___x_1932_ = lean_st_ref_take(v___x_1931_);
v___x_1933_ = 0;
v___x_1934_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_1934_, 0, v_val_1930_);
lean_ctor_set_uint8(v___x_1934_, sizeof(void*)*1, v_isExported_1926_);
lean_ctor_set_uint8(v___x_1934_, sizeof(void*)*1 + 1, v___x_1933_);
v___x_1935_ = lean_box(0);
v___x_1936_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ExtraModUses_0__Lean_noteExtraModUse_spec__0___redArg(v___x_1932_, v___x_1934_, v___x_1935_);
v___x_1937_ = lean_st_ref_put(v___x_1931_, v___x_1936_);
v___x_1938_ = lean_uint8_once(&l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0, &l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0_once, _init_l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0);
if (v___x_1938_ == 0)
{
lean_object* v___x_1939_; lean_object* v___x_1940_; 
v___x_1939_ = lean_usage_heap_leave_io();
v___x_1940_ = lean_io_set_heartbeats(v___x_1928_);
return v___x_1940_;
}
else
{
lean_object* v___x_1941_; 
v___x_1941_ = lean_io_set_heartbeats(v___x_1928_);
return v___x_1941_;
}
}
v___jp_1942_:
{
uint8_t v___x_1943_; 
v___x_1943_ = lean_uint8_once(&l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0, &l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0_once, _init_l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0);
if (v___x_1943_ == 0)
{
lean_object* v___x_1944_; 
v___x_1944_ = lean_usage_keep(v_mod_1925_);
v_val_1930_ = v___x_1944_;
goto v___jp_1929_;
}
else
{
lean_inc(v_mod_1925_);
v_val_1930_ = v_mod_1925_;
goto v___jp_1929_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_noteIndirectExtraModUse___boxed(lean_object* v_mod_1947_, lean_object* v_isExported_1948_, lean_object* v_a_1949_){
_start:
{
uint8_t v_isExported_boxed_1950_; lean_object* v_res_1951_; 
v_isExported_boxed_1950_ = lean_unbox(v_isExported_1948_);
v_res_1951_ = l___private_Lean_ExtraModUses_0__Lean_noteIndirectExtraModUse(v_mod_1947_, v_isExported_boxed_1950_);
lean_dec(v_mod_1947_);
return v_res_1951_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_indirectExtraModUses_spec__1(lean_object* v_env_1952_, lean_object* v_declName_1953_, lean_object* v_as_1954_, size_t v_sz_1955_, size_t v_i_1956_, lean_object* v_b_1957_){
_start:
{
uint8_t v___x_1959_; 
v___x_1959_ = lean_usize_dec_lt(v_i_1956_, v_sz_1955_);
if (v___x_1959_ == 0)
{
return v_b_1957_;
}
else
{
uint8_t v_isExporting_1960_; lean_object* v___x_1961_; lean_object* v_a_1962_; lean_object* v___x_1963_; uint8_t v___x_1964_; lean_object* v___x_1965_; size_t v___x_1966_; size_t v___x_1967_; 
v_isExporting_1960_ = lean_ctor_get_uint8(v_env_1952_, sizeof(void*)*13);
v___x_1961_ = lean_box(0);
v_a_1962_ = lean_array_uget_borrowed(v_as_1954_, v_i_1956_);
v___x_1963_ = l___private_Lean_ExtraModUses_0__Lean_noteIndirectExtraModUse(v_a_1962_, v_isExporting_1960_);
v___x_1964_ = 2;
v___x_1965_ = l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause(v_a_1962_, v___x_1964_, v_declName_1953_);
v___x_1966_ = ((size_t)1ULL);
v___x_1967_ = lean_usize_add(v_i_1956_, v___x_1966_);
v_i_1956_ = v___x_1967_;
v_b_1957_ = v___x_1961_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_indirectExtraModUses_spec__1___boxed(lean_object* v_env_1969_, lean_object* v_declName_1970_, lean_object* v_as_1971_, lean_object* v_sz_1972_, lean_object* v_i_1973_, lean_object* v_b_1974_, lean_object* v___y_1975_){
_start:
{
size_t v_sz_boxed_1976_; size_t v_i_boxed_1977_; lean_object* v_res_1978_; 
v_sz_boxed_1976_ = lean_unbox_usize(v_sz_1972_);
lean_dec(v_sz_1972_);
v_i_boxed_1977_ = lean_unbox_usize(v_i_1973_);
lean_dec(v_i_1973_);
v_res_1978_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_indirectExtraModUses_spec__1(v_env_1969_, v_declName_1970_, v_as_1971_, v_sz_boxed_1976_, v_i_boxed_1977_, v_b_1974_);
lean_dec_ref(v_as_1971_);
lean_dec(v_declName_1970_);
lean_dec_ref(v_env_1969_);
return v_res_1978_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_indirectExtraModUses_spec__0(size_t v_sz_1979_, size_t v_i_1980_, lean_object* v_bs_1981_){
_start:
{
uint8_t v___x_1982_; 
v___x_1982_ = lean_usize_dec_lt(v_i_1980_, v_sz_1979_);
if (v___x_1982_ == 0)
{
return v_bs_1981_;
}
else
{
lean_object* v_v_1983_; lean_object* v_module_1984_; lean_object* v___x_1985_; lean_object* v_bs_x27_1986_; size_t v___x_1987_; size_t v___x_1988_; lean_object* v___x_1989_; 
v_v_1983_ = lean_array_uget_borrowed(v_bs_1981_, v_i_1980_);
v_module_1984_ = lean_ctor_get(v_v_1983_, 1);
lean_inc(v_module_1984_);
v___x_1985_ = lean_unsigned_to_nat(0u);
v_bs_x27_1986_ = lean_array_uset(v_bs_1981_, v_i_1980_, v___x_1985_);
v___x_1987_ = ((size_t)1ULL);
v___x_1988_ = lean_usize_add(v_i_1980_, v___x_1987_);
v___x_1989_ = lean_array_uset(v_bs_x27_1986_, v_i_1980_, v_module_1984_);
v_i_1980_ = v___x_1988_;
v_bs_1981_ = v___x_1989_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_indirectExtraModUses_spec__0___boxed(lean_object* v_sz_1991_, lean_object* v_i_1992_, lean_object* v_bs_1993_){
_start:
{
size_t v_sz_boxed_1994_; size_t v_i_boxed_1995_; lean_object* v_res_1996_; 
v_sz_boxed_1994_ = lean_unbox_usize(v_sz_1991_);
lean_dec(v_sz_1991_);
v_i_boxed_1995_ = lean_unbox_usize(v_i_1992_);
lean_dec(v_i_1992_);
v_res_1996_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_indirectExtraModUses_spec__0(v_sz_boxed_1994_, v_i_boxed_1995_, v_bs_1993_);
return v_res_1996_;
}
}
LEAN_EXPORT lean_object* l_Lean_indirectExtraModUses(lean_object* v_env_1997_, lean_object* v_declName_1998_){
_start:
{
lean_object* v___y_2001_; lean_object* v___x_2011_; uint8_t v___x_2012_; 
lean_inc_ref(v_env_1997_);
v___x_2011_ = l___private_Lean_ExtraModUses_0__Lean_indirectModUseIdxs(v_env_1997_, v_declName_1998_);
v___x_2012_ = lean_uint8_once(&l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0, &l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0_once, _init_l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0);
if (v___x_2012_ == 0)
{
lean_object* v___x_2013_; lean_object* v_name_2014_; lean_object* v___x_2015_; 
v___x_2013_ = l_Lean_indirectModUseExt;
v_name_2014_ = lean_ctor_get(v___x_2013_, 1);
v___x_2015_ = lean_usage_note_decl_providers(v_name_2014_, v_declName_1998_, v___x_2011_);
v___y_2001_ = v___x_2015_;
goto v___jp_2000_;
}
else
{
v___y_2001_ = v___x_2011_;
goto v___jp_2000_;
}
v___jp_2000_:
{
size_t v_sz_2002_; size_t v___x_2003_; lean_object* v_mods_2004_; lean_object* v___x_2005_; uint8_t v___x_2006_; 
v_sz_2002_ = lean_array_size(v___y_2001_);
v___x_2003_ = ((size_t)0ULL);
v_mods_2004_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_indirectExtraModUses_spec__0(v_sz_2002_, v___x_2003_, v___y_2001_);
v___x_2005_ = lean_box(0);
v___x_2006_ = lean_uint8_once(&l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0, &l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0_once, _init_l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause___closed__0);
if (v___x_2006_ == 0)
{
uint32_t v___x_2007_; uint8_t v___x_2008_; 
v___x_2007_ = 96;
v___x_2008_ = lean_usage_flag_on(v___x_2007_);
if (v___x_2008_ == 0)
{
lean_dec_ref(v_env_1997_);
return v_mods_2004_;
}
else
{
size_t v_sz_2009_; lean_object* v___x_2010_; 
v_sz_2009_ = lean_array_size(v_mods_2004_);
v___x_2010_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_indirectExtraModUses_spec__1(v_env_1997_, v_declName_1998_, v_mods_2004_, v_sz_2009_, v___x_2003_, v___x_2005_);
lean_dec_ref(v_env_1997_);
return v_mods_2004_;
}
}
else
{
lean_dec_ref(v_env_1997_);
return v_mods_2004_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_indirectExtraModUses___boxed(lean_object* v_env_2016_, lean_object* v_declName_2017_, lean_object* v_a_2018_){
_start:
{
lean_object* v_res_2019_; 
v_res_2019_ = l_Lean_indirectExtraModUses(v_env_2016_, v_declName_2017_);
lean_dec(v_declName_2017_);
return v_res_2019_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___lam__0(lean_object* v_modName_2020_, uint8_t v___x_2021_, lean_object* v___x_2022_){
_start:
{
lean_object* v___x_2024_; lean_object* v___x_2025_; 
v___x_2024_ = l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause(v_modName_2020_, v___x_2021_, v___x_2022_);
v___x_2025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2025_, 0, v___x_2024_);
return v___x_2025_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___lam__0___boxed(lean_object* v_modName_2026_, lean_object* v___x_2027_, lean_object* v___x_2028_, lean_object* v___y_2029_){
_start:
{
uint8_t v___x_171__boxed_2030_; lean_object* v_res_2031_; 
v___x_171__boxed_2030_ = lean_unbox(v___x_2027_);
v_res_2031_ = l_Lean_recordExtraModUse___redArg___lam__0(v_modName_2026_, v___x_171__boxed_2030_, v___x_2028_);
lean_dec(v___x_2028_);
lean_dec(v_modName_2026_);
return v_res_2031_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___lam__1(lean_object* v_inst_2032_, lean_object* v_inst_2033_, lean_object* v_inst_2034_, lean_object* v_inst_2035_, lean_object* v_inst_2036_, lean_object* v_inst_2037_, lean_object* v_inst_2038_, lean_object* v_modName_2039_, uint8_t v_isMeta_2040_, lean_object* v___x_2041_, lean_object* v_____r_2042_){
_start:
{
lean_object* v___x_2043_; 
v___x_2043_ = l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg(v_inst_2032_, v_inst_2033_, v_inst_2034_, v_inst_2035_, v_inst_2036_, v_inst_2037_, v_inst_2038_, v_modName_2039_, v_isMeta_2040_, v___x_2041_);
return v___x_2043_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___lam__1___boxed(lean_object* v_inst_2044_, lean_object* v_inst_2045_, lean_object* v_inst_2046_, lean_object* v_inst_2047_, lean_object* v_inst_2048_, lean_object* v_inst_2049_, lean_object* v_inst_2050_, lean_object* v_modName_2051_, lean_object* v_isMeta_2052_, lean_object* v___x_2053_, lean_object* v_____r_2054_){
_start:
{
uint8_t v_isMeta_boxed_2055_; lean_object* v_res_2056_; 
v_isMeta_boxed_2055_ = lean_unbox(v_isMeta_2052_);
v_res_2056_ = l_Lean_recordExtraModUse___redArg___lam__1(v_inst_2044_, v_inst_2045_, v_inst_2046_, v_inst_2047_, v_inst_2048_, v_inst_2049_, v_inst_2050_, v_modName_2051_, v_isMeta_boxed_2055_, v___x_2053_, v_____r_2054_);
return v_res_2056_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___lam__2(lean_object* v_modName_2057_, lean_object* v_inst_2058_, lean_object* v_inst_2059_, lean_object* v_inst_2060_, lean_object* v_inst_2061_, lean_object* v_inst_2062_, lean_object* v_inst_2063_, lean_object* v_inst_2064_, uint8_t v_isMeta_2065_, lean_object* v_toBind_2066_, lean_object* v_toPure_2067_, lean_object* v_____do__lift_2068_){
_start:
{
lean_object* v___x_2069_; uint8_t v___x_2070_; 
v___x_2069_ = l_Lean_Environment_mainModule(v_____do__lift_2068_);
v___x_2070_ = lean_name_eq(v_modName_2057_, v___x_2069_);
lean_dec(v___x_2069_);
if (v___x_2070_ == 0)
{
uint8_t v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___f_2074_; lean_object* v___x_2075_; lean_object* v___f_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; 
lean_dec(v_toPure_2067_);
v___x_2071_ = 1;
v___x_2072_ = lean_box(0);
v___x_2073_ = lean_box(v___x_2071_);
lean_inc(v_modName_2057_);
v___f_2074_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUse___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2074_, 0, v_modName_2057_);
lean_closure_set(v___f_2074_, 1, v___x_2073_);
lean_closure_set(v___f_2074_, 2, v___x_2072_);
v___x_2075_ = lean_box(v_isMeta_2065_);
lean_inc(v_inst_2064_);
v___f_2076_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUse___redArg___lam__1___boxed), 11, 10);
lean_closure_set(v___f_2076_, 0, v_inst_2058_);
lean_closure_set(v___f_2076_, 1, v_inst_2059_);
lean_closure_set(v___f_2076_, 2, v_inst_2060_);
lean_closure_set(v___f_2076_, 3, v_inst_2061_);
lean_closure_set(v___f_2076_, 4, v_inst_2062_);
lean_closure_set(v___f_2076_, 5, v_inst_2063_);
lean_closure_set(v___f_2076_, 6, v_inst_2064_);
lean_closure_set(v___f_2076_, 7, v_modName_2057_);
lean_closure_set(v___f_2076_, 8, v___x_2075_);
lean_closure_set(v___f_2076_, 9, v___x_2072_);
v___x_2077_ = lean_apply_2(v_inst_2064_, lean_box(0), v___f_2074_);
v___x_2078_ = lean_apply_4(v_toBind_2066_, lean_box(0), lean_box(0), v___x_2077_, v___f_2076_);
return v___x_2078_;
}
else
{
lean_object* v___x_2079_; lean_object* v___x_2080_; 
lean_dec(v_toBind_2066_);
lean_dec(v_inst_2064_);
lean_dec(v_inst_2063_);
lean_dec_ref(v_inst_2062_);
lean_dec_ref(v_inst_2061_);
lean_dec_ref(v_inst_2060_);
lean_dec_ref(v_inst_2059_);
lean_dec_ref(v_inst_2058_);
lean_dec(v_modName_2057_);
v___x_2079_ = lean_box(0);
v___x_2080_ = lean_apply_2(v_toPure_2067_, lean_box(0), v___x_2079_);
return v___x_2080_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___lam__2___boxed(lean_object* v_modName_2081_, lean_object* v_inst_2082_, lean_object* v_inst_2083_, lean_object* v_inst_2084_, lean_object* v_inst_2085_, lean_object* v_inst_2086_, lean_object* v_inst_2087_, lean_object* v_inst_2088_, lean_object* v_isMeta_2089_, lean_object* v_toBind_2090_, lean_object* v_toPure_2091_, lean_object* v_____do__lift_2092_){
_start:
{
uint8_t v_isMeta_boxed_2093_; lean_object* v_res_2094_; 
v_isMeta_boxed_2093_ = lean_unbox(v_isMeta_2089_);
v_res_2094_ = l_Lean_recordExtraModUse___redArg___lam__2(v_modName_2081_, v_inst_2082_, v_inst_2083_, v_inst_2084_, v_inst_2085_, v_inst_2086_, v_inst_2087_, v_inst_2088_, v_isMeta_boxed_2093_, v_toBind_2090_, v_toPure_2091_, v_____do__lift_2092_);
lean_dec_ref(v_____do__lift_2092_);
return v_res_2094_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg(lean_object* v_inst_2095_, lean_object* v_inst_2096_, lean_object* v_inst_2097_, lean_object* v_inst_2098_, lean_object* v_inst_2099_, lean_object* v_inst_2100_, lean_object* v_inst_2101_, lean_object* v_modName_2102_, uint8_t v_isMeta_2103_){
_start:
{
lean_object* v_toApplicative_2104_; lean_object* v_toBind_2105_; lean_object* v_getEnv_2106_; lean_object* v_toPure_2107_; lean_object* v___x_2108_; lean_object* v___f_2109_; lean_object* v___x_2110_; 
v_toApplicative_2104_ = lean_ctor_get(v_inst_2095_, 0);
v_toBind_2105_ = lean_ctor_get(v_inst_2095_, 1);
lean_inc_n(v_toBind_2105_, 2);
v_getEnv_2106_ = lean_ctor_get(v_inst_2096_, 0);
lean_inc(v_getEnv_2106_);
v_toPure_2107_ = lean_ctor_get(v_toApplicative_2104_, 1);
lean_inc(v_toPure_2107_);
v___x_2108_ = lean_box(v_isMeta_2103_);
v___f_2109_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUse___redArg___lam__2___boxed), 12, 11);
lean_closure_set(v___f_2109_, 0, v_modName_2102_);
lean_closure_set(v___f_2109_, 1, v_inst_2095_);
lean_closure_set(v___f_2109_, 2, v_inst_2096_);
lean_closure_set(v___f_2109_, 3, v_inst_2097_);
lean_closure_set(v___f_2109_, 4, v_inst_2098_);
lean_closure_set(v___f_2109_, 5, v_inst_2099_);
lean_closure_set(v___f_2109_, 6, v_inst_2100_);
lean_closure_set(v___f_2109_, 7, v_inst_2101_);
lean_closure_set(v___f_2109_, 8, v___x_2108_);
lean_closure_set(v___f_2109_, 9, v_toBind_2105_);
lean_closure_set(v___f_2109_, 10, v_toPure_2107_);
v___x_2110_ = lean_apply_4(v_toBind_2105_, lean_box(0), lean_box(0), v_getEnv_2106_, v___f_2109_);
return v___x_2110_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___redArg___boxed(lean_object* v_inst_2111_, lean_object* v_inst_2112_, lean_object* v_inst_2113_, lean_object* v_inst_2114_, lean_object* v_inst_2115_, lean_object* v_inst_2116_, lean_object* v_inst_2117_, lean_object* v_modName_2118_, lean_object* v_isMeta_2119_){
_start:
{
uint8_t v_isMeta_boxed_2120_; lean_object* v_res_2121_; 
v_isMeta_boxed_2120_ = lean_unbox(v_isMeta_2119_);
v_res_2121_ = l_Lean_recordExtraModUse___redArg(v_inst_2111_, v_inst_2112_, v_inst_2113_, v_inst_2114_, v_inst_2115_, v_inst_2116_, v_inst_2117_, v_modName_2118_, v_isMeta_boxed_2120_);
return v_res_2121_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse(lean_object* v_m_2122_, lean_object* v_inst_2123_, lean_object* v_inst_2124_, lean_object* v_inst_2125_, lean_object* v_inst_2126_, lean_object* v_inst_2127_, lean_object* v_inst_2128_, lean_object* v_inst_2129_, lean_object* v_modName_2130_, uint8_t v_isMeta_2131_){
_start:
{
lean_object* v___x_2132_; 
v___x_2132_ = l_Lean_recordExtraModUse___redArg(v_inst_2123_, v_inst_2124_, v_inst_2125_, v_inst_2126_, v_inst_2127_, v_inst_2128_, v_inst_2129_, v_modName_2130_, v_isMeta_2131_);
return v___x_2132_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUse___boxed(lean_object* v_m_2133_, lean_object* v_inst_2134_, lean_object* v_inst_2135_, lean_object* v_inst_2136_, lean_object* v_inst_2137_, lean_object* v_inst_2138_, lean_object* v_inst_2139_, lean_object* v_inst_2140_, lean_object* v_modName_2141_, lean_object* v_isMeta_2142_){
_start:
{
uint8_t v_isMeta_boxed_2143_; lean_object* v_res_2144_; 
v_isMeta_boxed_2143_ = lean_unbox(v_isMeta_2142_);
v_res_2144_ = l_Lean_recordExtraModUse(v_m_2133_, v_inst_2134_, v_inst_2135_, v_inst_2136_, v_inst_2137_, v_inst_2138_, v_inst_2139_, v_inst_2140_, v_modName_2141_, v_isMeta_boxed_2143_);
return v_res_2144_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__0(lean_object* v_toPure_2145_, lean_object* v_____s_2146_){
_start:
{
lean_object* v___x_2147_; lean_object* v___x_2148_; 
v___x_2147_ = lean_box(0);
v___x_2148_ = lean_apply_2(v_toPure_2145_, lean_box(0), v___x_2147_);
return v___x_2148_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__1(lean_object* v___x_2149_, lean_object* v_toPure_2150_, lean_object* v_r_2151_){
_start:
{
lean_object* v___x_2152_; lean_object* v___x_2153_; 
v___x_2152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2152_, 0, v___x_2149_);
v___x_2153_ = lean_apply_2(v_toPure_2150_, lean_box(0), v___x_2152_);
return v___x_2153_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__2(lean_object* v_inst_2154_, lean_object* v_inst_2155_, lean_object* v_inst_2156_, lean_object* v_inst_2157_, lean_object* v_inst_2158_, lean_object* v_inst_2159_, lean_object* v_inst_2160_, lean_object* v_declName_2161_, lean_object* v_toBind_2162_, lean_object* v___f_2163_, lean_object* v_a_2164_, lean_object* v_x_2165_, lean_object* v___y_2166_){
_start:
{
uint8_t v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2167_ = 0;
v___x_2168_ = l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg(v_inst_2154_, v_inst_2155_, v_inst_2156_, v_inst_2157_, v_inst_2158_, v_inst_2159_, v_inst_2160_, v_a_2164_, v___x_2167_, v_declName_2161_);
v___x_2169_ = lean_apply_4(v_toBind_2162_, lean_box(0), lean_box(0), v___x_2168_, v___f_2163_);
return v___x_2169_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__3(lean_object* v_toPure_2170_, lean_object* v_inst_2171_, lean_object* v_inst_2172_, lean_object* v_inst_2173_, lean_object* v_inst_2174_, lean_object* v_inst_2175_, lean_object* v_inst_2176_, lean_object* v_inst_2177_, lean_object* v_declName_2178_, lean_object* v_toBind_2179_, lean_object* v___f_2180_, lean_object* v_indirects_2181_){
_start:
{
lean_object* v___x_2182_; lean_object* v___f_2183_; lean_object* v___f_2184_; size_t v_sz_2185_; size_t v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; 
v___x_2182_ = lean_box(0);
v___f_2183_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUseFromDecl___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2183_, 0, v___x_2182_);
lean_closure_set(v___f_2183_, 1, v_toPure_2170_);
lean_inc(v_toBind_2179_);
lean_inc_ref(v_inst_2171_);
v___f_2184_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUseFromDecl___redArg___lam__2), 13, 10);
lean_closure_set(v___f_2184_, 0, v_inst_2171_);
lean_closure_set(v___f_2184_, 1, v_inst_2172_);
lean_closure_set(v___f_2184_, 2, v_inst_2173_);
lean_closure_set(v___f_2184_, 3, v_inst_2174_);
lean_closure_set(v___f_2184_, 4, v_inst_2175_);
lean_closure_set(v___f_2184_, 5, v_inst_2176_);
lean_closure_set(v___f_2184_, 6, v_inst_2177_);
lean_closure_set(v___f_2184_, 7, v_declName_2178_);
lean_closure_set(v___f_2184_, 8, v_toBind_2179_);
lean_closure_set(v___f_2184_, 9, v___f_2183_);
v_sz_2185_ = lean_array_size(v_indirects_2181_);
v___x_2186_ = ((size_t)0ULL);
v___x_2187_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_2171_, v_indirects_2181_, v___f_2184_, v_sz_2185_, v___x_2186_, v___x_2182_);
v___x_2188_ = lean_apply_4(v_toBind_2179_, lean_box(0), lean_box(0), v___x_2187_, v___f_2180_);
return v___x_2188_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__4(lean_object* v_____do__lift_2189_, lean_object* v_declName_2190_){
_start:
{
lean_object* v___x_2192_; lean_object* v___x_2193_; 
v___x_2192_ = l_Lean_indirectExtraModUses(v_____do__lift_2189_, v_declName_2190_);
v___x_2193_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2193_, 0, v___x_2192_);
return v___x_2193_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__4___boxed(lean_object* v_____do__lift_2194_, lean_object* v_declName_2195_, lean_object* v___y_2196_){
_start:
{
lean_object* v_res_2197_; 
v_res_2197_ = l_Lean_recordExtraModUseFromDecl___redArg___lam__4(v_____do__lift_2194_, v_declName_2195_);
lean_dec(v_declName_2195_);
return v_res_2197_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__5(lean_object* v_declName_2198_, lean_object* v_inst_2199_, lean_object* v_toBind_2200_, lean_object* v___f_2201_, lean_object* v_____do__lift_2202_){
_start:
{
lean_object* v___f_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; 
v___f_2203_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUseFromDecl___redArg___lam__4___boxed), 3, 2);
lean_closure_set(v___f_2203_, 0, v_____do__lift_2202_);
lean_closure_set(v___f_2203_, 1, v_declName_2198_);
v___x_2204_ = lean_apply_2(v_inst_2199_, lean_box(0), v___f_2203_);
v___x_2205_ = lean_apply_4(v_toBind_2200_, lean_box(0), lean_box(0), v___x_2204_, v___f_2201_);
return v___x_2205_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__6(lean_object* v_toBind_2206_, lean_object* v_getEnv_2207_, lean_object* v___f_2208_, lean_object* v_____r_2209_){
_start:
{
lean_object* v___x_2210_; 
v___x_2210_ = lean_apply_4(v_toBind_2206_, lean_box(0), lean_box(0), v_getEnv_2207_, v___f_2208_);
return v___x_2210_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__7(lean_object* v_inst_2211_, lean_object* v_inst_2212_, lean_object* v_inst_2213_, lean_object* v_inst_2214_, lean_object* v_inst_2215_, lean_object* v_inst_2216_, lean_object* v_inst_2217_, lean_object* v_module_2218_, uint8_t v___y_2219_, lean_object* v_declName_2220_, lean_object* v_toBind_2221_, lean_object* v___f_2222_, lean_object* v_____r_2223_){
_start:
{
lean_object* v___x_2224_; lean_object* v___x_2225_; 
v___x_2224_ = l___private_Lean_ExtraModUses_0__Lean_recordExtraModUseCore___redArg(v_inst_2211_, v_inst_2212_, v_inst_2213_, v_inst_2214_, v_inst_2215_, v_inst_2216_, v_inst_2217_, v_module_2218_, v___y_2219_, v_declName_2220_);
v___x_2225_ = lean_apply_4(v_toBind_2221_, lean_box(0), lean_box(0), v___x_2224_, v___f_2222_);
return v___x_2225_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__7___boxed(lean_object* v_inst_2226_, lean_object* v_inst_2227_, lean_object* v_inst_2228_, lean_object* v_inst_2229_, lean_object* v_inst_2230_, lean_object* v_inst_2231_, lean_object* v_inst_2232_, lean_object* v_module_2233_, lean_object* v___y_2234_, lean_object* v_declName_2235_, lean_object* v_toBind_2236_, lean_object* v___f_2237_, lean_object* v_____r_2238_){
_start:
{
uint8_t v___y_496__boxed_2239_; lean_object* v_res_2240_; 
v___y_496__boxed_2239_ = lean_unbox(v___y_2234_);
v_res_2240_ = l_Lean_recordExtraModUseFromDecl___redArg___lam__7(v_inst_2226_, v_inst_2227_, v_inst_2228_, v_inst_2229_, v_inst_2230_, v_inst_2231_, v_inst_2232_, v_module_2233_, v___y_496__boxed_2239_, v_declName_2235_, v_toBind_2236_, v___f_2237_, v_____r_2238_);
return v_res_2240_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__8(lean_object* v_module_2241_, uint8_t v___x_2242_, lean_object* v_declName_2243_){
_start:
{
lean_object* v___x_2245_; lean_object* v___x_2246_; 
v___x_2245_ = l___private_Lean_ExtraModUses_0__Lean_noteExtraModUseCause(v_module_2241_, v___x_2242_, v_declName_2243_);
v___x_2246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2246_, 0, v___x_2245_);
return v___x_2246_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__8___boxed(lean_object* v_module_2247_, lean_object* v___x_2248_, lean_object* v_declName_2249_, lean_object* v___y_2250_){
_start:
{
uint8_t v___x_523__boxed_2251_; lean_object* v_res_2252_; 
v___x_523__boxed_2251_ = lean_unbox(v___x_2248_);
v_res_2252_ = l_Lean_recordExtraModUseFromDecl___redArg___lam__8(v_module_2247_, v___x_523__boxed_2251_, v_declName_2249_);
lean_dec(v_declName_2249_);
lean_dec(v_module_2247_);
return v_res_2252_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__9(lean_object* v_val_2253_, lean_object* v_inst_2254_, lean_object* v_inst_2255_, lean_object* v_inst_2256_, lean_object* v_inst_2257_, lean_object* v_inst_2258_, lean_object* v_inst_2259_, lean_object* v_inst_2260_, lean_object* v_declName_2261_, lean_object* v_toBind_2262_, lean_object* v___f_2263_, uint8_t v_isMeta_2264_, lean_object* v_____do__lift_2265_){
_start:
{
uint8_t v___y_2267_; 
if (v_isMeta_2264_ == 0)
{
lean_dec_ref(v_____do__lift_2265_);
v___y_2267_ = v_isMeta_2264_;
goto v___jp_2266_;
}
else
{
uint8_t v___x_2276_; 
lean_inc(v_declName_2261_);
v___x_2276_ = l_Lean_isMarkedMeta(v_____do__lift_2265_, v_declName_2261_);
if (v___x_2276_ == 0)
{
v___y_2267_ = v_isMeta_2264_;
goto v___jp_2266_;
}
else
{
uint8_t v___x_2277_; 
v___x_2277_ = 0;
v___y_2267_ = v___x_2277_;
goto v___jp_2266_;
}
}
v___jp_2266_:
{
lean_object* v_module_2268_; lean_object* v___x_2269_; lean_object* v___f_2270_; uint8_t v___x_2271_; lean_object* v___x_2272_; lean_object* v___f_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; 
v_module_2268_ = lean_ctor_get(v_val_2253_, 1);
lean_inc_n(v_module_2268_, 2);
lean_dec_ref(v_val_2253_);
v___x_2269_ = lean_box(v___y_2267_);
lean_inc(v_toBind_2262_);
lean_inc(v_declName_2261_);
lean_inc(v_inst_2260_);
v___f_2270_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUseFromDecl___redArg___lam__7___boxed), 13, 12);
lean_closure_set(v___f_2270_, 0, v_inst_2254_);
lean_closure_set(v___f_2270_, 1, v_inst_2255_);
lean_closure_set(v___f_2270_, 2, v_inst_2256_);
lean_closure_set(v___f_2270_, 3, v_inst_2257_);
lean_closure_set(v___f_2270_, 4, v_inst_2258_);
lean_closure_set(v___f_2270_, 5, v_inst_2259_);
lean_closure_set(v___f_2270_, 6, v_inst_2260_);
lean_closure_set(v___f_2270_, 7, v_module_2268_);
lean_closure_set(v___f_2270_, 8, v___x_2269_);
lean_closure_set(v___f_2270_, 9, v_declName_2261_);
lean_closure_set(v___f_2270_, 10, v_toBind_2262_);
lean_closure_set(v___f_2270_, 11, v___f_2263_);
v___x_2271_ = 0;
v___x_2272_ = lean_box(v___x_2271_);
v___f_2273_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUseFromDecl___redArg___lam__8___boxed), 4, 3);
lean_closure_set(v___f_2273_, 0, v_module_2268_);
lean_closure_set(v___f_2273_, 1, v___x_2272_);
lean_closure_set(v___f_2273_, 2, v_declName_2261_);
v___x_2274_ = lean_apply_2(v_inst_2260_, lean_box(0), v___f_2273_);
v___x_2275_ = lean_apply_4(v_toBind_2262_, lean_box(0), lean_box(0), v___x_2274_, v___f_2270_);
return v___x_2275_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__9___boxed(lean_object* v_val_2278_, lean_object* v_inst_2279_, lean_object* v_inst_2280_, lean_object* v_inst_2281_, lean_object* v_inst_2282_, lean_object* v_inst_2283_, lean_object* v_inst_2284_, lean_object* v_inst_2285_, lean_object* v_declName_2286_, lean_object* v_toBind_2287_, lean_object* v___f_2288_, lean_object* v_isMeta_2289_, lean_object* v_____do__lift_2290_){
_start:
{
uint8_t v_isMeta_boxed_2291_; lean_object* v_res_2292_; 
v_isMeta_boxed_2291_ = lean_unbox(v_isMeta_2289_);
v_res_2292_ = l_Lean_recordExtraModUseFromDecl___redArg___lam__9(v_val_2278_, v_inst_2279_, v_inst_2280_, v_inst_2281_, v_inst_2282_, v_inst_2283_, v_inst_2284_, v_inst_2285_, v_declName_2286_, v_toBind_2287_, v___f_2288_, v_isMeta_boxed_2291_, v_____do__lift_2290_);
return v_res_2292_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__10(lean_object* v_declName_2293_, lean_object* v_inst_2294_, lean_object* v_inst_2295_, lean_object* v_inst_2296_, lean_object* v_inst_2297_, lean_object* v_inst_2298_, lean_object* v_inst_2299_, lean_object* v_inst_2300_, lean_object* v_toBind_2301_, lean_object* v___f_2302_, uint8_t v_isMeta_2303_, lean_object* v_getEnv_2304_, lean_object* v_toPure_2305_, lean_object* v_env_2306_){
_start:
{
lean_object* v___x_2307_; 
v___x_2307_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_2306_, v_declName_2293_);
if (lean_obj_tag(v___x_2307_) == 1)
{
lean_object* v_val_2308_; lean_object* v___x_2309_; lean_object* v___f_2310_; lean_object* v___x_2311_; 
lean_dec(v_toPure_2305_);
v_val_2308_ = lean_ctor_get(v___x_2307_, 0);
lean_inc(v_val_2308_);
lean_dec_ref_known(v___x_2307_, 1);
v___x_2309_ = lean_box(v_isMeta_2303_);
lean_inc(v_toBind_2301_);
v___f_2310_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUseFromDecl___redArg___lam__9___boxed), 13, 12);
lean_closure_set(v___f_2310_, 0, v_val_2308_);
lean_closure_set(v___f_2310_, 1, v_inst_2294_);
lean_closure_set(v___f_2310_, 2, v_inst_2295_);
lean_closure_set(v___f_2310_, 3, v_inst_2296_);
lean_closure_set(v___f_2310_, 4, v_inst_2297_);
lean_closure_set(v___f_2310_, 5, v_inst_2298_);
lean_closure_set(v___f_2310_, 6, v_inst_2299_);
lean_closure_set(v___f_2310_, 7, v_inst_2300_);
lean_closure_set(v___f_2310_, 8, v_declName_2293_);
lean_closure_set(v___f_2310_, 9, v_toBind_2301_);
lean_closure_set(v___f_2310_, 10, v___f_2302_);
lean_closure_set(v___f_2310_, 11, v___x_2309_);
v___x_2311_ = lean_apply_4(v_toBind_2301_, lean_box(0), lean_box(0), v_getEnv_2304_, v___f_2310_);
return v___x_2311_;
}
else
{
lean_object* v___x_2312_; lean_object* v___x_2313_; 
lean_dec(v___x_2307_);
lean_dec(v_getEnv_2304_);
lean_dec(v___f_2302_);
lean_dec(v_toBind_2301_);
lean_dec(v_inst_2300_);
lean_dec(v_inst_2299_);
lean_dec_ref(v_inst_2298_);
lean_dec_ref(v_inst_2297_);
lean_dec_ref(v_inst_2296_);
lean_dec_ref(v_inst_2295_);
lean_dec_ref(v_inst_2294_);
lean_dec(v_declName_2293_);
v___x_2312_ = lean_box(0);
v___x_2313_ = lean_apply_2(v_toPure_2305_, lean_box(0), v___x_2312_);
return v___x_2313_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___lam__10___boxed(lean_object* v_declName_2314_, lean_object* v_inst_2315_, lean_object* v_inst_2316_, lean_object* v_inst_2317_, lean_object* v_inst_2318_, lean_object* v_inst_2319_, lean_object* v_inst_2320_, lean_object* v_inst_2321_, lean_object* v_toBind_2322_, lean_object* v___f_2323_, lean_object* v_isMeta_2324_, lean_object* v_getEnv_2325_, lean_object* v_toPure_2326_, lean_object* v_env_2327_){
_start:
{
uint8_t v_isMeta_boxed_2328_; lean_object* v_res_2329_; 
v_isMeta_boxed_2328_ = lean_unbox(v_isMeta_2324_);
v_res_2329_ = l_Lean_recordExtraModUseFromDecl___redArg___lam__10(v_declName_2314_, v_inst_2315_, v_inst_2316_, v_inst_2317_, v_inst_2318_, v_inst_2319_, v_inst_2320_, v_inst_2321_, v_toBind_2322_, v___f_2323_, v_isMeta_boxed_2328_, v_getEnv_2325_, v_toPure_2326_, v_env_2327_);
lean_dec_ref(v_env_2327_);
return v_res_2329_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg(lean_object* v_inst_2330_, lean_object* v_inst_2331_, lean_object* v_inst_2332_, lean_object* v_inst_2333_, lean_object* v_inst_2334_, lean_object* v_inst_2335_, lean_object* v_inst_2336_, lean_object* v_declName_2337_, uint8_t v_isMeta_2338_){
_start:
{
lean_object* v_toApplicative_2339_; lean_object* v_toBind_2340_; lean_object* v_getEnv_2341_; lean_object* v_toPure_2342_; lean_object* v___f_2343_; lean_object* v___f_2344_; lean_object* v___f_2345_; lean_object* v___f_2346_; lean_object* v___x_2347_; lean_object* v___f_2348_; lean_object* v___x_2349_; 
v_toApplicative_2339_ = lean_ctor_get(v_inst_2330_, 0);
v_toBind_2340_ = lean_ctor_get(v_inst_2330_, 1);
lean_inc_n(v_toBind_2340_, 5);
v_getEnv_2341_ = lean_ctor_get(v_inst_2331_, 0);
lean_inc_n(v_getEnv_2341_, 3);
v_toPure_2342_ = lean_ctor_get(v_toApplicative_2339_, 1);
lean_inc_n(v_toPure_2342_, 3);
v___f_2343_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUseFromDecl___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2343_, 0, v_toPure_2342_);
lean_inc_n(v_declName_2337_, 2);
lean_inc_n(v_inst_2336_, 2);
lean_inc(v_inst_2335_);
lean_inc_ref(v_inst_2334_);
lean_inc_ref(v_inst_2333_);
lean_inc_ref(v_inst_2332_);
lean_inc_ref(v_inst_2331_);
lean_inc_ref(v_inst_2330_);
v___f_2344_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUseFromDecl___redArg___lam__3), 12, 11);
lean_closure_set(v___f_2344_, 0, v_toPure_2342_);
lean_closure_set(v___f_2344_, 1, v_inst_2330_);
lean_closure_set(v___f_2344_, 2, v_inst_2331_);
lean_closure_set(v___f_2344_, 3, v_inst_2332_);
lean_closure_set(v___f_2344_, 4, v_inst_2333_);
lean_closure_set(v___f_2344_, 5, v_inst_2334_);
lean_closure_set(v___f_2344_, 6, v_inst_2335_);
lean_closure_set(v___f_2344_, 7, v_inst_2336_);
lean_closure_set(v___f_2344_, 8, v_declName_2337_);
lean_closure_set(v___f_2344_, 9, v_toBind_2340_);
lean_closure_set(v___f_2344_, 10, v___f_2343_);
v___f_2345_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUseFromDecl___redArg___lam__5), 5, 4);
lean_closure_set(v___f_2345_, 0, v_declName_2337_);
lean_closure_set(v___f_2345_, 1, v_inst_2336_);
lean_closure_set(v___f_2345_, 2, v_toBind_2340_);
lean_closure_set(v___f_2345_, 3, v___f_2344_);
v___f_2346_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUseFromDecl___redArg___lam__6), 4, 3);
lean_closure_set(v___f_2346_, 0, v_toBind_2340_);
lean_closure_set(v___f_2346_, 1, v_getEnv_2341_);
lean_closure_set(v___f_2346_, 2, v___f_2345_);
v___x_2347_ = lean_box(v_isMeta_2338_);
v___f_2348_ = lean_alloc_closure((void*)(l_Lean_recordExtraModUseFromDecl___redArg___lam__10___boxed), 14, 13);
lean_closure_set(v___f_2348_, 0, v_declName_2337_);
lean_closure_set(v___f_2348_, 1, v_inst_2330_);
lean_closure_set(v___f_2348_, 2, v_inst_2331_);
lean_closure_set(v___f_2348_, 3, v_inst_2332_);
lean_closure_set(v___f_2348_, 4, v_inst_2333_);
lean_closure_set(v___f_2348_, 5, v_inst_2334_);
lean_closure_set(v___f_2348_, 6, v_inst_2335_);
lean_closure_set(v___f_2348_, 7, v_inst_2336_);
lean_closure_set(v___f_2348_, 8, v_toBind_2340_);
lean_closure_set(v___f_2348_, 9, v___f_2346_);
lean_closure_set(v___f_2348_, 10, v___x_2347_);
lean_closure_set(v___f_2348_, 11, v_getEnv_2341_);
lean_closure_set(v___f_2348_, 12, v_toPure_2342_);
v___x_2349_ = lean_apply_4(v_toBind_2340_, lean_box(0), lean_box(0), v_getEnv_2341_, v___f_2348_);
return v___x_2349_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___redArg___boxed(lean_object* v_inst_2350_, lean_object* v_inst_2351_, lean_object* v_inst_2352_, lean_object* v_inst_2353_, lean_object* v_inst_2354_, lean_object* v_inst_2355_, lean_object* v_inst_2356_, lean_object* v_declName_2357_, lean_object* v_isMeta_2358_){
_start:
{
uint8_t v_isMeta_boxed_2359_; lean_object* v_res_2360_; 
v_isMeta_boxed_2359_ = lean_unbox(v_isMeta_2358_);
v_res_2360_ = l_Lean_recordExtraModUseFromDecl___redArg(v_inst_2350_, v_inst_2351_, v_inst_2352_, v_inst_2353_, v_inst_2354_, v_inst_2355_, v_inst_2356_, v_declName_2357_, v_isMeta_boxed_2359_);
return v_res_2360_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl(lean_object* v_m_2361_, lean_object* v_inst_2362_, lean_object* v_inst_2363_, lean_object* v_inst_2364_, lean_object* v_inst_2365_, lean_object* v_inst_2366_, lean_object* v_inst_2367_, lean_object* v_inst_2368_, lean_object* v_declName_2369_, uint8_t v_isMeta_2370_){
_start:
{
lean_object* v___x_2371_; 
v___x_2371_ = l_Lean_recordExtraModUseFromDecl___redArg(v_inst_2362_, v_inst_2363_, v_inst_2364_, v_inst_2365_, v_inst_2366_, v_inst_2367_, v_inst_2368_, v_declName_2369_, v_isMeta_2370_);
return v___x_2371_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraModUseFromDecl___boxed(lean_object* v_m_2372_, lean_object* v_inst_2373_, lean_object* v_inst_2374_, lean_object* v_inst_2375_, lean_object* v_inst_2376_, lean_object* v_inst_2377_, lean_object* v_inst_2378_, lean_object* v_inst_2379_, lean_object* v_declName_2380_, lean_object* v_isMeta_2381_){
_start:
{
uint8_t v_isMeta_boxed_2382_; lean_object* v_res_2383_; 
v_isMeta_boxed_2382_ = lean_unbox(v_isMeta_2381_);
v_res_2383_ = l_Lean_recordExtraModUseFromDecl(v_m_2372_, v_inst_2373_, v_inst_2374_, v_inst_2375_, v_inst_2376_, v_inst_2377_, v_inst_2378_, v_inst_2379_, v_declName_2380_, v_isMeta_boxed_2382_);
return v_res_2383_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__0_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_(lean_object* v_s_2384_, lean_object* v_e_2385_){
_start:
{
lean_object* v___x_2386_; 
v___x_2386_ = lean_box(0);
return v___x_2386_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_(lean_object* v_x_2387_){
_start:
{
lean_object* v___x_2388_; 
v___x_2388_ = lean_box(0);
return v___x_2388_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2____boxed(lean_object* v_x_2389_){
_start:
{
lean_object* v_res_2390_; 
v_res_2390_ = l___private_Lean_ExtraModUses_0__Lean_initFn___lam__1_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_(v_x_2389_);
lean_dec_ref(v_x_2389_);
return v_res_2390_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn___lam__2_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_(lean_object* v_es_2391_){
_start:
{
lean_object* v___x_2392_; 
v___x_2392_ = lean_array_mk(v_es_2391_);
return v___x_2392_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2413_; lean_object* v___x_2414_; uint8_t v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; 
v___x_2413_ = lean_box(0);
v___x_2414_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_));
v___x_2415_ = 1;
v___x_2416_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_));
v___x_2417_ = l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(v___x_2414_, v___x_2416_, v___x_2413_, v___x_2415_, v___x_2413_);
return v___x_2417_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2____boxed(lean_object* v_a_2418_){
_start:
{
lean_object* v_res_2419_; 
v_res_2419_ = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_();
return v_res_2419_;
}
}
static lean_object* _init_l_Lean_isExtraRevModUse___redArg___closed__0(void){
_start:
{
lean_object* v___x_2420_; lean_object* v___x_2421_; 
v___x_2420_ = lean_box(0);
v___x_2421_ = lean_thunk_pure(v___x_2420_);
return v___x_2421_;
}
}
static lean_object* _init_l_Lean_isExtraRevModUse___redArg___closed__1(void){
_start:
{
lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; 
v___x_2422_ = lean_obj_once(&l_Lean_isExtraRevModUse___redArg___closed__0, &l_Lean_isExtraRevModUse___redArg___closed__0_once, _init_l_Lean_isExtraRevModUse___redArg___closed__0);
v___x_2423_ = lean_box(0);
v___x_2424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2424_, 0, v___x_2423_);
lean_ctor_set(v___x_2424_, 1, v___x_2422_);
return v___x_2424_;
}
}
LEAN_EXPORT uint8_t l_Lean_isExtraRevModUse___redArg(lean_object* v_inst_2425_, lean_object* v_env_2426_, lean_object* v_modIdx_2427_){
_start:
{
lean_object* v___x_2428_; lean_object* v___x_2429_; uint8_t v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; uint8_t v___x_2434_; 
v___x_2428_ = lean_obj_once(&l_Lean_isExtraRevModUse___redArg___closed__1, &l_Lean_isExtraRevModUse___redArg___closed__1_once, _init_l_Lean_isExtraRevModUse___redArg___closed__1);
v___x_2429_ = l___private_Lean_ExtraModUses_0__Lean_isExtraRevModUseExt;
v___x_2430_ = 0;
v___x_2431_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_2428_, v_inst_2425_, v___x_2429_, v_env_2426_, v_modIdx_2427_, v___x_2430_);
v___x_2432_ = lean_array_get_size(v___x_2431_);
lean_dec_ref(v___x_2431_);
v___x_2433_ = lean_unsigned_to_nat(0u);
v___x_2434_ = lean_nat_dec_eq(v___x_2432_, v___x_2433_);
if (v___x_2434_ == 0)
{
uint8_t v___x_2435_; 
v___x_2435_ = 1;
return v___x_2435_;
}
else
{
uint8_t v___x_2436_; 
v___x_2436_ = 0;
return v___x_2436_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isExtraRevModUse___redArg___boxed(lean_object* v_inst_2437_, lean_object* v_env_2438_, lean_object* v_modIdx_2439_){
_start:
{
uint8_t v_res_2440_; lean_object* v_r_2441_; 
v_res_2440_ = l_Lean_isExtraRevModUse___redArg(v_inst_2437_, v_env_2438_, v_modIdx_2439_);
v_r_2441_ = lean_box(v_res_2440_);
return v_r_2441_;
}
}
LEAN_EXPORT uint8_t l_Lean_isExtraRevModUse(lean_object* v_00_u03bc_2442_, lean_object* v_inst_2443_, lean_object* v_env_2444_, lean_object* v_modIdx_2445_){
_start:
{
uint8_t v___x_2446_; 
v___x_2446_ = l_Lean_isExtraRevModUse___redArg(v_inst_2443_, v_env_2444_, v_modIdx_2445_);
return v___x_2446_;
}
}
LEAN_EXPORT lean_object* l_Lean_isExtraRevModUse___boxed(lean_object* v_00_u03bc_2447_, lean_object* v_inst_2448_, lean_object* v_env_2449_, lean_object* v_modIdx_2450_){
_start:
{
uint8_t v_res_2451_; lean_object* v_r_2452_; 
v_res_2451_ = l_Lean_isExtraRevModUse(v_00_u03bc_2447_, v_inst_2448_, v_env_2449_, v_modIdx_2450_);
v_r_2452_ = lean_box(v_res_2451_);
return v_r_2452_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__0(lean_object* v___x_2453_, lean_object* v_x_2454_){
_start:
{
lean_object* v_toEnvExtension_2455_; lean_object* v_asyncMode_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; 
v_toEnvExtension_2455_ = lean_ctor_get(v___x_2453_, 0);
v_asyncMode_2456_ = lean_ctor_get(v_toEnvExtension_2455_, 2);
lean_inc(v_asyncMode_2456_);
v___x_2457_ = lean_box(0);
v___x_2458_ = lean_box(0);
v___x_2459_ = lean_box(0);
v___x_2460_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_2453_, v_x_2454_, v___x_2457_, v_asyncMode_2456_, v___x_2458_, v___x_2459_);
lean_dec(v_asyncMode_2456_);
return v___x_2460_;
}
}
static lean_object* _init_l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4___closed__1(void){
_start:
{
lean_object* v___x_2462_; lean_object* v___x_2463_; 
v___x_2462_ = ((lean_object*)(l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4___closed__0));
v___x_2463_ = l_Lean_stringToMessageData(v___x_2462_);
return v___x_2463_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4(lean_object* v_modifyEnv_2464_, lean_object* v___f_2465_, lean_object* v_inst_2466_, lean_object* v_inst_2467_, lean_object* v_inst_2468_, lean_object* v_inst_2469_, lean_object* v_cls_2470_, lean_object* v_toBind_2471_, lean_object* v___f_2472_, uint8_t v_____do__lift_2473_){
_start:
{
if (v_____do__lift_2473_ == 0)
{
lean_object* v___x_2474_; 
lean_dec(v___f_2472_);
lean_dec(v_toBind_2471_);
lean_dec(v_cls_2470_);
lean_dec(v_inst_2469_);
lean_dec_ref(v_inst_2468_);
lean_dec_ref(v_inst_2467_);
lean_dec_ref(v_inst_2466_);
v___x_2474_ = lean_apply_1(v_modifyEnv_2464_, v___f_2465_);
return v___x_2474_;
}
else
{
lean_object* v___x_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; 
lean_dec_ref(v___f_2465_);
lean_dec(v_modifyEnv_2464_);
v___x_2475_ = lean_obj_once(&l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4___closed__1, &l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4___closed__1_once, _init_l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4___closed__1);
v___x_2476_ = l_Lean_addTrace___redArg(v_inst_2466_, v_inst_2467_, v_inst_2468_, v_inst_2469_, v_cls_2470_, v___x_2475_);
v___x_2477_ = lean_apply_4(v_toBind_2471_, lean_box(0), lean_box(0), v___x_2476_, v___f_2472_);
return v___x_2477_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4___boxed(lean_object* v_modifyEnv_2478_, lean_object* v___f_2479_, lean_object* v_inst_2480_, lean_object* v_inst_2481_, lean_object* v_inst_2482_, lean_object* v_inst_2483_, lean_object* v_cls_2484_, lean_object* v_toBind_2485_, lean_object* v___f_2486_, lean_object* v_____do__lift_2487_){
_start:
{
uint8_t v_____do__lift_192__boxed_2488_; lean_object* v_res_2489_; 
v_____do__lift_192__boxed_2488_ = lean_unbox(v_____do__lift_2487_);
v_res_2489_ = l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4(v_modifyEnv_2478_, v___f_2479_, v_inst_2480_, v_inst_2481_, v_inst_2482_, v_inst_2483_, v_cls_2484_, v_toBind_2485_, v___f_2486_, v_____do__lift_192__boxed_2488_);
return v_res_2489_;
}
}
static lean_object* _init_l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__1___closed__0(void){
_start:
{
lean_object* v___x_2490_; lean_object* v___f_2491_; 
v___x_2490_ = l___private_Lean_ExtraModUses_0__Lean_isExtraRevModUseExt;
v___f_2491_ = lean_alloc_closure((void*)(l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2491_, 0, v___x_2490_);
return v___f_2491_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__1(lean_object* v___x_2492_, lean_object* v_toPure_2493_, lean_object* v_inst_2494_, lean_object* v_modifyEnv_2495_, lean_object* v_inst_2496_, lean_object* v_toBind_2497_, lean_object* v_inst_2498_, lean_object* v_inst_2499_, lean_object* v_inst_2500_, lean_object* v_____do__lift_2501_){
_start:
{
lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; uint8_t v___x_2505_; 
v___x_2502_ = l___private_Lean_ExtraModUses_0__Lean_isExtraRevModUseExt;
v___x_2503_ = lean_box(1);
v___x_2504_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v___x_2492_, v___x_2502_, v_____do__lift_2501_, v___x_2503_);
v___x_2505_ = l_List_isEmpty___redArg(v___x_2504_);
lean_dec(v___x_2504_);
if (v___x_2505_ == 0)
{
lean_object* v___x_2506_; lean_object* v___x_2507_; 
lean_dec(v_inst_2500_);
lean_dec_ref(v_inst_2499_);
lean_dec_ref(v_inst_2498_);
lean_dec(v_toBind_2497_);
lean_dec_ref(v_inst_2496_);
lean_dec(v_modifyEnv_2495_);
lean_dec_ref(v_inst_2494_);
v___x_2506_ = lean_box(0);
v___x_2507_ = lean_apply_2(v_toPure_2493_, lean_box(0), v___x_2506_);
return v___x_2507_;
}
else
{
lean_object* v_getInheritedTraceOptions_2508_; lean_object* v___f_2509_; lean_object* v___f_2510_; lean_object* v_cls_2511_; lean_object* v___f_2512_; lean_object* v___f_2513_; lean_object* v___x_2514_; lean_object* v___x_2515_; 
v_getInheritedTraceOptions_2508_ = lean_ctor_get(v_inst_2494_, 2);
lean_inc(v_getInheritedTraceOptions_2508_);
v___f_2509_ = lean_obj_once(&l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__1___closed__0, &l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__1___closed__0_once, _init_l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__1___closed__0);
lean_inc(v_modifyEnv_2495_);
v___f_2510_ = lean_alloc_closure((void*)(l_Lean_recordIndirectModUse___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2510_, 0, v_modifyEnv_2495_);
lean_closure_set(v___f_2510_, 1, v___f_2509_);
v_cls_2511_ = ((lean_object*)(l_Lean_recordIndirectModUse___redArg___lam__5___closed__1));
lean_inc_n(v_toBind_2497_, 3);
v___f_2512_ = lean_alloc_closure((void*)(l_Lean_recordIndirectModUse___redArg___lam__3), 5, 4);
lean_closure_set(v___f_2512_, 0, v_inst_2496_);
lean_closure_set(v___f_2512_, 1, v_toPure_2493_);
lean_closure_set(v___f_2512_, 2, v_cls_2511_);
lean_closure_set(v___f_2512_, 3, v_toBind_2497_);
v___f_2513_ = lean_alloc_closure((void*)(l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__4___boxed), 10, 9);
lean_closure_set(v___f_2513_, 0, v_modifyEnv_2495_);
lean_closure_set(v___f_2513_, 1, v___f_2509_);
lean_closure_set(v___f_2513_, 2, v_inst_2498_);
lean_closure_set(v___f_2513_, 3, v_inst_2494_);
lean_closure_set(v___f_2513_, 4, v_inst_2499_);
lean_closure_set(v___f_2513_, 5, v_inst_2500_);
lean_closure_set(v___f_2513_, 6, v_cls_2511_);
lean_closure_set(v___f_2513_, 7, v_toBind_2497_);
lean_closure_set(v___f_2513_, 8, v___f_2510_);
v___x_2514_ = lean_apply_4(v_toBind_2497_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_2508_, v___f_2512_);
v___x_2515_ = lean_apply_4(v_toBind_2497_, lean_box(0), lean_box(0), v___x_2514_, v___f_2513_);
return v___x_2515_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraRevUseOfCurrentModule___redArg(lean_object* v_inst_2516_, lean_object* v_inst_2517_, lean_object* v_inst_2518_, lean_object* v_inst_2519_, lean_object* v_inst_2520_, lean_object* v_inst_2521_){
_start:
{
lean_object* v_toApplicative_2522_; lean_object* v_toBind_2523_; lean_object* v_getEnv_2524_; lean_object* v_modifyEnv_2525_; lean_object* v_toPure_2526_; lean_object* v___x_2527_; lean_object* v___f_2528_; lean_object* v___x_2529_; 
v_toApplicative_2522_ = lean_ctor_get(v_inst_2516_, 0);
v_toBind_2523_ = lean_ctor_get(v_inst_2516_, 1);
lean_inc_n(v_toBind_2523_, 2);
v_getEnv_2524_ = lean_ctor_get(v_inst_2517_, 0);
lean_inc(v_getEnv_2524_);
v_modifyEnv_2525_ = lean_ctor_get(v_inst_2517_, 1);
lean_inc(v_modifyEnv_2525_);
lean_dec_ref(v_inst_2517_);
v_toPure_2526_ = lean_ctor_get(v_toApplicative_2522_, 1);
lean_inc(v_toPure_2526_);
v___x_2527_ = lean_box(0);
v___f_2528_ = lean_alloc_closure((void*)(l_Lean_recordExtraRevUseOfCurrentModule___redArg___lam__1), 10, 9);
lean_closure_set(v___f_2528_, 0, v___x_2527_);
lean_closure_set(v___f_2528_, 1, v_toPure_2526_);
lean_closure_set(v___f_2528_, 2, v_inst_2518_);
lean_closure_set(v___f_2528_, 3, v_modifyEnv_2525_);
lean_closure_set(v___f_2528_, 4, v_inst_2519_);
lean_closure_set(v___f_2528_, 5, v_toBind_2523_);
lean_closure_set(v___f_2528_, 6, v_inst_2516_);
lean_closure_set(v___f_2528_, 7, v_inst_2520_);
lean_closure_set(v___f_2528_, 8, v_inst_2521_);
v___x_2529_ = lean_apply_4(v_toBind_2523_, lean_box(0), lean_box(0), v_getEnv_2524_, v___f_2528_);
return v___x_2529_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordExtraRevUseOfCurrentModule(lean_object* v_m_2530_, lean_object* v_inst_2531_, lean_object* v_inst_2532_, lean_object* v_inst_2533_, lean_object* v_inst_2534_, lean_object* v_inst_2535_, lean_object* v_inst_2536_){
_start:
{
lean_object* v___x_2537_; 
v___x_2537_ = l_Lean_recordExtraRevUseOfCurrentModule___redArg(v_inst_2531_, v_inst_2532_, v_inst_2533_, v_inst_2534_, v_inst_2535_, v_inst_2536_);
return v___x_2537_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; 
v___x_2552_ = lean_unsigned_to_nat(4259277863u);
v___x_2553_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___closed__5_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_));
v___x_2554_ = l_Lean_Name_num___override(v___x_2553_, v___x_2552_);
return v___x_2554_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; 
v___x_2556_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___closed__7_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_));
v___x_2557_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_, &l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__once, _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__6_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_);
v___x_2558_ = l_Lean_Name_str___override(v___x_2557_, v___x_2556_);
return v___x_2558_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; 
v___x_2560_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___closed__9_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_));
v___x_2561_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_, &l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__once, _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__8_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_);
v___x_2562_ = l_Lean_Name_str___override(v___x_2561_, v___x_2560_);
return v___x_2562_;
}
}
static lean_object* _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2565_; 
v___x_2563_ = lean_unsigned_to_nat(2u);
v___x_2564_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_, &l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__once, _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__10_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_);
v___x_2565_ = l_Lean_Name_num___override(v___x_2564_, v___x_2563_);
return v___x_2565_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2567_; uint8_t v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; 
v___x_2567_ = ((lean_object*)(l_Lean_recordIndirectModUse___redArg___lam__5___closed__1));
v___x_2568_ = 0;
v___x_2569_ = lean_obj_once(&l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_, &l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2__once, _init_l___private_Lean_ExtraModUses_0__Lean_initFn___closed__11_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_);
v___x_2570_ = l_Lean_registerTraceClass(v___x_2567_, v___x_2568_, v___x_2569_);
return v___x_2570_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2____boxed(lean_object* v_a_2571_){
_start:
{
lean_object* v_res_2572_; 
v_res_2572_ = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_();
return v_res_2572_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2577_; lean_object* v___x_2578_; 
v___x_2577_ = ((lean_object*)(l___private_Lean_ExtraModUses_0__Lean_initFn___closed__1_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2_));
v___x_2578_ = l_Lean_ModuleUsage_registerUsageSlice(v___x_2577_);
return v___x_2578_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2____boxed(lean_object* v_a_2579_){
_start:
{
lean_object* v_res_2580_; 
v_res_2580_ = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2_();
return v_res_2580_;
}
}
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_MetaAttr(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Stream(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_UsedByChecks(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_UsageSlices(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_ExtraModUses(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_MetaAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Stream(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_UsageSlices(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_IndirectModUseIdxs_empty = _init_l_Lean_IndirectModUseIdxs_empty();
lean_mark_persistent(l_Lean_IndirectModUseIdxs_empty);
l_Lean_instInhabitedIndirectModUseIdxs = _init_l_Lean_instInhabitedIndirectModUseIdxs();
lean_mark_persistent(l_Lean_instInhabitedIndirectModUseIdxs);
res = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_1234946196____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_indirectModUseExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_indirectModUseExt);
lean_dec_ref(res);
res = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3272749784____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_ExtraModUses_0__Lean_extraModUses = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_ExtraModUses_0__Lean_extraModUses);
lean_dec_ref(res);
res = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3530909916____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_ExtraModUses_0__Lean_extraModUsesByChecksRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_ExtraModUses_0__Lean_extraModUsesByChecksRef);
lean_dec_ref(res);
l_Lean_instInhabitedExtraUseCause_default = _init_l_Lean_instInhabitedExtraUseCause_default();
l_Lean_instInhabitedExtraUseCause = _init_l_Lean_instInhabitedExtraUseCause();
res = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_2412488016____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_ExtraModUses_0__Lean_extraModUseCausesRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_ExtraModUses_0__Lean_extraModUseCausesRef);
lean_dec_ref(res);
res = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_3327901170____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_ExtraModUses_0__Lean_isExtraRevModUseExt = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_ExtraModUses_0__Lean_isExtraRevModUseExt);
lean_dec_ref(res);
res = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_4259277863____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_ExtraModUses_0__Lean_initFn_00___x40_Lean_ExtraModUses_2749536238____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_ExtraModUses(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Lean_Compiler_MetaAttr(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Stream(uint8_t builtin);
lean_object* initialize_Lean_Util_UsedByChecks(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
lean_object* initialize_Lean_Util_UsageSlices(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_ExtraModUses(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_MetaAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Stream(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_UsageSlices(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_ExtraModUses(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_ExtraModUses(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_ExtraModUses(builtin);
}
#ifdef __cplusplus
}
#endif
