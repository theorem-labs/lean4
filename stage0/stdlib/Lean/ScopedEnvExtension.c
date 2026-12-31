// Lean compiler output
// Module: Lean.ScopedEnvExtension
// Imports: public import Lean.Attributes import all Lean.Environment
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg();
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_left(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_thunk_get_own(lean_object*);
lean_object* lean_thunk_pure(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* lean_usage_register_descriptor(lean_object*, uint8_t, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_fixPersistentRegistrationUnsafe___redArg(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_logDeclChange(lean_object*, lean_object*);
uint8_t lean_usage_flag_on(uint32_t);
uint8_t lean_usage_registered_descriptor(lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_EnvExtension_refuseDescriptor___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkUncountedThunk___redArg(lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
uint8_t lean_usage_reads_enabled(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_usagePolicy___redArg(lean_object*);
lean_object* lean_usage_note_scope(lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
extern lean_object* l_Lean_persistentEnvExtensionsRef;
lean_object* lean_st_ref_get(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedEnvExtensionState;
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleIdxAt_x21(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_instInhabitedError;
lean_object* l_instInhabitedEIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Lean_instInhabitedEnvExtension_default___redArg();
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_modifyState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_global_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_global_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_scoped_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_scoped_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_State_modify___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_State_modify(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__0;
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__1;
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__2;
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__3;
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg();
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg();
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries(lean_object*);
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg();
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg();
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__2 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__2_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__3 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__3_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value_aux_0),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value_aux_1),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value_aux_2),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value;
static const lean_array_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__6 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__6_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value_aux_0),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value_aux_1),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value_aux_2),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__8 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__8_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__9 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__9_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__10 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__10_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value_aux_0),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value_aux_1),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value_aux_2),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__12;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__13;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__14 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__14_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "declName"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__15 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__15_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value_aux_0),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value_aux_1),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value_aux_2),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__15_value),LEAN_SCALAR_PTR_LITERAL(113, 211, 58, 33, 138, 196, 138, 106)}};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "decl_name%"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__17 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__17_value;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__18;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__19;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__20;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__21;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__22;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__23;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__24;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__25;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__26;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__27;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam;
LEAN_EXPORT uint8_t l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ScopedEnvExtension_Descr_tracksScopes(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_tracksScopes___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_noteScopeChange___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_noteScopeChange(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "(`Inhabited.default` for `IO.Error`)"};
static const lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__0 = (const lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__0_value;
static const lean_closure_object l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__1 = (const lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__1_value;
static const lean_closure_object l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__2 = (const lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__2_value;
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3;
static const lean_closure_object l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__4 = (const lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__4_value;
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0 = (const lean_object*)&l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__0;
static lean_once_cell_t l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_ScopedEntries_insert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__1___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__3___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntryFn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntryFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0 = (const lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0_value),((lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0_value)}};
static const lean_object* l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__1 = (const lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__1_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0_value),((lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__1_value)}};
static const lean_object* l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__2 = (const lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_exportEntriesFn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_exportEntriesFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0_value),((lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0_value),((lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__2___boxed(lean_object*);
static const lean_closure_object l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__4___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__0 = (const lean_object*)&l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__0_value;
static const lean_closure_object l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__1_value;
static const lean_closure_object l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__2 = (const lean_object*)&l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__2_value;
static const lean_closure_object l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__3 = (const lean_object*)&l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__3_value;
static lean_once_cell_t l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__4;
static lean_once_cell_t l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_ScopedEnvExtension_refused___redArg___closed__0;
LEAN_EXPORT uint8_t l_Lean_ScopedEnvExtension_refused___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_refused___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ScopedEnvExtension_refused(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_refused___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_ScopedEnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ScopedEnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_initFn_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_initFn_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_scopedEnvExtensionsRef;
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__0___boxed(lean_object*);
static const lean_string_object l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "number of local entries: "};
static const lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1___closed__0_value)}};
static const lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1___closed__1 = (const lean_object*)&l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "scoped environment extension `"};
static const lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3___closed__0_value;
static const lean_string_object l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "` with `logWrites` must set `entryDecl\?`"};
static const lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_fixScopedRegistrationUnsafe___redArg___lam__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__4___boxed(lean_object*);
static const lean_closure_object l_Lean_fixScopedRegistrationUnsafe___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_fixScopedRegistrationUnsafe___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___closed__0 = (const lean_object*)&l_Lean_fixScopedRegistrationUnsafe___redArg___closed__0_value;
static const lean_closure_object l_Lean_fixScopedRegistrationUnsafe___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___closed__1 = (const lean_object*)&l_Lean_fixScopedRegistrationUnsafe___redArg___closed__1_value;
static const lean_closure_object l_Lean_fixScopedRegistrationUnsafe___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_fixScopedRegistrationUnsafe___redArg___lam__4___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___closed__2 = (const lean_object*)&l_Lean_fixScopedRegistrationUnsafe___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionWithPolicyUnsafe___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionWithPolicyUnsafe___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionWithPolicyUnsafe___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionWithPolicyUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionWithPolicyUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_registerScopedEnvExtension___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 1, 1, 1, 0, 0, 0)}};
static const lean_object* l_Lean_registerScopedEnvExtension___redArg___closed__0 = (const lean_object*)&l_Lean_registerScopedEnvExtension___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtension___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtension___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtension(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtension___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope___redArg___lam__0(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_popScope___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_popScope___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_popScope(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg___closed__0 = (const lean_object*)&l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addScopedEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addScopedEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_stateStackModify___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_stateStackModify___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_stateStackModify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ScopedEnvExtension_getState___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.ScopedEnvExtension"};
static const lean_object* l_Lean_ScopedEnvExtension_getState___redArg___closed__0 = (const lean_object*)&l_Lean_ScopedEnvExtension_getState___redArg___closed__0_value;
static const lean_string_object l_Lean_ScopedEnvExtension_getState___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.ScopedEnvExtension.getState"};
static const lean_object* l_Lean_ScopedEnvExtension_getState___redArg___closed__1 = (const lean_object*)&l_Lean_ScopedEnvExtension_getState___redArg___closed__1_value;
static const lean_string_object l_Lean_ScopedEnvExtension_getState___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_ScopedEnvExtension_getState___redArg___closed__2 = (const lean_object*)&l_Lean_ScopedEnvExtension_getState___redArg___closed__2_value;
static lean_once_cell_t l_Lean_ScopedEnvExtension_getState___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_getState___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "_private.Lean.ScopedEnvExtension.0.Lean.ScopedEnvExtension.getStateRaw"};
static const lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg___closed__0 = (const lean_object*)&l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_activateScoped___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_activateScoped___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_activateScoped(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_pushScope___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_pushScope___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_pushScope(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_popScope___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_popScope___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_popScope___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_popScope(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_activateScoped(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_name___autoParam;
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__2___boxed(lean_object*);
static const lean_closure_object l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___closed__0 = (const lean_object*)&l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___closed__0_value;
static const lean_closure_object l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___closed__1 = (const lean_object*)&l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithPolicy___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithPolicy___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithPolicy___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithPolicy(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithPolicy___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__1___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "summary extension '"};
static const lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___closed__0 = (const lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___closed__0_value;
static const lean_string_object l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "' is not registered"};
static const lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___closed__1 = (const lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___closed__1_value;
static const lean_string_object l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "' is not the one registered"};
static const lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___closed__2 = (const lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "moduleSummary"};
static const lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__6___closed__0 = (const lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__6___closed__0_value;
static const lean_ctor_object l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__6___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 176, 44, 157, 196, 215, 125, 231)}};
static const lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__6___closed__1 = (const lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__6___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__9(lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__9___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11___closed__0 = (const lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11___closed__0_value;
static const lean_closure_object l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__10___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11___closed__1 = (const lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__0 = (const lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__0_value;
static const lean_closure_object l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__1 = (const lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__1_value;
static const lean_closure_object l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__2 = (const lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__2_value;
static const lean_closure_object l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__3, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__3 = (const lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__3_value;
static const lean_closure_object l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__4, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__4 = (const lean_object*)&l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___redArg(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___redArg___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___redArg(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl(lean_object* v_00_u03b1_5_, lean_object* v_x_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_obj_tag_nat(v_x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___boxed(lean_object* v_00_u03b1_8_, lean_object* v_x_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl(v_00_u03b1_8_, v_x_9_);
lean_dec_ref(v_x_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(lean_object* v_t_11_, lean_object* v_k_12_){
_start:
{
if (lean_obj_tag(v_t_11_) == 0)
{
lean_object* v_a_13_; lean_object* v___x_14_; 
v_a_13_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_a_13_);
lean_dec_ref_known(v_t_11_, 1);
v___x_14_ = lean_apply_1(v_k_12_, v_a_13_);
return v___x_14_;
}
else
{
lean_object* v_a_15_; lean_object* v_a_16_; lean_object* v___x_17_; 
v_a_15_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_a_15_);
v_a_16_ = lean_ctor_get(v_t_11_, 1);
lean_inc(v_a_16_);
lean_dec_ref_known(v_t_11_, 2);
v___x_17_ = lean_apply_2(v_k_12_, v_a_15_, v_a_16_);
return v___x_17_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorElim(lean_object* v_00_u03b1_18_, lean_object* v_motive_19_, lean_object* v_ctorIdx_20_, lean_object* v_t_21_, lean_object* v_h_22_, lean_object* v_k_23_){
_start:
{
lean_object* v___x_24_; 
v___x_24_ = l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(v_t_21_, v_k_23_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorElim___boxed(lean_object* v_00_u03b1_25_, lean_object* v_motive_26_, lean_object* v_ctorIdx_27_, lean_object* v_t_28_, lean_object* v_h_29_, lean_object* v_k_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l_Lean_ScopedEnvExtension_Entry_ctorElim(v_00_u03b1_25_, v_motive_26_, v_ctorIdx_27_, v_t_28_, v_h_29_, v_k_30_);
lean_dec(v_ctorIdx_27_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_global_elim___redArg(lean_object* v_t_32_, lean_object* v_global_33_){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(v_t_32_, v_global_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_global_elim(lean_object* v_00_u03b1_35_, lean_object* v_motive_36_, lean_object* v_t_37_, lean_object* v_h_38_, lean_object* v_global_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(v_t_37_, v_global_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_scoped_elim___redArg(lean_object* v_t_41_, lean_object* v_scoped_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(v_t_41_, v_scoped_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_scoped_elim(lean_object* v_00_u03b1_44_, lean_object* v_motive_45_, lean_object* v_t_46_, lean_object* v_h_47_, lean_object* v_scoped_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(v_t_46_, v_scoped_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_State_modify___redArg(lean_object* v_s_50_, lean_object* v_f_51_){
_start:
{
lean_object* v_state_52_; lean_object* v_activeScopes_53_; uint8_t v_delimitsLocal_54_; uint8_t v_scopeChanged_55_; lean_object* v_scopeChangedDecls_56_; lean_object* v___x_58_; uint8_t v_isShared_59_; uint8_t v_isSharedCheck_66_; 
v_state_52_ = lean_ctor_get(v_s_50_, 0);
v_activeScopes_53_ = lean_ctor_get(v_s_50_, 1);
v_delimitsLocal_54_ = lean_ctor_get_uint8(v_s_50_, sizeof(void*)*3);
v_scopeChanged_55_ = lean_ctor_get_uint8(v_s_50_, sizeof(void*)*3 + 1);
v_scopeChangedDecls_56_ = lean_ctor_get(v_s_50_, 2);
v_isSharedCheck_66_ = !lean_is_exclusive(v_s_50_);
if (v_isSharedCheck_66_ == 0)
{
v___x_58_ = v_s_50_;
v_isShared_59_ = v_isSharedCheck_66_;
goto v_resetjp_57_;
}
else
{
lean_inc(v_scopeChangedDecls_56_);
lean_inc(v_activeScopes_53_);
lean_inc(v_state_52_);
lean_dec(v_s_50_);
v___x_58_ = lean_box(0);
v_isShared_59_ = v_isSharedCheck_66_;
goto v_resetjp_57_;
}
v_resetjp_57_:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_64_; 
v___x_60_ = lean_thunk_get_own(v_state_52_);
lean_dec_ref(v_state_52_);
v___x_61_ = lean_apply_1(v_f_51_, v___x_60_);
v___x_62_ = lean_thunk_pure(v___x_61_);
if (v_isShared_59_ == 0)
{
lean_ctor_set(v___x_58_, 0, v___x_62_);
v___x_64_ = v___x_58_;
goto v_reusejp_63_;
}
else
{
lean_object* v_reuseFailAlloc_65_; 
v_reuseFailAlloc_65_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_65_, 0, v___x_62_);
lean_ctor_set(v_reuseFailAlloc_65_, 1, v_activeScopes_53_);
lean_ctor_set(v_reuseFailAlloc_65_, 2, v_scopeChangedDecls_56_);
lean_ctor_set_uint8(v_reuseFailAlloc_65_, sizeof(void*)*3, v_delimitsLocal_54_);
lean_ctor_set_uint8(v_reuseFailAlloc_65_, sizeof(void*)*3 + 1, v_scopeChanged_55_);
v___x_64_ = v_reuseFailAlloc_65_;
goto v_reusejp_63_;
}
v_reusejp_63_:
{
return v___x_64_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_State_modify(lean_object* v_00_u03c3_67_, lean_object* v_s_68_, lean_object* v_f_69_){
_start:
{
lean_object* v___x_70_; 
v___x_70_ = l_Lean_ScopedEnvExtension_State_modify___redArg(v_s_68_, v_f_69_);
return v___x_70_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__0(void){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; 
v___x_71_ = lean_box(0);
v___x_72_ = lean_unsigned_to_nat(16u);
v___x_73_ = lean_mk_array(v___x_72_, v___x_71_);
return v___x_73_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__1(void){
_start:
{
lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; 
v___x_74_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__0);
v___x_75_ = lean_unsigned_to_nat(0u);
v___x_76_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_76_, 0, v___x_75_);
lean_ctor_set(v___x_76_, 1, v___x_74_);
return v___x_76_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__2(void){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_77_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__3(void){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_78_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__2, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__2_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__2);
v___x_79_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
return v___x_79_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4(void){
_start:
{
lean_object* v___x_80_; lean_object* v___x_81_; uint8_t v___x_82_; lean_object* v___x_83_; 
v___x_80_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__3, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__3_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__3);
v___x_81_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__1, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__1_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__1);
v___x_82_ = 1;
v___x_83_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_83_, 0, v___x_81_);
lean_ctor_set(v___x_83_, 1, v___x_80_);
lean_ctor_set_uint8(v___x_83_, sizeof(void*)*2, v___x_82_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg(){
_start:
{
lean_object* v___x_85_; 
v___x_85_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___boxed(lean_object* v___dummy_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg();
return v_res_87_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0(void){
_start:
{
lean_object* v___x_88_; 
v___x_88_ = l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg();
return v___x_88_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default(lean_object* v_00_u03b2_89_){
_start:
{
lean_object* v___x_90_; 
v___x_90_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg(){
_start:
{
lean_object* v___x_92_; 
v___x_92_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0);
return v___x_92_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg___boxed(lean_object* v___dummy_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg();
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries(lean_object* v_a_95_){
_start:
{
lean_object* v___x_96_; 
v___x_96_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0);
return v___x_96_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___closed__0(void){
_start:
{
lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_97_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4);
v___x_98_ = lean_box(0);
v___x_99_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_99_, 0, v___x_98_);
lean_ctor_set(v___x_99_, 1, v___x_97_);
lean_ctor_set(v___x_99_, 2, v___x_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg(){
_start:
{
lean_object* v___x_101_; 
v___x_101_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___closed__0);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___boxed(lean_object* v___dummy_102_){
_start:
{
lean_object* v_res_103_; 
v_res_103_ = l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg();
return v_res_103_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0(void){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg();
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default(lean_object* v_00_u03b1_105_, lean_object* v_00_u03b2_106_, lean_object* v_00_u03c3_107_){
_start:
{
lean_object* v___x_108_; 
v___x_108_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg(){
_start:
{
lean_object* v___x_110_; 
v___x_110_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg___boxed(lean_object* v___dummy_111_){
_start:
{
lean_object* v_res_112_; 
v_res_112_ = l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg();
return v_res_112_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack(lean_object* v_a_113_, lean_object* v_a_114_, lean_object* v_a_115_){
_start:
{
lean_object* v___x_116_; 
v___x_116_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg(lean_object* v_ofOLeanEntry_117_, lean_object* v_addImportedEntry_118_, lean_object* v_as_119_, size_t v_sz_120_, size_t v_i_121_, lean_object* v_b_122_, lean_object* v___y_123_){
_start:
{
lean_object* v_a_126_; uint8_t v___x_130_; 
v___x_130_ = lean_usize_dec_lt(v_i_121_, v_sz_120_);
if (v___x_130_ == 0)
{
lean_object* v___x_131_; 
lean_dec(v_addImportedEntry_118_);
lean_dec_ref(v_ofOLeanEntry_117_);
v___x_131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_131_, 0, v_b_122_);
return v___x_131_;
}
else
{
lean_object* v_a_132_; 
v_a_132_ = lean_array_uget_borrowed(v_as_119_, v_i_121_);
if (lean_obj_tag(v_a_132_) == 0)
{
lean_object* v_a_133_; lean_object* v___x_134_; 
v_a_133_ = lean_ctor_get(v_a_132_, 0);
lean_inc_ref(v_ofOLeanEntry_117_);
lean_inc_ref(v___y_123_);
lean_inc(v_a_133_);
lean_inc(v_b_122_);
v___x_134_ = lean_apply_4(v_ofOLeanEntry_117_, v_b_122_, v_a_133_, v___y_123_, lean_box(0));
if (lean_obj_tag(v___x_134_) == 0)
{
lean_object* v_a_135_; lean_object* v___x_136_; 
v_a_135_ = lean_ctor_get(v___x_134_, 0);
lean_inc(v_a_135_);
lean_dec_ref_known(v___x_134_, 1);
lean_inc(v_addImportedEntry_118_);
v___x_136_ = lean_apply_2(v_addImportedEntry_118_, v_b_122_, v_a_135_);
v_a_126_ = v___x_136_;
goto v___jp_125_;
}
else
{
lean_object* v_a_137_; lean_object* v___x_139_; uint8_t v_isShared_140_; uint8_t v_isSharedCheck_144_; 
lean_dec(v_b_122_);
lean_dec(v_addImportedEntry_118_);
lean_dec_ref(v_ofOLeanEntry_117_);
v_a_137_ = lean_ctor_get(v___x_134_, 0);
v_isSharedCheck_144_ = !lean_is_exclusive(v___x_134_);
if (v_isSharedCheck_144_ == 0)
{
v___x_139_ = v___x_134_;
v_isShared_140_ = v_isSharedCheck_144_;
goto v_resetjp_138_;
}
else
{
lean_inc(v_a_137_);
lean_dec(v___x_134_);
v___x_139_ = lean_box(0);
v_isShared_140_ = v_isSharedCheck_144_;
goto v_resetjp_138_;
}
v_resetjp_138_:
{
lean_object* v___x_142_; 
if (v_isShared_140_ == 0)
{
v___x_142_ = v___x_139_;
goto v_reusejp_141_;
}
else
{
lean_object* v_reuseFailAlloc_143_; 
v_reuseFailAlloc_143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_143_, 0, v_a_137_);
v___x_142_ = v_reuseFailAlloc_143_;
goto v_reusejp_141_;
}
v_reusejp_141_:
{
return v___x_142_;
}
}
}
}
else
{
v_a_126_ = v_b_122_;
goto v___jp_125_;
}
}
v___jp_125_:
{
size_t v___x_127_; size_t v___x_128_; 
v___x_127_ = ((size_t)1ULL);
v___x_128_ = lean_usize_add(v_i_121_, v___x_127_);
v_i_121_ = v___x_128_;
v_b_122_ = v_a_126_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg___boxed(lean_object* v_ofOLeanEntry_145_, lean_object* v_addImportedEntry_146_, lean_object* v_as_147_, lean_object* v_sz_148_, lean_object* v_i_149_, lean_object* v_b_150_, lean_object* v___y_151_, lean_object* v___y_152_){
_start:
{
size_t v_sz_boxed_153_; size_t v_i_boxed_154_; lean_object* v_res_155_; 
v_sz_boxed_153_ = lean_unbox_usize(v_sz_148_);
lean_dec(v_sz_148_);
v_i_boxed_154_ = lean_unbox_usize(v_i_149_);
lean_dec(v_i_149_);
v_res_155_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg(v_ofOLeanEntry_145_, v_addImportedEntry_146_, v_as_147_, v_sz_boxed_153_, v_i_boxed_154_, v_b_150_, v___y_151_);
lean_dec_ref(v___y_151_);
lean_dec_ref(v_as_147_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg(lean_object* v_ofOLeanEntry_156_, lean_object* v_addImportedEntry_157_, lean_object* v_as_158_, size_t v_sz_159_, size_t v_i_160_, lean_object* v_b_161_, lean_object* v___y_162_){
_start:
{
uint8_t v___x_164_; 
v___x_164_ = lean_usize_dec_lt(v_i_160_, v_sz_159_);
if (v___x_164_ == 0)
{
lean_object* v___x_165_; 
lean_dec(v_addImportedEntry_157_);
lean_dec_ref(v_ofOLeanEntry_156_);
v___x_165_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_165_, 0, v_b_161_);
return v___x_165_;
}
else
{
lean_object* v_a_166_; size_t v_sz_167_; size_t v___x_168_; lean_object* v___x_169_; 
v_a_166_ = lean_array_uget_borrowed(v_as_158_, v_i_160_);
v_sz_167_ = lean_array_size(v_a_166_);
v___x_168_ = ((size_t)0ULL);
lean_inc(v_addImportedEntry_157_);
lean_inc_ref(v_ofOLeanEntry_156_);
v___x_169_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg(v_ofOLeanEntry_156_, v_addImportedEntry_157_, v_a_166_, v_sz_167_, v___x_168_, v_b_161_, v___y_162_);
if (lean_obj_tag(v___x_169_) == 0)
{
lean_object* v_a_170_; size_t v___x_171_; size_t v___x_172_; 
v_a_170_ = lean_ctor_get(v___x_169_, 0);
lean_inc(v_a_170_);
lean_dec_ref_known(v___x_169_, 1);
v___x_171_ = ((size_t)1ULL);
v___x_172_ = lean_usize_add(v_i_160_, v___x_171_);
v_i_160_ = v___x_172_;
v_b_161_ = v_a_170_;
goto _start;
}
else
{
lean_dec(v_addImportedEntry_157_);
lean_dec_ref(v_ofOLeanEntry_156_);
return v___x_169_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg___boxed(lean_object* v_ofOLeanEntry_174_, lean_object* v_addImportedEntry_175_, lean_object* v_as_176_, lean_object* v_sz_177_, lean_object* v_i_178_, lean_object* v_b_179_, lean_object* v___y_180_, lean_object* v___y_181_){
_start:
{
size_t v_sz_boxed_182_; size_t v_i_boxed_183_; lean_object* v_res_184_; 
v_sz_boxed_182_ = lean_unbox_usize(v_sz_177_);
lean_dec(v_sz_177_);
v_i_boxed_183_ = lean_unbox_usize(v_i_178_);
lean_dec(v_i_178_);
v_res_184_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg(v_ofOLeanEntry_174_, v_addImportedEntry_175_, v_as_176_, v_sz_boxed_182_, v_i_boxed_183_, v_b_179_, v___y_180_);
lean_dec_ref(v___y_180_);
lean_dec_ref(v_as_176_);
return v_res_184_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals___redArg(lean_object* v_mkInitial_185_, lean_object* v_ofOLeanEntry_186_, lean_object* v_addImportedEntry_187_, lean_object* v_as_188_, lean_object* v_a_189_){
_start:
{
lean_object* v___x_191_; 
v___x_191_ = lean_apply_1(v_mkInitial_185_, lean_box(0));
if (lean_obj_tag(v___x_191_) == 0)
{
lean_object* v_a_192_; size_t v_sz_193_; size_t v___x_194_; lean_object* v___x_195_; 
v_a_192_ = lean_ctor_get(v___x_191_, 0);
lean_inc(v_a_192_);
lean_dec_ref_known(v___x_191_, 1);
v_sz_193_ = lean_array_size(v_as_188_);
v___x_194_ = ((size_t)0ULL);
v___x_195_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg(v_ofOLeanEntry_186_, v_addImportedEntry_187_, v_as_188_, v_sz_193_, v___x_194_, v_a_192_, v_a_189_);
return v___x_195_;
}
else
{
lean_dec(v_addImportedEntry_187_);
lean_dec_ref(v_ofOLeanEntry_186_);
return v___x_191_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals___redArg___boxed(lean_object* v_mkInitial_196_, lean_object* v_ofOLeanEntry_197_, lean_object* v_addImportedEntry_198_, lean_object* v_as_199_, lean_object* v_a_200_, lean_object* v_a_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l_Lean_ScopedEnvExtension_addImportedGlobals___redArg(v_mkInitial_196_, v_ofOLeanEntry_197_, v_addImportedEntry_198_, v_as_199_, v_a_200_);
lean_dec_ref(v_a_200_);
lean_dec_ref(v_as_199_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals(lean_object* v_00_u03c3_203_, lean_object* v_00_u03b1_204_, lean_object* v_00_u03b2_205_, lean_object* v_mkInitial_206_, lean_object* v_ofOLeanEntry_207_, lean_object* v_addImportedEntry_208_, lean_object* v_as_209_, lean_object* v_a_210_){
_start:
{
lean_object* v___x_212_; 
v___x_212_ = l_Lean_ScopedEnvExtension_addImportedGlobals___redArg(v_mkInitial_206_, v_ofOLeanEntry_207_, v_addImportedEntry_208_, v_as_209_, v_a_210_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals___boxed(lean_object* v_00_u03c3_213_, lean_object* v_00_u03b1_214_, lean_object* v_00_u03b2_215_, lean_object* v_mkInitial_216_, lean_object* v_ofOLeanEntry_217_, lean_object* v_addImportedEntry_218_, lean_object* v_as_219_, lean_object* v_a_220_, lean_object* v_a_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Lean_ScopedEnvExtension_addImportedGlobals(v_00_u03c3_213_, v_00_u03b1_214_, v_00_u03b2_215_, v_mkInitial_216_, v_ofOLeanEntry_217_, v_addImportedEntry_218_, v_as_219_, v_a_220_);
lean_dec_ref(v_a_220_);
lean_dec_ref(v_as_219_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0(lean_object* v_00_u03b1_223_, lean_object* v_00_u03c3_224_, lean_object* v_00_u03b2_225_, lean_object* v_ofOLeanEntry_226_, lean_object* v_addImportedEntry_227_, lean_object* v_as_228_, size_t v_sz_229_, size_t v_i_230_, lean_object* v_b_231_, lean_object* v___y_232_){
_start:
{
lean_object* v___x_234_; 
v___x_234_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg(v_ofOLeanEntry_226_, v_addImportedEntry_227_, v_as_228_, v_sz_229_, v_i_230_, v_b_231_, v___y_232_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___boxed(lean_object* v_00_u03b1_235_, lean_object* v_00_u03c3_236_, lean_object* v_00_u03b2_237_, lean_object* v_ofOLeanEntry_238_, lean_object* v_addImportedEntry_239_, lean_object* v_as_240_, lean_object* v_sz_241_, lean_object* v_i_242_, lean_object* v_b_243_, lean_object* v___y_244_, lean_object* v___y_245_){
_start:
{
size_t v_sz_boxed_246_; size_t v_i_boxed_247_; lean_object* v_res_248_; 
v_sz_boxed_246_ = lean_unbox_usize(v_sz_241_);
lean_dec(v_sz_241_);
v_i_boxed_247_ = lean_unbox_usize(v_i_242_);
lean_dec(v_i_242_);
v_res_248_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0(v_00_u03b1_235_, v_00_u03c3_236_, v_00_u03b2_237_, v_ofOLeanEntry_238_, v_addImportedEntry_239_, v_as_240_, v_sz_boxed_246_, v_i_boxed_247_, v_b_243_, v___y_244_);
lean_dec_ref(v___y_244_);
lean_dec_ref(v_as_240_);
return v_res_248_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1(lean_object* v_00_u03b1_249_, lean_object* v_00_u03c3_250_, lean_object* v_00_u03b2_251_, lean_object* v_ofOLeanEntry_252_, lean_object* v_addImportedEntry_253_, lean_object* v_as_254_, size_t v_sz_255_, size_t v_i_256_, lean_object* v_b_257_, lean_object* v___y_258_){
_start:
{
lean_object* v___x_260_; 
v___x_260_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg(v_ofOLeanEntry_252_, v_addImportedEntry_253_, v_as_254_, v_sz_255_, v_i_256_, v_b_257_, v___y_258_);
return v___x_260_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___boxed(lean_object* v_00_u03b1_261_, lean_object* v_00_u03c3_262_, lean_object* v_00_u03b2_263_, lean_object* v_ofOLeanEntry_264_, lean_object* v_addImportedEntry_265_, lean_object* v_as_266_, lean_object* v_sz_267_, lean_object* v_i_268_, lean_object* v_b_269_, lean_object* v___y_270_, lean_object* v___y_271_){
_start:
{
size_t v_sz_boxed_272_; size_t v_i_boxed_273_; lean_object* v_res_274_; 
v_sz_boxed_272_ = lean_unbox_usize(v_sz_267_);
lean_dec(v_sz_267_);
v_i_boxed_273_ = lean_unbox_usize(v_i_268_);
lean_dec(v_i_268_);
v_res_274_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1(v_00_u03b1_261_, v_00_u03c3_262_, v_00_u03b2_263_, v_ofOLeanEntry_264_, v_addImportedEntry_265_, v_as_266_, v_sz_boxed_272_, v_i_boxed_273_, v_b_269_, v___y_270_);
lean_dec_ref(v___y_270_);
lean_dec_ref(v_as_266_);
return v_res_274_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__12(void){
_start:
{
lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_301_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__10));
v___x_302_ = l_Lean_mkAtom(v___x_301_);
return v___x_302_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__13(void){
_start:
{
lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_303_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__12, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__12_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__12);
v___x_304_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5));
v___x_305_ = lean_array_push(v___x_304_, v___x_303_);
return v___x_305_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__18(void){
_start:
{
lean_object* v___x_314_; lean_object* v___x_315_; 
v___x_314_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__17));
v___x_315_ = l_Lean_mkAtom(v___x_314_);
return v___x_315_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__19(void){
_start:
{
lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; 
v___x_316_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__18, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__18_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__18);
v___x_317_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5));
v___x_318_ = lean_array_push(v___x_317_, v___x_316_);
return v___x_318_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__20(void){
_start:
{
lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; 
v___x_319_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__19, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__19_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__19);
v___x_320_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16));
v___x_321_ = lean_box(2);
v___x_322_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_322_, 0, v___x_321_);
lean_ctor_set(v___x_322_, 1, v___x_320_);
lean_ctor_set(v___x_322_, 2, v___x_319_);
return v___x_322_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__21(void){
_start:
{
lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; 
v___x_323_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__20, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__20_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__20);
v___x_324_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__13, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__13_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__13);
v___x_325_ = lean_array_push(v___x_324_, v___x_323_);
return v___x_325_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__22(void){
_start:
{
lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; 
v___x_326_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__21, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__21_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__21);
v___x_327_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11));
v___x_328_ = lean_box(2);
v___x_329_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_329_, 0, v___x_328_);
lean_ctor_set(v___x_329_, 1, v___x_327_);
lean_ctor_set(v___x_329_, 2, v___x_326_);
return v___x_329_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__23(void){
_start:
{
lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
v___x_330_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__22, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__22_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__22);
v___x_331_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5));
v___x_332_ = lean_array_push(v___x_331_, v___x_330_);
return v___x_332_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__24(void){
_start:
{
lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
v___x_333_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__23, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__23_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__23);
v___x_334_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__9));
v___x_335_ = lean_box(2);
v___x_336_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_336_, 0, v___x_335_);
lean_ctor_set(v___x_336_, 1, v___x_334_);
lean_ctor_set(v___x_336_, 2, v___x_333_);
return v___x_336_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__25(void){
_start:
{
lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; 
v___x_337_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__24, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__24_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__24);
v___x_338_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5));
v___x_339_ = lean_array_push(v___x_338_, v___x_337_);
return v___x_339_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__26(void){
_start:
{
lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_340_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__25, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__25_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__25);
v___x_341_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7));
v___x_342_ = lean_box(2);
v___x_343_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_343_, 0, v___x_342_);
lean_ctor_set(v___x_343_, 1, v___x_341_);
lean_ctor_set(v___x_343_, 2, v___x_340_);
return v___x_343_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__27(void){
_start:
{
lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; 
v___x_344_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__26, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__26_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__26);
v___x_345_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5));
v___x_346_ = lean_array_push(v___x_345_, v___x_344_);
return v___x_346_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28(void){
_start:
{
lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; 
v___x_347_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__27, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__27_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__27);
v___x_348_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4));
v___x_349_ = lean_box(2);
v___x_350_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_350_, 0, v___x_349_);
lean_ctor_set(v___x_350_, 1, v___x_348_);
lean_ctor_set(v___x_350_, 2, v___x_347_);
return v___x_350_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam(void){
_start:
{
lean_object* v___x_351_; 
v___x_351_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28);
return v___x_351_;
}
}
LEAN_EXPORT uint8_t l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(lean_object* v_descr_352_){
_start:
{
uint8_t v_trackGen_353_; 
v_trackGen_353_ = lean_ctor_get_uint8(v_descr_352_, sizeof(void*)*10);
if (v_trackGen_353_ == 0)
{
uint8_t v_logWrites_354_; 
v_logWrites_354_ = lean_ctor_get_uint8(v_descr_352_, sizeof(void*)*10 + 1);
return v_logWrites_354_;
}
else
{
return v_trackGen_353_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg___boxed(lean_object* v_descr_355_){
_start:
{
uint8_t v_res_356_; lean_object* v_r_357_; 
v_res_356_ = l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(v_descr_355_);
lean_dec_ref(v_descr_355_);
v_r_357_ = lean_box(v_res_356_);
return v_r_357_;
}
}
LEAN_EXPORT uint8_t l_Lean_ScopedEnvExtension_Descr_tracksScopes(lean_object* v_00_u03b1_358_, lean_object* v_00_u03b2_359_, lean_object* v_00_u03c3_360_, lean_object* v_descr_361_){
_start:
{
uint8_t v___x_362_; 
v___x_362_ = l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(v_descr_361_);
return v___x_362_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_tracksScopes___boxed(lean_object* v_00_u03b1_363_, lean_object* v_00_u03b2_364_, lean_object* v_00_u03c3_365_, lean_object* v_descr_366_){
_start:
{
uint8_t v_res_367_; lean_object* v_r_368_; 
v_res_367_ = l_Lean_ScopedEnvExtension_Descr_tracksScopes(v_00_u03b1_363_, v_00_u03b2_364_, v_00_u03c3_365_, v_descr_366_);
lean_dec_ref(v_descr_366_);
v_r_368_ = lean_box(v_res_367_);
return v_r_368_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_noteScopeChange___redArg(lean_object* v_descr_369_, lean_object* v_s_370_, lean_object* v_b_371_){
_start:
{
uint8_t v___x_372_; 
v___x_372_ = l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(v_descr_369_);
if (v___x_372_ == 0)
{
lean_dec(v_b_371_);
lean_dec_ref(v_descr_369_);
return v_s_370_;
}
else
{
lean_object* v_entryDecl_x3f_373_; 
v_entryDecl_x3f_373_ = lean_ctor_get(v_descr_369_, 8);
lean_inc(v_entryDecl_x3f_373_);
lean_dec_ref(v_descr_369_);
if (lean_obj_tag(v_entryDecl_x3f_373_) == 0)
{
lean_object* v_state_374_; lean_object* v_activeScopes_375_; uint8_t v_delimitsLocal_376_; lean_object* v_scopeChangedDecls_377_; lean_object* v___x_379_; uint8_t v_isShared_380_; uint8_t v_isSharedCheck_384_; 
lean_dec(v_b_371_);
v_state_374_ = lean_ctor_get(v_s_370_, 0);
v_activeScopes_375_ = lean_ctor_get(v_s_370_, 1);
v_delimitsLocal_376_ = lean_ctor_get_uint8(v_s_370_, sizeof(void*)*3);
v_scopeChangedDecls_377_ = lean_ctor_get(v_s_370_, 2);
v_isSharedCheck_384_ = !lean_is_exclusive(v_s_370_);
if (v_isSharedCheck_384_ == 0)
{
v___x_379_ = v_s_370_;
v_isShared_380_ = v_isSharedCheck_384_;
goto v_resetjp_378_;
}
else
{
lean_inc(v_scopeChangedDecls_377_);
lean_inc(v_activeScopes_375_);
lean_inc(v_state_374_);
lean_dec(v_s_370_);
v___x_379_ = lean_box(0);
v_isShared_380_ = v_isSharedCheck_384_;
goto v_resetjp_378_;
}
v_resetjp_378_:
{
lean_object* v___x_382_; 
if (v_isShared_380_ == 0)
{
v___x_382_ = v___x_379_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v_state_374_);
lean_ctor_set(v_reuseFailAlloc_383_, 1, v_activeScopes_375_);
lean_ctor_set(v_reuseFailAlloc_383_, 2, v_scopeChangedDecls_377_);
lean_ctor_set_uint8(v_reuseFailAlloc_383_, sizeof(void*)*3, v_delimitsLocal_376_);
v___x_382_ = v_reuseFailAlloc_383_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
lean_ctor_set_uint8(v___x_382_, sizeof(void*)*3 + 1, v___x_372_);
return v___x_382_;
}
}
}
else
{
lean_object* v_state_385_; lean_object* v_activeScopes_386_; uint8_t v_delimitsLocal_387_; lean_object* v_scopeChangedDecls_388_; lean_object* v___x_390_; uint8_t v_isShared_391_; uint8_t v_isSharedCheck_398_; 
v_state_385_ = lean_ctor_get(v_s_370_, 0);
v_activeScopes_386_ = lean_ctor_get(v_s_370_, 1);
v_delimitsLocal_387_ = lean_ctor_get_uint8(v_s_370_, sizeof(void*)*3);
v_scopeChangedDecls_388_ = lean_ctor_get(v_s_370_, 2);
v_isSharedCheck_398_ = !lean_is_exclusive(v_s_370_);
if (v_isSharedCheck_398_ == 0)
{
v___x_390_ = v_s_370_;
v_isShared_391_ = v_isSharedCheck_398_;
goto v_resetjp_389_;
}
else
{
lean_inc(v_scopeChangedDecls_388_);
lean_inc(v_activeScopes_386_);
lean_inc(v_state_385_);
lean_dec(v_s_370_);
v___x_390_ = lean_box(0);
v_isShared_391_ = v_isSharedCheck_398_;
goto v_resetjp_389_;
}
v_resetjp_389_:
{
lean_object* v_val_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_396_; 
v_val_392_ = lean_ctor_get(v_entryDecl_x3f_373_, 0);
lean_inc(v_val_392_);
lean_dec_ref_known(v_entryDecl_x3f_373_, 1);
v___x_393_ = lean_apply_1(v_val_392_, v_b_371_);
v___x_394_ = lean_array_push(v_scopeChangedDecls_388_, v___x_393_);
if (v_isShared_391_ == 0)
{
lean_ctor_set(v___x_390_, 2, v___x_394_);
v___x_396_ = v___x_390_;
goto v_reusejp_395_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v_state_385_);
lean_ctor_set(v_reuseFailAlloc_397_, 1, v_activeScopes_386_);
lean_ctor_set(v_reuseFailAlloc_397_, 2, v___x_394_);
lean_ctor_set_uint8(v_reuseFailAlloc_397_, sizeof(void*)*3, v_delimitsLocal_387_);
v___x_396_ = v_reuseFailAlloc_397_;
goto v_reusejp_395_;
}
v_reusejp_395_:
{
lean_ctor_set_uint8(v___x_396_, sizeof(void*)*3 + 1, v___x_372_);
return v___x_396_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_noteScopeChange(lean_object* v_00_u03b1_399_, lean_object* v_00_u03b2_400_, lean_object* v_00_u03c3_401_, lean_object* v_descr_402_, lean_object* v_s_403_, lean_object* v_b_404_){
_start:
{
lean_object* v___x_405_; 
v___x_405_ = l_Lean_ScopedEnvExtension_Descr_noteScopeChange___redArg(v_descr_402_, v_s_403_, v_b_404_);
return v___x_405_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0(lean_object* v_x_409_, lean_object* v___y_410_, lean_object* v___y_411_){
_start:
{
lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_413_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__1));
v___x_414_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_414_, 0, v___x_413_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___boxed(lean_object* v_x_415_, lean_object* v___y_416_, lean_object* v___y_417_, lean_object* v___y_418_){
_start:
{
lean_object* v_res_419_; 
v_res_419_ = l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0(v_x_415_, v___y_416_, v___y_417_);
lean_dec_ref(v___y_417_);
lean_dec(v___y_416_);
lean_dec(v_x_415_);
return v_res_419_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1(lean_object* v_inst_420_, lean_object* v_x_421_){
_start:
{
lean_inc(v_inst_420_);
return v_inst_420_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1___boxed(lean_object* v_inst_422_, lean_object* v_x_423_){
_start:
{
lean_object* v_res_424_; 
v_res_424_ = l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1(v_inst_422_, v_x_423_);
lean_dec(v_x_423_);
lean_dec(v_inst_422_);
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__2(lean_object* v_s_425_, lean_object* v_x_426_){
_start:
{
lean_inc(v_s_425_);
return v_s_425_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__2___boxed(lean_object* v_s_427_, lean_object* v_x_428_){
_start:
{
lean_object* v_res_429_; 
v_res_429_ = l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__2(v_s_427_, v_x_428_);
lean_dec(v_x_428_);
lean_dec(v_s_427_);
return v_res_429_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__3(lean_object* v_x_430_, lean_object* v_a_431_){
_start:
{
lean_object* v___x_432_; lean_object* v___x_433_; 
v___x_432_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_432_, 0, v_a_431_);
lean_inc_ref_n(v___x_432_, 2);
v___x_433_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_433_, 0, v___x_432_);
lean_ctor_set(v___x_433_, 1, v___x_432_);
lean_ctor_set(v___x_433_, 2, v___x_432_);
return v___x_433_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__3___boxed(lean_object* v_x_434_, lean_object* v_a_435_){
_start:
{
lean_object* v_res_436_; 
v_res_436_ = l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__3(v_x_434_, v_a_435_);
lean_dec_ref(v_x_434_);
return v_res_436_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3(void){
_start:
{
lean_object* v___x_440_; lean_object* v___x_441_; 
v___x_440_ = l_instInhabitedError;
v___x_441_ = lean_alloc_closure((void*)(l_instInhabitedEIO___aux__1___boxed), 4, 3);
lean_closure_set(v___x_441_, 0, lean_box(0));
lean_closure_set(v___x_441_, 1, lean_box(0));
lean_closure_set(v___x_441_, 2, v___x_440_);
return v___x_441_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5(void){
_start:
{
lean_object* v___f_443_; lean_object* v___f_444_; lean_object* v___x_445_; lean_object* v___x_446_; 
v___f_443_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__1));
v___f_444_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__0));
v___x_445_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3, &l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3_once, _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3);
v___x_446_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_addImportedGlobals___boxed), 9, 6);
lean_closure_set(v___x_446_, 0, lean_box(0));
lean_closure_set(v___x_446_, 1, lean_box(0));
lean_closure_set(v___x_446_, 2, lean_box(0));
lean_closure_set(v___x_446_, 3, v___x_445_);
lean_closure_set(v___x_446_, 4, v___f_444_);
lean_closure_set(v___x_446_, 5, v___f_443_);
return v___x_446_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg(lean_object* v_inst_447_){
_start:
{
lean_object* v___f_448_; lean_object* v___f_449_; lean_object* v___f_450_; lean_object* v___f_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; uint8_t v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; 
v___f_448_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__0));
v___f_449_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_449_, 0, v_inst_447_);
v___f_450_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__1));
v___f_451_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__2));
v___x_452_ = lean_box(0);
v___x_453_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3, &l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3_once, _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3);
v___x_454_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__4));
v___x_455_ = 0;
v___x_456_ = lean_box(0);
v___x_457_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5, &l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5_once, _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5);
v___x_458_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v___x_458_, 0, v___x_452_);
lean_ctor_set(v___x_458_, 1, v___x_453_);
lean_ctor_set(v___x_458_, 2, v___f_448_);
lean_ctor_set(v___x_458_, 3, v___f_449_);
lean_ctor_set(v___x_458_, 4, v___f_450_);
lean_ctor_set(v___x_458_, 5, v___f_450_);
lean_ctor_set(v___x_458_, 6, v___x_454_);
lean_ctor_set(v___x_458_, 7, v___f_451_);
lean_ctor_set(v___x_458_, 8, v___x_456_);
lean_ctor_set(v___x_458_, 9, v___x_457_);
lean_ctor_set_uint8(v___x_458_, sizeof(void*)*10, v___x_455_);
lean_ctor_set_uint8(v___x_458_, sizeof(void*)*10 + 1, v___x_455_);
return v___x_458_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr(lean_object* v_00_u03b1_459_, lean_object* v_00_u03b2_460_, lean_object* v_00_u03c3_461_, lean_object* v_inst_462_){
_start:
{
lean_object* v___x_463_; 
v___x_463_ = l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg(v_inst_462_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial___redArg(lean_object* v_descr_466_){
_start:
{
lean_object* v_mkInitial_468_; lean_object* v___x_469_; 
v_mkInitial_468_ = lean_ctor_get(v_descr_466_, 1);
lean_inc_ref(v_mkInitial_468_);
lean_dec_ref(v_descr_466_);
v___x_469_ = lean_apply_1(v_mkInitial_468_, lean_box(0));
if (lean_obj_tag(v___x_469_) == 0)
{
lean_object* v_a_470_; lean_object* v___x_472_; uint8_t v_isShared_473_; uint8_t v_isSharedCheck_487_; 
v_a_470_ = lean_ctor_get(v___x_469_, 0);
v_isSharedCheck_487_ = !lean_is_exclusive(v___x_469_);
if (v_isSharedCheck_487_ == 0)
{
v___x_472_ = v___x_469_;
v_isShared_473_ = v_isSharedCheck_487_;
goto v_resetjp_471_;
}
else
{
lean_inc(v_a_470_);
lean_dec(v___x_469_);
v___x_472_ = lean_box(0);
v_isShared_473_ = v_isSharedCheck_487_;
goto v_resetjp_471_;
}
v_resetjp_471_:
{
lean_object* v___x_474_; lean_object* v___x_475_; uint8_t v___x_476_; uint8_t v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_485_; 
v___x_474_ = lean_thunk_pure(v_a_470_);
v___x_475_ = l_Lean_NameSet_empty;
v___x_476_ = 1;
v___x_477_ = 0;
v___x_478_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
v___x_479_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_479_, 0, v___x_474_);
lean_ctor_set(v___x_479_, 1, v___x_475_);
lean_ctor_set(v___x_479_, 2, v___x_478_);
lean_ctor_set_uint8(v___x_479_, sizeof(void*)*3, v___x_476_);
lean_ctor_set_uint8(v___x_479_, sizeof(void*)*3 + 1, v___x_477_);
v___x_480_ = lean_box(0);
v___x_481_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_481_, 0, v___x_479_);
lean_ctor_set(v___x_481_, 1, v___x_480_);
v___x_482_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4);
v___x_483_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_483_, 0, v___x_481_);
lean_ctor_set(v___x_483_, 1, v___x_482_);
lean_ctor_set(v___x_483_, 2, v___x_480_);
if (v_isShared_473_ == 0)
{
lean_ctor_set(v___x_472_, 0, v___x_483_);
v___x_485_ = v___x_472_;
goto v_reusejp_484_;
}
else
{
lean_object* v_reuseFailAlloc_486_; 
v_reuseFailAlloc_486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_486_, 0, v___x_483_);
v___x_485_ = v_reuseFailAlloc_486_;
goto v_reusejp_484_;
}
v_reusejp_484_:
{
return v___x_485_;
}
}
}
else
{
lean_object* v_a_488_; lean_object* v___x_490_; uint8_t v_isShared_491_; uint8_t v_isSharedCheck_495_; 
v_a_488_ = lean_ctor_get(v___x_469_, 0);
v_isSharedCheck_495_ = !lean_is_exclusive(v___x_469_);
if (v_isSharedCheck_495_ == 0)
{
v___x_490_ = v___x_469_;
v_isShared_491_ = v_isSharedCheck_495_;
goto v_resetjp_489_;
}
else
{
lean_inc(v_a_488_);
lean_dec(v___x_469_);
v___x_490_ = lean_box(0);
v_isShared_491_ = v_isSharedCheck_495_;
goto v_resetjp_489_;
}
v_resetjp_489_:
{
lean_object* v___x_493_; 
if (v_isShared_491_ == 0)
{
v___x_493_ = v___x_490_;
goto v_reusejp_492_;
}
else
{
lean_object* v_reuseFailAlloc_494_; 
v_reuseFailAlloc_494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_494_, 0, v_a_488_);
v___x_493_ = v_reuseFailAlloc_494_;
goto v_reusejp_492_;
}
v_reusejp_492_:
{
return v___x_493_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial___redArg___boxed(lean_object* v_descr_496_, lean_object* v_a_497_){
_start:
{
lean_object* v_res_498_; 
v_res_498_ = l_Lean_ScopedEnvExtension_mkInitial___redArg(v_descr_496_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial(lean_object* v_00_u03b1_499_, lean_object* v_00_u03b2_500_, lean_object* v_00_u03c3_501_, lean_object* v_descr_502_){
_start:
{
lean_object* v___x_504_; 
v___x_504_ = l_Lean_ScopedEnvExtension_mkInitial___redArg(v_descr_502_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial___boxed(lean_object* v_00_u03b1_505_, lean_object* v_00_u03b2_506_, lean_object* v_00_u03c3_507_, lean_object* v_descr_508_, lean_object* v_a_509_){
_start:
{
lean_object* v_res_510_; 
v_res_510_ = l_Lean_ScopedEnvExtension_mkInitial(v_00_u03b1_505_, v_00_u03b2_506_, v_00_u03c3_507_, v_descr_508_);
return v_res_510_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg(lean_object* v_x_511_, lean_object* v_x_512_){
_start:
{
uint8_t v_stage_u2081_513_; 
v_stage_u2081_513_ = lean_ctor_get_uint8(v_x_511_, sizeof(void*)*2);
if (v_stage_u2081_513_ == 0)
{
lean_object* v_map_u2081_514_; lean_object* v_map_u2082_515_; lean_object* v___x_516_; 
v_map_u2081_514_ = lean_ctor_get(v_x_511_, 0);
v_map_u2082_515_ = lean_ctor_get(v_x_511_, 1);
v___x_516_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v_map_u2082_515_, v_x_512_);
if (lean_obj_tag(v___x_516_) == 0)
{
lean_object* v___x_517_; 
v___x_517_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v_map_u2081_514_, v_x_512_);
return v___x_517_;
}
else
{
return v___x_516_;
}
}
else
{
lean_object* v_map_u2081_518_; lean_object* v___x_519_; 
v_map_u2081_518_ = lean_ctor_get(v_x_511_, 0);
v___x_519_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v_map_u2081_518_, v_x_512_);
return v___x_519_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg___boxed(lean_object* v_x_520_, lean_object* v_x_521_){
_start:
{
lean_object* v_res_522_; 
v_res_522_ = l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg(v_x_520_, v_x_521_);
lean_dec(v_x_521_);
lean_dec_ref(v_x_520_);
return v_res_522_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1___redArg(lean_object* v_x_523_, lean_object* v_x_524_, lean_object* v_x_525_){
_start:
{
uint8_t v_stage_u2081_526_; 
v_stage_u2081_526_ = lean_ctor_get_uint8(v_x_523_, sizeof(void*)*2);
if (v_stage_u2081_526_ == 0)
{
lean_object* v_map_u2081_527_; lean_object* v_map_u2082_528_; lean_object* v___x_530_; uint8_t v_isShared_531_; uint8_t v_isSharedCheck_536_; 
v_map_u2081_527_ = lean_ctor_get(v_x_523_, 0);
v_map_u2082_528_ = lean_ctor_get(v_x_523_, 1);
v_isSharedCheck_536_ = !lean_is_exclusive(v_x_523_);
if (v_isSharedCheck_536_ == 0)
{
v___x_530_ = v_x_523_;
v_isShared_531_ = v_isSharedCheck_536_;
goto v_resetjp_529_;
}
else
{
lean_inc(v_map_u2082_528_);
lean_inc(v_map_u2081_527_);
lean_dec(v_x_523_);
v___x_530_ = lean_box(0);
v_isShared_531_ = v_isSharedCheck_536_;
goto v_resetjp_529_;
}
v_resetjp_529_:
{
lean_object* v___x_532_; lean_object* v___x_534_; 
v___x_532_ = l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(v_map_u2082_528_, v_x_524_, v_x_525_);
if (v_isShared_531_ == 0)
{
lean_ctor_set(v___x_530_, 1, v___x_532_);
v___x_534_ = v___x_530_;
goto v_reusejp_533_;
}
else
{
lean_object* v_reuseFailAlloc_535_; 
v_reuseFailAlloc_535_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_535_, 0, v_map_u2081_527_);
lean_ctor_set(v_reuseFailAlloc_535_, 1, v___x_532_);
lean_ctor_set_uint8(v_reuseFailAlloc_535_, sizeof(void*)*2, v_stage_u2081_526_);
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
lean_object* v_map_u2081_537_; lean_object* v_map_u2082_538_; lean_object* v___x_540_; uint8_t v_isShared_541_; uint8_t v_isSharedCheck_546_; 
v_map_u2081_537_ = lean_ctor_get(v_x_523_, 0);
v_map_u2082_538_ = lean_ctor_get(v_x_523_, 1);
v_isSharedCheck_546_ = !lean_is_exclusive(v_x_523_);
if (v_isSharedCheck_546_ == 0)
{
v___x_540_ = v_x_523_;
v_isShared_541_ = v_isSharedCheck_546_;
goto v_resetjp_539_;
}
else
{
lean_inc(v_map_u2082_538_);
lean_inc(v_map_u2081_537_);
lean_dec(v_x_523_);
v___x_540_ = lean_box(0);
v_isShared_541_ = v_isSharedCheck_546_;
goto v_resetjp_539_;
}
v_resetjp_539_:
{
lean_object* v___x_542_; lean_object* v___x_544_; 
v___x_542_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(v_map_u2081_537_, v_x_524_, v_x_525_);
if (v_isShared_541_ == 0)
{
lean_ctor_set(v___x_540_, 0, v___x_542_);
v___x_544_ = v___x_540_;
goto v_reusejp_543_;
}
else
{
lean_object* v_reuseFailAlloc_545_; 
v_reuseFailAlloc_545_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_545_, 0, v___x_542_);
lean_ctor_set(v_reuseFailAlloc_545_, 1, v_map_u2082_538_);
lean_ctor_set_uint8(v_reuseFailAlloc_545_, sizeof(void*)*2, v_stage_u2081_526_);
v___x_544_ = v_reuseFailAlloc_545_;
goto v_reusejp_543_;
}
v_reusejp_543_:
{
return v___x_544_;
}
}
}
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__0(void){
_start:
{
lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; 
v___x_547_ = lean_unsigned_to_nat(32u);
v___x_548_ = lean_mk_empty_array_with_capacity(v___x_547_);
v___x_549_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_549_, 0, v___x_548_);
return v___x_549_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__1(void){
_start:
{
size_t v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; 
v___x_550_ = ((size_t)5ULL);
v___x_551_ = lean_unsigned_to_nat(0u);
v___x_552_ = lean_unsigned_to_nat(32u);
v___x_553_ = lean_mk_empty_array_with_capacity(v___x_552_);
v___x_554_ = lean_obj_once(&l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__0, &l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__0);
v___x_555_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_555_, 0, v___x_554_);
lean_ctor_set(v___x_555_, 1, v___x_553_);
lean_ctor_set(v___x_555_, 2, v___x_551_);
lean_ctor_set(v___x_555_, 3, v___x_551_);
lean_ctor_set_usize(v___x_555_, 4, v___x_550_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg(lean_object* v_scopedEntries_556_, lean_object* v_ns_557_, lean_object* v_b_558_){
_start:
{
lean_object* v___x_559_; 
v___x_559_ = l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg(v_scopedEntries_556_, v_ns_557_);
if (lean_obj_tag(v___x_559_) == 0)
{
lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; 
v___x_560_ = lean_obj_once(&l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__1, &l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__1_once, _init_l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__1);
v___x_561_ = l_Lean_PersistentArray_push___redArg(v___x_560_, v_b_558_);
v___x_562_ = l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1___redArg(v_scopedEntries_556_, v_ns_557_, v___x_561_);
return v___x_562_;
}
else
{
lean_object* v_val_563_; lean_object* v___x_564_; lean_object* v___x_565_; 
v_val_563_ = lean_ctor_get(v___x_559_, 0);
lean_inc(v_val_563_);
lean_dec_ref_known(v___x_559_, 1);
v___x_564_ = l_Lean_PersistentArray_push___redArg(v_val_563_, v_b_558_);
v___x_565_ = l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1___redArg(v_scopedEntries_556_, v_ns_557_, v___x_564_);
return v___x_565_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_ScopedEntries_insert(lean_object* v_00_u03b2_566_, lean_object* v_scopedEntries_567_, lean_object* v_ns_568_, lean_object* v_b_569_){
_start:
{
lean_object* v___x_570_; 
v___x_570_ = l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg(v_scopedEntries_567_, v_ns_568_, v_b_569_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0(lean_object* v_00_u03b2_571_, lean_object* v_x_572_, lean_object* v_x_573_){
_start:
{
lean_object* v___x_574_; 
v___x_574_ = l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg(v_x_572_, v_x_573_);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___boxed(lean_object* v_00_u03b2_575_, lean_object* v_x_576_, lean_object* v_x_577_){
_start:
{
lean_object* v_res_578_; 
v_res_578_ = l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0(v_00_u03b2_575_, v_x_576_, v_x_577_);
lean_dec(v_x_577_);
lean_dec_ref(v_x_576_);
return v_res_578_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1(lean_object* v_00_u03b2_579_, lean_object* v_x_580_, lean_object* v_x_581_, lean_object* v_x_582_){
_start:
{
lean_object* v___x_583_; 
v___x_583_ = l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1___redArg(v_x_580_, v_x_581_, v_x_582_);
return v___x_583_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___redArg(lean_object* v_descr_584_, lean_object* v_a_585_, lean_object* v_as_586_, size_t v_sz_587_, size_t v_i_588_, lean_object* v_b_589_, lean_object* v___y_590_){
_start:
{
lean_object* v_a_593_; uint8_t v___x_597_; 
v___x_597_ = lean_usize_dec_lt(v_i_588_, v_sz_587_);
if (v___x_597_ == 0)
{
lean_object* v___x_598_; 
lean_dec(v_a_585_);
lean_dec_ref(v_descr_584_);
v___x_598_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_598_, 0, v_b_589_);
return v___x_598_;
}
else
{
lean_object* v_a_599_; 
v_a_599_ = lean_array_uget_borrowed(v_as_586_, v_i_588_);
if (lean_obj_tag(v_a_599_) == 1)
{
lean_object* v_a_600_; lean_object* v_a_601_; lean_object* v_ofOLeanEntry_602_; lean_object* v___x_603_; 
v_a_600_ = lean_ctor_get(v_a_599_, 0);
v_a_601_ = lean_ctor_get(v_a_599_, 1);
v_ofOLeanEntry_602_ = lean_ctor_get(v_descr_584_, 2);
lean_inc_ref(v_ofOLeanEntry_602_);
lean_inc_ref(v___y_590_);
lean_inc(v_a_601_);
lean_inc(v_a_585_);
v___x_603_ = lean_apply_4(v_ofOLeanEntry_602_, v_a_585_, v_a_601_, v___y_590_, lean_box(0));
if (lean_obj_tag(v___x_603_) == 0)
{
lean_object* v_a_604_; lean_object* v___x_605_; 
v_a_604_ = lean_ctor_get(v___x_603_, 0);
lean_inc(v_a_604_);
lean_dec_ref_known(v___x_603_, 1);
lean_inc(v_a_600_);
v___x_605_ = l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg(v_b_589_, v_a_600_, v_a_604_);
v_a_593_ = v___x_605_;
goto v___jp_592_;
}
else
{
lean_object* v_a_606_; lean_object* v___x_608_; uint8_t v_isShared_609_; uint8_t v_isSharedCheck_613_; 
lean_dec_ref(v_b_589_);
lean_dec(v_a_585_);
lean_dec_ref(v_descr_584_);
v_a_606_ = lean_ctor_get(v___x_603_, 0);
v_isSharedCheck_613_ = !lean_is_exclusive(v___x_603_);
if (v_isSharedCheck_613_ == 0)
{
v___x_608_ = v___x_603_;
v_isShared_609_ = v_isSharedCheck_613_;
goto v_resetjp_607_;
}
else
{
lean_inc(v_a_606_);
lean_dec(v___x_603_);
v___x_608_ = lean_box(0);
v_isShared_609_ = v_isSharedCheck_613_;
goto v_resetjp_607_;
}
v_resetjp_607_:
{
lean_object* v___x_611_; 
if (v_isShared_609_ == 0)
{
v___x_611_ = v___x_608_;
goto v_reusejp_610_;
}
else
{
lean_object* v_reuseFailAlloc_612_; 
v_reuseFailAlloc_612_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_612_, 0, v_a_606_);
v___x_611_ = v_reuseFailAlloc_612_;
goto v_reusejp_610_;
}
v_reusejp_610_:
{
return v___x_611_;
}
}
}
}
else
{
v_a_593_ = v_b_589_;
goto v___jp_592_;
}
}
v___jp_592_:
{
size_t v___x_594_; size_t v___x_595_; 
v___x_594_ = ((size_t)1ULL);
v___x_595_ = lean_usize_add(v_i_588_, v___x_594_);
v_i_588_ = v___x_595_;
v_b_589_ = v_a_593_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___redArg___boxed(lean_object* v_descr_614_, lean_object* v_a_615_, lean_object* v_as_616_, lean_object* v_sz_617_, lean_object* v_i_618_, lean_object* v_b_619_, lean_object* v___y_620_, lean_object* v___y_621_){
_start:
{
size_t v_sz_boxed_622_; size_t v_i_boxed_623_; lean_object* v_res_624_; 
v_sz_boxed_622_ = lean_unbox_usize(v_sz_617_);
lean_dec(v_sz_617_);
v_i_boxed_623_ = lean_unbox_usize(v_i_618_);
lean_dec(v_i_618_);
v_res_624_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___redArg(v_descr_614_, v_a_615_, v_as_616_, v_sz_boxed_622_, v_i_boxed_623_, v_b_619_, v___y_620_);
lean_dec_ref(v___y_620_);
lean_dec_ref(v_as_616_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg(lean_object* v_descr_625_, lean_object* v_a_626_, lean_object* v_as_627_, size_t v_sz_628_, size_t v_i_629_, lean_object* v_b_630_, lean_object* v___y_631_){
_start:
{
uint8_t v___x_633_; 
v___x_633_ = lean_usize_dec_lt(v_i_629_, v_sz_628_);
if (v___x_633_ == 0)
{
lean_object* v___x_634_; 
lean_dec(v_a_626_);
lean_dec_ref(v_descr_625_);
v___x_634_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_634_, 0, v_b_630_);
return v___x_634_;
}
else
{
lean_object* v_a_635_; size_t v_sz_636_; size_t v___x_637_; lean_object* v___x_638_; 
v_a_635_ = lean_array_uget_borrowed(v_as_627_, v_i_629_);
v_sz_636_ = lean_array_size(v_a_635_);
v___x_637_ = ((size_t)0ULL);
lean_inc(v_a_626_);
lean_inc_ref(v_descr_625_);
v___x_638_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___redArg(v_descr_625_, v_a_626_, v_a_635_, v_sz_636_, v___x_637_, v_b_630_, v___y_631_);
if (lean_obj_tag(v___x_638_) == 0)
{
lean_object* v_a_639_; size_t v___x_640_; size_t v___x_641_; 
v_a_639_ = lean_ctor_get(v___x_638_, 0);
lean_inc(v_a_639_);
lean_dec_ref_known(v___x_638_, 1);
v___x_640_ = ((size_t)1ULL);
v___x_641_ = lean_usize_add(v_i_629_, v___x_640_);
v_i_629_ = v___x_641_;
v_b_630_ = v_a_639_;
goto _start;
}
else
{
lean_dec(v_a_626_);
lean_dec_ref(v_descr_625_);
return v___x_638_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg___boxed(lean_object* v_descr_643_, lean_object* v_a_644_, lean_object* v_as_645_, lean_object* v_sz_646_, lean_object* v_i_647_, lean_object* v_b_648_, lean_object* v___y_649_, lean_object* v___y_650_){
_start:
{
size_t v_sz_boxed_651_; size_t v_i_boxed_652_; lean_object* v_res_653_; 
v_sz_boxed_651_ = lean_unbox_usize(v_sz_646_);
lean_dec(v_sz_646_);
v_i_boxed_652_ = lean_unbox_usize(v_i_647_);
lean_dec(v_i_647_);
v_res_653_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg(v_descr_643_, v_a_644_, v_as_645_, v_sz_boxed_651_, v_i_boxed_652_, v_b_648_, v___y_649_);
lean_dec_ref(v___y_649_);
lean_dec_ref(v_as_645_);
return v_res_653_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn___redArg(lean_object* v_descr_654_, lean_object* v_as_655_, lean_object* v_a_656_){
_start:
{
lean_object* v_finalizeImport_658_; lean_object* v_importGlobals_659_; lean_object* v___x_660_; 
v_finalizeImport_658_ = lean_ctor_get(v_descr_654_, 6);
lean_inc(v_finalizeImport_658_);
v_importGlobals_659_ = lean_ctor_get(v_descr_654_, 9);
lean_inc_ref(v_importGlobals_659_);
lean_inc_ref(v_a_656_);
lean_inc_ref(v_as_655_);
v___x_660_ = lean_apply_3(v_importGlobals_659_, v_as_655_, v_a_656_, lean_box(0));
if (lean_obj_tag(v___x_660_) == 0)
{
lean_object* v_a_661_; uint8_t v___x_662_; lean_object* v___x_663_; size_t v_sz_664_; size_t v___x_665_; lean_object* v___x_666_; 
v_a_661_ = lean_ctor_get(v___x_660_, 0);
lean_inc_n(v_a_661_, 2);
lean_dec_ref_known(v___x_660_, 1);
v___x_662_ = 1;
v___x_663_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4);
v_sz_664_ = lean_array_size(v_as_655_);
v___x_665_ = ((size_t)0ULL);
v___x_666_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg(v_descr_654_, v_a_661_, v_as_655_, v_sz_664_, v___x_665_, v___x_663_, v_a_656_);
lean_dec_ref(v_as_655_);
if (lean_obj_tag(v___x_666_) == 0)
{
lean_object* v_a_667_; lean_object* v___x_669_; uint8_t v_isShared_670_; uint8_t v_isSharedCheck_683_; 
v_a_667_ = lean_ctor_get(v___x_666_, 0);
v_isSharedCheck_683_ = !lean_is_exclusive(v___x_666_);
if (v_isSharedCheck_683_ == 0)
{
v___x_669_ = v___x_666_;
v_isShared_670_ = v_isSharedCheck_683_;
goto v_resetjp_668_;
}
else
{
lean_inc(v_a_667_);
lean_dec(v___x_666_);
v___x_669_ = lean_box(0);
v_isShared_670_ = v_isSharedCheck_683_;
goto v_resetjp_668_;
}
v_resetjp_668_:
{
lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; uint8_t v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_681_; 
v___x_671_ = lean_apply_1(v_finalizeImport_658_, v_a_661_);
v___x_672_ = lean_thunk_pure(v___x_671_);
v___x_673_ = l_Lean_NameSet_empty;
v___x_674_ = 0;
v___x_675_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
v___x_676_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_676_, 0, v___x_672_);
lean_ctor_set(v___x_676_, 1, v___x_673_);
lean_ctor_set(v___x_676_, 2, v___x_675_);
lean_ctor_set_uint8(v___x_676_, sizeof(void*)*3, v___x_662_);
lean_ctor_set_uint8(v___x_676_, sizeof(void*)*3 + 1, v___x_674_);
v___x_677_ = lean_box(0);
v___x_678_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_678_, 0, v___x_676_);
lean_ctor_set(v___x_678_, 1, v___x_677_);
v___x_679_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_679_, 0, v___x_678_);
lean_ctor_set(v___x_679_, 1, v_a_667_);
lean_ctor_set(v___x_679_, 2, v___x_677_);
if (v_isShared_670_ == 0)
{
lean_ctor_set(v___x_669_, 0, v___x_679_);
v___x_681_ = v___x_669_;
goto v_reusejp_680_;
}
else
{
lean_object* v_reuseFailAlloc_682_; 
v_reuseFailAlloc_682_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_682_, 0, v___x_679_);
v___x_681_ = v_reuseFailAlloc_682_;
goto v_reusejp_680_;
}
v_reusejp_680_:
{
return v___x_681_;
}
}
}
else
{
lean_object* v_a_684_; lean_object* v___x_686_; uint8_t v_isShared_687_; uint8_t v_isSharedCheck_691_; 
lean_dec(v_a_661_);
lean_dec(v_finalizeImport_658_);
v_a_684_ = lean_ctor_get(v___x_666_, 0);
v_isSharedCheck_691_ = !lean_is_exclusive(v___x_666_);
if (v_isSharedCheck_691_ == 0)
{
v___x_686_ = v___x_666_;
v_isShared_687_ = v_isSharedCheck_691_;
goto v_resetjp_685_;
}
else
{
lean_inc(v_a_684_);
lean_dec(v___x_666_);
v___x_686_ = lean_box(0);
v_isShared_687_ = v_isSharedCheck_691_;
goto v_resetjp_685_;
}
v_resetjp_685_:
{
lean_object* v___x_689_; 
if (v_isShared_687_ == 0)
{
v___x_689_ = v___x_686_;
goto v_reusejp_688_;
}
else
{
lean_object* v_reuseFailAlloc_690_; 
v_reuseFailAlloc_690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_690_, 0, v_a_684_);
v___x_689_ = v_reuseFailAlloc_690_;
goto v_reusejp_688_;
}
v_reusejp_688_:
{
return v___x_689_;
}
}
}
}
else
{
lean_object* v_a_692_; lean_object* v___x_694_; uint8_t v_isShared_695_; uint8_t v_isSharedCheck_699_; 
lean_dec(v_finalizeImport_658_);
lean_dec_ref(v_as_655_);
lean_dec_ref(v_descr_654_);
v_a_692_ = lean_ctor_get(v___x_660_, 0);
v_isSharedCheck_699_ = !lean_is_exclusive(v___x_660_);
if (v_isSharedCheck_699_ == 0)
{
v___x_694_ = v___x_660_;
v_isShared_695_ = v_isSharedCheck_699_;
goto v_resetjp_693_;
}
else
{
lean_inc(v_a_692_);
lean_dec(v___x_660_);
v___x_694_ = lean_box(0);
v_isShared_695_ = v_isSharedCheck_699_;
goto v_resetjp_693_;
}
v_resetjp_693_:
{
lean_object* v___x_697_; 
if (v_isShared_695_ == 0)
{
v___x_697_ = v___x_694_;
goto v_reusejp_696_;
}
else
{
lean_object* v_reuseFailAlloc_698_; 
v_reuseFailAlloc_698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_698_, 0, v_a_692_);
v___x_697_ = v_reuseFailAlloc_698_;
goto v_reusejp_696_;
}
v_reusejp_696_:
{
return v___x_697_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn___redArg___boxed(lean_object* v_descr_700_, lean_object* v_as_701_, lean_object* v_a_702_, lean_object* v_a_703_){
_start:
{
lean_object* v_res_704_; 
v_res_704_ = l_Lean_ScopedEnvExtension_addImportedFn___redArg(v_descr_700_, v_as_701_, v_a_702_);
lean_dec_ref(v_a_702_);
return v_res_704_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn(lean_object* v_00_u03b1_705_, lean_object* v_00_u03b2_706_, lean_object* v_00_u03c3_707_, lean_object* v_descr_708_, lean_object* v_as_709_, lean_object* v_a_710_){
_start:
{
lean_object* v___x_712_; 
v___x_712_ = l_Lean_ScopedEnvExtension_addImportedFn___redArg(v_descr_708_, v_as_709_, v_a_710_);
return v___x_712_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn___boxed(lean_object* v_00_u03b1_713_, lean_object* v_00_u03b2_714_, lean_object* v_00_u03c3_715_, lean_object* v_descr_716_, lean_object* v_as_717_, lean_object* v_a_718_, lean_object* v_a_719_){
_start:
{
lean_object* v_res_720_; 
v_res_720_ = l_Lean_ScopedEnvExtension_addImportedFn(v_00_u03b1_713_, v_00_u03b2_714_, v_00_u03c3_715_, v_descr_716_, v_as_717_, v_a_718_);
lean_dec_ref(v_a_718_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0(lean_object* v_00_u03b1_721_, lean_object* v_00_u03b2_722_, lean_object* v_00_u03c3_723_, lean_object* v_descr_724_, lean_object* v_a_725_, lean_object* v_as_726_, size_t v_sz_727_, size_t v_i_728_, lean_object* v_b_729_, lean_object* v___y_730_){
_start:
{
lean_object* v___x_732_; 
v___x_732_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___redArg(v_descr_724_, v_a_725_, v_as_726_, v_sz_727_, v_i_728_, v_b_729_, v___y_730_);
return v___x_732_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___boxed(lean_object* v_00_u03b1_733_, lean_object* v_00_u03b2_734_, lean_object* v_00_u03c3_735_, lean_object* v_descr_736_, lean_object* v_a_737_, lean_object* v_as_738_, lean_object* v_sz_739_, lean_object* v_i_740_, lean_object* v_b_741_, lean_object* v___y_742_, lean_object* v___y_743_){
_start:
{
size_t v_sz_boxed_744_; size_t v_i_boxed_745_; lean_object* v_res_746_; 
v_sz_boxed_744_ = lean_unbox_usize(v_sz_739_);
lean_dec(v_sz_739_);
v_i_boxed_745_ = lean_unbox_usize(v_i_740_);
lean_dec(v_i_740_);
v_res_746_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0(v_00_u03b1_733_, v_00_u03b2_734_, v_00_u03c3_735_, v_descr_736_, v_a_737_, v_as_738_, v_sz_boxed_744_, v_i_boxed_745_, v_b_741_, v___y_742_);
lean_dec_ref(v___y_742_);
lean_dec_ref(v_as_738_);
return v_res_746_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1(lean_object* v_00_u03b1_747_, lean_object* v_00_u03b2_748_, lean_object* v_00_u03c3_749_, lean_object* v_descr_750_, lean_object* v_a_751_, lean_object* v_as_752_, size_t v_sz_753_, size_t v_i_754_, lean_object* v_b_755_, lean_object* v___y_756_){
_start:
{
lean_object* v___x_758_; 
v___x_758_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg(v_descr_750_, v_a_751_, v_as_752_, v_sz_753_, v_i_754_, v_b_755_, v___y_756_);
return v___x_758_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___boxed(lean_object* v_00_u03b1_759_, lean_object* v_00_u03b2_760_, lean_object* v_00_u03c3_761_, lean_object* v_descr_762_, lean_object* v_a_763_, lean_object* v_as_764_, lean_object* v_sz_765_, lean_object* v_i_766_, lean_object* v_b_767_, lean_object* v___y_768_, lean_object* v___y_769_){
_start:
{
size_t v_sz_boxed_770_; size_t v_i_boxed_771_; lean_object* v_res_772_; 
v_sz_boxed_770_ = lean_unbox_usize(v_sz_765_);
lean_dec(v_sz_765_);
v_i_boxed_771_ = lean_unbox_usize(v_i_766_);
lean_dec(v_i_766_);
v_res_772_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1(v_00_u03b1_759_, v_00_u03b2_760_, v_00_u03c3_761_, v_descr_762_, v_a_763_, v_as_764_, v_sz_boxed_770_, v_i_boxed_771_, v_b_767_, v___y_768_);
lean_dec_ref(v___y_768_);
lean_dec_ref(v_as_764_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__0___redArg(lean_object* v_addImportedEntry_773_, lean_object* v_as_774_, size_t v_i_775_, size_t v_stop_776_, lean_object* v_b_777_){
_start:
{
lean_object* v___y_779_; uint8_t v___x_783_; 
v___x_783_ = lean_usize_dec_eq(v_i_775_, v_stop_776_);
if (v___x_783_ == 0)
{
lean_object* v___x_784_; 
v___x_784_ = lean_array_uget_borrowed(v_as_774_, v_i_775_);
if (lean_obj_tag(v___x_784_) == 0)
{
lean_object* v_a_785_; lean_object* v___x_786_; 
v_a_785_ = lean_ctor_get(v___x_784_, 0);
lean_inc(v_addImportedEntry_773_);
lean_inc(v_a_785_);
v___x_786_ = lean_apply_2(v_addImportedEntry_773_, v_b_777_, v_a_785_);
v___y_779_ = v___x_786_;
goto v___jp_778_;
}
else
{
v___y_779_ = v_b_777_;
goto v___jp_778_;
}
}
else
{
lean_dec(v_addImportedEntry_773_);
return v_b_777_;
}
v___jp_778_:
{
size_t v___x_780_; size_t v___x_781_; 
v___x_780_ = ((size_t)1ULL);
v___x_781_ = lean_usize_add(v_i_775_, v___x_780_);
v_i_775_ = v___x_781_;
v_b_777_ = v___y_779_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__0___redArg___boxed(lean_object* v_addImportedEntry_787_, lean_object* v_as_788_, lean_object* v_i_789_, lean_object* v_stop_790_, lean_object* v_b_791_){
_start:
{
size_t v_i_boxed_792_; size_t v_stop_boxed_793_; lean_object* v_res_794_; 
v_i_boxed_792_ = lean_unbox_usize(v_i_789_);
lean_dec(v_i_789_);
v_stop_boxed_793_ = lean_unbox_usize(v_stop_790_);
lean_dec(v_stop_790_);
v_res_794_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__0___redArg(v_addImportedEntry_787_, v_as_788_, v_i_boxed_792_, v_stop_boxed_793_, v_b_791_);
lean_dec_ref(v_as_788_);
return v_res_794_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__1___redArg(lean_object* v_addImportedEntry_795_, lean_object* v_as_796_, size_t v_i_797_, size_t v_stop_798_, lean_object* v_b_799_){
_start:
{
lean_object* v___y_801_; uint8_t v___x_805_; 
v___x_805_ = lean_usize_dec_eq(v_i_797_, v_stop_798_);
if (v___x_805_ == 0)
{
lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; uint8_t v___x_809_; 
v___x_806_ = lean_array_uget_borrowed(v_as_796_, v_i_797_);
v___x_807_ = lean_unsigned_to_nat(0u);
v___x_808_ = lean_array_get_size(v___x_806_);
v___x_809_ = lean_nat_dec_lt(v___x_807_, v___x_808_);
if (v___x_809_ == 0)
{
v___y_801_ = v_b_799_;
goto v___jp_800_;
}
else
{
size_t v___x_810_; size_t v___x_811_; lean_object* v___x_812_; 
v___x_810_ = ((size_t)0ULL);
v___x_811_ = lean_usize_of_nat(v___x_808_);
lean_inc(v_addImportedEntry_795_);
v___x_812_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__0___redArg(v_addImportedEntry_795_, v___x_806_, v___x_810_, v___x_811_, v_b_799_);
v___y_801_ = v___x_812_;
goto v___jp_800_;
}
}
else
{
lean_dec(v_addImportedEntry_795_);
return v_b_799_;
}
v___jp_800_:
{
size_t v___x_802_; size_t v___x_803_; 
v___x_802_ = ((size_t)1ULL);
v___x_803_ = lean_usize_add(v_i_797_, v___x_802_);
v_i_797_ = v___x_803_;
v_b_799_ = v___y_801_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__1___redArg___boxed(lean_object* v_addImportedEntry_813_, lean_object* v_as_814_, lean_object* v_i_815_, lean_object* v_stop_816_, lean_object* v_b_817_){
_start:
{
size_t v_i_boxed_818_; size_t v_stop_boxed_819_; lean_object* v_res_820_; 
v_i_boxed_818_ = lean_unbox_usize(v_i_815_);
lean_dec(v_i_815_);
v_stop_boxed_819_ = lean_unbox_usize(v_stop_816_);
lean_dec(v_stop_816_);
v_res_820_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__1___redArg(v_addImportedEntry_813_, v_as_814_, v_i_boxed_818_, v_stop_boxed_819_, v_b_817_);
lean_dec_ref(v_as_814_);
return v_res_820_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___redArg___lam__0(lean_object* v_as_821_, lean_object* v_finalizeImport_822_, lean_object* v_initial_823_, lean_object* v_addImportedEntry_824_, lean_object* v_x_825_){
_start:
{
lean_object* v___x_826_; lean_object* v___x_827_; uint8_t v___x_828_; 
v___x_826_ = lean_unsigned_to_nat(0u);
v___x_827_ = lean_array_get_size(v_as_821_);
v___x_828_ = lean_nat_dec_lt(v___x_826_, v___x_827_);
if (v___x_828_ == 0)
{
lean_object* v___x_829_; 
lean_dec(v_addImportedEntry_824_);
v___x_829_ = lean_apply_1(v_finalizeImport_822_, v_initial_823_);
return v___x_829_;
}
else
{
size_t v___x_830_; size_t v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; 
v___x_830_ = ((size_t)0ULL);
v___x_831_ = lean_usize_of_nat(v___x_827_);
v___x_832_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__1___redArg(v_addImportedEntry_824_, v_as_821_, v___x_830_, v___x_831_, v_initial_823_);
v___x_833_ = lean_apply_1(v_finalizeImport_822_, v___x_832_);
return v___x_833_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___redArg___lam__0___boxed(lean_object* v_as_834_, lean_object* v_finalizeImport_835_, lean_object* v_initial_836_, lean_object* v_addImportedEntry_837_, lean_object* v_x_838_){
_start:
{
lean_object* v_res_839_; 
v_res_839_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___redArg___lam__0(v_as_834_, v_finalizeImport_835_, v_initial_836_, v_addImportedEntry_837_, v_x_838_);
lean_dec_ref(v_as_834_);
return v_res_839_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__2___redArg(lean_object* v_as_840_, size_t v_sz_841_, size_t v_i_842_, lean_object* v_b_843_){
_start:
{
lean_object* v_a_846_; uint8_t v___x_850_; 
v___x_850_ = lean_usize_dec_lt(v_i_842_, v_sz_841_);
if (v___x_850_ == 0)
{
lean_object* v___x_851_; 
v___x_851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_851_, 0, v_b_843_);
return v___x_851_;
}
else
{
lean_object* v_a_852_; 
v_a_852_ = lean_array_uget_borrowed(v_as_840_, v_i_842_);
if (lean_obj_tag(v_a_852_) == 1)
{
lean_object* v_a_853_; lean_object* v_a_854_; lean_object* v___x_855_; 
v_a_853_ = lean_ctor_get(v_a_852_, 0);
v_a_854_ = lean_ctor_get(v_a_852_, 1);
lean_inc(v_a_854_);
lean_inc(v_a_853_);
v___x_855_ = l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg(v_b_843_, v_a_853_, v_a_854_);
v_a_846_ = v___x_855_;
goto v___jp_845_;
}
else
{
v_a_846_ = v_b_843_;
goto v___jp_845_;
}
}
v___jp_845_:
{
size_t v___x_847_; size_t v___x_848_; 
v___x_847_ = ((size_t)1ULL);
v___x_848_ = lean_usize_add(v_i_842_, v___x_847_);
v_i_842_ = v___x_848_;
v_b_843_ = v_a_846_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__2___redArg___boxed(lean_object* v_as_856_, lean_object* v_sz_857_, lean_object* v_i_858_, lean_object* v_b_859_, lean_object* v___y_860_){
_start:
{
size_t v_sz_boxed_861_; size_t v_i_boxed_862_; lean_object* v_res_863_; 
v_sz_boxed_861_ = lean_unbox_usize(v_sz_857_);
lean_dec(v_sz_857_);
v_i_boxed_862_ = lean_unbox_usize(v_i_858_);
lean_dec(v_i_858_);
v_res_863_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__2___redArg(v_as_856_, v_sz_boxed_861_, v_i_boxed_862_, v_b_859_);
lean_dec_ref(v_as_856_);
return v_res_863_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__3___redArg(lean_object* v_as_864_, size_t v_sz_865_, size_t v_i_866_, lean_object* v_b_867_, lean_object* v___y_868_){
_start:
{
uint8_t v___x_870_; 
v___x_870_ = lean_usize_dec_lt(v_i_866_, v_sz_865_);
if (v___x_870_ == 0)
{
lean_object* v___x_871_; 
v___x_871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_871_, 0, v_b_867_);
return v___x_871_;
}
else
{
lean_object* v_a_872_; size_t v_sz_873_; size_t v___x_874_; lean_object* v___x_875_; 
v_a_872_ = lean_array_uget_borrowed(v_as_864_, v_i_866_);
v_sz_873_ = lean_array_size(v_a_872_);
v___x_874_ = ((size_t)0ULL);
v___x_875_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__2___redArg(v_a_872_, v_sz_873_, v___x_874_, v_b_867_);
if (lean_obj_tag(v___x_875_) == 0)
{
lean_object* v_a_876_; size_t v___x_877_; size_t v___x_878_; 
v_a_876_ = lean_ctor_get(v___x_875_, 0);
lean_inc(v_a_876_);
lean_dec_ref_known(v___x_875_, 1);
v___x_877_ = ((size_t)1ULL);
v___x_878_ = lean_usize_add(v_i_866_, v___x_877_);
v_i_866_ = v___x_878_;
v_b_867_ = v_a_876_;
goto _start;
}
else
{
return v___x_875_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__3___redArg___boxed(lean_object* v_as_880_, lean_object* v_sz_881_, lean_object* v_i_882_, lean_object* v_b_883_, lean_object* v___y_884_, lean_object* v___y_885_){
_start:
{
size_t v_sz_boxed_886_; size_t v_i_boxed_887_; lean_object* v_res_888_; 
v_sz_boxed_886_ = lean_unbox_usize(v_sz_881_);
lean_dec(v_sz_881_);
v_i_boxed_887_ = lean_unbox_usize(v_i_882_);
lean_dec(v_i_882_);
v_res_888_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__3___redArg(v_as_880_, v_sz_boxed_886_, v_i_boxed_887_, v_b_883_, v___y_884_);
lean_dec_ref(v___y_884_);
lean_dec_ref(v_as_880_);
return v_res_888_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___redArg(lean_object* v_initial_889_, lean_object* v_addImportedEntry_890_, lean_object* v_finalizeImport_891_, lean_object* v_as_892_, lean_object* v_a_893_){
_start:
{
lean_object* v___f_895_; lean_object* v_state_896_; uint8_t v___x_897_; lean_object* v_scopedEntries_898_; size_t v_sz_899_; size_t v___x_900_; lean_object* v___x_901_; 
lean_inc_ref(v_as_892_);
v___f_895_ = lean_alloc_closure((void*)(l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_895_, 0, v_as_892_);
lean_closure_set(v___f_895_, 1, v_finalizeImport_891_);
lean_closure_set(v___f_895_, 2, v_initial_889_);
lean_closure_set(v___f_895_, 3, v_addImportedEntry_890_);
v_state_896_ = l_Lean_mkUncountedThunk___redArg(v___f_895_);
v___x_897_ = 1;
v_scopedEntries_898_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4);
v_sz_899_ = lean_array_size(v_as_892_);
v___x_900_ = ((size_t)0ULL);
v___x_901_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__3___redArg(v_as_892_, v_sz_899_, v___x_900_, v_scopedEntries_898_, v_a_893_);
lean_dec_ref(v_as_892_);
if (lean_obj_tag(v___x_901_) == 0)
{
lean_object* v_a_902_; lean_object* v___x_904_; uint8_t v_isShared_905_; uint8_t v_isSharedCheck_916_; 
v_a_902_ = lean_ctor_get(v___x_901_, 0);
v_isSharedCheck_916_ = !lean_is_exclusive(v___x_901_);
if (v_isSharedCheck_916_ == 0)
{
v___x_904_ = v___x_901_;
v_isShared_905_ = v_isSharedCheck_916_;
goto v_resetjp_903_;
}
else
{
lean_inc(v_a_902_);
lean_dec(v___x_901_);
v___x_904_ = lean_box(0);
v_isShared_905_ = v_isSharedCheck_916_;
goto v_resetjp_903_;
}
v_resetjp_903_:
{
lean_object* v___x_906_; uint8_t v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_914_; 
v___x_906_ = l_Lean_NameSet_empty;
v___x_907_ = 0;
v___x_908_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
v___x_909_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_909_, 0, v_state_896_);
lean_ctor_set(v___x_909_, 1, v___x_906_);
lean_ctor_set(v___x_909_, 2, v___x_908_);
lean_ctor_set_uint8(v___x_909_, sizeof(void*)*3, v___x_897_);
lean_ctor_set_uint8(v___x_909_, sizeof(void*)*3 + 1, v___x_907_);
v___x_910_ = lean_box(0);
v___x_911_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_911_, 0, v___x_909_);
lean_ctor_set(v___x_911_, 1, v___x_910_);
v___x_912_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_912_, 0, v___x_911_);
lean_ctor_set(v___x_912_, 1, v_a_902_);
lean_ctor_set(v___x_912_, 2, v___x_910_);
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 0, v___x_912_);
v___x_914_ = v___x_904_;
goto v_reusejp_913_;
}
else
{
lean_object* v_reuseFailAlloc_915_; 
v_reuseFailAlloc_915_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_915_, 0, v___x_912_);
v___x_914_ = v_reuseFailAlloc_915_;
goto v_reusejp_913_;
}
v_reusejp_913_:
{
return v___x_914_;
}
}
}
else
{
lean_object* v_a_917_; lean_object* v___x_919_; uint8_t v_isShared_920_; uint8_t v_isSharedCheck_924_; 
lean_dec_ref(v_state_896_);
v_a_917_ = lean_ctor_get(v___x_901_, 0);
v_isSharedCheck_924_ = !lean_is_exclusive(v___x_901_);
if (v_isSharedCheck_924_ == 0)
{
v___x_919_ = v___x_901_;
v_isShared_920_ = v_isSharedCheck_924_;
goto v_resetjp_918_;
}
else
{
lean_inc(v_a_917_);
lean_dec(v___x_901_);
v___x_919_ = lean_box(0);
v_isShared_920_ = v_isSharedCheck_924_;
goto v_resetjp_918_;
}
v_resetjp_918_:
{
lean_object* v___x_922_; 
if (v_isShared_920_ == 0)
{
v___x_922_ = v___x_919_;
goto v_reusejp_921_;
}
else
{
lean_object* v_reuseFailAlloc_923_; 
v_reuseFailAlloc_923_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_923_, 0, v_a_917_);
v___x_922_ = v_reuseFailAlloc_923_;
goto v_reusejp_921_;
}
v_reusejp_921_:
{
return v___x_922_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___redArg___boxed(lean_object* v_initial_925_, lean_object* v_addImportedEntry_926_, lean_object* v_finalizeImport_927_, lean_object* v_as_928_, lean_object* v_a_929_, lean_object* v_a_930_){
_start:
{
lean_object* v_res_931_; 
v_res_931_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___redArg(v_initial_925_, v_addImportedEntry_926_, v_finalizeImport_927_, v_as_928_, v_a_929_);
lean_dec_ref(v_a_929_);
return v_res_931_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy(lean_object* v_00_u03c3_932_, lean_object* v_00_u03b1_933_, lean_object* v_initial_934_, lean_object* v_addImportedEntry_935_, lean_object* v_finalizeImport_936_, lean_object* v_as_937_, lean_object* v_a_938_){
_start:
{
lean_object* v___x_940_; 
v___x_940_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___redArg(v_initial_934_, v_addImportedEntry_935_, v_finalizeImport_936_, v_as_937_, v_a_938_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___boxed(lean_object* v_00_u03c3_941_, lean_object* v_00_u03b1_942_, lean_object* v_initial_943_, lean_object* v_addImportedEntry_944_, lean_object* v_finalizeImport_945_, lean_object* v_as_946_, lean_object* v_a_947_, lean_object* v_a_948_){
_start:
{
lean_object* v_res_949_; 
v_res_949_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy(v_00_u03c3_941_, v_00_u03b1_942_, v_initial_943_, v_addImportedEntry_944_, v_finalizeImport_945_, v_as_946_, v_a_947_);
lean_dec_ref(v_a_947_);
return v_res_949_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__0(lean_object* v_00_u03b1_950_, lean_object* v_00_u03c3_951_, lean_object* v_addImportedEntry_952_, lean_object* v_as_953_, size_t v_i_954_, size_t v_stop_955_, lean_object* v_b_956_){
_start:
{
lean_object* v___x_957_; 
v___x_957_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__0___redArg(v_addImportedEntry_952_, v_as_953_, v_i_954_, v_stop_955_, v_b_956_);
return v___x_957_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__0___boxed(lean_object* v_00_u03b1_958_, lean_object* v_00_u03c3_959_, lean_object* v_addImportedEntry_960_, lean_object* v_as_961_, lean_object* v_i_962_, lean_object* v_stop_963_, lean_object* v_b_964_){
_start:
{
size_t v_i_boxed_965_; size_t v_stop_boxed_966_; lean_object* v_res_967_; 
v_i_boxed_965_ = lean_unbox_usize(v_i_962_);
lean_dec(v_i_962_);
v_stop_boxed_966_ = lean_unbox_usize(v_stop_963_);
lean_dec(v_stop_963_);
v_res_967_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__0(v_00_u03b1_958_, v_00_u03c3_959_, v_addImportedEntry_960_, v_as_961_, v_i_boxed_965_, v_stop_boxed_966_, v_b_964_);
lean_dec_ref(v_as_961_);
return v_res_967_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__1(lean_object* v_00_u03b1_968_, lean_object* v_00_u03c3_969_, lean_object* v_addImportedEntry_970_, lean_object* v_as_971_, size_t v_i_972_, size_t v_stop_973_, lean_object* v_b_974_){
_start:
{
lean_object* v___x_975_; 
v___x_975_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__1___redArg(v_addImportedEntry_970_, v_as_971_, v_i_972_, v_stop_973_, v_b_974_);
return v___x_975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__1___boxed(lean_object* v_00_u03b1_976_, lean_object* v_00_u03c3_977_, lean_object* v_addImportedEntry_978_, lean_object* v_as_979_, lean_object* v_i_980_, lean_object* v_stop_981_, lean_object* v_b_982_){
_start:
{
size_t v_i_boxed_983_; size_t v_stop_boxed_984_; lean_object* v_res_985_; 
v_i_boxed_983_ = lean_unbox_usize(v_i_980_);
lean_dec(v_i_980_);
v_stop_boxed_984_ = lean_unbox_usize(v_stop_981_);
lean_dec(v_stop_981_);
v_res_985_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__1(v_00_u03b1_976_, v_00_u03c3_977_, v_addImportedEntry_978_, v_as_979_, v_i_boxed_983_, v_stop_boxed_984_, v_b_982_);
lean_dec_ref(v_as_979_);
return v_res_985_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__2(lean_object* v_00_u03b1_986_, lean_object* v_as_987_, size_t v_sz_988_, size_t v_i_989_, lean_object* v_b_990_, lean_object* v___y_991_){
_start:
{
lean_object* v___x_993_; 
v___x_993_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__2___redArg(v_as_987_, v_sz_988_, v_i_989_, v_b_990_);
return v___x_993_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__2___boxed(lean_object* v_00_u03b1_994_, lean_object* v_as_995_, lean_object* v_sz_996_, lean_object* v_i_997_, lean_object* v_b_998_, lean_object* v___y_999_, lean_object* v___y_1000_){
_start:
{
size_t v_sz_boxed_1001_; size_t v_i_boxed_1002_; lean_object* v_res_1003_; 
v_sz_boxed_1001_ = lean_unbox_usize(v_sz_996_);
lean_dec(v_sz_996_);
v_i_boxed_1002_ = lean_unbox_usize(v_i_997_);
lean_dec(v_i_997_);
v_res_1003_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__2(v_00_u03b1_994_, v_as_995_, v_sz_boxed_1001_, v_i_boxed_1002_, v_b_998_, v___y_999_);
lean_dec_ref(v___y_999_);
lean_dec_ref(v_as_995_);
return v_res_1003_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__3(lean_object* v_00_u03b1_1004_, lean_object* v_as_1005_, size_t v_sz_1006_, size_t v_i_1007_, lean_object* v_b_1008_, lean_object* v___y_1009_){
_start:
{
lean_object* v___x_1011_; 
v___x_1011_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__3___redArg(v_as_1005_, v_sz_1006_, v_i_1007_, v_b_1008_, v___y_1009_);
return v___x_1011_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__3___boxed(lean_object* v_00_u03b1_1012_, lean_object* v_as_1013_, lean_object* v_sz_1014_, lean_object* v_i_1015_, lean_object* v_b_1016_, lean_object* v___y_1017_, lean_object* v___y_1018_){
_start:
{
size_t v_sz_boxed_1019_; size_t v_i_boxed_1020_; lean_object* v_res_1021_; 
v_sz_boxed_1019_ = lean_unbox_usize(v_sz_1014_);
lean_dec(v_sz_1014_);
v_i_boxed_1020_ = lean_unbox_usize(v_i_1015_);
lean_dec(v_i_1015_);
v_res_1021_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy_spec__3(v_00_u03b1_1012_, v_as_1013_, v_sz_boxed_1019_, v_i_boxed_1020_, v_b_1016_, v___y_1017_);
lean_dec_ref(v___y_1017_);
lean_dec_ref(v_as_1013_);
return v_res_1021_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___redArg___lam__0(lean_object* v_descr_1022_, lean_object* v_a_1023_, lean_object* v_x_1024_){
_start:
{
lean_object* v_addEntry_1025_; lean_object* v___x_1026_; 
v_addEntry_1025_ = lean_ctor_get(v_descr_1022_, 4);
lean_inc(v_addEntry_1025_);
lean_dec_ref(v_descr_1022_);
v___x_1026_ = lean_apply_2(v_addEntry_1025_, v_x_1024_, v_a_1023_);
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg(lean_object* v_a_1027_, lean_object* v_descr_1028_, lean_object* v_a_1029_, lean_object* v_a_1030_, lean_object* v_a_1031_){
_start:
{
if (lean_obj_tag(v_a_1030_) == 0)
{
lean_object* v___x_1032_; 
lean_dec(v_a_1029_);
lean_dec_ref(v_descr_1028_);
v___x_1032_ = l_List_reverse___redArg(v_a_1031_);
return v___x_1032_;
}
else
{
lean_object* v_head_1033_; lean_object* v_tail_1034_; lean_object* v___x_1036_; uint8_t v_isShared_1037_; uint8_t v_isSharedCheck_1049_; 
v_head_1033_ = lean_ctor_get(v_a_1030_, 0);
v_tail_1034_ = lean_ctor_get(v_a_1030_, 1);
v_isSharedCheck_1049_ = !lean_is_exclusive(v_a_1030_);
if (v_isSharedCheck_1049_ == 0)
{
v___x_1036_ = v_a_1030_;
v_isShared_1037_ = v_isSharedCheck_1049_;
goto v_resetjp_1035_;
}
else
{
lean_inc(v_tail_1034_);
lean_inc(v_head_1033_);
lean_dec(v_a_1030_);
v___x_1036_ = lean_box(0);
v_isShared_1037_ = v_isSharedCheck_1049_;
goto v_resetjp_1035_;
}
v_resetjp_1035_:
{
lean_object* v___y_1039_; lean_object* v_activeScopes_1044_; uint8_t v___x_1045_; 
v_activeScopes_1044_ = lean_ctor_get(v_head_1033_, 1);
v___x_1045_ = l_Lean_NameSet_contains(v_activeScopes_1044_, v_a_1027_);
if (v___x_1045_ == 0)
{
v___y_1039_ = v_head_1033_;
goto v___jp_1038_;
}
else
{
lean_object* v___f_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; 
lean_inc_n(v_a_1029_, 2);
lean_inc_ref_n(v_descr_1028_, 2);
v___f_1046_ = lean_alloc_closure((void*)(l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1046_, 0, v_descr_1028_);
lean_closure_set(v___f_1046_, 1, v_a_1029_);
v___x_1047_ = l_Lean_ScopedEnvExtension_State_modify___redArg(v_head_1033_, v___f_1046_);
v___x_1048_ = l_Lean_ScopedEnvExtension_Descr_noteScopeChange___redArg(v_descr_1028_, v___x_1047_, v_a_1029_);
v___y_1039_ = v___x_1048_;
goto v___jp_1038_;
}
v___jp_1038_:
{
lean_object* v___x_1041_; 
if (v_isShared_1037_ == 0)
{
lean_ctor_set(v___x_1036_, 1, v_a_1031_);
lean_ctor_set(v___x_1036_, 0, v___y_1039_);
v___x_1041_ = v___x_1036_;
goto v_reusejp_1040_;
}
else
{
lean_object* v_reuseFailAlloc_1043_; 
v_reuseFailAlloc_1043_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1043_, 0, v___y_1039_);
lean_ctor_set(v_reuseFailAlloc_1043_, 1, v_a_1031_);
v___x_1041_ = v_reuseFailAlloc_1043_;
goto v_reusejp_1040_;
}
v_reusejp_1040_:
{
v_a_1030_ = v_tail_1034_;
v_a_1031_ = v___x_1041_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg___boxed(lean_object* v_a_1050_, lean_object* v_descr_1051_, lean_object* v_a_1052_, lean_object* v_a_1053_, lean_object* v_a_1054_){
_start:
{
lean_object* v_res_1055_; 
v_res_1055_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg(v_a_1050_, v_descr_1051_, v_a_1052_, v_a_1053_, v_a_1054_);
lean_dec(v_a_1050_);
return v_res_1055_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___redArg(lean_object* v_descr_1056_, lean_object* v_a_1057_, lean_object* v_a_1058_, lean_object* v_a_1059_){
_start:
{
if (lean_obj_tag(v_a_1058_) == 0)
{
lean_object* v___x_1060_; 
lean_dec(v_a_1057_);
lean_dec_ref(v_descr_1056_);
v___x_1060_ = l_List_reverse___redArg(v_a_1059_);
return v___x_1060_;
}
else
{
lean_object* v_head_1061_; lean_object* v_tail_1062_; lean_object* v___x_1064_; uint8_t v_isShared_1065_; uint8_t v_isSharedCheck_1072_; 
v_head_1061_ = lean_ctor_get(v_a_1058_, 0);
v_tail_1062_ = lean_ctor_get(v_a_1058_, 1);
v_isSharedCheck_1072_ = !lean_is_exclusive(v_a_1058_);
if (v_isSharedCheck_1072_ == 0)
{
v___x_1064_ = v_a_1058_;
v_isShared_1065_ = v_isSharedCheck_1072_;
goto v_resetjp_1063_;
}
else
{
lean_inc(v_tail_1062_);
lean_inc(v_head_1061_);
lean_dec(v_a_1058_);
v___x_1064_ = lean_box(0);
v_isShared_1065_ = v_isSharedCheck_1072_;
goto v_resetjp_1063_;
}
v_resetjp_1063_:
{
lean_object* v___f_1066_; lean_object* v___x_1067_; lean_object* v___x_1069_; 
lean_inc(v_a_1057_);
lean_inc_ref(v_descr_1056_);
v___f_1066_ = lean_alloc_closure((void*)(l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1066_, 0, v_descr_1056_);
lean_closure_set(v___f_1066_, 1, v_a_1057_);
v___x_1067_ = l_Lean_ScopedEnvExtension_State_modify___redArg(v_head_1061_, v___f_1066_);
if (v_isShared_1065_ == 0)
{
lean_ctor_set(v___x_1064_, 1, v_a_1059_);
lean_ctor_set(v___x_1064_, 0, v___x_1067_);
v___x_1069_ = v___x_1064_;
goto v_reusejp_1068_;
}
else
{
lean_object* v_reuseFailAlloc_1071_; 
v_reuseFailAlloc_1071_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1071_, 0, v___x_1067_);
lean_ctor_set(v_reuseFailAlloc_1071_, 1, v_a_1059_);
v___x_1069_ = v_reuseFailAlloc_1071_;
goto v_reusejp_1068_;
}
v_reusejp_1068_:
{
v_a_1058_ = v_tail_1062_;
v_a_1059_ = v___x_1069_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntryFn___redArg(lean_object* v_descr_1073_, lean_object* v_s_1074_, lean_object* v_e_1075_){
_start:
{
if (lean_obj_tag(v_e_1075_) == 0)
{
lean_object* v_stateStack_1076_; lean_object* v_scopedEntries_1077_; lean_object* v_newEntries_1078_; lean_object* v___x_1080_; uint8_t v_isShared_1081_; uint8_t v_isSharedCheck_1098_; 
v_stateStack_1076_ = lean_ctor_get(v_s_1074_, 0);
v_scopedEntries_1077_ = lean_ctor_get(v_s_1074_, 1);
v_newEntries_1078_ = lean_ctor_get(v_s_1074_, 2);
v_isSharedCheck_1098_ = !lean_is_exclusive(v_s_1074_);
if (v_isSharedCheck_1098_ == 0)
{
v___x_1080_ = v_s_1074_;
v_isShared_1081_ = v_isSharedCheck_1098_;
goto v_resetjp_1079_;
}
else
{
lean_inc(v_newEntries_1078_);
lean_inc(v_scopedEntries_1077_);
lean_inc(v_stateStack_1076_);
lean_dec(v_s_1074_);
v___x_1080_ = lean_box(0);
v_isShared_1081_ = v_isSharedCheck_1098_;
goto v_resetjp_1079_;
}
v_resetjp_1079_:
{
lean_object* v_a_1082_; lean_object* v___x_1084_; uint8_t v_isShared_1085_; uint8_t v_isSharedCheck_1097_; 
v_a_1082_ = lean_ctor_get(v_e_1075_, 0);
v_isSharedCheck_1097_ = !lean_is_exclusive(v_e_1075_);
if (v_isSharedCheck_1097_ == 0)
{
v___x_1084_ = v_e_1075_;
v_isShared_1085_ = v_isSharedCheck_1097_;
goto v_resetjp_1083_;
}
else
{
lean_inc(v_a_1082_);
lean_dec(v_e_1075_);
v___x_1084_ = lean_box(0);
v_isShared_1085_ = v_isSharedCheck_1097_;
goto v_resetjp_1083_;
}
v_resetjp_1083_:
{
lean_object* v_toOLeanEntry_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1091_; 
v_toOLeanEntry_1086_ = lean_ctor_get(v_descr_1073_, 3);
lean_inc(v_toOLeanEntry_1086_);
v___x_1087_ = lean_box(0);
lean_inc(v_a_1082_);
v___x_1088_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___redArg(v_descr_1073_, v_a_1082_, v_stateStack_1076_, v___x_1087_);
v___x_1089_ = lean_apply_1(v_toOLeanEntry_1086_, v_a_1082_);
if (v_isShared_1085_ == 0)
{
lean_ctor_set(v___x_1084_, 0, v___x_1089_);
v___x_1091_ = v___x_1084_;
goto v_reusejp_1090_;
}
else
{
lean_object* v_reuseFailAlloc_1096_; 
v_reuseFailAlloc_1096_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1096_, 0, v___x_1089_);
v___x_1091_ = v_reuseFailAlloc_1096_;
goto v_reusejp_1090_;
}
v_reusejp_1090_:
{
lean_object* v___x_1092_; lean_object* v___x_1094_; 
v___x_1092_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1092_, 0, v___x_1091_);
lean_ctor_set(v___x_1092_, 1, v_newEntries_1078_);
if (v_isShared_1081_ == 0)
{
lean_ctor_set(v___x_1080_, 2, v___x_1092_);
lean_ctor_set(v___x_1080_, 0, v___x_1088_);
v___x_1094_ = v___x_1080_;
goto v_reusejp_1093_;
}
else
{
lean_object* v_reuseFailAlloc_1095_; 
v_reuseFailAlloc_1095_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1095_, 0, v___x_1088_);
lean_ctor_set(v_reuseFailAlloc_1095_, 1, v_scopedEntries_1077_);
lean_ctor_set(v_reuseFailAlloc_1095_, 2, v___x_1092_);
v___x_1094_ = v_reuseFailAlloc_1095_;
goto v_reusejp_1093_;
}
v_reusejp_1093_:
{
return v___x_1094_;
}
}
}
}
}
else
{
lean_object* v_stateStack_1099_; lean_object* v_scopedEntries_1100_; lean_object* v_newEntries_1101_; lean_object* v___x_1103_; uint8_t v_isShared_1104_; uint8_t v_isSharedCheck_1123_; 
v_stateStack_1099_ = lean_ctor_get(v_s_1074_, 0);
v_scopedEntries_1100_ = lean_ctor_get(v_s_1074_, 1);
v_newEntries_1101_ = lean_ctor_get(v_s_1074_, 2);
v_isSharedCheck_1123_ = !lean_is_exclusive(v_s_1074_);
if (v_isSharedCheck_1123_ == 0)
{
v___x_1103_ = v_s_1074_;
v_isShared_1104_ = v_isSharedCheck_1123_;
goto v_resetjp_1102_;
}
else
{
lean_inc(v_newEntries_1101_);
lean_inc(v_scopedEntries_1100_);
lean_inc(v_stateStack_1099_);
lean_dec(v_s_1074_);
v___x_1103_ = lean_box(0);
v_isShared_1104_ = v_isSharedCheck_1123_;
goto v_resetjp_1102_;
}
v_resetjp_1102_:
{
lean_object* v_a_1105_; lean_object* v_a_1106_; lean_object* v___x_1108_; uint8_t v_isShared_1109_; uint8_t v_isSharedCheck_1122_; 
v_a_1105_ = lean_ctor_get(v_e_1075_, 0);
v_a_1106_ = lean_ctor_get(v_e_1075_, 1);
v_isSharedCheck_1122_ = !lean_is_exclusive(v_e_1075_);
if (v_isSharedCheck_1122_ == 0)
{
v___x_1108_ = v_e_1075_;
v_isShared_1109_ = v_isSharedCheck_1122_;
goto v_resetjp_1107_;
}
else
{
lean_inc(v_a_1106_);
lean_inc(v_a_1105_);
lean_dec(v_e_1075_);
v___x_1108_ = lean_box(0);
v_isShared_1109_ = v_isSharedCheck_1122_;
goto v_resetjp_1107_;
}
v_resetjp_1107_:
{
lean_object* v_toOLeanEntry_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1116_; 
v_toOLeanEntry_1110_ = lean_ctor_get(v_descr_1073_, 3);
lean_inc(v_toOLeanEntry_1110_);
v___x_1111_ = lean_box(0);
lean_inc_n(v_a_1106_, 2);
v___x_1112_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg(v_a_1105_, v_descr_1073_, v_a_1106_, v_stateStack_1099_, v___x_1111_);
lean_inc(v_a_1105_);
v___x_1113_ = l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg(v_scopedEntries_1100_, v_a_1105_, v_a_1106_);
v___x_1114_ = lean_apply_1(v_toOLeanEntry_1110_, v_a_1106_);
if (v_isShared_1109_ == 0)
{
lean_ctor_set(v___x_1108_, 1, v___x_1114_);
v___x_1116_ = v___x_1108_;
goto v_reusejp_1115_;
}
else
{
lean_object* v_reuseFailAlloc_1121_; 
v_reuseFailAlloc_1121_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1121_, 0, v_a_1105_);
lean_ctor_set(v_reuseFailAlloc_1121_, 1, v___x_1114_);
v___x_1116_ = v_reuseFailAlloc_1121_;
goto v_reusejp_1115_;
}
v_reusejp_1115_:
{
lean_object* v___x_1117_; lean_object* v___x_1119_; 
v___x_1117_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1117_, 0, v___x_1116_);
lean_ctor_set(v___x_1117_, 1, v_newEntries_1101_);
if (v_isShared_1104_ == 0)
{
lean_ctor_set(v___x_1103_, 2, v___x_1117_);
lean_ctor_set(v___x_1103_, 1, v___x_1113_);
lean_ctor_set(v___x_1103_, 0, v___x_1112_);
v___x_1119_ = v___x_1103_;
goto v_reusejp_1118_;
}
else
{
lean_object* v_reuseFailAlloc_1120_; 
v_reuseFailAlloc_1120_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1120_, 0, v___x_1112_);
lean_ctor_set(v_reuseFailAlloc_1120_, 1, v___x_1113_);
lean_ctor_set(v_reuseFailAlloc_1120_, 2, v___x_1117_);
v___x_1119_ = v_reuseFailAlloc_1120_;
goto v_reusejp_1118_;
}
v_reusejp_1118_:
{
return v___x_1119_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntryFn(lean_object* v_00_u03b1_1124_, lean_object* v_00_u03b2_1125_, lean_object* v_00_u03c3_1126_, lean_object* v_descr_1127_, lean_object* v_s_1128_, lean_object* v_e_1129_){
_start:
{
lean_object* v___x_1130_; 
v___x_1130_ = l_Lean_ScopedEnvExtension_addEntryFn___redArg(v_descr_1127_, v_s_1128_, v_e_1129_);
return v___x_1130_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0(lean_object* v_00_u03c3_1131_, lean_object* v_00_u03b2_1132_, lean_object* v_00_u03b1_1133_, lean_object* v_descr_1134_, lean_object* v_a_1135_, lean_object* v_a_1136_, lean_object* v_a_1137_){
_start:
{
lean_object* v___x_1138_; 
v___x_1138_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___redArg(v_descr_1134_, v_a_1135_, v_a_1136_, v_a_1137_);
return v___x_1138_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1(lean_object* v_00_u03c3_1139_, lean_object* v_a_1140_, lean_object* v_00_u03b2_1141_, lean_object* v_00_u03b1_1142_, lean_object* v_descr_1143_, lean_object* v_a_1144_, lean_object* v_a_1145_, lean_object* v_a_1146_){
_start:
{
lean_object* v___x_1147_; 
v___x_1147_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg(v_a_1140_, v_descr_1143_, v_a_1144_, v_a_1145_, v_a_1146_);
return v___x_1147_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___boxed(lean_object* v_00_u03c3_1148_, lean_object* v_a_1149_, lean_object* v_00_u03b2_1150_, lean_object* v_00_u03b1_1151_, lean_object* v_descr_1152_, lean_object* v_a_1153_, lean_object* v_a_1154_, lean_object* v_a_1155_){
_start:
{
lean_object* v_res_1156_; 
v_res_1156_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1(v_00_u03c3_1148_, v_a_1149_, v_00_u03b2_1150_, v_00_u03b1_1151_, v_descr_1152_, v_a_1153_, v_a_1154_, v_a_1155_);
lean_dec(v_a_1149_);
return v_res_1156_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___redArg(lean_object* v_descr_1157_, lean_object* v_env_1158_, lean_object* v_as_1159_, size_t v_sz_1160_, size_t v_i_1161_, lean_object* v_b_1162_){
_start:
{
lean_object* v_a_1164_; uint8_t v___x_1168_; 
v___x_1168_ = lean_usize_dec_lt(v_i_1161_, v_sz_1160_);
if (v___x_1168_ == 0)
{
lean_dec_ref(v_env_1158_);
lean_dec_ref(v_descr_1157_);
return v_b_1162_;
}
else
{
lean_object* v_snd_1169_; lean_object* v_fst_1170_; lean_object* v___x_1172_; uint8_t v_isShared_1173_; uint8_t v_isSharedCheck_1270_; 
v_snd_1169_ = lean_ctor_get(v_b_1162_, 1);
v_fst_1170_ = lean_ctor_get(v_b_1162_, 0);
v_isSharedCheck_1270_ = !lean_is_exclusive(v_b_1162_);
if (v_isSharedCheck_1270_ == 0)
{
v___x_1172_ = v_b_1162_;
v_isShared_1173_ = v_isSharedCheck_1270_;
goto v_resetjp_1171_;
}
else
{
lean_inc(v_snd_1169_);
lean_inc(v_fst_1170_);
lean_dec(v_b_1162_);
v___x_1172_ = lean_box(0);
v_isShared_1173_ = v_isSharedCheck_1270_;
goto v_resetjp_1171_;
}
v_resetjp_1171_:
{
lean_object* v_fst_1174_; lean_object* v_snd_1175_; lean_object* v___x_1177_; uint8_t v_isShared_1178_; uint8_t v_isSharedCheck_1269_; 
v_fst_1174_ = lean_ctor_get(v_snd_1169_, 0);
v_snd_1175_ = lean_ctor_get(v_snd_1169_, 1);
v_isSharedCheck_1269_ = !lean_is_exclusive(v_snd_1169_);
if (v_isSharedCheck_1269_ == 0)
{
v___x_1177_ = v_snd_1169_;
v_isShared_1178_ = v_isSharedCheck_1269_;
goto v_resetjp_1176_;
}
else
{
lean_inc(v_snd_1175_);
lean_inc(v_fst_1174_);
lean_dec(v_snd_1169_);
v___x_1177_ = lean_box(0);
v_isShared_1178_ = v_isSharedCheck_1269_;
goto v_resetjp_1176_;
}
v_resetjp_1176_:
{
lean_object* v_a_1179_; 
v_a_1179_ = lean_array_uget(v_as_1159_, v_i_1161_);
if (lean_obj_tag(v_a_1179_) == 0)
{
lean_object* v_a_1180_; lean_object* v___x_1182_; uint8_t v_isShared_1183_; uint8_t v_isSharedCheck_1229_; 
v_a_1180_ = lean_ctor_get(v_a_1179_, 0);
v_isSharedCheck_1229_ = !lean_is_exclusive(v_a_1179_);
if (v_isSharedCheck_1229_ == 0)
{
v___x_1182_ = v_a_1179_;
v_isShared_1183_ = v_isSharedCheck_1229_;
goto v_resetjp_1181_;
}
else
{
lean_inc(v_a_1180_);
lean_dec(v_a_1179_);
v___x_1182_ = lean_box(0);
v_isShared_1183_ = v_isSharedCheck_1229_;
goto v_resetjp_1181_;
}
v_resetjp_1181_:
{
lean_object* v_exportEntry_x3f_1184_; lean_object* v___x_1185_; lean_object* v_exported_1186_; lean_object* v_server_1187_; lean_object* v_private_1188_; lean_object* v___y_1190_; lean_object* v_server_1191_; lean_object* v_exported_1210_; 
v_exportEntry_x3f_1184_ = lean_ctor_get(v_descr_1157_, 7);
lean_inc_ref(v_exportEntry_x3f_1184_);
lean_inc_ref(v_env_1158_);
v___x_1185_ = lean_apply_2(v_exportEntry_x3f_1184_, v_env_1158_, v_a_1180_);
v_exported_1186_ = lean_ctor_get(v___x_1185_, 0);
lean_inc(v_exported_1186_);
v_server_1187_ = lean_ctor_get(v___x_1185_, 1);
lean_inc(v_server_1187_);
v_private_1188_ = lean_ctor_get(v___x_1185_, 2);
lean_inc(v_private_1188_);
lean_dec_ref(v___x_1185_);
if (lean_obj_tag(v_exported_1186_) == 1)
{
lean_object* v_val_1220_; lean_object* v___x_1222_; uint8_t v_isShared_1223_; uint8_t v_isSharedCheck_1228_; 
v_val_1220_ = lean_ctor_get(v_exported_1186_, 0);
v_isSharedCheck_1228_ = !lean_is_exclusive(v_exported_1186_);
if (v_isSharedCheck_1228_ == 0)
{
v___x_1222_ = v_exported_1186_;
v_isShared_1223_ = v_isSharedCheck_1228_;
goto v_resetjp_1221_;
}
else
{
lean_inc(v_val_1220_);
lean_dec(v_exported_1186_);
v___x_1222_ = lean_box(0);
v_isShared_1223_ = v_isSharedCheck_1228_;
goto v_resetjp_1221_;
}
v_resetjp_1221_:
{
lean_object* v___x_1225_; 
if (v_isShared_1223_ == 0)
{
lean_ctor_set_tag(v___x_1222_, 0);
v___x_1225_ = v___x_1222_;
goto v_reusejp_1224_;
}
else
{
lean_object* v_reuseFailAlloc_1227_; 
v_reuseFailAlloc_1227_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1227_, 0, v_val_1220_);
v___x_1225_ = v_reuseFailAlloc_1227_;
goto v_reusejp_1224_;
}
v_reusejp_1224_:
{
lean_object* v___x_1226_; 
v___x_1226_ = lean_array_push(v_fst_1170_, v___x_1225_);
v_exported_1210_ = v___x_1226_;
goto v___jp_1209_;
}
}
}
else
{
lean_dec(v_exported_1186_);
v_exported_1210_ = v_fst_1170_;
goto v___jp_1209_;
}
v___jp_1189_:
{
if (lean_obj_tag(v_private_1188_) == 1)
{
lean_object* v_val_1192_; lean_object* v___x_1194_; 
v_val_1192_ = lean_ctor_get(v_private_1188_, 0);
lean_inc(v_val_1192_);
lean_dec_ref_known(v_private_1188_, 1);
if (v_isShared_1183_ == 0)
{
lean_ctor_set(v___x_1182_, 0, v_val_1192_);
v___x_1194_ = v___x_1182_;
goto v_reusejp_1193_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v_val_1192_);
v___x_1194_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1193_;
}
v_reusejp_1193_:
{
lean_object* v___x_1195_; lean_object* v___x_1197_; 
v___x_1195_ = lean_array_push(v_snd_1175_, v___x_1194_);
if (v_isShared_1178_ == 0)
{
lean_ctor_set(v___x_1177_, 1, v___x_1195_);
lean_ctor_set(v___x_1177_, 0, v_server_1191_);
v___x_1197_ = v___x_1177_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1201_; 
v_reuseFailAlloc_1201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1201_, 0, v_server_1191_);
lean_ctor_set(v_reuseFailAlloc_1201_, 1, v___x_1195_);
v___x_1197_ = v_reuseFailAlloc_1201_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
lean_object* v___x_1199_; 
if (v_isShared_1173_ == 0)
{
lean_ctor_set(v___x_1172_, 1, v___x_1197_);
lean_ctor_set(v___x_1172_, 0, v___y_1190_);
v___x_1199_ = v___x_1172_;
goto v_reusejp_1198_;
}
else
{
lean_object* v_reuseFailAlloc_1200_; 
v_reuseFailAlloc_1200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1200_, 0, v___y_1190_);
lean_ctor_set(v_reuseFailAlloc_1200_, 1, v___x_1197_);
v___x_1199_ = v_reuseFailAlloc_1200_;
goto v_reusejp_1198_;
}
v_reusejp_1198_:
{
v_a_1164_ = v___x_1199_;
goto v___jp_1163_;
}
}
}
}
else
{
lean_object* v___x_1204_; 
lean_dec(v_private_1188_);
lean_del_object(v___x_1182_);
if (v_isShared_1178_ == 0)
{
lean_ctor_set(v___x_1177_, 0, v_server_1191_);
v___x_1204_ = v___x_1177_;
goto v_reusejp_1203_;
}
else
{
lean_object* v_reuseFailAlloc_1208_; 
v_reuseFailAlloc_1208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1208_, 0, v_server_1191_);
lean_ctor_set(v_reuseFailAlloc_1208_, 1, v_snd_1175_);
v___x_1204_ = v_reuseFailAlloc_1208_;
goto v_reusejp_1203_;
}
v_reusejp_1203_:
{
lean_object* v___x_1206_; 
if (v_isShared_1173_ == 0)
{
lean_ctor_set(v___x_1172_, 1, v___x_1204_);
lean_ctor_set(v___x_1172_, 0, v___y_1190_);
v___x_1206_ = v___x_1172_;
goto v_reusejp_1205_;
}
else
{
lean_object* v_reuseFailAlloc_1207_; 
v_reuseFailAlloc_1207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1207_, 0, v___y_1190_);
lean_ctor_set(v_reuseFailAlloc_1207_, 1, v___x_1204_);
v___x_1206_ = v_reuseFailAlloc_1207_;
goto v_reusejp_1205_;
}
v_reusejp_1205_:
{
v_a_1164_ = v___x_1206_;
goto v___jp_1163_;
}
}
}
}
v___jp_1209_:
{
if (lean_obj_tag(v_server_1187_) == 1)
{
lean_object* v_val_1211_; lean_object* v___x_1213_; uint8_t v_isShared_1214_; uint8_t v_isSharedCheck_1219_; 
v_val_1211_ = lean_ctor_get(v_server_1187_, 0);
v_isSharedCheck_1219_ = !lean_is_exclusive(v_server_1187_);
if (v_isSharedCheck_1219_ == 0)
{
v___x_1213_ = v_server_1187_;
v_isShared_1214_ = v_isSharedCheck_1219_;
goto v_resetjp_1212_;
}
else
{
lean_inc(v_val_1211_);
lean_dec(v_server_1187_);
v___x_1213_ = lean_box(0);
v_isShared_1214_ = v_isSharedCheck_1219_;
goto v_resetjp_1212_;
}
v_resetjp_1212_:
{
lean_object* v___x_1216_; 
if (v_isShared_1214_ == 0)
{
lean_ctor_set_tag(v___x_1213_, 0);
v___x_1216_ = v___x_1213_;
goto v_reusejp_1215_;
}
else
{
lean_object* v_reuseFailAlloc_1218_; 
v_reuseFailAlloc_1218_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1218_, 0, v_val_1211_);
v___x_1216_ = v_reuseFailAlloc_1218_;
goto v_reusejp_1215_;
}
v_reusejp_1215_:
{
lean_object* v___x_1217_; 
v___x_1217_ = lean_array_push(v_fst_1174_, v___x_1216_);
v___y_1190_ = v_exported_1210_;
v_server_1191_ = v___x_1217_;
goto v___jp_1189_;
}
}
}
else
{
lean_dec(v_server_1187_);
v___y_1190_ = v_exported_1210_;
v_server_1191_ = v_fst_1174_;
goto v___jp_1189_;
}
}
}
}
else
{
lean_object* v_a_1230_; lean_object* v_a_1231_; lean_object* v___x_1233_; uint8_t v_isShared_1234_; uint8_t v_isSharedCheck_1268_; 
v_a_1230_ = lean_ctor_get(v_a_1179_, 0);
v_a_1231_ = lean_ctor_get(v_a_1179_, 1);
v_isSharedCheck_1268_ = !lean_is_exclusive(v_a_1179_);
if (v_isSharedCheck_1268_ == 0)
{
v___x_1233_ = v_a_1179_;
v_isShared_1234_ = v_isSharedCheck_1268_;
goto v_resetjp_1232_;
}
else
{
lean_inc(v_a_1231_);
lean_inc(v_a_1230_);
lean_dec(v_a_1179_);
v___x_1233_ = lean_box(0);
v_isShared_1234_ = v_isSharedCheck_1268_;
goto v_resetjp_1232_;
}
v_resetjp_1232_:
{
lean_object* v_exportEntry_x3f_1235_; lean_object* v___x_1236_; lean_object* v_exported_1237_; lean_object* v_server_1238_; lean_object* v_private_1239_; lean_object* v___y_1241_; lean_object* v_server_1242_; lean_object* v_exported_1261_; 
v_exportEntry_x3f_1235_ = lean_ctor_get(v_descr_1157_, 7);
lean_inc_ref(v_exportEntry_x3f_1235_);
lean_inc_ref(v_env_1158_);
v___x_1236_ = lean_apply_2(v_exportEntry_x3f_1235_, v_env_1158_, v_a_1231_);
v_exported_1237_ = lean_ctor_get(v___x_1236_, 0);
lean_inc(v_exported_1237_);
v_server_1238_ = lean_ctor_get(v___x_1236_, 1);
lean_inc(v_server_1238_);
v_private_1239_ = lean_ctor_get(v___x_1236_, 2);
lean_inc(v_private_1239_);
lean_dec_ref(v___x_1236_);
if (lean_obj_tag(v_exported_1237_) == 1)
{
lean_object* v_val_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; 
v_val_1265_ = lean_ctor_get(v_exported_1237_, 0);
lean_inc(v_val_1265_);
lean_dec_ref_known(v_exported_1237_, 1);
lean_inc(v_a_1230_);
v___x_1266_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1266_, 0, v_a_1230_);
lean_ctor_set(v___x_1266_, 1, v_val_1265_);
v___x_1267_ = lean_array_push(v_fst_1170_, v___x_1266_);
v_exported_1261_ = v___x_1267_;
goto v___jp_1260_;
}
else
{
lean_dec(v_exported_1237_);
v_exported_1261_ = v_fst_1170_;
goto v___jp_1260_;
}
v___jp_1240_:
{
if (lean_obj_tag(v_private_1239_) == 1)
{
lean_object* v_val_1243_; lean_object* v___x_1245_; 
v_val_1243_ = lean_ctor_get(v_private_1239_, 0);
lean_inc(v_val_1243_);
lean_dec_ref_known(v_private_1239_, 1);
if (v_isShared_1234_ == 0)
{
lean_ctor_set(v___x_1233_, 1, v_val_1243_);
v___x_1245_ = v___x_1233_;
goto v_reusejp_1244_;
}
else
{
lean_object* v_reuseFailAlloc_1253_; 
v_reuseFailAlloc_1253_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1253_, 0, v_a_1230_);
lean_ctor_set(v_reuseFailAlloc_1253_, 1, v_val_1243_);
v___x_1245_ = v_reuseFailAlloc_1253_;
goto v_reusejp_1244_;
}
v_reusejp_1244_:
{
lean_object* v___x_1246_; lean_object* v___x_1248_; 
v___x_1246_ = lean_array_push(v_snd_1175_, v___x_1245_);
if (v_isShared_1178_ == 0)
{
lean_ctor_set(v___x_1177_, 1, v___x_1246_);
lean_ctor_set(v___x_1177_, 0, v_server_1242_);
v___x_1248_ = v___x_1177_;
goto v_reusejp_1247_;
}
else
{
lean_object* v_reuseFailAlloc_1252_; 
v_reuseFailAlloc_1252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1252_, 0, v_server_1242_);
lean_ctor_set(v_reuseFailAlloc_1252_, 1, v___x_1246_);
v___x_1248_ = v_reuseFailAlloc_1252_;
goto v_reusejp_1247_;
}
v_reusejp_1247_:
{
lean_object* v___x_1250_; 
if (v_isShared_1173_ == 0)
{
lean_ctor_set(v___x_1172_, 1, v___x_1248_);
lean_ctor_set(v___x_1172_, 0, v___y_1241_);
v___x_1250_ = v___x_1172_;
goto v_reusejp_1249_;
}
else
{
lean_object* v_reuseFailAlloc_1251_; 
v_reuseFailAlloc_1251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1251_, 0, v___y_1241_);
lean_ctor_set(v_reuseFailAlloc_1251_, 1, v___x_1248_);
v___x_1250_ = v_reuseFailAlloc_1251_;
goto v_reusejp_1249_;
}
v_reusejp_1249_:
{
v_a_1164_ = v___x_1250_;
goto v___jp_1163_;
}
}
}
}
else
{
lean_object* v___x_1255_; 
lean_dec(v_private_1239_);
lean_del_object(v___x_1233_);
lean_dec(v_a_1230_);
if (v_isShared_1178_ == 0)
{
lean_ctor_set(v___x_1177_, 0, v_server_1242_);
v___x_1255_ = v___x_1177_;
goto v_reusejp_1254_;
}
else
{
lean_object* v_reuseFailAlloc_1259_; 
v_reuseFailAlloc_1259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1259_, 0, v_server_1242_);
lean_ctor_set(v_reuseFailAlloc_1259_, 1, v_snd_1175_);
v___x_1255_ = v_reuseFailAlloc_1259_;
goto v_reusejp_1254_;
}
v_reusejp_1254_:
{
lean_object* v___x_1257_; 
if (v_isShared_1173_ == 0)
{
lean_ctor_set(v___x_1172_, 1, v___x_1255_);
lean_ctor_set(v___x_1172_, 0, v___y_1241_);
v___x_1257_ = v___x_1172_;
goto v_reusejp_1256_;
}
else
{
lean_object* v_reuseFailAlloc_1258_; 
v_reuseFailAlloc_1258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1258_, 0, v___y_1241_);
lean_ctor_set(v_reuseFailAlloc_1258_, 1, v___x_1255_);
v___x_1257_ = v_reuseFailAlloc_1258_;
goto v_reusejp_1256_;
}
v_reusejp_1256_:
{
v_a_1164_ = v___x_1257_;
goto v___jp_1163_;
}
}
}
}
v___jp_1260_:
{
if (lean_obj_tag(v_server_1238_) == 1)
{
lean_object* v_val_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; 
v_val_1262_ = lean_ctor_get(v_server_1238_, 0);
lean_inc(v_val_1262_);
lean_dec_ref_known(v_server_1238_, 1);
lean_inc(v_a_1230_);
v___x_1263_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1263_, 0, v_a_1230_);
lean_ctor_set(v___x_1263_, 1, v_val_1262_);
v___x_1264_ = lean_array_push(v_fst_1174_, v___x_1263_);
v___y_1241_ = v_exported_1261_;
v_server_1242_ = v___x_1264_;
goto v___jp_1240_;
}
else
{
lean_dec(v_server_1238_);
v___y_1241_ = v_exported_1261_;
v_server_1242_ = v_fst_1174_;
goto v___jp_1240_;
}
}
}
}
}
}
}
v___jp_1163_:
{
size_t v___x_1165_; size_t v___x_1166_; 
v___x_1165_ = ((size_t)1ULL);
v___x_1166_ = lean_usize_add(v_i_1161_, v___x_1165_);
v_i_1161_ = v___x_1166_;
v_b_1162_ = v_a_1164_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___redArg___boxed(lean_object* v_descr_1271_, lean_object* v_env_1272_, lean_object* v_as_1273_, lean_object* v_sz_1274_, lean_object* v_i_1275_, lean_object* v_b_1276_){
_start:
{
size_t v_sz_boxed_1277_; size_t v_i_boxed_1278_; lean_object* v_res_1279_; 
v_sz_boxed_1277_ = lean_unbox_usize(v_sz_1274_);
lean_dec(v_sz_1274_);
v_i_boxed_1278_ = lean_unbox_usize(v_i_1275_);
lean_dec(v_i_1275_);
v_res_1279_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___redArg(v_descr_1271_, v_env_1272_, v_as_1273_, v_sz_boxed_1277_, v_i_boxed_1278_, v_b_1276_);
lean_dec_ref(v_as_1273_);
return v_res_1279_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_exportEntriesFn___redArg(lean_object* v_descr_1287_, lean_object* v_env_1288_, lean_object* v_s_1289_){
_start:
{
lean_object* v_newEntries_1290_; lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1307_; 
v_newEntries_1290_ = lean_ctor_get(v_s_1289_, 2);
v_isSharedCheck_1307_ = !lean_is_exclusive(v_s_1289_);
if (v_isSharedCheck_1307_ == 0)
{
lean_object* v_unused_1308_; lean_object* v_unused_1309_; 
v_unused_1308_ = lean_ctor_get(v_s_1289_, 1);
lean_dec(v_unused_1308_);
v_unused_1309_ = lean_ctor_get(v_s_1289_, 0);
lean_dec(v_unused_1309_);
v___x_1292_ = v_s_1289_;
v_isShared_1293_ = v_isSharedCheck_1307_;
goto v_resetjp_1291_;
}
else
{
lean_inc(v_newEntries_1290_);
lean_dec(v_s_1289_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1307_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; size_t v_sz_1297_; size_t v___x_1298_; lean_object* v___x_1299_; lean_object* v_snd_1300_; lean_object* v_fst_1301_; lean_object* v_fst_1302_; lean_object* v_snd_1303_; lean_object* v___x_1305_; 
v___x_1294_ = lean_array_mk(v_newEntries_1290_);
v___x_1295_ = l_Array_reverse___redArg(v___x_1294_);
v___x_1296_ = ((lean_object*)(l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__2));
v_sz_1297_ = lean_array_size(v___x_1295_);
v___x_1298_ = ((size_t)0ULL);
v___x_1299_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___redArg(v_descr_1287_, v_env_1288_, v___x_1295_, v_sz_1297_, v___x_1298_, v___x_1296_);
lean_dec_ref(v___x_1295_);
v_snd_1300_ = lean_ctor_get(v___x_1299_, 1);
lean_inc(v_snd_1300_);
v_fst_1301_ = lean_ctor_get(v___x_1299_, 0);
lean_inc(v_fst_1301_);
lean_dec_ref(v___x_1299_);
v_fst_1302_ = lean_ctor_get(v_snd_1300_, 0);
lean_inc(v_fst_1302_);
v_snd_1303_ = lean_ctor_get(v_snd_1300_, 1);
lean_inc(v_snd_1303_);
lean_dec(v_snd_1300_);
if (v_isShared_1293_ == 0)
{
lean_ctor_set(v___x_1292_, 2, v_snd_1303_);
lean_ctor_set(v___x_1292_, 1, v_fst_1302_);
lean_ctor_set(v___x_1292_, 0, v_fst_1301_);
v___x_1305_ = v___x_1292_;
goto v_reusejp_1304_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v_fst_1301_);
lean_ctor_set(v_reuseFailAlloc_1306_, 1, v_fst_1302_);
lean_ctor_set(v_reuseFailAlloc_1306_, 2, v_snd_1303_);
v___x_1305_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1304_;
}
v_reusejp_1304_:
{
return v___x_1305_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_exportEntriesFn(lean_object* v_00_u03b1_1310_, lean_object* v_00_u03b2_1311_, lean_object* v_00_u03c3_1312_, lean_object* v_descr_1313_, lean_object* v_env_1314_, lean_object* v_s_1315_){
_start:
{
lean_object* v___x_1316_; 
v___x_1316_ = l_Lean_ScopedEnvExtension_exportEntriesFn___redArg(v_descr_1313_, v_env_1314_, v_s_1315_);
return v___x_1316_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0(lean_object* v_00_u03b1_1317_, lean_object* v_00_u03b2_1318_, lean_object* v_00_u03c3_1319_, lean_object* v_descr_1320_, lean_object* v_env_1321_, lean_object* v_as_1322_, size_t v_sz_1323_, size_t v_i_1324_, lean_object* v_b_1325_){
_start:
{
lean_object* v___x_1326_; 
v___x_1326_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___redArg(v_descr_1320_, v_env_1321_, v_as_1322_, v_sz_1323_, v_i_1324_, v_b_1325_);
return v___x_1326_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___boxed(lean_object* v_00_u03b1_1327_, lean_object* v_00_u03b2_1328_, lean_object* v_00_u03c3_1329_, lean_object* v_descr_1330_, lean_object* v_env_1331_, lean_object* v_as_1332_, lean_object* v_sz_1333_, lean_object* v_i_1334_, lean_object* v_b_1335_){
_start:
{
size_t v_sz_boxed_1336_; size_t v_i_boxed_1337_; lean_object* v_res_1338_; 
v_sz_boxed_1336_ = lean_unbox_usize(v_sz_1333_);
lean_dec(v_sz_1333_);
v_i_boxed_1337_ = lean_unbox_usize(v_i_1334_);
lean_dec(v_i_1334_);
v_res_1338_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0(v_00_u03b1_1327_, v_00_u03b2_1328_, v_00_u03c3_1329_, v_descr_1330_, v_env_1331_, v_as_1332_, v_sz_boxed_1336_, v_i_boxed_1337_, v_b_1335_);
lean_dec_ref(v_as_1332_);
return v_res_1338_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__4(lean_object* v_x_1339_, lean_object* v___y_1340_){
_start:
{
lean_object* v___x_1342_; lean_object* v___x_1343_; 
v___x_1342_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__1));
v___x_1343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1343_, 0, v___x_1342_);
return v___x_1343_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__4___boxed(lean_object* v_x_1344_, lean_object* v___y_1345_, lean_object* v___y_1346_){
_start:
{
lean_object* v_res_1347_; 
v_res_1347_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__4(v_x_1344_, v___y_1345_);
lean_dec_ref(v___y_1345_);
lean_dec_ref(v_x_1344_);
return v_res_1347_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__0(lean_object* v_s_1348_, lean_object* v_x_1349_){
_start:
{
lean_inc_ref(v_s_1348_);
return v_s_1348_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__0___boxed(lean_object* v_s_1350_, lean_object* v_x_1351_){
_start:
{
lean_object* v_res_1352_; 
v_res_1352_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__0(v_s_1350_, v_x_1351_);
lean_dec_ref(v_x_1351_);
lean_dec_ref(v_s_1350_);
return v_res_1352_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1(lean_object* v_x_1355_, lean_object* v_x_1356_){
_start:
{
lean_object* v___x_1357_; 
v___x_1357_ = ((lean_object*)(l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___closed__0));
return v___x_1357_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___boxed(lean_object* v_x_1358_, lean_object* v_x_1359_){
_start:
{
lean_object* v_res_1360_; 
v_res_1360_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1(v_x_1358_, v_x_1359_);
lean_dec_ref(v_x_1359_);
lean_dec_ref(v_x_1358_);
return v_res_1360_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__2(lean_object* v_x_1361_){
_start:
{
lean_object* v___x_1362_; 
v___x_1362_ = lean_box(0);
return v___x_1362_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__2___boxed(lean_object* v_x_1363_){
_start:
{
lean_object* v_res_1364_; 
v_res_1364_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__2(v_x_1363_);
lean_dec_ref(v_x_1363_);
return v_res_1364_;
}
}
static lean_object* _init_l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__4(void){
_start:
{
lean_object* v___x_1369_; 
v___x_1369_ = l_Lean_instInhabitedEnvExtension_default___redArg();
return v___x_1369_;
}
}
static lean_object* _init_l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__5(void){
_start:
{
lean_object* v___f_1370_; lean_object* v___f_1371_; lean_object* v___f_1372_; lean_object* v___f_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; 
v___f_1370_ = ((lean_object*)(l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__3));
v___f_1371_ = ((lean_object*)(l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__2));
v___f_1372_ = ((lean_object*)(l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__1));
v___f_1373_ = ((lean_object*)(l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__0));
v___x_1374_ = lean_box(0);
v___x_1375_ = lean_obj_once(&l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__4, &l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__4_once, _init_l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__4);
v___x_1376_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1376_, 0, v___x_1375_);
lean_ctor_set(v___x_1376_, 1, v___x_1374_);
lean_ctor_set(v___x_1376_, 2, v___f_1373_);
lean_ctor_set(v___x_1376_, 3, v___f_1372_);
lean_ctor_set(v___x_1376_, 4, v___f_1371_);
lean_ctor_set(v___x_1376_, 5, v___f_1370_);
return v___x_1376_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg(lean_object* v_inst_1377_){
_start:
{
lean_object* v___f_1378_; lean_object* v___f_1379_; lean_object* v___f_1380_; lean_object* v___f_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; uint8_t v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; 
v___f_1378_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__0));
v___f_1379_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1379_, 0, v_inst_1377_);
v___f_1380_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__1));
v___f_1381_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__2));
v___x_1382_ = lean_box(0);
v___x_1383_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3, &l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3_once, _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3);
v___x_1384_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__4));
v___x_1385_ = 0;
v___x_1386_ = lean_box(0);
v___x_1387_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5, &l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5_once, _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5);
v___x_1388_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v___x_1388_, 0, v___x_1382_);
lean_ctor_set(v___x_1388_, 1, v___x_1383_);
lean_ctor_set(v___x_1388_, 2, v___f_1378_);
lean_ctor_set(v___x_1388_, 3, v___f_1379_);
lean_ctor_set(v___x_1388_, 4, v___f_1380_);
lean_ctor_set(v___x_1388_, 5, v___f_1380_);
lean_ctor_set(v___x_1388_, 6, v___x_1384_);
lean_ctor_set(v___x_1388_, 7, v___f_1381_);
lean_ctor_set(v___x_1388_, 8, v___x_1386_);
lean_ctor_set(v___x_1388_, 9, v___x_1387_);
lean_ctor_set_uint8(v___x_1388_, sizeof(void*)*10, v___x_1385_);
lean_ctor_set_uint8(v___x_1388_, sizeof(void*)*10 + 1, v___x_1385_);
v___x_1389_ = lean_obj_once(&l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__5, &l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__5_once, _init_l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__5);
v___x_1390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1390_, 0, v___x_1388_);
lean_ctor_set(v___x_1390_, 1, v___x_1389_);
return v___x_1390_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default(lean_object* v_00_u03b1_1391_, lean_object* v_00_u03b2_1392_, lean_object* v_00_u03c3_1393_, lean_object* v_inst_1394_){
_start:
{
lean_object* v___x_1395_; 
v___x_1395_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg(v_inst_1394_);
return v___x_1395_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension___redArg(lean_object* v_inst_1396_){
_start:
{
lean_object* v___x_1397_; 
v___x_1397_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg(v_inst_1396_);
return v___x_1397_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension(lean_object* v_a_1398_, lean_object* v_inst_1399_, lean_object* v_a_1400_, lean_object* v_a_1401_){
_start:
{
lean_object* v___x_1402_; 
v___x_1402_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg(v_inst_1399_);
return v___x_1402_;
}
}
static uint8_t _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0(void){
_start:
{
lean_object* v___x_1403_; uint8_t v___x_1404_; 
v___x_1403_ = lean_box(0);
v___x_1404_ = lean_internal_is_stage0(v___x_1403_);
return v___x_1404_;
}
}
LEAN_EXPORT uint8_t l_Lean_ScopedEnvExtension_refused___redArg(lean_object* v_ext_1405_){
_start:
{
uint8_t v___x_1406_; 
v___x_1406_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_1406_ == 0)
{
uint32_t v___x_1407_; uint8_t v___x_1408_; 
v___x_1407_ = 1024;
v___x_1408_ = lean_usage_flag_on(v___x_1407_);
if (v___x_1408_ == 0)
{
return v___x_1408_;
}
else
{
lean_object* v_ext_1409_; lean_object* v_toEnvExtension_1410_; lean_object* v_idx_1411_; uint8_t v___x_1412_; uint8_t v___x_1413_; 
v_ext_1409_ = lean_ctor_get(v_ext_1405_, 1);
v_toEnvExtension_1410_ = lean_ctor_get(v_ext_1409_, 0);
v_idx_1411_ = lean_ctor_get(v_toEnvExtension_1410_, 0);
v___x_1412_ = 2;
v___x_1413_ = lean_usage_registered_descriptor(v_idx_1411_, v___x_1412_, v_ext_1405_);
if (v___x_1413_ == 0)
{
return v___x_1408_;
}
else
{
return v___x_1406_;
}
}
}
else
{
uint8_t v___x_1414_; 
v___x_1414_ = 0;
return v___x_1414_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_refused___redArg___boxed(lean_object* v_ext_1415_){
_start:
{
uint8_t v_res_1416_; lean_object* v_r_1417_; 
v_res_1416_ = l_Lean_ScopedEnvExtension_refused___redArg(v_ext_1415_);
lean_dec_ref(v_ext_1415_);
v_r_1417_ = lean_box(v_res_1416_);
return v_r_1417_;
}
}
LEAN_EXPORT uint8_t l_Lean_ScopedEnvExtension_refused(lean_object* v_00_u03b1_1418_, lean_object* v_00_u03b2_1419_, lean_object* v_00_u03c3_1420_, lean_object* v_ext_1421_){
_start:
{
uint8_t v___x_1422_; 
v___x_1422_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_1422_ == 0)
{
uint32_t v___x_1423_; uint8_t v___x_1424_; 
v___x_1423_ = 1024;
v___x_1424_ = lean_usage_flag_on(v___x_1423_);
if (v___x_1424_ == 0)
{
return v___x_1424_;
}
else
{
lean_object* v_ext_1425_; lean_object* v_toEnvExtension_1426_; lean_object* v_idx_1427_; uint8_t v___x_1428_; uint8_t v___x_1429_; 
v_ext_1425_ = lean_ctor_get(v_ext_1421_, 1);
v_toEnvExtension_1426_ = lean_ctor_get(v_ext_1425_, 0);
v_idx_1427_ = lean_ctor_get(v_toEnvExtension_1426_, 0);
v___x_1428_ = 2;
v___x_1429_ = lean_usage_registered_descriptor(v_idx_1427_, v___x_1428_, v_ext_1421_);
if (v___x_1429_ == 0)
{
return v___x_1424_;
}
else
{
return v___x_1422_;
}
}
}
else
{
uint8_t v___x_1430_; 
v___x_1430_ = 0;
return v___x_1430_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_refused___boxed(lean_object* v_00_u03b1_1431_, lean_object* v_00_u03b2_1432_, lean_object* v_00_u03c3_1433_, lean_object* v_ext_1434_){
_start:
{
uint8_t v_res_1435_; lean_object* v_r_1436_; 
v_res_1435_ = l_Lean_ScopedEnvExtension_refused(v_00_u03b1_1431_, v_00_u03b2_1432_, v_00_u03c3_1433_, v_ext_1434_);
lean_dec_ref(v_ext_1434_);
v_r_1436_ = lean_box(v_res_1435_);
return v_r_1436_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_initFn_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; 
v___x_1440_ = ((lean_object*)(l___private_Lean_ScopedEnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2_));
v___x_1441_ = lean_st_mk_ref(v___x_1440_);
v___x_1442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1442_, 0, v___x_1441_);
return v___x_1442_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_initFn_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2____boxed(lean_object* v_a_1443_){
_start:
{
lean_object* v_res_1444_; 
v_res_1444_ = l___private_Lean_ScopedEnvExtension_0__Lean_initFn_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2_();
return v_res_1444_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__0(lean_object* v_x_1445_){
_start:
{
lean_object* v___x_1446_; 
v___x_1446_ = ((lean_object*)(l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0));
return v___x_1446_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__0___boxed(lean_object* v_x_1447_){
_start:
{
lean_object* v_res_1448_; 
v_res_1448_ = l_Lean_fixScopedRegistrationUnsafe___redArg___lam__0(v_x_1447_);
lean_dec_ref(v_x_1447_);
return v_res_1448_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1(lean_object* v_s_1452_){
_start:
{
lean_object* v_newEntries_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; 
v_newEntries_1453_ = lean_ctor_get(v_s_1452_, 2);
v___x_1454_ = ((lean_object*)(l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1___closed__1));
v___x_1455_ = l_List_lengthTR___redArg(v_newEntries_1453_);
v___x_1456_ = l_Nat_reprFast(v___x_1455_);
v___x_1457_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1457_, 0, v___x_1456_);
v___x_1458_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1458_, 0, v___x_1454_);
lean_ctor_set(v___x_1458_, 1, v___x_1457_);
return v___x_1458_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1___boxed(lean_object* v_s_1459_){
_start:
{
lean_object* v_res_1460_; 
v_res_1460_ = l_Lean_fixScopedRegistrationUnsafe___redArg___lam__1(v_s_1459_);
lean_dec_ref(v_s_1459_);
return v_res_1460_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__2(lean_object* v_descr_1461_, lean_object* v_ext_1462_){
_start:
{
lean_object* v_ext_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; uint8_t v___x_1469_; 
lean_inc_ref(v_ext_1462_);
v_ext_1464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_ext_1464_, 0, v_descr_1461_);
lean_ctor_set(v_ext_1464_, 1, v_ext_1462_);
v___x_1465_ = l_Lean_scopedEnvExtensionsRef;
v___x_1466_ = lean_st_ref_take(v___x_1465_);
lean_inc_ref(v_ext_1464_);
v___x_1467_ = lean_array_push(v___x_1466_, v_ext_1464_);
v___x_1468_ = lean_st_ref_put(v___x_1465_, v___x_1467_);
v___x_1469_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_1469_ == 0)
{
lean_object* v_toEnvExtension_1470_; lean_object* v_idx_1471_; uint8_t v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; 
v_toEnvExtension_1470_ = lean_ctor_get(v_ext_1462_, 0);
lean_inc_ref(v_toEnvExtension_1470_);
lean_dec_ref(v_ext_1462_);
v_idx_1471_ = lean_ctor_get(v_toEnvExtension_1470_, 0);
lean_inc(v_idx_1471_);
lean_dec_ref(v_toEnvExtension_1470_);
v___x_1472_ = 2;
v___x_1473_ = lean_usage_register_descriptor(v_idx_1471_, v___x_1472_, v_ext_1464_);
lean_dec(v_idx_1471_);
v___x_1474_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1474_, 0, v_ext_1464_);
return v___x_1474_;
}
else
{
lean_object* v___x_1475_; 
lean_dec_ref(v_ext_1462_);
v___x_1475_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1475_, 0, v_ext_1464_);
return v___x_1475_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__2___boxed(lean_object* v_descr_1476_, lean_object* v_ext_1477_, lean_object* v___y_1478_){
_start:
{
lean_object* v_res_1479_; 
v_res_1479_ = l_Lean_fixScopedRegistrationUnsafe___redArg___lam__2(v_descr_1476_, v_ext_1477_);
return v_res_1479_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3(lean_object* v_build_1482_, lean_object* v___f_1483_, lean_object* v___f_1484_, uint8_t v_allArrays_1485_, lean_object* v_k_1486_){
_start:
{
lean_object* v___x_1488_; lean_object* v_descr_1489_; lean_object* v_usagePolicy_1490_; lean_object* v_addImportedFn_1491_; lean_object* v_name_1492_; uint8_t v_trackGen_1493_; uint8_t v_logWrites_1494_; lean_object* v_entryDecl_x3f_1495_; lean_object* v___f_1496_; 
v___x_1488_ = lean_apply_1(v_build_1482_, v_k_1486_);
v_descr_1489_ = lean_ctor_get(v___x_1488_, 0);
lean_inc_ref_n(v_descr_1489_, 2);
v_usagePolicy_1490_ = lean_ctor_get(v___x_1488_, 1);
lean_inc_ref(v_usagePolicy_1490_);
v_addImportedFn_1491_ = lean_ctor_get(v___x_1488_, 2);
lean_inc_ref(v_addImportedFn_1491_);
lean_dec_ref(v___x_1488_);
v_name_1492_ = lean_ctor_get(v_descr_1489_, 0);
lean_inc(v_name_1492_);
v_trackGen_1493_ = lean_ctor_get_uint8(v_descr_1489_, sizeof(void*)*10);
v_logWrites_1494_ = lean_ctor_get_uint8(v_descr_1489_, sizeof(void*)*10 + 1);
v_entryDecl_x3f_1495_ = lean_ctor_get(v_descr_1489_, 8);
v___f_1496_ = lean_alloc_closure((void*)(l_Lean_fixScopedRegistrationUnsafe___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_1496_, 0, v_descr_1489_);
if (v_logWrites_1494_ == 0)
{
goto v___jp_1497_;
}
else
{
if (lean_obj_tag(v_entryDecl_x3f_1495_) == 0)
{
lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; 
lean_dec_ref(v___f_1496_);
lean_dec_ref(v_addImportedFn_1491_);
lean_dec_ref(v_usagePolicy_1490_);
lean_dec_ref(v_descr_1489_);
lean_dec_ref(v___f_1484_);
lean_dec_ref(v___f_1483_);
v___x_1524_ = ((lean_object*)(l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3___closed__0));
v___x_1525_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1492_, v_logWrites_1494_);
v___x_1526_ = lean_string_append(v___x_1524_, v___x_1525_);
lean_dec_ref(v___x_1525_);
v___x_1527_ = ((lean_object*)(l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3___closed__1));
v___x_1528_ = lean_string_append(v___x_1526_, v___x_1527_);
v___x_1529_ = lean_mk_io_user_error(v___x_1528_);
v___x_1530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1530_, 0, v___x_1529_);
return v___x_1530_;
}
else
{
goto v___jp_1497_;
}
}
v___jp_1497_:
{
uint8_t v_declKeyed_1498_; uint8_t v_namespaceKeyed_1499_; uint8_t v_stateImports_1500_; uint8_t v_moduleEntries_1501_; lean_object* v_pureImport_1502_; uint8_t v_pureReplay_1503_; uint8_t v_keyedEntries_1504_; lean_object* v___x_1506_; uint8_t v_isShared_1507_; uint8_t v_isSharedCheck_1523_; 
v_declKeyed_1498_ = lean_ctor_get_uint8(v_usagePolicy_1490_, sizeof(void*)*1);
v_namespaceKeyed_1499_ = lean_ctor_get_uint8(v_usagePolicy_1490_, sizeof(void*)*1 + 1);
v_stateImports_1500_ = lean_ctor_get_uint8(v_usagePolicy_1490_, sizeof(void*)*1 + 3);
v_moduleEntries_1501_ = lean_ctor_get_uint8(v_usagePolicy_1490_, sizeof(void*)*1 + 4);
v_pureImport_1502_ = lean_ctor_get(v_usagePolicy_1490_, 0);
v_pureReplay_1503_ = lean_ctor_get_uint8(v_usagePolicy_1490_, sizeof(void*)*1 + 5);
v_keyedEntries_1504_ = lean_ctor_get_uint8(v_usagePolicy_1490_, sizeof(void*)*1 + 6);
v_isSharedCheck_1523_ = !lean_is_exclusive(v_usagePolicy_1490_);
if (v_isSharedCheck_1523_ == 0)
{
v___x_1506_ = v_usagePolicy_1490_;
v_isShared_1507_ = v_isSharedCheck_1523_;
goto v_resetjp_1505_;
}
else
{
lean_inc(v_pureImport_1502_);
lean_dec(v_usagePolicy_1490_);
v___x_1506_ = lean_box(0);
v_isShared_1507_ = v_isSharedCheck_1523_;
goto v_resetjp_1505_;
}
v_resetjp_1505_:
{
lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; uint8_t v___x_1515_; lean_object* v___x_1517_; 
lean_inc_ref_n(v_descr_1489_, 2);
v___x_1508_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_mkInitial___boxed), 5, 4);
lean_closure_set(v___x_1508_, 0, lean_box(0));
lean_closure_set(v___x_1508_, 1, lean_box(0));
lean_closure_set(v___x_1508_, 2, lean_box(0));
lean_closure_set(v___x_1508_, 3, v_descr_1489_);
v___x_1509_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_addEntryFn), 6, 4);
lean_closure_set(v___x_1509_, 0, lean_box(0));
lean_closure_set(v___x_1509_, 1, lean_box(0));
lean_closure_set(v___x_1509_, 2, lean_box(0));
lean_closure_set(v___x_1509_, 3, v_descr_1489_);
v___x_1510_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_exportEntriesFn), 6, 4);
lean_closure_set(v___x_1510_, 0, lean_box(0));
lean_closure_set(v___x_1510_, 1, lean_box(0));
lean_closure_set(v___x_1510_, 2, lean_box(0));
lean_closure_set(v___x_1510_, 3, v_descr_1489_);
v___x_1511_ = lean_box(2);
v___x_1512_ = lean_box(0);
v___x_1513_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_1513_, 0, v_name_1492_);
lean_ctor_set(v___x_1513_, 1, v___x_1508_);
lean_ctor_set(v___x_1513_, 2, v_addImportedFn_1491_);
lean_ctor_set(v___x_1513_, 3, v___x_1509_);
lean_ctor_set(v___x_1513_, 4, v___x_1510_);
lean_ctor_set(v___x_1513_, 5, v___f_1483_);
lean_ctor_set(v___x_1513_, 6, v___x_1511_);
lean_ctor_set(v___x_1513_, 7, v___x_1512_);
lean_ctor_set_uint8(v___x_1513_, sizeof(void*)*8, v_trackGen_1493_);
lean_ctor_set_uint8(v___x_1513_, sizeof(void*)*8 + 1, v_logWrites_1494_);
v___x_1514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1514_, 0, v___x_1513_);
lean_ctor_set(v___x_1514_, 1, v___f_1484_);
v___x_1515_ = 1;
if (v_isShared_1507_ == 0)
{
v___x_1517_ = v___x_1506_;
goto v_reusejp_1516_;
}
else
{
lean_object* v_reuseFailAlloc_1522_; 
v_reuseFailAlloc_1522_ = lean_alloc_ctor(0, 1, 7);
lean_ctor_set(v_reuseFailAlloc_1522_, 0, v_pureImport_1502_);
lean_ctor_set_uint8(v_reuseFailAlloc_1522_, sizeof(void*)*1, v_declKeyed_1498_);
lean_ctor_set_uint8(v_reuseFailAlloc_1522_, sizeof(void*)*1 + 1, v_namespaceKeyed_1499_);
lean_ctor_set_uint8(v_reuseFailAlloc_1522_, sizeof(void*)*1 + 3, v_stateImports_1500_);
lean_ctor_set_uint8(v_reuseFailAlloc_1522_, sizeof(void*)*1 + 4, v_moduleEntries_1501_);
lean_ctor_set_uint8(v_reuseFailAlloc_1522_, sizeof(void*)*1 + 5, v_pureReplay_1503_);
lean_ctor_set_uint8(v_reuseFailAlloc_1522_, sizeof(void*)*1 + 6, v_keyedEntries_1504_);
v___x_1517_ = v_reuseFailAlloc_1522_;
goto v_reusejp_1516_;
}
v_reusejp_1516_:
{
uint8_t v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; 
lean_ctor_set_uint8(v___x_1517_, sizeof(void*)*1 + 2, v___x_1515_);
v___x_1518_ = 0;
v___x_1519_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1519_, 0, v___x_1514_);
lean_ctor_set(v___x_1519_, 1, v___x_1517_);
lean_ctor_set(v___x_1519_, 2, v___x_1512_);
lean_ctor_set(v___x_1519_, 3, v___x_1512_);
lean_ctor_set_uint8(v___x_1519_, sizeof(void*)*4, v___x_1518_);
lean_ctor_set_uint8(v___x_1519_, sizeof(void*)*4 + 1, v_allArrays_1485_);
v___x_1520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1520_, 0, v___x_1519_);
lean_ctor_set(v___x_1520_, 1, v___f_1496_);
v___x_1521_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1521_, 0, v___x_1520_);
return v___x_1521_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3___boxed(lean_object* v_build_1531_, lean_object* v___f_1532_, lean_object* v___f_1533_, lean_object* v_allArrays_1534_, lean_object* v_k_1535_, lean_object* v___y_1536_){
_start:
{
uint8_t v_allArrays_boxed_1537_; lean_object* v_res_1538_; 
v_allArrays_boxed_1537_ = lean_unbox(v_allArrays_1534_);
v_res_1538_ = l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3(v_build_1531_, v___f_1532_, v___f_1533_, v_allArrays_boxed_1537_, v_k_1535_);
return v_res_1538_;
}
}
LEAN_EXPORT uint8_t l_Lean_fixScopedRegistrationUnsafe___redArg___lam__4(lean_object* v_x_1539_){
_start:
{
uint8_t v___x_1540_; 
v___x_1540_ = 0;
return v___x_1540_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___lam__4___boxed(lean_object* v_x_1541_){
_start:
{
uint8_t v_res_1542_; lean_object* v_r_1543_; 
v_res_1542_ = l_Lean_fixScopedRegistrationUnsafe___redArg___lam__4(v_x_1541_);
lean_dec(v_x_1541_);
v_r_1543_ = lean_box(v_res_1542_);
return v_r_1543_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg(lean_object* v_build_1547_, uint8_t v_allArrays_1548_){
_start:
{
lean_object* v___f_1550_; lean_object* v___f_1551_; lean_object* v___x_1552_; lean_object* v___f_1553_; lean_object* v___f_1554_; lean_object* v___x_1555_; 
v___f_1550_ = ((lean_object*)(l_Lean_fixScopedRegistrationUnsafe___redArg___closed__0));
v___f_1551_ = ((lean_object*)(l_Lean_fixScopedRegistrationUnsafe___redArg___closed__1));
v___x_1552_ = lean_box(v_allArrays_1548_);
v___f_1553_ = lean_alloc_closure((void*)(l_Lean_fixScopedRegistrationUnsafe___redArg___lam__3___boxed), 6, 4);
lean_closure_set(v___f_1553_, 0, v_build_1547_);
lean_closure_set(v___f_1553_, 1, v___f_1551_);
lean_closure_set(v___f_1553_, 2, v___f_1550_);
lean_closure_set(v___f_1553_, 3, v___x_1552_);
v___f_1554_ = ((lean_object*)(l_Lean_fixScopedRegistrationUnsafe___redArg___closed__2));
v___x_1555_ = l_Lean_fixPersistentRegistrationUnsafe___redArg(v___f_1553_, v___f_1554_);
return v___x_1555_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___redArg___boxed(lean_object* v_build_1556_, lean_object* v_allArrays_1557_, lean_object* v_a_1558_){
_start:
{
uint8_t v_allArrays_boxed_1559_; lean_object* v_res_1560_; 
v_allArrays_boxed_1559_ = lean_unbox(v_allArrays_1557_);
v_res_1560_ = l_Lean_fixScopedRegistrationUnsafe___redArg(v_build_1556_, v_allArrays_boxed_1559_);
return v_res_1560_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe(lean_object* v_00_u03ba_1561_, lean_object* v_00_u03b1_1562_, lean_object* v_00_u03b2_1563_, lean_object* v_00_u03c3_1564_, lean_object* v_build_1565_, uint8_t v_allArrays_1566_){
_start:
{
lean_object* v___x_1568_; 
v___x_1568_ = l_Lean_fixScopedRegistrationUnsafe___redArg(v_build_1565_, v_allArrays_1566_);
return v___x_1568_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationUnsafe___boxed(lean_object* v_00_u03ba_1569_, lean_object* v_00_u03b1_1570_, lean_object* v_00_u03b2_1571_, lean_object* v_00_u03c3_1572_, lean_object* v_build_1573_, lean_object* v_allArrays_1574_, lean_object* v_a_1575_){
_start:
{
uint8_t v_allArrays_boxed_1576_; lean_object* v_res_1577_; 
v_allArrays_boxed_1576_ = lean_unbox(v_allArrays_1574_);
v_res_1577_ = l_Lean_fixScopedRegistrationUnsafe(v_00_u03ba_1569_, v_00_u03b1_1570_, v_00_u03b2_1571_, v_00_u03c3_1572_, v_build_1573_, v_allArrays_boxed_1576_);
return v_res_1577_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionWithPolicyUnsafe___redArg___lam__0(lean_object* v_descr_1578_, lean_object* v_usagePolicy_1579_, lean_object* v_x_1580_){
_start:
{
lean_object* v___x_1581_; lean_object* v___x_1582_; 
lean_inc_ref(v_descr_1578_);
v___x_1581_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_addImportedFn___boxed), 7, 4);
lean_closure_set(v___x_1581_, 0, lean_box(0));
lean_closure_set(v___x_1581_, 1, lean_box(0));
lean_closure_set(v___x_1581_, 2, lean_box(0));
lean_closure_set(v___x_1581_, 3, v_descr_1578_);
v___x_1582_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1582_, 0, v_descr_1578_);
lean_ctor_set(v___x_1582_, 1, v_usagePolicy_1579_);
lean_ctor_set(v___x_1582_, 2, v___x_1581_);
return v___x_1582_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionWithPolicyUnsafe___redArg(lean_object* v_descr_1583_, lean_object* v_usagePolicy_1584_){
_start:
{
lean_object* v___f_1586_; uint8_t v___x_1587_; lean_object* v___x_1588_; 
v___f_1586_ = lean_alloc_closure((void*)(l_Lean_registerScopedEnvExtensionWithPolicyUnsafe___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1586_, 0, v_descr_1583_);
lean_closure_set(v___f_1586_, 1, v_usagePolicy_1584_);
v___x_1587_ = 0;
v___x_1588_ = l_Lean_fixScopedRegistrationUnsafe___redArg(v___f_1586_, v___x_1587_);
if (lean_obj_tag(v___x_1588_) == 0)
{
lean_object* v_a_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; 
v_a_1589_ = lean_ctor_get(v___x_1588_, 0);
lean_inc(v_a_1589_);
lean_dec_ref_known(v___x_1588_, 1);
v___x_1590_ = lean_box(0);
v___x_1591_ = lean_apply_2(v_a_1589_, v___x_1590_, lean_box(0));
return v___x_1591_;
}
else
{
lean_object* v_a_1592_; lean_object* v___x_1594_; uint8_t v_isShared_1595_; uint8_t v_isSharedCheck_1599_; 
v_a_1592_ = lean_ctor_get(v___x_1588_, 0);
v_isSharedCheck_1599_ = !lean_is_exclusive(v___x_1588_);
if (v_isSharedCheck_1599_ == 0)
{
v___x_1594_ = v___x_1588_;
v_isShared_1595_ = v_isSharedCheck_1599_;
goto v_resetjp_1593_;
}
else
{
lean_inc(v_a_1592_);
lean_dec(v___x_1588_);
v___x_1594_ = lean_box(0);
v_isShared_1595_ = v_isSharedCheck_1599_;
goto v_resetjp_1593_;
}
v_resetjp_1593_:
{
lean_object* v___x_1597_; 
if (v_isShared_1595_ == 0)
{
v___x_1597_ = v___x_1594_;
goto v_reusejp_1596_;
}
else
{
lean_object* v_reuseFailAlloc_1598_; 
v_reuseFailAlloc_1598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1598_, 0, v_a_1592_);
v___x_1597_ = v_reuseFailAlloc_1598_;
goto v_reusejp_1596_;
}
v_reusejp_1596_:
{
return v___x_1597_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionWithPolicyUnsafe___redArg___boxed(lean_object* v_descr_1600_, lean_object* v_usagePolicy_1601_, lean_object* v_a_1602_){
_start:
{
lean_object* v_res_1603_; 
v_res_1603_ = l_Lean_registerScopedEnvExtensionWithPolicyUnsafe___redArg(v_descr_1600_, v_usagePolicy_1601_);
return v_res_1603_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionWithPolicyUnsafe(lean_object* v_00_u03b1_1604_, lean_object* v_00_u03b2_1605_, lean_object* v_00_u03c3_1606_, lean_object* v_descr_1607_, lean_object* v_usagePolicy_1608_, lean_object* v_mark_x3f_1609_){
_start:
{
lean_object* v___x_1611_; 
v___x_1611_ = l_Lean_registerScopedEnvExtensionWithPolicyUnsafe___redArg(v_descr_1607_, v_usagePolicy_1608_);
return v___x_1611_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionWithPolicyUnsafe___boxed(lean_object* v_00_u03b1_1612_, lean_object* v_00_u03b2_1613_, lean_object* v_00_u03c3_1614_, lean_object* v_descr_1615_, lean_object* v_usagePolicy_1616_, lean_object* v_mark_x3f_1617_, lean_object* v_a_1618_){
_start:
{
lean_object* v_res_1619_; 
v_res_1619_ = l_Lean_registerScopedEnvExtensionWithPolicyUnsafe(v_00_u03b1_1612_, v_00_u03b2_1613_, v_00_u03c3_1614_, v_descr_1615_, v_usagePolicy_1616_, v_mark_x3f_1617_);
lean_dec(v_mark_x3f_1617_);
return v_res_1619_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtension___redArg(lean_object* v_descr_1624_){
_start:
{
lean_object* v___x_1626_; lean_object* v___x_1627_; 
v___x_1626_ = ((lean_object*)(l_Lean_registerScopedEnvExtension___redArg___closed__0));
v___x_1627_ = l_Lean_registerScopedEnvExtensionWithPolicyUnsafe___redArg(v_descr_1624_, v___x_1626_);
return v___x_1627_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtension___redArg___boxed(lean_object* v_descr_1628_, lean_object* v_a_1629_){
_start:
{
lean_object* v_res_1630_; 
v_res_1630_ = l_Lean_registerScopedEnvExtension___redArg(v_descr_1628_);
return v_res_1630_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtension(lean_object* v_00_u03b1_1631_, lean_object* v_00_u03b2_1632_, lean_object* v_00_u03c3_1633_, lean_object* v_descr_1634_){
_start:
{
lean_object* v___x_1636_; 
v___x_1636_ = l_Lean_registerScopedEnvExtension___redArg(v_descr_1634_);
return v___x_1636_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtension___boxed(lean_object* v_00_u03b1_1637_, lean_object* v_00_u03b2_1638_, lean_object* v_00_u03c3_1639_, lean_object* v_descr_1640_, lean_object* v_a_1641_){
_start:
{
lean_object* v_res_1642_; 
v_res_1642_ = l_Lean_registerScopedEnvExtension(v_00_u03b1_1637_, v_00_u03b2_1638_, v_00_u03c3_1639_, v_descr_1640_);
return v_res_1642_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg___lam__0(lean_object* v_f_1643_, lean_object* v_ps_1644_){
_start:
{
lean_object* v_importedEntriesRaw_1645_; lean_object* v_state_1646_; lean_object* v___x_1648_; uint8_t v_isShared_1649_; uint8_t v_isSharedCheck_1654_; 
v_importedEntriesRaw_1645_ = lean_ctor_get(v_ps_1644_, 0);
v_state_1646_ = lean_ctor_get(v_ps_1644_, 1);
v_isSharedCheck_1654_ = !lean_is_exclusive(v_ps_1644_);
if (v_isSharedCheck_1654_ == 0)
{
v___x_1648_ = v_ps_1644_;
v_isShared_1649_ = v_isSharedCheck_1654_;
goto v_resetjp_1647_;
}
else
{
lean_inc(v_state_1646_);
lean_inc(v_importedEntriesRaw_1645_);
lean_dec(v_ps_1644_);
v___x_1648_ = lean_box(0);
v_isShared_1649_ = v_isSharedCheck_1654_;
goto v_resetjp_1647_;
}
v_resetjp_1647_:
{
lean_object* v___x_1650_; lean_object* v___x_1652_; 
v___x_1650_ = lean_apply_1(v_f_1643_, v_state_1646_);
if (v_isShared_1649_ == 0)
{
lean_ctor_set(v___x_1648_, 1, v___x_1650_);
v___x_1652_ = v___x_1648_;
goto v_reusejp_1651_;
}
else
{
lean_object* v_reuseFailAlloc_1653_; 
v_reuseFailAlloc_1653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1653_, 0, v_importedEntriesRaw_1645_);
lean_ctor_set(v_reuseFailAlloc_1653_, 1, v___x_1650_);
v___x_1652_ = v_reuseFailAlloc_1653_;
goto v_reusejp_1651_;
}
v_reusejp_1651_:
{
return v___x_1652_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes_spec__0(lean_object* v_as_1655_, size_t v_i_1656_, size_t v_stop_1657_, lean_object* v_b_1658_){
_start:
{
uint8_t v___x_1659_; 
v___x_1659_ = lean_usize_dec_eq(v_i_1656_, v_stop_1657_);
if (v___x_1659_ == 0)
{
lean_object* v___x_1660_; lean_object* v___x_1661_; size_t v___x_1662_; size_t v___x_1663_; 
v___x_1660_ = lean_array_uget_borrowed(v_as_1655_, v_i_1656_);
lean_inc(v___x_1660_);
v___x_1661_ = l_Lean_Environment_logDeclChange(v_b_1658_, v___x_1660_);
v___x_1662_ = ((size_t)1ULL);
v___x_1663_ = lean_usize_add(v_i_1656_, v___x_1662_);
v_i_1656_ = v___x_1663_;
v_b_1658_ = v___x_1661_;
goto _start;
}
else
{
return v_b_1658_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes_spec__0___boxed(lean_object* v_as_1665_, lean_object* v_i_1666_, lean_object* v_stop_1667_, lean_object* v_b_1668_){
_start:
{
size_t v_i_boxed_1669_; size_t v_stop_boxed_1670_; lean_object* v_res_1671_; 
v_i_boxed_1669_ = lean_unbox_usize(v_i_1666_);
lean_dec(v_i_1666_);
v_stop_boxed_1670_ = lean_unbox_usize(v_stop_1667_);
lean_dec(v_stop_1667_);
v_res_1671_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes_spec__0(v_as_1665_, v_i_boxed_1669_, v_stop_boxed_1670_, v_b_1668_);
lean_dec_ref(v_as_1665_);
return v_res_1671_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(lean_object* v_ext_1672_, lean_object* v_env_1673_, uint8_t v_changed_1674_, lean_object* v_f_1675_, lean_object* v_changedDecls_1676_){
_start:
{
lean_object* v___f_1677_; uint8_t v___y_1679_; lean_object* v___y_1680_; 
v___f_1677_ = lean_alloc_closure((void*)(l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1677_, 0, v_f_1675_);
if (v_changed_1674_ == 0)
{
v___y_1679_ = v_changed_1674_;
v___y_1680_ = v_env_1673_;
goto v___jp_1678_;
}
else
{
lean_object* v_descr_1686_; uint8_t v___x_1687_; 
v_descr_1686_ = lean_ctor_get(v_ext_1672_, 0);
v___x_1687_ = l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(v_descr_1686_);
if (v___x_1687_ == 0)
{
v___y_1679_ = v___x_1687_;
v___y_1680_ = v_env_1673_;
goto v___jp_1678_;
}
else
{
uint8_t v_logWrites_1688_; 
v_logWrites_1688_ = lean_ctor_get_uint8(v_descr_1686_, sizeof(void*)*10 + 1);
if (v_logWrites_1688_ == 0)
{
v___y_1679_ = v___x_1687_;
v___y_1680_ = v_env_1673_;
goto v___jp_1678_;
}
else
{
lean_object* v___x_1689_; lean_object* v___x_1690_; uint8_t v___x_1691_; 
v___x_1689_ = lean_unsigned_to_nat(0u);
v___x_1690_ = lean_array_get_size(v_changedDecls_1676_);
v___x_1691_ = lean_nat_dec_lt(v___x_1689_, v___x_1690_);
if (v___x_1691_ == 0)
{
v___y_1679_ = v___x_1687_;
v___y_1680_ = v_env_1673_;
goto v___jp_1678_;
}
else
{
size_t v___x_1692_; size_t v___x_1693_; lean_object* v___x_1694_; 
v___x_1692_ = ((size_t)0ULL);
v___x_1693_ = lean_usize_of_nat(v___x_1690_);
v___x_1694_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes_spec__0(v_changedDecls_1676_, v___x_1692_, v___x_1693_, v_env_1673_);
v___y_1679_ = v___x_1687_;
v___y_1680_ = v___x_1694_;
goto v___jp_1678_;
}
}
}
}
v___jp_1678_:
{
lean_object* v_ext_1681_; lean_object* v_toEnvExtension_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; 
v_ext_1681_ = lean_ctor_get(v_ext_1672_, 1);
lean_inc_ref(v_ext_1681_);
lean_dec_ref(v_ext_1672_);
v_toEnvExtension_1682_ = lean_ctor_get(v_ext_1681_, 0);
lean_inc_ref(v_toEnvExtension_1682_);
lean_dec_ref(v_ext_1681_);
v___x_1683_ = lean_box(1);
v___x_1684_ = lean_box(0);
v___x_1685_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(v_toEnvExtension_1682_, v___y_1680_, v___f_1677_, v___x_1683_, v___x_1684_, v___y_1679_);
return v___x_1685_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg___boxed(lean_object* v_ext_1695_, lean_object* v_env_1696_, lean_object* v_changed_1697_, lean_object* v_f_1698_, lean_object* v_changedDecls_1699_){
_start:
{
uint8_t v_changed_boxed_1700_; lean_object* v_res_1701_; 
v_changed_boxed_1700_ = lean_unbox(v_changed_1697_);
v_res_1701_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_1695_, v_env_1696_, v_changed_boxed_1700_, v_f_1698_, v_changedDecls_1699_);
lean_dec_ref(v_changedDecls_1699_);
return v_res_1701_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes(lean_object* v_00_u03b1_1702_, lean_object* v_00_u03b2_1703_, lean_object* v_00_u03c3_1704_, lean_object* v_ext_1705_, lean_object* v_env_1706_, uint8_t v_changed_1707_, lean_object* v_f_1708_, lean_object* v_changedDecls_1709_){
_start:
{
lean_object* v___x_1710_; 
v___x_1710_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_1705_, v_env_1706_, v_changed_1707_, v_f_1708_, v_changedDecls_1709_);
return v___x_1710_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___boxed(lean_object* v_00_u03b1_1711_, lean_object* v_00_u03b2_1712_, lean_object* v_00_u03c3_1713_, lean_object* v_ext_1714_, lean_object* v_env_1715_, lean_object* v_changed_1716_, lean_object* v_f_1717_, lean_object* v_changedDecls_1718_){
_start:
{
uint8_t v_changed_boxed_1719_; lean_object* v_res_1720_; 
v_changed_boxed_1719_ = lean_unbox(v_changed_1716_);
v_res_1720_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes(v_00_u03b1_1711_, v_00_u03b2_1712_, v_00_u03c3_1713_, v_ext_1714_, v_env_1715_, v_changed_boxed_1719_, v_f_1717_, v_changedDecls_1718_);
lean_dec_ref(v_changedDecls_1718_);
return v_res_1720_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope___redArg___lam__0(uint8_t v___x_1721_, uint8_t v___y_1722_, lean_object* v_s_1723_){
_start:
{
lean_object* v_stateStack_1724_; 
v_stateStack_1724_ = lean_ctor_get(v_s_1723_, 0);
if (lean_obj_tag(v_stateStack_1724_) == 0)
{
return v_s_1723_;
}
else
{
lean_object* v_head_1725_; lean_object* v_scopedEntries_1726_; lean_object* v_newEntries_1727_; lean_object* v___x_1729_; uint8_t v_isShared_1730_; uint8_t v_isSharedCheck_1746_; 
lean_inc_ref(v_stateStack_1724_);
v_head_1725_ = lean_ctor_get(v_stateStack_1724_, 0);
lean_inc(v_head_1725_);
v_scopedEntries_1726_ = lean_ctor_get(v_s_1723_, 1);
v_newEntries_1727_ = lean_ctor_get(v_s_1723_, 2);
v_isSharedCheck_1746_ = !lean_is_exclusive(v_s_1723_);
if (v_isSharedCheck_1746_ == 0)
{
lean_object* v_unused_1747_; 
v_unused_1747_ = lean_ctor_get(v_s_1723_, 0);
lean_dec(v_unused_1747_);
v___x_1729_ = v_s_1723_;
v_isShared_1730_ = v_isSharedCheck_1746_;
goto v_resetjp_1728_;
}
else
{
lean_inc(v_newEntries_1727_);
lean_inc(v_scopedEntries_1726_);
lean_dec(v_s_1723_);
v___x_1729_ = lean_box(0);
v_isShared_1730_ = v_isSharedCheck_1746_;
goto v_resetjp_1728_;
}
v_resetjp_1728_:
{
lean_object* v_state_1731_; lean_object* v_activeScopes_1732_; lean_object* v___x_1734_; uint8_t v_isShared_1735_; uint8_t v_isSharedCheck_1744_; 
v_state_1731_ = lean_ctor_get(v_head_1725_, 0);
v_activeScopes_1732_ = lean_ctor_get(v_head_1725_, 1);
v_isSharedCheck_1744_ = !lean_is_exclusive(v_head_1725_);
if (v_isSharedCheck_1744_ == 0)
{
lean_object* v_unused_1745_; 
v_unused_1745_ = lean_ctor_get(v_head_1725_, 2);
lean_dec(v_unused_1745_);
v___x_1734_ = v_head_1725_;
v_isShared_1735_ = v_isSharedCheck_1744_;
goto v_resetjp_1733_;
}
else
{
lean_inc(v_activeScopes_1732_);
lean_inc(v_state_1731_);
lean_dec(v_head_1725_);
v___x_1734_ = lean_box(0);
v_isShared_1735_ = v_isSharedCheck_1744_;
goto v_resetjp_1733_;
}
v_resetjp_1733_:
{
lean_object* v___x_1736_; lean_object* v___x_1738_; 
v___x_1736_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
if (v_isShared_1735_ == 0)
{
lean_ctor_set(v___x_1734_, 2, v___x_1736_);
v___x_1738_ = v___x_1734_;
goto v_reusejp_1737_;
}
else
{
lean_object* v_reuseFailAlloc_1743_; 
v_reuseFailAlloc_1743_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_1743_, 0, v_state_1731_);
lean_ctor_set(v_reuseFailAlloc_1743_, 1, v_activeScopes_1732_);
lean_ctor_set(v_reuseFailAlloc_1743_, 2, v___x_1736_);
v___x_1738_ = v_reuseFailAlloc_1743_;
goto v_reusejp_1737_;
}
v_reusejp_1737_:
{
lean_object* v___x_1739_; lean_object* v___x_1741_; 
lean_ctor_set_uint8(v___x_1738_, sizeof(void*)*3, v___x_1721_);
lean_ctor_set_uint8(v___x_1738_, sizeof(void*)*3 + 1, v___y_1722_);
v___x_1739_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1739_, 0, v___x_1738_);
lean_ctor_set(v___x_1739_, 1, v_stateStack_1724_);
if (v_isShared_1730_ == 0)
{
lean_ctor_set(v___x_1729_, 0, v___x_1739_);
v___x_1741_ = v___x_1729_;
goto v_reusejp_1740_;
}
else
{
lean_object* v_reuseFailAlloc_1742_; 
v_reuseFailAlloc_1742_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1742_, 0, v___x_1739_);
lean_ctor_set(v_reuseFailAlloc_1742_, 1, v_scopedEntries_1726_);
lean_ctor_set(v_reuseFailAlloc_1742_, 2, v_newEntries_1727_);
v___x_1741_ = v_reuseFailAlloc_1742_;
goto v_reusejp_1740_;
}
v_reusejp_1740_:
{
return v___x_1741_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope___redArg___lam__0___boxed(lean_object* v___x_1748_, lean_object* v___y_1749_, lean_object* v_s_1750_){
_start:
{
uint8_t v___x_109__boxed_1751_; uint8_t v___y_110__boxed_1752_; lean_object* v_res_1753_; 
v___x_109__boxed_1751_ = lean_unbox(v___x_1748_);
v___y_110__boxed_1752_ = lean_unbox(v___y_1749_);
v_res_1753_ = l_Lean_ScopedEnvExtension_pushScope___redArg___lam__0(v___x_109__boxed_1751_, v___y_110__boxed_1752_, v_s_1750_);
return v_res_1753_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope___redArg(lean_object* v_ext_1754_, lean_object* v_env_1755_){
_start:
{
uint8_t v___y_1757_; uint8_t v___x_1764_; 
v___x_1764_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_1764_ == 0)
{
uint32_t v___x_1765_; uint8_t v___x_1766_; 
v___x_1765_ = 1024;
v___x_1766_ = lean_usage_flag_on(v___x_1765_);
if (v___x_1766_ == 0)
{
v___y_1757_ = v___x_1766_;
goto v___jp_1756_;
}
else
{
lean_object* v_ext_1767_; lean_object* v_toEnvExtension_1768_; lean_object* v_name_1769_; lean_object* v_idx_1770_; uint8_t v___x_1771_; uint8_t v___x_1772_; 
v_ext_1767_ = lean_ctor_get(v_ext_1754_, 1);
v_toEnvExtension_1768_ = lean_ctor_get(v_ext_1767_, 0);
v_name_1769_ = lean_ctor_get(v_ext_1767_, 1);
v_idx_1770_ = lean_ctor_get(v_toEnvExtension_1768_, 0);
v___x_1771_ = 2;
v___x_1772_ = lean_usage_registered_descriptor(v_idx_1770_, v___x_1771_, v_ext_1754_);
if (v___x_1772_ == 0)
{
lean_object* v___x_1773_; 
lean_inc(v_name_1769_);
lean_dec_ref(v_ext_1754_);
v___x_1773_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_1769_, v_env_1755_);
lean_dec_ref(v_env_1755_);
return v___x_1773_;
}
else
{
v___y_1757_ = v___x_1764_;
goto v___jp_1756_;
}
}
}
else
{
uint8_t v___x_1774_; 
v___x_1774_ = 0;
v___y_1757_ = v___x_1774_;
goto v___jp_1756_;
}
v___jp_1756_:
{
uint8_t v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___f_1761_; lean_object* v___x_1762_; lean_object* v___x_1763_; 
v___x_1758_ = 1;
v___x_1759_ = lean_box(v___x_1758_);
v___x_1760_ = lean_box(v___y_1757_);
v___f_1761_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_pushScope___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1761_, 0, v___x_1759_);
lean_closure_set(v___f_1761_, 1, v___x_1760_);
v___x_1762_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
v___x_1763_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_1754_, v_env_1755_, v___y_1757_, v___f_1761_, v___x_1762_);
return v___x_1763_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope(lean_object* v_00_u03b1_1775_, lean_object* v_00_u03b2_1776_, lean_object* v_00_u03c3_1777_, lean_object* v_ext_1778_, lean_object* v_env_1779_){
_start:
{
lean_object* v___x_1780_; 
v___x_1780_ = l_Lean_ScopedEnvExtension_pushScope___redArg(v_ext_1778_, v_env_1779_);
return v___x_1780_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_popScope___redArg___lam__0(lean_object* v_tail_1781_, lean_object* v_s_1782_){
_start:
{
lean_object* v_scopedEntries_1783_; lean_object* v_newEntries_1784_; lean_object* v___x_1786_; uint8_t v_isShared_1787_; uint8_t v_isSharedCheck_1791_; 
v_scopedEntries_1783_ = lean_ctor_get(v_s_1782_, 1);
v_newEntries_1784_ = lean_ctor_get(v_s_1782_, 2);
v_isSharedCheck_1791_ = !lean_is_exclusive(v_s_1782_);
if (v_isSharedCheck_1791_ == 0)
{
lean_object* v_unused_1792_; 
v_unused_1792_ = lean_ctor_get(v_s_1782_, 0);
lean_dec(v_unused_1792_);
v___x_1786_ = v_s_1782_;
v_isShared_1787_ = v_isSharedCheck_1791_;
goto v_resetjp_1785_;
}
else
{
lean_inc(v_newEntries_1784_);
lean_inc(v_scopedEntries_1783_);
lean_dec(v_s_1782_);
v___x_1786_ = lean_box(0);
v_isShared_1787_ = v_isSharedCheck_1791_;
goto v_resetjp_1785_;
}
v_resetjp_1785_:
{
lean_object* v___x_1789_; 
if (v_isShared_1787_ == 0)
{
lean_ctor_set(v___x_1786_, 0, v_tail_1781_);
v___x_1789_ = v___x_1786_;
goto v_reusejp_1788_;
}
else
{
lean_object* v_reuseFailAlloc_1790_; 
v_reuseFailAlloc_1790_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1790_, 0, v_tail_1781_);
lean_ctor_set(v_reuseFailAlloc_1790_, 1, v_scopedEntries_1783_);
lean_ctor_set(v_reuseFailAlloc_1790_, 2, v_newEntries_1784_);
v___x_1789_ = v_reuseFailAlloc_1790_;
goto v_reusejp_1788_;
}
v_reusejp_1788_:
{
return v___x_1789_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_popScope___redArg(lean_object* v_ext_1793_, lean_object* v_env_1794_){
_start:
{
uint8_t v___y_1796_; uint8_t v___x_1809_; 
v___x_1809_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_1809_ == 0)
{
uint32_t v___x_1810_; uint8_t v___x_1811_; 
v___x_1810_ = 1024;
v___x_1811_ = lean_usage_flag_on(v___x_1810_);
if (v___x_1811_ == 0)
{
v___y_1796_ = v___x_1811_;
goto v___jp_1795_;
}
else
{
lean_object* v_ext_1812_; lean_object* v_toEnvExtension_1813_; lean_object* v_name_1814_; lean_object* v_idx_1815_; uint8_t v___x_1816_; uint8_t v___x_1817_; 
v_ext_1812_ = lean_ctor_get(v_ext_1793_, 1);
v_toEnvExtension_1813_ = lean_ctor_get(v_ext_1812_, 0);
v_name_1814_ = lean_ctor_get(v_ext_1812_, 1);
v_idx_1815_ = lean_ctor_get(v_toEnvExtension_1813_, 0);
v___x_1816_ = 2;
v___x_1817_ = lean_usage_registered_descriptor(v_idx_1815_, v___x_1816_, v_ext_1793_);
if (v___x_1817_ == 0)
{
lean_object* v___x_1818_; 
lean_inc(v_name_1814_);
lean_dec_ref(v_ext_1793_);
v___x_1818_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_1814_, v_env_1794_);
lean_dec_ref(v_env_1794_);
return v___x_1818_;
}
else
{
v___y_1796_ = v___x_1809_;
goto v___jp_1795_;
}
}
}
else
{
uint8_t v___x_1819_; 
v___x_1819_ = 0;
v___y_1796_ = v___x_1819_;
goto v___jp_1795_;
}
v___jp_1795_:
{
lean_object* v_ext_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v_stateStack_1802_; 
v_ext_1797_ = lean_ctor_get(v_ext_1793_, 1);
v___x_1798_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
v___x_1799_ = lean_box(1);
v___x_1800_ = lean_box(0);
lean_inc_ref(v_env_1794_);
v___x_1801_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_1798_, v_ext_1797_, v_env_1794_, v___x_1799_, v___x_1800_, v___y_1796_);
v_stateStack_1802_ = lean_ctor_get(v___x_1801_, 0);
lean_inc(v_stateStack_1802_);
lean_dec(v___x_1801_);
if (lean_obj_tag(v_stateStack_1802_) == 1)
{
lean_object* v_tail_1803_; 
v_tail_1803_ = lean_ctor_get(v_stateStack_1802_, 1);
lean_inc(v_tail_1803_);
if (lean_obj_tag(v_tail_1803_) == 1)
{
lean_object* v_head_1804_; uint8_t v_scopeChanged_1805_; lean_object* v_scopeChangedDecls_1806_; lean_object* v___f_1807_; lean_object* v___x_1808_; 
v_head_1804_ = lean_ctor_get(v_stateStack_1802_, 0);
lean_inc(v_head_1804_);
lean_dec_ref_known(v_stateStack_1802_, 2);
v_scopeChanged_1805_ = lean_ctor_get_uint8(v_head_1804_, sizeof(void*)*3 + 1);
v_scopeChangedDecls_1806_ = lean_ctor_get(v_head_1804_, 2);
lean_inc_ref(v_scopeChangedDecls_1806_);
lean_dec(v_head_1804_);
v___f_1807_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_popScope___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1807_, 0, v_tail_1803_);
v___x_1808_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_1793_, v_env_1794_, v_scopeChanged_1805_, v___f_1807_, v_scopeChangedDecls_1806_);
lean_dec_ref(v_scopeChangedDecls_1806_);
return v___x_1808_;
}
else
{
lean_dec(v_tail_1803_);
lean_dec_ref_known(v_stateStack_1802_, 2);
lean_dec_ref(v_ext_1793_);
return v_env_1794_;
}
}
else
{
lean_dec(v_stateStack_1802_);
lean_dec_ref(v_ext_1793_);
return v_env_1794_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_popScope(lean_object* v_00_u03b1_1820_, lean_object* v_00_u03b2_1821_, lean_object* v_00_u03c3_1822_, lean_object* v_ext_1823_, lean_object* v_env_1824_){
_start:
{
lean_object* v___x_1825_; 
v___x_1825_ = l_Lean_ScopedEnvExtension_popScope___redArg(v_ext_1823_, v_env_1824_);
return v___x_1825_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg(lean_object* v_a_1826_, lean_object* v_a_1827_){
_start:
{
lean_object* v_zero_1828_; uint8_t v_isZero_1829_; 
v_zero_1828_ = lean_unsigned_to_nat(0u);
v_isZero_1829_ = lean_nat_dec_eq(v_a_1826_, v_zero_1828_);
if (v_isZero_1829_ == 1)
{
return v_a_1827_;
}
else
{
if (lean_obj_tag(v_a_1827_) == 0)
{
return v_a_1827_;
}
else
{
lean_object* v_head_1830_; lean_object* v_tail_1831_; lean_object* v___x_1833_; uint8_t v_isShared_1834_; uint8_t v_isSharedCheck_1852_; 
v_head_1830_ = lean_ctor_get(v_a_1827_, 0);
v_tail_1831_ = lean_ctor_get(v_a_1827_, 1);
v_isSharedCheck_1852_ = !lean_is_exclusive(v_a_1827_);
if (v_isSharedCheck_1852_ == 0)
{
v___x_1833_ = v_a_1827_;
v_isShared_1834_ = v_isSharedCheck_1852_;
goto v_resetjp_1832_;
}
else
{
lean_inc(v_tail_1831_);
lean_inc(v_head_1830_);
lean_dec(v_a_1827_);
v___x_1833_ = lean_box(0);
v_isShared_1834_ = v_isSharedCheck_1852_;
goto v_resetjp_1832_;
}
v_resetjp_1832_:
{
lean_object* v_state_1835_; lean_object* v_activeScopes_1836_; uint8_t v_scopeChanged_1837_; lean_object* v_scopeChangedDecls_1838_; lean_object* v___x_1840_; uint8_t v_isShared_1841_; uint8_t v_isSharedCheck_1851_; 
v_state_1835_ = lean_ctor_get(v_head_1830_, 0);
v_activeScopes_1836_ = lean_ctor_get(v_head_1830_, 1);
v_scopeChanged_1837_ = lean_ctor_get_uint8(v_head_1830_, sizeof(void*)*3 + 1);
v_scopeChangedDecls_1838_ = lean_ctor_get(v_head_1830_, 2);
v_isSharedCheck_1851_ = !lean_is_exclusive(v_head_1830_);
if (v_isSharedCheck_1851_ == 0)
{
v___x_1840_ = v_head_1830_;
v_isShared_1841_ = v_isSharedCheck_1851_;
goto v_resetjp_1839_;
}
else
{
lean_inc(v_scopeChangedDecls_1838_);
lean_inc(v_activeScopes_1836_);
lean_inc(v_state_1835_);
lean_dec(v_head_1830_);
v___x_1840_ = lean_box(0);
v_isShared_1841_ = v_isSharedCheck_1851_;
goto v_resetjp_1839_;
}
v_resetjp_1839_:
{
lean_object* v_one_1842_; lean_object* v_n_1843_; lean_object* v___x_1845_; 
v_one_1842_ = lean_unsigned_to_nat(1u);
v_n_1843_ = lean_nat_sub(v_a_1826_, v_one_1842_);
if (v_isShared_1841_ == 0)
{
v___x_1845_ = v___x_1840_;
goto v_reusejp_1844_;
}
else
{
lean_object* v_reuseFailAlloc_1850_; 
v_reuseFailAlloc_1850_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_1850_, 0, v_state_1835_);
lean_ctor_set(v_reuseFailAlloc_1850_, 1, v_activeScopes_1836_);
lean_ctor_set(v_reuseFailAlloc_1850_, 2, v_scopeChangedDecls_1838_);
lean_ctor_set_uint8(v_reuseFailAlloc_1850_, sizeof(void*)*3 + 1, v_scopeChanged_1837_);
v___x_1845_ = v_reuseFailAlloc_1850_;
goto v_reusejp_1844_;
}
v_reusejp_1844_:
{
lean_object* v___x_1846_; lean_object* v___x_1848_; 
lean_ctor_set_uint8(v___x_1845_, sizeof(void*)*3, v_isZero_1829_);
v___x_1846_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg(v_n_1843_, v_tail_1831_);
lean_dec(v_n_1843_);
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 1, v___x_1846_);
lean_ctor_set(v___x_1833_, 0, v___x_1845_);
v___x_1848_ = v___x_1833_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v___x_1845_);
lean_ctor_set(v_reuseFailAlloc_1849_, 1, v___x_1846_);
v___x_1848_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
return v___x_1848_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg___boxed(lean_object* v_a_1853_, lean_object* v_a_1854_){
_start:
{
lean_object* v_res_1855_; 
v_res_1855_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg(v_a_1853_, v_a_1854_);
lean_dec(v_a_1853_);
return v_res_1855_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go(lean_object* v_00_u03c3_1856_, lean_object* v_a_1857_, lean_object* v_a_1858_){
_start:
{
lean_object* v___x_1859_; 
v___x_1859_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg(v_a_1857_, v_a_1858_);
return v___x_1859_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___boxed(lean_object* v_00_u03c3_1860_, lean_object* v_a_1861_, lean_object* v_a_1862_){
_start:
{
lean_object* v_res_1863_; 
v_res_1863_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go(v_00_u03c3_1860_, v_a_1861_, v_a_1862_);
lean_dec(v_a_1861_);
return v_res_1863_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg___lam__0(lean_object* v_depth_1864_, lean_object* v_s_1865_){
_start:
{
lean_object* v_stateStack_1866_; lean_object* v_scopedEntries_1867_; lean_object* v_newEntries_1868_; lean_object* v___x_1870_; uint8_t v_isShared_1871_; uint8_t v_isSharedCheck_1876_; 
v_stateStack_1866_ = lean_ctor_get(v_s_1865_, 0);
v_scopedEntries_1867_ = lean_ctor_get(v_s_1865_, 1);
v_newEntries_1868_ = lean_ctor_get(v_s_1865_, 2);
v_isSharedCheck_1876_ = !lean_is_exclusive(v_s_1865_);
if (v_isSharedCheck_1876_ == 0)
{
v___x_1870_ = v_s_1865_;
v_isShared_1871_ = v_isSharedCheck_1876_;
goto v_resetjp_1869_;
}
else
{
lean_inc(v_newEntries_1868_);
lean_inc(v_scopedEntries_1867_);
lean_inc(v_stateStack_1866_);
lean_dec(v_s_1865_);
v___x_1870_ = lean_box(0);
v_isShared_1871_ = v_isSharedCheck_1876_;
goto v_resetjp_1869_;
}
v_resetjp_1869_:
{
lean_object* v___x_1872_; lean_object* v___x_1874_; 
v___x_1872_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg(v_depth_1864_, v_stateStack_1866_);
if (v_isShared_1871_ == 0)
{
lean_ctor_set(v___x_1870_, 0, v___x_1872_);
v___x_1874_ = v___x_1870_;
goto v_reusejp_1873_;
}
else
{
lean_object* v_reuseFailAlloc_1875_; 
v_reuseFailAlloc_1875_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1875_, 0, v___x_1872_);
lean_ctor_set(v_reuseFailAlloc_1875_, 1, v_scopedEntries_1867_);
lean_ctor_set(v_reuseFailAlloc_1875_, 2, v_newEntries_1868_);
v___x_1874_ = v_reuseFailAlloc_1875_;
goto v_reusejp_1873_;
}
v_reusejp_1873_:
{
return v___x_1874_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg___lam__0___boxed(lean_object* v_depth_1877_, lean_object* v_s_1878_){
_start:
{
lean_object* v_res_1879_; 
v_res_1879_ = l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg___lam__0(v_depth_1877_, v_s_1878_);
lean_dec(v_depth_1877_);
return v_res_1879_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg(lean_object* v_ext_1880_, lean_object* v_env_1881_, lean_object* v_depth_1882_){
_start:
{
lean_object* v___f_1883_; uint8_t v___y_1885_; uint8_t v___x_1888_; 
v___f_1883_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1883_, 0, v_depth_1882_);
v___x_1888_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_1888_ == 0)
{
uint32_t v___x_1889_; uint8_t v___x_1890_; 
v___x_1889_ = 1024;
v___x_1890_ = lean_usage_flag_on(v___x_1889_);
if (v___x_1890_ == 0)
{
v___y_1885_ = v___x_1890_;
goto v___jp_1884_;
}
else
{
lean_object* v_ext_1891_; lean_object* v_toEnvExtension_1892_; lean_object* v_name_1893_; lean_object* v_idx_1894_; uint8_t v___x_1895_; uint8_t v___x_1896_; 
v_ext_1891_ = lean_ctor_get(v_ext_1880_, 1);
v_toEnvExtension_1892_ = lean_ctor_get(v_ext_1891_, 0);
v_name_1893_ = lean_ctor_get(v_ext_1891_, 1);
v_idx_1894_ = lean_ctor_get(v_toEnvExtension_1892_, 0);
v___x_1895_ = 2;
v___x_1896_ = lean_usage_registered_descriptor(v_idx_1894_, v___x_1895_, v_ext_1880_);
if (v___x_1896_ == 0)
{
lean_object* v___x_1897_; 
lean_inc(v_name_1893_);
lean_dec_ref(v___f_1883_);
lean_dec_ref(v_ext_1880_);
v___x_1897_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_1893_, v_env_1881_);
lean_dec_ref(v_env_1881_);
return v___x_1897_;
}
else
{
v___y_1885_ = v___x_1888_;
goto v___jp_1884_;
}
}
}
else
{
uint8_t v___x_1898_; 
v___x_1898_ = 0;
v___y_1885_ = v___x_1898_;
goto v___jp_1884_;
}
v___jp_1884_:
{
lean_object* v___x_1886_; lean_object* v___x_1887_; 
v___x_1886_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
v___x_1887_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_1880_, v_env_1881_, v___y_1885_, v___f_1883_, v___x_1886_);
return v___x_1887_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal(lean_object* v_00_u03b1_1899_, lean_object* v_00_u03b2_1900_, lean_object* v_00_u03c3_1901_, lean_object* v_ext_1902_, lean_object* v_env_1903_, lean_object* v_depth_1904_){
_start:
{
lean_object* v___x_1905_; 
v___x_1905_ = l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg(v_ext_1902_, v_env_1903_, v_depth_1904_);
return v___x_1905_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg(lean_object* v_ext_1908_, lean_object* v_b_1909_){
_start:
{
lean_object* v_descr_1910_; lean_object* v_entryDecl_x3f_1911_; 
v_descr_1910_ = lean_ctor_get(v_ext_1908_, 0);
lean_inc_ref(v_descr_1910_);
lean_dec_ref(v_ext_1908_);
v_entryDecl_x3f_1911_ = lean_ctor_get(v_descr_1910_, 8);
lean_inc(v_entryDecl_x3f_1911_);
lean_dec_ref(v_descr_1910_);
if (lean_obj_tag(v_entryDecl_x3f_1911_) == 1)
{
lean_object* v_val_1912_; lean_object* v___x_1914_; uint8_t v_isShared_1915_; uint8_t v_isSharedCheck_1920_; 
v_val_1912_ = lean_ctor_get(v_entryDecl_x3f_1911_, 0);
v_isSharedCheck_1920_ = !lean_is_exclusive(v_entryDecl_x3f_1911_);
if (v_isSharedCheck_1920_ == 0)
{
v___x_1914_ = v_entryDecl_x3f_1911_;
v_isShared_1915_ = v_isSharedCheck_1920_;
goto v_resetjp_1913_;
}
else
{
lean_inc(v_val_1912_);
lean_dec(v_entryDecl_x3f_1911_);
v___x_1914_ = lean_box(0);
v_isShared_1915_ = v_isSharedCheck_1920_;
goto v_resetjp_1913_;
}
v_resetjp_1913_:
{
lean_object* v___x_1916_; lean_object* v___x_1918_; 
v___x_1916_ = lean_apply_1(v_val_1912_, v_b_1909_);
if (v_isShared_1915_ == 0)
{
lean_ctor_set(v___x_1914_, 0, v___x_1916_);
v___x_1918_ = v___x_1914_;
goto v_reusejp_1917_;
}
else
{
lean_object* v_reuseFailAlloc_1919_; 
v_reuseFailAlloc_1919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1919_, 0, v___x_1916_);
v___x_1918_ = v_reuseFailAlloc_1919_;
goto v_reusejp_1917_;
}
v_reusejp_1917_:
{
return v___x_1918_;
}
}
}
else
{
lean_object* v___x_1921_; 
lean_dec(v_entryDecl_x3f_1911_);
lean_dec(v_b_1909_);
v___x_1921_ = ((lean_object*)(l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg___closed__0));
return v___x_1921_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog(lean_object* v_00_u03b1_1922_, lean_object* v_00_u03b2_1923_, lean_object* v_00_u03c3_1924_, lean_object* v_ext_1925_, lean_object* v_b_1926_){
_start:
{
lean_object* v_descr_1927_; lean_object* v_entryDecl_x3f_1928_; 
v_descr_1927_ = lean_ctor_get(v_ext_1925_, 0);
lean_inc_ref(v_descr_1927_);
lean_dec_ref(v_ext_1925_);
v_entryDecl_x3f_1928_ = lean_ctor_get(v_descr_1927_, 8);
lean_inc(v_entryDecl_x3f_1928_);
lean_dec_ref(v_descr_1927_);
if (lean_obj_tag(v_entryDecl_x3f_1928_) == 1)
{
lean_object* v_val_1929_; lean_object* v___x_1931_; uint8_t v_isShared_1932_; uint8_t v_isSharedCheck_1937_; 
v_val_1929_ = lean_ctor_get(v_entryDecl_x3f_1928_, 0);
v_isSharedCheck_1937_ = !lean_is_exclusive(v_entryDecl_x3f_1928_);
if (v_isSharedCheck_1937_ == 0)
{
v___x_1931_ = v_entryDecl_x3f_1928_;
v_isShared_1932_ = v_isSharedCheck_1937_;
goto v_resetjp_1930_;
}
else
{
lean_inc(v_val_1929_);
lean_dec(v_entryDecl_x3f_1928_);
v___x_1931_ = lean_box(0);
v_isShared_1932_ = v_isSharedCheck_1937_;
goto v_resetjp_1930_;
}
v_resetjp_1930_:
{
lean_object* v___x_1933_; lean_object* v___x_1935_; 
v___x_1933_ = lean_apply_1(v_val_1929_, v_b_1926_);
if (v_isShared_1932_ == 0)
{
lean_ctor_set(v___x_1931_, 0, v___x_1933_);
v___x_1935_ = v___x_1931_;
goto v_reusejp_1934_;
}
else
{
lean_object* v_reuseFailAlloc_1936_; 
v_reuseFailAlloc_1936_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1936_, 0, v___x_1933_);
v___x_1935_ = v_reuseFailAlloc_1936_;
goto v_reusejp_1934_;
}
v_reusejp_1934_:
{
return v___x_1935_;
}
}
}
else
{
lean_object* v___x_1938_; 
lean_dec(v_entryDecl_x3f_1928_);
lean_dec(v_b_1926_);
v___x_1938_ = ((lean_object*)(l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg___closed__0));
return v___x_1938_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntry___redArg(lean_object* v_ext_1939_, lean_object* v_env_1940_, lean_object* v_b_1941_){
_start:
{
uint8_t v___x_1962_; 
v___x_1962_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_1962_ == 0)
{
uint32_t v___x_1963_; uint8_t v___x_1964_; 
v___x_1963_ = 1024;
v___x_1964_ = lean_usage_flag_on(v___x_1963_);
if (v___x_1964_ == 0)
{
goto v___jp_1942_;
}
else
{
lean_object* v_ext_1965_; lean_object* v_toEnvExtension_1966_; lean_object* v_name_1967_; lean_object* v_idx_1968_; uint8_t v___x_1969_; uint8_t v___x_1970_; 
v_ext_1965_ = lean_ctor_get(v_ext_1939_, 1);
v_toEnvExtension_1966_ = lean_ctor_get(v_ext_1965_, 0);
v_name_1967_ = lean_ctor_get(v_ext_1965_, 1);
v_idx_1968_ = lean_ctor_get(v_toEnvExtension_1966_, 0);
v___x_1969_ = 2;
v___x_1970_ = lean_usage_registered_descriptor(v_idx_1968_, v___x_1969_, v_ext_1939_);
if (v___x_1970_ == 0)
{
lean_object* v___x_1971_; 
lean_inc(v_name_1967_);
lean_dec(v_b_1941_);
lean_dec_ref(v_ext_1939_);
v___x_1971_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_1967_, v_env_1940_);
lean_dec_ref(v_env_1940_);
return v___x_1971_;
}
else
{
goto v___jp_1942_;
}
}
}
else
{
goto v___jp_1942_;
}
v___jp_1942_:
{
lean_object* v_ext_1943_; lean_object* v_toEnvExtension_1944_; lean_object* v_descr_1945_; lean_object* v_asyncMode_1946_; lean_object* v_entryDecl_x3f_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; 
v_ext_1943_ = lean_ctor_get(v_ext_1939_, 1);
lean_inc_ref(v_ext_1943_);
v_toEnvExtension_1944_ = lean_ctor_get(v_ext_1943_, 0);
v_descr_1945_ = lean_ctor_get(v_ext_1939_, 0);
lean_inc_ref(v_descr_1945_);
lean_dec_ref(v_ext_1939_);
v_asyncMode_1946_ = lean_ctor_get(v_toEnvExtension_1944_, 2);
lean_inc(v_asyncMode_1946_);
v_entryDecl_x3f_1947_ = lean_ctor_get(v_descr_1945_, 8);
lean_inc(v_entryDecl_x3f_1947_);
lean_dec_ref(v_descr_1945_);
lean_inc(v_b_1941_);
v___x_1948_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1948_, 0, v_b_1941_);
v___x_1949_ = lean_box(0);
if (lean_obj_tag(v_entryDecl_x3f_1947_) == 1)
{
lean_object* v_val_1950_; lean_object* v___x_1952_; uint8_t v_isShared_1953_; uint8_t v_isSharedCheck_1959_; 
v_val_1950_ = lean_ctor_get(v_entryDecl_x3f_1947_, 0);
v_isSharedCheck_1959_ = !lean_is_exclusive(v_entryDecl_x3f_1947_);
if (v_isSharedCheck_1959_ == 0)
{
v___x_1952_ = v_entryDecl_x3f_1947_;
v_isShared_1953_ = v_isSharedCheck_1959_;
goto v_resetjp_1951_;
}
else
{
lean_inc(v_val_1950_);
lean_dec(v_entryDecl_x3f_1947_);
v___x_1952_ = lean_box(0);
v_isShared_1953_ = v_isSharedCheck_1959_;
goto v_resetjp_1951_;
}
v_resetjp_1951_:
{
lean_object* v___x_1954_; lean_object* v___x_1956_; 
v___x_1954_ = lean_apply_1(v_val_1950_, v_b_1941_);
if (v_isShared_1953_ == 0)
{
lean_ctor_set(v___x_1952_, 0, v___x_1954_);
v___x_1956_ = v___x_1952_;
goto v_reusejp_1955_;
}
else
{
lean_object* v_reuseFailAlloc_1958_; 
v_reuseFailAlloc_1958_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1958_, 0, v___x_1954_);
v___x_1956_ = v_reuseFailAlloc_1958_;
goto v_reusejp_1955_;
}
v_reusejp_1955_:
{
lean_object* v___x_1957_; 
v___x_1957_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_ext_1943_, v_env_1940_, v___x_1948_, v_asyncMode_1946_, v___x_1949_, v___x_1956_);
lean_dec(v_asyncMode_1946_);
return v___x_1957_;
}
}
}
else
{
lean_object* v___x_1960_; lean_object* v___x_1961_; 
lean_dec(v_entryDecl_x3f_1947_);
lean_dec(v_b_1941_);
v___x_1960_ = ((lean_object*)(l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg___closed__0));
v___x_1961_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_ext_1943_, v_env_1940_, v___x_1948_, v_asyncMode_1946_, v___x_1949_, v___x_1960_);
lean_dec(v_asyncMode_1946_);
return v___x_1961_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntry(lean_object* v_00_u03b1_1972_, lean_object* v_00_u03b2_1973_, lean_object* v_00_u03c3_1974_, lean_object* v_ext_1975_, lean_object* v_env_1976_, lean_object* v_b_1977_){
_start:
{
lean_object* v___x_1978_; 
v___x_1978_ = l_Lean_ScopedEnvExtension_addEntry___redArg(v_ext_1975_, v_env_1976_, v_b_1977_);
return v___x_1978_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addScopedEntry___redArg(lean_object* v_ext_1979_, lean_object* v_env_1980_, lean_object* v_namespaceName_1981_, lean_object* v_b_1982_){
_start:
{
uint8_t v___x_2010_; 
v___x_2010_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_2010_ == 0)
{
uint32_t v___x_2011_; uint8_t v___x_2012_; 
v___x_2011_ = 1024;
v___x_2012_ = lean_usage_flag_on(v___x_2011_);
if (v___x_2012_ == 0)
{
goto v___jp_1983_;
}
else
{
lean_object* v_ext_2013_; lean_object* v_toEnvExtension_2014_; lean_object* v_name_2015_; lean_object* v_idx_2016_; uint8_t v___x_2017_; uint8_t v___x_2018_; 
v_ext_2013_ = lean_ctor_get(v_ext_1979_, 1);
v_toEnvExtension_2014_ = lean_ctor_get(v_ext_2013_, 0);
v_name_2015_ = lean_ctor_get(v_ext_2013_, 1);
v_idx_2016_ = lean_ctor_get(v_toEnvExtension_2014_, 0);
v___x_2017_ = 2;
v___x_2018_ = lean_usage_registered_descriptor(v_idx_2016_, v___x_2017_, v_ext_1979_);
if (v___x_2018_ == 0)
{
lean_object* v___x_2019_; 
lean_inc(v_name_2015_);
lean_dec(v_b_1982_);
lean_dec(v_namespaceName_1981_);
lean_dec_ref(v_ext_1979_);
v___x_2019_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_2015_, v_env_1980_);
lean_dec_ref(v_env_1980_);
return v___x_2019_;
}
else
{
goto v___jp_1983_;
}
}
}
else
{
goto v___jp_1983_;
}
v___jp_1983_:
{
lean_object* v_ext_1984_; lean_object* v_toEnvExtension_1985_; lean_object* v_descr_1986_; lean_object* v___x_1988_; uint8_t v_isShared_1989_; uint8_t v_isSharedCheck_2008_; 
v_ext_1984_ = lean_ctor_get(v_ext_1979_, 1);
lean_inc_ref(v_ext_1984_);
v_toEnvExtension_1985_ = lean_ctor_get(v_ext_1984_, 0);
v_descr_1986_ = lean_ctor_get(v_ext_1979_, 0);
v_isSharedCheck_2008_ = !lean_is_exclusive(v_ext_1979_);
if (v_isSharedCheck_2008_ == 0)
{
lean_object* v_unused_2009_; 
v_unused_2009_ = lean_ctor_get(v_ext_1979_, 1);
lean_dec(v_unused_2009_);
v___x_1988_ = v_ext_1979_;
v_isShared_1989_ = v_isSharedCheck_2008_;
goto v_resetjp_1987_;
}
else
{
lean_inc(v_descr_1986_);
lean_dec(v_ext_1979_);
v___x_1988_ = lean_box(0);
v_isShared_1989_ = v_isSharedCheck_2008_;
goto v_resetjp_1987_;
}
v_resetjp_1987_:
{
lean_object* v_asyncMode_1990_; lean_object* v_entryDecl_x3f_1991_; lean_object* v___x_1993_; 
v_asyncMode_1990_ = lean_ctor_get(v_toEnvExtension_1985_, 2);
lean_inc(v_asyncMode_1990_);
v_entryDecl_x3f_1991_ = lean_ctor_get(v_descr_1986_, 8);
lean_inc(v_entryDecl_x3f_1991_);
lean_dec_ref(v_descr_1986_);
lean_inc(v_b_1982_);
if (v_isShared_1989_ == 0)
{
lean_ctor_set_tag(v___x_1988_, 1);
lean_ctor_set(v___x_1988_, 1, v_b_1982_);
lean_ctor_set(v___x_1988_, 0, v_namespaceName_1981_);
v___x_1993_ = v___x_1988_;
goto v_reusejp_1992_;
}
else
{
lean_object* v_reuseFailAlloc_2007_; 
v_reuseFailAlloc_2007_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2007_, 0, v_namespaceName_1981_);
lean_ctor_set(v_reuseFailAlloc_2007_, 1, v_b_1982_);
v___x_1993_ = v_reuseFailAlloc_2007_;
goto v_reusejp_1992_;
}
v_reusejp_1992_:
{
lean_object* v___x_1994_; 
v___x_1994_ = lean_box(0);
if (lean_obj_tag(v_entryDecl_x3f_1991_) == 1)
{
lean_object* v_val_1995_; lean_object* v___x_1997_; uint8_t v_isShared_1998_; uint8_t v_isSharedCheck_2004_; 
v_val_1995_ = lean_ctor_get(v_entryDecl_x3f_1991_, 0);
v_isSharedCheck_2004_ = !lean_is_exclusive(v_entryDecl_x3f_1991_);
if (v_isSharedCheck_2004_ == 0)
{
v___x_1997_ = v_entryDecl_x3f_1991_;
v_isShared_1998_ = v_isSharedCheck_2004_;
goto v_resetjp_1996_;
}
else
{
lean_inc(v_val_1995_);
lean_dec(v_entryDecl_x3f_1991_);
v___x_1997_ = lean_box(0);
v_isShared_1998_ = v_isSharedCheck_2004_;
goto v_resetjp_1996_;
}
v_resetjp_1996_:
{
lean_object* v___x_1999_; lean_object* v___x_2001_; 
v___x_1999_ = lean_apply_1(v_val_1995_, v_b_1982_);
if (v_isShared_1998_ == 0)
{
lean_ctor_set(v___x_1997_, 0, v___x_1999_);
v___x_2001_ = v___x_1997_;
goto v_reusejp_2000_;
}
else
{
lean_object* v_reuseFailAlloc_2003_; 
v_reuseFailAlloc_2003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2003_, 0, v___x_1999_);
v___x_2001_ = v_reuseFailAlloc_2003_;
goto v_reusejp_2000_;
}
v_reusejp_2000_:
{
lean_object* v___x_2002_; 
v___x_2002_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_ext_1984_, v_env_1980_, v___x_1993_, v_asyncMode_1990_, v___x_1994_, v___x_2001_);
lean_dec(v_asyncMode_1990_);
return v___x_2002_;
}
}
}
else
{
lean_object* v___x_2005_; lean_object* v___x_2006_; 
lean_dec(v_entryDecl_x3f_1991_);
lean_dec(v_b_1982_);
v___x_2005_ = ((lean_object*)(l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg___closed__0));
v___x_2006_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_ext_1984_, v_env_1980_, v___x_1993_, v_asyncMode_1990_, v___x_1994_, v___x_2005_);
lean_dec(v_asyncMode_1990_);
return v___x_2006_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addScopedEntry(lean_object* v_00_u03b1_2020_, lean_object* v_00_u03b2_2021_, lean_object* v_00_u03c3_2022_, lean_object* v_ext_2023_, lean_object* v_env_2024_, lean_object* v_namespaceName_2025_, lean_object* v_b_2026_){
_start:
{
lean_object* v___x_2027_; 
v___x_2027_ = l_Lean_ScopedEnvExtension_addScopedEntry___redArg(v_ext_2023_, v_env_2024_, v_namespaceName_2025_, v_b_2026_);
return v___x_2027_;
}
}
LEAN_EXPORT lean_object* l_Lean_stateStackModify___redArg___lam__0(lean_object* v_descr_2028_, lean_object* v_b_2029_, lean_object* v_x_2030_){
_start:
{
lean_object* v_addEntry_2031_; lean_object* v___x_2032_; 
v_addEntry_2031_ = lean_ctor_get(v_descr_2028_, 4);
lean_inc(v_addEntry_2031_);
lean_dec_ref(v_descr_2028_);
v___x_2032_ = lean_apply_2(v_addEntry_2031_, v_x_2030_, v_b_2029_);
return v___x_2032_;
}
}
LEAN_EXPORT lean_object* l_Lean_stateStackModify___redArg(lean_object* v_ext_2033_, lean_object* v_states_2034_, lean_object* v_b_2035_){
_start:
{
if (lean_obj_tag(v_states_2034_) == 0)
{
lean_dec(v_b_2035_);
lean_dec_ref(v_ext_2033_);
return v_states_2034_;
}
else
{
lean_object* v_head_2036_; lean_object* v_tail_2037_; lean_object* v___x_2039_; uint8_t v_isShared_2040_; uint8_t v_isSharedCheck_2053_; 
v_head_2036_ = lean_ctor_get(v_states_2034_, 0);
v_tail_2037_ = lean_ctor_get(v_states_2034_, 1);
v_isSharedCheck_2053_ = !lean_is_exclusive(v_states_2034_);
if (v_isSharedCheck_2053_ == 0)
{
v___x_2039_ = v_states_2034_;
v_isShared_2040_ = v_isSharedCheck_2053_;
goto v_resetjp_2038_;
}
else
{
lean_inc(v_tail_2037_);
lean_inc(v_head_2036_);
lean_dec(v_states_2034_);
v___x_2039_ = lean_box(0);
v_isShared_2040_ = v_isSharedCheck_2053_;
goto v_resetjp_2038_;
}
v_resetjp_2038_:
{
lean_object* v_descr_2041_; lean_object* v___f_2042_; lean_object* v___x_2043_; lean_object* v_top_2044_; uint8_t v_delimitsLocal_2045_; 
v_descr_2041_ = lean_ctor_get(v_ext_2033_, 0);
lean_inc_n(v_b_2035_, 2);
lean_inc_ref_n(v_descr_2041_, 2);
v___f_2042_ = lean_alloc_closure((void*)(l_Lean_stateStackModify___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2042_, 0, v_descr_2041_);
lean_closure_set(v___f_2042_, 1, v_b_2035_);
v___x_2043_ = l_Lean_ScopedEnvExtension_State_modify___redArg(v_head_2036_, v___f_2042_);
v_top_2044_ = l_Lean_ScopedEnvExtension_Descr_noteScopeChange___redArg(v_descr_2041_, v___x_2043_, v_b_2035_);
v_delimitsLocal_2045_ = lean_ctor_get_uint8(v_top_2044_, sizeof(void*)*3);
if (v_delimitsLocal_2045_ == 0)
{
lean_object* v___x_2046_; lean_object* v___x_2048_; 
v___x_2046_ = l_Lean_stateStackModify___redArg(v_ext_2033_, v_tail_2037_, v_b_2035_);
if (v_isShared_2040_ == 0)
{
lean_ctor_set(v___x_2039_, 1, v___x_2046_);
lean_ctor_set(v___x_2039_, 0, v_top_2044_);
v___x_2048_ = v___x_2039_;
goto v_reusejp_2047_;
}
else
{
lean_object* v_reuseFailAlloc_2049_; 
v_reuseFailAlloc_2049_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2049_, 0, v_top_2044_);
lean_ctor_set(v_reuseFailAlloc_2049_, 1, v___x_2046_);
v___x_2048_ = v_reuseFailAlloc_2049_;
goto v_reusejp_2047_;
}
v_reusejp_2047_:
{
return v___x_2048_;
}
}
else
{
lean_object* v___x_2051_; 
lean_dec(v_b_2035_);
lean_dec_ref(v_ext_2033_);
if (v_isShared_2040_ == 0)
{
lean_ctor_set(v___x_2039_, 0, v_top_2044_);
v___x_2051_ = v___x_2039_;
goto v_reusejp_2050_;
}
else
{
lean_object* v_reuseFailAlloc_2052_; 
v_reuseFailAlloc_2052_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2052_, 0, v_top_2044_);
lean_ctor_set(v_reuseFailAlloc_2052_, 1, v_tail_2037_);
v___x_2051_ = v_reuseFailAlloc_2052_;
goto v_reusejp_2050_;
}
v_reusejp_2050_:
{
return v___x_2051_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_stateStackModify(lean_object* v_00_u03b1_2054_, lean_object* v_00_u03b2_2055_, lean_object* v_00_u03c3_2056_, lean_object* v_ext_2057_, lean_object* v_states_2058_, lean_object* v_b_2059_){
_start:
{
lean_object* v___x_2060_; 
v___x_2060_ = l_Lean_stateStackModify___redArg(v_ext_2057_, v_states_2058_, v_b_2059_);
return v___x_2060_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry___redArg___lam__0(lean_object* v_ext_2061_, lean_object* v_b_2062_, lean_object* v_ps_2063_){
_start:
{
lean_object* v_state_2064_; lean_object* v_importedEntriesRaw_2065_; lean_object* v___x_2067_; uint8_t v_isShared_2068_; uint8_t v_isSharedCheck_2083_; 
v_state_2064_ = lean_ctor_get(v_ps_2063_, 1);
v_importedEntriesRaw_2065_ = lean_ctor_get(v_ps_2063_, 0);
v_isSharedCheck_2083_ = !lean_is_exclusive(v_ps_2063_);
if (v_isSharedCheck_2083_ == 0)
{
v___x_2067_ = v_ps_2063_;
v_isShared_2068_ = v_isSharedCheck_2083_;
goto v_resetjp_2066_;
}
else
{
lean_inc(v_state_2064_);
lean_inc(v_importedEntriesRaw_2065_);
lean_dec(v_ps_2063_);
v___x_2067_ = lean_box(0);
v_isShared_2068_ = v_isSharedCheck_2083_;
goto v_resetjp_2066_;
}
v_resetjp_2066_:
{
lean_object* v_stateStack_2069_; lean_object* v_scopedEntries_2070_; lean_object* v_newEntries_2071_; lean_object* v___x_2073_; uint8_t v_isShared_2074_; uint8_t v_isSharedCheck_2082_; 
v_stateStack_2069_ = lean_ctor_get(v_state_2064_, 0);
v_scopedEntries_2070_ = lean_ctor_get(v_state_2064_, 1);
v_newEntries_2071_ = lean_ctor_get(v_state_2064_, 2);
v_isSharedCheck_2082_ = !lean_is_exclusive(v_state_2064_);
if (v_isSharedCheck_2082_ == 0)
{
v___x_2073_ = v_state_2064_;
v_isShared_2074_ = v_isSharedCheck_2082_;
goto v_resetjp_2072_;
}
else
{
lean_inc(v_newEntries_2071_);
lean_inc(v_scopedEntries_2070_);
lean_inc(v_stateStack_2069_);
lean_dec(v_state_2064_);
v___x_2073_ = lean_box(0);
v_isShared_2074_ = v_isSharedCheck_2082_;
goto v_resetjp_2072_;
}
v_resetjp_2072_:
{
lean_object* v___x_2075_; lean_object* v___x_2077_; 
v___x_2075_ = l_Lean_stateStackModify___redArg(v_ext_2061_, v_stateStack_2069_, v_b_2062_);
if (v_isShared_2074_ == 0)
{
lean_ctor_set(v___x_2073_, 0, v___x_2075_);
v___x_2077_ = v___x_2073_;
goto v_reusejp_2076_;
}
else
{
lean_object* v_reuseFailAlloc_2081_; 
v_reuseFailAlloc_2081_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2081_, 0, v___x_2075_);
lean_ctor_set(v_reuseFailAlloc_2081_, 1, v_scopedEntries_2070_);
lean_ctor_set(v_reuseFailAlloc_2081_, 2, v_newEntries_2071_);
v___x_2077_ = v_reuseFailAlloc_2081_;
goto v_reusejp_2076_;
}
v_reusejp_2076_:
{
lean_object* v___x_2079_; 
if (v_isShared_2068_ == 0)
{
lean_ctor_set(v___x_2067_, 1, v___x_2077_);
v___x_2079_ = v___x_2067_;
goto v_reusejp_2078_;
}
else
{
lean_object* v_reuseFailAlloc_2080_; 
v_reuseFailAlloc_2080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2080_, 0, v_importedEntriesRaw_2065_);
lean_ctor_set(v_reuseFailAlloc_2080_, 1, v___x_2077_);
v___x_2079_ = v_reuseFailAlloc_2080_;
goto v_reusejp_2078_;
}
v_reusejp_2078_:
{
return v___x_2079_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry___redArg(lean_object* v_ext_2084_, lean_object* v_env_2085_, lean_object* v_b_2086_){
_start:
{
lean_object* v___f_2087_; lean_object* v___y_2089_; uint8_t v___y_2090_; lean_object* v___y_2091_; lean_object* v___y_2092_; lean_object* v_declName_2093_; uint8_t v___x_2108_; 
lean_inc(v_b_2086_);
lean_inc_ref(v_ext_2084_);
v___f_2087_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_addLocalEntry___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2087_, 0, v_ext_2084_);
lean_closure_set(v___f_2087_, 1, v_b_2086_);
v___x_2108_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_2108_ == 0)
{
uint32_t v___x_2109_; uint8_t v___x_2110_; 
v___x_2109_ = 1024;
v___x_2110_ = lean_usage_flag_on(v___x_2109_);
if (v___x_2110_ == 0)
{
goto v___jp_2099_;
}
else
{
lean_object* v_ext_2111_; lean_object* v_toEnvExtension_2112_; lean_object* v_name_2113_; lean_object* v_idx_2114_; uint8_t v___x_2115_; uint8_t v___x_2116_; 
v_ext_2111_ = lean_ctor_get(v_ext_2084_, 1);
v_toEnvExtension_2112_ = lean_ctor_get(v_ext_2111_, 0);
v_name_2113_ = lean_ctor_get(v_ext_2111_, 1);
v_idx_2114_ = lean_ctor_get(v_toEnvExtension_2112_, 0);
v___x_2115_ = 2;
v___x_2116_ = lean_usage_registered_descriptor(v_idx_2114_, v___x_2115_, v_ext_2084_);
if (v___x_2116_ == 0)
{
lean_object* v___x_2117_; 
lean_inc(v_name_2113_);
lean_dec_ref(v___f_2087_);
lean_dec(v_b_2086_);
lean_dec_ref(v_ext_2084_);
v___x_2117_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_2113_, v_env_2085_);
lean_dec_ref(v_env_2085_);
return v___x_2117_;
}
else
{
goto v___jp_2099_;
}
}
}
else
{
goto v___jp_2099_;
}
v___jp_2088_:
{
lean_object* v_toEnvExtension_2094_; uint8_t v_logWrites_2095_; 
v_toEnvExtension_2094_ = lean_ctor_get(v___y_2092_, 0);
lean_inc_ref(v_toEnvExtension_2094_);
lean_dec_ref(v___y_2092_);
v_logWrites_2095_ = lean_ctor_get_uint8(v_toEnvExtension_2094_, sizeof(void*)*6);
if (v_logWrites_2095_ == 0)
{
lean_object* v___x_2096_; 
lean_dec(v_declName_2093_);
v___x_2096_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(v_toEnvExtension_2094_, v_env_2085_, v___f_2087_, v___y_2091_, v___y_2089_, v___y_2090_);
return v___x_2096_;
}
else
{
lean_object* v___x_2097_; lean_object* v___x_2098_; 
v___x_2097_ = l_Lean_Environment_logDeclChange(v_env_2085_, v_declName_2093_);
v___x_2098_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(v_toEnvExtension_2094_, v___x_2097_, v___f_2087_, v___y_2091_, v___y_2089_, v___y_2090_);
return v___x_2098_;
}
}
v___jp_2099_:
{
lean_object* v_descr_2100_; lean_object* v_ext_2101_; lean_object* v_entryDecl_x3f_2102_; uint8_t v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; 
v_descr_2100_ = lean_ctor_get(v_ext_2084_, 0);
lean_inc_ref(v_descr_2100_);
v_ext_2101_ = lean_ctor_get(v_ext_2084_, 1);
lean_inc_ref(v_ext_2101_);
lean_dec_ref(v_ext_2084_);
v_entryDecl_x3f_2102_ = lean_ctor_get(v_descr_2100_, 8);
lean_inc(v_entryDecl_x3f_2102_);
lean_dec_ref(v_descr_2100_);
v___x_2103_ = 1;
v___x_2104_ = lean_box(1);
v___x_2105_ = lean_box(0);
if (lean_obj_tag(v_entryDecl_x3f_2102_) == 1)
{
lean_object* v_val_2106_; lean_object* v___x_2107_; 
v_val_2106_ = lean_ctor_get(v_entryDecl_x3f_2102_, 0);
lean_inc(v_val_2106_);
lean_dec_ref_known(v_entryDecl_x3f_2102_, 1);
v___x_2107_ = lean_apply_1(v_val_2106_, v_b_2086_);
v___y_2089_ = v___x_2105_;
v___y_2090_ = v___x_2103_;
v___y_2091_ = v___x_2104_;
v___y_2092_ = v_ext_2101_;
v_declName_2093_ = v___x_2107_;
goto v___jp_2088_;
}
else
{
lean_dec(v_entryDecl_x3f_2102_);
lean_dec(v_b_2086_);
v___y_2089_ = v___x_2105_;
v___y_2090_ = v___x_2103_;
v___y_2091_ = v___x_2104_;
v___y_2092_ = v_ext_2101_;
v_declName_2093_ = v___x_2105_;
goto v___jp_2088_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry(lean_object* v_00_u03b1_2118_, lean_object* v_00_u03b2_2119_, lean_object* v_00_u03c3_2120_, lean_object* v_ext_2121_, lean_object* v_env_2122_, lean_object* v_b_2123_){
_start:
{
lean_object* v___x_2124_; 
v___x_2124_ = l_Lean_ScopedEnvExtension_addLocalEntry___redArg(v_ext_2121_, v_env_2122_, v_b_2123_);
return v___x_2124_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore___redArg(lean_object* v_env_2125_, lean_object* v_ext_2126_, lean_object* v_b_2127_, uint8_t v_kind_2128_, lean_object* v_namespaceName_2129_){
_start:
{
switch(v_kind_2128_)
{
case 0:
{
lean_object* v___x_2130_; 
lean_dec(v_namespaceName_2129_);
v___x_2130_ = l_Lean_ScopedEnvExtension_addEntry___redArg(v_ext_2126_, v_env_2125_, v_b_2127_);
return v___x_2130_;
}
case 1:
{
lean_object* v___x_2131_; 
lean_dec(v_namespaceName_2129_);
v___x_2131_ = l_Lean_ScopedEnvExtension_addLocalEntry___redArg(v_ext_2126_, v_env_2125_, v_b_2127_);
return v___x_2131_;
}
default: 
{
lean_object* v___x_2132_; 
v___x_2132_ = l_Lean_ScopedEnvExtension_addScopedEntry___redArg(v_ext_2126_, v_env_2125_, v_namespaceName_2129_, v_b_2127_);
return v___x_2132_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore___redArg___boxed(lean_object* v_env_2133_, lean_object* v_ext_2134_, lean_object* v_b_2135_, lean_object* v_kind_2136_, lean_object* v_namespaceName_2137_){
_start:
{
uint8_t v_kind_boxed_2138_; lean_object* v_res_2139_; 
v_kind_boxed_2138_ = lean_unbox(v_kind_2136_);
v_res_2139_ = l_Lean_ScopedEnvExtension_addCore___redArg(v_env_2133_, v_ext_2134_, v_b_2135_, v_kind_boxed_2138_, v_namespaceName_2137_);
return v_res_2139_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore(lean_object* v_00_u03b1_2140_, lean_object* v_00_u03b2_2141_, lean_object* v_00_u03c3_2142_, lean_object* v_env_2143_, lean_object* v_ext_2144_, lean_object* v_b_2145_, uint8_t v_kind_2146_, lean_object* v_namespaceName_2147_){
_start:
{
lean_object* v___x_2148_; 
v___x_2148_ = l_Lean_ScopedEnvExtension_addCore___redArg(v_env_2143_, v_ext_2144_, v_b_2145_, v_kind_2146_, v_namespaceName_2147_);
return v___x_2148_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore___boxed(lean_object* v_00_u03b1_2149_, lean_object* v_00_u03b2_2150_, lean_object* v_00_u03c3_2151_, lean_object* v_env_2152_, lean_object* v_ext_2153_, lean_object* v_b_2154_, lean_object* v_kind_2155_, lean_object* v_namespaceName_2156_){
_start:
{
uint8_t v_kind_boxed_2157_; lean_object* v_res_2158_; 
v_kind_boxed_2157_ = lean_unbox(v_kind_2155_);
v_res_2158_ = l_Lean_ScopedEnvExtension_addCore(v_00_u03b1_2149_, v_00_u03b2_2150_, v_00_u03c3_2151_, v_env_2152_, v_ext_2153_, v_b_2154_, v_kind_boxed_2157_, v_namespaceName_2156_);
return v_res_2158_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__0(lean_object* v_ext_2159_, lean_object* v_b_2160_, uint8_t v_kind_2161_, lean_object* v_ns_2162_, lean_object* v_x_2163_){
_start:
{
lean_object* v___x_2164_; 
v___x_2164_ = l_Lean_ScopedEnvExtension_addCore___redArg(v_x_2163_, v_ext_2159_, v_b_2160_, v_kind_2161_, v_ns_2162_);
return v___x_2164_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__0___boxed(lean_object* v_ext_2165_, lean_object* v_b_2166_, lean_object* v_kind_2167_, lean_object* v_ns_2168_, lean_object* v_x_2169_){
_start:
{
uint8_t v_kind_boxed_2170_; lean_object* v_res_2171_; 
v_kind_boxed_2170_ = lean_unbox(v_kind_2167_);
v_res_2171_ = l_Lean_ScopedEnvExtension_add___redArg___lam__0(v_ext_2165_, v_b_2166_, v_kind_boxed_2170_, v_ns_2168_, v_x_2169_);
return v_res_2171_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__1(lean_object* v_inst_2172_, lean_object* v_ext_2173_, lean_object* v_b_2174_, uint8_t v_kind_2175_, lean_object* v_ns_2176_){
_start:
{
lean_object* v_modifyEnv_2177_; lean_object* v___x_2178_; lean_object* v___f_2179_; lean_object* v___x_2180_; 
v_modifyEnv_2177_ = lean_ctor_get(v_inst_2172_, 1);
lean_inc(v_modifyEnv_2177_);
lean_dec_ref(v_inst_2172_);
v___x_2178_ = lean_box(v_kind_2175_);
v___f_2179_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_add___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2179_, 0, v_ext_2173_);
lean_closure_set(v___f_2179_, 1, v_b_2174_);
lean_closure_set(v___f_2179_, 2, v___x_2178_);
lean_closure_set(v___f_2179_, 3, v_ns_2176_);
v___x_2180_ = lean_apply_1(v_modifyEnv_2177_, v___f_2179_);
return v___x_2180_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__1___boxed(lean_object* v_inst_2181_, lean_object* v_ext_2182_, lean_object* v_b_2183_, lean_object* v_kind_2184_, lean_object* v_ns_2185_){
_start:
{
uint8_t v_kind_boxed_2186_; lean_object* v_res_2187_; 
v_kind_boxed_2186_ = lean_unbox(v_kind_2184_);
v_res_2187_ = l_Lean_ScopedEnvExtension_add___redArg___lam__1(v_inst_2181_, v_ext_2182_, v_b_2183_, v_kind_boxed_2186_, v_ns_2185_);
return v_res_2187_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg(lean_object* v_inst_2188_, lean_object* v_inst_2189_, lean_object* v_inst_2190_, lean_object* v_ext_2191_, lean_object* v_b_2192_, uint8_t v_kind_2193_){
_start:
{
lean_object* v_toBind_2194_; lean_object* v_getCurrNamespace_2195_; lean_object* v___x_2196_; lean_object* v___f_2197_; lean_object* v___x_2198_; 
v_toBind_2194_ = lean_ctor_get(v_inst_2188_, 1);
lean_inc(v_toBind_2194_);
lean_dec_ref(v_inst_2188_);
v_getCurrNamespace_2195_ = lean_ctor_get(v_inst_2189_, 0);
lean_inc(v_getCurrNamespace_2195_);
lean_dec_ref(v_inst_2189_);
v___x_2196_ = lean_box(v_kind_2193_);
v___f_2197_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_add___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_2197_, 0, v_inst_2190_);
lean_closure_set(v___f_2197_, 1, v_ext_2191_);
lean_closure_set(v___f_2197_, 2, v_b_2192_);
lean_closure_set(v___f_2197_, 3, v___x_2196_);
v___x_2198_ = lean_apply_4(v_toBind_2194_, lean_box(0), lean_box(0), v_getCurrNamespace_2195_, v___f_2197_);
return v___x_2198_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___boxed(lean_object* v_inst_2199_, lean_object* v_inst_2200_, lean_object* v_inst_2201_, lean_object* v_ext_2202_, lean_object* v_b_2203_, lean_object* v_kind_2204_){
_start:
{
uint8_t v_kind_boxed_2205_; lean_object* v_res_2206_; 
v_kind_boxed_2205_ = lean_unbox(v_kind_2204_);
v_res_2206_ = l_Lean_ScopedEnvExtension_add___redArg(v_inst_2199_, v_inst_2200_, v_inst_2201_, v_ext_2202_, v_b_2203_, v_kind_boxed_2205_);
return v_res_2206_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add(lean_object* v_m_2207_, lean_object* v_00_u03b1_2208_, lean_object* v_00_u03b2_2209_, lean_object* v_00_u03c3_2210_, lean_object* v_inst_2211_, lean_object* v_inst_2212_, lean_object* v_inst_2213_, lean_object* v_ext_2214_, lean_object* v_b_2215_, uint8_t v_kind_2216_){
_start:
{
lean_object* v___x_2217_; 
v___x_2217_ = l_Lean_ScopedEnvExtension_add___redArg(v_inst_2211_, v_inst_2212_, v_inst_2213_, v_ext_2214_, v_b_2215_, v_kind_2216_);
return v___x_2217_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___boxed(lean_object* v_m_2218_, lean_object* v_00_u03b1_2219_, lean_object* v_00_u03b2_2220_, lean_object* v_00_u03c3_2221_, lean_object* v_inst_2222_, lean_object* v_inst_2223_, lean_object* v_inst_2224_, lean_object* v_ext_2225_, lean_object* v_b_2226_, lean_object* v_kind_2227_){
_start:
{
uint8_t v_kind_boxed_2228_; lean_object* v_res_2229_; 
v_kind_boxed_2228_ = lean_unbox(v_kind_2227_);
v_res_2229_ = l_Lean_ScopedEnvExtension_add(v_m_2218_, v_00_u03b1_2219_, v_00_u03b2_2220_, v_00_u03c3_2221_, v_inst_2222_, v_inst_2223_, v_inst_2224_, v_ext_2225_, v_b_2226_, v_kind_boxed_2228_);
return v_res_2229_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_getState___redArg___closed__3(void){
_start:
{
lean_object* v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; 
v___x_2233_ = ((lean_object*)(l_Lean_ScopedEnvExtension_getState___redArg___closed__2));
v___x_2234_ = lean_unsigned_to_nat(16u);
v___x_2235_ = lean_unsigned_to_nat(397u);
v___x_2236_ = ((lean_object*)(l_Lean_ScopedEnvExtension_getState___redArg___closed__1));
v___x_2237_ = ((lean_object*)(l_Lean_ScopedEnvExtension_getState___redArg___closed__0));
v___x_2238_ = l_mkPanicMessageWithDecl(v___x_2237_, v___x_2236_, v___x_2235_, v___x_2234_, v___x_2233_);
return v___x_2238_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState___redArg(lean_object* v_inst_2239_, lean_object* v_ext_2240_, lean_object* v_env_2241_, lean_object* v_asyncMode_2242_, uint8_t v_genRecorded_2243_){
_start:
{
uint8_t v___x_2255_; 
v___x_2255_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_2255_ == 0)
{
uint32_t v___x_2256_; uint8_t v___x_2257_; 
v___x_2256_ = 1024;
v___x_2257_ = lean_usage_flag_on(v___x_2256_);
if (v___x_2257_ == 0)
{
goto v___jp_2244_;
}
else
{
lean_object* v_ext_2258_; lean_object* v_toEnvExtension_2259_; lean_object* v_name_2260_; lean_object* v_idx_2261_; uint8_t v___x_2262_; uint8_t v___x_2263_; 
v_ext_2258_ = lean_ctor_get(v_ext_2240_, 1);
v_toEnvExtension_2259_ = lean_ctor_get(v_ext_2258_, 0);
v_name_2260_ = lean_ctor_get(v_ext_2258_, 1);
v_idx_2261_ = lean_ctor_get(v_toEnvExtension_2259_, 0);
v___x_2262_ = 2;
v___x_2263_ = lean_usage_registered_descriptor(v_idx_2261_, v___x_2262_, v_ext_2240_);
if (v___x_2263_ == 0)
{
lean_object* v___x_2264_; 
lean_inc(v_name_2260_);
lean_dec_ref(v_env_2241_);
lean_dec_ref(v_ext_2240_);
v___x_2264_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_2260_, v_inst_2239_);
return v___x_2264_;
}
else
{
goto v___jp_2244_;
}
}
}
else
{
goto v___jp_2244_;
}
v___jp_2244_:
{
lean_object* v_ext_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; lean_object* v_stateStack_2249_; 
v_ext_2245_ = lean_ctor_get(v_ext_2240_, 1);
lean_inc_ref(v_ext_2245_);
lean_dec_ref(v_ext_2240_);
v___x_2246_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
v___x_2247_ = lean_box(0);
v___x_2248_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_2246_, v_ext_2245_, v_env_2241_, v_asyncMode_2242_, v___x_2247_, v_genRecorded_2243_);
v_stateStack_2249_ = lean_ctor_get(v___x_2248_, 0);
lean_inc(v_stateStack_2249_);
lean_dec(v___x_2248_);
if (lean_obj_tag(v_stateStack_2249_) == 1)
{
lean_object* v_head_2250_; lean_object* v_state_2251_; lean_object* v___x_2252_; 
v_head_2250_ = lean_ctor_get(v_stateStack_2249_, 0);
lean_inc(v_head_2250_);
lean_dec_ref_known(v_stateStack_2249_, 2);
v_state_2251_ = lean_ctor_get(v_head_2250_, 0);
lean_inc_ref(v_state_2251_);
lean_dec(v_head_2250_);
v___x_2252_ = lean_thunk_get_own(v_state_2251_);
lean_dec_ref(v_state_2251_);
return v___x_2252_;
}
else
{
lean_object* v___x_2253_; lean_object* v___x_2254_; 
lean_dec(v_stateStack_2249_);
v___x_2253_ = lean_obj_once(&l_Lean_ScopedEnvExtension_getState___redArg___closed__3, &l_Lean_ScopedEnvExtension_getState___redArg___closed__3_once, _init_l_Lean_ScopedEnvExtension_getState___redArg___closed__3);
v___x_2254_ = l_panic___redArg(v_inst_2239_, v___x_2253_);
return v___x_2254_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState___redArg___boxed(lean_object* v_inst_2265_, lean_object* v_ext_2266_, lean_object* v_env_2267_, lean_object* v_asyncMode_2268_, lean_object* v_genRecorded_2269_){
_start:
{
uint8_t v_genRecorded_boxed_2270_; lean_object* v_res_2271_; 
v_genRecorded_boxed_2270_ = lean_unbox(v_genRecorded_2269_);
v_res_2271_ = l_Lean_ScopedEnvExtension_getState___redArg(v_inst_2265_, v_ext_2266_, v_env_2267_, v_asyncMode_2268_, v_genRecorded_boxed_2270_);
lean_dec(v_asyncMode_2268_);
lean_dec(v_inst_2265_);
return v_res_2271_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState(lean_object* v_00_u03c3_2272_, lean_object* v_00_u03b1_2273_, lean_object* v_00_u03b2_2274_, lean_object* v_inst_2275_, lean_object* v_ext_2276_, lean_object* v_env_2277_, lean_object* v_asyncMode_2278_, uint8_t v_genRecorded_2279_){
_start:
{
lean_object* v___x_2280_; 
v___x_2280_ = l_Lean_ScopedEnvExtension_getState___redArg(v_inst_2275_, v_ext_2276_, v_env_2277_, v_asyncMode_2278_, v_genRecorded_2279_);
return v___x_2280_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState___boxed(lean_object* v_00_u03c3_2281_, lean_object* v_00_u03b1_2282_, lean_object* v_00_u03b2_2283_, lean_object* v_inst_2284_, lean_object* v_ext_2285_, lean_object* v_env_2286_, lean_object* v_asyncMode_2287_, lean_object* v_genRecorded_2288_){
_start:
{
uint8_t v_genRecorded_boxed_2289_; lean_object* v_res_2290_; 
v_genRecorded_boxed_2289_ = lean_unbox(v_genRecorded_2288_);
v_res_2290_ = l_Lean_ScopedEnvExtension_getState(v_00_u03c3_2281_, v_00_u03b1_2282_, v_00_u03b2_2283_, v_inst_2284_, v_ext_2285_, v_env_2286_, v_asyncMode_2287_, v_genRecorded_boxed_2289_);
lean_dec(v_asyncMode_2287_);
lean_dec(v_inst_2284_);
return v_res_2290_;
}
}
static lean_object* _init_l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg___closed__1(void){
_start:
{
lean_object* v___x_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; 
v___x_2292_ = ((lean_object*)(l_Lean_ScopedEnvExtension_getState___redArg___closed__2));
v___x_2293_ = lean_unsigned_to_nat(9u);
v___x_2294_ = lean_unsigned_to_nat(414u);
v___x_2295_ = ((lean_object*)(l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg___closed__0));
v___x_2296_ = ((lean_object*)(l_Lean_ScopedEnvExtension_getState___redArg___closed__0));
v___x_2297_ = l_mkPanicMessageWithDecl(v___x_2296_, v___x_2295_, v___x_2294_, v___x_2293_, v___x_2292_);
return v___x_2297_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg(lean_object* v_inst_2298_, lean_object* v_ext_2299_, lean_object* v_env_2300_, lean_object* v_asyncMode_2301_, uint8_t v_genRecorded_2302_){
_start:
{
lean_object* v_ext_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v_stateStack_2307_; 
v_ext_2303_ = lean_ctor_get(v_ext_2299_, 1);
v___x_2304_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
v___x_2305_ = lean_box(0);
v___x_2306_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_2304_, v_ext_2303_, v_env_2300_, v_asyncMode_2301_, v___x_2305_, v_genRecorded_2302_);
v_stateStack_2307_ = lean_ctor_get(v___x_2306_, 0);
lean_inc(v_stateStack_2307_);
lean_dec(v___x_2306_);
if (lean_obj_tag(v_stateStack_2307_) == 1)
{
lean_object* v_head_2308_; lean_object* v_state_2309_; lean_object* v___x_2310_; 
v_head_2308_ = lean_ctor_get(v_stateStack_2307_, 0);
lean_inc(v_head_2308_);
lean_dec_ref_known(v_stateStack_2307_, 2);
v_state_2309_ = lean_ctor_get(v_head_2308_, 0);
lean_inc_ref(v_state_2309_);
lean_dec(v_head_2308_);
v___x_2310_ = lean_thunk_get_own(v_state_2309_);
lean_dec_ref(v_state_2309_);
return v___x_2310_;
}
else
{
lean_object* v___x_2311_; lean_object* v___x_2312_; 
lean_dec(v_stateStack_2307_);
v___x_2311_ = lean_obj_once(&l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg___closed__1, &l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg___closed__1_once, _init_l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg___closed__1);
v___x_2312_ = l_panic___redArg(v_inst_2298_, v___x_2311_);
return v___x_2312_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg___boxed(lean_object* v_inst_2313_, lean_object* v_ext_2314_, lean_object* v_env_2315_, lean_object* v_asyncMode_2316_, lean_object* v_genRecorded_2317_){
_start:
{
uint8_t v_genRecorded_boxed_2318_; lean_object* v_res_2319_; 
v_genRecorded_boxed_2318_ = lean_unbox(v_genRecorded_2317_);
v_res_2319_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg(v_inst_2313_, v_ext_2314_, v_env_2315_, v_asyncMode_2316_, v_genRecorded_boxed_2318_);
lean_dec(v_asyncMode_2316_);
lean_dec_ref(v_ext_2314_);
lean_dec(v_inst_2313_);
return v_res_2319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw(lean_object* v_00_u03c3_2320_, lean_object* v_00_u03b1_2321_, lean_object* v_00_u03b2_2322_, lean_object* v_inst_2323_, lean_object* v_ext_2324_, lean_object* v_env_2325_, lean_object* v_asyncMode_2326_, uint8_t v_genRecorded_2327_){
_start:
{
lean_object* v___x_2328_; 
v___x_2328_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg(v_inst_2323_, v_ext_2324_, v_env_2325_, v_asyncMode_2326_, v_genRecorded_2327_);
return v___x_2328_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___boxed(lean_object* v_00_u03c3_2329_, lean_object* v_00_u03b1_2330_, lean_object* v_00_u03b2_2331_, lean_object* v_inst_2332_, lean_object* v_ext_2333_, lean_object* v_env_2334_, lean_object* v_asyncMode_2335_, lean_object* v_genRecorded_2336_){
_start:
{
uint8_t v_genRecorded_boxed_2337_; lean_object* v_res_2338_; 
v_genRecorded_boxed_2337_ = lean_unbox(v_genRecorded_2336_);
v_res_2338_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw(v_00_u03c3_2329_, v_00_u03b1_2330_, v_00_u03b2_2331_, v_inst_2332_, v_ext_2333_, v_env_2334_, v_asyncMode_2335_, v_genRecorded_boxed_2337_);
lean_dec(v_asyncMode_2335_);
lean_dec_ref(v_ext_2333_);
lean_dec(v_inst_2332_);
return v_res_2338_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_activateScoped___redArg___lam__0(lean_object* v___y_2339_, lean_object* v_tail_2340_, lean_object* v_s_2341_){
_start:
{
lean_object* v_scopedEntries_2342_; lean_object* v_newEntries_2343_; lean_object* v___x_2345_; uint8_t v_isShared_2346_; uint8_t v_isSharedCheck_2351_; 
v_scopedEntries_2342_ = lean_ctor_get(v_s_2341_, 1);
v_newEntries_2343_ = lean_ctor_get(v_s_2341_, 2);
v_isSharedCheck_2351_ = !lean_is_exclusive(v_s_2341_);
if (v_isSharedCheck_2351_ == 0)
{
lean_object* v_unused_2352_; 
v_unused_2352_ = lean_ctor_get(v_s_2341_, 0);
lean_dec(v_unused_2352_);
v___x_2345_ = v_s_2341_;
v_isShared_2346_ = v_isSharedCheck_2351_;
goto v_resetjp_2344_;
}
else
{
lean_inc(v_newEntries_2343_);
lean_inc(v_scopedEntries_2342_);
lean_dec(v_s_2341_);
v___x_2345_ = lean_box(0);
v_isShared_2346_ = v_isSharedCheck_2351_;
goto v_resetjp_2344_;
}
v_resetjp_2344_:
{
lean_object* v___x_2347_; lean_object* v___x_2349_; 
v___x_2347_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2347_, 0, v___y_2339_);
lean_ctor_set(v___x_2347_, 1, v_tail_2340_);
if (v_isShared_2346_ == 0)
{
lean_ctor_set(v___x_2345_, 0, v___x_2347_);
v___x_2349_ = v___x_2345_;
goto v_reusejp_2348_;
}
else
{
lean_object* v_reuseFailAlloc_2350_; 
v_reuseFailAlloc_2350_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2350_, 0, v___x_2347_);
lean_ctor_set(v_reuseFailAlloc_2350_, 1, v_scopedEntries_2342_);
lean_ctor_set(v_reuseFailAlloc_2350_, 2, v_newEntries_2343_);
v___x_2349_ = v_reuseFailAlloc_2350_;
goto v_reusejp_2348_;
}
v_reusejp_2348_:
{
return v___x_2349_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg___lam__0(lean_object* v_descr_2353_, lean_object* v___x_2354_, lean_object* v_x_2355_){
_start:
{
lean_object* v_addEntry_2356_; lean_object* v___x_2357_; 
v_addEntry_2356_ = lean_ctor_get(v_descr_2353_, 4);
lean_inc(v_addEntry_2356_);
lean_dec_ref(v_descr_2353_);
v___x_2357_ = lean_apply_2(v_addEntry_2356_, v_x_2355_, v___x_2354_);
return v___x_2357_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg(lean_object* v_ext_2358_, lean_object* v_as_2359_, size_t v_i_2360_, size_t v_stop_2361_, lean_object* v_b_2362_){
_start:
{
uint8_t v___x_2363_; 
v___x_2363_ = lean_usize_dec_eq(v_i_2360_, v_stop_2361_);
if (v___x_2363_ == 0)
{
lean_object* v_descr_2364_; lean_object* v___x_2365_; lean_object* v___f_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; size_t v___x_2369_; size_t v___x_2370_; 
v_descr_2364_ = lean_ctor_get(v_ext_2358_, 0);
v___x_2365_ = lean_array_uget_borrowed(v_as_2359_, v_i_2360_);
lean_inc_n(v___x_2365_, 2);
lean_inc_ref_n(v_descr_2364_, 2);
v___f_2366_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2366_, 0, v_descr_2364_);
lean_closure_set(v___f_2366_, 1, v___x_2365_);
v___x_2367_ = l_Lean_ScopedEnvExtension_State_modify___redArg(v_b_2362_, v___f_2366_);
v___x_2368_ = l_Lean_ScopedEnvExtension_Descr_noteScopeChange___redArg(v_descr_2364_, v___x_2367_, v___x_2365_);
v___x_2369_ = ((size_t)1ULL);
v___x_2370_ = lean_usize_add(v_i_2360_, v___x_2369_);
v_i_2360_ = v___x_2370_;
v_b_2362_ = v___x_2368_;
goto _start;
}
else
{
lean_dec_ref(v_ext_2358_);
return v_b_2362_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg___boxed(lean_object* v_ext_2372_, lean_object* v_as_2373_, lean_object* v_i_2374_, lean_object* v_stop_2375_, lean_object* v_b_2376_){
_start:
{
size_t v_i_boxed_2377_; size_t v_stop_boxed_2378_; lean_object* v_res_2379_; 
v_i_boxed_2377_ = lean_unbox_usize(v_i_2374_);
lean_dec(v_i_2374_);
v_stop_boxed_2378_ = lean_unbox_usize(v_stop_2375_);
lean_dec(v_stop_2375_);
v_res_2379_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg(v_ext_2372_, v_as_2373_, v_i_boxed_2377_, v_stop_boxed_2378_, v_b_2376_);
lean_dec_ref(v_as_2373_);
return v_res_2379_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg(lean_object* v_ext_2380_, lean_object* v_x_2381_, lean_object* v_x_2382_){
_start:
{
if (lean_obj_tag(v_x_2381_) == 0)
{
lean_object* v_cs_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; uint8_t v___x_2386_; 
v_cs_2383_ = lean_ctor_get(v_x_2381_, 0);
v___x_2384_ = lean_unsigned_to_nat(0u);
v___x_2385_ = lean_array_get_size(v_cs_2383_);
v___x_2386_ = lean_nat_dec_lt(v___x_2384_, v___x_2385_);
if (v___x_2386_ == 0)
{
lean_dec_ref(v_ext_2380_);
return v_x_2382_;
}
else
{
size_t v___x_2387_; size_t v___x_2388_; lean_object* v___x_2389_; 
v___x_2387_ = ((size_t)0ULL);
v___x_2388_ = lean_usize_of_nat(v___x_2385_);
v___x_2389_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg(v_ext_2380_, v_cs_2383_, v___x_2387_, v___x_2388_, v_x_2382_);
return v___x_2389_;
}
}
else
{
lean_object* v_vs_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; uint8_t v___x_2393_; 
v_vs_2390_ = lean_ctor_get(v_x_2381_, 0);
v___x_2391_ = lean_unsigned_to_nat(0u);
v___x_2392_ = lean_array_get_size(v_vs_2390_);
v___x_2393_ = lean_nat_dec_lt(v___x_2391_, v___x_2392_);
if (v___x_2393_ == 0)
{
lean_dec_ref(v_ext_2380_);
return v_x_2382_;
}
else
{
size_t v___x_2394_; size_t v___x_2395_; lean_object* v___x_2396_; 
v___x_2394_ = ((size_t)0ULL);
v___x_2395_ = lean_usize_of_nat(v___x_2392_);
v___x_2396_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg(v_ext_2380_, v_vs_2390_, v___x_2394_, v___x_2395_, v_x_2382_);
return v___x_2396_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg(lean_object* v_ext_2397_, lean_object* v_as_2398_, size_t v_i_2399_, size_t v_stop_2400_, lean_object* v_b_2401_){
_start:
{
uint8_t v___x_2402_; 
v___x_2402_ = lean_usize_dec_eq(v_i_2399_, v_stop_2400_);
if (v___x_2402_ == 0)
{
lean_object* v___x_2403_; lean_object* v___x_2404_; size_t v___x_2405_; size_t v___x_2406_; 
v___x_2403_ = lean_array_uget_borrowed(v_as_2398_, v_i_2399_);
lean_inc_ref(v_ext_2397_);
v___x_2404_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg(v_ext_2397_, v___x_2403_, v_b_2401_);
v___x_2405_ = ((size_t)1ULL);
v___x_2406_ = lean_usize_add(v_i_2399_, v___x_2405_);
v_i_2399_ = v___x_2406_;
v_b_2401_ = v___x_2404_;
goto _start;
}
else
{
lean_dec_ref(v_ext_2397_);
return v_b_2401_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg___boxed(lean_object* v_ext_2408_, lean_object* v_as_2409_, lean_object* v_i_2410_, lean_object* v_stop_2411_, lean_object* v_b_2412_){
_start:
{
size_t v_i_boxed_2413_; size_t v_stop_boxed_2414_; lean_object* v_res_2415_; 
v_i_boxed_2413_ = lean_unbox_usize(v_i_2410_);
lean_dec(v_i_2410_);
v_stop_boxed_2414_ = lean_unbox_usize(v_stop_2411_);
lean_dec(v_stop_2411_);
v_res_2415_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg(v_ext_2408_, v_as_2409_, v_i_boxed_2413_, v_stop_boxed_2414_, v_b_2412_);
lean_dec_ref(v_as_2409_);
return v_res_2415_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg___boxed(lean_object* v_ext_2416_, lean_object* v_x_2417_, lean_object* v_x_2418_){
_start:
{
lean_object* v_res_2419_; 
v_res_2419_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg(v_ext_2416_, v_x_2417_, v_x_2418_);
lean_dec_ref(v_x_2417_);
return v_res_2419_;
}
}
static lean_object* _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0(void){
_start:
{
lean_object* v___x_2420_; 
v___x_2420_ = l_Lean_instInhabitedPersistentArrayNode_default___redArg();
return v___x_2420_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg(lean_object* v_ext_2421_, lean_object* v_x_2422_, size_t v_x_2423_, size_t v_x_2424_, lean_object* v_x_2425_){
_start:
{
if (lean_obj_tag(v_x_2422_) == 0)
{
lean_object* v_cs_2426_; lean_object* v___x_2427_; size_t v___x_2428_; lean_object* v_j_2429_; lean_object* v___x_2430_; size_t v___x_2431_; size_t v___x_2432_; size_t v___x_2433_; size_t v___x_2434_; size_t v___x_2435_; size_t v___x_2436_; lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; uint8_t v___x_2441_; 
v_cs_2426_ = lean_ctor_get(v_x_2422_, 0);
v___x_2427_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0);
v___x_2428_ = lean_usize_shift_right(v_x_2423_, v_x_2424_);
v_j_2429_ = lean_usize_to_nat(v___x_2428_);
v___x_2430_ = lean_array_get_borrowed(v___x_2427_, v_cs_2426_, v_j_2429_);
v___x_2431_ = ((size_t)1ULL);
v___x_2432_ = lean_usize_shift_left(v___x_2431_, v_x_2424_);
v___x_2433_ = lean_usize_sub(v___x_2432_, v___x_2431_);
v___x_2434_ = lean_usize_land(v_x_2423_, v___x_2433_);
v___x_2435_ = ((size_t)5ULL);
v___x_2436_ = lean_usize_sub(v_x_2424_, v___x_2435_);
lean_inc_ref(v_ext_2421_);
v___x_2437_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg(v_ext_2421_, v___x_2430_, v___x_2434_, v___x_2436_, v_x_2425_);
v___x_2438_ = lean_unsigned_to_nat(1u);
v___x_2439_ = lean_nat_add(v_j_2429_, v___x_2438_);
lean_dec(v_j_2429_);
v___x_2440_ = lean_array_get_size(v_cs_2426_);
v___x_2441_ = lean_nat_dec_lt(v___x_2439_, v___x_2440_);
if (v___x_2441_ == 0)
{
lean_dec(v___x_2439_);
lean_dec_ref(v_ext_2421_);
return v___x_2437_;
}
else
{
size_t v___x_2442_; size_t v___x_2443_; lean_object* v___x_2444_; 
v___x_2442_ = lean_usize_of_nat(v___x_2439_);
lean_dec(v___x_2439_);
v___x_2443_ = lean_usize_of_nat(v___x_2440_);
v___x_2444_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg(v_ext_2421_, v_cs_2426_, v___x_2442_, v___x_2443_, v___x_2437_);
return v___x_2444_;
}
}
else
{
lean_object* v_vs_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; uint8_t v___x_2448_; 
v_vs_2445_ = lean_ctor_get(v_x_2422_, 0);
v___x_2446_ = lean_usize_to_nat(v_x_2423_);
v___x_2447_ = lean_array_get_size(v_vs_2445_);
v___x_2448_ = lean_nat_dec_lt(v___x_2446_, v___x_2447_);
if (v___x_2448_ == 0)
{
lean_dec(v___x_2446_);
lean_dec_ref(v_ext_2421_);
return v_x_2425_;
}
else
{
size_t v___x_2449_; size_t v___x_2450_; lean_object* v___x_2451_; 
v___x_2449_ = lean_usize_of_nat(v___x_2446_);
lean_dec(v___x_2446_);
v___x_2450_ = lean_usize_of_nat(v___x_2447_);
v___x_2451_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg(v_ext_2421_, v_vs_2445_, v___x_2449_, v___x_2450_, v_x_2425_);
return v___x_2451_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___boxed(lean_object* v_ext_2452_, lean_object* v_x_2453_, lean_object* v_x_2454_, lean_object* v_x_2455_, lean_object* v_x_2456_){
_start:
{
size_t v_x_2803__boxed_2457_; size_t v_x_2804__boxed_2458_; lean_object* v_res_2459_; 
v_x_2803__boxed_2457_ = lean_unbox_usize(v_x_2454_);
lean_dec(v_x_2454_);
v_x_2804__boxed_2458_ = lean_unbox_usize(v_x_2455_);
lean_dec(v_x_2455_);
v_res_2459_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg(v_ext_2452_, v_x_2453_, v_x_2803__boxed_2457_, v_x_2804__boxed_2458_, v_x_2456_);
lean_dec_ref(v_x_2453_);
return v_res_2459_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg(lean_object* v_ext_2460_, lean_object* v_t_2461_, lean_object* v_init_2462_, lean_object* v_start_2463_){
_start:
{
lean_object* v___x_2464_; uint8_t v___x_2465_; 
v___x_2464_ = lean_unsigned_to_nat(0u);
v___x_2465_ = lean_nat_dec_eq(v_start_2463_, v___x_2464_);
if (v___x_2465_ == 0)
{
lean_object* v_root_2466_; lean_object* v_tail_2467_; size_t v_shift_2468_; lean_object* v_tailOff_2469_; uint8_t v___x_2470_; 
v_root_2466_ = lean_ctor_get(v_t_2461_, 0);
v_tail_2467_ = lean_ctor_get(v_t_2461_, 1);
v_shift_2468_ = lean_ctor_get_usize(v_t_2461_, 4);
v_tailOff_2469_ = lean_ctor_get(v_t_2461_, 3);
v___x_2470_ = lean_nat_dec_le(v_tailOff_2469_, v_start_2463_);
if (v___x_2470_ == 0)
{
size_t v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; uint8_t v___x_2474_; 
v___x_2471_ = lean_usize_of_nat(v_start_2463_);
lean_inc_ref(v_ext_2460_);
v___x_2472_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg(v_ext_2460_, v_root_2466_, v___x_2471_, v_shift_2468_, v_init_2462_);
v___x_2473_ = lean_array_get_size(v_tail_2467_);
v___x_2474_ = lean_nat_dec_lt(v___x_2464_, v___x_2473_);
if (v___x_2474_ == 0)
{
lean_dec_ref(v_ext_2460_);
return v___x_2472_;
}
else
{
size_t v___x_2475_; size_t v___x_2476_; lean_object* v___x_2477_; 
v___x_2475_ = ((size_t)0ULL);
v___x_2476_ = lean_usize_of_nat(v___x_2473_);
v___x_2477_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg(v_ext_2460_, v_tail_2467_, v___x_2475_, v___x_2476_, v___x_2472_);
return v___x_2477_;
}
}
else
{
lean_object* v___x_2478_; lean_object* v___x_2479_; uint8_t v___x_2480_; 
v___x_2478_ = lean_nat_sub(v_start_2463_, v_tailOff_2469_);
v___x_2479_ = lean_array_get_size(v_tail_2467_);
v___x_2480_ = lean_nat_dec_lt(v___x_2478_, v___x_2479_);
if (v___x_2480_ == 0)
{
lean_dec(v___x_2478_);
lean_dec_ref(v_ext_2460_);
return v_init_2462_;
}
else
{
size_t v___x_2481_; size_t v___x_2482_; lean_object* v___x_2483_; 
v___x_2481_ = lean_usize_of_nat(v___x_2478_);
lean_dec(v___x_2478_);
v___x_2482_ = lean_usize_of_nat(v___x_2479_);
v___x_2483_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg(v_ext_2460_, v_tail_2467_, v___x_2481_, v___x_2482_, v_init_2462_);
return v___x_2483_;
}
}
}
else
{
lean_object* v_root_2484_; lean_object* v_tail_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; uint8_t v___x_2488_; 
v_root_2484_ = lean_ctor_get(v_t_2461_, 0);
v_tail_2485_ = lean_ctor_get(v_t_2461_, 1);
lean_inc_ref(v_ext_2460_);
v___x_2486_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg(v_ext_2460_, v_root_2484_, v_init_2462_);
v___x_2487_ = lean_array_get_size(v_tail_2485_);
v___x_2488_ = lean_nat_dec_lt(v___x_2464_, v___x_2487_);
if (v___x_2488_ == 0)
{
lean_dec_ref(v_ext_2460_);
return v___x_2486_;
}
else
{
size_t v___x_2489_; size_t v___x_2490_; lean_object* v___x_2491_; 
v___x_2489_ = ((size_t)0ULL);
v___x_2490_ = lean_usize_of_nat(v___x_2487_);
v___x_2491_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg(v_ext_2460_, v_tail_2485_, v___x_2489_, v___x_2490_, v___x_2486_);
return v___x_2491_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg___boxed(lean_object* v_ext_2492_, lean_object* v_t_2493_, lean_object* v_init_2494_, lean_object* v_start_2495_){
_start:
{
lean_object* v_res_2496_; 
v_res_2496_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg(v_ext_2492_, v_t_2493_, v_init_2494_, v_start_2495_);
lean_dec(v_start_2495_);
lean_dec_ref(v_t_2493_);
return v_res_2496_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(lean_object* v_val_2497_, lean_object* v_as_2498_, size_t v_i_2499_, size_t v_stop_2500_, lean_object* v_b_2501_){
_start:
{
uint8_t v___x_2502_; 
v___x_2502_ = lean_usize_dec_eq(v_i_2499_, v_stop_2500_);
if (v___x_2502_ == 0)
{
lean_object* v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; size_t v___x_2506_; size_t v___x_2507_; 
v___x_2503_ = lean_array_uget_borrowed(v_as_2498_, v_i_2499_);
lean_inc_ref(v_val_2497_);
lean_inc(v___x_2503_);
v___x_2504_ = lean_apply_1(v_val_2497_, v___x_2503_);
v___x_2505_ = lean_array_push(v_b_2501_, v___x_2504_);
v___x_2506_ = ((size_t)1ULL);
v___x_2507_ = lean_usize_add(v_i_2499_, v___x_2506_);
v_i_2499_ = v___x_2507_;
v_b_2501_ = v___x_2505_;
goto _start;
}
else
{
lean_dec_ref(v_val_2497_);
return v_b_2501_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg___boxed(lean_object* v_val_2509_, lean_object* v_as_2510_, lean_object* v_i_2511_, lean_object* v_stop_2512_, lean_object* v_b_2513_){
_start:
{
size_t v_i_boxed_2514_; size_t v_stop_boxed_2515_; lean_object* v_res_2516_; 
v_i_boxed_2514_ = lean_unbox_usize(v_i_2511_);
lean_dec(v_i_2511_);
v_stop_boxed_2515_ = lean_unbox_usize(v_stop_2512_);
lean_dec(v_stop_2512_);
v_res_2516_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_2509_, v_as_2510_, v_i_boxed_2514_, v_stop_boxed_2515_, v_b_2513_);
lean_dec_ref(v_as_2510_);
return v_res_2516_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg(lean_object* v_val_2517_, lean_object* v_x_2518_, lean_object* v_x_2519_){
_start:
{
if (lean_obj_tag(v_x_2518_) == 0)
{
lean_object* v_cs_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; uint8_t v___x_2523_; 
v_cs_2520_ = lean_ctor_get(v_x_2518_, 0);
v___x_2521_ = lean_unsigned_to_nat(0u);
v___x_2522_ = lean_array_get_size(v_cs_2520_);
v___x_2523_ = lean_nat_dec_lt(v___x_2521_, v___x_2522_);
if (v___x_2523_ == 0)
{
lean_dec_ref(v_val_2517_);
return v_x_2519_;
}
else
{
size_t v___x_2524_; size_t v___x_2525_; lean_object* v___x_2526_; 
v___x_2524_ = ((size_t)0ULL);
v___x_2525_ = lean_usize_of_nat(v___x_2522_);
v___x_2526_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg(v_val_2517_, v_cs_2520_, v___x_2524_, v___x_2525_, v_x_2519_);
return v___x_2526_;
}
}
else
{
lean_object* v_vs_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; uint8_t v___x_2530_; 
v_vs_2527_ = lean_ctor_get(v_x_2518_, 0);
v___x_2528_ = lean_unsigned_to_nat(0u);
v___x_2529_ = lean_array_get_size(v_vs_2527_);
v___x_2530_ = lean_nat_dec_lt(v___x_2528_, v___x_2529_);
if (v___x_2530_ == 0)
{
lean_dec_ref(v_val_2517_);
return v_x_2519_;
}
else
{
size_t v___x_2531_; size_t v___x_2532_; lean_object* v___x_2533_; 
v___x_2531_ = ((size_t)0ULL);
v___x_2532_ = lean_usize_of_nat(v___x_2529_);
v___x_2533_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_2517_, v_vs_2527_, v___x_2531_, v___x_2532_, v_x_2519_);
return v___x_2533_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg(lean_object* v_val_2534_, lean_object* v_as_2535_, size_t v_i_2536_, size_t v_stop_2537_, lean_object* v_b_2538_){
_start:
{
uint8_t v___x_2539_; 
v___x_2539_ = lean_usize_dec_eq(v_i_2536_, v_stop_2537_);
if (v___x_2539_ == 0)
{
lean_object* v___x_2540_; lean_object* v___x_2541_; size_t v___x_2542_; size_t v___x_2543_; 
v___x_2540_ = lean_array_uget_borrowed(v_as_2535_, v_i_2536_);
lean_inc_ref(v_val_2534_);
v___x_2541_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg(v_val_2534_, v___x_2540_, v_b_2538_);
v___x_2542_ = ((size_t)1ULL);
v___x_2543_ = lean_usize_add(v_i_2536_, v___x_2542_);
v_i_2536_ = v___x_2543_;
v_b_2538_ = v___x_2541_;
goto _start;
}
else
{
lean_dec_ref(v_val_2534_);
return v_b_2538_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_val_2545_, lean_object* v_as_2546_, lean_object* v_i_2547_, lean_object* v_stop_2548_, lean_object* v_b_2549_){
_start:
{
size_t v_i_boxed_2550_; size_t v_stop_boxed_2551_; lean_object* v_res_2552_; 
v_i_boxed_2550_ = lean_unbox_usize(v_i_2547_);
lean_dec(v_i_2547_);
v_stop_boxed_2551_ = lean_unbox_usize(v_stop_2548_);
lean_dec(v_stop_2548_);
v_res_2552_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg(v_val_2545_, v_as_2546_, v_i_boxed_2550_, v_stop_boxed_2551_, v_b_2549_);
lean_dec_ref(v_as_2546_);
return v_res_2552_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg___boxed(lean_object* v_val_2553_, lean_object* v_x_2554_, lean_object* v_x_2555_){
_start:
{
lean_object* v_res_2556_; 
v_res_2556_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg(v_val_2553_, v_x_2554_, v_x_2555_);
lean_dec_ref(v_x_2554_);
return v_res_2556_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg(lean_object* v_val_2557_, lean_object* v_x_2558_, size_t v_x_2559_, size_t v_x_2560_, lean_object* v_x_2561_){
_start:
{
if (lean_obj_tag(v_x_2558_) == 0)
{
lean_object* v_cs_2562_; lean_object* v___x_2563_; size_t v___x_2564_; lean_object* v_j_2565_; lean_object* v___x_2566_; size_t v___x_2567_; size_t v___x_2568_; size_t v___x_2569_; size_t v___x_2570_; size_t v___x_2571_; size_t v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; uint8_t v___x_2577_; 
v_cs_2562_ = lean_ctor_get(v_x_2558_, 0);
v___x_2563_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0);
v___x_2564_ = lean_usize_shift_right(v_x_2559_, v_x_2560_);
v_j_2565_ = lean_usize_to_nat(v___x_2564_);
v___x_2566_ = lean_array_get_borrowed(v___x_2563_, v_cs_2562_, v_j_2565_);
v___x_2567_ = ((size_t)1ULL);
v___x_2568_ = lean_usize_shift_left(v___x_2567_, v_x_2560_);
v___x_2569_ = lean_usize_sub(v___x_2568_, v___x_2567_);
v___x_2570_ = lean_usize_land(v_x_2559_, v___x_2569_);
v___x_2571_ = ((size_t)5ULL);
v___x_2572_ = lean_usize_sub(v_x_2560_, v___x_2571_);
lean_inc_ref(v_val_2557_);
v___x_2573_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg(v_val_2557_, v___x_2566_, v___x_2570_, v___x_2572_, v_x_2561_);
v___x_2574_ = lean_unsigned_to_nat(1u);
v___x_2575_ = lean_nat_add(v_j_2565_, v___x_2574_);
lean_dec(v_j_2565_);
v___x_2576_ = lean_array_get_size(v_cs_2562_);
v___x_2577_ = lean_nat_dec_lt(v___x_2575_, v___x_2576_);
if (v___x_2577_ == 0)
{
lean_dec(v___x_2575_);
lean_dec_ref(v_val_2557_);
return v___x_2573_;
}
else
{
size_t v___x_2578_; size_t v___x_2579_; lean_object* v___x_2580_; 
v___x_2578_ = lean_usize_of_nat(v___x_2575_);
lean_dec(v___x_2575_);
v___x_2579_ = lean_usize_of_nat(v___x_2576_);
v___x_2580_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg(v_val_2557_, v_cs_2562_, v___x_2578_, v___x_2579_, v___x_2573_);
return v___x_2580_;
}
}
else
{
lean_object* v_vs_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; uint8_t v___x_2584_; 
v_vs_2581_ = lean_ctor_get(v_x_2558_, 0);
v___x_2582_ = lean_usize_to_nat(v_x_2559_);
v___x_2583_ = lean_array_get_size(v_vs_2581_);
v___x_2584_ = lean_nat_dec_lt(v___x_2582_, v___x_2583_);
if (v___x_2584_ == 0)
{
lean_dec(v___x_2582_);
lean_dec_ref(v_val_2557_);
return v_x_2561_;
}
else
{
size_t v___x_2585_; size_t v___x_2586_; lean_object* v___x_2587_; 
v___x_2585_ = lean_usize_of_nat(v___x_2582_);
lean_dec(v___x_2582_);
v___x_2586_ = lean_usize_of_nat(v___x_2583_);
v___x_2587_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_2557_, v_vs_2581_, v___x_2585_, v___x_2586_, v_x_2561_);
return v___x_2587_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg___boxed(lean_object* v_val_2588_, lean_object* v_x_2589_, lean_object* v_x_2590_, lean_object* v_x_2591_, lean_object* v_x_2592_){
_start:
{
size_t v_x_2981__boxed_2593_; size_t v_x_2982__boxed_2594_; lean_object* v_res_2595_; 
v_x_2981__boxed_2593_ = lean_unbox_usize(v_x_2590_);
lean_dec(v_x_2590_);
v_x_2982__boxed_2594_ = lean_unbox_usize(v_x_2591_);
lean_dec(v_x_2591_);
v_res_2595_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg(v_val_2588_, v_x_2589_, v_x_2981__boxed_2593_, v_x_2982__boxed_2594_, v_x_2592_);
lean_dec_ref(v_x_2589_);
return v_res_2595_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg(lean_object* v_val_2596_, lean_object* v_t_2597_, lean_object* v_init_2598_, lean_object* v_start_2599_){
_start:
{
lean_object* v___x_2600_; uint8_t v___x_2601_; 
v___x_2600_ = lean_unsigned_to_nat(0u);
v___x_2601_ = lean_nat_dec_eq(v_start_2599_, v___x_2600_);
if (v___x_2601_ == 0)
{
lean_object* v_root_2602_; lean_object* v_tail_2603_; size_t v_shift_2604_; lean_object* v_tailOff_2605_; uint8_t v___x_2606_; 
v_root_2602_ = lean_ctor_get(v_t_2597_, 0);
v_tail_2603_ = lean_ctor_get(v_t_2597_, 1);
v_shift_2604_ = lean_ctor_get_usize(v_t_2597_, 4);
v_tailOff_2605_ = lean_ctor_get(v_t_2597_, 3);
v___x_2606_ = lean_nat_dec_le(v_tailOff_2605_, v_start_2599_);
if (v___x_2606_ == 0)
{
size_t v___x_2607_; lean_object* v___x_2608_; lean_object* v___x_2609_; uint8_t v___x_2610_; 
v___x_2607_ = lean_usize_of_nat(v_start_2599_);
lean_inc_ref(v_val_2596_);
v___x_2608_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg(v_val_2596_, v_root_2602_, v___x_2607_, v_shift_2604_, v_init_2598_);
v___x_2609_ = lean_array_get_size(v_tail_2603_);
v___x_2610_ = lean_nat_dec_lt(v___x_2600_, v___x_2609_);
if (v___x_2610_ == 0)
{
lean_dec_ref(v_val_2596_);
return v___x_2608_;
}
else
{
size_t v___x_2611_; size_t v___x_2612_; lean_object* v___x_2613_; 
v___x_2611_ = ((size_t)0ULL);
v___x_2612_ = lean_usize_of_nat(v___x_2609_);
v___x_2613_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_2596_, v_tail_2603_, v___x_2611_, v___x_2612_, v___x_2608_);
return v___x_2613_;
}
}
else
{
lean_object* v___x_2614_; lean_object* v___x_2615_; uint8_t v___x_2616_; 
v___x_2614_ = lean_nat_sub(v_start_2599_, v_tailOff_2605_);
v___x_2615_ = lean_array_get_size(v_tail_2603_);
v___x_2616_ = lean_nat_dec_lt(v___x_2614_, v___x_2615_);
if (v___x_2616_ == 0)
{
lean_dec(v___x_2614_);
lean_dec_ref(v_val_2596_);
return v_init_2598_;
}
else
{
size_t v___x_2617_; size_t v___x_2618_; lean_object* v___x_2619_; 
v___x_2617_ = lean_usize_of_nat(v___x_2614_);
lean_dec(v___x_2614_);
v___x_2618_ = lean_usize_of_nat(v___x_2615_);
v___x_2619_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_2596_, v_tail_2603_, v___x_2617_, v___x_2618_, v_init_2598_);
return v___x_2619_;
}
}
}
else
{
lean_object* v_root_2620_; lean_object* v_tail_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; uint8_t v___x_2624_; 
v_root_2620_ = lean_ctor_get(v_t_2597_, 0);
v_tail_2621_ = lean_ctor_get(v_t_2597_, 1);
lean_inc_ref(v_val_2596_);
v___x_2622_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg(v_val_2596_, v_root_2620_, v_init_2598_);
v___x_2623_ = lean_array_get_size(v_tail_2621_);
v___x_2624_ = lean_nat_dec_lt(v___x_2600_, v___x_2623_);
if (v___x_2624_ == 0)
{
lean_dec_ref(v_val_2596_);
return v___x_2622_;
}
else
{
size_t v___x_2625_; size_t v___x_2626_; lean_object* v___x_2627_; 
v___x_2625_ = ((size_t)0ULL);
v___x_2626_ = lean_usize_of_nat(v___x_2623_);
v___x_2627_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_2596_, v_tail_2621_, v___x_2625_, v___x_2626_, v___x_2622_);
return v___x_2627_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg___boxed(lean_object* v_val_2628_, lean_object* v_t_2629_, lean_object* v_init_2630_, lean_object* v_start_2631_){
_start:
{
lean_object* v_res_2632_; 
v_res_2632_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg(v_val_2628_, v_t_2629_, v_init_2630_, v_start_2631_);
lean_dec(v_start_2631_);
lean_dec_ref(v_t_2629_);
return v_res_2632_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_activateScoped___redArg(lean_object* v_ext_2633_, lean_object* v_env_2634_, lean_object* v_namespaceName_2635_){
_start:
{
uint8_t v___y_2637_; uint8_t v___y_2638_; lean_object* v___y_2639_; lean_object* v___y_2640_; lean_object* v___y_2641_; lean_object* v___y_2646_; uint8_t v___y_2647_; uint8_t v___y_2648_; lean_object* v___y_2649_; lean_object* v___y_2650_; lean_object* v___y_2651_; lean_object* v_val_2652_; lean_object* v___y_2653_; uint8_t v___y_2662_; lean_object* v___y_2663_; uint8_t v___y_2664_; lean_object* v___y_2665_; uint8_t v___y_2699_; uint8_t v___x_2710_; 
v___x_2710_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_2710_ == 0)
{
uint32_t v___x_2711_; uint8_t v___x_2712_; 
v___x_2711_ = 1024;
v___x_2712_ = lean_usage_flag_on(v___x_2711_);
if (v___x_2712_ == 0)
{
v___y_2699_ = v___x_2712_;
goto v___jp_2698_;
}
else
{
lean_object* v_ext_2713_; lean_object* v_toEnvExtension_2714_; lean_object* v_name_2715_; lean_object* v_idx_2716_; uint8_t v___x_2717_; uint8_t v___x_2718_; 
v_ext_2713_ = lean_ctor_get(v_ext_2633_, 1);
v_toEnvExtension_2714_ = lean_ctor_get(v_ext_2713_, 0);
v_name_2715_ = lean_ctor_get(v_ext_2713_, 1);
v_idx_2716_ = lean_ctor_get(v_toEnvExtension_2714_, 0);
v___x_2717_ = 2;
v___x_2718_ = lean_usage_registered_descriptor(v_idx_2716_, v___x_2717_, v_ext_2633_);
if (v___x_2718_ == 0)
{
lean_object* v___x_2719_; 
lean_inc(v_name_2715_);
lean_dec(v_namespaceName_2635_);
lean_dec_ref(v_ext_2633_);
v___x_2719_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_2715_, v_env_2634_);
lean_dec_ref(v_env_2634_);
return v___x_2719_;
}
else
{
v___y_2699_ = v___x_2710_;
goto v___jp_2698_;
}
}
}
else
{
uint8_t v___x_2720_; 
v___x_2720_ = 0;
v___y_2699_ = v___x_2720_;
goto v___jp_2698_;
}
v___jp_2636_:
{
lean_object* v___x_2642_; 
v___x_2642_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
if (lean_obj_tag(v___y_2641_) == 0)
{
lean_object* v___x_2643_; 
v___x_2643_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_2633_, v___y_2639_, v___y_2637_, v___y_2640_, v___x_2642_);
return v___x_2643_;
}
else
{
lean_object* v___x_2644_; 
lean_dec_ref_known(v___y_2641_, 1);
v___x_2644_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_2633_, v___y_2639_, v___y_2638_, v___y_2640_, v___x_2642_);
return v___x_2644_;
}
}
v___jp_2645_:
{
lean_object* v___f_2654_; lean_object* v_entryDecl_x3f_2655_; 
v___f_2654_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_activateScoped___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2654_, 0, v___y_2653_);
lean_closure_set(v___f_2654_, 1, v___y_2646_);
v_entryDecl_x3f_2655_ = lean_ctor_get(v___y_2650_, 8);
lean_inc(v_entryDecl_x3f_2655_);
lean_dec_ref(v___y_2650_);
if (lean_obj_tag(v_entryDecl_x3f_2655_) == 1)
{
lean_object* v_val_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; 
lean_dec(v___y_2651_);
v_val_2656_ = lean_ctor_get(v_entryDecl_x3f_2655_, 0);
lean_inc(v_val_2656_);
lean_dec_ref_known(v_entryDecl_x3f_2655_, 1);
v___x_2657_ = lean_unsigned_to_nat(0u);
v___x_2658_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
v___x_2659_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg(v_val_2656_, v_val_2652_, v___x_2658_, v___x_2657_);
lean_dec_ref(v_val_2652_);
v___x_2660_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_2633_, v___y_2649_, v___y_2648_, v___f_2654_, v___x_2659_);
lean_dec_ref(v___x_2659_);
return v___x_2660_;
}
else
{
lean_dec(v_entryDecl_x3f_2655_);
lean_dec_ref(v_val_2652_);
v___y_2637_ = v___y_2647_;
v___y_2638_ = v___y_2648_;
v___y_2639_ = v___y_2649_;
v___y_2640_ = v___f_2654_;
v___y_2641_ = v___y_2651_;
goto v___jp_2636_;
}
}
v___jp_2661_:
{
lean_object* v_descr_2666_; lean_object* v_ext_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v_s_2670_; lean_object* v_stateStack_2671_; 
v_descr_2666_ = lean_ctor_get(v_ext_2633_, 0);
v_ext_2667_ = lean_ctor_get(v_ext_2633_, 1);
v___x_2668_ = lean_box(1);
v___x_2669_ = lean_box(0);
lean_inc_ref(v___y_2665_);
lean_inc_ref(v___y_2663_);
v_s_2670_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___y_2663_, v_ext_2667_, v___y_2665_, v___x_2668_, v___x_2669_, v___y_2664_);
v_stateStack_2671_ = lean_ctor_get(v_s_2670_, 0);
lean_inc(v_stateStack_2671_);
if (lean_obj_tag(v_stateStack_2671_) == 1)
{
lean_object* v_head_2672_; lean_object* v_scopedEntries_2673_; lean_object* v_tail_2674_; lean_object* v_state_2675_; lean_object* v_activeScopes_2676_; uint8_t v_delimitsLocal_2677_; uint8_t v_scopeChanged_2678_; lean_object* v_scopeChangedDecls_2679_; lean_object* v___x_2681_; uint8_t v_isShared_2682_; uint8_t v_isSharedCheck_2697_; 
v_head_2672_ = lean_ctor_get(v_stateStack_2671_, 0);
lean_inc(v_head_2672_);
v_scopedEntries_2673_ = lean_ctor_get(v_s_2670_, 1);
lean_inc_ref(v_scopedEntries_2673_);
lean_dec(v_s_2670_);
v_tail_2674_ = lean_ctor_get(v_stateStack_2671_, 1);
lean_inc(v_tail_2674_);
lean_dec_ref_known(v_stateStack_2671_, 2);
v_state_2675_ = lean_ctor_get(v_head_2672_, 0);
v_activeScopes_2676_ = lean_ctor_get(v_head_2672_, 1);
v_delimitsLocal_2677_ = lean_ctor_get_uint8(v_head_2672_, sizeof(void*)*3);
v_scopeChanged_2678_ = lean_ctor_get_uint8(v_head_2672_, sizeof(void*)*3 + 1);
v_scopeChangedDecls_2679_ = lean_ctor_get(v_head_2672_, 2);
v_isSharedCheck_2697_ = !lean_is_exclusive(v_head_2672_);
if (v_isSharedCheck_2697_ == 0)
{
v___x_2681_ = v_head_2672_;
v_isShared_2682_ = v_isSharedCheck_2697_;
goto v_resetjp_2680_;
}
else
{
lean_inc(v_scopeChangedDecls_2679_);
lean_inc(v_activeScopes_2676_);
lean_inc(v_state_2675_);
lean_dec(v_head_2672_);
v___x_2681_ = lean_box(0);
v_isShared_2682_ = v_isSharedCheck_2697_;
goto v_resetjp_2680_;
}
v_resetjp_2680_:
{
uint8_t v___x_2683_; 
v___x_2683_ = l_Lean_NameSet_contains(v_activeScopes_2676_, v_namespaceName_2635_);
if (v___x_2683_ == 0)
{
lean_object* v_activeScopes_2684_; lean_object* v_bs_x3f_2685_; 
lean_inc(v_namespaceName_2635_);
v_activeScopes_2684_ = l_Lean_NameSet_insert(v_activeScopes_2676_, v_namespaceName_2635_);
v_bs_x3f_2685_ = l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg(v_scopedEntries_2673_, v_namespaceName_2635_);
lean_dec(v_namespaceName_2635_);
lean_dec_ref(v_scopedEntries_2673_);
if (lean_obj_tag(v_bs_x3f_2685_) == 1)
{
lean_object* v_val_2686_; lean_object* v___x_2688_; 
v_val_2686_ = lean_ctor_get(v_bs_x3f_2685_, 0);
lean_inc(v_val_2686_);
if (v_isShared_2682_ == 0)
{
lean_ctor_set(v___x_2681_, 1, v_activeScopes_2684_);
v___x_2688_ = v___x_2681_;
goto v_reusejp_2687_;
}
else
{
lean_object* v_reuseFailAlloc_2691_; 
v_reuseFailAlloc_2691_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_2691_, 0, v_state_2675_);
lean_ctor_set(v_reuseFailAlloc_2691_, 1, v_activeScopes_2684_);
lean_ctor_set(v_reuseFailAlloc_2691_, 2, v_scopeChangedDecls_2679_);
lean_ctor_set_uint8(v_reuseFailAlloc_2691_, sizeof(void*)*3 + 1, v_scopeChanged_2678_);
v___x_2688_ = v_reuseFailAlloc_2691_;
goto v_reusejp_2687_;
}
v_reusejp_2687_:
{
lean_object* v___x_2689_; lean_object* v___x_2690_; 
lean_ctor_set_uint8(v___x_2688_, sizeof(void*)*3, v___y_2662_);
v___x_2689_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_ext_2633_);
v___x_2690_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg(v_ext_2633_, v_val_2686_, v___x_2688_, v___x_2689_);
lean_inc_ref(v_descr_2666_);
v___y_2646_ = v_tail_2674_;
v___y_2647_ = v___x_2683_;
v___y_2648_ = v___y_2662_;
v___y_2649_ = v___y_2665_;
v___y_2650_ = v_descr_2666_;
v___y_2651_ = v_bs_x3f_2685_;
v_val_2652_ = v_val_2686_;
v___y_2653_ = v___x_2690_;
goto v___jp_2645_;
}
}
else
{
lean_object* v___x_2693_; 
if (v_isShared_2682_ == 0)
{
lean_ctor_set(v___x_2681_, 1, v_activeScopes_2684_);
v___x_2693_ = v___x_2681_;
goto v_reusejp_2692_;
}
else
{
lean_object* v_reuseFailAlloc_2696_; 
v_reuseFailAlloc_2696_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_2696_, 0, v_state_2675_);
lean_ctor_set(v_reuseFailAlloc_2696_, 1, v_activeScopes_2684_);
lean_ctor_set(v_reuseFailAlloc_2696_, 2, v_scopeChangedDecls_2679_);
lean_ctor_set_uint8(v_reuseFailAlloc_2696_, sizeof(void*)*3, v_delimitsLocal_2677_);
lean_ctor_set_uint8(v_reuseFailAlloc_2696_, sizeof(void*)*3 + 1, v_scopeChanged_2678_);
v___x_2693_ = v_reuseFailAlloc_2696_;
goto v_reusejp_2692_;
}
v_reusejp_2692_:
{
lean_object* v___f_2694_; 
lean_inc(v_tail_2674_);
lean_inc_ref(v___x_2693_);
v___f_2694_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_activateScoped___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2694_, 0, v___x_2693_);
lean_closure_set(v___f_2694_, 1, v_tail_2674_);
if (lean_obj_tag(v_bs_x3f_2685_) == 1)
{
lean_object* v_val_2695_; 
lean_dec_ref(v___f_2694_);
v_val_2695_ = lean_ctor_get(v_bs_x3f_2685_, 0);
lean_inc(v_val_2695_);
lean_inc_ref(v_descr_2666_);
v___y_2646_ = v_tail_2674_;
v___y_2647_ = v___x_2683_;
v___y_2648_ = v___y_2662_;
v___y_2649_ = v___y_2665_;
v___y_2650_ = v_descr_2666_;
v___y_2651_ = v_bs_x3f_2685_;
v_val_2652_ = v_val_2695_;
v___y_2653_ = v___x_2693_;
goto v___jp_2645_;
}
else
{
lean_dec_ref(v___x_2693_);
lean_dec(v_tail_2674_);
v___y_2637_ = v___x_2683_;
v___y_2638_ = v___y_2662_;
v___y_2639_ = v___y_2665_;
v___y_2640_ = v___f_2694_;
v___y_2641_ = v_bs_x3f_2685_;
goto v___jp_2636_;
}
}
}
}
else
{
lean_del_object(v___x_2681_);
lean_dec_ref(v_scopeChangedDecls_2679_);
lean_dec(v_activeScopes_2676_);
lean_dec_ref(v_state_2675_);
lean_dec(v_tail_2674_);
lean_dec_ref(v_scopedEntries_2673_);
lean_dec(v_namespaceName_2635_);
lean_dec_ref(v_ext_2633_);
return v___y_2665_;
}
}
}
else
{
lean_dec(v_stateStack_2671_);
lean_dec(v_s_2670_);
lean_dec(v_namespaceName_2635_);
lean_dec_ref(v_ext_2633_);
return v___y_2665_;
}
}
v___jp_2698_:
{
lean_object* v___x_2700_; uint8_t v___x_2701_; lean_object* v___x_2702_; uint8_t v___x_2703_; 
v___x_2700_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
v___x_2701_ = 1;
v___x_2702_ = lean_box(0);
v___x_2703_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_2703_ == 0)
{
uint8_t v___x_2704_; 
v___x_2704_ = lean_usage_reads_enabled(v___x_2702_);
if (v___x_2704_ == 0)
{
v___y_2662_ = v___x_2701_;
v___y_2663_ = v___x_2700_;
v___y_2664_ = v___y_2699_;
v___y_2665_ = v_env_2634_;
goto v___jp_2661_;
}
else
{
lean_object* v_ext_2705_; lean_object* v___x_2706_; uint8_t v_moduleEntries_2707_; 
v_ext_2705_ = lean_ctor_get(v_ext_2633_, 1);
lean_inc_ref(v_ext_2705_);
v___x_2706_ = l_Lean_PersistentEnvExtension_usagePolicy___redArg(v_ext_2705_);
v_moduleEntries_2707_ = lean_ctor_get_uint8(v___x_2706_, sizeof(void*)*1 + 4);
lean_dec_ref(v___x_2706_);
if (v_moduleEntries_2707_ == 0)
{
v___y_2662_ = v___x_2701_;
v___y_2663_ = v___x_2700_;
v___y_2664_ = v___y_2699_;
v___y_2665_ = v_env_2634_;
goto v___jp_2661_;
}
else
{
lean_object* v_name_2708_; lean_object* v___x_2709_; 
v_name_2708_ = lean_ctor_get(v_ext_2705_, 1);
v___x_2709_ = lean_usage_note_scope(v_name_2708_, v_namespaceName_2635_, v_env_2634_);
v___y_2662_ = v___x_2701_;
v___y_2663_ = v___x_2700_;
v___y_2664_ = v___y_2699_;
v___y_2665_ = v___x_2709_;
goto v___jp_2661_;
}
}
}
else
{
v___y_2662_ = v___x_2701_;
v___y_2663_ = v___x_2700_;
v___y_2664_ = v___y_2699_;
v___y_2665_ = v_env_2634_;
goto v___jp_2661_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_activateScoped(lean_object* v_00_u03b1_2721_, lean_object* v_00_u03b2_2722_, lean_object* v_00_u03c3_2723_, lean_object* v_ext_2724_, lean_object* v_env_2725_, lean_object* v_namespaceName_2726_){
_start:
{
lean_object* v___x_2727_; 
v___x_2727_ = l_Lean_ScopedEnvExtension_activateScoped___redArg(v_ext_2724_, v_env_2725_, v_namespaceName_2726_);
return v___x_2727_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0(lean_object* v_00_u03b2_2728_, lean_object* v_val_2729_, lean_object* v_t_2730_, lean_object* v_init_2731_, lean_object* v_start_2732_){
_start:
{
lean_object* v___x_2733_; 
v___x_2733_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg(v_val_2729_, v_t_2730_, v_init_2731_, v_start_2732_);
return v___x_2733_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___boxed(lean_object* v_00_u03b2_2734_, lean_object* v_val_2735_, lean_object* v_t_2736_, lean_object* v_init_2737_, lean_object* v_start_2738_){
_start:
{
lean_object* v_res_2739_; 
v_res_2739_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0(v_00_u03b2_2734_, v_val_2735_, v_t_2736_, v_init_2737_, v_start_2738_);
lean_dec(v_start_2738_);
lean_dec_ref(v_t_2736_);
return v_res_2739_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1(lean_object* v_00_u03b2_2740_, lean_object* v_00_u03c3_2741_, lean_object* v_00_u03b1_2742_, lean_object* v_ext_2743_, lean_object* v_t_2744_, lean_object* v_init_2745_, lean_object* v_start_2746_){
_start:
{
lean_object* v___x_2747_; 
v___x_2747_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg(v_ext_2743_, v_t_2744_, v_init_2745_, v_start_2746_);
return v___x_2747_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___boxed(lean_object* v_00_u03b2_2748_, lean_object* v_00_u03c3_2749_, lean_object* v_00_u03b1_2750_, lean_object* v_ext_2751_, lean_object* v_t_2752_, lean_object* v_init_2753_, lean_object* v_start_2754_){
_start:
{
lean_object* v_res_2755_; 
v_res_2755_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1(v_00_u03b2_2748_, v_00_u03c3_2749_, v_00_u03b1_2750_, v_ext_2751_, v_t_2752_, v_init_2753_, v_start_2754_);
lean_dec(v_start_2754_);
lean_dec_ref(v_t_2752_);
return v_res_2755_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0(lean_object* v_00_u03b2_2756_, lean_object* v_val_2757_, lean_object* v_x_2758_, size_t v_x_2759_, size_t v_x_2760_, lean_object* v_x_2761_){
_start:
{
lean_object* v___x_2762_; 
v___x_2762_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg(v_val_2757_, v_x_2758_, v_x_2759_, v_x_2760_, v_x_2761_);
return v___x_2762_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2763_, lean_object* v_val_2764_, lean_object* v_x_2765_, lean_object* v_x_2766_, lean_object* v_x_2767_, lean_object* v_x_2768_){
_start:
{
size_t v_x_3262__boxed_2769_; size_t v_x_3263__boxed_2770_; lean_object* v_res_2771_; 
v_x_3262__boxed_2769_ = lean_unbox_usize(v_x_2766_);
lean_dec(v_x_2766_);
v_x_3263__boxed_2770_ = lean_unbox_usize(v_x_2767_);
lean_dec(v_x_2767_);
v_res_2771_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0(v_00_u03b2_2763_, v_val_2764_, v_x_2765_, v_x_3262__boxed_2769_, v_x_3263__boxed_2770_, v_x_2768_);
lean_dec_ref(v_x_2765_);
return v_res_2771_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1(lean_object* v_00_u03b2_2772_, lean_object* v_val_2773_, lean_object* v_as_2774_, size_t v_i_2775_, size_t v_stop_2776_, lean_object* v_b_2777_){
_start:
{
lean_object* v___x_2778_; 
v___x_2778_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_2773_, v_as_2774_, v_i_2775_, v_stop_2776_, v_b_2777_);
return v___x_2778_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___boxed(lean_object* v_00_u03b2_2779_, lean_object* v_val_2780_, lean_object* v_as_2781_, lean_object* v_i_2782_, lean_object* v_stop_2783_, lean_object* v_b_2784_){
_start:
{
size_t v_i_boxed_2785_; size_t v_stop_boxed_2786_; lean_object* v_res_2787_; 
v_i_boxed_2785_ = lean_unbox_usize(v_i_2782_);
lean_dec(v_i_2782_);
v_stop_boxed_2786_ = lean_unbox_usize(v_stop_2783_);
lean_dec(v_stop_2783_);
v_res_2787_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1(v_00_u03b2_2779_, v_val_2780_, v_as_2781_, v_i_boxed_2785_, v_stop_boxed_2786_, v_b_2784_);
lean_dec_ref(v_as_2781_);
return v_res_2787_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2(lean_object* v_00_u03b2_2788_, lean_object* v_val_2789_, lean_object* v_x_2790_, lean_object* v_x_2791_){
_start:
{
lean_object* v___x_2792_; 
v___x_2792_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg(v_val_2789_, v_x_2790_, v_x_2791_);
return v___x_2792_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___boxed(lean_object* v_00_u03b2_2793_, lean_object* v_val_2794_, lean_object* v_x_2795_, lean_object* v_x_2796_){
_start:
{
lean_object* v_res_2797_; 
v_res_2797_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2(v_00_u03b2_2793_, v_val_2794_, v_x_2795_, v_x_2796_);
lean_dec_ref(v_x_2795_);
return v_res_2797_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4(lean_object* v_00_u03b2_2798_, lean_object* v_00_u03c3_2799_, lean_object* v_00_u03b1_2800_, lean_object* v_ext_2801_, lean_object* v_x_2802_, size_t v_x_2803_, size_t v_x_2804_, lean_object* v_x_2805_){
_start:
{
lean_object* v___x_2806_; 
v___x_2806_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg(v_ext_2801_, v_x_2802_, v_x_2803_, v_x_2804_, v_x_2805_);
return v___x_2806_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___boxed(lean_object* v_00_u03b2_2807_, lean_object* v_00_u03c3_2808_, lean_object* v_00_u03b1_2809_, lean_object* v_ext_2810_, lean_object* v_x_2811_, lean_object* v_x_2812_, lean_object* v_x_2813_, lean_object* v_x_2814_){
_start:
{
size_t v_x_3294__boxed_2815_; size_t v_x_3295__boxed_2816_; lean_object* v_res_2817_; 
v_x_3294__boxed_2815_ = lean_unbox_usize(v_x_2812_);
lean_dec(v_x_2812_);
v_x_3295__boxed_2816_ = lean_unbox_usize(v_x_2813_);
lean_dec(v_x_2813_);
v_res_2817_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4(v_00_u03b2_2807_, v_00_u03c3_2808_, v_00_u03b1_2809_, v_ext_2810_, v_x_2811_, v_x_3294__boxed_2815_, v_x_3295__boxed_2816_, v_x_2814_);
lean_dec_ref(v_x_2811_);
return v_res_2817_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5(lean_object* v_00_u03b2_2818_, lean_object* v_00_u03c3_2819_, lean_object* v_00_u03b1_2820_, lean_object* v_ext_2821_, lean_object* v_as_2822_, size_t v_i_2823_, size_t v_stop_2824_, lean_object* v_b_2825_){
_start:
{
lean_object* v___x_2826_; 
v___x_2826_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___redArg(v_ext_2821_, v_as_2822_, v_i_2823_, v_stop_2824_, v_b_2825_);
return v___x_2826_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___boxed(lean_object* v_00_u03b2_2827_, lean_object* v_00_u03c3_2828_, lean_object* v_00_u03b1_2829_, lean_object* v_ext_2830_, lean_object* v_as_2831_, lean_object* v_i_2832_, lean_object* v_stop_2833_, lean_object* v_b_2834_){
_start:
{
size_t v_i_boxed_2835_; size_t v_stop_boxed_2836_; lean_object* v_res_2837_; 
v_i_boxed_2835_ = lean_unbox_usize(v_i_2832_);
lean_dec(v_i_2832_);
v_stop_boxed_2836_ = lean_unbox_usize(v_stop_2833_);
lean_dec(v_stop_2833_);
v_res_2837_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5(v_00_u03b2_2827_, v_00_u03c3_2828_, v_00_u03b1_2829_, v_ext_2830_, v_as_2831_, v_i_boxed_2835_, v_stop_boxed_2836_, v_b_2834_);
lean_dec_ref(v_as_2831_);
return v_res_2837_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6(lean_object* v_00_u03b2_2838_, lean_object* v_00_u03c3_2839_, lean_object* v_00_u03b1_2840_, lean_object* v_ext_2841_, lean_object* v_x_2842_, lean_object* v_x_2843_){
_start:
{
lean_object* v___x_2844_; 
v___x_2844_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg(v_ext_2841_, v_x_2842_, v_x_2843_);
return v___x_2844_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___boxed(lean_object* v_00_u03b2_2845_, lean_object* v_00_u03c3_2846_, lean_object* v_00_u03b1_2847_, lean_object* v_ext_2848_, lean_object* v_x_2849_, lean_object* v_x_2850_){
_start:
{
lean_object* v_res_2851_; 
v_res_2851_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6(v_00_u03b2_2845_, v_00_u03c3_2846_, v_00_u03b1_2847_, v_ext_2848_, v_x_2849_, v_x_2850_);
lean_dec_ref(v_x_2849_);
return v_res_2851_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2852_, lean_object* v_val_2853_, lean_object* v_as_2854_, size_t v_i_2855_, size_t v_stop_2856_, lean_object* v_b_2857_){
_start:
{
lean_object* v___x_2858_; 
v___x_2858_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg(v_val_2853_, v_as_2854_, v_i_2855_, v_stop_2856_, v_b_2857_);
return v___x_2858_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_2859_, lean_object* v_val_2860_, lean_object* v_as_2861_, lean_object* v_i_2862_, lean_object* v_stop_2863_, lean_object* v_b_2864_){
_start:
{
size_t v_i_boxed_2865_; size_t v_stop_boxed_2866_; lean_object* v_res_2867_; 
v_i_boxed_2865_ = lean_unbox_usize(v_i_2862_);
lean_dec(v_i_2862_);
v_stop_boxed_2866_ = lean_unbox_usize(v_stop_2863_);
lean_dec(v_stop_2863_);
v_res_2867_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1(v_00_u03b2_2859_, v_val_2860_, v_as_2861_, v_i_boxed_2865_, v_stop_boxed_2866_, v_b_2864_);
lean_dec_ref(v_as_2861_);
return v_res_2867_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6(lean_object* v_00_u03b2_2868_, lean_object* v_00_u03c3_2869_, lean_object* v_00_u03b1_2870_, lean_object* v_ext_2871_, lean_object* v_as_2872_, size_t v_i_2873_, size_t v_stop_2874_, lean_object* v_b_2875_){
_start:
{
lean_object* v___x_2876_; 
v___x_2876_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg(v_ext_2871_, v_as_2872_, v_i_2873_, v_stop_2874_, v_b_2875_);
return v___x_2876_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___boxed(lean_object* v_00_u03b2_2877_, lean_object* v_00_u03c3_2878_, lean_object* v_00_u03b1_2879_, lean_object* v_ext_2880_, lean_object* v_as_2881_, lean_object* v_i_2882_, lean_object* v_stop_2883_, lean_object* v_b_2884_){
_start:
{
size_t v_i_boxed_2885_; size_t v_stop_boxed_2886_; lean_object* v_res_2887_; 
v_i_boxed_2885_ = lean_unbox_usize(v_i_2882_);
lean_dec(v_i_2882_);
v_stop_boxed_2886_ = lean_unbox_usize(v_stop_2883_);
lean_dec(v_stop_2883_);
v_res_2887_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6(v_00_u03b2_2877_, v_00_u03c3_2878_, v_00_u03b1_2879_, v_ext_2880_, v_as_2881_, v_i_boxed_2885_, v_stop_boxed_2886_, v_b_2884_);
lean_dec_ref(v_as_2881_);
return v_res_2887_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState___redArg___lam__0(lean_object* v_f_2888_, lean_object* v_descr_2889_, uint8_t v___x_2890_, lean_object* v_s_2891_){
_start:
{
lean_object* v_stateStack_2892_; 
v_stateStack_2892_ = lean_ctor_get(v_s_2891_, 0);
lean_inc(v_stateStack_2892_);
if (lean_obj_tag(v_stateStack_2892_) == 1)
{
lean_object* v_scopedEntries_2893_; lean_object* v_newEntries_2894_; lean_object* v___x_2896_; uint8_t v_isShared_2897_; uint8_t v_isSharedCheck_2926_; 
v_scopedEntries_2893_ = lean_ctor_get(v_s_2891_, 1);
v_newEntries_2894_ = lean_ctor_get(v_s_2891_, 2);
v_isSharedCheck_2926_ = !lean_is_exclusive(v_s_2891_);
if (v_isSharedCheck_2926_ == 0)
{
lean_object* v_unused_2927_; 
v_unused_2927_ = lean_ctor_get(v_s_2891_, 0);
lean_dec(v_unused_2927_);
v___x_2896_ = v_s_2891_;
v_isShared_2897_ = v_isSharedCheck_2926_;
goto v_resetjp_2895_;
}
else
{
lean_inc(v_newEntries_2894_);
lean_inc(v_scopedEntries_2893_);
lean_dec(v_s_2891_);
v___x_2896_ = lean_box(0);
v_isShared_2897_ = v_isSharedCheck_2926_;
goto v_resetjp_2895_;
}
v_resetjp_2895_:
{
lean_object* v_head_2898_; lean_object* v_tail_2899_; lean_object* v___x_2901_; uint8_t v_isShared_2902_; uint8_t v_isSharedCheck_2925_; 
v_head_2898_ = lean_ctor_get(v_stateStack_2892_, 0);
v_tail_2899_ = lean_ctor_get(v_stateStack_2892_, 1);
v_isSharedCheck_2925_ = !lean_is_exclusive(v_stateStack_2892_);
if (v_isSharedCheck_2925_ == 0)
{
v___x_2901_ = v_stateStack_2892_;
v_isShared_2902_ = v_isSharedCheck_2925_;
goto v_resetjp_2900_;
}
else
{
lean_inc(v_tail_2899_);
lean_inc(v_head_2898_);
lean_dec(v_stateStack_2892_);
v___x_2901_ = lean_box(0);
v_isShared_2902_ = v_isSharedCheck_2925_;
goto v_resetjp_2900_;
}
v_resetjp_2900_:
{
uint8_t v___y_2904_; uint8_t v_scopeChanged_2923_; 
v_scopeChanged_2923_ = lean_ctor_get_uint8(v_head_2898_, sizeof(void*)*3 + 1);
if (v_scopeChanged_2923_ == 0)
{
uint8_t v___x_2924_; 
v___x_2924_ = l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(v_descr_2889_);
v___y_2904_ = v___x_2924_;
goto v___jp_2903_;
}
else
{
v___y_2904_ = v___x_2890_;
goto v___jp_2903_;
}
v___jp_2903_:
{
lean_object* v___x_2905_; lean_object* v_state_2906_; lean_object* v_activeScopes_2907_; uint8_t v_delimitsLocal_2908_; lean_object* v_scopeChangedDecls_2909_; lean_object* v___x_2911_; uint8_t v_isShared_2912_; uint8_t v_isSharedCheck_2922_; 
v___x_2905_ = l_Lean_ScopedEnvExtension_State_modify___redArg(v_head_2898_, v_f_2888_);
v_state_2906_ = lean_ctor_get(v___x_2905_, 0);
v_activeScopes_2907_ = lean_ctor_get(v___x_2905_, 1);
v_delimitsLocal_2908_ = lean_ctor_get_uint8(v___x_2905_, sizeof(void*)*3);
v_scopeChangedDecls_2909_ = lean_ctor_get(v___x_2905_, 2);
v_isSharedCheck_2922_ = !lean_is_exclusive(v___x_2905_);
if (v_isSharedCheck_2922_ == 0)
{
v___x_2911_ = v___x_2905_;
v_isShared_2912_ = v_isSharedCheck_2922_;
goto v_resetjp_2910_;
}
else
{
lean_inc(v_scopeChangedDecls_2909_);
lean_inc(v_activeScopes_2907_);
lean_inc(v_state_2906_);
lean_dec(v___x_2905_);
v___x_2911_ = lean_box(0);
v_isShared_2912_ = v_isSharedCheck_2922_;
goto v_resetjp_2910_;
}
v_resetjp_2910_:
{
lean_object* v___x_2914_; 
if (v_isShared_2912_ == 0)
{
v___x_2914_ = v___x_2911_;
goto v_reusejp_2913_;
}
else
{
lean_object* v_reuseFailAlloc_2921_; 
v_reuseFailAlloc_2921_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_2921_, 0, v_state_2906_);
lean_ctor_set(v_reuseFailAlloc_2921_, 1, v_activeScopes_2907_);
lean_ctor_set(v_reuseFailAlloc_2921_, 2, v_scopeChangedDecls_2909_);
lean_ctor_set_uint8(v_reuseFailAlloc_2921_, sizeof(void*)*3, v_delimitsLocal_2908_);
v___x_2914_ = v_reuseFailAlloc_2921_;
goto v_reusejp_2913_;
}
v_reusejp_2913_:
{
lean_object* v___x_2916_; 
lean_ctor_set_uint8(v___x_2914_, sizeof(void*)*3 + 1, v___y_2904_);
if (v_isShared_2902_ == 0)
{
lean_ctor_set(v___x_2901_, 0, v___x_2914_);
v___x_2916_ = v___x_2901_;
goto v_reusejp_2915_;
}
else
{
lean_object* v_reuseFailAlloc_2920_; 
v_reuseFailAlloc_2920_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2920_, 0, v___x_2914_);
lean_ctor_set(v_reuseFailAlloc_2920_, 1, v_tail_2899_);
v___x_2916_ = v_reuseFailAlloc_2920_;
goto v_reusejp_2915_;
}
v_reusejp_2915_:
{
lean_object* v___x_2918_; 
if (v_isShared_2897_ == 0)
{
lean_ctor_set(v___x_2896_, 0, v___x_2916_);
v___x_2918_ = v___x_2896_;
goto v_reusejp_2917_;
}
else
{
lean_object* v_reuseFailAlloc_2919_; 
v_reuseFailAlloc_2919_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2919_, 0, v___x_2916_);
lean_ctor_set(v_reuseFailAlloc_2919_, 1, v_scopedEntries_2893_);
lean_ctor_set(v_reuseFailAlloc_2919_, 2, v_newEntries_2894_);
v___x_2918_ = v_reuseFailAlloc_2919_;
goto v_reusejp_2917_;
}
v_reusejp_2917_:
{
return v___x_2918_;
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
lean_dec(v_stateStack_2892_);
lean_dec(v_f_2888_);
return v_s_2891_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState___redArg___lam__0___boxed(lean_object* v_f_2928_, lean_object* v_descr_2929_, lean_object* v___x_2930_, lean_object* v_s_2931_){
_start:
{
uint8_t v___x_151__boxed_2932_; lean_object* v_res_2933_; 
v___x_151__boxed_2932_ = lean_unbox(v___x_2930_);
v_res_2933_ = l_Lean_ScopedEnvExtension_modifyState___redArg___lam__0(v_f_2928_, v_descr_2929_, v___x_151__boxed_2932_, v_s_2931_);
lean_dec_ref(v_descr_2929_);
return v_res_2933_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState___redArg(lean_object* v_ext_2934_, lean_object* v_env_2935_, lean_object* v_f_2936_){
_start:
{
uint8_t v___x_2948_; 
v___x_2948_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_2948_ == 0)
{
uint32_t v___x_2949_; uint8_t v___x_2950_; 
v___x_2949_ = 1024;
v___x_2950_ = lean_usage_flag_on(v___x_2949_);
if (v___x_2950_ == 0)
{
goto v___jp_2937_;
}
else
{
lean_object* v_ext_2951_; lean_object* v_toEnvExtension_2952_; lean_object* v_name_2953_; lean_object* v_idx_2954_; uint8_t v___x_2955_; uint8_t v___x_2956_; 
v_ext_2951_ = lean_ctor_get(v_ext_2934_, 1);
v_toEnvExtension_2952_ = lean_ctor_get(v_ext_2951_, 0);
v_name_2953_ = lean_ctor_get(v_ext_2951_, 1);
v_idx_2954_ = lean_ctor_get(v_toEnvExtension_2952_, 0);
v___x_2955_ = 2;
v___x_2956_ = lean_usage_registered_descriptor(v_idx_2954_, v___x_2955_, v_ext_2934_);
if (v___x_2956_ == 0)
{
lean_object* v___x_2957_; 
lean_inc(v_name_2953_);
lean_dec(v_f_2936_);
lean_dec_ref(v_ext_2934_);
v___x_2957_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_2953_, v_env_2935_);
lean_dec_ref(v_env_2935_);
return v___x_2957_;
}
else
{
goto v___jp_2937_;
}
}
}
else
{
goto v___jp_2937_;
}
v___jp_2937_:
{
lean_object* v_ext_2938_; lean_object* v_toEnvExtension_2939_; lean_object* v_descr_2940_; lean_object* v_asyncMode_2941_; uint8_t v___x_2942_; lean_object* v___x_2943_; lean_object* v___f_2944_; lean_object* v___x_2945_; lean_object* v___x_2946_; lean_object* v___x_2947_; 
v_ext_2938_ = lean_ctor_get(v_ext_2934_, 1);
lean_inc_ref(v_ext_2938_);
v_toEnvExtension_2939_ = lean_ctor_get(v_ext_2938_, 0);
v_descr_2940_ = lean_ctor_get(v_ext_2934_, 0);
lean_inc_ref(v_descr_2940_);
lean_dec_ref(v_ext_2934_);
v_asyncMode_2941_ = lean_ctor_get(v_toEnvExtension_2939_, 2);
lean_inc(v_asyncMode_2941_);
v___x_2942_ = 1;
v___x_2943_ = lean_box(v___x_2942_);
v___f_2944_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_modifyState___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2944_, 0, v_f_2936_);
lean_closure_set(v___f_2944_, 1, v_descr_2940_);
lean_closure_set(v___f_2944_, 2, v___x_2943_);
v___x_2945_ = lean_box(0);
v___x_2946_ = lean_box(0);
v___x_2947_ = l_Lean_PersistentEnvExtension_modifyState___redArg(v_ext_2938_, v_env_2935_, v___f_2944_, v_asyncMode_2941_, v___x_2945_, v___x_2942_, v___x_2946_);
lean_dec(v_asyncMode_2941_);
return v___x_2947_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState(lean_object* v_00_u03b1_2958_, lean_object* v_00_u03b2_2959_, lean_object* v_00_u03c3_2960_, lean_object* v_ext_2961_, lean_object* v_env_2962_, lean_object* v_f_2963_){
_start:
{
lean_object* v___x_2964_; 
v___x_2964_ = l_Lean_ScopedEnvExtension_modifyState___redArg(v_ext_2961_, v_env_2962_, v_f_2963_);
return v___x_2964_;
}
}
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__0(lean_object* v_toPure_2965_, lean_object* v_____s_2966_){
_start:
{
lean_object* v___x_2967_; lean_object* v___x_2968_; 
v___x_2967_ = lean_box(0);
v___x_2968_ = lean_apply_2(v_toPure_2965_, lean_box(0), v___x_2967_);
return v___x_2968_;
}
}
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__1(lean_object* v___x_2969_, lean_object* v_toPure_2970_, lean_object* v_r_2971_){
_start:
{
lean_object* v___x_2972_; lean_object* v___x_2973_; 
v___x_2972_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2972_, 0, v___x_2969_);
v___x_2973_ = lean_apply_2(v_toPure_2970_, lean_box(0), v___x_2972_);
return v___x_2973_;
}
}
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__2(lean_object* v_inst_2974_, lean_object* v_toBind_2975_, lean_object* v___f_2976_, lean_object* v_a_2977_, lean_object* v_x_2978_, lean_object* v___y_2979_){
_start:
{
lean_object* v_modifyEnv_2980_; lean_object* v___x_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; 
v_modifyEnv_2980_ = lean_ctor_get(v_inst_2974_, 1);
lean_inc(v_modifyEnv_2980_);
lean_dec_ref(v_inst_2974_);
v___x_2981_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_pushScope), 5, 4);
lean_closure_set(v___x_2981_, 0, lean_box(0));
lean_closure_set(v___x_2981_, 1, lean_box(0));
lean_closure_set(v___x_2981_, 2, lean_box(0));
lean_closure_set(v___x_2981_, 3, v_a_2977_);
v___x_2982_ = lean_apply_1(v_modifyEnv_2980_, v___x_2981_);
v___x_2983_ = lean_apply_4(v_toBind_2975_, lean_box(0), lean_box(0), v___x_2982_, v___f_2976_);
return v___x_2983_;
}
}
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__3(lean_object* v_toPure_2984_, lean_object* v_inst_2985_, lean_object* v_toBind_2986_, lean_object* v_inst_2987_, lean_object* v___f_2988_, lean_object* v_____do__lift_2989_){
_start:
{
lean_object* v___x_2990_; lean_object* v___f_2991_; lean_object* v___f_2992_; size_t v_sz_2993_; size_t v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; 
v___x_2990_ = lean_box(0);
v___f_2991_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2991_, 0, v___x_2990_);
lean_closure_set(v___f_2991_, 1, v_toPure_2984_);
lean_inc(v_toBind_2986_);
v___f_2992_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__2), 6, 3);
lean_closure_set(v___f_2992_, 0, v_inst_2985_);
lean_closure_set(v___f_2992_, 1, v_toBind_2986_);
lean_closure_set(v___f_2992_, 2, v___f_2991_);
v_sz_2993_ = lean_array_size(v_____do__lift_2989_);
v___x_2994_ = ((size_t)0ULL);
v___x_2995_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_2987_, v_____do__lift_2989_, v___f_2992_, v_sz_2993_, v___x_2994_, v___x_2990_);
v___x_2996_ = lean_apply_4(v_toBind_2986_, lean_box(0), lean_box(0), v___x_2995_, v___f_2988_);
return v___x_2996_;
}
}
static lean_object* _init_l_Lean_pushScope___redArg___closed__0(void){
_start:
{
lean_object* v___x_2997_; lean_object* v___x_2998_; 
v___x_2997_ = l_Lean_scopedEnvExtensionsRef;
v___x_2998_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_2998_, 0, lean_box(0));
lean_closure_set(v___x_2998_, 1, lean_box(0));
lean_closure_set(v___x_2998_, 2, v___x_2997_);
return v___x_2998_;
}
}
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg(lean_object* v_inst_2999_, lean_object* v_inst_3000_, lean_object* v_inst_3001_){
_start:
{
lean_object* v_toApplicative_3002_; lean_object* v_toBind_3003_; lean_object* v_toPure_3004_; lean_object* v___x_3005_; lean_object* v___x_3006_; lean_object* v___f_3007_; lean_object* v___f_3008_; lean_object* v___x_3009_; 
v_toApplicative_3002_ = lean_ctor_get(v_inst_2999_, 0);
v_toBind_3003_ = lean_ctor_get(v_inst_2999_, 1);
lean_inc_n(v_toBind_3003_, 2);
v_toPure_3004_ = lean_ctor_get(v_toApplicative_3002_, 1);
lean_inc_n(v_toPure_3004_, 2);
v___x_3005_ = lean_obj_once(&l_Lean_pushScope___redArg___closed__0, &l_Lean_pushScope___redArg___closed__0_once, _init_l_Lean_pushScope___redArg___closed__0);
v___x_3006_ = lean_apply_2(v_inst_3001_, lean_box(0), v___x_3005_);
v___f_3007_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3007_, 0, v_toPure_3004_);
v___f_3008_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__3), 6, 5);
lean_closure_set(v___f_3008_, 0, v_toPure_3004_);
lean_closure_set(v___f_3008_, 1, v_inst_3000_);
lean_closure_set(v___f_3008_, 2, v_toBind_3003_);
lean_closure_set(v___f_3008_, 3, v_inst_2999_);
lean_closure_set(v___f_3008_, 4, v___f_3007_);
v___x_3009_ = lean_apply_4(v_toBind_3003_, lean_box(0), lean_box(0), v___x_3006_, v___f_3008_);
return v___x_3009_;
}
}
LEAN_EXPORT lean_object* l_Lean_pushScope(lean_object* v_m_3010_, lean_object* v_inst_3011_, lean_object* v_inst_3012_, lean_object* v_inst_3013_){
_start:
{
lean_object* v___x_3014_; 
v___x_3014_ = l_Lean_pushScope___redArg(v_inst_3011_, v_inst_3012_, v_inst_3013_);
return v___x_3014_;
}
}
LEAN_EXPORT lean_object* l_Lean_popScope___redArg___lam__2(lean_object* v_inst_3015_, lean_object* v_toBind_3016_, lean_object* v___f_3017_, lean_object* v_a_3018_, lean_object* v_x_3019_, lean_object* v___y_3020_){
_start:
{
lean_object* v_modifyEnv_3021_; lean_object* v___x_3022_; lean_object* v___x_3023_; lean_object* v___x_3024_; 
v_modifyEnv_3021_ = lean_ctor_get(v_inst_3015_, 1);
lean_inc(v_modifyEnv_3021_);
lean_dec_ref(v_inst_3015_);
v___x_3022_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_popScope), 5, 4);
lean_closure_set(v___x_3022_, 0, lean_box(0));
lean_closure_set(v___x_3022_, 1, lean_box(0));
lean_closure_set(v___x_3022_, 2, lean_box(0));
lean_closure_set(v___x_3022_, 3, v_a_3018_);
v___x_3023_ = lean_apply_1(v_modifyEnv_3021_, v___x_3022_);
v___x_3024_ = lean_apply_4(v_toBind_3016_, lean_box(0), lean_box(0), v___x_3023_, v___f_3017_);
return v___x_3024_;
}
}
LEAN_EXPORT lean_object* l_Lean_popScope___redArg___lam__0(lean_object* v_toPure_3025_, lean_object* v_inst_3026_, lean_object* v_toBind_3027_, lean_object* v_inst_3028_, lean_object* v___f_3029_, lean_object* v_____do__lift_3030_){
_start:
{
lean_object* v___x_3031_; lean_object* v___f_3032_; lean_object* v___f_3033_; size_t v_sz_3034_; size_t v___x_3035_; lean_object* v___x_3036_; lean_object* v___x_3037_; 
v___x_3031_ = lean_box(0);
v___f_3032_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3032_, 0, v___x_3031_);
lean_closure_set(v___f_3032_, 1, v_toPure_3025_);
lean_inc(v_toBind_3027_);
v___f_3033_ = lean_alloc_closure((void*)(l_Lean_popScope___redArg___lam__2), 6, 3);
lean_closure_set(v___f_3033_, 0, v_inst_3026_);
lean_closure_set(v___f_3033_, 1, v_toBind_3027_);
lean_closure_set(v___f_3033_, 2, v___f_3032_);
v_sz_3034_ = lean_array_size(v_____do__lift_3030_);
v___x_3035_ = ((size_t)0ULL);
v___x_3036_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_3028_, v_____do__lift_3030_, v___f_3033_, v_sz_3034_, v___x_3035_, v___x_3031_);
v___x_3037_ = lean_apply_4(v_toBind_3027_, lean_box(0), lean_box(0), v___x_3036_, v___f_3029_);
return v___x_3037_;
}
}
LEAN_EXPORT lean_object* l_Lean_popScope___redArg(lean_object* v_inst_3038_, lean_object* v_inst_3039_, lean_object* v_inst_3040_){
_start:
{
lean_object* v_toApplicative_3041_; lean_object* v_toBind_3042_; lean_object* v_toPure_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; lean_object* v___f_3046_; lean_object* v___f_3047_; lean_object* v___x_3048_; 
v_toApplicative_3041_ = lean_ctor_get(v_inst_3038_, 0);
v_toBind_3042_ = lean_ctor_get(v_inst_3038_, 1);
lean_inc_n(v_toBind_3042_, 2);
v_toPure_3043_ = lean_ctor_get(v_toApplicative_3041_, 1);
lean_inc_n(v_toPure_3043_, 2);
v___x_3044_ = lean_obj_once(&l_Lean_pushScope___redArg___closed__0, &l_Lean_pushScope___redArg___closed__0_once, _init_l_Lean_pushScope___redArg___closed__0);
v___x_3045_ = lean_apply_2(v_inst_3040_, lean_box(0), v___x_3044_);
v___f_3046_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3046_, 0, v_toPure_3043_);
v___f_3047_ = lean_alloc_closure((void*)(l_Lean_popScope___redArg___lam__0), 6, 5);
lean_closure_set(v___f_3047_, 0, v_toPure_3043_);
lean_closure_set(v___f_3047_, 1, v_inst_3039_);
lean_closure_set(v___f_3047_, 2, v_toBind_3042_);
lean_closure_set(v___f_3047_, 3, v_inst_3038_);
lean_closure_set(v___f_3047_, 4, v___f_3046_);
v___x_3048_ = lean_apply_4(v_toBind_3042_, lean_box(0), lean_box(0), v___x_3045_, v___f_3047_);
return v___x_3048_;
}
}
LEAN_EXPORT lean_object* l_Lean_popScope(lean_object* v_m_3049_, lean_object* v_inst_3050_, lean_object* v_inst_3051_, lean_object* v_inst_3052_){
_start:
{
lean_object* v___x_3053_; 
v___x_3053_ = l_Lean_popScope___redArg(v_inst_3050_, v_inst_3051_, v_inst_3052_);
return v___x_3053_;
}
}
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg___lam__2(lean_object* v_a_3054_, lean_object* v_depth_3055_, lean_object* v_x_3056_){
_start:
{
lean_object* v___x_3057_; 
v___x_3057_ = l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg(v_a_3054_, v_x_3056_, v_depth_3055_);
return v___x_3057_;
}
}
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg___lam__0(lean_object* v_inst_3058_, lean_object* v_depth_3059_, lean_object* v_toBind_3060_, lean_object* v___f_3061_, lean_object* v_a_3062_, lean_object* v_x_3063_, lean_object* v___y_3064_){
_start:
{
lean_object* v_modifyEnv_3065_; lean_object* v___f_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; 
v_modifyEnv_3065_ = lean_ctor_get(v_inst_3058_, 1);
lean_inc(v_modifyEnv_3065_);
lean_dec_ref(v_inst_3058_);
v___f_3066_ = lean_alloc_closure((void*)(l_Lean_setDelimitsLocal___redArg___lam__2), 3, 2);
lean_closure_set(v___f_3066_, 0, v_a_3062_);
lean_closure_set(v___f_3066_, 1, v_depth_3059_);
v___x_3067_ = lean_apply_1(v_modifyEnv_3065_, v___f_3066_);
v___x_3068_ = lean_apply_4(v_toBind_3060_, lean_box(0), lean_box(0), v___x_3067_, v___f_3061_);
return v___x_3068_;
}
}
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg___lam__1(lean_object* v_toPure_3069_, lean_object* v_inst_3070_, lean_object* v_depth_3071_, lean_object* v_toBind_3072_, lean_object* v_inst_3073_, lean_object* v___f_3074_, lean_object* v_____do__lift_3075_){
_start:
{
lean_object* v___x_3076_; lean_object* v___f_3077_; lean_object* v___f_3078_; size_t v_sz_3079_; size_t v___x_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; 
v___x_3076_ = lean_box(0);
v___f_3077_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3077_, 0, v___x_3076_);
lean_closure_set(v___f_3077_, 1, v_toPure_3069_);
lean_inc(v_toBind_3072_);
v___f_3078_ = lean_alloc_closure((void*)(l_Lean_setDelimitsLocal___redArg___lam__0), 7, 4);
lean_closure_set(v___f_3078_, 0, v_inst_3070_);
lean_closure_set(v___f_3078_, 1, v_depth_3071_);
lean_closure_set(v___f_3078_, 2, v_toBind_3072_);
lean_closure_set(v___f_3078_, 3, v___f_3077_);
v_sz_3079_ = lean_array_size(v_____do__lift_3075_);
v___x_3080_ = ((size_t)0ULL);
v___x_3081_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_3073_, v_____do__lift_3075_, v___f_3078_, v_sz_3079_, v___x_3080_, v___x_3076_);
v___x_3082_ = lean_apply_4(v_toBind_3072_, lean_box(0), lean_box(0), v___x_3081_, v___f_3074_);
return v___x_3082_;
}
}
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg(lean_object* v_inst_3083_, lean_object* v_inst_3084_, lean_object* v_inst_3085_, lean_object* v_depth_3086_){
_start:
{
lean_object* v_toApplicative_3087_; lean_object* v_toBind_3088_; lean_object* v_toPure_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; lean_object* v___f_3092_; lean_object* v___f_3093_; lean_object* v___x_3094_; 
v_toApplicative_3087_ = lean_ctor_get(v_inst_3083_, 0);
v_toBind_3088_ = lean_ctor_get(v_inst_3083_, 1);
lean_inc_n(v_toBind_3088_, 2);
v_toPure_3089_ = lean_ctor_get(v_toApplicative_3087_, 1);
lean_inc_n(v_toPure_3089_, 2);
v___x_3090_ = lean_obj_once(&l_Lean_pushScope___redArg___closed__0, &l_Lean_pushScope___redArg___closed__0_once, _init_l_Lean_pushScope___redArg___closed__0);
v___x_3091_ = lean_apply_2(v_inst_3085_, lean_box(0), v___x_3090_);
v___f_3092_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3092_, 0, v_toPure_3089_);
v___f_3093_ = lean_alloc_closure((void*)(l_Lean_setDelimitsLocal___redArg___lam__1), 7, 6);
lean_closure_set(v___f_3093_, 0, v_toPure_3089_);
lean_closure_set(v___f_3093_, 1, v_inst_3084_);
lean_closure_set(v___f_3093_, 2, v_depth_3086_);
lean_closure_set(v___f_3093_, 3, v_toBind_3088_);
lean_closure_set(v___f_3093_, 4, v_inst_3083_);
lean_closure_set(v___f_3093_, 5, v___f_3092_);
v___x_3094_ = lean_apply_4(v_toBind_3088_, lean_box(0), lean_box(0), v___x_3091_, v___f_3093_);
return v___x_3094_;
}
}
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal(lean_object* v_m_3095_, lean_object* v_inst_3096_, lean_object* v_inst_3097_, lean_object* v_inst_3098_, lean_object* v_depth_3099_){
_start:
{
lean_object* v___x_3100_; 
v___x_3100_ = l_Lean_setDelimitsLocal___redArg(v_inst_3096_, v_inst_3097_, v_inst_3098_, v_depth_3099_);
return v___x_3100_;
}
}
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg___lam__2(lean_object* v_a_3101_, lean_object* v_namespaceName_3102_, lean_object* v_x_3103_){
_start:
{
lean_object* v___x_3104_; 
v___x_3104_ = l_Lean_ScopedEnvExtension_activateScoped___redArg(v_a_3101_, v_x_3103_, v_namespaceName_3102_);
return v___x_3104_;
}
}
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg___lam__0(lean_object* v_inst_3105_, lean_object* v_namespaceName_3106_, lean_object* v_toBind_3107_, lean_object* v___f_3108_, lean_object* v_a_3109_, lean_object* v_x_3110_, lean_object* v___y_3111_){
_start:
{
lean_object* v_modifyEnv_3112_; lean_object* v___f_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; 
v_modifyEnv_3112_ = lean_ctor_get(v_inst_3105_, 1);
lean_inc(v_modifyEnv_3112_);
lean_dec_ref(v_inst_3105_);
v___f_3113_ = lean_alloc_closure((void*)(l_Lean_activateScoped___redArg___lam__2), 3, 2);
lean_closure_set(v___f_3113_, 0, v_a_3109_);
lean_closure_set(v___f_3113_, 1, v_namespaceName_3106_);
v___x_3114_ = lean_apply_1(v_modifyEnv_3112_, v___f_3113_);
v___x_3115_ = lean_apply_4(v_toBind_3107_, lean_box(0), lean_box(0), v___x_3114_, v___f_3108_);
return v___x_3115_;
}
}
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg___lam__1(lean_object* v_toPure_3116_, lean_object* v_inst_3117_, lean_object* v_namespaceName_3118_, lean_object* v_toBind_3119_, lean_object* v_inst_3120_, lean_object* v___f_3121_, lean_object* v_____do__lift_3122_){
_start:
{
lean_object* v___x_3123_; lean_object* v___f_3124_; lean_object* v___f_3125_; size_t v_sz_3126_; size_t v___x_3127_; lean_object* v___x_3128_; lean_object* v___x_3129_; 
v___x_3123_ = lean_box(0);
v___f_3124_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3124_, 0, v___x_3123_);
lean_closure_set(v___f_3124_, 1, v_toPure_3116_);
lean_inc(v_toBind_3119_);
v___f_3125_ = lean_alloc_closure((void*)(l_Lean_activateScoped___redArg___lam__0), 7, 4);
lean_closure_set(v___f_3125_, 0, v_inst_3117_);
lean_closure_set(v___f_3125_, 1, v_namespaceName_3118_);
lean_closure_set(v___f_3125_, 2, v_toBind_3119_);
lean_closure_set(v___f_3125_, 3, v___f_3124_);
v_sz_3126_ = lean_array_size(v_____do__lift_3122_);
v___x_3127_ = ((size_t)0ULL);
v___x_3128_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_3120_, v_____do__lift_3122_, v___f_3125_, v_sz_3126_, v___x_3127_, v___x_3123_);
v___x_3129_ = lean_apply_4(v_toBind_3119_, lean_box(0), lean_box(0), v___x_3128_, v___f_3121_);
return v___x_3129_;
}
}
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg(lean_object* v_inst_3130_, lean_object* v_inst_3131_, lean_object* v_inst_3132_, lean_object* v_namespaceName_3133_){
_start:
{
lean_object* v_toApplicative_3134_; lean_object* v_toBind_3135_; lean_object* v_toPure_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; lean_object* v___f_3139_; lean_object* v___f_3140_; lean_object* v___x_3141_; 
v_toApplicative_3134_ = lean_ctor_get(v_inst_3130_, 0);
v_toBind_3135_ = lean_ctor_get(v_inst_3130_, 1);
lean_inc_n(v_toBind_3135_, 2);
v_toPure_3136_ = lean_ctor_get(v_toApplicative_3134_, 1);
lean_inc_n(v_toPure_3136_, 2);
v___x_3137_ = lean_obj_once(&l_Lean_pushScope___redArg___closed__0, &l_Lean_pushScope___redArg___closed__0_once, _init_l_Lean_pushScope___redArg___closed__0);
v___x_3138_ = lean_apply_2(v_inst_3132_, lean_box(0), v___x_3137_);
v___f_3139_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3139_, 0, v_toPure_3136_);
v___f_3140_ = lean_alloc_closure((void*)(l_Lean_activateScoped___redArg___lam__1), 7, 6);
lean_closure_set(v___f_3140_, 0, v_toPure_3136_);
lean_closure_set(v___f_3140_, 1, v_inst_3131_);
lean_closure_set(v___f_3140_, 2, v_namespaceName_3133_);
lean_closure_set(v___f_3140_, 3, v_toBind_3135_);
lean_closure_set(v___f_3140_, 4, v_inst_3130_);
lean_closure_set(v___f_3140_, 5, v___f_3139_);
v___x_3141_ = lean_apply_4(v_toBind_3135_, lean_box(0), lean_box(0), v___x_3138_, v___f_3140_);
return v___x_3141_;
}
}
LEAN_EXPORT lean_object* l_Lean_activateScoped(lean_object* v_m_3142_, lean_object* v_inst_3143_, lean_object* v_inst_3144_, lean_object* v_inst_3145_, lean_object* v_namespaceName_3146_){
_start:
{
lean_object* v___x_3147_; 
v___x_3147_ = l_Lean_activateScoped___redArg(v_inst_3143_, v_inst_3144_, v_inst_3145_, v_namespaceName_3146_);
return v___x_3147_;
}
}
static lean_object* _init_l_Lean_SimpleScopedEnvExtension_Descr_name___autoParam(void){
_start:
{
lean_object* v___x_3148_; 
v___x_3148_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28);
return v___x_3148_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__0(lean_object* v_x_3149_, lean_object* v_a_3150_, lean_object* v___y_3151_){
_start:
{
lean_object* v___x_3153_; 
v___x_3153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3153_, 0, v_a_3150_);
return v___x_3153_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__0___boxed(lean_object* v_x_3154_, lean_object* v_a_3155_, lean_object* v___y_3156_, lean_object* v___y_3157_){
_start:
{
lean_object* v_res_3158_; 
v_res_3158_ = l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__0(v_x_3154_, v_a_3155_, v___y_3156_);
lean_dec_ref(v___y_3156_);
lean_dec(v_x_3154_);
return v_res_3158_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__1(lean_object* v_initial_3159_){
_start:
{
lean_object* v___x_3161_; 
v___x_3161_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3161_, 0, v_initial_3159_);
return v___x_3161_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__1___boxed(lean_object* v_initial_3162_, lean_object* v___y_3163_){
_start:
{
lean_object* v_res_3164_; 
v_res_3164_ = l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__1(v_initial_3162_);
return v_res_3164_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__2(lean_object* v___y_3165_){
_start:
{
lean_inc(v___y_3165_);
return v___y_3165_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__2___boxed(lean_object* v___y_3166_){
_start:
{
lean_object* v_res_3167_; 
v_res_3167_ = l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__2(v___y_3166_);
lean_dec(v___y_3166_);
return v_res_3167_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg(lean_object* v_descr_3170_, lean_object* v_usagePolicy_3171_){
_start:
{
lean_object* v_name_3172_; lean_object* v_addEntry_3173_; lean_object* v_addImportedEntry_3174_; lean_object* v_initial_3175_; lean_object* v_finalizeImport_3176_; lean_object* v_exportEntry_x3f_3177_; uint8_t v_trackGen_3178_; uint8_t v_logWrites_3179_; lean_object* v_entryDecl_x3f_3180_; lean_object* v_importGlobals_x3f_3181_; uint8_t v_declKeyed_3182_; uint8_t v_namespaceKeyed_3183_; uint8_t v_scoped_3184_; uint8_t v_stateImports_3185_; uint8_t v_moduleEntries_3186_; lean_object* v_pureImport_3187_; uint8_t v_pureReplay_3188_; uint8_t v_keyedEntries_3189_; lean_object* v___x_3191_; uint8_t v_isShared_3192_; uint8_t v_isSharedCheck_3214_; 
v_name_3172_ = lean_ctor_get(v_descr_3170_, 0);
lean_inc(v_name_3172_);
v_addEntry_3173_ = lean_ctor_get(v_descr_3170_, 1);
lean_inc(v_addEntry_3173_);
v_addImportedEntry_3174_ = lean_ctor_get(v_descr_3170_, 2);
lean_inc(v_addImportedEntry_3174_);
v_initial_3175_ = lean_ctor_get(v_descr_3170_, 3);
lean_inc(v_initial_3175_);
v_finalizeImport_3176_ = lean_ctor_get(v_descr_3170_, 4);
lean_inc(v_finalizeImport_3176_);
v_exportEntry_x3f_3177_ = lean_ctor_get(v_descr_3170_, 5);
lean_inc_ref(v_exportEntry_x3f_3177_);
v_trackGen_3178_ = lean_ctor_get_uint8(v_descr_3170_, sizeof(void*)*8);
v_logWrites_3179_ = lean_ctor_get_uint8(v_descr_3170_, sizeof(void*)*8 + 1);
v_entryDecl_x3f_3180_ = lean_ctor_get(v_descr_3170_, 6);
lean_inc(v_entryDecl_x3f_3180_);
v_importGlobals_x3f_3181_ = lean_ctor_get(v_descr_3170_, 7);
lean_inc(v_importGlobals_x3f_3181_);
lean_dec_ref(v_descr_3170_);
v_declKeyed_3182_ = lean_ctor_get_uint8(v_usagePolicy_3171_, sizeof(void*)*1);
v_namespaceKeyed_3183_ = lean_ctor_get_uint8(v_usagePolicy_3171_, sizeof(void*)*1 + 1);
v_scoped_3184_ = lean_ctor_get_uint8(v_usagePolicy_3171_, sizeof(void*)*1 + 2);
v_stateImports_3185_ = lean_ctor_get_uint8(v_usagePolicy_3171_, sizeof(void*)*1 + 3);
v_moduleEntries_3186_ = lean_ctor_get_uint8(v_usagePolicy_3171_, sizeof(void*)*1 + 4);
v_pureImport_3187_ = lean_ctor_get(v_usagePolicy_3171_, 0);
v_pureReplay_3188_ = lean_ctor_get_uint8(v_usagePolicy_3171_, sizeof(void*)*1 + 5);
v_keyedEntries_3189_ = lean_ctor_get_uint8(v_usagePolicy_3171_, sizeof(void*)*1 + 6);
v_isSharedCheck_3214_ = !lean_is_exclusive(v_usagePolicy_3171_);
if (v_isSharedCheck_3214_ == 0)
{
v___x_3191_ = v_usagePolicy_3171_;
v_isShared_3192_ = v_isSharedCheck_3214_;
goto v_resetjp_3190_;
}
else
{
lean_inc(v_pureImport_3187_);
lean_dec(v_usagePolicy_3171_);
v___x_3191_ = lean_box(0);
v_isShared_3192_ = v_isSharedCheck_3214_;
goto v_resetjp_3190_;
}
v_resetjp_3190_:
{
lean_object* v___f_3193_; lean_object* v___f_3194_; lean_object* v___x_3195_; lean_object* v___f_3196_; lean_object* v_coreDescr_3197_; uint8_t v___y_3199_; 
v___f_3193_ = ((lean_object*)(l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___closed__0));
lean_inc(v_initial_3175_);
v___f_3194_ = lean_alloc_closure((void*)(l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_3194_, 0, v_initial_3175_);
lean_inc_n(v_addImportedEntry_3174_, 2);
lean_inc_ref_n(v___f_3194_, 2);
v___x_3195_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_addImportedGlobals___boxed), 9, 6);
lean_closure_set(v___x_3195_, 0, lean_box(0));
lean_closure_set(v___x_3195_, 1, lean_box(0));
lean_closure_set(v___x_3195_, 2, lean_box(0));
lean_closure_set(v___x_3195_, 3, v___f_3194_);
lean_closure_set(v___x_3195_, 4, v___f_3193_);
lean_closure_set(v___x_3195_, 5, v_addImportedEntry_3174_);
v___f_3196_ = ((lean_object*)(l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg___closed__1));
lean_inc(v_entryDecl_x3f_3180_);
lean_inc_ref(v_exportEntry_x3f_3177_);
lean_inc(v_finalizeImport_3176_);
lean_inc(v_addEntry_3173_);
lean_inc(v_name_3172_);
v_coreDescr_3197_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v_coreDescr_3197_, 0, v_name_3172_);
lean_ctor_set(v_coreDescr_3197_, 1, v___f_3194_);
lean_ctor_set(v_coreDescr_3197_, 2, v___f_3193_);
lean_ctor_set(v_coreDescr_3197_, 3, v___f_3196_);
lean_ctor_set(v_coreDescr_3197_, 4, v_addEntry_3173_);
lean_ctor_set(v_coreDescr_3197_, 5, v_addImportedEntry_3174_);
lean_ctor_set(v_coreDescr_3197_, 6, v_finalizeImport_3176_);
lean_ctor_set(v_coreDescr_3197_, 7, v_exportEntry_x3f_3177_);
lean_ctor_set(v_coreDescr_3197_, 8, v_entryDecl_x3f_3180_);
lean_ctor_set(v_coreDescr_3197_, 9, v___x_3195_);
lean_ctor_set_uint8(v_coreDescr_3197_, sizeof(void*)*10, v_trackGen_3178_);
lean_ctor_set_uint8(v_coreDescr_3197_, sizeof(void*)*10 + 1, v_logWrites_3179_);
if (lean_obj_tag(v_pureImport_3187_) == 0)
{
uint8_t v___x_3211_; 
v___x_3211_ = 1;
v___y_3199_ = v___x_3211_;
goto v___jp_3198_;
}
else
{
lean_object* v_val_3212_; uint8_t v___x_3213_; 
v_val_3212_ = lean_ctor_get(v_pureImport_3187_, 0);
lean_inc(v_val_3212_);
lean_dec_ref_known(v_pureImport_3187_, 1);
v___x_3213_ = lean_unbox(v_val_3212_);
lean_dec(v_val_3212_);
v___y_3199_ = v___x_3213_;
goto v___jp_3198_;
}
v___jp_3198_:
{
lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v_usagePolicy_3203_; 
v___x_3200_ = lean_box(v___y_3199_);
v___x_3201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3201_, 0, v___x_3200_);
if (v_isShared_3192_ == 0)
{
lean_ctor_set(v___x_3191_, 0, v___x_3201_);
v_usagePolicy_3203_ = v___x_3191_;
goto v_reusejp_3202_;
}
else
{
lean_object* v_reuseFailAlloc_3210_; 
v_reuseFailAlloc_3210_ = lean_alloc_ctor(0, 1, 7);
lean_ctor_set(v_reuseFailAlloc_3210_, 0, v___x_3201_);
lean_ctor_set_uint8(v_reuseFailAlloc_3210_, sizeof(void*)*1, v_declKeyed_3182_);
lean_ctor_set_uint8(v_reuseFailAlloc_3210_, sizeof(void*)*1 + 1, v_namespaceKeyed_3183_);
lean_ctor_set_uint8(v_reuseFailAlloc_3210_, sizeof(void*)*1 + 2, v_scoped_3184_);
lean_ctor_set_uint8(v_reuseFailAlloc_3210_, sizeof(void*)*1 + 3, v_stateImports_3185_);
lean_ctor_set_uint8(v_reuseFailAlloc_3210_, sizeof(void*)*1 + 4, v_moduleEntries_3186_);
lean_ctor_set_uint8(v_reuseFailAlloc_3210_, sizeof(void*)*1 + 5, v_pureReplay_3188_);
lean_ctor_set_uint8(v_reuseFailAlloc_3210_, sizeof(void*)*1 + 6, v_keyedEntries_3189_);
v_usagePolicy_3203_ = v_reuseFailAlloc_3210_;
goto v_reusejp_3202_;
}
v_reusejp_3202_:
{
if (lean_obj_tag(v_importGlobals_x3f_3181_) == 0)
{
lean_object* v___x_3204_; lean_object* v___x_3205_; 
lean_dec_ref(v___f_3194_);
lean_dec(v_entryDecl_x3f_3180_);
lean_dec_ref(v_exportEntry_x3f_3177_);
lean_dec(v_addEntry_3173_);
lean_dec(v_name_3172_);
v___x_3204_ = lean_alloc_closure((void*)(l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_addImportedFnLazy___boxed), 8, 5);
lean_closure_set(v___x_3204_, 0, lean_box(0));
lean_closure_set(v___x_3204_, 1, lean_box(0));
lean_closure_set(v___x_3204_, 2, v_initial_3175_);
lean_closure_set(v___x_3204_, 3, v_addImportedEntry_3174_);
lean_closure_set(v___x_3204_, 4, v_finalizeImport_3176_);
v___x_3205_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3205_, 0, v_coreDescr_3197_);
lean_ctor_set(v___x_3205_, 1, v_usagePolicy_3203_);
lean_ctor_set(v___x_3205_, 2, v___x_3204_);
return v___x_3205_;
}
else
{
lean_object* v_val_3206_; lean_object* v___x_3207_; lean_object* v___x_3208_; lean_object* v___x_3209_; 
lean_dec_ref_known(v_coreDescr_3197_, 10);
lean_dec(v_initial_3175_);
v_val_3206_ = lean_ctor_get(v_importGlobals_x3f_3181_, 0);
lean_inc(v_val_3206_);
lean_dec_ref_known(v_importGlobals_x3f_3181_, 1);
v___x_3207_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v___x_3207_, 0, v_name_3172_);
lean_ctor_set(v___x_3207_, 1, v___f_3194_);
lean_ctor_set(v___x_3207_, 2, v___f_3193_);
lean_ctor_set(v___x_3207_, 3, v___f_3196_);
lean_ctor_set(v___x_3207_, 4, v_addEntry_3173_);
lean_ctor_set(v___x_3207_, 5, v_addImportedEntry_3174_);
lean_ctor_set(v___x_3207_, 6, v_finalizeImport_3176_);
lean_ctor_set(v___x_3207_, 7, v_exportEntry_x3f_3177_);
lean_ctor_set(v___x_3207_, 8, v_entryDecl_x3f_3180_);
lean_ctor_set(v___x_3207_, 9, v_val_3206_);
lean_ctor_set_uint8(v___x_3207_, sizeof(void*)*10, v_trackGen_3178_);
lean_ctor_set_uint8(v___x_3207_, sizeof(void*)*10 + 1, v_logWrites_3179_);
lean_inc_ref(v___x_3207_);
v___x_3208_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_addImportedFn___boxed), 7, 4);
lean_closure_set(v___x_3208_, 0, lean_box(0));
lean_closure_set(v___x_3208_, 1, lean_box(0));
lean_closure_set(v___x_3208_, 2, lean_box(0));
lean_closure_set(v___x_3208_, 3, v___x_3207_);
v___x_3209_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3209_, 0, v___x_3207_);
lean_ctor_set(v___x_3209_, 1, v_usagePolicy_3203_);
lean_ctor_set(v___x_3209_, 2, v___x_3208_);
return v___x_3209_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_toScoped(lean_object* v_00_u03b1_3215_, lean_object* v_00_u03c3_3216_, lean_object* v_descr_3217_, lean_object* v_usagePolicy_3218_){
_start:
{
lean_object* v___x_3219_; 
v___x_3219_ = l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg(v_descr_3217_, v_usagePolicy_3218_);
return v___x_3219_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithPolicy___redArg___lam__0(lean_object* v_descr_3220_, lean_object* v_usagePolicy_3221_, lean_object* v_x_3222_){
_start:
{
lean_object* v___x_3223_; 
v___x_3223_ = l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg(v_descr_3220_, v_usagePolicy_3221_);
return v___x_3223_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithPolicy___redArg(lean_object* v_descr_3224_, lean_object* v_usagePolicy_3225_){
_start:
{
lean_object* v___f_3227_; uint8_t v___x_3228_; lean_object* v___x_3229_; 
v___f_3227_ = lean_alloc_closure((void*)(l_Lean_registerSimpleScopedEnvExtensionWithPolicy___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3227_, 0, v_descr_3224_);
lean_closure_set(v___f_3227_, 1, v_usagePolicy_3225_);
v___x_3228_ = 0;
v___x_3229_ = l_Lean_fixScopedRegistrationUnsafe___redArg(v___f_3227_, v___x_3228_);
if (lean_obj_tag(v___x_3229_) == 0)
{
lean_object* v_a_3230_; lean_object* v___x_3231_; lean_object* v___x_3232_; 
v_a_3230_ = lean_ctor_get(v___x_3229_, 0);
lean_inc(v_a_3230_);
lean_dec_ref_known(v___x_3229_, 1);
v___x_3231_ = lean_box(0);
v___x_3232_ = lean_apply_2(v_a_3230_, v___x_3231_, lean_box(0));
return v___x_3232_;
}
else
{
lean_object* v_a_3233_; lean_object* v___x_3235_; uint8_t v_isShared_3236_; uint8_t v_isSharedCheck_3240_; 
v_a_3233_ = lean_ctor_get(v___x_3229_, 0);
v_isSharedCheck_3240_ = !lean_is_exclusive(v___x_3229_);
if (v_isSharedCheck_3240_ == 0)
{
v___x_3235_ = v___x_3229_;
v_isShared_3236_ = v_isSharedCheck_3240_;
goto v_resetjp_3234_;
}
else
{
lean_inc(v_a_3233_);
lean_dec(v___x_3229_);
v___x_3235_ = lean_box(0);
v_isShared_3236_ = v_isSharedCheck_3240_;
goto v_resetjp_3234_;
}
v_resetjp_3234_:
{
lean_object* v___x_3238_; 
if (v_isShared_3236_ == 0)
{
v___x_3238_ = v___x_3235_;
goto v_reusejp_3237_;
}
else
{
lean_object* v_reuseFailAlloc_3239_; 
v_reuseFailAlloc_3239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3239_, 0, v_a_3233_);
v___x_3238_ = v_reuseFailAlloc_3239_;
goto v_reusejp_3237_;
}
v_reusejp_3237_:
{
return v___x_3238_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithPolicy___redArg___boxed(lean_object* v_descr_3241_, lean_object* v_usagePolicy_3242_, lean_object* v_a_3243_){
_start:
{
lean_object* v_res_3244_; 
v_res_3244_ = l_Lean_registerSimpleScopedEnvExtensionWithPolicy___redArg(v_descr_3241_, v_usagePolicy_3242_);
return v_res_3244_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithPolicy(lean_object* v_00_u03b1_3245_, lean_object* v_00_u03c3_3246_, lean_object* v_descr_3247_, lean_object* v_usagePolicy_3248_, lean_object* v_mark_x3f_3249_){
_start:
{
lean_object* v___x_3251_; 
v___x_3251_ = l_Lean_registerSimpleScopedEnvExtensionWithPolicy___redArg(v_descr_3247_, v_usagePolicy_3248_);
return v___x_3251_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithPolicy___boxed(lean_object* v_00_u03b1_3252_, lean_object* v_00_u03c3_3253_, lean_object* v_descr_3254_, lean_object* v_usagePolicy_3255_, lean_object* v_mark_x3f_3256_, lean_object* v_a_3257_){
_start:
{
lean_object* v_res_3258_; 
v_res_3258_ = l_Lean_registerSimpleScopedEnvExtensionWithPolicy(v_00_u03b1_3252_, v_00_u03c3_3253_, v_descr_3254_, v_usagePolicy_3255_, v_mark_x3f_3256_);
lean_dec(v_mark_x3f_3256_);
return v_res_3258_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg(lean_object* v_descr_3259_){
_start:
{
lean_object* v___x_3261_; lean_object* v___x_3262_; 
v___x_3261_ = ((lean_object*)(l_Lean_registerScopedEnvExtension___redArg___closed__0));
v___x_3262_ = l_Lean_registerSimpleScopedEnvExtensionWithPolicy___redArg(v_descr_3259_, v___x_3261_);
return v___x_3262_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___boxed(lean_object* v_descr_3263_, lean_object* v_a_3264_){
_start:
{
lean_object* v_res_3265_; 
v_res_3265_ = l_Lean_registerSimpleScopedEnvExtension___redArg(v_descr_3263_);
return v_res_3265_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension(lean_object* v_00_u03b1_3266_, lean_object* v_00_u03c3_3267_, lean_object* v_descr_3268_){
_start:
{
lean_object* v___x_3270_; 
v___x_3270_ = l_Lean_registerSimpleScopedEnvExtension___redArg(v_descr_3268_);
return v___x_3270_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___boxed(lean_object* v_00_u03b1_3271_, lean_object* v_00_u03c3_3272_, lean_object* v_descr_3273_, lean_object* v_a_3274_){
_start:
{
lean_object* v_res_3275_; 
v_res_3275_ = l_Lean_registerSimpleScopedEnvExtension(v_00_u03b1_3271_, v_00_u03c3_3272_, v_descr_3273_);
return v_res_3275_;
}
}
LEAN_EXPORT uint8_t l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__0(lean_object* v_x_3276_){
_start:
{
uint8_t v___x_3277_; 
v___x_3277_ = 0;
return v___x_3277_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__0___boxed(lean_object* v_x_3278_){
_start:
{
uint8_t v_res_3279_; lean_object* v_r_3280_; 
v_res_3279_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__0(v_x_3278_);
lean_dec_ref(v_x_3278_);
v_r_3280_ = lean_box(v_res_3279_);
return v_r_3280_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__1(lean_object* v_ext_3281_){
_start:
{
lean_object* v___x_3283_; 
v___x_3283_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3283_, 0, v_ext_3281_);
return v___x_3283_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__1___boxed(lean_object* v_ext_3284_, lean_object* v___y_3285_){
_start:
{
lean_object* v_res_3286_; 
v_res_3286_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__1(v_ext_3284_);
return v_res_3286_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__2(lean_object* v_x_3289_){
_start:
{
lean_object* v___x_3290_; 
v___x_3290_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__2___closed__0));
return v___x_3290_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__3(lean_object* v_x_3291_){
_start:
{
lean_object* v___x_3292_; 
v___x_3292_ = lean_box(0);
return v___x_3292_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__4(lean_object* v_s_3293_, lean_object* v_x_3294_){
_start:
{
return v_s_3293_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__1___redArg(lean_object* v___x_3295_, lean_object* v_val_3296_, size_t v_sz_3297_, size_t v_i_3298_, lean_object* v_bs_3299_){
_start:
{
uint8_t v___x_3300_; 
v___x_3300_ = lean_usize_dec_lt(v_i_3298_, v_sz_3297_);
if (v___x_3300_ == 0)
{
return v_bs_3299_;
}
else
{
lean_object* v___x_3301_; lean_object* v_v_3302_; lean_object* v___x_3303_; lean_object* v_bs_x27_3304_; lean_object* v___y_3306_; lean_object* v___x_3311_; lean_object* v___x_3312_; lean_object* v___x_3313_; uint8_t v___x_3314_; lean_object* v___x_3315_; lean_object* v___x_3316_; uint8_t v___x_3317_; 
v___x_3301_ = l_Lean_instInhabitedEnvExtensionState;
v_v_3302_ = lean_array_uget(v_bs_3299_, v_i_3298_);
v___x_3303_ = lean_unsigned_to_nat(0u);
v_bs_x27_3304_ = lean_array_uset(v_bs_3299_, v_i_3298_, v___x_3303_);
v___x_3311_ = lean_usize_to_nat(v_i_3298_);
v___x_3312_ = l_Lean_Environment_header(v___x_3295_);
v___x_3313_ = l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleIdxAt_x21(v___x_3312_, v___x_3311_);
lean_dec_ref(v___x_3312_);
v___x_3314_ = 0;
v___x_3315_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_3301_, v_val_3296_, v___x_3295_, v___x_3313_, v___x_3314_);
lean_dec_ref(v___x_3313_);
v___x_3316_ = lean_array_get_size(v___x_3315_);
v___x_3317_ = lean_nat_dec_lt(v___x_3303_, v___x_3316_);
if (v___x_3317_ == 0)
{
lean_object* v___x_3318_; lean_object* v___x_3319_; 
lean_dec_ref(v___x_3315_);
v___x_3318_ = lean_box(0);
v___x_3319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3319_, 0, v___x_3318_);
lean_ctor_set(v___x_3319_, 1, v_v_3302_);
v___y_3306_ = v___x_3319_;
goto v___jp_3305_;
}
else
{
lean_object* v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; 
v___x_3320_ = lean_array_fget(v___x_3315_, v___x_3303_);
lean_dec_ref(v___x_3315_);
v___x_3321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3321_, 0, v___x_3320_);
v___x_3322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3322_, 0, v___x_3321_);
lean_ctor_set(v___x_3322_, 1, v_v_3302_);
v___y_3306_ = v___x_3322_;
goto v___jp_3305_;
}
v___jp_3305_:
{
size_t v___x_3307_; size_t v___x_3308_; lean_object* v___x_3309_; 
v___x_3307_ = ((size_t)1ULL);
v___x_3308_ = lean_usize_add(v_i_3298_, v___x_3307_);
v___x_3309_ = lean_array_uset(v_bs_x27_3304_, v_i_3298_, v___y_3306_);
v_i_3298_ = v___x_3308_;
v_bs_3299_ = v___x_3309_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__1___redArg___boxed(lean_object* v___x_3323_, lean_object* v_val_3324_, lean_object* v_sz_3325_, lean_object* v_i_3326_, lean_object* v_bs_3327_){
_start:
{
size_t v_sz_boxed_3328_; size_t v_i_boxed_3329_; lean_object* v_res_3330_; 
v_sz_boxed_3328_ = lean_unbox_usize(v_sz_3325_);
lean_dec(v_sz_3325_);
v_i_boxed_3329_ = lean_unbox_usize(v_i_3326_);
lean_dec(v_i_3326_);
v_res_3330_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__1___redArg(v___x_3323_, v_val_3324_, v_sz_boxed_3328_, v_i_boxed_3329_, v_bs_3327_);
lean_dec_ref(v_val_3324_);
lean_dec_ref(v___x_3323_);
return v_res_3330_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__0(lean_object* v_summaryName_3334_, lean_object* v_as_3335_, size_t v_sz_3336_, size_t v_i_3337_, lean_object* v_b_3338_){
_start:
{
uint8_t v___x_3339_; 
v___x_3339_ = lean_usize_dec_lt(v_i_3337_, v_sz_3336_);
if (v___x_3339_ == 0)
{
lean_inc_ref(v_b_3338_);
return v_b_3338_;
}
else
{
lean_object* v_a_3340_; lean_object* v_name_3341_; lean_object* v___x_3342_; uint8_t v___x_3343_; 
v_a_3340_ = lean_array_uget_borrowed(v_as_3335_, v_i_3337_);
v_name_3341_ = lean_ctor_get(v_a_3340_, 1);
v___x_3342_ = lean_box(0);
v___x_3343_ = lean_name_eq(v_name_3341_, v_summaryName_3334_);
if (v___x_3343_ == 0)
{
lean_object* v___x_3344_; size_t v___x_3345_; size_t v___x_3346_; 
v___x_3344_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__0___closed__0));
v___x_3345_ = ((size_t)1ULL);
v___x_3346_ = lean_usize_add(v_i_3337_, v___x_3345_);
v_i_3337_ = v___x_3346_;
v_b_3338_ = v___x_3344_;
goto _start;
}
else
{
lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; 
lean_inc(v_a_3340_);
v___x_3348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3348_, 0, v_a_3340_);
v___x_3349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3349_, 0, v___x_3348_);
v___x_3350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3350_, 0, v___x_3349_);
lean_ctor_set(v___x_3350_, 1, v___x_3342_);
return v___x_3350_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__0___boxed(lean_object* v_summaryName_3351_, lean_object* v_as_3352_, lean_object* v_sz_3353_, lean_object* v_i_3354_, lean_object* v_b_3355_){
_start:
{
size_t v_sz_boxed_3356_; size_t v_i_boxed_3357_; lean_object* v_res_3358_; 
v_sz_boxed_3356_ = lean_unbox_usize(v_sz_3353_);
lean_dec(v_sz_3353_);
v_i_boxed_3357_ = lean_unbox_usize(v_i_3354_);
lean_dec(v_i_3354_);
v_res_3358_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__0(v_summaryName_3351_, v_as_3352_, v_sz_boxed_3356_, v_i_boxed_3357_, v_b_3355_);
lean_dec_ref(v_b_3355_);
lean_dec_ref(v_as_3352_);
lean_dec(v_summaryName_3351_);
return v_res_3358_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5(lean_object* v_summaryName_3362_, lean_object* v_addImported_3363_, lean_object* v_initial_3364_, lean_object* v_as_3365_, lean_object* v___y_3366_){
_start:
{
lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3379_; size_t v_sz_3380_; size_t v___x_3381_; lean_object* v___x_3382_; lean_object* v_fst_3383_; 
v___x_3368_ = l_Lean_persistentEnvExtensionsRef;
v___x_3369_ = lean_st_ref_get(v___x_3368_);
v___x_3379_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__0___closed__0));
v_sz_3380_ = lean_array_size(v___x_3369_);
v___x_3381_ = ((size_t)0ULL);
v___x_3382_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__0(v_summaryName_3362_, v___x_3369_, v_sz_3380_, v___x_3381_, v___x_3379_);
lean_dec(v___x_3369_);
v_fst_3383_ = lean_ctor_get(v___x_3382_, 0);
lean_inc(v_fst_3383_);
lean_dec_ref(v___x_3382_);
if (lean_obj_tag(v_fst_3383_) == 0)
{
lean_dec_ref(v_as_3365_);
lean_dec(v_initial_3364_);
lean_dec_ref(v_addImported_3363_);
goto v___jp_3370_;
}
else
{
lean_object* v_val_3384_; lean_object* v___x_3386_; uint8_t v_isShared_3387_; uint8_t v_isSharedCheck_3416_; 
v_val_3384_ = lean_ctor_get(v_fst_3383_, 0);
v_isSharedCheck_3416_ = !lean_is_exclusive(v_fst_3383_);
if (v_isSharedCheck_3416_ == 0)
{
v___x_3386_ = v_fst_3383_;
v_isShared_3387_ = v_isSharedCheck_3416_;
goto v_resetjp_3385_;
}
else
{
lean_inc(v_val_3384_);
lean_dec(v_fst_3383_);
v___x_3386_ = lean_box(0);
v_isShared_3387_ = v_isSharedCheck_3416_;
goto v_resetjp_3385_;
}
v_resetjp_3385_:
{
if (lean_obj_tag(v_val_3384_) == 1)
{
lean_object* v_val_3388_; lean_object* v___x_3390_; uint8_t v_isShared_3391_; uint8_t v_isSharedCheck_3415_; 
v_val_3388_ = lean_ctor_get(v_val_3384_, 0);
v_isSharedCheck_3415_ = !lean_is_exclusive(v_val_3384_);
if (v_isSharedCheck_3415_ == 0)
{
v___x_3390_ = v_val_3384_;
v_isShared_3391_ = v_isSharedCheck_3415_;
goto v_resetjp_3389_;
}
else
{
lean_inc(v_val_3388_);
lean_dec(v_val_3384_);
v___x_3390_ = lean_box(0);
v_isShared_3391_ = v_isSharedCheck_3415_;
goto v_resetjp_3389_;
}
v_resetjp_3389_:
{
uint8_t v___x_3397_; 
v___x_3397_ = lean_uint8_once(&l_Lean_ScopedEnvExtension_refused___redArg___closed__0, &l_Lean_ScopedEnvExtension_refused___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_refused___redArg___closed__0);
if (v___x_3397_ == 0)
{
uint32_t v___x_3398_; uint8_t v___x_3399_; 
v___x_3398_ = 512;
v___x_3399_ = lean_usage_flag_on(v___x_3398_);
if (v___x_3399_ == 0)
{
lean_del_object(v___x_3390_);
lean_del_object(v___x_3386_);
lean_dec(v_summaryName_3362_);
goto v___jp_3392_;
}
else
{
lean_object* v_toEnvExtension_3400_; lean_object* v_idx_3401_; uint8_t v___x_3402_; uint8_t v___x_3403_; 
v_toEnvExtension_3400_ = lean_ctor_get(v_val_3388_, 0);
v_idx_3401_ = lean_ctor_get(v_toEnvExtension_3400_, 0);
v___x_3402_ = 1;
v___x_3403_ = lean_usage_registered_descriptor(v_idx_3401_, v___x_3402_, v_val_3388_);
if (v___x_3403_ == 0)
{
lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3410_; 
lean_dec(v_val_3388_);
lean_dec_ref(v_as_3365_);
lean_dec(v_initial_3364_);
lean_dec_ref(v_addImported_3363_);
v___x_3404_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___closed__0));
v___x_3405_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_summaryName_3362_, v___x_3399_);
v___x_3406_ = lean_string_append(v___x_3404_, v___x_3405_);
lean_dec_ref(v___x_3405_);
v___x_3407_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___closed__2));
v___x_3408_ = lean_string_append(v___x_3406_, v___x_3407_);
if (v_isShared_3391_ == 0)
{
lean_ctor_set_tag(v___x_3390_, 18);
lean_ctor_set(v___x_3390_, 0, v___x_3408_);
v___x_3410_ = v___x_3390_;
goto v_reusejp_3409_;
}
else
{
lean_object* v_reuseFailAlloc_3414_; 
v_reuseFailAlloc_3414_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3414_, 0, v___x_3408_);
v___x_3410_ = v_reuseFailAlloc_3414_;
goto v_reusejp_3409_;
}
v_reusejp_3409_:
{
lean_object* v___x_3412_; 
if (v_isShared_3387_ == 0)
{
lean_ctor_set(v___x_3386_, 0, v___x_3410_);
v___x_3412_ = v___x_3386_;
goto v_reusejp_3411_;
}
else
{
lean_object* v_reuseFailAlloc_3413_; 
v_reuseFailAlloc_3413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3413_, 0, v___x_3410_);
v___x_3412_ = v_reuseFailAlloc_3413_;
goto v_reusejp_3411_;
}
v_reusejp_3411_:
{
return v___x_3412_;
}
}
}
else
{
lean_del_object(v___x_3390_);
lean_del_object(v___x_3386_);
lean_dec(v_summaryName_3362_);
goto v___jp_3392_;
}
}
}
else
{
lean_del_object(v___x_3390_);
lean_del_object(v___x_3386_);
lean_dec(v_summaryName_3362_);
goto v___jp_3392_;
}
v___jp_3392_:
{
lean_object* v_env_3393_; size_t v_sz_3394_; lean_object* v___x_3395_; lean_object* v___x_3396_; 
v_env_3393_ = lean_ctor_get(v___y_3366_, 0);
v_sz_3394_ = lean_array_size(v_as_3365_);
v___x_3395_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__1___redArg(v_env_3393_, v_val_3388_, v_sz_3394_, v___x_3381_, v_as_3365_);
lean_dec(v_val_3388_);
lean_inc_ref(v___y_3366_);
v___x_3396_ = lean_apply_4(v_addImported_3363_, v_initial_3364_, v___x_3395_, v___y_3366_, lean_box(0));
return v___x_3396_;
}
}
}
else
{
lean_del_object(v___x_3386_);
lean_dec(v_val_3384_);
lean_dec_ref(v_as_3365_);
lean_dec(v_initial_3364_);
lean_dec_ref(v_addImported_3363_);
goto v___jp_3370_;
}
}
}
v___jp_3370_:
{
lean_object* v___x_3371_; uint8_t v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; 
v___x_3371_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___closed__0));
v___x_3372_ = 1;
v___x_3373_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_summaryName_3362_, v___x_3372_);
v___x_3374_ = lean_string_append(v___x_3371_, v___x_3373_);
lean_dec_ref(v___x_3373_);
v___x_3375_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___closed__1));
v___x_3376_ = lean_string_append(v___x_3374_, v___x_3375_);
v___x_3377_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_3377_, 0, v___x_3376_);
v___x_3378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3378_, 0, v___x_3377_);
return v___x_3378_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___boxed(lean_object* v_summaryName_3417_, lean_object* v_addImported_3418_, lean_object* v_initial_3419_, lean_object* v_as_3420_, lean_object* v___y_3421_, lean_object* v___y_3422_){
_start:
{
lean_object* v_res_3423_; 
v_res_3423_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5(v_summaryName_3417_, v_addImported_3418_, v_initial_3419_, v_as_3420_, v___y_3421_);
lean_dec_ref(v___y_3421_);
return v_res_3423_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__6(lean_object* v_build_3427_, lean_object* v_addImported_3428_, lean_object* v_k_3429_){
_start:
{
lean_object* v_descr_3430_; lean_object* v_name_3431_; lean_object* v_addEntry_3432_; lean_object* v_addImportedEntry_3433_; lean_object* v_initial_3434_; lean_object* v_finalizeImport_3435_; lean_object* v_exportEntry_x3f_3436_; uint8_t v_trackGen_3437_; uint8_t v_logWrites_3438_; lean_object* v_entryDecl_x3f_3439_; lean_object* v___x_3441_; uint8_t v_isShared_3442_; uint8_t v_isSharedCheck_3452_; 
v_descr_3430_ = lean_apply_1(v_build_3427_, v_k_3429_);
v_name_3431_ = lean_ctor_get(v_descr_3430_, 0);
v_addEntry_3432_ = lean_ctor_get(v_descr_3430_, 1);
v_addImportedEntry_3433_ = lean_ctor_get(v_descr_3430_, 2);
v_initial_3434_ = lean_ctor_get(v_descr_3430_, 3);
v_finalizeImport_3435_ = lean_ctor_get(v_descr_3430_, 4);
v_exportEntry_x3f_3436_ = lean_ctor_get(v_descr_3430_, 5);
v_trackGen_3437_ = lean_ctor_get_uint8(v_descr_3430_, sizeof(void*)*8);
v_logWrites_3438_ = lean_ctor_get_uint8(v_descr_3430_, sizeof(void*)*8 + 1);
v_entryDecl_x3f_3439_ = lean_ctor_get(v_descr_3430_, 6);
v_isSharedCheck_3452_ = !lean_is_exclusive(v_descr_3430_);
if (v_isSharedCheck_3452_ == 0)
{
lean_object* v_unused_3453_; 
v_unused_3453_ = lean_ctor_get(v_descr_3430_, 7);
lean_dec(v_unused_3453_);
v___x_3441_ = v_descr_3430_;
v_isShared_3442_ = v_isSharedCheck_3452_;
goto v_resetjp_3440_;
}
else
{
lean_inc(v_entryDecl_x3f_3439_);
lean_inc(v_exportEntry_x3f_3436_);
lean_inc(v_finalizeImport_3435_);
lean_inc(v_initial_3434_);
lean_inc(v_addImportedEntry_3433_);
lean_inc(v_addEntry_3432_);
lean_inc(v_name_3431_);
lean_dec(v_descr_3430_);
v___x_3441_ = lean_box(0);
v_isShared_3442_ = v_isSharedCheck_3452_;
goto v_resetjp_3440_;
}
v_resetjp_3440_:
{
lean_object* v___x_3443_; lean_object* v_summaryName_3444_; lean_object* v___f_3445_; lean_object* v___x_3446_; lean_object* v___x_3448_; 
v___x_3443_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__6___closed__1));
lean_inc(v_name_3431_);
v_summaryName_3444_ = l_Lean_Name_append(v_name_3431_, v___x_3443_);
lean_inc(v_initial_3434_);
v___f_3445_ = lean_alloc_closure((void*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__5___boxed), 6, 3);
lean_closure_set(v___f_3445_, 0, v_summaryName_3444_);
lean_closure_set(v___f_3445_, 1, v_addImported_3428_);
lean_closure_set(v___f_3445_, 2, v_initial_3434_);
v___x_3446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3446_, 0, v___f_3445_);
if (v_isShared_3442_ == 0)
{
lean_ctor_set(v___x_3441_, 7, v___x_3446_);
v___x_3448_ = v___x_3441_;
goto v_reusejp_3447_;
}
else
{
lean_object* v_reuseFailAlloc_3451_; 
v_reuseFailAlloc_3451_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v_reuseFailAlloc_3451_, 0, v_name_3431_);
lean_ctor_set(v_reuseFailAlloc_3451_, 1, v_addEntry_3432_);
lean_ctor_set(v_reuseFailAlloc_3451_, 2, v_addImportedEntry_3433_);
lean_ctor_set(v_reuseFailAlloc_3451_, 3, v_initial_3434_);
lean_ctor_set(v_reuseFailAlloc_3451_, 4, v_finalizeImport_3435_);
lean_ctor_set(v_reuseFailAlloc_3451_, 5, v_exportEntry_x3f_3436_);
lean_ctor_set(v_reuseFailAlloc_3451_, 6, v_entryDecl_x3f_3439_);
lean_ctor_set(v_reuseFailAlloc_3451_, 7, v___x_3446_);
lean_ctor_set_uint8(v_reuseFailAlloc_3451_, sizeof(void*)*8, v_trackGen_3437_);
lean_ctor_set_uint8(v_reuseFailAlloc_3451_, sizeof(void*)*8 + 1, v_logWrites_3438_);
v___x_3448_ = v_reuseFailAlloc_3451_;
goto v_reusejp_3447_;
}
v_reusejp_3447_:
{
lean_object* v___x_3449_; lean_object* v___x_3450_; 
v___x_3449_ = ((lean_object*)(l_Lean_registerScopedEnvExtension___redArg___closed__0));
v___x_3450_ = l_Lean_SimpleScopedEnvExtension_Descr_toScoped___redArg(v___x_3448_, v___x_3449_);
return v___x_3450_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2_spec__2___redArg(lean_object* v_as_3454_, size_t v_i_3455_, size_t v_stop_3456_, lean_object* v_b_3457_){
_start:
{
lean_object* v___y_3459_; uint8_t v___x_3463_; 
v___x_3463_ = lean_usize_dec_eq(v_i_3455_, v_stop_3456_);
if (v___x_3463_ == 0)
{
lean_object* v___x_3464_; 
v___x_3464_ = lean_array_uget_borrowed(v_as_3454_, v_i_3455_);
if (lean_obj_tag(v___x_3464_) == 0)
{
lean_object* v_a_3465_; lean_object* v___x_3466_; 
v_a_3465_ = lean_ctor_get(v___x_3464_, 0);
lean_inc(v_a_3465_);
v___x_3466_ = lean_array_push(v_b_3457_, v_a_3465_);
v___y_3459_ = v___x_3466_;
goto v___jp_3458_;
}
else
{
v___y_3459_ = v_b_3457_;
goto v___jp_3458_;
}
}
else
{
return v_b_3457_;
}
v___jp_3458_:
{
size_t v___x_3460_; size_t v___x_3461_; 
v___x_3460_ = ((size_t)1ULL);
v___x_3461_ = lean_usize_add(v_i_3455_, v___x_3460_);
v_i_3455_ = v___x_3461_;
v_b_3457_ = v___y_3459_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2_spec__2___redArg___boxed(lean_object* v_as_3467_, lean_object* v_i_3468_, lean_object* v_stop_3469_, lean_object* v_b_3470_){
_start:
{
size_t v_i_boxed_3471_; size_t v_stop_boxed_3472_; lean_object* v_res_3473_; 
v_i_boxed_3471_ = lean_unbox_usize(v_i_3468_);
lean_dec(v_i_3468_);
v_stop_boxed_3472_ = lean_unbox_usize(v_stop_3469_);
lean_dec(v_stop_3469_);
v_res_3473_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2_spec__2___redArg(v_as_3467_, v_i_boxed_3471_, v_stop_boxed_3472_, v_b_3470_);
lean_dec_ref(v_as_3467_);
return v_res_3473_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2___redArg(lean_object* v_as_3474_, lean_object* v_start_3475_, lean_object* v_stop_3476_){
_start:
{
lean_object* v___x_3477_; uint8_t v___x_3478_; 
v___x_3477_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__2___closed__0));
v___x_3478_ = lean_nat_dec_lt(v_start_3475_, v_stop_3476_);
if (v___x_3478_ == 0)
{
return v___x_3477_;
}
else
{
lean_object* v___x_3479_; uint8_t v___x_3480_; 
v___x_3479_ = lean_array_get_size(v_as_3474_);
v___x_3480_ = lean_nat_dec_le(v_stop_3476_, v___x_3479_);
if (v___x_3480_ == 0)
{
uint8_t v___x_3481_; 
v___x_3481_ = lean_nat_dec_lt(v_start_3475_, v___x_3479_);
if (v___x_3481_ == 0)
{
return v___x_3477_;
}
else
{
size_t v___x_3482_; size_t v___x_3483_; lean_object* v___x_3484_; 
v___x_3482_ = lean_usize_of_nat(v_start_3475_);
v___x_3483_ = lean_usize_of_nat(v___x_3479_);
v___x_3484_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2_spec__2___redArg(v_as_3474_, v___x_3482_, v___x_3483_, v___x_3477_);
return v___x_3484_;
}
}
else
{
size_t v___x_3485_; size_t v___x_3486_; lean_object* v___x_3487_; 
v___x_3485_ = lean_usize_of_nat(v_start_3475_);
v___x_3486_ = lean_usize_of_nat(v_stop_3476_);
v___x_3487_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2_spec__2___redArg(v_as_3474_, v___x_3485_, v___x_3486_, v___x_3477_);
return v___x_3487_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2___redArg___boxed(lean_object* v_as_3488_, lean_object* v_start_3489_, lean_object* v_stop_3490_){
_start:
{
lean_object* v_res_3491_; 
v_res_3491_ = l_Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2___redArg(v_as_3488_, v_start_3489_, v_stop_3490_);
lean_dec(v_stop_3490_);
lean_dec(v_start_3489_);
lean_dec_ref(v_as_3488_);
return v_res_3491_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__7(lean_object* v_summarize_3492_, lean_object* v_env_3493_, lean_object* v_es_3494_){
_start:
{
lean_object* v___x_3495_; lean_object* v___x_3496_; lean_object* v___x_3497_; lean_object* v___x_3498_; uint8_t v___x_3499_; 
v___x_3495_ = lean_unsigned_to_nat(0u);
v___x_3496_ = lean_array_get_size(v_es_3494_);
v___x_3497_ = l_Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2___redArg(v_es_3494_, v___x_3495_, v___x_3496_);
v___x_3498_ = lean_array_get_size(v___x_3497_);
v___x_3499_ = lean_nat_dec_eq(v___x_3498_, v___x_3495_);
if (v___x_3499_ == 0)
{
lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v___x_3502_; lean_object* v___x_3503_; 
v___x_3500_ = lean_apply_2(v_summarize_3492_, v_env_3493_, v___x_3497_);
v___x_3501_ = lean_unsigned_to_nat(1u);
v___x_3502_ = lean_mk_empty_array_with_capacity(v___x_3501_);
v___x_3503_ = lean_array_push(v___x_3502_, v___x_3500_);
return v___x_3503_;
}
else
{
lean_object* v___x_3504_; 
lean_dec_ref(v___x_3497_);
lean_dec_ref(v_env_3493_);
lean_dec(v_summarize_3492_);
v___x_3504_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__2___closed__0));
return v___x_3504_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__7___boxed(lean_object* v_summarize_3505_, lean_object* v_env_3506_, lean_object* v_es_3507_){
_start:
{
lean_object* v_res_3508_; 
v_res_3508_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__7(v_summarize_3505_, v_env_3506_, v_es_3507_);
lean_dec_ref(v_es_3507_);
return v_res_3508_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__8(lean_object* v_toEnvExtension_3509_, lean_object* v___x_3510_, lean_object* v_ext_3511_, lean_object* v_descr_3512_, lean_object* v_summarize_3513_, lean_object* v_env_3514_, lean_object* v_x_3515_){
_start:
{
lean_object* v_asyncMode_3516_; lean_object* v___x_3517_; uint8_t v___x_3518_; lean_object* v___x_3519_; lean_object* v___x_3520_; lean_object* v_exported_3521_; lean_object* v_server_3522_; lean_object* v_private_3523_; lean_object* v___x_3525_; uint8_t v_isShared_3526_; uint8_t v_isSharedCheck_3533_; 
v_asyncMode_3516_ = lean_ctor_get(v_toEnvExtension_3509_, 2);
v___x_3517_ = lean_box(0);
v___x_3518_ = 0;
lean_inc_ref_n(v_env_3514_, 2);
v___x_3519_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_3510_, v_ext_3511_, v_env_3514_, v_asyncMode_3516_, v___x_3517_, v___x_3518_);
v___x_3520_ = l_Lean_ScopedEnvExtension_exportEntriesFn___redArg(v_descr_3512_, v_env_3514_, v___x_3519_);
v_exported_3521_ = lean_ctor_get(v___x_3520_, 0);
v_server_3522_ = lean_ctor_get(v___x_3520_, 1);
v_private_3523_ = lean_ctor_get(v___x_3520_, 2);
v_isSharedCheck_3533_ = !lean_is_exclusive(v___x_3520_);
if (v_isSharedCheck_3533_ == 0)
{
v___x_3525_ = v___x_3520_;
v_isShared_3526_ = v_isSharedCheck_3533_;
goto v_resetjp_3524_;
}
else
{
lean_inc(v_private_3523_);
lean_inc(v_server_3522_);
lean_inc(v_exported_3521_);
lean_dec(v___x_3520_);
v___x_3525_ = lean_box(0);
v_isShared_3526_ = v_isSharedCheck_3533_;
goto v_resetjp_3524_;
}
v_resetjp_3524_:
{
lean_object* v___x_3527_; lean_object* v___x_3528_; lean_object* v___x_3529_; lean_object* v___x_3531_; 
lean_inc_ref_n(v_env_3514_, 2);
lean_inc_n(v_summarize_3513_, 2);
v___x_3527_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__7(v_summarize_3513_, v_env_3514_, v_exported_3521_);
lean_dec(v_exported_3521_);
v___x_3528_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__7(v_summarize_3513_, v_env_3514_, v_server_3522_);
lean_dec(v_server_3522_);
v___x_3529_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__7(v_summarize_3513_, v_env_3514_, v_private_3523_);
lean_dec(v_private_3523_);
if (v_isShared_3526_ == 0)
{
lean_ctor_set(v___x_3525_, 2, v___x_3529_);
lean_ctor_set(v___x_3525_, 1, v___x_3528_);
lean_ctor_set(v___x_3525_, 0, v___x_3527_);
v___x_3531_ = v___x_3525_;
goto v_reusejp_3530_;
}
else
{
lean_object* v_reuseFailAlloc_3532_; 
v_reuseFailAlloc_3532_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3532_, 0, v___x_3527_);
lean_ctor_set(v_reuseFailAlloc_3532_, 1, v___x_3528_);
lean_ctor_set(v_reuseFailAlloc_3532_, 2, v___x_3529_);
v___x_3531_ = v_reuseFailAlloc_3532_;
goto v_reusejp_3530_;
}
v_reusejp_3530_:
{
return v___x_3531_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__8___boxed(lean_object* v_toEnvExtension_3534_, lean_object* v___x_3535_, lean_object* v_ext_3536_, lean_object* v_descr_3537_, lean_object* v_summarize_3538_, lean_object* v_env_3539_, lean_object* v_x_3540_){
_start:
{
lean_object* v_res_3541_; 
v_res_3541_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__8(v_toEnvExtension_3534_, v___x_3535_, v_ext_3536_, v_descr_3537_, v_summarize_3538_, v_env_3539_, v_x_3540_);
lean_dec_ref(v_ext_3536_);
lean_dec_ref(v_toEnvExtension_3534_);
return v_res_3541_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__9(lean_object* v___x_3542_){
_start:
{
lean_object* v___x_3544_; 
v___x_3544_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3544_, 0, v___x_3542_);
return v___x_3544_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__9___boxed(lean_object* v___x_3545_, lean_object* v___y_3546_){
_start:
{
lean_object* v_res_3547_; 
v_res_3547_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__9(v___x_3545_);
return v_res_3547_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__10(lean_object* v___x_3548_, lean_object* v_x_3549_, lean_object* v___y_3550_){
_start:
{
lean_object* v___x_3552_; 
v___x_3552_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3552_, 0, v___x_3548_);
return v___x_3552_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__10___boxed(lean_object* v___x_3553_, lean_object* v_x_3554_, lean_object* v___y_3555_, lean_object* v___y_3556_){
_start:
{
lean_object* v_res_3557_; 
v_res_3557_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__10(v___x_3553_, v_x_3554_, v___y_3555_);
lean_dec_ref(v___y_3555_);
lean_dec_ref(v_x_3554_);
return v_res_3557_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11(lean_object* v___x_3562_, lean_object* v_summarize_3563_, lean_object* v___f_3564_, lean_object* v___f_3565_, lean_object* v___f_3566_, uint8_t v___x_3567_, lean_object* v___f_3568_, lean_object* v_ext_3569_){
_start:
{
lean_object* v_ext_3571_; lean_object* v_descr_3572_; lean_object* v___x_3574_; uint8_t v_isShared_3575_; uint8_t v_isSharedCheck_3596_; 
v_ext_3571_ = lean_ctor_get(v_ext_3569_, 1);
v_descr_3572_ = lean_ctor_get(v_ext_3569_, 0);
v_isSharedCheck_3596_ = !lean_is_exclusive(v_ext_3569_);
if (v_isSharedCheck_3596_ == 0)
{
v___x_3574_ = v_ext_3569_;
v_isShared_3575_ = v_isSharedCheck_3596_;
goto v_resetjp_3573_;
}
else
{
lean_inc(v_ext_3571_);
lean_inc(v_descr_3572_);
lean_dec(v_ext_3569_);
v___x_3574_ = lean_box(0);
v_isShared_3575_ = v_isSharedCheck_3596_;
goto v_resetjp_3573_;
}
v_resetjp_3573_:
{
lean_object* v_toEnvExtension_3576_; lean_object* v_name_3577_; lean_object* v___f_3578_; lean_object* v___x_3579_; lean_object* v___x_3580_; lean_object* v___f_3581_; lean_object* v___f_3582_; lean_object* v___x_3583_; lean_object* v___x_3584_; uint8_t v___x_3585_; lean_object* v___x_3586_; lean_object* v___x_3588_; 
v_toEnvExtension_3576_ = lean_ctor_get(v_ext_3571_, 0);
lean_inc_ref(v_toEnvExtension_3576_);
v_name_3577_ = lean_ctor_get(v_ext_3571_, 1);
lean_inc(v_name_3577_);
v___f_3578_ = lean_alloc_closure((void*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__8___boxed), 7, 5);
lean_closure_set(v___f_3578_, 0, v_toEnvExtension_3576_);
lean_closure_set(v___f_3578_, 1, v___x_3562_);
lean_closure_set(v___f_3578_, 2, v_ext_3571_);
lean_closure_set(v___f_3578_, 3, v_descr_3572_);
lean_closure_set(v___f_3578_, 4, v_summarize_3563_);
v___x_3579_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__6___closed__1));
v___x_3580_ = l_Lean_Name_append(v_name_3577_, v___x_3579_);
v___f_3581_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11___closed__0));
v___f_3582_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11___closed__1));
v___x_3583_ = lean_box(2);
v___x_3584_ = lean_box(0);
v___x_3585_ = 0;
v___x_3586_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_3586_, 0, v___x_3580_);
lean_ctor_set(v___x_3586_, 1, v___f_3581_);
lean_ctor_set(v___x_3586_, 2, v___f_3582_);
lean_ctor_set(v___x_3586_, 3, v___f_3564_);
lean_ctor_set(v___x_3586_, 4, v___f_3578_);
lean_ctor_set(v___x_3586_, 5, v___f_3565_);
lean_ctor_set(v___x_3586_, 6, v___x_3583_);
lean_ctor_set(v___x_3586_, 7, v___x_3584_);
lean_ctor_set_uint8(v___x_3586_, sizeof(void*)*8, v___x_3585_);
lean_ctor_set_uint8(v___x_3586_, sizeof(void*)*8 + 1, v___x_3585_);
if (v_isShared_3575_ == 0)
{
lean_ctor_set(v___x_3574_, 1, v___f_3566_);
lean_ctor_set(v___x_3574_, 0, v___x_3586_);
v___x_3588_ = v___x_3574_;
goto v_reusejp_3587_;
}
else
{
lean_object* v_reuseFailAlloc_3595_; 
v_reuseFailAlloc_3595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3595_, 0, v___x_3586_);
lean_ctor_set(v_reuseFailAlloc_3595_, 1, v___f_3566_);
v___x_3588_ = v_reuseFailAlloc_3595_;
goto v_reusejp_3587_;
}
v_reusejp_3587_:
{
lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; lean_object* v___x_3594_; 
v___x_3589_ = lean_box(v___x_3567_);
v___x_3590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3590_, 0, v___x_3589_);
v___x_3591_ = lean_alloc_ctor(0, 1, 7);
lean_ctor_set(v___x_3591_, 0, v___x_3590_);
lean_ctor_set_uint8(v___x_3591_, sizeof(void*)*1, v___x_3585_);
lean_ctor_set_uint8(v___x_3591_, sizeof(void*)*1 + 1, v___x_3585_);
lean_ctor_set_uint8(v___x_3591_, sizeof(void*)*1 + 2, v___x_3585_);
lean_ctor_set_uint8(v___x_3591_, sizeof(void*)*1 + 3, v___x_3585_);
lean_ctor_set_uint8(v___x_3591_, sizeof(void*)*1 + 4, v___x_3585_);
lean_ctor_set_uint8(v___x_3591_, sizeof(void*)*1 + 5, v___x_3585_);
lean_ctor_set_uint8(v___x_3591_, sizeof(void*)*1 + 6, v___x_3585_);
v___x_3592_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3592_, 0, v___x_3588_);
lean_ctor_set(v___x_3592_, 1, v___x_3591_);
lean_ctor_set(v___x_3592_, 2, v___x_3584_);
lean_ctor_set(v___x_3592_, 3, v___x_3584_);
lean_ctor_set_uint8(v___x_3592_, sizeof(void*)*4, v___x_3585_);
lean_ctor_set_uint8(v___x_3592_, sizeof(void*)*4 + 1, v___x_3585_);
v___x_3593_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3593_, 0, v___x_3592_);
lean_ctor_set(v___x_3593_, 1, v___f_3568_);
v___x_3594_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3594_, 0, v___x_3593_);
return v___x_3594_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11___boxed(lean_object* v___x_3597_, lean_object* v_summarize_3598_, lean_object* v___f_3599_, lean_object* v___f_3600_, lean_object* v___f_3601_, lean_object* v___x_3602_, lean_object* v___f_3603_, lean_object* v_ext_3604_, lean_object* v___y_3605_){
_start:
{
uint8_t v___x_3178__boxed_3606_; lean_object* v_res_3607_; 
v___x_3178__boxed_3606_ = lean_unbox(v___x_3602_);
v_res_3607_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11(v___x_3597_, v_summarize_3598_, v___f_3599_, v___f_3600_, v___f_3601_, v___x_3178__boxed_3606_, v___f_3603_, v_ext_3604_);
return v_res_3607_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__12(lean_object* v_a_3608_, lean_object* v_a_3609_, lean_object* v_k_3610_){
_start:
{
lean_object* v___x_3612_; 
v___x_3612_ = lean_apply_2(v_a_3608_, v_k_3610_, lean_box(0));
if (lean_obj_tag(v___x_3612_) == 0)
{
lean_object* v_a_3613_; lean_object* v___x_3614_; 
v_a_3613_ = lean_ctor_get(v___x_3612_, 0);
lean_inc_n(v_a_3613_, 2);
lean_dec_ref_known(v___x_3612_, 1);
v___x_3614_ = lean_apply_2(v_a_3609_, v_a_3613_, lean_box(0));
if (lean_obj_tag(v___x_3614_) == 0)
{
lean_object* v___x_3616_; uint8_t v_isShared_3617_; uint8_t v_isSharedCheck_3621_; 
v_isSharedCheck_3621_ = !lean_is_exclusive(v___x_3614_);
if (v_isSharedCheck_3621_ == 0)
{
lean_object* v_unused_3622_; 
v_unused_3622_ = lean_ctor_get(v___x_3614_, 0);
lean_dec(v_unused_3622_);
v___x_3616_ = v___x_3614_;
v_isShared_3617_ = v_isSharedCheck_3621_;
goto v_resetjp_3615_;
}
else
{
lean_dec(v___x_3614_);
v___x_3616_ = lean_box(0);
v_isShared_3617_ = v_isSharedCheck_3621_;
goto v_resetjp_3615_;
}
v_resetjp_3615_:
{
lean_object* v___x_3619_; 
if (v_isShared_3617_ == 0)
{
lean_ctor_set(v___x_3616_, 0, v_a_3613_);
v___x_3619_ = v___x_3616_;
goto v_reusejp_3618_;
}
else
{
lean_object* v_reuseFailAlloc_3620_; 
v_reuseFailAlloc_3620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3620_, 0, v_a_3613_);
v___x_3619_ = v_reuseFailAlloc_3620_;
goto v_reusejp_3618_;
}
v_reusejp_3618_:
{
return v___x_3619_;
}
}
}
else
{
lean_object* v_a_3623_; lean_object* v___x_3625_; uint8_t v_isShared_3626_; uint8_t v_isSharedCheck_3630_; 
lean_dec(v_a_3613_);
v_a_3623_ = lean_ctor_get(v___x_3614_, 0);
v_isSharedCheck_3630_ = !lean_is_exclusive(v___x_3614_);
if (v_isSharedCheck_3630_ == 0)
{
v___x_3625_ = v___x_3614_;
v_isShared_3626_ = v_isSharedCheck_3630_;
goto v_resetjp_3624_;
}
else
{
lean_inc(v_a_3623_);
lean_dec(v___x_3614_);
v___x_3625_ = lean_box(0);
v_isShared_3626_ = v_isSharedCheck_3630_;
goto v_resetjp_3624_;
}
v_resetjp_3624_:
{
lean_object* v___x_3628_; 
if (v_isShared_3626_ == 0)
{
v___x_3628_ = v___x_3625_;
goto v_reusejp_3627_;
}
else
{
lean_object* v_reuseFailAlloc_3629_; 
v_reuseFailAlloc_3629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3629_, 0, v_a_3623_);
v___x_3628_ = v_reuseFailAlloc_3629_;
goto v_reusejp_3627_;
}
v_reusejp_3627_:
{
return v___x_3628_;
}
}
}
}
else
{
lean_dec_ref(v_a_3609_);
return v___x_3612_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__12___boxed(lean_object* v_a_3631_, lean_object* v_a_3632_, lean_object* v_k_3633_, lean_object* v___y_3634_){
_start:
{
lean_object* v_res_3635_; 
v_res_3635_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__12(v_a_3631_, v_a_3632_, v_k_3633_);
return v_res_3635_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg(lean_object* v_build_3641_, lean_object* v_summarize_3642_, lean_object* v_addImported_3643_){
_start:
{
lean_object* v___f_3645_; lean_object* v___f_3646_; lean_object* v___f_3647_; lean_object* v___f_3648_; lean_object* v___f_3649_; lean_object* v___f_3650_; lean_object* v___x_3651_; uint8_t v___x_3652_; lean_object* v___x_3653_; lean_object* v___f_3654_; lean_object* v___x_3655_; 
v___f_3645_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__0));
v___f_3646_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__1));
v___f_3647_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__2));
v___f_3648_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__3));
v___f_3649_ = ((lean_object*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___closed__4));
v___f_3650_ = lean_alloc_closure((void*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__6), 3, 2);
lean_closure_set(v___f_3650_, 0, v_build_3641_);
lean_closure_set(v___f_3650_, 1, v_addImported_3643_);
v___x_3651_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
v___x_3652_ = 1;
v___x_3653_ = lean_box(v___x_3652_);
v___f_3654_ = lean_alloc_closure((void*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__11___boxed), 9, 7);
lean_closure_set(v___f_3654_, 0, v___x_3651_);
lean_closure_set(v___f_3654_, 1, v_summarize_3642_);
lean_closure_set(v___f_3654_, 2, v___f_3649_);
lean_closure_set(v___f_3654_, 3, v___f_3648_);
lean_closure_set(v___f_3654_, 4, v___f_3647_);
lean_closure_set(v___f_3654_, 5, v___x_3653_);
lean_closure_set(v___f_3654_, 6, v___f_3646_);
v___x_3655_ = l_Lean_fixScopedRegistrationUnsafe___redArg(v___f_3650_, v___x_3652_);
if (lean_obj_tag(v___x_3655_) == 0)
{
lean_object* v_a_3656_; lean_object* v___x_3657_; 
v_a_3656_ = lean_ctor_get(v___x_3655_, 0);
lean_inc(v_a_3656_);
lean_dec_ref_known(v___x_3655_, 1);
v___x_3657_ = l_Lean_fixPersistentRegistrationUnsafe___redArg(v___f_3654_, v___f_3645_);
if (lean_obj_tag(v___x_3657_) == 0)
{
lean_object* v_a_3658_; lean_object* v___x_3660_; uint8_t v_isShared_3661_; uint8_t v_isSharedCheck_3666_; 
v_a_3658_ = lean_ctor_get(v___x_3657_, 0);
v_isSharedCheck_3666_ = !lean_is_exclusive(v___x_3657_);
if (v_isSharedCheck_3666_ == 0)
{
v___x_3660_ = v___x_3657_;
v_isShared_3661_ = v_isSharedCheck_3666_;
goto v_resetjp_3659_;
}
else
{
lean_inc(v_a_3658_);
lean_dec(v___x_3657_);
v___x_3660_ = lean_box(0);
v_isShared_3661_ = v_isSharedCheck_3666_;
goto v_resetjp_3659_;
}
v_resetjp_3659_:
{
lean_object* v___f_3662_; lean_object* v___x_3664_; 
v___f_3662_ = lean_alloc_closure((void*)(l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___lam__12___boxed), 4, 2);
lean_closure_set(v___f_3662_, 0, v_a_3656_);
lean_closure_set(v___f_3662_, 1, v_a_3658_);
if (v_isShared_3661_ == 0)
{
lean_ctor_set(v___x_3660_, 0, v___f_3662_);
v___x_3664_ = v___x_3660_;
goto v_reusejp_3663_;
}
else
{
lean_object* v_reuseFailAlloc_3665_; 
v_reuseFailAlloc_3665_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3665_, 0, v___f_3662_);
v___x_3664_ = v_reuseFailAlloc_3665_;
goto v_reusejp_3663_;
}
v_reusejp_3663_:
{
return v___x_3664_;
}
}
}
else
{
lean_object* v_a_3667_; lean_object* v___x_3669_; uint8_t v_isShared_3670_; uint8_t v_isSharedCheck_3674_; 
lean_dec(v_a_3656_);
v_a_3667_ = lean_ctor_get(v___x_3657_, 0);
v_isSharedCheck_3674_ = !lean_is_exclusive(v___x_3657_);
if (v_isSharedCheck_3674_ == 0)
{
v___x_3669_ = v___x_3657_;
v_isShared_3670_ = v_isSharedCheck_3674_;
goto v_resetjp_3668_;
}
else
{
lean_inc(v_a_3667_);
lean_dec(v___x_3657_);
v___x_3669_ = lean_box(0);
v_isShared_3670_ = v_isSharedCheck_3674_;
goto v_resetjp_3668_;
}
v_resetjp_3668_:
{
lean_object* v___x_3672_; 
if (v_isShared_3670_ == 0)
{
v___x_3672_ = v___x_3669_;
goto v_reusejp_3671_;
}
else
{
lean_object* v_reuseFailAlloc_3673_; 
v_reuseFailAlloc_3673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3673_, 0, v_a_3667_);
v___x_3672_ = v_reuseFailAlloc_3673_;
goto v_reusejp_3671_;
}
v_reusejp_3671_:
{
return v___x_3672_;
}
}
}
}
else
{
lean_dec_ref(v___f_3654_);
return v___x_3655_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg___boxed(lean_object* v_build_3675_, lean_object* v_summarize_3676_, lean_object* v_addImported_3677_, lean_object* v_a_3678_){
_start:
{
lean_object* v_res_3679_; 
v_res_3679_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg(v_build_3675_, v_summarize_3676_, v_addImported_3677_);
return v_res_3679_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe(lean_object* v_00_u03ba_3680_, lean_object* v_00_u03b1_3681_, lean_object* v_00_u03c3_3682_, lean_object* v_00_u03b9_3683_, lean_object* v_build_3684_, lean_object* v_summarize_3685_, lean_object* v_addImported_3686_){
_start:
{
lean_object* v___x_3688_; 
v___x_3688_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg(v_build_3684_, v_summarize_3685_, v_addImported_3686_);
return v___x_3688_;
}
}
LEAN_EXPORT lean_object* l_Lean_fixScopedRegistrationWithSummariesUnsafe___boxed(lean_object* v_00_u03ba_3689_, lean_object* v_00_u03b1_3690_, lean_object* v_00_u03c3_3691_, lean_object* v_00_u03b9_3692_, lean_object* v_build_3693_, lean_object* v_summarize_3694_, lean_object* v_addImported_3695_, lean_object* v_a_3696_){
_start:
{
lean_object* v_res_3697_; 
v_res_3697_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe(v_00_u03ba_3689_, v_00_u03b1_3690_, v_00_u03c3_3691_, v_00_u03b9_3692_, v_build_3693_, v_summarize_3694_, v_addImported_3695_);
return v_res_3697_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__1(lean_object* v_00_u03b1_3698_, lean_object* v_00_u03b9_3699_, lean_object* v___x_3700_, lean_object* v_val_3701_, lean_object* v_as_3702_, size_t v_sz_3703_, size_t v_i_3704_, lean_object* v_bs_3705_){
_start:
{
lean_object* v___x_3706_; 
v___x_3706_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__1___redArg(v___x_3700_, v_val_3701_, v_sz_3703_, v_i_3704_, v_bs_3705_);
return v___x_3706_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__1___boxed(lean_object* v_00_u03b1_3707_, lean_object* v_00_u03b9_3708_, lean_object* v___x_3709_, lean_object* v_val_3710_, lean_object* v_as_3711_, lean_object* v_sz_3712_, lean_object* v_i_3713_, lean_object* v_bs_3714_){
_start:
{
size_t v_sz_boxed_3715_; size_t v_i_boxed_3716_; lean_object* v_res_3717_; 
v_sz_boxed_3715_ = lean_unbox_usize(v_sz_3712_);
lean_dec(v_sz_3712_);
v_i_boxed_3716_ = lean_unbox_usize(v_i_3713_);
lean_dec(v_i_3713_);
v_res_3717_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__1(v_00_u03b1_3707_, v_00_u03b9_3708_, v___x_3709_, v_val_3710_, v_as_3711_, v_sz_boxed_3715_, v_i_boxed_3716_, v_bs_3714_);
lean_dec_ref(v_as_3711_);
lean_dec_ref(v_val_3710_);
lean_dec_ref(v___x_3709_);
return v_res_3717_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2(lean_object* v_00_u03b1_3718_, lean_object* v_as_3719_, lean_object* v_start_3720_, lean_object* v_stop_3721_){
_start:
{
lean_object* v___x_3722_; 
v___x_3722_ = l_Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2___redArg(v_as_3719_, v_start_3720_, v_stop_3721_);
return v___x_3722_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2___boxed(lean_object* v_00_u03b1_3723_, lean_object* v_as_3724_, lean_object* v_start_3725_, lean_object* v_stop_3726_){
_start:
{
lean_object* v_res_3727_; 
v_res_3727_ = l_Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2(v_00_u03b1_3723_, v_as_3724_, v_start_3725_, v_stop_3726_);
lean_dec(v_stop_3726_);
lean_dec(v_start_3725_);
lean_dec_ref(v_as_3724_);
return v_res_3727_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2_spec__2(lean_object* v_00_u03b1_3728_, lean_object* v_as_3729_, size_t v_i_3730_, size_t v_stop_3731_, lean_object* v_b_3732_){
_start:
{
lean_object* v___x_3733_; 
v___x_3733_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2_spec__2___redArg(v_as_3729_, v_i_3730_, v_stop_3731_, v_b_3732_);
return v___x_3733_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2_spec__2___boxed(lean_object* v_00_u03b1_3734_, lean_object* v_as_3735_, lean_object* v_i_3736_, lean_object* v_stop_3737_, lean_object* v_b_3738_){
_start:
{
size_t v_i_boxed_3739_; size_t v_stop_boxed_3740_; lean_object* v_res_3741_; 
v_i_boxed_3739_ = lean_unbox_usize(v_i_3736_);
lean_dec(v_i_3736_);
v_stop_boxed_3740_ = lean_unbox_usize(v_stop_3737_);
lean_dec(v_stop_3737_);
v_res_3741_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_fixScopedRegistrationWithSummariesUnsafe_spec__2_spec__2(v_00_u03b1_3734_, v_as_3735_, v_i_boxed_3739_, v_stop_boxed_3740_, v_b_3738_);
lean_dec_ref(v_as_3735_);
return v_res_3741_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__0(lean_object* v_descr_3742_, lean_object* v_x_3743_){
_start:
{
lean_inc_ref(v_descr_3742_);
return v_descr_3742_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__0___boxed(lean_object* v_descr_3744_, lean_object* v_x_3745_){
_start:
{
lean_object* v_res_3746_; 
v_res_3746_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__0(v_descr_3744_, v_x_3745_);
lean_dec_ref(v_descr_3744_);
return v_res_3746_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg(lean_object* v_descr_3747_, lean_object* v_build_3748_, lean_object* v_addImported_3749_){
_start:
{
lean_object* v___f_3751_; lean_object* v___x_3752_; 
v___f_3751_ = lean_alloc_closure((void*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3751_, 0, v_descr_3747_);
v___x_3752_ = l_Lean_fixScopedRegistrationWithSummariesUnsafe___redArg(v___f_3751_, v_build_3748_, v_addImported_3749_);
if (lean_obj_tag(v___x_3752_) == 0)
{
lean_object* v_a_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; 
v_a_3753_ = lean_ctor_get(v___x_3752_, 0);
lean_inc(v_a_3753_);
lean_dec_ref_known(v___x_3752_, 1);
v___x_3754_ = lean_box(0);
v___x_3755_ = lean_apply_2(v_a_3753_, v___x_3754_, lean_box(0));
return v___x_3755_;
}
else
{
lean_object* v_a_3756_; lean_object* v___x_3758_; uint8_t v_isShared_3759_; uint8_t v_isSharedCheck_3763_; 
v_a_3756_ = lean_ctor_get(v___x_3752_, 0);
v_isSharedCheck_3763_ = !lean_is_exclusive(v___x_3752_);
if (v_isSharedCheck_3763_ == 0)
{
v___x_3758_ = v___x_3752_;
v_isShared_3759_ = v_isSharedCheck_3763_;
goto v_resetjp_3757_;
}
else
{
lean_inc(v_a_3756_);
lean_dec(v___x_3752_);
v___x_3758_ = lean_box(0);
v_isShared_3759_ = v_isSharedCheck_3763_;
goto v_resetjp_3757_;
}
v_resetjp_3757_:
{
lean_object* v___x_3761_; 
if (v_isShared_3759_ == 0)
{
v___x_3761_ = v___x_3758_;
goto v_reusejp_3760_;
}
else
{
lean_object* v_reuseFailAlloc_3762_; 
v_reuseFailAlloc_3762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3762_, 0, v_a_3756_);
v___x_3761_ = v_reuseFailAlloc_3762_;
goto v_reusejp_3760_;
}
v_reusejp_3760_:
{
return v___x_3761_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___boxed(lean_object* v_descr_3764_, lean_object* v_build_3765_, lean_object* v_addImported_3766_, lean_object* v_a_3767_){
_start:
{
lean_object* v_res_3768_; 
v_res_3768_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg(v_descr_3764_, v_build_3765_, v_addImported_3766_);
return v_res_3768_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries(lean_object* v_00_u03b1_3769_, lean_object* v_00_u03c3_3770_, lean_object* v_00_u03b9_3771_, lean_object* v_descr_3772_, lean_object* v_build_3773_, lean_object* v_addImported_3774_){
_start:
{
lean_object* v___x_3776_; 
v___x_3776_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg(v_descr_3772_, v_build_3773_, v_addImported_3774_);
return v___x_3776_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___boxed(lean_object* v_00_u03b1_3777_, lean_object* v_00_u03c3_3778_, lean_object* v_00_u03b9_3779_, lean_object* v_descr_3780_, lean_object* v_build_3781_, lean_object* v_addImported_3782_, lean_object* v_a_3783_){
_start:
{
lean_object* v_res_3784_; 
v_res_3784_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries(v_00_u03b1_3777_, v_00_u03c3_3778_, v_00_u03b9_3779_, v_descr_3780_, v_build_3781_, v_addImported_3782_);
return v_res_3784_;
}
}
lean_object* runtime_initialize_Lean_Attributes(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_ScopedEnvExtension(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Attributes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_ScopedEnvExtension_0__Lean_initFn_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_scopedEnvExtensionsRef = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_scopedEnvExtensionsRef);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_ScopedEnvExtension(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_ScopedEnvExtension_Descr_name___autoParam = _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam();
lean_mark_persistent(l_Lean_ScopedEnvExtension_Descr_name___autoParam);
l_Lean_SimpleScopedEnvExtension_Descr_name___autoParam = _init_l_Lean_SimpleScopedEnvExtension_Descr_name___autoParam();
lean_mark_persistent(l_Lean_SimpleScopedEnvExtension_Descr_name___autoParam);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Attributes(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_ScopedEnvExtension(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Attributes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_ScopedEnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_ScopedEnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_ScopedEnvExtension(builtin);
}
#ifdef __cplusplus
}
#endif
