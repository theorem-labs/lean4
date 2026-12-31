// Lean compiler output
// Module: Lean.Attributes
// Imports: public import Lean.CoreM public import Lean.Compiler.MetaAttr import all Lean.Environment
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
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_registerPersistentEnvExtensionWithPolicyUnsafe___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_setState___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
size_t lean_usize_sub(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_fixPersistentRegistrationUnsafe___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
uint8_t l_Lean_EnvExtension_asyncMayModify___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_asyncPrefix_x3f(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_MessageData_nil;
lean_object* l_Lean_instInhabitedEnvExtension_default___redArg();
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
extern lean_object* l_Lean_instInhabitedSynthNormMemoSlot_default;
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
extern lean_object* l_Lean_instInhabitedMessageData_default;
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getKind(lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l_Lean_Syntax_isIdent(lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* lean_usage_note_decl(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_usage_note_map_find(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getLocalState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_PersistentEnvExtension_isSortedMap___redArg(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Array_binSearchAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usage_flag_on(uint32_t);
uint8_t lean_usage_registered_descriptor(lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_EnvExtension_refuseDescriptor___redArg(lean_object*, lean_object*);
uint8_t l_Lean_initializing();
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Environment_evalConst___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_NameSet_empty;
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
extern lean_object* l_Lean_warningAsError;
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
extern lean_object* l_Lean_ResolveName_backward_privateInPublic_warn;
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_MessageData_ofSyntax(lean_object*);
lean_object* l_Lean_indentD(lean_object*);
lean_object* l_Lean_Syntax_isNatLit_x3f(lean_object*);
uint8_t l_Lean_isMarkedMeta(lean_object*, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* lean_usage_note_module(lean_object*, lean_object*, lean_object*);
uint8_t lean_usage_reads_enabled(lean_object*);
lean_object* l_addParenHeuristic(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instInhabitedAttributeApplicationTime_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedAttributeApplicationTime;
LEAN_EXPORT uint8_t l_Lean_instBEqAttributeApplicationTime_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqAttributeApplicationTime_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqAttributeApplicationTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqAttributeApplicationTime_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqAttributeApplicationTime___closed__0 = (const lean_object*)&l_Lean_instBEqAttributeApplicationTime___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqAttributeApplicationTime = (const lean_object*)&l_Lean_instBEqAttributeApplicationTime___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instMonadLiftImportMAttrM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadLiftImportMAttrM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instMonadLiftImportMAttrM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instMonadLiftImportMAttrM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instMonadLiftImportMAttrM___closed__0 = (const lean_object*)&l_Lean_instMonadLiftImportMAttrM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instMonadLiftImportMAttrM = (const lean_object*)&l_Lean_instMonadLiftImportMAttrM___closed__0_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__0 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__1 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__2 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__2_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__3 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__3_value;
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__4_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__4_value_aux_1),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__4_value_aux_2),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__4 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__4_value;
static const lean_array_object l_Lean_AttributeImplCore_ref___autoParam___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__5 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__5_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__6 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__6_value;
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__7_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__7_value_aux_1),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__7_value_aux_2),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__7 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__7_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__8 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__8_value;
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__9 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__9_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__10 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__10_value;
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__11_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__11_value_aux_1),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__11_value_aux_2),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__11 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__11_value;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__12;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__13;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__14 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__14_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "declName"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__15 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__15_value;
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__16_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__16_value_aux_1),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__16_value_aux_2),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__15_value),LEAN_SCALAR_PTR_LITERAL(113, 211, 58, 33, 138, 196, 138, 106)}};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__16 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__16_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "decl_name%"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__17 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__17_value;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__18;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__19;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__20;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__21;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__22;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__23;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__24;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__25;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__26;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__27;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__28;
LEAN_EXPORT lean_object* l_Lean_AttributeImplCore_ref___autoParam;
static const lean_string_object l_Lean_instInhabitedAttributeImplCore_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "instInhabitedAttributeImplCore"};
static const lean_object* l_Lean_instInhabitedAttributeImplCore_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__0_value;
static const lean_string_object l_Lean_instInhabitedAttributeImplCore_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l_Lean_instInhabitedAttributeImplCore_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__1_value;
static const lean_ctor_object l_Lean_instInhabitedAttributeImplCore_default___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instInhabitedAttributeImplCore_default___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__2_value_aux_0),((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(188, 168, 67, 30, 9, 195, 195, 250)}};
static const lean_ctor_object l_Lean_instInhabitedAttributeImplCore_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__2_value_aux_1),((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__1_value),LEAN_SCALAR_PTR_LITERAL(6, 28, 76, 169, 127, 73, 161, 93)}};
static const lean_object* l_Lean_instInhabitedAttributeImplCore_default___closed__2 = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__2_value;
static const lean_string_object l_Lean_instInhabitedAttributeImplCore_default___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_instInhabitedAttributeImplCore_default___closed__3 = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__3_value;
static const lean_ctor_object l_Lean_instInhabitedAttributeImplCore_default___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedAttributeImplCore_default___closed__4 = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__4_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedAttributeImplCore_default = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__4_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedAttributeImplCore = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqAttributeKind_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqAttributeKind_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqAttributeKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqAttributeKind_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqAttributeKind___closed__0 = (const lean_object*)&l_Lean_instBEqAttributeKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqAttributeKind = (const lean_object*)&l_Lean_instBEqAttributeKind___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_instInhabitedAttributeKind_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedAttributeKind;
static const lean_string_object l_Lean_instToStringAttributeKind___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "global"};
static const lean_object* l_Lean_instToStringAttributeKind___lam__0___closed__0 = (const lean_object*)&l_Lean_instToStringAttributeKind___lam__0___closed__0_value;
static const lean_string_object l_Lean_instToStringAttributeKind___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "local"};
static const lean_object* l_Lean_instToStringAttributeKind___lam__0___closed__1 = (const lean_object*)&l_Lean_instToStringAttributeKind___lam__0___closed__1_value;
static const lean_string_object l_Lean_instToStringAttributeKind___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "scoped"};
static const lean_object* l_Lean_instToStringAttributeKind___lam__0___closed__2 = (const lean_object*)&l_Lean_instToStringAttributeKind___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_instToStringAttributeKind___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lean_instToStringAttributeKind___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instToStringAttributeKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToStringAttributeKind___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToStringAttributeKind___closed__0 = (const lean_object*)&l_Lean_instToStringAttributeKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToStringAttributeKind = (const lean_object*)&l_Lean_instToStringAttributeKind___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedAttributeImpl_default___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__4;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__5;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Attribute `["};
static const lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__0 = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1;
static const lean_string_object l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "]` cannot be erased"};
static const lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__2 = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__2_value;
static lean_once_cell_t l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3;
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instInhabitedAttributeImpl_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedAttributeImpl_default___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedAttributeImpl_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__0_value;
static const lean_closure_object l_Lean_instInhabitedAttributeImpl_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedAttributeImpl_default___lam__1___boxed, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__4_value)} };
static const lean_object* l_Lean_instInhabitedAttributeImpl_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__1_value;
static const lean_ctor_object l_Lean_instInhabitedAttributeImpl_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__4_value),((lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__0_value),((lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__1_value)}};
static const lean_object* l_Lean_instInhabitedAttributeImpl_default___closed__2 = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedAttributeImpl_default = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT const lean_object* l_Lean_instInhabitedAttributeImpl = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__2_value;
static lean_once_cell_t l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_attributeMapRef;
static const lean_string_object l_Lean_registerBuiltinAttribute___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 86, .m_capacity = 86, .m_length = 85, .m_data = "Failed to register attribute: Attributes can only be registered during initialization"};
static const lean_object* l_Lean_registerBuiltinAttribute___closed__0 = (const lean_object*)&l_Lean_registerBuiltinAttribute___closed__0_value;
static lean_once_cell_t l_Lean_registerBuiltinAttribute___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerBuiltinAttribute___closed__1;
static const lean_string_object l_Lean_registerBuiltinAttribute___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Invalid builtin attribute declaration: `"};
static const lean_object* l_Lean_registerBuiltinAttribute___closed__2 = (const lean_object*)&l_Lean_registerBuiltinAttribute___closed__2_value;
static const lean_string_object l_Lean_registerBuiltinAttribute___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "` has already been used"};
static const lean_object* l_Lean_registerBuiltinAttribute___closed__3 = (const lean_object*)&l_Lean_registerBuiltinAttribute___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_registerBuiltinAttribute(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerBuiltinAttribute___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Attr"};
static const lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__0 = (const lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__0_value;
static const lean_string_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "class"};
static const lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__1 = (const lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__1_value;
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value_aux_1),((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__0_value),LEAN_SCALAR_PTR_LITERAL(7, 175, 252, 195, 22, 42, 161, 63)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value_aux_2),((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__1_value),LEAN_SCALAR_PTR_LITERAL(149, 14, 146, 125, 144, 1, 65, 64)}};
static const lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__2 = (const lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value;
static const lean_string_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 65, .m_capacity = 65, .m_length = 64, .m_data = "Unexpected attribute argument: This attribute takes no arguments"};
static const lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__3 = (const lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__3_value;
static lean_once_cell_t l_Lean_Attribute_Builtin_ensureNoArgs___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__4;
static const lean_string_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "simple"};
static const lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__5 = (const lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__5_value;
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value_aux_1),((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__0_value),LEAN_SCALAR_PTR_LITERAL(7, 175, 252, 195, 22, 42, 161, 63)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value_aux_2),((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__5_value),LEAN_SCALAR_PTR_LITERAL(107, 67, 254, 234, 65, 174, 209, 53)}};
static const lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__6 = (const lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_ensureNoArgs(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "macro"};
static const lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___closed__0 = (const lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value_aux_1),((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__0_value),LEAN_SCALAR_PTR_LITERAL(7, 175, 252, 195, 22, 42, 161, 63)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value_aux_2),((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(17, 202, 70, 6, 8, 133, 137, 74)}};
static const lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___closed__1 = (const lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value;
static const lean_string_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "export"};
static const lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___closed__2 = (const lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__2_value;
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value_aux_1),((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__0_value),LEAN_SCALAR_PTR_LITERAL(7, 175, 252, 195, 22, 42, 161, 63)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value_aux_2),((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__2_value),LEAN_SCALAR_PTR_LITERAL(43, 70, 85, 26, 88, 142, 178, 115)}};
static const lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___closed__3 = (const lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value;
static const lean_string_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Unexpected attribute argument"};
static const lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___closed__4 = (const lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__4_value;
static lean_once_cell_t l_Lean_Attribute_Builtin_getIdent_x3f___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___closed__5;
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Attribute_Builtin_getIdent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "Unexpected attribute argument: Expected identifier, but found"};
static const lean_object* l_Lean_Attribute_Builtin_getIdent___closed__0 = (const lean_object*)&l_Lean_Attribute_Builtin_getIdent___closed__0_value;
static lean_once_cell_t l_Lean_Attribute_Builtin_getIdent___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Attribute_Builtin_getIdent___closed__1;
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getAttrParamOptPrio___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "Unexpected attribute argument: Expected a priority, but found"};
static const lean_object* l_Lean_getAttrParamOptPrio___closed__0 = (const lean_object*)&l_Lean_getAttrParamOptPrio___closed__0_value;
static lean_once_cell_t l_Lean_getAttrParamOptPrio___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getAttrParamOptPrio___closed__1;
LEAN_EXPORT lean_object* l_Lean_getAttrParamOptPrio(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAttrParamOptPrio___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Attribute_Builtin_getPrio___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 72, .m_capacity = 72, .m_length = 71, .m_data = "Unexpected attribute argument: Expected an optional priority, but found"};
static const lean_object* l_Lean_Attribute_Builtin_getPrio___closed__0 = (const lean_object*)&l_Lean_Attribute_Builtin_getPrio___closed__0_value;
static lean_once_cell_t l_Lean_Attribute_Builtin_getPrio___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Attribute_Builtin_getPrio___closed__1;
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getPrio(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getPrio___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwAttrMustBeGlobal___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Invalid attribute scope: Attribute `["};
static const lean_object* l_Lean_throwAttrMustBeGlobal___redArg___closed__0 = (const lean_object*)&l_Lean_throwAttrMustBeGlobal___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwAttrMustBeGlobal___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrMustBeGlobal___redArg___closed__1;
static const lean_string_object l_Lean_throwAttrMustBeGlobal___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "]` must be global, not `"};
static const lean_object* l_Lean_throwAttrMustBeGlobal___redArg___closed__2 = (const lean_object*)&l_Lean_throwAttrMustBeGlobal___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwAttrMustBeGlobal___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrMustBeGlobal___redArg___closed__3;
static const lean_string_object l_Lean_throwAttrMustBeGlobal___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_throwAttrMustBeGlobal___redArg___closed__4 = (const lean_object*)&l_Lean_throwAttrMustBeGlobal___redArg___closed__4_value;
static lean_once_cell_t l_Lean_throwAttrMustBeGlobal___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrMustBeGlobal___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwAttrDeclInImportedModule___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Cannot add attribute `["};
static const lean_object* l_Lean_throwAttrDeclInImportedModule___redArg___closed__0 = (const lean_object*)&l_Lean_throwAttrDeclInImportedModule___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclInImportedModule___redArg___closed__1;
static const lean_string_object l_Lean_throwAttrDeclInImportedModule___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "]` to declaration `"};
static const lean_object* l_Lean_throwAttrDeclInImportedModule___redArg___closed__2 = (const lean_object*)&l_Lean_throwAttrDeclInImportedModule___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwAttrDeclInImportedModule___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclInImportedModule___redArg___closed__3;
static const lean_string_object l_Lean_throwAttrDeclInImportedModule___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "` because it is in an imported module"};
static const lean_object* l_Lean_throwAttrDeclInImportedModule___redArg___closed__4 = (const lean_object*)&l_Lean_throwAttrDeclInImportedModule___redArg___closed__4_value;
static lean_once_cell_t l_Lean_throwAttrDeclInImportedModule___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclInImportedModule___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwAttrNotInAsyncCtx___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "` because it is not from the present async context"};
static const lean_object* l_Lean_throwAttrNotInAsyncCtx___redArg___closed__0 = (const lean_object*)&l_Lean_throwAttrNotInAsyncCtx___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1;
static const lean_string_object l_Lean_throwAttrNotInAsyncCtx___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " `"};
static const lean_object* l_Lean_throwAttrNotInAsyncCtx___redArg___closed__2 = (const lean_object*)&l_Lean_throwAttrNotInAsyncCtx___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "]`: Declaration `"};
static const lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__0 = (const lean_object*)&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1;
static const lean_string_object l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "` has type"};
static const lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__2 = (const lean_object*)&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__3;
static const lean_string_object l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "\nbut `["};
static const lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__4 = (const lean_object*)&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__4_value;
static lean_once_cell_t l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__5;
static const lean_string_object l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "]` can only be added to declarations of type"};
static const lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__6 = (const lean_object*)&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__6_value;
static lean_once_cell_t l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__7;
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclNotOfExpectedType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__0;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__0_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unsolvedGoals"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__1 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__1_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "synthPlaceholder"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__2 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__2_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__3 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__3_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "inductionWithNoAlts"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__4 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__4_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_namedError"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__5 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__5_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__6 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__6_value;
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Private declaration `"};
static const lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__0 = (const lean_object*)&l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__0_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__1;
static const lean_string_object l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 167, .m_capacity = 167, .m_length = 166, .m_data = "` accessed publicly; this is allowed only because the `backward.privateInPublic` option is enabled. \n\nDisable `backward.privateInPublic.warn` to silence this warning."};
static const lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__2 = (const lean_object*)&l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__2_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ensureAttrDeclIsPublic___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "` must be public"};
static const lean_object* l_Lean_ensureAttrDeclIsPublic___lam__0___closed__0 = (const lean_object*)&l_Lean_ensureAttrDeclIsPublic___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_ensureAttrDeclIsPublic___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ensureAttrDeclIsPublic___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ensureAttrDeclIsMeta___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "` must be marked as `meta`"};
static const lean_object* l_Lean_ensureAttrDeclIsMeta___closed__0 = (const lean_object*)&l_Lean_ensureAttrDeclIsMeta___closed__0_value;
static lean_once_cell_t l_Lean_ensureAttrDeclIsMeta___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ensureAttrDeclIsMeta___closed__1;
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsMeta(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsMeta___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instInhabitedTagAttribute_default___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "(`Inhabited.default` for `IO.Error`)"};
static const lean_object* l_Lean_instInhabitedTagAttribute_default___lam__0___closed__0 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedTagAttribute_default___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__0___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedTagAttribute_default___lam__0___closed__1 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__1___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedTagAttribute_default___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0_value),((lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0_value),((lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedTagAttribute_default___lam__2___closed__1 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lean_instInhabitedTagAttribute_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedTagAttribute_default___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedTagAttribute_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___closed__0_value;
static const lean_closure_object l_Lean_instInhabitedTagAttribute_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedTagAttribute_default___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedTagAttribute_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___closed__1_value;
static const lean_closure_object l_Lean_instInhabitedTagAttribute_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedTagAttribute_default___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedTagAttribute_default___closed__2 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___closed__2_value;
static const lean_closure_object l_Lean_instInhabitedTagAttribute_default___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedTagAttribute_default___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedTagAttribute_default___closed__3 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___closed__3_value;
static lean_once_cell_t l_Lean_instInhabitedTagAttribute_default___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTagAttribute_default___closed__4;
static lean_once_cell_t l_Lean_instInhabitedTagAttribute_default___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTagAttribute_default___closed__5;
static lean_once_cell_t l_Lean_instInhabitedTagAttribute_default___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTagAttribute_default___closed__6;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "tag attribute"};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "number of local entries: "};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__5_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__5_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__5_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 1, 1, 0, 0)}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Attributes_0__Lean_initFn___lam__10_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__10_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object*);
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameSet_insert, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*8, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed, .m_arity = 10, .m_num_fixed = 8, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__9_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__10_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__9_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__9_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_tagAttributeRegistration;
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___auto__1;
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_TagAttribute_hasTag_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_TagAttribute_hasTag_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_TagAttribute_hasTag___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_TagAttribute_hasTag___closed__0;
LEAN_EXPORT uint8_t l_Lean_TagAttribute_hasTag(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_hasTag___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_TagAttribute_hasTag_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_TagAttribute_hasTag_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0_value),((lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0_value),((lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__1 = (const lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lean_instInhabitedParametricAttribute_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedParametricAttribute_default___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___closed__0 = (const lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___closed__0_value;
static const lean_closure_object l_Lean_instInhabitedParametricAttribute_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedParametricAttribute_default___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___closed__1_value;
static const lean_closure_object l_Lean_instInhabitedParametricAttribute_default___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___closed__2 = (const lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___closed__2_value;
static const lean_closure_object l_Lean_instInhabitedParametricAttribute_default___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedParametricAttribute_default___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___closed__3 = (const lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___closed__3_value;
static lean_once_cell_t l_Lean_instInhabitedParametricAttribute_default___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___closed__4;
static lean_once_cell_t l_Lean_instInhabitedParametricAttribute_default___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedParametricAttribute_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedParametricAttribute_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object*);
static const lean_string_object l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "parametric attribute"};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrTR___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrTR___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__3_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 1, 0, 0, 0)}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Attributes_0__Lean_initFn___lam__10_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__10_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object*);
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__4_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*5, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed, .m_arity = 7, .m_num_fixed = 5, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__10_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_parametricAttributeRegistration;
LEAN_EXPORT uint8_t l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__4___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_registerParametricAttributeExt___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg(lean_object*, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__0 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__0_value;
static const lean_closure_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__1 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__1_value;
static const lean_closure_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__2 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__2_value;
static const lean_closure_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__3 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__3_value;
static const lean_closure_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__4 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__4_value;
static const lean_closure_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__5 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__5_value;
static const lean_closure_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__6 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__6_value;
static const lean_ctor_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__0_value),((lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__1_value)}};
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__7 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__7_value;
static const lean_ctor_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__7_value),((lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__2_value),((lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__3_value),((lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__4_value),((lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__5_value)}};
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__8 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__8_value;
static const lean_ctor_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__8_value),((lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__6_value)}};
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__9 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__9_value;
static const lean_ctor_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__10 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__10_value;
static const lean_closure_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__11 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__11_value;
static const lean_ctor_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__12 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__12_value;
static const lean_closure_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__13 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__13_value;
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParam_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParam_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Failed to add parametric attribute `["};
static const lean_object* l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__0 = (const lean_object*)&l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__0_value;
static const lean_string_object l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "]` to `"};
static const lean_object* l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__1 = (const lean_object*)&l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__1_value;
static const lean_string_object l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "`: Attribute has already been set"};
static const lean_object* l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__2 = (const lean_object*)&l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__2_value;
static const lean_string_object l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "`: Declaration is in an imported module"};
static const lean_object* l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__3 = (const lean_object*)&l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParamFromExt___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParamFromExt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParam___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParam(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instInhabitedEnumAttributes_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedEnumAttributes_default___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___closed__0 = (const lean_object*)&l_Lean_instInhabitedEnumAttributes_default___redArg___closed__0_value;
static const lean_closure_object l_Lean_instInhabitedEnumAttributes_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedEnumAttributes_default___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedEnumAttributes_default___redArg___closed__1_value;
static const lean_closure_object l_Lean_instInhabitedEnumAttributes_default___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedEnumAttributes_default___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___closed__2 = (const lean_object*)&l_Lean_instInhabitedEnumAttributes_default___redArg___closed__2_value;
static lean_once_cell_t l_Lean_instInhabitedEnumAttributes_default___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___closed__3;
static lean_once_cell_t l_Lean_instInhabitedEnumAttributes_default___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedEnumAttributes_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedEnumAttributes_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "enumeration attribute extension"};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___lam__7___closed__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7___closed__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__7___closed__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___lam__7___closed__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7___closed__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__7___closed__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___lam__7___closed__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 3}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7___closed__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___lam__7___closed__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object*);
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__4_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_enumAttributesRegistration;
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___auto__1;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerEnumAttributes_unsafe__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerEnumAttributes_unsafe__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerEnumAttributes_unsafe__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerEnumAttributes_unsafe__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_registerEnumAttributes_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_registerEnumAttributes_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_getValue___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_getValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Internal error calling `"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__0 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__0_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = ".setValue` for `"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__1 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__1_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = ": Declaration is not from this async context `"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__2 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__2_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__3 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__3_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "(some "};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__4 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__4_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__5 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__5_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = ": Attribute has already been set"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__6 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__6_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = ": Declaration is in an imported module"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__7 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_setValue___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_setValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2990505691____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2990505691____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_attributeImplBuilderTableRef;
static const lean_string_object l_Lean_registerAttributeImplBuilder___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Attribute implementation builder `"};
static const lean_object* l_Lean_registerAttributeImplBuilder___closed__0 = (const lean_object*)&l_Lean_registerAttributeImplBuilder___closed__0_value;
static const lean_string_object l_Lean_registerAttributeImplBuilder___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "` has already been declared"};
static const lean_object* l_Lean_registerAttributeImplBuilder___closed__1 = (const lean_object*)&l_Lean_registerAttributeImplBuilder___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_registerAttributeImplBuilder(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerAttributeImplBuilder___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkAttributeImplOfEntry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Unknown attribute implementation builder `"};
static const lean_object* l_Lean_mkAttributeImplOfEntry___closed__0 = (const lean_object*)&l_Lean_mkAttributeImplOfEntry___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfEntry(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfEntry___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedAttributeExtensionState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedAttributeExtensionState_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeExtensionState_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeExtensionState;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_mkInitial();
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_mkInitial___boxed(lean_object*);
static const lean_string_object l_Lean_mkAttributeImplOfConstantUnsafe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 104, .m_capacity = 104, .m_length = 103, .m_data = "Unexpected attribute implementation type: `{.ofConstName declName}` is not of type `Lean.AttributeImpl`"};
static const lean_object* l_Lean_mkAttributeImplOfConstantUnsafe___closed__0 = (const lean_object*)&l_Lean_mkAttributeImplOfConstantUnsafe___closed__0_value;
static const lean_ctor_object l_Lean_mkAttributeImplOfConstantUnsafe___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_mkAttributeImplOfConstantUnsafe___closed__0_value)}};
static const lean_object* l_Lean_mkAttributeImplOfConstantUnsafe___closed__1 = (const lean_object*)&l_Lean_mkAttributeImplOfConstantUnsafe___closed__1_value;
static const lean_string_object l_Lean_mkAttributeImplOfConstantUnsafe___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unknown constant `"};
static const lean_object* l_Lean_mkAttributeImplOfConstantUnsafe___closed__2 = (const lean_object*)&l_Lean_mkAttributeImplOfConstantUnsafe___closed__2_value;
static const lean_string_object l_Lean_mkAttributeImplOfConstantUnsafe___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "AttributeImpl"};
static const lean_object* l_Lean_mkAttributeImplOfConstantUnsafe___closed__3 = (const lean_object*)&l_Lean_mkAttributeImplOfConstantUnsafe___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfConstantUnsafe(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfConstantUnsafe___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_addImported(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_addImported___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_addAttrEntry(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_(lean_object*);
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "attributeExtension"};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(219, 25, 250, 145, 208, 184, 170, 105)}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_AttributeExtension_addImported___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_addAttrEntry, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___closed__9_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 1, 1, 0, 0, 0)}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__9_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__9_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_attributeExtension;
LEAN_EXPORT lean_object* l_Lean_isBuiltinAttribute(lean_object*);
LEAN_EXPORT lean_object* l_Lean_isBuiltinAttribute___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_getBuiltinAttributeNames_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_getBuiltinAttributeNames_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeNames();
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeNames___boxed(lean_object*);
static const lean_string_object l_Lean_getBuiltinAttributeImpl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Unknown attribute `"};
static const lean_object* l_Lean_getBuiltinAttributeImpl___closed__0 = (const lean_object*)&l_Lean_getBuiltinAttributeImpl___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeImpl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeImpl___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_isAttribute(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isAttribute___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAttributeNames(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAttributeImpl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerAttributeOfBuilder(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerAttributeOfBuilder___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_add(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_add___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_erase(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_erase___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_updateEnvAttributesImpl_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_updateEnvAttributesImpl_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_updateEnvAttributesImpl_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_update_env_attributes(lean_object*);
LEAN_EXPORT lean_object* l_Lean_updateEnvAttributesImpl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_get_num_attributes();
LEAN_EXPORT lean_object* l_Lean_getNumBuiltinAttributesImpl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lean_AttributeApplicationTime_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lean_AttributeApplicationTime_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lean_AttributeApplicationTime_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim___redArg(lean_object* v_afterTypeChecking_22_){
_start:
{
lean_inc(v_afterTypeChecking_22_);
return v_afterTypeChecking_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim___redArg___boxed(lean_object* v_afterTypeChecking_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_AttributeApplicationTime_afterTypeChecking_elim___redArg(v_afterTypeChecking_23_);
lean_dec(v_afterTypeChecking_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_afterTypeChecking_28_){
_start:
{
lean_inc(v_afterTypeChecking_28_);
return v_afterTypeChecking_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_afterTypeChecking_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lean_AttributeApplicationTime_afterTypeChecking_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_afterTypeChecking_32_);
lean_dec(v_afterTypeChecking_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim___redArg(lean_object* v_afterCompilation_35_){
_start:
{
lean_inc(v_afterCompilation_35_);
return v_afterCompilation_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim___redArg___boxed(lean_object* v_afterCompilation_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_AttributeApplicationTime_afterCompilation_elim___redArg(v_afterCompilation_36_);
lean_dec(v_afterCompilation_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_afterCompilation_41_){
_start:
{
lean_inc(v_afterCompilation_41_);
return v_afterCompilation_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_afterCompilation_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lean_AttributeApplicationTime_afterCompilation_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_afterCompilation_45_);
lean_dec(v_afterCompilation_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim___redArg(lean_object* v_beforeElaboration_48_){
_start:
{
lean_inc(v_beforeElaboration_48_);
return v_beforeElaboration_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim___redArg___boxed(lean_object* v_beforeElaboration_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lean_AttributeApplicationTime_beforeElaboration_elim___redArg(v_beforeElaboration_49_);
lean_dec(v_beforeElaboration_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_beforeElaboration_54_){
_start:
{
lean_inc(v_beforeElaboration_54_);
return v_beforeElaboration_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_beforeElaboration_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lean_AttributeApplicationTime_beforeElaboration_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_beforeElaboration_58_);
lean_dec(v_beforeElaboration_58_);
return v_res_60_;
}
}
static uint8_t _init_l_Lean_instInhabitedAttributeApplicationTime_default(void){
_start:
{
uint8_t v___x_61_; 
v___x_61_ = 0;
return v___x_61_;
}
}
static uint8_t _init_l_Lean_instInhabitedAttributeApplicationTime(void){
_start:
{
uint8_t v___x_62_; 
v___x_62_ = 0;
return v___x_62_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqAttributeApplicationTime_beq(uint8_t v_x_63_, uint8_t v_y_64_){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; uint8_t v___x_69_; 
v___x_65_ = lean_box(v_x_63_);
v___x_66_ = lean_obj_tag_nat(v___x_65_);
lean_dec(v___x_65_);
v___x_67_ = lean_box(v_y_64_);
v___x_68_ = lean_obj_tag_nat(v___x_67_);
lean_dec(v___x_67_);
v___x_69_ = lean_nat_dec_eq(v___x_66_, v___x_68_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqAttributeApplicationTime_beq___boxed(lean_object* v_x_70_, lean_object* v_y_71_){
_start:
{
uint8_t v_x_24__boxed_72_; uint8_t v_y_25__boxed_73_; uint8_t v_res_74_; lean_object* v_r_75_; 
v_x_24__boxed_72_ = lean_unbox(v_x_70_);
v_y_25__boxed_73_ = lean_unbox(v_y_71_);
v_res_74_ = l_Lean_instBEqAttributeApplicationTime_beq(v_x_24__boxed_72_, v_y_25__boxed_73_);
v_r_75_ = lean_box(v_res_74_);
return v_r_75_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadLiftImportMAttrM___lam__0(lean_object* v_00_u03b1_78_, lean_object* v_x_79_, lean_object* v___y_80_, lean_object* v___y_81_){
_start:
{
lean_object* v___x_83_; lean_object* v_env_84_; lean_object* v_ref_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_83_ = lean_st_ref_get(v___y_81_);
v_env_84_ = lean_ctor_get(v___x_83_, 0);
lean_inc_ref(v_env_84_);
lean_dec(v___x_83_);
v_ref_85_ = lean_ctor_get(v___y_80_, 2);
v___x_86_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_80_);
v___x_87_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_87_, 0, v_env_84_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
v___x_88_ = lean_apply_2(v_x_79_, v___x_87_, lean_box(0));
if (lean_obj_tag(v___x_88_) == 0)
{
lean_object* v_a_89_; lean_object* v___x_91_; uint8_t v_isShared_92_; uint8_t v_isSharedCheck_96_; 
v_a_89_ = lean_ctor_get(v___x_88_, 0);
v_isSharedCheck_96_ = !lean_is_exclusive(v___x_88_);
if (v_isSharedCheck_96_ == 0)
{
v___x_91_ = v___x_88_;
v_isShared_92_ = v_isSharedCheck_96_;
goto v_resetjp_90_;
}
else
{
lean_inc(v_a_89_);
lean_dec(v___x_88_);
v___x_91_ = lean_box(0);
v_isShared_92_ = v_isSharedCheck_96_;
goto v_resetjp_90_;
}
v_resetjp_90_:
{
lean_object* v___x_94_; 
if (v_isShared_92_ == 0)
{
v___x_94_ = v___x_91_;
goto v_reusejp_93_;
}
else
{
lean_object* v_reuseFailAlloc_95_; 
v_reuseFailAlloc_95_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_95_, 0, v_a_89_);
v___x_94_ = v_reuseFailAlloc_95_;
goto v_reusejp_93_;
}
v_reusejp_93_:
{
return v___x_94_;
}
}
}
else
{
lean_object* v_a_97_; lean_object* v___x_99_; uint8_t v_isShared_100_; uint8_t v_isSharedCheck_108_; 
v_a_97_ = lean_ctor_get(v___x_88_, 0);
v_isSharedCheck_108_ = !lean_is_exclusive(v___x_88_);
if (v_isSharedCheck_108_ == 0)
{
v___x_99_ = v___x_88_;
v_isShared_100_ = v_isSharedCheck_108_;
goto v_resetjp_98_;
}
else
{
lean_inc(v_a_97_);
lean_dec(v___x_88_);
v___x_99_ = lean_box(0);
v_isShared_100_ = v_isSharedCheck_108_;
goto v_resetjp_98_;
}
v_resetjp_98_:
{
lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_106_; 
v___x_101_ = lean_io_error_to_string(v_a_97_);
v___x_102_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_102_, 0, v___x_101_);
v___x_103_ = l_Lean_MessageData_ofFormat(v___x_102_);
lean_inc(v_ref_85_);
v___x_104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_104_, 0, v_ref_85_);
lean_ctor_set(v___x_104_, 1, v___x_103_);
if (v_isShared_100_ == 0)
{
lean_ctor_set(v___x_99_, 0, v___x_104_);
v___x_106_ = v___x_99_;
goto v_reusejp_105_;
}
else
{
lean_object* v_reuseFailAlloc_107_; 
v_reuseFailAlloc_107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_107_, 0, v___x_104_);
v___x_106_ = v_reuseFailAlloc_107_;
goto v_reusejp_105_;
}
v_reusejp_105_:
{
return v___x_106_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadLiftImportMAttrM___lam__0___boxed(lean_object* v_00_u03b1_109_, lean_object* v_x_110_, lean_object* v___y_111_, lean_object* v___y_112_, lean_object* v___y_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l_Lean_instMonadLiftImportMAttrM___lam__0(v_00_u03b1_109_, v_x_110_, v___y_111_, v___y_112_);
lean_dec(v___y_112_);
lean_dec_ref(v___y_111_);
return v_res_114_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__12(void){
_start:
{
lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_143_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__10));
v___x_144_ = l_Lean_mkAtom(v___x_143_);
return v___x_144_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__13(void){
_start:
{
lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_145_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__12, &l_Lean_AttributeImplCore_ref___autoParam___closed__12_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__12);
v___x_146_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__5));
v___x_147_ = lean_array_push(v___x_146_, v___x_145_);
return v___x_147_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__18(void){
_start:
{
lean_object* v___x_156_; lean_object* v___x_157_; 
v___x_156_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__17));
v___x_157_ = l_Lean_mkAtom(v___x_156_);
return v___x_157_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__19(void){
_start:
{
lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_158_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__18, &l_Lean_AttributeImplCore_ref___autoParam___closed__18_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__18);
v___x_159_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__5));
v___x_160_ = lean_array_push(v___x_159_, v___x_158_);
return v___x_160_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__20(void){
_start:
{
lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; 
v___x_161_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__19, &l_Lean_AttributeImplCore_ref___autoParam___closed__19_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__19);
v___x_162_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__16));
v___x_163_ = lean_box(2);
v___x_164_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_164_, 0, v___x_163_);
lean_ctor_set(v___x_164_, 1, v___x_162_);
lean_ctor_set(v___x_164_, 2, v___x_161_);
return v___x_164_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__21(void){
_start:
{
lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_165_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__20, &l_Lean_AttributeImplCore_ref___autoParam___closed__20_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__20);
v___x_166_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__13, &l_Lean_AttributeImplCore_ref___autoParam___closed__13_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__13);
v___x_167_ = lean_array_push(v___x_166_, v___x_165_);
return v___x_167_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__22(void){
_start:
{
lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; 
v___x_168_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__21, &l_Lean_AttributeImplCore_ref___autoParam___closed__21_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__21);
v___x_169_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__11));
v___x_170_ = lean_box(2);
v___x_171_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_171_, 0, v___x_170_);
lean_ctor_set(v___x_171_, 1, v___x_169_);
lean_ctor_set(v___x_171_, 2, v___x_168_);
return v___x_171_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__23(void){
_start:
{
lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_172_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__22, &l_Lean_AttributeImplCore_ref___autoParam___closed__22_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__22);
v___x_173_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__5));
v___x_174_ = lean_array_push(v___x_173_, v___x_172_);
return v___x_174_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__24(void){
_start:
{
lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; 
v___x_175_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__23, &l_Lean_AttributeImplCore_ref___autoParam___closed__23_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__23);
v___x_176_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__9));
v___x_177_ = lean_box(2);
v___x_178_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_178_, 0, v___x_177_);
lean_ctor_set(v___x_178_, 1, v___x_176_);
lean_ctor_set(v___x_178_, 2, v___x_175_);
return v___x_178_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__25(void){
_start:
{
lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; 
v___x_179_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__24, &l_Lean_AttributeImplCore_ref___autoParam___closed__24_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__24);
v___x_180_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__5));
v___x_181_ = lean_array_push(v___x_180_, v___x_179_);
return v___x_181_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__26(void){
_start:
{
lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_182_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__25, &l_Lean_AttributeImplCore_ref___autoParam___closed__25_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__25);
v___x_183_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__7));
v___x_184_ = lean_box(2);
v___x_185_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_185_, 0, v___x_184_);
lean_ctor_set(v___x_185_, 1, v___x_183_);
lean_ctor_set(v___x_185_, 2, v___x_182_);
return v___x_185_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__27(void){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_186_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__26, &l_Lean_AttributeImplCore_ref___autoParam___closed__26_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__26);
v___x_187_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__5));
v___x_188_ = lean_array_push(v___x_187_, v___x_186_);
return v___x_188_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__28(void){
_start:
{
lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; 
v___x_189_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__27, &l_Lean_AttributeImplCore_ref___autoParam___closed__27_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__27);
v___x_190_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__4));
v___x_191_ = lean_box(2);
v___x_192_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_192_, 0, v___x_191_);
lean_ctor_set(v___x_192_, 1, v___x_190_);
lean_ctor_set(v___x_192_, 2, v___x_189_);
return v___x_192_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam(void){
_start:
{
lean_object* v___x_193_; 
v___x_193_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__28, &l_Lean_AttributeImplCore_ref___autoParam___closed__28_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__28);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorIdx___impl(uint8_t v_x_208_){
_start:
{
lean_object* v___x_209_; lean_object* v___x_210_; 
v___x_209_ = lean_box(v_x_208_);
v___x_210_ = lean_obj_tag_nat(v___x_209_);
lean_dec(v___x_209_);
return v___x_210_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorIdx___impl___boxed(lean_object* v_x_211_){
_start:
{
uint8_t v_x_4__boxed_212_; lean_object* v_res_213_; 
v_x_4__boxed_212_ = lean_unbox(v_x_211_);
v_res_213_ = l_Lean_AttributeKind_ctorIdx___impl(v_x_4__boxed_212_);
return v_res_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim___redArg(lean_object* v_k_214_){
_start:
{
lean_inc(v_k_214_);
return v_k_214_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim___redArg___boxed(lean_object* v_k_215_){
_start:
{
lean_object* v_res_216_; 
v_res_216_ = l_Lean_AttributeKind_ctorElim___redArg(v_k_215_);
lean_dec(v_k_215_);
return v_res_216_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim(lean_object* v_motive_217_, lean_object* v_ctorIdx_218_, uint8_t v_t_219_, lean_object* v_h_220_, lean_object* v_k_221_){
_start:
{
lean_inc(v_k_221_);
return v_k_221_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim___boxed(lean_object* v_motive_222_, lean_object* v_ctorIdx_223_, lean_object* v_t_224_, lean_object* v_h_225_, lean_object* v_k_226_){
_start:
{
uint8_t v_t_boxed_227_; lean_object* v_res_228_; 
v_t_boxed_227_ = lean_unbox(v_t_224_);
v_res_228_ = l_Lean_AttributeKind_ctorElim(v_motive_222_, v_ctorIdx_223_, v_t_boxed_227_, v_h_225_, v_k_226_);
lean_dec(v_k_226_);
lean_dec(v_ctorIdx_223_);
return v_res_228_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim___redArg(lean_object* v_global_229_){
_start:
{
lean_inc(v_global_229_);
return v_global_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim___redArg___boxed(lean_object* v_global_230_){
_start:
{
lean_object* v_res_231_; 
v_res_231_ = l_Lean_AttributeKind_global_elim___redArg(v_global_230_);
lean_dec(v_global_230_);
return v_res_231_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim(lean_object* v_motive_232_, uint8_t v_t_233_, lean_object* v_h_234_, lean_object* v_global_235_){
_start:
{
lean_inc(v_global_235_);
return v_global_235_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim___boxed(lean_object* v_motive_236_, lean_object* v_t_237_, lean_object* v_h_238_, lean_object* v_global_239_){
_start:
{
uint8_t v_t_boxed_240_; lean_object* v_res_241_; 
v_t_boxed_240_ = lean_unbox(v_t_237_);
v_res_241_ = l_Lean_AttributeKind_global_elim(v_motive_236_, v_t_boxed_240_, v_h_238_, v_global_239_);
lean_dec(v_global_239_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim___redArg(lean_object* v_local_242_){
_start:
{
lean_inc(v_local_242_);
return v_local_242_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim___redArg___boxed(lean_object* v_local_243_){
_start:
{
lean_object* v_res_244_; 
v_res_244_ = l_Lean_AttributeKind_local_elim___redArg(v_local_243_);
lean_dec(v_local_243_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim(lean_object* v_motive_245_, uint8_t v_t_246_, lean_object* v_h_247_, lean_object* v_local_248_){
_start:
{
lean_inc(v_local_248_);
return v_local_248_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim___boxed(lean_object* v_motive_249_, lean_object* v_t_250_, lean_object* v_h_251_, lean_object* v_local_252_){
_start:
{
uint8_t v_t_boxed_253_; lean_object* v_res_254_; 
v_t_boxed_253_ = lean_unbox(v_t_250_);
v_res_254_ = l_Lean_AttributeKind_local_elim(v_motive_249_, v_t_boxed_253_, v_h_251_, v_local_252_);
lean_dec(v_local_252_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim___redArg(lean_object* v_scoped_255_){
_start:
{
lean_inc(v_scoped_255_);
return v_scoped_255_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim___redArg___boxed(lean_object* v_scoped_256_){
_start:
{
lean_object* v_res_257_; 
v_res_257_ = l_Lean_AttributeKind_scoped_elim___redArg(v_scoped_256_);
lean_dec(v_scoped_256_);
return v_res_257_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim(lean_object* v_motive_258_, uint8_t v_t_259_, lean_object* v_h_260_, lean_object* v_scoped_261_){
_start:
{
lean_inc(v_scoped_261_);
return v_scoped_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim___boxed(lean_object* v_motive_262_, lean_object* v_t_263_, lean_object* v_h_264_, lean_object* v_scoped_265_){
_start:
{
uint8_t v_t_boxed_266_; lean_object* v_res_267_; 
v_t_boxed_266_ = lean_unbox(v_t_263_);
v_res_267_ = l_Lean_AttributeKind_scoped_elim(v_motive_262_, v_t_boxed_266_, v_h_264_, v_scoped_265_);
lean_dec(v_scoped_265_);
return v_res_267_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqAttributeKind_beq(uint8_t v_x_268_, uint8_t v_y_269_){
_start:
{
lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; uint8_t v___x_274_; 
v___x_270_ = lean_box(v_x_268_);
v___x_271_ = lean_obj_tag_nat(v___x_270_);
lean_dec(v___x_270_);
v___x_272_ = lean_box(v_y_269_);
v___x_273_ = lean_obj_tag_nat(v___x_272_);
lean_dec(v___x_272_);
v___x_274_ = lean_nat_dec_eq(v___x_271_, v___x_273_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqAttributeKind_beq___boxed(lean_object* v_x_275_, lean_object* v_y_276_){
_start:
{
uint8_t v_x_24__boxed_277_; uint8_t v_y_25__boxed_278_; uint8_t v_res_279_; lean_object* v_r_280_; 
v_x_24__boxed_277_ = lean_unbox(v_x_275_);
v_y_25__boxed_278_ = lean_unbox(v_y_276_);
v_res_279_ = l_Lean_instBEqAttributeKind_beq(v_x_24__boxed_277_, v_y_25__boxed_278_);
v_r_280_ = lean_box(v_res_279_);
return v_r_280_;
}
}
static uint8_t _init_l_Lean_instInhabitedAttributeKind_default(void){
_start:
{
uint8_t v___x_283_; 
v___x_283_ = 0;
return v___x_283_;
}
}
static uint8_t _init_l_Lean_instInhabitedAttributeKind(void){
_start:
{
uint8_t v___x_284_; 
v___x_284_ = 0;
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToStringAttributeKind___lam__0(uint8_t v_x_288_){
_start:
{
switch(v_x_288_)
{
case 0:
{
lean_object* v___x_289_; 
v___x_289_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__0));
return v___x_289_;
}
case 1:
{
lean_object* v___x_290_; 
v___x_290_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__1));
return v___x_290_;
}
default: 
{
lean_object* v___x_291_; 
v___x_291_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__2));
return v___x_291_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instToStringAttributeKind___lam__0___boxed(lean_object* v_x_292_){
_start:
{
uint8_t v_x_36__boxed_293_; lean_object* v_res_294_; 
v_x_36__boxed_293_ = lean_unbox(v_x_292_);
v_res_294_ = l_Lean_instToStringAttributeKind___lam__0(v_x_36__boxed_293_);
return v_res_294_;
}
}
static lean_object* _init_l_Lean_instInhabitedAttributeImpl_default___lam__0___closed__0(void){
_start:
{
lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_297_ = l_Lean_instInhabitedMessageData_default;
v___x_298_ = lean_box(0);
v___x_299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_299_, 0, v___x_298_);
lean_ctor_set(v___x_299_, 1, v___x_297_);
return v___x_299_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__0(lean_object* v_x_300_, lean_object* v___y_301_, uint8_t v___y_302_, lean_object* v___y_303_, lean_object* v___y_304_){
_start:
{
lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_306_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__0___closed__0, &l_Lean_instInhabitedAttributeImpl_default___lam__0___closed__0_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__0___closed__0);
v___x_307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_307_, 0, v___x_306_);
return v___x_307_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__0___boxed(lean_object* v_x_308_, lean_object* v___y_309_, lean_object* v___y_310_, lean_object* v___y_311_, lean_object* v___y_312_, lean_object* v___y_313_){
_start:
{
uint8_t v___y_1034__boxed_314_; lean_object* v_res_315_; 
v___y_1034__boxed_314_ = lean_unbox(v___y_310_);
v_res_315_ = l_Lean_instInhabitedAttributeImpl_default___lam__0(v_x_308_, v___y_309_, v___y_1034__boxed_314_, v___y_311_, v___y_312_);
lean_dec(v___y_312_);
lean_dec_ref(v___y_311_);
lean_dec(v___y_309_);
lean_dec(v_x_308_);
return v_res_315_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_316_; 
v___x_316_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_316_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1(void){
_start:
{
lean_object* v___x_317_; lean_object* v___x_318_; 
v___x_317_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0);
v___x_318_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_318_, 0, v___x_317_);
return v___x_318_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__2(void){
_start:
{
lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; 
v___x_319_ = l_Lean_instInhabitedSynthNormMemoSlot_default;
v___x_320_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1);
v___x_321_ = lean_unsigned_to_nat(0u);
v___x_322_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_322_, 0, v___x_321_);
lean_ctor_set(v___x_322_, 1, v___x_321_);
lean_ctor_set(v___x_322_, 2, v___x_321_);
lean_ctor_set(v___x_322_, 3, v___x_321_);
lean_ctor_set(v___x_322_, 4, v___x_320_);
lean_ctor_set(v___x_322_, 5, v___x_320_);
lean_ctor_set(v___x_322_, 6, v___x_320_);
lean_ctor_set(v___x_322_, 7, v___x_320_);
lean_ctor_set(v___x_322_, 8, v___x_320_);
lean_ctor_set(v___x_322_, 9, v___x_320_);
lean_ctor_set(v___x_322_, 10, v___x_320_);
lean_ctor_set(v___x_322_, 11, v___x_319_);
return v___x_322_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__3(void){
_start:
{
lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; 
v___x_323_ = lean_unsigned_to_nat(32u);
v___x_324_ = lean_mk_empty_array_with_capacity(v___x_323_);
v___x_325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_325_, 0, v___x_324_);
return v___x_325_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__4(void){
_start:
{
size_t v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_326_ = ((size_t)5ULL);
v___x_327_ = lean_unsigned_to_nat(0u);
v___x_328_ = lean_unsigned_to_nat(32u);
v___x_329_ = lean_mk_empty_array_with_capacity(v___x_328_);
v___x_330_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__3);
v___x_331_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_331_, 0, v___x_330_);
lean_ctor_set(v___x_331_, 1, v___x_329_);
lean_ctor_set(v___x_331_, 2, v___x_327_);
lean_ctor_set(v___x_331_, 3, v___x_327_);
lean_ctor_set_usize(v___x_331_, 4, v___x_326_);
return v___x_331_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__5(void){
_start:
{
lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; 
v___x_332_ = lean_box(1);
v___x_333_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__4);
v___x_334_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1);
v___x_335_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_335_, 0, v___x_334_);
lean_ctor_set(v___x_335_, 1, v___x_333_);
lean_ctor_set(v___x_335_, 2, v___x_332_);
return v___x_335_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0(lean_object* v_msgData_336_, lean_object* v___y_337_, lean_object* v___y_338_){
_start:
{
lean_object* v___x_340_; lean_object* v_toCold_341_; lean_object* v_env_342_; lean_object* v_options_343_; uint8_t v___x_344_; lean_object* v_env_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; 
v___x_340_ = lean_st_ref_get(v___y_338_);
v_toCold_341_ = lean_ctor_get(v___y_337_, 0);
v_env_342_ = lean_ctor_get(v___x_340_, 0);
lean_inc_ref(v_env_342_);
lean_dec(v___x_340_);
v_options_343_ = lean_ctor_get(v_toCold_341_, 2);
v___x_344_ = 0;
v_env_345_ = l_Lean_Environment_setRecordingDeps(v_env_342_, v___x_344_);
v___x_346_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__2);
v___x_347_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__5);
lean_inc_ref(v_options_343_);
v___x_348_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_348_, 0, v_env_345_);
lean_ctor_set(v___x_348_, 1, v___x_346_);
lean_ctor_set(v___x_348_, 2, v___x_347_);
lean_ctor_set(v___x_348_, 3, v_options_343_);
v___x_349_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_349_, 0, v___x_348_);
lean_ctor_set(v___x_349_, 1, v_msgData_336_);
v___x_350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_350_, 0, v___x_349_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___boxed(lean_object* v_msgData_351_, lean_object* v___y_352_, lean_object* v___y_353_, lean_object* v___y_354_){
_start:
{
lean_object* v_res_355_; 
v_res_355_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0(v_msgData_351_, v___y_352_, v___y_353_);
lean_dec(v___y_353_);
lean_dec_ref(v___y_352_);
return v_res_355_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(lean_object* v_msg_356_, lean_object* v___y_357_, lean_object* v___y_358_){
_start:
{
lean_object* v_ref_360_; lean_object* v___x_361_; lean_object* v_a_362_; lean_object* v___x_364_; uint8_t v_isShared_365_; uint8_t v_isSharedCheck_370_; 
v_ref_360_ = lean_ctor_get(v___y_357_, 2);
v___x_361_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0(v_msg_356_, v___y_357_, v___y_358_);
v_a_362_ = lean_ctor_get(v___x_361_, 0);
v_isSharedCheck_370_ = !lean_is_exclusive(v___x_361_);
if (v_isSharedCheck_370_ == 0)
{
v___x_364_ = v___x_361_;
v_isShared_365_ = v_isSharedCheck_370_;
goto v_resetjp_363_;
}
else
{
lean_inc(v_a_362_);
lean_dec(v___x_361_);
v___x_364_ = lean_box(0);
v_isShared_365_ = v_isSharedCheck_370_;
goto v_resetjp_363_;
}
v_resetjp_363_:
{
lean_object* v___x_366_; lean_object* v___x_368_; 
lean_inc(v_ref_360_);
v___x_366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_366_, 0, v_ref_360_);
lean_ctor_set(v___x_366_, 1, v_a_362_);
if (v_isShared_365_ == 0)
{
lean_ctor_set_tag(v___x_364_, 1);
lean_ctor_set(v___x_364_, 0, v___x_366_);
v___x_368_ = v___x_364_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v___x_366_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
return v___x_368_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg___boxed(lean_object* v_msg_371_, lean_object* v___y_372_, lean_object* v___y_373_, lean_object* v___y_374_){
_start:
{
lean_object* v_res_375_; 
v_res_375_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v_msg_371_, v___y_372_, v___y_373_);
lean_dec(v___y_373_);
lean_dec_ref(v___y_372_);
return v_res_375_;
}
}
static lean_object* _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1(void){
_start:
{
lean_object* v___x_377_; lean_object* v___x_378_; 
v___x_377_ = ((lean_object*)(l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__0));
v___x_378_ = l_Lean_stringToMessageData(v___x_377_);
return v___x_378_;
}
}
static lean_object* _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3(void){
_start:
{
lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_380_ = ((lean_object*)(l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__2));
v___x_381_ = l_Lean_stringToMessageData(v___x_380_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1(lean_object* v___x_382_, lean_object* v_decl_383_, lean_object* v___y_384_, lean_object* v___y_385_){
_start:
{
lean_object* v_name_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; 
v_name_387_ = lean_ctor_get(v___x_382_, 1);
lean_inc(v_name_387_);
lean_dec_ref(v___x_382_);
v___x_388_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1);
v___x_389_ = l_Lean_MessageData_ofName(v_name_387_);
v___x_390_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_390_, 0, v___x_388_);
lean_ctor_set(v___x_390_, 1, v___x_389_);
v___x_391_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3);
v___x_392_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_392_, 0, v___x_390_);
lean_ctor_set(v___x_392_, 1, v___x_391_);
v___x_393_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_392_, v___y_384_, v___y_385_);
return v___x_393_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1___boxed(lean_object* v___x_394_, lean_object* v_decl_395_, lean_object* v___y_396_, lean_object* v___y_397_, lean_object* v___y_398_){
_start:
{
lean_object* v_res_399_; 
v_res_399_ = l_Lean_instInhabitedAttributeImpl_default___lam__1(v___x_394_, v_decl_395_, v___y_396_, v___y_397_);
lean_dec(v___y_397_);
lean_dec_ref(v___y_396_);
lean_dec(v_decl_395_);
return v_res_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0(lean_object* v_00_u03b1_408_, lean_object* v_msg_409_, lean_object* v___y_410_, lean_object* v___y_411_){
_start:
{
lean_object* v___x_413_; 
v___x_413_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v_msg_409_, v___y_410_, v___y_411_);
return v___x_413_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___boxed(lean_object* v_00_u03b1_414_, lean_object* v_msg_415_, lean_object* v___y_416_, lean_object* v___y_417_, lean_object* v___y_418_){
_start:
{
lean_object* v_res_419_; 
v_res_419_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0(v_00_u03b1_414_, v_msg_415_, v___y_416_, v___y_417_);
lean_dec(v___y_417_);
lean_dec_ref(v___y_416_);
return v_res_419_;
}
}
static lean_object* _init_l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; 
v___x_421_ = lean_box(0);
v___x_422_ = lean_unsigned_to_nat(16u);
v___x_423_ = lean_mk_array(v___x_422_, v___x_421_);
return v___x_423_;
}
}
static lean_object* _init_l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_424_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_);
v___x_425_ = lean_unsigned_to_nat(0u);
v___x_426_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_426_, 0, v___x_425_);
lean_ctor_set(v___x_426_, 1, v___x_424_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; 
v___x_428_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_);
v___x_429_ = lean_st_mk_ref(v___x_428_);
v___x_430_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_430_, 0, v___x_429_);
return v___x_430_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2____boxed(lean_object* v_a_431_){
_start:
{
lean_object* v_res_432_; 
v_res_432_ = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_();
return v_res_432_;
}
}
static lean_object* _init_l_Lean_registerBuiltinAttribute___closed__1(void){
_start:
{
lean_object* v___x_434_; lean_object* v___x_435_; 
v___x_434_ = ((lean_object*)(l_Lean_registerBuiltinAttribute___closed__0));
v___x_435_ = lean_mk_io_user_error(v___x_434_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerBuiltinAttribute(lean_object* v_attr_438_){
_start:
{
lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v_toAttributeImplCore_442_; lean_object* v_name_443_; uint8_t v___x_444_; 
v___x_440_ = l_Lean_attributeMapRef;
v___x_441_ = lean_st_ref_get(v___x_440_);
v_toAttributeImplCore_442_ = lean_ctor_get(v_attr_438_, 0);
v_name_443_ = lean_ctor_get(v_toAttributeImplCore_442_, 1);
lean_inc(v_name_443_);
v___x_444_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(v___x_441_, v_name_443_);
lean_dec(v___x_441_);
if (v___x_444_ == 0)
{
uint8_t v___x_445_; 
v___x_445_ = l_Lean_initializing();
if (v___x_445_ == 0)
{
lean_object* v___x_446_; lean_object* v___x_447_; 
lean_dec(v_name_443_);
lean_dec_ref(v_attr_438_);
v___x_446_ = lean_obj_once(&l_Lean_registerBuiltinAttribute___closed__1, &l_Lean_registerBuiltinAttribute___closed__1_once, _init_l_Lean_registerBuiltinAttribute___closed__1);
v___x_447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_447_, 0, v___x_446_);
return v___x_447_;
}
else
{
lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; 
v___x_448_ = lean_st_ref_take(v___x_440_);
v___x_449_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(v___x_448_, v_name_443_, v_attr_438_);
v___x_450_ = lean_st_ref_put(v___x_440_, v___x_449_);
v___x_451_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_451_, 0, v___x_450_);
return v___x_451_;
}
}
else
{
lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; 
lean_dec_ref(v_attr_438_);
v___x_452_ = ((lean_object*)(l_Lean_registerBuiltinAttribute___closed__2));
v___x_453_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_443_, v___x_444_);
v___x_454_ = lean_string_append(v___x_452_, v___x_453_);
lean_dec_ref(v___x_453_);
v___x_455_ = ((lean_object*)(l_Lean_registerBuiltinAttribute___closed__3));
v___x_456_ = lean_string_append(v___x_454_, v___x_455_);
v___x_457_ = lean_mk_io_user_error(v___x_456_);
v___x_458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_458_, 0, v___x_457_);
return v___x_458_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerBuiltinAttribute___boxed(lean_object* v_attr_459_, lean_object* v_a_460_){
_start:
{
lean_object* v_res_461_; 
v_res_461_ = l_Lean_registerBuiltinAttribute(v_attr_459_);
return v_res_461_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(lean_object* v_ref_462_, lean_object* v_msg_463_, lean_object* v___y_464_, lean_object* v___y_465_){
_start:
{
lean_object* v_toCold_467_; lean_object* v_currRecDepth_468_; lean_object* v_ref_469_; uint16_t v_optionFlags_470_; uint8_t v_suppressElabErrors_471_; uint8_t v_isRecordingDeps_472_; lean_object* v_ref_473_; lean_object* v___x_474_; lean_object* v___x_475_; 
v_toCold_467_ = lean_ctor_get(v___y_464_, 0);
v_currRecDepth_468_ = lean_ctor_get(v___y_464_, 1);
v_ref_469_ = lean_ctor_get(v___y_464_, 2);
v_optionFlags_470_ = lean_ctor_get_uint16(v___y_464_, sizeof(void*)*3);
v_suppressElabErrors_471_ = lean_ctor_get_uint8(v___y_464_, sizeof(void*)*3 + 2);
v_isRecordingDeps_472_ = lean_ctor_get_uint8(v___y_464_, sizeof(void*)*3 + 3);
v_ref_473_ = l_Lean_replaceRef(v_ref_462_, v_ref_469_);
lean_inc(v_currRecDepth_468_);
lean_inc_ref(v_toCold_467_);
v___x_474_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_474_, 0, v_toCold_467_);
lean_ctor_set(v___x_474_, 1, v_currRecDepth_468_);
lean_ctor_set(v___x_474_, 2, v_ref_473_);
lean_ctor_set_uint16(v___x_474_, sizeof(void*)*3, v_optionFlags_470_);
lean_ctor_set_uint8(v___x_474_, sizeof(void*)*3 + 2, v_suppressElabErrors_471_);
lean_ctor_set_uint8(v___x_474_, sizeof(void*)*3 + 3, v_isRecordingDeps_472_);
v___x_475_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v_msg_463_, v___x_474_, v___y_465_);
lean_dec_ref_known(v___x_474_, 3);
return v___x_475_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg___boxed(lean_object* v_ref_476_, lean_object* v_msg_477_, lean_object* v___y_478_, lean_object* v___y_479_, lean_object* v___y_480_){
_start:
{
lean_object* v_res_481_; 
v_res_481_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_ref_476_, v_msg_477_, v___y_478_, v___y_479_);
lean_dec(v___y_479_);
lean_dec_ref(v___y_478_);
lean_dec(v_ref_476_);
return v_res_481_;
}
}
static lean_object* _init_l_Lean_Attribute_Builtin_ensureNoArgs___closed__4(void){
_start:
{
lean_object* v___x_490_; lean_object* v___x_491_; 
v___x_490_ = ((lean_object*)(l_Lean_Attribute_Builtin_ensureNoArgs___closed__3));
v___x_491_ = l_Lean_stringToMessageData(v___x_490_);
return v___x_491_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_ensureNoArgs(lean_object* v_stx_498_, lean_object* v_a_499_, lean_object* v_a_500_){
_start:
{
lean_object* v___x_502_; lean_object* v___x_512_; uint8_t v___x_513_; 
lean_inc(v_stx_498_);
v___x_502_ = l_Lean_Syntax_getKind(v_stx_498_);
v___x_512_ = ((lean_object*)(l_Lean_Attribute_Builtin_ensureNoArgs___closed__6));
v___x_513_ = lean_name_eq(v___x_502_, v___x_512_);
if (v___x_513_ == 0)
{
goto v___jp_503_;
}
else
{
lean_object* v___x_514_; lean_object* v___x_515_; uint8_t v___x_516_; 
v___x_514_ = lean_unsigned_to_nat(1u);
v___x_515_ = l_Lean_Syntax_getArg(v_stx_498_, v___x_514_);
v___x_516_ = l_Lean_Syntax_isNone(v___x_515_);
lean_dec(v___x_515_);
if (v___x_516_ == 0)
{
goto v___jp_503_;
}
else
{
lean_object* v___x_517_; lean_object* v___x_518_; uint8_t v___x_519_; 
v___x_517_ = lean_unsigned_to_nat(2u);
v___x_518_ = l_Lean_Syntax_getArg(v_stx_498_, v___x_517_);
v___x_519_ = l_Lean_Syntax_isNone(v___x_518_);
lean_dec(v___x_518_);
if (v___x_519_ == 0)
{
goto v___jp_503_;
}
else
{
lean_object* v___x_520_; lean_object* v___x_521_; 
lean_dec(v___x_502_);
lean_dec(v_stx_498_);
v___x_520_ = lean_box(0);
v___x_521_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_521_, 0, v___x_520_);
return v___x_521_;
}
}
}
v___jp_503_:
{
lean_object* v___x_504_; uint8_t v___x_505_; 
v___x_504_ = ((lean_object*)(l_Lean_Attribute_Builtin_ensureNoArgs___closed__2));
v___x_505_ = lean_name_eq(v___x_502_, v___x_504_);
lean_dec(v___x_502_);
if (v___x_505_ == 0)
{
if (lean_obj_tag(v_stx_498_) == 0)
{
lean_object* v___x_506_; lean_object* v___x_507_; 
v___x_506_ = lean_box(0);
v___x_507_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_507_, 0, v___x_506_);
return v___x_507_;
}
else
{
lean_object* v___x_508_; lean_object* v___x_509_; 
v___x_508_ = lean_obj_once(&l_Lean_Attribute_Builtin_ensureNoArgs___closed__4, &l_Lean_Attribute_Builtin_ensureNoArgs___closed__4_once, _init_l_Lean_Attribute_Builtin_ensureNoArgs___closed__4);
v___x_509_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_stx_498_, v___x_508_, v_a_499_, v_a_500_);
lean_dec(v_stx_498_);
return v___x_509_;
}
}
else
{
lean_object* v___x_510_; lean_object* v___x_511_; 
lean_dec(v_stx_498_);
v___x_510_ = lean_box(0);
v___x_511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_511_, 0, v___x_510_);
return v___x_511_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___boxed(lean_object* v_stx_522_, lean_object* v_a_523_, lean_object* v_a_524_, lean_object* v_a_525_){
_start:
{
lean_object* v_res_526_; 
v_res_526_ = l_Lean_Attribute_Builtin_ensureNoArgs(v_stx_522_, v_a_523_, v_a_524_);
lean_dec(v_a_524_);
lean_dec_ref(v_a_523_);
return v_res_526_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0(lean_object* v_00_u03b1_527_, lean_object* v_ref_528_, lean_object* v_msg_529_, lean_object* v___y_530_, lean_object* v___y_531_){
_start:
{
lean_object* v___x_533_; 
v___x_533_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_ref_528_, v_msg_529_, v___y_530_, v___y_531_);
return v___x_533_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___boxed(lean_object* v_00_u03b1_534_, lean_object* v_ref_535_, lean_object* v_msg_536_, lean_object* v___y_537_, lean_object* v___y_538_, lean_object* v___y_539_){
_start:
{
lean_object* v_res_540_; 
v_res_540_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0(v_00_u03b1_534_, v_ref_535_, v_msg_536_, v___y_537_, v___y_538_);
lean_dec(v___y_538_);
lean_dec_ref(v___y_537_);
lean_dec(v_ref_535_);
return v_res_540_;
}
}
static lean_object* _init_l_Lean_Attribute_Builtin_getIdent_x3f___closed__5(void){
_start:
{
lean_object* v___x_554_; lean_object* v___x_555_; 
v___x_554_ = ((lean_object*)(l_Lean_Attribute_Builtin_getIdent_x3f___closed__4));
v___x_555_ = l_Lean_stringToMessageData(v___x_554_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent_x3f(lean_object* v_stx_556_, lean_object* v_a_557_, lean_object* v_a_558_){
_start:
{
lean_object* v___x_568_; lean_object* v___x_569_; uint8_t v___x_570_; 
lean_inc(v_stx_556_);
v___x_568_ = l_Lean_Syntax_getKind(v_stx_556_);
v___x_569_ = ((lean_object*)(l_Lean_Attribute_Builtin_ensureNoArgs___closed__6));
v___x_570_ = lean_name_eq(v___x_568_, v___x_569_);
if (v___x_570_ == 0)
{
lean_object* v___x_571_; uint8_t v___x_572_; 
v___x_571_ = ((lean_object*)(l_Lean_Attribute_Builtin_getIdent_x3f___closed__1));
v___x_572_ = lean_name_eq(v___x_568_, v___x_571_);
if (v___x_572_ == 0)
{
lean_object* v___x_573_; uint8_t v___x_574_; 
v___x_573_ = ((lean_object*)(l_Lean_Attribute_Builtin_getIdent_x3f___closed__3));
v___x_574_ = lean_name_eq(v___x_568_, v___x_573_);
lean_dec(v___x_568_);
if (v___x_574_ == 0)
{
lean_object* v___x_575_; lean_object* v___x_576_; 
v___x_575_ = lean_obj_once(&l_Lean_Attribute_Builtin_getIdent_x3f___closed__5, &l_Lean_Attribute_Builtin_getIdent_x3f___closed__5_once, _init_l_Lean_Attribute_Builtin_getIdent_x3f___closed__5);
v___x_576_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_stx_556_, v___x_575_, v_a_557_, v_a_558_);
lean_dec(v_stx_556_);
return v___x_576_;
}
else
{
goto v___jp_560_;
}
}
else
{
lean_dec(v___x_568_);
goto v___jp_560_;
}
}
else
{
lean_object* v___x_577_; lean_object* v___x_578_; uint8_t v___x_579_; 
lean_dec(v___x_568_);
v___x_577_ = lean_unsigned_to_nat(1u);
v___x_578_ = l_Lean_Syntax_getArg(v_stx_556_, v___x_577_);
lean_dec(v_stx_556_);
v___x_579_ = l_Lean_Syntax_isNone(v___x_578_);
if (v___x_579_ == 0)
{
lean_object* v___x_580_; lean_object* v___x_581_; uint8_t v___x_582_; 
v___x_580_ = lean_unsigned_to_nat(0u);
v___x_581_ = l_Lean_Syntax_getArg(v___x_578_, v___x_580_);
lean_dec(v___x_578_);
v___x_582_ = l_Lean_Syntax_isIdent(v___x_581_);
if (v___x_582_ == 0)
{
lean_dec(v___x_581_);
goto v___jp_565_;
}
else
{
lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_583_, 0, v___x_581_);
v___x_584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_584_, 0, v___x_583_);
return v___x_584_;
}
}
else
{
lean_dec(v___x_578_);
goto v___jp_565_;
}
}
v___jp_560_:
{
lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; 
v___x_561_ = lean_unsigned_to_nat(1u);
v___x_562_ = l_Lean_Syntax_getArg(v_stx_556_, v___x_561_);
lean_dec(v_stx_556_);
v___x_563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_563_, 0, v___x_562_);
v___x_564_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_564_, 0, v___x_563_);
return v___x_564_;
}
v___jp_565_:
{
lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_566_ = lean_box(0);
v___x_567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_567_, 0, v___x_566_);
return v___x_567_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___boxed(lean_object* v_stx_585_, lean_object* v_a_586_, lean_object* v_a_587_, lean_object* v_a_588_){
_start:
{
lean_object* v_res_589_; 
v_res_589_ = l_Lean_Attribute_Builtin_getIdent_x3f(v_stx_585_, v_a_586_, v_a_587_);
lean_dec(v_a_587_);
lean_dec_ref(v_a_586_);
return v_res_589_;
}
}
static lean_object* _init_l_Lean_Attribute_Builtin_getIdent___closed__1(void){
_start:
{
lean_object* v___x_591_; lean_object* v___x_592_; 
v___x_591_ = ((lean_object*)(l_Lean_Attribute_Builtin_getIdent___closed__0));
v___x_592_ = l_Lean_stringToMessageData(v___x_591_);
return v___x_592_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent(lean_object* v_stx_593_, lean_object* v_a_594_, lean_object* v_a_595_){
_start:
{
lean_object* v___x_597_; 
lean_inc(v_stx_593_);
v___x_597_ = l_Lean_Attribute_Builtin_getIdent_x3f(v_stx_593_, v_a_594_, v_a_595_);
if (lean_obj_tag(v___x_597_) == 0)
{
lean_object* v_a_598_; lean_object* v___x_600_; uint8_t v_isShared_601_; uint8_t v_isSharedCheck_611_; 
v_a_598_ = lean_ctor_get(v___x_597_, 0);
v_isSharedCheck_611_ = !lean_is_exclusive(v___x_597_);
if (v_isSharedCheck_611_ == 0)
{
v___x_600_ = v___x_597_;
v_isShared_601_ = v_isSharedCheck_611_;
goto v_resetjp_599_;
}
else
{
lean_inc(v_a_598_);
lean_dec(v___x_597_);
v___x_600_ = lean_box(0);
v_isShared_601_ = v_isSharedCheck_611_;
goto v_resetjp_599_;
}
v_resetjp_599_:
{
if (lean_obj_tag(v_a_598_) == 0)
{
lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; 
lean_del_object(v___x_600_);
v___x_602_ = lean_obj_once(&l_Lean_Attribute_Builtin_getIdent___closed__1, &l_Lean_Attribute_Builtin_getIdent___closed__1_once, _init_l_Lean_Attribute_Builtin_getIdent___closed__1);
lean_inc(v_stx_593_);
v___x_603_ = l_Lean_MessageData_ofSyntax(v_stx_593_);
v___x_604_ = l_Lean_indentD(v___x_603_);
v___x_605_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_605_, 0, v___x_602_);
lean_ctor_set(v___x_605_, 1, v___x_604_);
v___x_606_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_stx_593_, v___x_605_, v_a_594_, v_a_595_);
lean_dec(v_stx_593_);
return v___x_606_;
}
else
{
lean_object* v_val_607_; lean_object* v___x_609_; 
lean_dec(v_stx_593_);
v_val_607_ = lean_ctor_get(v_a_598_, 0);
lean_inc(v_val_607_);
lean_dec_ref_known(v_a_598_, 1);
if (v_isShared_601_ == 0)
{
lean_ctor_set(v___x_600_, 0, v_val_607_);
v___x_609_ = v___x_600_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v_val_607_);
v___x_609_ = v_reuseFailAlloc_610_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
return v___x_609_;
}
}
}
}
else
{
lean_object* v_a_612_; lean_object* v___x_614_; uint8_t v_isShared_615_; uint8_t v_isSharedCheck_619_; 
lean_dec(v_stx_593_);
v_a_612_ = lean_ctor_get(v___x_597_, 0);
v_isSharedCheck_619_ = !lean_is_exclusive(v___x_597_);
if (v_isSharedCheck_619_ == 0)
{
v___x_614_ = v___x_597_;
v_isShared_615_ = v_isSharedCheck_619_;
goto v_resetjp_613_;
}
else
{
lean_inc(v_a_612_);
lean_dec(v___x_597_);
v___x_614_ = lean_box(0);
v_isShared_615_ = v_isSharedCheck_619_;
goto v_resetjp_613_;
}
v_resetjp_613_:
{
lean_object* v___x_617_; 
if (v_isShared_615_ == 0)
{
v___x_617_ = v___x_614_;
goto v_reusejp_616_;
}
else
{
lean_object* v_reuseFailAlloc_618_; 
v_reuseFailAlloc_618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_618_, 0, v_a_612_);
v___x_617_ = v_reuseFailAlloc_618_;
goto v_reusejp_616_;
}
v_reusejp_616_:
{
return v___x_617_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent___boxed(lean_object* v_stx_620_, lean_object* v_a_621_, lean_object* v_a_622_, lean_object* v_a_623_){
_start:
{
lean_object* v_res_624_; 
v_res_624_ = l_Lean_Attribute_Builtin_getIdent(v_stx_620_, v_a_621_, v_a_622_);
lean_dec(v_a_622_);
lean_dec_ref(v_a_621_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId_x3f(lean_object* v_stx_625_, lean_object* v_a_626_, lean_object* v_a_627_){
_start:
{
lean_object* v___x_629_; 
v___x_629_ = l_Lean_Attribute_Builtin_getIdent_x3f(v_stx_625_, v_a_626_, v_a_627_);
if (lean_obj_tag(v___x_629_) == 0)
{
lean_object* v_a_630_; lean_object* v___x_632_; uint8_t v_isShared_633_; uint8_t v_isSharedCheck_650_; 
v_a_630_ = lean_ctor_get(v___x_629_, 0);
v_isSharedCheck_650_ = !lean_is_exclusive(v___x_629_);
if (v_isSharedCheck_650_ == 0)
{
v___x_632_ = v___x_629_;
v_isShared_633_ = v_isSharedCheck_650_;
goto v_resetjp_631_;
}
else
{
lean_inc(v_a_630_);
lean_dec(v___x_629_);
v___x_632_ = lean_box(0);
v_isShared_633_ = v_isSharedCheck_650_;
goto v_resetjp_631_;
}
v_resetjp_631_:
{
if (lean_obj_tag(v_a_630_) == 0)
{
lean_object* v___x_634_; lean_object* v___x_636_; 
v___x_634_ = lean_box(0);
if (v_isShared_633_ == 0)
{
lean_ctor_set(v___x_632_, 0, v___x_634_);
v___x_636_ = v___x_632_;
goto v_reusejp_635_;
}
else
{
lean_object* v_reuseFailAlloc_637_; 
v_reuseFailAlloc_637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_637_, 0, v___x_634_);
v___x_636_ = v_reuseFailAlloc_637_;
goto v_reusejp_635_;
}
v_reusejp_635_:
{
return v___x_636_;
}
}
else
{
lean_object* v_val_638_; lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_649_; 
v_val_638_ = lean_ctor_get(v_a_630_, 0);
v_isSharedCheck_649_ = !lean_is_exclusive(v_a_630_);
if (v_isSharedCheck_649_ == 0)
{
v___x_640_ = v_a_630_;
v_isShared_641_ = v_isSharedCheck_649_;
goto v_resetjp_639_;
}
else
{
lean_inc(v_val_638_);
lean_dec(v_a_630_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_649_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v___x_642_; lean_object* v___x_644_; 
v___x_642_ = l_Lean_Syntax_getId(v_val_638_);
lean_dec(v_val_638_);
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 0, v___x_642_);
v___x_644_ = v___x_640_;
goto v_reusejp_643_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v___x_642_);
v___x_644_ = v_reuseFailAlloc_648_;
goto v_reusejp_643_;
}
v_reusejp_643_:
{
lean_object* v___x_646_; 
if (v_isShared_633_ == 0)
{
lean_ctor_set(v___x_632_, 0, v___x_644_);
v___x_646_ = v___x_632_;
goto v_reusejp_645_;
}
else
{
lean_object* v_reuseFailAlloc_647_; 
v_reuseFailAlloc_647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_647_, 0, v___x_644_);
v___x_646_ = v_reuseFailAlloc_647_;
goto v_reusejp_645_;
}
v_reusejp_645_:
{
return v___x_646_;
}
}
}
}
}
}
else
{
lean_object* v_a_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_658_; 
v_a_651_ = lean_ctor_get(v___x_629_, 0);
v_isSharedCheck_658_ = !lean_is_exclusive(v___x_629_);
if (v_isSharedCheck_658_ == 0)
{
v___x_653_ = v___x_629_;
v_isShared_654_ = v_isSharedCheck_658_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_a_651_);
lean_dec(v___x_629_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_658_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
lean_object* v___x_656_; 
if (v_isShared_654_ == 0)
{
v___x_656_ = v___x_653_;
goto v_reusejp_655_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v_a_651_);
v___x_656_ = v_reuseFailAlloc_657_;
goto v_reusejp_655_;
}
v_reusejp_655_:
{
return v___x_656_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId_x3f___boxed(lean_object* v_stx_659_, lean_object* v_a_660_, lean_object* v_a_661_, lean_object* v_a_662_){
_start:
{
lean_object* v_res_663_; 
v_res_663_ = l_Lean_Attribute_Builtin_getId_x3f(v_stx_659_, v_a_660_, v_a_661_);
lean_dec(v_a_661_);
lean_dec_ref(v_a_660_);
return v_res_663_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId(lean_object* v_stx_664_, lean_object* v_a_665_, lean_object* v_a_666_){
_start:
{
lean_object* v___x_668_; 
v___x_668_ = l_Lean_Attribute_Builtin_getIdent(v_stx_664_, v_a_665_, v_a_666_);
if (lean_obj_tag(v___x_668_) == 0)
{
lean_object* v_a_669_; lean_object* v___x_671_; uint8_t v_isShared_672_; uint8_t v_isSharedCheck_677_; 
v_a_669_ = lean_ctor_get(v___x_668_, 0);
v_isSharedCheck_677_ = !lean_is_exclusive(v___x_668_);
if (v_isSharedCheck_677_ == 0)
{
v___x_671_ = v___x_668_;
v_isShared_672_ = v_isSharedCheck_677_;
goto v_resetjp_670_;
}
else
{
lean_inc(v_a_669_);
lean_dec(v___x_668_);
v___x_671_ = lean_box(0);
v_isShared_672_ = v_isSharedCheck_677_;
goto v_resetjp_670_;
}
v_resetjp_670_:
{
lean_object* v___x_673_; lean_object* v___x_675_; 
v___x_673_ = l_Lean_Syntax_getId(v_a_669_);
lean_dec(v_a_669_);
if (v_isShared_672_ == 0)
{
lean_ctor_set(v___x_671_, 0, v___x_673_);
v___x_675_ = v___x_671_;
goto v_reusejp_674_;
}
else
{
lean_object* v_reuseFailAlloc_676_; 
v_reuseFailAlloc_676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_676_, 0, v___x_673_);
v___x_675_ = v_reuseFailAlloc_676_;
goto v_reusejp_674_;
}
v_reusejp_674_:
{
return v___x_675_;
}
}
}
else
{
lean_object* v_a_678_; lean_object* v___x_680_; uint8_t v_isShared_681_; uint8_t v_isSharedCheck_685_; 
v_a_678_ = lean_ctor_get(v___x_668_, 0);
v_isSharedCheck_685_ = !lean_is_exclusive(v___x_668_);
if (v_isSharedCheck_685_ == 0)
{
v___x_680_ = v___x_668_;
v_isShared_681_ = v_isSharedCheck_685_;
goto v_resetjp_679_;
}
else
{
lean_inc(v_a_678_);
lean_dec(v___x_668_);
v___x_680_ = lean_box(0);
v_isShared_681_ = v_isSharedCheck_685_;
goto v_resetjp_679_;
}
v_resetjp_679_:
{
lean_object* v___x_683_; 
if (v_isShared_681_ == 0)
{
v___x_683_ = v___x_680_;
goto v_reusejp_682_;
}
else
{
lean_object* v_reuseFailAlloc_684_; 
v_reuseFailAlloc_684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_684_, 0, v_a_678_);
v___x_683_ = v_reuseFailAlloc_684_;
goto v_reusejp_682_;
}
v_reusejp_682_:
{
return v___x_683_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId___boxed(lean_object* v_stx_686_, lean_object* v_a_687_, lean_object* v_a_688_, lean_object* v_a_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l_Lean_Attribute_Builtin_getId(v_stx_686_, v_a_687_, v_a_688_);
lean_dec(v_a_688_);
lean_dec_ref(v_a_687_);
return v_res_690_;
}
}
static lean_object* _init_l_Lean_getAttrParamOptPrio___closed__1(void){
_start:
{
lean_object* v___x_692_; lean_object* v___x_693_; 
v___x_692_ = ((lean_object*)(l_Lean_getAttrParamOptPrio___closed__0));
v___x_693_ = l_Lean_stringToMessageData(v___x_692_);
return v___x_693_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAttrParamOptPrio(lean_object* v_optPrioStx_694_, lean_object* v_a_695_, lean_object* v_a_696_){
_start:
{
uint8_t v___x_698_; 
v___x_698_ = l_Lean_Syntax_isNone(v_optPrioStx_694_);
if (v___x_698_ == 0)
{
lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
v___x_699_ = lean_unsigned_to_nat(0u);
v___x_700_ = l_Lean_Syntax_getArg(v_optPrioStx_694_, v___x_699_);
v___x_701_ = l_Lean_Syntax_isNatLit_x3f(v___x_700_);
lean_dec(v___x_700_);
if (lean_obj_tag(v___x_701_) == 0)
{
lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; 
v___x_702_ = lean_obj_once(&l_Lean_getAttrParamOptPrio___closed__1, &l_Lean_getAttrParamOptPrio___closed__1_once, _init_l_Lean_getAttrParamOptPrio___closed__1);
lean_inc(v_optPrioStx_694_);
v___x_703_ = l_Lean_MessageData_ofSyntax(v_optPrioStx_694_);
v___x_704_ = l_Lean_indentD(v___x_703_);
v___x_705_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_705_, 0, v___x_702_);
lean_ctor_set(v___x_705_, 1, v___x_704_);
v___x_706_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_optPrioStx_694_, v___x_705_, v_a_695_, v_a_696_);
lean_dec(v_optPrioStx_694_);
return v___x_706_;
}
else
{
lean_object* v_val_707_; lean_object* v___x_709_; uint8_t v_isShared_710_; uint8_t v_isSharedCheck_714_; 
lean_dec(v_optPrioStx_694_);
v_val_707_ = lean_ctor_get(v___x_701_, 0);
v_isSharedCheck_714_ = !lean_is_exclusive(v___x_701_);
if (v_isSharedCheck_714_ == 0)
{
v___x_709_ = v___x_701_;
v_isShared_710_ = v_isSharedCheck_714_;
goto v_resetjp_708_;
}
else
{
lean_inc(v_val_707_);
lean_dec(v___x_701_);
v___x_709_ = lean_box(0);
v_isShared_710_ = v_isSharedCheck_714_;
goto v_resetjp_708_;
}
v_resetjp_708_:
{
lean_object* v___x_712_; 
if (v_isShared_710_ == 0)
{
lean_ctor_set_tag(v___x_709_, 0);
v___x_712_ = v___x_709_;
goto v_reusejp_711_;
}
else
{
lean_object* v_reuseFailAlloc_713_; 
v_reuseFailAlloc_713_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_713_, 0, v_val_707_);
v___x_712_ = v_reuseFailAlloc_713_;
goto v_reusejp_711_;
}
v_reusejp_711_:
{
return v___x_712_;
}
}
}
}
else
{
lean_object* v___x_715_; lean_object* v___x_716_; 
lean_dec(v_optPrioStx_694_);
v___x_715_ = lean_unsigned_to_nat(1000u);
v___x_716_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_716_, 0, v___x_715_);
return v___x_716_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getAttrParamOptPrio___boxed(lean_object* v_optPrioStx_717_, lean_object* v_a_718_, lean_object* v_a_719_, lean_object* v_a_720_){
_start:
{
lean_object* v_res_721_; 
v_res_721_ = l_Lean_getAttrParamOptPrio(v_optPrioStx_717_, v_a_718_, v_a_719_);
lean_dec(v_a_719_);
lean_dec_ref(v_a_718_);
return v_res_721_;
}
}
static lean_object* _init_l_Lean_Attribute_Builtin_getPrio___closed__1(void){
_start:
{
lean_object* v___x_723_; lean_object* v___x_724_; 
v___x_723_ = ((lean_object*)(l_Lean_Attribute_Builtin_getPrio___closed__0));
v___x_724_ = l_Lean_stringToMessageData(v___x_723_);
return v___x_724_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getPrio(lean_object* v_stx_725_, lean_object* v_a_726_, lean_object* v_a_727_){
_start:
{
lean_object* v___x_729_; lean_object* v___x_730_; uint8_t v___x_731_; 
lean_inc(v_stx_725_);
v___x_729_ = l_Lean_Syntax_getKind(v_stx_725_);
v___x_730_ = ((lean_object*)(l_Lean_Attribute_Builtin_ensureNoArgs___closed__6));
v___x_731_ = lean_name_eq(v___x_729_, v___x_730_);
lean_dec(v___x_729_);
if (v___x_731_ == 0)
{
lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; 
v___x_732_ = lean_obj_once(&l_Lean_Attribute_Builtin_getPrio___closed__1, &l_Lean_Attribute_Builtin_getPrio___closed__1_once, _init_l_Lean_Attribute_Builtin_getPrio___closed__1);
lean_inc(v_stx_725_);
v___x_733_ = l_Lean_MessageData_ofSyntax(v_stx_725_);
v___x_734_ = l_Lean_indentD(v___x_733_);
v___x_735_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_735_, 0, v___x_732_);
lean_ctor_set(v___x_735_, 1, v___x_734_);
v___x_736_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_stx_725_, v___x_735_, v_a_726_, v_a_727_);
lean_dec(v_stx_725_);
return v___x_736_;
}
else
{
lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; 
v___x_737_ = lean_unsigned_to_nat(1u);
v___x_738_ = l_Lean_Syntax_getArg(v_stx_725_, v___x_737_);
lean_dec(v_stx_725_);
v___x_739_ = l_Lean_getAttrParamOptPrio(v___x_738_, v_a_726_, v_a_727_);
return v___x_739_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getPrio___boxed(lean_object* v_stx_740_, lean_object* v_a_741_, lean_object* v_a_742_, lean_object* v_a_743_){
_start:
{
lean_object* v_res_744_; 
v_res_744_ = l_Lean_Attribute_Builtin_getPrio(v_stx_740_, v_a_741_, v_a_742_);
lean_dec(v_a_742_);
lean_dec_ref(v_a_741_);
return v_res_744_;
}
}
static lean_object* _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__1(void){
_start:
{
lean_object* v___x_746_; lean_object* v___x_747_; 
v___x_746_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__0));
v___x_747_ = l_Lean_stringToMessageData(v___x_746_);
return v___x_747_;
}
}
static lean_object* _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__3(void){
_start:
{
lean_object* v___x_749_; lean_object* v___x_750_; 
v___x_749_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__2));
v___x_750_ = l_Lean_stringToMessageData(v___x_749_);
return v___x_750_;
}
}
static lean_object* _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__5(void){
_start:
{
lean_object* v___x_752_; lean_object* v___x_753_; 
v___x_752_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__4));
v___x_753_ = l_Lean_stringToMessageData(v___x_752_);
return v___x_753_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___redArg(lean_object* v_inst_754_, lean_object* v_inst_755_, lean_object* v_name_756_, uint8_t v_kind_757_){
_start:
{
lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___y_764_; 
v___x_758_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__1, &l_Lean_throwAttrMustBeGlobal___redArg___closed__1_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__1);
v___x_759_ = l_Lean_MessageData_ofName(v_name_756_);
v___x_760_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_760_, 0, v___x_758_);
lean_ctor_set(v___x_760_, 1, v___x_759_);
v___x_761_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__3, &l_Lean_throwAttrMustBeGlobal___redArg___closed__3_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__3);
v___x_762_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_762_, 0, v___x_760_);
lean_ctor_set(v___x_762_, 1, v___x_761_);
switch(v_kind_757_)
{
case 0:
{
lean_object* v___x_771_; 
v___x_771_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__0));
v___y_764_ = v___x_771_;
goto v___jp_763_;
}
case 1:
{
lean_object* v___x_772_; 
v___x_772_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__1));
v___y_764_ = v___x_772_;
goto v___jp_763_;
}
default: 
{
lean_object* v___x_773_; 
v___x_773_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__2));
v___y_764_ = v___x_773_;
goto v___jp_763_;
}
}
v___jp_763_:
{
lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; 
lean_inc_ref(v___y_764_);
v___x_765_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_765_, 0, v___y_764_);
v___x_766_ = l_Lean_MessageData_ofFormat(v___x_765_);
v___x_767_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_767_, 0, v___x_762_);
lean_ctor_set(v___x_767_, 1, v___x_766_);
v___x_768_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__5, &l_Lean_throwAttrMustBeGlobal___redArg___closed__5_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__5);
v___x_769_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_769_, 0, v___x_767_);
lean_ctor_set(v___x_769_, 1, v___x_768_);
v___x_770_ = l_Lean_throwError___redArg(v_inst_754_, v_inst_755_, v___x_769_);
return v___x_770_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___redArg___boxed(lean_object* v_inst_774_, lean_object* v_inst_775_, lean_object* v_name_776_, lean_object* v_kind_777_){
_start:
{
uint8_t v_kind_boxed_778_; lean_object* v_res_779_; 
v_kind_boxed_778_ = lean_unbox(v_kind_777_);
v_res_779_ = l_Lean_throwAttrMustBeGlobal___redArg(v_inst_774_, v_inst_775_, v_name_776_, v_kind_boxed_778_);
return v_res_779_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal(lean_object* v_m_780_, lean_object* v_inst_781_, lean_object* v_inst_782_, lean_object* v_00_u03b1_783_, lean_object* v_name_784_, uint8_t v_kind_785_){
_start:
{
lean_object* v___x_786_; 
v___x_786_ = l_Lean_throwAttrMustBeGlobal___redArg(v_inst_781_, v_inst_782_, v_name_784_, v_kind_785_);
return v___x_786_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___boxed(lean_object* v_m_787_, lean_object* v_inst_788_, lean_object* v_inst_789_, lean_object* v_00_u03b1_790_, lean_object* v_name_791_, lean_object* v_kind_792_){
_start:
{
uint8_t v_kind_boxed_793_; lean_object* v_res_794_; 
v_kind_boxed_793_ = lean_unbox(v_kind_792_);
v_res_794_ = l_Lean_throwAttrMustBeGlobal(v_m_787_, v_inst_788_, v_inst_789_, v_00_u03b1_790_, v_name_791_, v_kind_boxed_793_);
return v_res_794_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1(void){
_start:
{
lean_object* v___x_796_; lean_object* v___x_797_; 
v___x_796_ = ((lean_object*)(l_Lean_throwAttrDeclInImportedModule___redArg___closed__0));
v___x_797_ = l_Lean_stringToMessageData(v___x_796_);
return v___x_797_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__3(void){
_start:
{
lean_object* v___x_799_; lean_object* v___x_800_; 
v___x_799_ = ((lean_object*)(l_Lean_throwAttrDeclInImportedModule___redArg___closed__2));
v___x_800_ = l_Lean_stringToMessageData(v___x_799_);
return v___x_800_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__5(void){
_start:
{
lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_802_ = ((lean_object*)(l_Lean_throwAttrDeclInImportedModule___redArg___closed__4));
v___x_803_ = l_Lean_stringToMessageData(v___x_802_);
return v___x_803_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___redArg(lean_object* v_inst_804_, lean_object* v_inst_805_, lean_object* v_attrName_806_, lean_object* v_declName_807_){
_start:
{
lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; uint8_t v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; 
v___x_808_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_809_ = l_Lean_MessageData_ofName(v_attrName_806_);
v___x_810_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_810_, 0, v___x_808_);
lean_ctor_set(v___x_810_, 1, v___x_809_);
v___x_811_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__3, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__3_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__3);
v___x_812_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_812_, 0, v___x_810_);
lean_ctor_set(v___x_812_, 1, v___x_811_);
v___x_813_ = 0;
v___x_814_ = l_Lean_MessageData_ofConstName(v_declName_807_, v___x_813_);
v___x_815_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_815_, 0, v___x_812_);
lean_ctor_set(v___x_815_, 1, v___x_814_);
v___x_816_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__5, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__5_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__5);
v___x_817_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_817_, 0, v___x_815_);
lean_ctor_set(v___x_817_, 1, v___x_816_);
v___x_818_ = l_Lean_throwError___redArg(v_inst_804_, v_inst_805_, v___x_817_);
return v___x_818_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule(lean_object* v_m_819_, lean_object* v_inst_820_, lean_object* v_inst_821_, lean_object* v_00_u03b1_822_, lean_object* v_attrName_823_, lean_object* v_declName_824_){
_start:
{
lean_object* v___x_825_; 
v___x_825_ = l_Lean_throwAttrDeclInImportedModule___redArg(v_inst_820_, v_inst_821_, v_attrName_823_, v_declName_824_);
return v___x_825_;
}
}
static lean_object* _init_l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1(void){
_start:
{
lean_object* v___x_827_; lean_object* v___x_828_; 
v___x_827_ = ((lean_object*)(l_Lean_throwAttrNotInAsyncCtx___redArg___closed__0));
v___x_828_ = l_Lean_stringToMessageData(v___x_827_);
return v___x_828_;
}
}
static lean_object* _init_l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3(void){
_start:
{
lean_object* v___x_830_; lean_object* v___x_831_; 
v___x_830_ = ((lean_object*)(l_Lean_throwAttrNotInAsyncCtx___redArg___closed__2));
v___x_831_ = l_Lean_stringToMessageData(v___x_830_);
return v___x_831_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___redArg(lean_object* v_inst_832_, lean_object* v_inst_833_, lean_object* v_attrName_834_, lean_object* v_declName_835_, lean_object* v_asyncPrefix_x3f_836_){
_start:
{
lean_object* v___y_838_; 
if (lean_obj_tag(v_asyncPrefix_x3f_836_) == 0)
{
lean_object* v___x_851_; 
v___x_851_ = l_Lean_MessageData_nil;
v___y_838_ = v___x_851_;
goto v___jp_837_;
}
else
{
lean_object* v_val_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; 
v_val_852_ = lean_ctor_get(v_asyncPrefix_x3f_836_, 0);
lean_inc(v_val_852_);
lean_dec_ref_known(v_asyncPrefix_x3f_836_, 1);
v___x_853_ = lean_obj_once(&l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3, &l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3_once, _init_l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3);
v___x_854_ = l_Lean_MessageData_ofName(v_val_852_);
v___x_855_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_855_, 0, v___x_853_);
lean_ctor_set(v___x_855_, 1, v___x_854_);
v___x_856_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__5, &l_Lean_throwAttrMustBeGlobal___redArg___closed__5_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__5);
v___x_857_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_857_, 0, v___x_855_);
lean_ctor_set(v___x_857_, 1, v___x_856_);
v___y_838_ = v___x_857_;
goto v___jp_837_;
}
v___jp_837_:
{
lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; uint8_t v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; 
v___x_839_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_840_ = l_Lean_MessageData_ofName(v_attrName_834_);
v___x_841_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_841_, 0, v___x_839_);
lean_ctor_set(v___x_841_, 1, v___x_840_);
v___x_842_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__3, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__3_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__3);
v___x_843_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_843_, 0, v___x_841_);
lean_ctor_set(v___x_843_, 1, v___x_842_);
v___x_844_ = 0;
v___x_845_ = l_Lean_MessageData_ofConstName(v_declName_835_, v___x_844_);
v___x_846_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_846_, 0, v___x_843_);
lean_ctor_set(v___x_846_, 1, v___x_845_);
v___x_847_ = lean_obj_once(&l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1, &l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1_once, _init_l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1);
v___x_848_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_848_, 0, v___x_846_);
lean_ctor_set(v___x_848_, 1, v___x_847_);
v___x_849_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_849_, 0, v___x_848_);
lean_ctor_set(v___x_849_, 1, v___y_838_);
v___x_850_ = l_Lean_throwError___redArg(v_inst_832_, v_inst_833_, v___x_849_);
return v___x_850_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx(lean_object* v_m_858_, lean_object* v_inst_859_, lean_object* v_inst_860_, lean_object* v_00_u03b1_861_, lean_object* v_attrName_862_, lean_object* v_declName_863_, lean_object* v_asyncPrefix_x3f_864_){
_start:
{
lean_object* v___x_865_; 
v___x_865_ = l_Lean_throwAttrNotInAsyncCtx___redArg(v_inst_859_, v_inst_860_, v_attrName_862_, v_declName_863_, v_asyncPrefix_x3f_864_);
return v___x_865_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1(void){
_start:
{
lean_object* v___x_867_; lean_object* v___x_868_; 
v___x_867_ = ((lean_object*)(l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__0));
v___x_868_ = l_Lean_stringToMessageData(v___x_867_);
return v___x_868_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__3(void){
_start:
{
lean_object* v___x_870_; lean_object* v___x_871_; 
v___x_870_ = ((lean_object*)(l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__2));
v___x_871_ = l_Lean_stringToMessageData(v___x_870_);
return v___x_871_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__5(void){
_start:
{
lean_object* v___x_873_; lean_object* v___x_874_; 
v___x_873_ = ((lean_object*)(l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__4));
v___x_874_ = l_Lean_stringToMessageData(v___x_873_);
return v___x_874_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__7(void){
_start:
{
lean_object* v___x_876_; lean_object* v___x_877_; 
v___x_876_ = ((lean_object*)(l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__6));
v___x_877_ = l_Lean_stringToMessageData(v___x_876_);
return v___x_877_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg(lean_object* v_inst_878_, lean_object* v_inst_879_, lean_object* v_attrName_880_, lean_object* v_declName_881_, lean_object* v_givenType_882_, lean_object* v_expectedType_883_){
_start:
{
lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; uint8_t v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; 
v___x_884_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_885_ = l_Lean_MessageData_ofName(v_attrName_880_);
lean_inc_ref(v___x_885_);
v___x_886_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_886_, 0, v___x_884_);
lean_ctor_set(v___x_886_, 1, v___x_885_);
v___x_887_ = lean_obj_once(&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1, &l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1_once, _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1);
v___x_888_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_888_, 0, v___x_886_);
lean_ctor_set(v___x_888_, 1, v___x_887_);
v___x_889_ = 0;
v___x_890_ = l_Lean_MessageData_ofConstName(v_declName_881_, v___x_889_);
v___x_891_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_891_, 0, v___x_888_);
lean_ctor_set(v___x_891_, 1, v___x_890_);
v___x_892_ = lean_obj_once(&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__3, &l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__3_once, _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__3);
v___x_893_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_893_, 0, v___x_891_);
lean_ctor_set(v___x_893_, 1, v___x_892_);
v___x_894_ = l_Lean_indentExpr(v_givenType_882_);
v___x_895_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_895_, 0, v___x_893_);
lean_ctor_set(v___x_895_, 1, v___x_894_);
v___x_896_ = lean_obj_once(&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__5, &l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__5_once, _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__5);
v___x_897_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_897_, 0, v___x_895_);
lean_ctor_set(v___x_897_, 1, v___x_896_);
v___x_898_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_898_, 0, v___x_897_);
lean_ctor_set(v___x_898_, 1, v___x_885_);
v___x_899_ = lean_obj_once(&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__7, &l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__7_once, _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__7);
v___x_900_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_900_, 0, v___x_898_);
lean_ctor_set(v___x_900_, 1, v___x_899_);
v___x_901_ = l_Lean_indentExpr(v_expectedType_883_);
v___x_902_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_902_, 0, v___x_900_);
lean_ctor_set(v___x_902_, 1, v___x_901_);
v___x_903_ = l_Lean_throwError___redArg(v_inst_878_, v_inst_879_, v___x_902_);
return v___x_903_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclNotOfExpectedType(lean_object* v_m_904_, lean_object* v_inst_905_, lean_object* v_inst_906_, lean_object* v_00_u03b1_907_, lean_object* v_attrName_908_, lean_object* v_declName_909_, lean_object* v_givenType_910_, lean_object* v_expectedType_911_){
_start:
{
lean_object* v___x_912_; 
v___x_912_ = l_Lean_throwAttrDeclNotOfExpectedType___redArg(v_inst_905_, v_inst_906_, v_attrName_908_, v_declName_909_, v_givenType_910_, v_expectedType_911_);
return v___x_912_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg(lean_object* v_constName_913_, uint8_t v_skipRealize_914_, lean_object* v___y_915_){
_start:
{
lean_object* v___x_917_; lean_object* v_env_918_; uint8_t v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; 
v___x_917_ = lean_st_ref_get(v___y_915_);
v_env_918_ = lean_ctor_get(v___x_917_, 0);
lean_inc_ref(v_env_918_);
lean_dec(v___x_917_);
v___x_919_ = l_Lean_Environment_contains(v_env_918_, v_constName_913_, v_skipRealize_914_);
v___x_920_ = lean_box(v___x_919_);
v___x_921_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_921_, 0, v___x_920_);
return v___x_921_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg___boxed(lean_object* v_constName_922_, lean_object* v_skipRealize_923_, lean_object* v___y_924_, lean_object* v___y_925_){
_start:
{
uint8_t v_skipRealize_boxed_926_; lean_object* v_res_927_; 
v_skipRealize_boxed_926_ = lean_unbox(v_skipRealize_923_);
v_res_927_ = l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg(v_constName_922_, v_skipRealize_boxed_926_, v___y_924_);
lean_dec(v___y_924_);
return v_res_927_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1(lean_object* v_constName_928_, uint8_t v_skipRealize_929_, lean_object* v___y_930_, lean_object* v___y_931_){
_start:
{
lean_object* v___x_933_; 
v___x_933_ = l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg(v_constName_928_, v_skipRealize_929_, v___y_931_);
return v___x_933_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___boxed(lean_object* v_constName_934_, lean_object* v_skipRealize_935_, lean_object* v___y_936_, lean_object* v___y_937_, lean_object* v___y_938_){
_start:
{
uint8_t v_skipRealize_boxed_939_; lean_object* v_res_940_; 
v_skipRealize_boxed_939_ = lean_unbox(v_skipRealize_935_);
v_res_940_ = l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1(v_constName_934_, v_skipRealize_boxed_939_, v___y_936_, v___y_937_);
lean_dec(v___y_937_);
lean_dec_ref(v___y_936_);
return v_res_940_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0(lean_object* v___y_941_, uint8_t v_isExporting_942_, lean_object* v___x_943_, lean_object* v_a_x3f_944_){
_start:
{
lean_object* v___x_946_; lean_object* v_env_947_; lean_object* v_nextMacroScope_948_; lean_object* v_ngen_949_; lean_object* v_auxDeclNGen_950_; lean_object* v_traceState_951_; lean_object* v_recordedDeps_952_; lean_object* v_messages_953_; lean_object* v_infoState_954_; lean_object* v_snapshotTasks_955_; lean_object* v___x_957_; uint8_t v_isShared_958_; uint8_t v_isSharedCheck_966_; 
v___x_946_ = lean_st_ref_take(v___y_941_);
v_env_947_ = lean_ctor_get(v___x_946_, 0);
v_nextMacroScope_948_ = lean_ctor_get(v___x_946_, 1);
v_ngen_949_ = lean_ctor_get(v___x_946_, 2);
v_auxDeclNGen_950_ = lean_ctor_get(v___x_946_, 3);
v_traceState_951_ = lean_ctor_get(v___x_946_, 4);
v_recordedDeps_952_ = lean_ctor_get(v___x_946_, 6);
v_messages_953_ = lean_ctor_get(v___x_946_, 7);
v_infoState_954_ = lean_ctor_get(v___x_946_, 8);
v_snapshotTasks_955_ = lean_ctor_get(v___x_946_, 9);
v_isSharedCheck_966_ = !lean_is_exclusive(v___x_946_);
if (v_isSharedCheck_966_ == 0)
{
lean_object* v_unused_967_; 
v_unused_967_ = lean_ctor_get(v___x_946_, 5);
lean_dec(v_unused_967_);
v___x_957_ = v___x_946_;
v_isShared_958_ = v_isSharedCheck_966_;
goto v_resetjp_956_;
}
else
{
lean_inc(v_snapshotTasks_955_);
lean_inc(v_infoState_954_);
lean_inc(v_messages_953_);
lean_inc(v_recordedDeps_952_);
lean_inc(v_traceState_951_);
lean_inc(v_auxDeclNGen_950_);
lean_inc(v_ngen_949_);
lean_inc(v_nextMacroScope_948_);
lean_inc(v_env_947_);
lean_dec(v___x_946_);
v___x_957_ = lean_box(0);
v_isShared_958_ = v_isSharedCheck_966_;
goto v_resetjp_956_;
}
v_resetjp_956_:
{
lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_962_; 
v___x_959_ = lean_box(0);
v___x_960_ = l_Lean_Environment_setExporting(v_env_947_, v_isExporting_942_);
if (v_isShared_958_ == 0)
{
lean_ctor_set(v___x_957_, 5, v___x_943_);
lean_ctor_set(v___x_957_, 0, v___x_960_);
v___x_962_ = v___x_957_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_965_; 
v_reuseFailAlloc_965_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_965_, 0, v___x_960_);
lean_ctor_set(v_reuseFailAlloc_965_, 1, v_nextMacroScope_948_);
lean_ctor_set(v_reuseFailAlloc_965_, 2, v_ngen_949_);
lean_ctor_set(v_reuseFailAlloc_965_, 3, v_auxDeclNGen_950_);
lean_ctor_set(v_reuseFailAlloc_965_, 4, v_traceState_951_);
lean_ctor_set(v_reuseFailAlloc_965_, 5, v___x_943_);
lean_ctor_set(v_reuseFailAlloc_965_, 6, v_recordedDeps_952_);
lean_ctor_set(v_reuseFailAlloc_965_, 7, v_messages_953_);
lean_ctor_set(v_reuseFailAlloc_965_, 8, v_infoState_954_);
lean_ctor_set(v_reuseFailAlloc_965_, 9, v_snapshotTasks_955_);
v___x_962_ = v_reuseFailAlloc_965_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
lean_object* v___x_963_; lean_object* v___x_964_; 
v___x_963_ = lean_st_ref_put(v___y_941_, v___x_962_);
v___x_964_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_964_, 0, v___x_959_);
return v___x_964_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0___boxed(lean_object* v___y_968_, lean_object* v_isExporting_969_, lean_object* v___x_970_, lean_object* v_a_x3f_971_, lean_object* v___y_972_){
_start:
{
uint8_t v_isExporting_boxed_973_; lean_object* v_res_974_; 
v_isExporting_boxed_973_ = lean_unbox(v_isExporting_969_);
v_res_974_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0(v___y_968_, v_isExporting_boxed_973_, v___x_970_, v_a_x3f_971_);
lean_dec(v_a_x3f_971_);
lean_dec(v___y_968_);
return v_res_974_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_975_; lean_object* v___x_976_; 
v___x_975_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0);
v___x_976_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_976_, 0, v___x_975_);
return v___x_976_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1(void){
_start:
{
lean_object* v___x_977_; lean_object* v___x_978_; 
v___x_977_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__0, &l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__0);
v___x_978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_978_, 0, v___x_977_);
lean_ctor_set(v___x_978_, 1, v___x_977_);
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg(lean_object* v_x_979_, uint8_t v_isExporting_980_, lean_object* v___y_981_, lean_object* v___y_982_){
_start:
{
lean_object* v___x_984_; lean_object* v_env_985_; lean_object* v___x_986_; uint8_t v_isModule_987_; 
v___x_984_ = lean_st_ref_get(v___y_982_);
v_env_985_ = lean_ctor_get(v___x_984_, 0);
lean_inc_ref(v_env_985_);
lean_dec(v___x_984_);
v___x_986_ = l_Lean_Environment_header(v_env_985_);
v_isModule_987_ = lean_ctor_get_uint8(v___x_986_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_986_);
if (v_isModule_987_ == 0)
{
lean_object* v___x_988_; 
lean_dec_ref(v_env_985_);
lean_inc(v___y_982_);
lean_inc_ref(v___y_981_);
v___x_988_ = lean_apply_3(v_x_979_, v___y_981_, v___y_982_, lean_box(0));
return v___x_988_;
}
else
{
uint8_t v_isExporting_989_; 
v_isExporting_989_ = lean_ctor_get_uint8(v_env_985_, sizeof(void*)*13);
lean_dec_ref(v_env_985_);
if (v_isExporting_980_ == 0)
{
if (v_isExporting_989_ == 0)
{
lean_object* v___x_1041_; 
lean_inc(v___y_982_);
lean_inc_ref(v___y_981_);
v___x_1041_ = lean_apply_3(v_x_979_, v___y_981_, v___y_982_, lean_box(0));
return v___x_1041_;
}
else
{
goto v___jp_990_;
}
}
else
{
if (v_isExporting_989_ == 0)
{
goto v___jp_990_;
}
else
{
lean_object* v___x_1042_; 
lean_inc(v___y_982_);
lean_inc_ref(v___y_981_);
v___x_1042_ = lean_apply_3(v_x_979_, v___y_981_, v___y_982_, lean_box(0));
return v___x_1042_;
}
}
v___jp_990_:
{
lean_object* v___x_991_; lean_object* v_env_992_; lean_object* v_nextMacroScope_993_; lean_object* v_ngen_994_; lean_object* v_auxDeclNGen_995_; lean_object* v_traceState_996_; lean_object* v_recordedDeps_997_; lean_object* v_messages_998_; lean_object* v_infoState_999_; lean_object* v_snapshotTasks_1000_; lean_object* v___x_1002_; uint8_t v_isShared_1003_; uint8_t v_isSharedCheck_1039_; 
v___x_991_ = lean_st_ref_take(v___y_982_);
v_env_992_ = lean_ctor_get(v___x_991_, 0);
v_nextMacroScope_993_ = lean_ctor_get(v___x_991_, 1);
v_ngen_994_ = lean_ctor_get(v___x_991_, 2);
v_auxDeclNGen_995_ = lean_ctor_get(v___x_991_, 3);
v_traceState_996_ = lean_ctor_get(v___x_991_, 4);
v_recordedDeps_997_ = lean_ctor_get(v___x_991_, 6);
v_messages_998_ = lean_ctor_get(v___x_991_, 7);
v_infoState_999_ = lean_ctor_get(v___x_991_, 8);
v_snapshotTasks_1000_ = lean_ctor_get(v___x_991_, 9);
v_isSharedCheck_1039_ = !lean_is_exclusive(v___x_991_);
if (v_isSharedCheck_1039_ == 0)
{
lean_object* v_unused_1040_; 
v_unused_1040_ = lean_ctor_get(v___x_991_, 5);
lean_dec(v_unused_1040_);
v___x_1002_ = v___x_991_;
v_isShared_1003_ = v_isSharedCheck_1039_;
goto v_resetjp_1001_;
}
else
{
lean_inc(v_snapshotTasks_1000_);
lean_inc(v_infoState_999_);
lean_inc(v_messages_998_);
lean_inc(v_recordedDeps_997_);
lean_inc(v_traceState_996_);
lean_inc(v_auxDeclNGen_995_);
lean_inc(v_ngen_994_);
lean_inc(v_nextMacroScope_993_);
lean_inc(v_env_992_);
lean_dec(v___x_991_);
v___x_1002_ = lean_box(0);
v_isShared_1003_ = v_isSharedCheck_1039_;
goto v_resetjp_1001_;
}
v_resetjp_1001_:
{
lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1007_; 
v___x_1004_ = l_Lean_Environment_setExporting(v_env_992_, v_isExporting_980_);
v___x_1005_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1, &l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1);
if (v_isShared_1003_ == 0)
{
lean_ctor_set(v___x_1002_, 5, v___x_1005_);
lean_ctor_set(v___x_1002_, 0, v___x_1004_);
v___x_1007_ = v___x_1002_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v___x_1004_);
lean_ctor_set(v_reuseFailAlloc_1038_, 1, v_nextMacroScope_993_);
lean_ctor_set(v_reuseFailAlloc_1038_, 2, v_ngen_994_);
lean_ctor_set(v_reuseFailAlloc_1038_, 3, v_auxDeclNGen_995_);
lean_ctor_set(v_reuseFailAlloc_1038_, 4, v_traceState_996_);
lean_ctor_set(v_reuseFailAlloc_1038_, 5, v___x_1005_);
lean_ctor_set(v_reuseFailAlloc_1038_, 6, v_recordedDeps_997_);
lean_ctor_set(v_reuseFailAlloc_1038_, 7, v_messages_998_);
lean_ctor_set(v_reuseFailAlloc_1038_, 8, v_infoState_999_);
lean_ctor_set(v_reuseFailAlloc_1038_, 9, v_snapshotTasks_1000_);
v___x_1007_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1006_;
}
v_reusejp_1006_:
{
lean_object* v___x_1008_; lean_object* v_r_1009_; 
v___x_1008_ = lean_st_ref_put(v___y_982_, v___x_1007_);
lean_inc(v___y_982_);
lean_inc_ref(v___y_981_);
v_r_1009_ = lean_apply_3(v_x_979_, v___y_981_, v___y_982_, lean_box(0));
if (lean_obj_tag(v_r_1009_) == 0)
{
lean_object* v_a_1010_; lean_object* v___x_1012_; uint8_t v_isShared_1013_; uint8_t v_isSharedCheck_1026_; 
v_a_1010_ = lean_ctor_get(v_r_1009_, 0);
v_isSharedCheck_1026_ = !lean_is_exclusive(v_r_1009_);
if (v_isSharedCheck_1026_ == 0)
{
v___x_1012_ = v_r_1009_;
v_isShared_1013_ = v_isSharedCheck_1026_;
goto v_resetjp_1011_;
}
else
{
lean_inc(v_a_1010_);
lean_dec(v_r_1009_);
v___x_1012_ = lean_box(0);
v_isShared_1013_ = v_isSharedCheck_1026_;
goto v_resetjp_1011_;
}
v_resetjp_1011_:
{
lean_object* v___x_1015_; 
lean_inc(v_a_1010_);
if (v_isShared_1013_ == 0)
{
lean_ctor_set_tag(v___x_1012_, 1);
v___x_1015_ = v___x_1012_;
goto v_reusejp_1014_;
}
else
{
lean_object* v_reuseFailAlloc_1025_; 
v_reuseFailAlloc_1025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1025_, 0, v_a_1010_);
v___x_1015_ = v_reuseFailAlloc_1025_;
goto v_reusejp_1014_;
}
v_reusejp_1014_:
{
lean_object* v___x_1016_; lean_object* v___x_1018_; uint8_t v_isShared_1019_; uint8_t v_isSharedCheck_1023_; 
v___x_1016_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0(v___y_982_, v_isExporting_989_, v___x_1005_, v___x_1015_);
lean_dec_ref(v___x_1015_);
v_isSharedCheck_1023_ = !lean_is_exclusive(v___x_1016_);
if (v_isSharedCheck_1023_ == 0)
{
lean_object* v_unused_1024_; 
v_unused_1024_ = lean_ctor_get(v___x_1016_, 0);
lean_dec(v_unused_1024_);
v___x_1018_ = v___x_1016_;
v_isShared_1019_ = v_isSharedCheck_1023_;
goto v_resetjp_1017_;
}
else
{
lean_dec(v___x_1016_);
v___x_1018_ = lean_box(0);
v_isShared_1019_ = v_isSharedCheck_1023_;
goto v_resetjp_1017_;
}
v_resetjp_1017_:
{
lean_object* v___x_1021_; 
if (v_isShared_1019_ == 0)
{
lean_ctor_set(v___x_1018_, 0, v_a_1010_);
v___x_1021_ = v___x_1018_;
goto v_reusejp_1020_;
}
else
{
lean_object* v_reuseFailAlloc_1022_; 
v_reuseFailAlloc_1022_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1022_, 0, v_a_1010_);
v___x_1021_ = v_reuseFailAlloc_1022_;
goto v_reusejp_1020_;
}
v_reusejp_1020_:
{
return v___x_1021_;
}
}
}
}
}
else
{
lean_object* v_a_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1031_; uint8_t v_isShared_1032_; uint8_t v_isSharedCheck_1036_; 
v_a_1027_ = lean_ctor_get(v_r_1009_, 0);
lean_inc(v_a_1027_);
lean_dec_ref_known(v_r_1009_, 1);
v___x_1028_ = lean_box(0);
v___x_1029_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0(v___y_982_, v_isExporting_989_, v___x_1005_, v___x_1028_);
v_isSharedCheck_1036_ = !lean_is_exclusive(v___x_1029_);
if (v_isSharedCheck_1036_ == 0)
{
lean_object* v_unused_1037_; 
v_unused_1037_ = lean_ctor_get(v___x_1029_, 0);
lean_dec(v_unused_1037_);
v___x_1031_ = v___x_1029_;
v_isShared_1032_ = v_isSharedCheck_1036_;
goto v_resetjp_1030_;
}
else
{
lean_dec(v___x_1029_);
v___x_1031_ = lean_box(0);
v_isShared_1032_ = v_isSharedCheck_1036_;
goto v_resetjp_1030_;
}
v_resetjp_1030_:
{
lean_object* v___x_1034_; 
if (v_isShared_1032_ == 0)
{
lean_ctor_set_tag(v___x_1031_, 1);
lean_ctor_set(v___x_1031_, 0, v_a_1027_);
v___x_1034_ = v___x_1031_;
goto v_reusejp_1033_;
}
else
{
lean_object* v_reuseFailAlloc_1035_; 
v_reuseFailAlloc_1035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1035_, 0, v_a_1027_);
v___x_1034_ = v_reuseFailAlloc_1035_;
goto v_reusejp_1033_;
}
v_reusejp_1033_:
{
return v___x_1034_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___boxed(lean_object* v_x_1043_, lean_object* v_isExporting_1044_, lean_object* v___y_1045_, lean_object* v___y_1046_, lean_object* v___y_1047_){
_start:
{
uint8_t v_isExporting_boxed_1048_; lean_object* v_res_1049_; 
v_isExporting_boxed_1048_ = lean_unbox(v_isExporting_1044_);
v_res_1049_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg(v_x_1043_, v_isExporting_boxed_1048_, v___y_1045_, v___y_1046_);
lean_dec(v___y_1046_);
lean_dec_ref(v___y_1045_);
return v_res_1049_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2(lean_object* v_00_u03b1_1050_, lean_object* v_x_1051_, uint8_t v_isExporting_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_){
_start:
{
lean_object* v___x_1056_; 
v___x_1056_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg(v_x_1051_, v_isExporting_1052_, v___y_1053_, v___y_1054_);
return v___x_1056_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___boxed(lean_object* v_00_u03b1_1057_, lean_object* v_x_1058_, lean_object* v_isExporting_1059_, lean_object* v___y_1060_, lean_object* v___y_1061_, lean_object* v___y_1062_){
_start:
{
uint8_t v_isExporting_boxed_1063_; lean_object* v_res_1064_; 
v_isExporting_boxed_1063_ = lean_unbox(v_isExporting_1059_);
v_res_1064_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2(v_00_u03b1_1057_, v_x_1058_, v_isExporting_boxed_1063_, v___y_1060_, v___y_1061_);
lean_dec(v___y_1061_);
lean_dec_ref(v___y_1060_);
return v_res_1064_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3(lean_object* v_opts_1065_, lean_object* v_opt_1066_){
_start:
{
lean_object* v_name_1067_; lean_object* v_defValue_1068_; lean_object* v_map_1069_; lean_object* v___x_1070_; 
v_name_1067_ = lean_ctor_get(v_opt_1066_, 0);
v_defValue_1068_ = lean_ctor_get(v_opt_1066_, 1);
v_map_1069_ = lean_ctor_get(v_opts_1065_, 0);
v___x_1070_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1069_, v_name_1067_);
if (lean_obj_tag(v___x_1070_) == 0)
{
uint8_t v___x_1071_; 
v___x_1071_ = lean_unbox(v_defValue_1068_);
return v___x_1071_;
}
else
{
lean_object* v_val_1072_; 
v_val_1072_ = lean_ctor_get(v___x_1070_, 0);
lean_inc(v_val_1072_);
lean_dec_ref_known(v___x_1070_, 1);
if (lean_obj_tag(v_val_1072_) == 1)
{
uint8_t v_v_1073_; 
v_v_1073_ = lean_ctor_get_uint8(v_val_1072_, 0);
lean_dec_ref_known(v_val_1072_, 0);
return v_v_1073_;
}
else
{
uint8_t v___x_1074_; 
lean_dec(v_val_1072_);
v___x_1074_ = lean_unbox(v_defValue_1068_);
return v___x_1074_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3___boxed(lean_object* v_opts_1075_, lean_object* v_opt_1076_){
_start:
{
uint8_t v_res_1077_; lean_object* v_r_1078_; 
v_res_1077_ = l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3(v_opts_1075_, v_opt_1076_);
lean_dec_ref(v_opt_1076_);
lean_dec_ref(v_opts_1075_);
v_r_1078_ = lean_box(v_res_1077_);
return v_r_1078_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0(uint8_t v_suppressElabErrors_1086_, lean_object* v_x_1087_){
_start:
{
if (lean_obj_tag(v_x_1087_) == 1)
{
lean_object* v_pre_1088_; 
v_pre_1088_ = lean_ctor_get(v_x_1087_, 0);
switch(lean_obj_tag(v_pre_1088_))
{
case 1:
{
lean_object* v_pre_1089_; 
v_pre_1089_ = lean_ctor_get(v_pre_1088_, 0);
switch(lean_obj_tag(v_pre_1089_))
{
case 0:
{
lean_object* v_str_1090_; lean_object* v_str_1091_; lean_object* v___x_1092_; uint8_t v___x_1093_; 
v_str_1090_ = lean_ctor_get(v_x_1087_, 1);
v_str_1091_ = lean_ctor_get(v_pre_1088_, 1);
v___x_1092_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__0));
v___x_1093_ = lean_string_dec_eq(v_str_1091_, v___x_1092_);
if (v___x_1093_ == 0)
{
lean_object* v___x_1094_; uint8_t v___x_1095_; 
v___x_1094_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__2));
v___x_1095_ = lean_string_dec_eq(v_str_1091_, v___x_1094_);
if (v___x_1095_ == 0)
{
return v___x_1095_;
}
else
{
lean_object* v___x_1096_; uint8_t v___x_1097_; 
v___x_1096_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__1));
v___x_1097_ = lean_string_dec_eq(v_str_1090_, v___x_1096_);
if (v___x_1097_ == 0)
{
return v___x_1097_;
}
else
{
return v_suppressElabErrors_1086_;
}
}
}
else
{
lean_object* v___x_1098_; uint8_t v___x_1099_; 
v___x_1098_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__2));
v___x_1099_ = lean_string_dec_eq(v_str_1090_, v___x_1098_);
if (v___x_1099_ == 0)
{
return v___x_1099_;
}
else
{
return v_suppressElabErrors_1086_;
}
}
}
case 1:
{
lean_object* v_pre_1100_; 
v_pre_1100_ = lean_ctor_get(v_pre_1089_, 0);
if (lean_obj_tag(v_pre_1100_) == 0)
{
lean_object* v_str_1101_; lean_object* v_str_1102_; lean_object* v_str_1103_; lean_object* v___x_1104_; uint8_t v___x_1105_; 
v_str_1101_ = lean_ctor_get(v_x_1087_, 1);
v_str_1102_ = lean_ctor_get(v_pre_1088_, 1);
v_str_1103_ = lean_ctor_get(v_pre_1089_, 1);
v___x_1104_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__3));
v___x_1105_ = lean_string_dec_eq(v_str_1103_, v___x_1104_);
if (v___x_1105_ == 0)
{
return v___x_1105_;
}
else
{
lean_object* v___x_1106_; uint8_t v___x_1107_; 
v___x_1106_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__4));
v___x_1107_ = lean_string_dec_eq(v_str_1102_, v___x_1106_);
if (v___x_1107_ == 0)
{
return v___x_1107_;
}
else
{
lean_object* v___x_1108_; uint8_t v___x_1109_; 
v___x_1108_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__5));
v___x_1109_ = lean_string_dec_eq(v_str_1101_, v___x_1108_);
if (v___x_1109_ == 0)
{
return v___x_1109_;
}
else
{
return v_suppressElabErrors_1086_;
}
}
}
}
else
{
uint8_t v___x_1110_; 
v___x_1110_ = 0;
return v___x_1110_;
}
}
default: 
{
uint8_t v___x_1111_; 
v___x_1111_ = 0;
return v___x_1111_;
}
}
}
case 0:
{
lean_object* v_str_1112_; lean_object* v___x_1113_; uint8_t v___x_1114_; 
v_str_1112_ = lean_ctor_get(v_x_1087_, 1);
v___x_1113_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__6));
v___x_1114_ = lean_string_dec_eq(v_str_1112_, v___x_1113_);
if (v___x_1114_ == 0)
{
return v___x_1114_;
}
else
{
return v_suppressElabErrors_1086_;
}
}
default: 
{
uint8_t v___x_1115_; 
v___x_1115_ = 0;
return v___x_1115_;
}
}
}
else
{
uint8_t v___x_1116_; 
v___x_1116_ = 0;
return v___x_1116_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___boxed(lean_object* v_suppressElabErrors_1117_, lean_object* v_x_1118_){
_start:
{
uint8_t v_suppressElabErrors_boxed_1119_; uint8_t v_res_1120_; lean_object* v_r_1121_; 
v_suppressElabErrors_boxed_1119_ = lean_unbox(v_suppressElabErrors_1117_);
v_res_1120_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0(v_suppressElabErrors_boxed_1119_, v_x_1118_);
lean_dec(v_x_1118_);
v_r_1121_ = lean_box(v_res_1120_);
return v_r_1121_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6(lean_object* v_ref_1122_, lean_object* v_msgData_1123_, uint8_t v_severity_1124_, uint8_t v_isSilent_1125_, lean_object* v___y_1126_, lean_object* v___y_1127_){
_start:
{
lean_object* v___y_1130_; uint8_t v___y_1131_; lean_object* v___y_1132_; lean_object* v___y_1133_; lean_object* v___y_1134_; uint8_t v___y_1135_; lean_object* v___y_1136_; lean_object* v_toCold_1137_; lean_object* v___y_1138_; lean_object* v___y_1167_; lean_object* v___y_1168_; uint8_t v___y_1169_; uint8_t v___y_1170_; lean_object* v___y_1171_; uint8_t v___y_1172_; lean_object* v___y_1173_; lean_object* v___y_1174_; uint8_t v___y_1194_; lean_object* v___y_1195_; lean_object* v___y_1196_; uint8_t v___y_1197_; lean_object* v___y_1198_; uint8_t v___y_1199_; lean_object* v___y_1200_; uint8_t v___y_1204_; uint8_t v___y_1205_; uint8_t v___x_1215_; uint8_t v___y_1217_; uint8_t v___x_1223_; 
v___x_1215_ = 2;
v___x_1223_ = l_Lean_instBEqMessageSeverity_beq(v_severity_1124_, v___x_1215_);
if (v___x_1223_ == 0)
{
v___y_1217_ = v___x_1223_;
goto v___jp_1216_;
}
else
{
uint8_t v___x_1224_; 
lean_inc_ref(v_msgData_1123_);
v___x_1224_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_1123_);
if (v___x_1224_ == 0)
{
v___y_1217_ = v___x_1224_;
goto v___jp_1216_;
}
else
{
lean_object* v___x_1225_; lean_object* v___x_1226_; 
lean_dec_ref(v_msgData_1123_);
v___x_1225_ = lean_box(0);
v___x_1226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1226_, 0, v___x_1225_);
return v___x_1226_;
}
}
v___jp_1129_:
{
lean_object* v_currNamespace_1139_; lean_object* v_openDecls_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v_env_1145_; lean_object* v_nextMacroScope_1146_; lean_object* v_ngen_1147_; lean_object* v_auxDeclNGen_1148_; lean_object* v_traceState_1149_; lean_object* v_cache_1150_; lean_object* v_recordedDeps_1151_; lean_object* v_messages_1152_; lean_object* v_infoState_1153_; lean_object* v_snapshotTasks_1154_; lean_object* v___x_1156_; uint8_t v_isShared_1157_; uint8_t v_isSharedCheck_1165_; 
v_currNamespace_1139_ = lean_ctor_get(v_toCold_1137_, 4);
v_openDecls_1140_ = lean_ctor_get(v_toCold_1137_, 5);
lean_inc(v_openDecls_1140_);
lean_inc(v_currNamespace_1139_);
v___x_1141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1141_, 0, v_currNamespace_1139_);
lean_ctor_set(v___x_1141_, 1, v_openDecls_1140_);
v___x_1142_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1142_, 0, v___x_1141_);
lean_ctor_set(v___x_1142_, 1, v___y_1136_);
lean_inc_ref(v___y_1132_);
lean_inc_ref(v___y_1133_);
v___x_1143_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1143_, 0, v___y_1133_);
lean_ctor_set(v___x_1143_, 1, v___y_1134_);
lean_ctor_set(v___x_1143_, 2, v___y_1130_);
lean_ctor_set(v___x_1143_, 3, v___y_1132_);
lean_ctor_set(v___x_1143_, 4, v___x_1142_);
lean_ctor_set_uint8(v___x_1143_, sizeof(void*)*5, v___y_1131_);
lean_ctor_set_uint8(v___x_1143_, sizeof(void*)*5 + 1, v___y_1135_);
lean_ctor_set_uint8(v___x_1143_, sizeof(void*)*5 + 2, v_isSilent_1125_);
v___x_1144_ = lean_st_ref_take(v___y_1138_);
v_env_1145_ = lean_ctor_get(v___x_1144_, 0);
v_nextMacroScope_1146_ = lean_ctor_get(v___x_1144_, 1);
v_ngen_1147_ = lean_ctor_get(v___x_1144_, 2);
v_auxDeclNGen_1148_ = lean_ctor_get(v___x_1144_, 3);
v_traceState_1149_ = lean_ctor_get(v___x_1144_, 4);
v_cache_1150_ = lean_ctor_get(v___x_1144_, 5);
v_recordedDeps_1151_ = lean_ctor_get(v___x_1144_, 6);
v_messages_1152_ = lean_ctor_get(v___x_1144_, 7);
v_infoState_1153_ = lean_ctor_get(v___x_1144_, 8);
v_snapshotTasks_1154_ = lean_ctor_get(v___x_1144_, 9);
v_isSharedCheck_1165_ = !lean_is_exclusive(v___x_1144_);
if (v_isSharedCheck_1165_ == 0)
{
v___x_1156_ = v___x_1144_;
v_isShared_1157_ = v_isSharedCheck_1165_;
goto v_resetjp_1155_;
}
else
{
lean_inc(v_snapshotTasks_1154_);
lean_inc(v_infoState_1153_);
lean_inc(v_messages_1152_);
lean_inc(v_recordedDeps_1151_);
lean_inc(v_cache_1150_);
lean_inc(v_traceState_1149_);
lean_inc(v_auxDeclNGen_1148_);
lean_inc(v_ngen_1147_);
lean_inc(v_nextMacroScope_1146_);
lean_inc(v_env_1145_);
lean_dec(v___x_1144_);
v___x_1156_ = lean_box(0);
v_isShared_1157_ = v_isSharedCheck_1165_;
goto v_resetjp_1155_;
}
v_resetjp_1155_:
{
lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1161_; 
v___x_1158_ = lean_box(0);
v___x_1159_ = l_Lean_MessageLog_add(v___x_1143_, v_messages_1152_);
if (v_isShared_1157_ == 0)
{
lean_ctor_set(v___x_1156_, 7, v___x_1159_);
v___x_1161_ = v___x_1156_;
goto v_reusejp_1160_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v_env_1145_);
lean_ctor_set(v_reuseFailAlloc_1164_, 1, v_nextMacroScope_1146_);
lean_ctor_set(v_reuseFailAlloc_1164_, 2, v_ngen_1147_);
lean_ctor_set(v_reuseFailAlloc_1164_, 3, v_auxDeclNGen_1148_);
lean_ctor_set(v_reuseFailAlloc_1164_, 4, v_traceState_1149_);
lean_ctor_set(v_reuseFailAlloc_1164_, 5, v_cache_1150_);
lean_ctor_set(v_reuseFailAlloc_1164_, 6, v_recordedDeps_1151_);
lean_ctor_set(v_reuseFailAlloc_1164_, 7, v___x_1159_);
lean_ctor_set(v_reuseFailAlloc_1164_, 8, v_infoState_1153_);
lean_ctor_set(v_reuseFailAlloc_1164_, 9, v_snapshotTasks_1154_);
v___x_1161_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1160_;
}
v_reusejp_1160_:
{
lean_object* v___x_1162_; lean_object* v___x_1163_; 
v___x_1162_ = lean_st_ref_put(v___y_1138_, v___x_1161_);
v___x_1163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1163_, 0, v___x_1158_);
return v___x_1163_;
}
}
}
v___jp_1166_:
{
lean_object* v_fileName_1175_; lean_object* v_fileMap_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v_a_1179_; lean_object* v___x_1181_; uint8_t v_isShared_1182_; uint8_t v_isSharedCheck_1192_; 
v_fileName_1175_ = lean_ctor_get(v___y_1173_, 0);
v_fileMap_1176_ = lean_ctor_get(v___y_1173_, 1);
v___x_1177_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_1123_);
v___x_1178_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0(v___x_1177_, v___y_1126_, v___y_1127_);
v_a_1179_ = lean_ctor_get(v___x_1178_, 0);
v_isSharedCheck_1192_ = !lean_is_exclusive(v___x_1178_);
if (v_isSharedCheck_1192_ == 0)
{
v___x_1181_ = v___x_1178_;
v_isShared_1182_ = v_isSharedCheck_1192_;
goto v_resetjp_1180_;
}
else
{
lean_inc(v_a_1179_);
lean_dec(v___x_1178_);
v___x_1181_ = lean_box(0);
v_isShared_1182_ = v_isSharedCheck_1192_;
goto v_resetjp_1180_;
}
v_resetjp_1180_:
{
lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; 
lean_inc_ref_n(v_fileMap_1176_, 2);
v___x_1183_ = l_Lean_FileMap_toPosition(v_fileMap_1176_, v___y_1171_);
lean_dec(v___y_1171_);
v___x_1184_ = l_Lean_FileMap_toPosition(v_fileMap_1176_, v___y_1174_);
lean_dec(v___y_1174_);
v___x_1185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1185_, 0, v___x_1184_);
v___x_1186_ = ((lean_object*)(l_Lean_instInhabitedAttributeImplCore_default___closed__3));
if (v___y_1170_ == 0)
{
lean_del_object(v___x_1181_);
lean_dec_ref(v___y_1167_);
v___y_1130_ = v___x_1185_;
v___y_1131_ = v___y_1169_;
v___y_1132_ = v___x_1186_;
v___y_1133_ = v_fileName_1175_;
v___y_1134_ = v___x_1183_;
v___y_1135_ = v___y_1172_;
v___y_1136_ = v_a_1179_;
v_toCold_1137_ = v___y_1168_;
v___y_1138_ = v___y_1127_;
goto v___jp_1129_;
}
else
{
uint8_t v___x_1187_; 
lean_inc(v_a_1179_);
v___x_1187_ = l_Lean_MessageData_hasTag(v___y_1167_, v_a_1179_);
if (v___x_1187_ == 0)
{
lean_object* v___x_1188_; lean_object* v___x_1190_; 
lean_dec_ref_known(v___x_1185_, 1);
lean_dec_ref(v___x_1183_);
lean_dec(v_a_1179_);
v___x_1188_ = lean_box(0);
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 0, v___x_1188_);
v___x_1190_ = v___x_1181_;
goto v_reusejp_1189_;
}
else
{
lean_object* v_reuseFailAlloc_1191_; 
v_reuseFailAlloc_1191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1191_, 0, v___x_1188_);
v___x_1190_ = v_reuseFailAlloc_1191_;
goto v_reusejp_1189_;
}
v_reusejp_1189_:
{
return v___x_1190_;
}
}
else
{
lean_del_object(v___x_1181_);
v___y_1130_ = v___x_1185_;
v___y_1131_ = v___y_1169_;
v___y_1132_ = v___x_1186_;
v___y_1133_ = v_fileName_1175_;
v___y_1134_ = v___x_1183_;
v___y_1135_ = v___y_1172_;
v___y_1136_ = v_a_1179_;
v_toCold_1137_ = v___y_1168_;
v___y_1138_ = v___y_1127_;
goto v___jp_1129_;
}
}
}
}
v___jp_1193_:
{
lean_object* v___x_1201_; 
v___x_1201_ = l_Lean_Syntax_getTailPos_x3f(v___y_1198_, v___y_1197_);
lean_dec(v___y_1198_);
if (lean_obj_tag(v___x_1201_) == 0)
{
lean_inc(v___y_1200_);
v___y_1167_ = v___y_1195_;
v___y_1168_ = v___y_1196_;
v___y_1169_ = v___y_1197_;
v___y_1170_ = v___y_1194_;
v___y_1171_ = v___y_1200_;
v___y_1172_ = v___y_1199_;
v___y_1173_ = v___y_1196_;
v___y_1174_ = v___y_1200_;
goto v___jp_1166_;
}
else
{
lean_object* v_val_1202_; 
v_val_1202_ = lean_ctor_get(v___x_1201_, 0);
lean_inc(v_val_1202_);
lean_dec_ref_known(v___x_1201_, 1);
v___y_1167_ = v___y_1195_;
v___y_1168_ = v___y_1196_;
v___y_1169_ = v___y_1197_;
v___y_1170_ = v___y_1194_;
v___y_1171_ = v___y_1200_;
v___y_1172_ = v___y_1199_;
v___y_1173_ = v___y_1196_;
v___y_1174_ = v_val_1202_;
goto v___jp_1166_;
}
}
v___jp_1203_:
{
lean_object* v_toCold_1206_; lean_object* v_ref_1207_; uint8_t v_suppressElabErrors_1208_; lean_object* v___x_1209_; lean_object* v___f_1210_; lean_object* v_ref_1211_; lean_object* v___x_1212_; 
v_toCold_1206_ = lean_ctor_get(v___y_1126_, 0);
v_ref_1207_ = lean_ctor_get(v___y_1126_, 2);
v_suppressElabErrors_1208_ = lean_ctor_get_uint8(v___y_1126_, sizeof(void*)*3 + 2);
v___x_1209_ = lean_box(v_suppressElabErrors_1208_);
v___f_1210_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1210_, 0, v___x_1209_);
v_ref_1211_ = l_Lean_replaceRef(v_ref_1122_, v_ref_1207_);
v___x_1212_ = l_Lean_Syntax_getPos_x3f(v_ref_1211_, v___y_1204_);
if (lean_obj_tag(v___x_1212_) == 0)
{
lean_object* v___x_1213_; 
v___x_1213_ = lean_unsigned_to_nat(0u);
v___y_1194_ = v_suppressElabErrors_1208_;
v___y_1195_ = v___f_1210_;
v___y_1196_ = v_toCold_1206_;
v___y_1197_ = v___y_1204_;
v___y_1198_ = v_ref_1211_;
v___y_1199_ = v___y_1205_;
v___y_1200_ = v___x_1213_;
goto v___jp_1193_;
}
else
{
lean_object* v_val_1214_; 
v_val_1214_ = lean_ctor_get(v___x_1212_, 0);
lean_inc(v_val_1214_);
lean_dec_ref_known(v___x_1212_, 1);
v___y_1194_ = v_suppressElabErrors_1208_;
v___y_1195_ = v___f_1210_;
v___y_1196_ = v_toCold_1206_;
v___y_1197_ = v___y_1204_;
v___y_1198_ = v_ref_1211_;
v___y_1199_ = v___y_1205_;
v___y_1200_ = v_val_1214_;
goto v___jp_1193_;
}
}
v___jp_1216_:
{
uint8_t v___x_1218_; uint8_t v___x_1219_; 
v___x_1218_ = 1;
v___x_1219_ = l_Lean_instBEqMessageSeverity_beq(v_severity_1124_, v___x_1218_);
if (v___x_1219_ == 0)
{
v___y_1204_ = v___y_1217_;
v___y_1205_ = v_severity_1124_;
goto v___jp_1203_;
}
else
{
lean_object* v___x_1220_; lean_object* v___x_1221_; uint8_t v___x_1222_; 
v___x_1220_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_1126_);
v___x_1221_ = l_Lean_warningAsError;
v___x_1222_ = l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3(v___x_1220_, v___x_1221_);
lean_dec_ref(v___x_1220_);
if (v___x_1222_ == 0)
{
v___y_1204_ = v___y_1217_;
v___y_1205_ = v_severity_1124_;
goto v___jp_1203_;
}
else
{
v___y_1204_ = v___y_1217_;
v___y_1205_ = v___x_1215_;
goto v___jp_1203_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___boxed(lean_object* v_ref_1227_, lean_object* v_msgData_1228_, lean_object* v_severity_1229_, lean_object* v_isSilent_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_){
_start:
{
uint8_t v_severity_boxed_1234_; uint8_t v_isSilent_boxed_1235_; lean_object* v_res_1236_; 
v_severity_boxed_1234_ = lean_unbox(v_severity_1229_);
v_isSilent_boxed_1235_ = lean_unbox(v_isSilent_1230_);
v_res_1236_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6(v_ref_1227_, v_msgData_1228_, v_severity_boxed_1234_, v_isSilent_boxed_1235_, v___y_1231_, v___y_1232_);
lean_dec(v___y_1232_);
lean_dec_ref(v___y_1231_);
lean_dec(v_ref_1227_);
return v_res_1236_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5(lean_object* v_msgData_1237_, uint8_t v_severity_1238_, uint8_t v_isSilent_1239_, lean_object* v___y_1240_, lean_object* v___y_1241_){
_start:
{
lean_object* v_ref_1243_; lean_object* v___x_1244_; 
v_ref_1243_ = lean_ctor_get(v___y_1240_, 2);
v___x_1244_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6(v_ref_1243_, v_msgData_1237_, v_severity_1238_, v_isSilent_1239_, v___y_1240_, v___y_1241_);
return v___x_1244_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5___boxed(lean_object* v_msgData_1245_, lean_object* v_severity_1246_, lean_object* v_isSilent_1247_, lean_object* v___y_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_){
_start:
{
uint8_t v_severity_boxed_1251_; uint8_t v_isSilent_boxed_1252_; lean_object* v_res_1253_; 
v_severity_boxed_1251_ = lean_unbox(v_severity_1246_);
v_isSilent_boxed_1252_ = lean_unbox(v_isSilent_1247_);
v_res_1253_ = l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5(v_msgData_1245_, v_severity_boxed_1251_, v_isSilent_boxed_1252_, v___y_1248_, v___y_1249_);
lean_dec(v___y_1249_);
lean_dec_ref(v___y_1248_);
return v_res_1253_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1(lean_object* v_msgData_1254_, lean_object* v___y_1255_, lean_object* v___y_1256_){
_start:
{
uint8_t v___x_1258_; uint8_t v___x_1259_; lean_object* v___x_1260_; 
v___x_1258_ = 1;
v___x_1259_ = 0;
v___x_1260_ = l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5(v_msgData_1254_, v___x_1258_, v___x_1259_, v___y_1255_, v___y_1256_);
return v___x_1260_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1___boxed(lean_object* v_msgData_1261_, lean_object* v___y_1262_, lean_object* v___y_1263_, lean_object* v___y_1264_){
_start:
{
lean_object* v_res_1265_; 
v_res_1265_ = l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1(v_msgData_1261_, v___y_1262_, v___y_1263_);
lean_dec(v___y_1263_);
lean_dec_ref(v___y_1262_);
return v_res_1265_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg(lean_object* v_opt_1266_, lean_object* v___y_1267_){
_start:
{
lean_object* v___x_1269_; uint8_t v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; 
v___x_1269_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_1267_);
v___x_1270_ = l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3(v___x_1269_, v_opt_1266_);
lean_dec_ref(v___x_1269_);
v___x_1271_ = lean_box(v___x_1270_);
v___x_1272_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1272_, 0, v___x_1271_);
return v___x_1272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg___boxed(lean_object* v_opt_1273_, lean_object* v___y_1274_, lean_object* v___y_1275_){
_start:
{
lean_object* v_res_1276_; 
v_res_1276_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg(v_opt_1273_, v___y_1274_);
lean_dec_ref(v___y_1274_);
lean_dec_ref(v_opt_1273_);
return v_res_1276_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__1(void){
_start:
{
lean_object* v___x_1278_; lean_object* v___x_1279_; 
v___x_1278_ = ((lean_object*)(l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__0));
v___x_1279_ = l_Lean_stringToMessageData(v___x_1278_);
return v___x_1279_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__3(void){
_start:
{
lean_object* v___x_1281_; lean_object* v___x_1282_; 
v___x_1281_ = ((lean_object*)(l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__2));
v___x_1282_ = l_Lean_stringToMessageData(v___x_1281_);
return v___x_1282_;
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0(lean_object* v_id_1283_, lean_object* v___y_1284_, lean_object* v___y_1285_){
_start:
{
lean_object* v___x_1287_; lean_object* v_env_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v_a_1291_; lean_object* v___x_1293_; uint8_t v_isShared_1294_; uint8_t v_isSharedCheck_1310_; 
v___x_1287_ = lean_st_ref_get(v___y_1285_);
v_env_1288_ = lean_ctor_get(v___x_1287_, 0);
lean_inc_ref(v_env_1288_);
lean_dec(v___x_1287_);
v___x_1289_ = l_Lean_ResolveName_backward_privateInPublic_warn;
v___x_1290_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg(v___x_1289_, v___y_1284_);
v_a_1291_ = lean_ctor_get(v___x_1290_, 0);
v_isSharedCheck_1310_ = !lean_is_exclusive(v___x_1290_);
if (v_isSharedCheck_1310_ == 0)
{
v___x_1293_ = v___x_1290_;
v_isShared_1294_ = v_isSharedCheck_1310_;
goto v_resetjp_1292_;
}
else
{
lean_inc(v_a_1291_);
lean_dec(v___x_1290_);
v___x_1293_ = lean_box(0);
v_isShared_1294_ = v_isSharedCheck_1310_;
goto v_resetjp_1292_;
}
v_resetjp_1292_:
{
uint8_t v_isExporting_1300_; 
v_isExporting_1300_ = lean_ctor_get_uint8(v_env_1288_, sizeof(void*)*13);
lean_dec_ref(v_env_1288_);
if (v_isExporting_1300_ == 0)
{
lean_dec(v_a_1291_);
lean_dec(v_id_1283_);
goto v___jp_1295_;
}
else
{
uint8_t v___x_1301_; 
v___x_1301_ = l_Lean_isPrivateName(v_id_1283_);
if (v___x_1301_ == 0)
{
lean_dec(v_a_1291_);
lean_dec(v_id_1283_);
goto v___jp_1295_;
}
else
{
uint8_t v___x_1302_; 
v___x_1302_ = lean_unbox(v_a_1291_);
lean_dec(v_a_1291_);
if (v___x_1302_ == 0)
{
lean_dec(v_id_1283_);
goto v___jp_1295_;
}
else
{
lean_object* v___x_1303_; uint8_t v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; 
lean_del_object(v___x_1293_);
v___x_1303_ = lean_obj_once(&l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__1, &l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__1_once, _init_l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__1);
v___x_1304_ = 0;
v___x_1305_ = l_Lean_MessageData_ofConstName(v_id_1283_, v___x_1304_);
v___x_1306_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1306_, 0, v___x_1303_);
lean_ctor_set(v___x_1306_, 1, v___x_1305_);
v___x_1307_ = lean_obj_once(&l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__3, &l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__3_once, _init_l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__3);
v___x_1308_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1308_, 0, v___x_1306_);
lean_ctor_set(v___x_1308_, 1, v___x_1307_);
v___x_1309_ = l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1(v___x_1308_, v___y_1284_, v___y_1285_);
return v___x_1309_;
}
}
}
v___jp_1295_:
{
lean_object* v___x_1296_; lean_object* v___x_1298_; 
v___x_1296_ = lean_box(0);
if (v_isShared_1294_ == 0)
{
lean_ctor_set(v___x_1293_, 0, v___x_1296_);
v___x_1298_ = v___x_1293_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1299_; 
v_reuseFailAlloc_1299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1299_, 0, v___x_1296_);
v___x_1298_ = v_reuseFailAlloc_1299_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
return v___x_1298_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___boxed(lean_object* v_id_1311_, lean_object* v___y_1312_, lean_object* v___y_1313_, lean_object* v___y_1314_){
_start:
{
lean_object* v_res_1315_; 
v_res_1315_ = l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0(v_id_1311_, v___y_1312_, v___y_1313_);
lean_dec(v___y_1313_);
lean_dec_ref(v___y_1312_);
return v_res_1315_;
}
}
static lean_object* _init_l_Lean_ensureAttrDeclIsPublic___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1317_; lean_object* v___x_1318_; 
v___x_1317_ = ((lean_object*)(l_Lean_ensureAttrDeclIsPublic___lam__0___closed__0));
v___x_1318_ = l_Lean_stringToMessageData(v___x_1317_);
return v___x_1318_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic___lam__0(lean_object* v_declName_1319_, uint8_t v_isModule_1320_, lean_object* v_attrName_1321_, lean_object* v___y_1322_, lean_object* v___y_1323_){
_start:
{
lean_object* v___x_1325_; 
lean_inc(v_declName_1319_);
v___x_1325_ = l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0(v_declName_1319_, v___y_1322_, v___y_1323_);
if (lean_obj_tag(v___x_1325_) == 0)
{
lean_object* v___x_1326_; lean_object* v_a_1327_; lean_object* v___x_1329_; uint8_t v_isShared_1330_; uint8_t v_isSharedCheck_1347_; 
lean_dec_ref_known(v___x_1325_, 1);
lean_inc(v_declName_1319_);
v___x_1326_ = l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg(v_declName_1319_, v_isModule_1320_, v___y_1323_);
v_a_1327_ = lean_ctor_get(v___x_1326_, 0);
v_isSharedCheck_1347_ = !lean_is_exclusive(v___x_1326_);
if (v_isSharedCheck_1347_ == 0)
{
v___x_1329_ = v___x_1326_;
v_isShared_1330_ = v_isSharedCheck_1347_;
goto v_resetjp_1328_;
}
else
{
lean_inc(v_a_1327_);
lean_dec(v___x_1326_);
v___x_1329_ = lean_box(0);
v_isShared_1330_ = v_isSharedCheck_1347_;
goto v_resetjp_1328_;
}
v_resetjp_1328_:
{
uint8_t v___x_1331_; 
v___x_1331_ = lean_unbox(v_a_1327_);
if (v___x_1331_ == 0)
{
lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; uint8_t v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; 
lean_del_object(v___x_1329_);
v___x_1332_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_1333_ = l_Lean_MessageData_ofName(v_attrName_1321_);
v___x_1334_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1334_, 0, v___x_1332_);
lean_ctor_set(v___x_1334_, 1, v___x_1333_);
v___x_1335_ = lean_obj_once(&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1, &l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1_once, _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1);
v___x_1336_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1336_, 0, v___x_1334_);
lean_ctor_set(v___x_1336_, 1, v___x_1335_);
v___x_1337_ = lean_unbox(v_a_1327_);
lean_dec(v_a_1327_);
v___x_1338_ = l_Lean_MessageData_ofConstName(v_declName_1319_, v___x_1337_);
v___x_1339_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1339_, 0, v___x_1336_);
lean_ctor_set(v___x_1339_, 1, v___x_1338_);
v___x_1340_ = lean_obj_once(&l_Lean_ensureAttrDeclIsPublic___lam__0___closed__1, &l_Lean_ensureAttrDeclIsPublic___lam__0___closed__1_once, _init_l_Lean_ensureAttrDeclIsPublic___lam__0___closed__1);
v___x_1341_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1341_, 0, v___x_1339_);
lean_ctor_set(v___x_1341_, 1, v___x_1340_);
v___x_1342_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_1341_, v___y_1322_, v___y_1323_);
return v___x_1342_;
}
else
{
lean_object* v___x_1343_; lean_object* v___x_1345_; 
lean_dec(v_a_1327_);
lean_dec(v_attrName_1321_);
lean_dec(v_declName_1319_);
v___x_1343_ = lean_box(0);
if (v_isShared_1330_ == 0)
{
lean_ctor_set(v___x_1329_, 0, v___x_1343_);
v___x_1345_ = v___x_1329_;
goto v_reusejp_1344_;
}
else
{
lean_object* v_reuseFailAlloc_1346_; 
v_reuseFailAlloc_1346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1346_, 0, v___x_1343_);
v___x_1345_ = v_reuseFailAlloc_1346_;
goto v_reusejp_1344_;
}
v_reusejp_1344_:
{
return v___x_1345_;
}
}
}
}
else
{
lean_dec(v_attrName_1321_);
lean_dec(v_declName_1319_);
return v___x_1325_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic___lam__0___boxed(lean_object* v_declName_1348_, lean_object* v_isModule_1349_, lean_object* v_attrName_1350_, lean_object* v___y_1351_, lean_object* v___y_1352_, lean_object* v___y_1353_){
_start:
{
uint8_t v_isModule_boxed_1354_; lean_object* v_res_1355_; 
v_isModule_boxed_1354_ = lean_unbox(v_isModule_1349_);
v_res_1355_ = l_Lean_ensureAttrDeclIsPublic___lam__0(v_declName_1348_, v_isModule_boxed_1354_, v_attrName_1350_, v___y_1351_, v___y_1352_);
lean_dec(v___y_1352_);
lean_dec_ref(v___y_1351_);
return v_res_1355_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic(lean_object* v_attrName_1356_, lean_object* v_declName_1357_, uint8_t v_attrKind_1358_, lean_object* v_a_1359_, lean_object* v_a_1360_){
_start:
{
lean_object* v___x_1362_; lean_object* v_env_1366_; lean_object* v___x_1367_; uint8_t v_isModule_1368_; 
v___x_1362_ = lean_st_ref_get(v_a_1360_);
v_env_1366_ = lean_ctor_get(v___x_1362_, 0);
lean_inc_ref(v_env_1366_);
lean_dec(v___x_1362_);
v___x_1367_ = l_Lean_Environment_header(v_env_1366_);
lean_dec_ref(v_env_1366_);
v_isModule_1368_ = lean_ctor_get_uint8(v___x_1367_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_1367_);
if (v_isModule_1368_ == 0)
{
lean_dec(v_declName_1357_);
lean_dec(v_attrName_1356_);
goto v___jp_1363_;
}
else
{
uint8_t v___x_1369_; uint8_t v___x_1370_; 
v___x_1369_ = 1;
v___x_1370_ = l_Lean_instBEqAttributeKind_beq(v_attrKind_1358_, v___x_1369_);
if (v___x_1370_ == 0)
{
lean_object* v___x_1371_; lean_object* v___f_1372_; lean_object* v___x_1373_; 
v___x_1371_ = lean_box(v_isModule_1368_);
v___f_1372_ = lean_alloc_closure((void*)(l_Lean_ensureAttrDeclIsPublic___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1372_, 0, v_declName_1357_);
lean_closure_set(v___f_1372_, 1, v___x_1371_);
lean_closure_set(v___f_1372_, 2, v_attrName_1356_);
v___x_1373_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg(v___f_1372_, v_isModule_1368_, v_a_1359_, v_a_1360_);
return v___x_1373_;
}
else
{
lean_dec(v_declName_1357_);
lean_dec(v_attrName_1356_);
goto v___jp_1363_;
}
}
v___jp_1363_:
{
lean_object* v___x_1364_; lean_object* v___x_1365_; 
v___x_1364_ = lean_box(0);
v___x_1365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1365_, 0, v___x_1364_);
return v___x_1365_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic___boxed(lean_object* v_attrName_1374_, lean_object* v_declName_1375_, lean_object* v_attrKind_1376_, lean_object* v_a_1377_, lean_object* v_a_1378_, lean_object* v_a_1379_){
_start:
{
uint8_t v_attrKind_boxed_1380_; lean_object* v_res_1381_; 
v_attrKind_boxed_1380_ = lean_unbox(v_attrKind_1376_);
v_res_1381_ = l_Lean_ensureAttrDeclIsPublic(v_attrName_1374_, v_declName_1375_, v_attrKind_boxed_1380_, v_a_1377_, v_a_1378_);
lean_dec(v_a_1378_);
lean_dec_ref(v_a_1377_);
return v_res_1381_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0(lean_object* v_opt_1382_, lean_object* v___y_1383_, lean_object* v___y_1384_){
_start:
{
lean_object* v___x_1386_; 
v___x_1386_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg(v_opt_1382_, v___y_1383_);
return v___x_1386_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___boxed(lean_object* v_opt_1387_, lean_object* v___y_1388_, lean_object* v___y_1389_, lean_object* v___y_1390_){
_start:
{
lean_object* v_res_1391_; 
v_res_1391_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0(v_opt_1387_, v___y_1388_, v___y_1389_);
lean_dec(v___y_1389_);
lean_dec_ref(v___y_1388_);
lean_dec_ref(v_opt_1387_);
return v_res_1391_;
}
}
static lean_object* _init_l_Lean_ensureAttrDeclIsMeta___closed__1(void){
_start:
{
lean_object* v___x_1393_; lean_object* v___x_1394_; 
v___x_1393_ = ((lean_object*)(l_Lean_ensureAttrDeclIsMeta___closed__0));
v___x_1394_ = l_Lean_stringToMessageData(v___x_1393_);
return v___x_1394_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsMeta(lean_object* v_attrName_1395_, lean_object* v_declName_1396_, uint8_t v_attrKind_1397_, lean_object* v_a_1398_, lean_object* v_a_1399_){
_start:
{
lean_object* v___x_1401_; lean_object* v_env_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; uint8_t v_isModule_1405_; 
v___x_1401_ = lean_st_ref_get(v_a_1399_);
v_env_1402_ = lean_ctor_get(v___x_1401_, 0);
lean_inc_ref(v_env_1402_);
lean_dec(v___x_1401_);
v___x_1403_ = lean_st_ref_get(v_a_1399_);
v___x_1404_ = l_Lean_Environment_header(v_env_1402_);
lean_dec_ref(v_env_1402_);
v_isModule_1405_ = lean_ctor_get_uint8(v___x_1404_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_1404_);
if (v_isModule_1405_ == 0)
{
lean_object* v___x_1406_; 
lean_dec(v___x_1403_);
v___x_1406_ = l_Lean_ensureAttrDeclIsPublic(v_attrName_1395_, v_declName_1396_, v_attrKind_1397_, v_a_1398_, v_a_1399_);
return v___x_1406_;
}
else
{
lean_object* v_env_1407_; uint8_t v___x_1408_; 
v_env_1407_ = lean_ctor_get(v___x_1403_, 0);
lean_inc_ref(v_env_1407_);
lean_dec(v___x_1403_);
lean_inc(v_declName_1396_);
v___x_1408_ = l_Lean_isMarkedMeta(v_env_1407_, v_declName_1396_);
if (v___x_1408_ == 0)
{
lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; 
v___x_1409_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_1410_ = l_Lean_MessageData_ofName(v_attrName_1395_);
v___x_1411_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1411_, 0, v___x_1409_);
lean_ctor_set(v___x_1411_, 1, v___x_1410_);
v___x_1412_ = lean_obj_once(&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1, &l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1_once, _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1);
v___x_1413_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1413_, 0, v___x_1411_);
lean_ctor_set(v___x_1413_, 1, v___x_1412_);
v___x_1414_ = l_Lean_MessageData_ofConstName(v_declName_1396_, v___x_1408_);
v___x_1415_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1415_, 0, v___x_1413_);
lean_ctor_set(v___x_1415_, 1, v___x_1414_);
v___x_1416_ = lean_obj_once(&l_Lean_ensureAttrDeclIsMeta___closed__1, &l_Lean_ensureAttrDeclIsMeta___closed__1_once, _init_l_Lean_ensureAttrDeclIsMeta___closed__1);
v___x_1417_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1417_, 0, v___x_1415_);
lean_ctor_set(v___x_1417_, 1, v___x_1416_);
v___x_1418_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_1417_, v_a_1398_, v_a_1399_);
return v___x_1418_;
}
else
{
lean_object* v___x_1419_; 
v___x_1419_ = l_Lean_ensureAttrDeclIsPublic(v_attrName_1395_, v_declName_1396_, v_attrKind_1397_, v_a_1398_, v_a_1399_);
return v___x_1419_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsMeta___boxed(lean_object* v_attrName_1420_, lean_object* v_declName_1421_, lean_object* v_attrKind_1422_, lean_object* v_a_1423_, lean_object* v_a_1424_, lean_object* v_a_1425_){
_start:
{
uint8_t v_attrKind_boxed_1426_; lean_object* v_res_1427_; 
v_attrKind_boxed_1426_ = lean_unbox(v_attrKind_1422_);
v_res_1427_ = l_Lean_ensureAttrDeclIsMeta(v_attrName_1420_, v_declName_1421_, v_attrKind_boxed_1426_, v_a_1423_, v_a_1424_);
lean_dec(v_a_1424_);
lean_dec_ref(v_a_1423_);
return v_res_1427_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__0(lean_object* v_x_1431_, lean_object* v___y_1432_){
_start:
{
lean_object* v___x_1434_; lean_object* v___x_1435_; 
v___x_1434_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___lam__0___closed__1));
v___x_1435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1435_, 0, v___x_1434_);
return v___x_1435_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__0___boxed(lean_object* v_x_1436_, lean_object* v___y_1437_, lean_object* v___y_1438_){
_start:
{
lean_object* v_res_1439_; 
v_res_1439_ = l_Lean_instInhabitedTagAttribute_default___lam__0(v_x_1436_, v___y_1437_);
lean_dec_ref(v___y_1437_);
lean_dec_ref(v_x_1436_);
return v_res_1439_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__1(lean_object* v_s_1440_, lean_object* v_x_1441_){
_start:
{
lean_inc(v_s_1440_);
return v_s_1440_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__1___boxed(lean_object* v_s_1442_, lean_object* v_x_1443_){
_start:
{
lean_object* v_res_1444_; 
v_res_1444_ = l_Lean_instInhabitedTagAttribute_default___lam__1(v_s_1442_, v_x_1443_);
lean_dec(v_x_1443_);
lean_dec(v_s_1442_);
return v_res_1444_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__2(lean_object* v_x_1449_, lean_object* v_x_1450_){
_start:
{
lean_object* v___x_1451_; 
v___x_1451_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___lam__2___closed__1));
return v___x_1451_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__2___boxed(lean_object* v_x_1452_, lean_object* v_x_1453_){
_start:
{
lean_object* v_res_1454_; 
v_res_1454_ = l_Lean_instInhabitedTagAttribute_default___lam__2(v_x_1452_, v_x_1453_);
lean_dec(v_x_1453_);
lean_dec_ref(v_x_1452_);
return v_res_1454_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__3(lean_object* v_x_1455_){
_start:
{
lean_object* v___x_1456_; 
v___x_1456_ = lean_box(0);
return v___x_1456_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__3___boxed(lean_object* v_x_1457_){
_start:
{
lean_object* v_res_1458_; 
v_res_1458_ = l_Lean_instInhabitedTagAttribute_default___lam__3(v_x_1457_);
lean_dec(v_x_1457_);
return v_res_1458_;
}
}
static lean_object* _init_l_Lean_instInhabitedTagAttribute_default___closed__4(void){
_start:
{
lean_object* v___x_1463_; 
v___x_1463_ = l_Lean_instInhabitedEnvExtension_default___redArg();
return v___x_1463_;
}
}
static lean_object* _init_l_Lean_instInhabitedTagAttribute_default___closed__5(void){
_start:
{
lean_object* v___f_1464_; lean_object* v___f_1465_; lean_object* v___f_1466_; lean_object* v___f_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; 
v___f_1464_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___closed__3));
v___f_1465_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___closed__2));
v___f_1466_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___closed__1));
v___f_1467_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___closed__0));
v___x_1468_ = lean_box(0);
v___x_1469_ = lean_obj_once(&l_Lean_instInhabitedTagAttribute_default___closed__4, &l_Lean_instInhabitedTagAttribute_default___closed__4_once, _init_l_Lean_instInhabitedTagAttribute_default___closed__4);
v___x_1470_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1470_, 0, v___x_1469_);
lean_ctor_set(v___x_1470_, 1, v___x_1468_);
lean_ctor_set(v___x_1470_, 2, v___f_1467_);
lean_ctor_set(v___x_1470_, 3, v___f_1466_);
lean_ctor_set(v___x_1470_, 4, v___f_1465_);
lean_ctor_set(v___x_1470_, 5, v___f_1464_);
return v___x_1470_;
}
}
static lean_object* _init_l_Lean_instInhabitedTagAttribute_default___closed__6(void){
_start:
{
lean_object* v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; 
v___x_1471_ = lean_obj_once(&l_Lean_instInhabitedTagAttribute_default___closed__5, &l_Lean_instInhabitedTagAttribute_default___closed__5_once, _init_l_Lean_instInhabitedTagAttribute_default___closed__5);
v___x_1472_ = ((lean_object*)(l_Lean_instInhabitedAttributeImpl_default));
v___x_1473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1473_, 0, v___x_1472_);
lean_ctor_set(v___x_1473_, 1, v___x_1471_);
return v___x_1473_;
}
}
static lean_object* _init_l_Lean_instInhabitedTagAttribute_default(void){
_start:
{
lean_object* v___x_1474_; 
v___x_1474_ = lean_obj_once(&l_Lean_instInhabitedTagAttribute_default___closed__6, &l_Lean_instInhabitedTagAttribute_default___closed__6_once, _init_l_Lean_instInhabitedTagAttribute_default___closed__6);
return v___x_1474_;
}
}
static lean_object* _init_l_Lean_instInhabitedTagAttribute(void){
_start:
{
lean_object* v___x_1475_; 
v___x_1475_ = l_Lean_instInhabitedTagAttribute_default;
return v___x_1475_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object* v_ext_1476_){
_start:
{
lean_object* v___x_1478_; 
v___x_1478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1478_, 0, v_ext_1476_);
return v___x_1478_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object* v_ext_1479_, lean_object* v___y_1480_){
_start:
{
lean_object* v_res_1481_; 
v_res_1481_ = l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(v_ext_1479_);
return v_res_1481_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object* v_x_1482_, lean_object* v_s_1483_, lean_object* v_k_1484_){
_start:
{
uint8_t v___x_1485_; 
v___x_1485_ = l_Lean_NameSet_contains(v_s_1483_, v_k_1484_);
if (v___x_1485_ == 0)
{
lean_object* v___x_1486_; 
lean_dec(v_k_1484_);
v___x_1486_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0));
return v___x_1486_;
}
else
{
lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; 
v___x_1487_ = lean_unsigned_to_nat(1u);
v___x_1488_ = lean_mk_empty_array_with_capacity(v___x_1487_);
v___x_1489_ = lean_array_push(v___x_1488_, v_k_1484_);
return v___x_1489_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object* v_x_1490_, lean_object* v_s_1491_, lean_object* v_k_1492_){
_start:
{
lean_object* v_res_1493_; 
v_res_1493_ = l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(v_x_1490_, v_s_1491_, v_k_1492_);
lean_dec(v_s_1491_);
lean_dec_ref(v_x_1490_);
return v_res_1493_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object* v_x_1494_){
_start:
{
lean_object* v___x_1495_; 
v___x_1495_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0));
return v___x_1495_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object* v_x_1496_){
_start:
{
lean_object* v_res_1497_; 
v_res_1497_ = l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(v_x_1496_);
lean_dec(v_x_1496_);
return v_res_1497_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__0(lean_object* v_newState_1498_, lean_object* v_x_1499_, lean_object* v_x_1500_){
_start:
{
if (lean_obj_tag(v_x_1500_) == 0)
{
return v_x_1499_;
}
else
{
lean_object* v_head_1501_; lean_object* v_tail_1502_; uint8_t v___x_1503_; 
v_head_1501_ = lean_ctor_get(v_x_1500_, 0);
lean_inc(v_head_1501_);
v_tail_1502_ = lean_ctor_get(v_x_1500_, 1);
lean_inc(v_tail_1502_);
lean_dec_ref_known(v_x_1500_, 2);
v___x_1503_ = l_Lean_NameSet_contains(v_newState_1498_, v_head_1501_);
if (v___x_1503_ == 0)
{
lean_dec(v_head_1501_);
v_x_1500_ = v_tail_1502_;
goto _start;
}
else
{
lean_object* v___x_1505_; 
v___x_1505_ = l_Lean_NameSet_insert(v_x_1499_, v_head_1501_);
v_x_1499_ = v___x_1505_;
v_x_1500_ = v_tail_1502_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__0___boxed(lean_object* v_newState_1507_, lean_object* v_x_1508_, lean_object* v_x_1509_){
_start:
{
lean_object* v_res_1510_; 
v_res_1510_ = l_List_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__0(v_newState_1507_, v_x_1508_, v_x_1509_);
lean_dec(v_newState_1507_);
return v_res_1510_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object* v_x_1511_, lean_object* v_newState_1512_, lean_object* v_newConsts_1513_, lean_object* v_s_1514_){
_start:
{
lean_object* v___x_1515_; 
v___x_1515_ = l_List_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__0(v_newState_1512_, v_s_1514_, v_newConsts_1513_);
return v___x_1515_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object* v_x_1516_, lean_object* v_newState_1517_, lean_object* v_newConsts_1518_, lean_object* v_s_1519_){
_start:
{
lean_object* v_res_1520_; 
v_res_1520_ = l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(v_x_1516_, v_newState_1517_, v_newConsts_1518_, v_s_1519_);
lean_dec(v_newState_1517_);
lean_dec(v_x_1516_);
return v_res_1520_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object* v_s_1533_){
_start:
{
lean_object* v___x_1534_; lean_object* v___y_1536_; 
v___x_1534_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__5_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_));
if (lean_obj_tag(v_s_1533_) == 0)
{
lean_object* v_size_1540_; 
v_size_1540_ = lean_ctor_get(v_s_1533_, 0);
lean_inc(v_size_1540_);
lean_dec_ref_known(v_s_1533_, 5);
v___y_1536_ = v_size_1540_;
goto v___jp_1535_;
}
else
{
lean_object* v___x_1541_; 
v___x_1541_ = lean_unsigned_to_nat(0u);
v___y_1536_ = v___x_1541_;
goto v___jp_1535_;
}
v___jp_1535_:
{
lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; 
v___x_1537_ = l_Nat_reprFast(v___y_1536_);
v___x_1538_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1538_, 0, v___x_1537_);
v___x_1539_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1539_, 0, v___x_1534_);
lean_ctor_set(v___x_1539_, 1, v___x_1538_);
return v___x_1539_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__1_spec__1(lean_object* v_init_1542_, lean_object* v_x_1543_){
_start:
{
if (lean_obj_tag(v_x_1543_) == 0)
{
lean_object* v_k_1544_; lean_object* v_l_1545_; lean_object* v_r_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; 
v_k_1544_ = lean_ctor_get(v_x_1543_, 1);
lean_inc(v_k_1544_);
v_l_1545_ = lean_ctor_get(v_x_1543_, 3);
lean_inc(v_l_1545_);
v_r_1546_ = lean_ctor_get(v_x_1543_, 4);
lean_inc(v_r_1546_);
lean_dec_ref_known(v_x_1543_, 5);
v___x_1547_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__1_spec__1(v_init_1542_, v_l_1545_);
v___x_1548_ = lean_array_push(v___x_1547_, v_k_1544_);
v_init_1542_ = v___x_1548_;
v_x_1543_ = v_r_1546_;
goto _start;
}
else
{
return v_init_1542_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3_spec__4___redArg(lean_object* v_hi_1550_, lean_object* v_pivot_1551_, lean_object* v_as_1552_, lean_object* v_i_1553_, lean_object* v_k_1554_){
_start:
{
uint8_t v___x_1555_; 
v___x_1555_ = lean_nat_dec_lt(v_k_1554_, v_hi_1550_);
if (v___x_1555_ == 0)
{
lean_object* v___x_1556_; lean_object* v___x_1557_; 
lean_dec(v_k_1554_);
v___x_1556_ = lean_array_fswap(v_as_1552_, v_i_1553_, v_hi_1550_);
v___x_1557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1557_, 0, v_i_1553_);
lean_ctor_set(v___x_1557_, 1, v___x_1556_);
return v___x_1557_;
}
else
{
lean_object* v___x_1558_; uint8_t v___x_1559_; 
v___x_1558_ = lean_array_fget_borrowed(v_as_1552_, v_k_1554_);
v___x_1559_ = l_Lean_Name_quickLt(v___x_1558_, v_pivot_1551_);
if (v___x_1559_ == 0)
{
lean_object* v___x_1560_; lean_object* v___x_1561_; 
v___x_1560_ = lean_unsigned_to_nat(1u);
v___x_1561_ = lean_nat_add(v_k_1554_, v___x_1560_);
lean_dec(v_k_1554_);
v_k_1554_ = v___x_1561_;
goto _start;
}
else
{
lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; 
v___x_1563_ = lean_array_fswap(v_as_1552_, v_i_1553_, v_k_1554_);
v___x_1564_ = lean_unsigned_to_nat(1u);
v___x_1565_ = lean_nat_add(v_i_1553_, v___x_1564_);
lean_dec(v_i_1553_);
v___x_1566_ = lean_nat_add(v_k_1554_, v___x_1564_);
lean_dec(v_k_1554_);
v_as_1552_ = v___x_1563_;
v_i_1553_ = v___x_1565_;
v_k_1554_ = v___x_1566_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3_spec__4___redArg___boxed(lean_object* v_hi_1568_, lean_object* v_pivot_1569_, lean_object* v_as_1570_, lean_object* v_i_1571_, lean_object* v_k_1572_){
_start:
{
lean_object* v_res_1573_; 
v_res_1573_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3_spec__4___redArg(v_hi_1568_, v_pivot_1569_, v_as_1570_, v_i_1571_, v_k_1572_);
lean_dec(v_pivot_1569_);
lean_dec(v_hi_1568_);
return v_res_1573_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3___redArg(lean_object* v_n_1574_, lean_object* v_as_1575_, lean_object* v_lo_1576_, lean_object* v_hi_1577_){
_start:
{
lean_object* v___y_1579_; uint8_t v___x_1589_; 
v___x_1589_ = lean_nat_dec_lt(v_lo_1576_, v_hi_1577_);
if (v___x_1589_ == 0)
{
lean_dec(v_lo_1576_);
return v_as_1575_;
}
else
{
lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v_mid_1592_; lean_object* v___y_1594_; lean_object* v___y_1600_; lean_object* v___x_1605_; lean_object* v___x_1606_; uint8_t v___x_1607_; 
v___x_1590_ = lean_nat_add(v_lo_1576_, v_hi_1577_);
v___x_1591_ = lean_unsigned_to_nat(1u);
v_mid_1592_ = lean_nat_shiftr(v___x_1590_, v___x_1591_);
lean_dec(v___x_1590_);
v___x_1605_ = lean_array_fget_borrowed(v_as_1575_, v_mid_1592_);
v___x_1606_ = lean_array_fget_borrowed(v_as_1575_, v_lo_1576_);
v___x_1607_ = l_Lean_Name_quickLt(v___x_1605_, v___x_1606_);
if (v___x_1607_ == 0)
{
v___y_1600_ = v_as_1575_;
goto v___jp_1599_;
}
else
{
lean_object* v___x_1608_; 
v___x_1608_ = lean_array_fswap(v_as_1575_, v_lo_1576_, v_mid_1592_);
v___y_1600_ = v___x_1608_;
goto v___jp_1599_;
}
v___jp_1593_:
{
lean_object* v___x_1595_; lean_object* v___x_1596_; uint8_t v___x_1597_; 
v___x_1595_ = lean_array_fget_borrowed(v___y_1594_, v_mid_1592_);
v___x_1596_ = lean_array_fget_borrowed(v___y_1594_, v_hi_1577_);
v___x_1597_ = l_Lean_Name_quickLt(v___x_1595_, v___x_1596_);
if (v___x_1597_ == 0)
{
lean_dec(v_mid_1592_);
v___y_1579_ = v___y_1594_;
goto v___jp_1578_;
}
else
{
lean_object* v___x_1598_; 
v___x_1598_ = lean_array_fswap(v___y_1594_, v_mid_1592_, v_hi_1577_);
lean_dec(v_mid_1592_);
v___y_1579_ = v___x_1598_;
goto v___jp_1578_;
}
}
v___jp_1599_:
{
lean_object* v___x_1601_; lean_object* v___x_1602_; uint8_t v___x_1603_; 
v___x_1601_ = lean_array_fget_borrowed(v___y_1600_, v_hi_1577_);
v___x_1602_ = lean_array_fget_borrowed(v___y_1600_, v_lo_1576_);
v___x_1603_ = l_Lean_Name_quickLt(v___x_1601_, v___x_1602_);
if (v___x_1603_ == 0)
{
v___y_1594_ = v___y_1600_;
goto v___jp_1593_;
}
else
{
lean_object* v___x_1604_; 
v___x_1604_ = lean_array_fswap(v___y_1600_, v_lo_1576_, v_hi_1577_);
v___y_1594_ = v___x_1604_;
goto v___jp_1593_;
}
}
}
v___jp_1578_:
{
lean_object* v_pivot_1580_; lean_object* v___x_1581_; lean_object* v_fst_1582_; lean_object* v_snd_1583_; uint8_t v___x_1584_; 
v_pivot_1580_ = lean_array_fget(v___y_1579_, v_hi_1577_);
lean_inc_n(v_lo_1576_, 2);
v___x_1581_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3_spec__4___redArg(v_hi_1577_, v_pivot_1580_, v___y_1579_, v_lo_1576_, v_lo_1576_);
lean_dec(v_pivot_1580_);
v_fst_1582_ = lean_ctor_get(v___x_1581_, 0);
lean_inc(v_fst_1582_);
v_snd_1583_ = lean_ctor_get(v___x_1581_, 1);
lean_inc(v_snd_1583_);
lean_dec_ref(v___x_1581_);
v___x_1584_ = lean_nat_dec_le(v_hi_1577_, v_fst_1582_);
if (v___x_1584_ == 0)
{
lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; 
v___x_1585_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3___redArg(v_n_1574_, v_snd_1583_, v_lo_1576_, v_fst_1582_);
v___x_1586_ = lean_unsigned_to_nat(1u);
v___x_1587_ = lean_nat_add(v_fst_1582_, v___x_1586_);
lean_dec(v_fst_1582_);
v_as_1575_ = v___x_1585_;
v_lo_1576_ = v___x_1587_;
goto _start;
}
else
{
lean_dec(v_fst_1582_);
lean_dec(v_lo_1576_);
return v_snd_1583_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3___redArg___boxed(lean_object* v_n_1609_, lean_object* v_as_1610_, lean_object* v_lo_1611_, lean_object* v_hi_1612_){
_start:
{
lean_object* v_res_1613_; 
v_res_1613_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3___redArg(v_n_1609_, v_as_1610_, v_lo_1611_, v_hi_1612_);
lean_dec(v_hi_1612_);
lean_dec(v_n_1609_);
return v_res_1613_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__2(lean_object* v_env_1614_, lean_object* v_as_1615_, size_t v_i_1616_, size_t v_stop_1617_, lean_object* v_b_1618_){
_start:
{
lean_object* v___y_1620_; uint8_t v___x_1624_; 
v___x_1624_ = lean_usize_dec_eq(v_i_1616_, v_stop_1617_);
if (v___x_1624_ == 0)
{
lean_object* v___x_1625_; uint8_t v___x_1626_; lean_object* v___x_1627_; uint8_t v___x_1628_; 
v___x_1625_ = lean_array_uget_borrowed(v_as_1615_, v_i_1616_);
v___x_1626_ = 1;
lean_inc_ref(v_env_1614_);
v___x_1627_ = l_Lean_Environment_setExporting(v_env_1614_, v___x_1626_);
lean_inc(v___x_1625_);
v___x_1628_ = l_Lean_Environment_contains(v___x_1627_, v___x_1625_, v___x_1624_);
if (v___x_1628_ == 0)
{
v___y_1620_ = v_b_1618_;
goto v___jp_1619_;
}
else
{
lean_object* v___x_1629_; 
lean_inc(v___x_1625_);
v___x_1629_ = lean_array_push(v_b_1618_, v___x_1625_);
v___y_1620_ = v___x_1629_;
goto v___jp_1619_;
}
}
else
{
lean_dec_ref(v_env_1614_);
return v_b_1618_;
}
v___jp_1619_:
{
size_t v___x_1621_; size_t v___x_1622_; 
v___x_1621_ = ((size_t)1ULL);
v___x_1622_ = lean_usize_add(v_i_1616_, v___x_1621_);
v_i_1616_ = v___x_1622_;
v_b_1618_ = v___y_1620_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__2___boxed(lean_object* v_env_1630_, lean_object* v_as_1631_, lean_object* v_i_1632_, lean_object* v_stop_1633_, lean_object* v_b_1634_){
_start:
{
size_t v_i_boxed_1635_; size_t v_stop_boxed_1636_; lean_object* v_res_1637_; 
v_i_boxed_1635_ = lean_unbox_usize(v_i_1632_);
lean_dec(v_i_1632_);
v_stop_boxed_1636_ = lean_unbox_usize(v_stop_1633_);
lean_dec(v_stop_1633_);
v_res_1637_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__2(v_env_1630_, v_as_1631_, v_i_boxed_1635_, v_stop_boxed_1636_, v_b_1634_);
lean_dec_ref(v_as_1631_);
return v_res_1637_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object* v_env_1638_, lean_object* v_es_1639_){
_start:
{
lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___y_1643_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___y_1654_; lean_object* v___y_1655_; uint8_t v___x_1657_; 
v___x_1640_ = lean_unsigned_to_nat(0u);
v___x_1641_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0));
v___x_1651_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__1_spec__1(v___x_1641_, v_es_1639_);
v___x_1652_ = lean_array_get_size(v___x_1651_);
v___x_1657_ = lean_nat_dec_eq(v___x_1652_, v___x_1640_);
if (v___x_1657_ == 0)
{
lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___y_1661_; uint8_t v___x_1663_; 
v___x_1658_ = lean_unsigned_to_nat(1u);
v___x_1659_ = lean_nat_sub(v___x_1652_, v___x_1658_);
v___x_1663_ = lean_nat_dec_le(v___x_1640_, v___x_1659_);
if (v___x_1663_ == 0)
{
lean_inc(v___x_1659_);
v___y_1661_ = v___x_1659_;
goto v___jp_1660_;
}
else
{
v___y_1661_ = v___x_1640_;
goto v___jp_1660_;
}
v___jp_1660_:
{
uint8_t v___x_1662_; 
v___x_1662_ = lean_nat_dec_le(v___y_1661_, v___x_1659_);
if (v___x_1662_ == 0)
{
lean_dec(v___x_1659_);
lean_inc(v___y_1661_);
v___y_1654_ = v___y_1661_;
v___y_1655_ = v___y_1661_;
goto v___jp_1653_;
}
else
{
v___y_1654_ = v___y_1661_;
v___y_1655_ = v___x_1659_;
goto v___jp_1653_;
}
}
}
else
{
v___y_1643_ = v___x_1651_;
goto v___jp_1642_;
}
v___jp_1642_:
{
lean_object* v___x_1644_; uint8_t v___x_1645_; 
v___x_1644_ = lean_array_get_size(v___y_1643_);
v___x_1645_ = lean_nat_dec_lt(v___x_1640_, v___x_1644_);
if (v___x_1645_ == 0)
{
lean_object* v___x_1646_; 
lean_dec_ref(v_env_1638_);
v___x_1646_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1646_, 0, v___x_1641_);
lean_ctor_set(v___x_1646_, 1, v___x_1641_);
lean_ctor_set(v___x_1646_, 2, v___y_1643_);
return v___x_1646_;
}
else
{
size_t v___x_1647_; size_t v___x_1648_; lean_object* v___x_1649_; lean_object* v___x_1650_; 
v___x_1647_ = ((size_t)0ULL);
v___x_1648_ = lean_usize_of_nat(v___x_1644_);
v___x_1649_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__2(v_env_1638_, v___y_1643_, v___x_1647_, v___x_1648_, v___x_1641_);
lean_inc_ref(v___x_1649_);
v___x_1650_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1650_, 0, v___x_1649_);
lean_ctor_set(v___x_1650_, 1, v___x_1649_);
lean_ctor_set(v___x_1650_, 2, v___y_1643_);
return v___x_1650_;
}
}
v___jp_1653_:
{
lean_object* v___x_1656_; 
v___x_1656_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3___redArg(v___x_1652_, v___x_1651_, v___y_1654_, v___y_1655_);
lean_dec(v___y_1655_);
v___y_1643_ = v___x_1656_;
goto v___jp_1642_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object* v___y_1664_){
_start:
{
lean_inc(v___y_1664_);
return v___y_1664_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object* v___y_1665_){
_start:
{
lean_object* v_res_1666_; 
v_res_1666_ = l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(v___y_1665_);
lean_dec(v___y_1665_);
return v_res_1666_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object* v___x_1667_){
_start:
{
lean_object* v___x_1669_; 
v___x_1669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1669_, 0, v___x_1667_);
return v___x_1669_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object* v___x_1670_, lean_object* v___y_1671_){
_start:
{
lean_object* v_res_1672_; 
v_res_1672_ = l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(v___x_1670_);
return v_res_1672_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object* v___x_1673_, lean_object* v_x_1674_, lean_object* v_x_1675_){
_start:
{
lean_object* v___x_1677_; 
v___x_1677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1677_, 0, v___x_1673_);
return v___x_1677_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object* v___x_1678_, lean_object* v_x_1679_, lean_object* v_x_1680_, lean_object* v___y_1681_){
_start:
{
lean_object* v_res_1682_; 
v_res_1682_ = l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(v___x_1678_, v_x_1679_, v_x_1680_);
lean_dec_ref(v_x_1680_);
lean_dec_ref(v_x_1679_);
return v_res_1682_;
}
}
static lean_object* _init_l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1683_; lean_object* v___f_1684_; 
v___x_1683_ = l_Lean_NameSet_empty;
v___f_1684_ = lean_alloc_closure((void*)(l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_1684_, 0, v___x_1683_);
return v___f_1684_;
}
}
static lean_object* _init_l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1685_; lean_object* v___f_1686_; 
v___x_1685_ = l_Lean_NameSet_empty;
v___f_1686_ = lean_alloc_closure((void*)(l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed), 4, 1);
lean_closure_set(v___f_1686_, 0, v___x_1685_);
return v___f_1686_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object* v___f_1694_, lean_object* v___f_1695_, lean_object* v___f_1696_, lean_object* v___f_1697_, lean_object* v___f_1698_, lean_object* v___f_1699_, lean_object* v___f_1700_, lean_object* v___f_1701_, lean_object* v_x_1702_){
_start:
{
lean_object* v_snd_1704_; lean_object* v_fst_1705_; lean_object* v___x_1707_; uint8_t v_isShared_1708_; uint8_t v_isSharedCheck_1733_; 
v_snd_1704_ = lean_ctor_get(v_x_1702_, 1);
v_fst_1705_ = lean_ctor_get(v_x_1702_, 0);
v_isSharedCheck_1733_ = !lean_is_exclusive(v_x_1702_);
if (v_isSharedCheck_1733_ == 0)
{
v___x_1707_ = v_x_1702_;
v_isShared_1708_ = v_isSharedCheck_1733_;
goto v_resetjp_1706_;
}
else
{
lean_inc(v_snd_1704_);
lean_inc(v_fst_1705_);
lean_dec(v_x_1702_);
v___x_1707_ = lean_box(0);
v_isShared_1708_ = v_isSharedCheck_1733_;
goto v_resetjp_1706_;
}
v_resetjp_1706_:
{
lean_object* v_fst_1709_; lean_object* v_snd_1710_; lean_object* v___x_1712_; uint8_t v_isShared_1713_; uint8_t v_isSharedCheck_1732_; 
v_fst_1709_ = lean_ctor_get(v_snd_1704_, 0);
v_snd_1710_ = lean_ctor_get(v_snd_1704_, 1);
v_isSharedCheck_1732_ = !lean_is_exclusive(v_snd_1704_);
if (v_isSharedCheck_1732_ == 0)
{
v___x_1712_ = v_snd_1704_;
v_isShared_1713_ = v_isSharedCheck_1732_;
goto v_resetjp_1711_;
}
else
{
lean_inc(v_snd_1710_);
lean_inc(v_fst_1709_);
lean_dec(v_snd_1704_);
v___x_1712_ = lean_box(0);
v_isShared_1713_ = v_isSharedCheck_1732_;
goto v_resetjp_1711_;
}
v_resetjp_1711_:
{
lean_object* v___f_1714_; lean_object* v___f_1715_; lean_object* v___x_1716_; uint8_t v___x_1717_; lean_object* v___x_1718_; uint8_t v___x_1719_; lean_object* v___x_1721_; 
v___f_1714_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__0_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_);
v___f_1715_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__1_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_);
v___x_1716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1716_, 0, v___f_1694_);
v___x_1717_ = 0;
v___x_1718_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_1718_, 0, v_fst_1705_);
lean_ctor_set(v___x_1718_, 1, v___f_1714_);
lean_ctor_set(v___x_1718_, 2, v___f_1715_);
lean_ctor_set(v___x_1718_, 3, v___f_1695_);
lean_ctor_set(v___x_1718_, 4, v___f_1696_);
lean_ctor_set(v___x_1718_, 5, v___f_1697_);
lean_ctor_set(v___x_1718_, 6, v_fst_1709_);
lean_ctor_set(v___x_1718_, 7, v___x_1716_);
lean_ctor_set_uint8(v___x_1718_, sizeof(void*)*8, v___x_1717_);
v___x_1719_ = lean_unbox(v_snd_1710_);
lean_dec(v_snd_1710_);
lean_ctor_set_uint8(v___x_1718_, sizeof(void*)*8 + 1, v___x_1719_);
if (v_isShared_1708_ == 0)
{
lean_ctor_set(v___x_1707_, 1, v___f_1698_);
lean_ctor_set(v___x_1707_, 0, v___x_1718_);
v___x_1721_ = v___x_1707_;
goto v_reusejp_1720_;
}
else
{
lean_object* v_reuseFailAlloc_1731_; 
v_reuseFailAlloc_1731_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1731_, 0, v___x_1718_);
lean_ctor_set(v_reuseFailAlloc_1731_, 1, v___f_1698_);
v___x_1721_ = v_reuseFailAlloc_1731_;
goto v_reusejp_1720_;
}
v_reusejp_1720_:
{
uint8_t v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1728_; 
v___x_1722_ = 1;
v___x_1723_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_));
v___x_1724_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1724_, 0, v___f_1699_);
v___x_1725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1725_, 0, v___f_1700_);
v___x_1726_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1726_, 0, v___x_1721_);
lean_ctor_set(v___x_1726_, 1, v___x_1723_);
lean_ctor_set(v___x_1726_, 2, v___x_1724_);
lean_ctor_set(v___x_1726_, 3, v___x_1725_);
lean_ctor_set_uint8(v___x_1726_, sizeof(void*)*4, v___x_1722_);
lean_ctor_set_uint8(v___x_1726_, sizeof(void*)*4 + 1, v___x_1717_);
if (v_isShared_1713_ == 0)
{
lean_ctor_set(v___x_1712_, 1, v___f_1701_);
lean_ctor_set(v___x_1712_, 0, v___x_1726_);
v___x_1728_ = v___x_1712_;
goto v_reusejp_1727_;
}
else
{
lean_object* v_reuseFailAlloc_1730_; 
v_reuseFailAlloc_1730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1730_, 0, v___x_1726_);
lean_ctor_set(v_reuseFailAlloc_1730_, 1, v___f_1701_);
v___x_1728_ = v_reuseFailAlloc_1730_;
goto v_reusejp_1727_;
}
v_reusejp_1727_:
{
lean_object* v___x_1729_; 
v___x_1729_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1729_, 0, v___x_1728_);
return v___x_1729_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object* v___f_1734_, lean_object* v___f_1735_, lean_object* v___f_1736_, lean_object* v___f_1737_, lean_object* v___f_1738_, lean_object* v___f_1739_, lean_object* v___f_1740_, lean_object* v___f_1741_, lean_object* v_x_1742_, lean_object* v___y_1743_){
_start:
{
lean_object* v_res_1744_; 
v_res_1744_ = l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(v___f_1734_, v___f_1735_, v___f_1736_, v___f_1737_, v___f_1738_, v___f_1739_, v___f_1740_, v___f_1741_, v_x_1742_);
return v_res_1744_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Attributes_0__Lean_initFn___lam__10_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(lean_object* v_x_1745_){
_start:
{
uint8_t v___x_1746_; 
v___x_1746_ = 0;
return v___x_1746_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__10_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object* v_x_1747_){
_start:
{
uint8_t v_res_1748_; lean_object* v_r_1749_; 
v_res_1748_ = l___private_Lean_Attributes_0__Lean_initFn___lam__10_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(v_x_1747_);
lean_dec_ref(v_x_1747_);
v_r_1749_ = lean_box(v_res_1748_);
return v_r_1749_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_1769_; lean_object* v___f_1770_; lean_object* v___x_1771_; 
v___f_1769_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_));
v___f_1770_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__9_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_));
v___x_1771_ = l_Lean_fixPersistentRegistrationUnsafe___redArg(v___f_1769_, v___f_1770_);
return v___x_1771_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2____boxed(lean_object* v_a_1772_){
_start:
{
lean_object* v_res_1773_; 
v_res_1773_ = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_();
return v_res_1773_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__1(lean_object* v_init_1774_, lean_object* v_t_1775_){
_start:
{
lean_object* v___x_1776_; 
v___x_1776_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__1_spec__1(v_init_1774_, v_t_1775_);
return v___x_1776_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3(lean_object* v_n_1777_, lean_object* v_as_1778_, lean_object* v_lo_1779_, lean_object* v_hi_1780_, lean_object* v_w_1781_, lean_object* v_hlo_1782_, lean_object* v_hhi_1783_){
_start:
{
lean_object* v___x_1784_; 
v___x_1784_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3___redArg(v_n_1777_, v_as_1778_, v_lo_1779_, v_hi_1780_);
return v___x_1784_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3___boxed(lean_object* v_n_1785_, lean_object* v_as_1786_, lean_object* v_lo_1787_, lean_object* v_hi_1788_, lean_object* v_w_1789_, lean_object* v_hlo_1790_, lean_object* v_hhi_1791_){
_start:
{
lean_object* v_res_1792_; 
v_res_1792_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3(v_n_1785_, v_as_1786_, v_lo_1787_, v_hi_1788_, v_w_1789_, v_hlo_1790_, v_hhi_1791_);
lean_dec(v_hi_1788_);
lean_dec(v_n_1785_);
return v_res_1792_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3_spec__4(lean_object* v_n_1793_, lean_object* v_lo_1794_, lean_object* v_hi_1795_, lean_object* v_hhi_1796_, lean_object* v_pivot_1797_, lean_object* v_as_1798_, lean_object* v_i_1799_, lean_object* v_k_1800_, lean_object* v_ilo_1801_, lean_object* v_ik_1802_, lean_object* v_w_1803_){
_start:
{
lean_object* v___x_1804_; 
v___x_1804_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3_spec__4___redArg(v_hi_1795_, v_pivot_1797_, v_as_1798_, v_i_1799_, v_k_1800_);
return v___x_1804_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3_spec__4___boxed(lean_object* v_n_1805_, lean_object* v_lo_1806_, lean_object* v_hi_1807_, lean_object* v_hhi_1808_, lean_object* v_pivot_1809_, lean_object* v_as_1810_, lean_object* v_i_1811_, lean_object* v_k_1812_, lean_object* v_ilo_1813_, lean_object* v_ik_1814_, lean_object* v_w_1815_){
_start:
{
lean_object* v_res_1816_; 
v_res_1816_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2__spec__3_spec__4(v_n_1805_, v_lo_1806_, v_hi_1807_, v_hhi_1808_, v_pivot_1809_, v_as_1810_, v_i_1811_, v_k_1812_, v_ilo_1813_, v_ik_1814_, v_w_1815_);
lean_dec(v_pivot_1809_);
lean_dec(v_hi_1807_);
lean_dec(v_lo_1806_);
lean_dec(v_n_1805_);
return v_res_1816_;
}
}
static lean_object* _init_l_Lean_registerTagAttribute___auto__1(void){
_start:
{
lean_object* v___x_1817_; 
v___x_1817_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__28, &l_Lean_AttributeImplCore_ref___autoParam___closed__28_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__28);
return v___x_1817_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__0(lean_object* v_name_1818_, lean_object* v_decl_1819_, lean_object* v___y_1820_, lean_object* v___y_1821_){
_start:
{
lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; 
v___x_1823_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1);
v___x_1824_ = l_Lean_MessageData_ofName(v_name_1818_);
v___x_1825_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1825_, 0, v___x_1823_);
lean_ctor_set(v___x_1825_, 1, v___x_1824_);
v___x_1826_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3);
v___x_1827_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1827_, 0, v___x_1825_);
lean_ctor_set(v___x_1827_, 1, v___x_1826_);
v___x_1828_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_1827_, v___y_1820_, v___y_1821_);
return v___x_1828_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__0___boxed(lean_object* v_name_1829_, lean_object* v_decl_1830_, lean_object* v___y_1831_, lean_object* v___y_1832_, lean_object* v___y_1833_){
_start:
{
lean_object* v_res_1834_; 
v_res_1834_ = l_Lean_registerTagAttribute___lam__0(v_name_1829_, v_decl_1830_, v___y_1831_, v___y_1832_);
lean_dec(v___y_1832_);
lean_dec_ref(v___y_1831_);
lean_dec(v_decl_1830_);
return v_res_1834_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2___redArg(lean_object* v_name_1835_, uint8_t v_kind_1836_, lean_object* v___y_1837_, lean_object* v___y_1838_){
_start:
{
lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___y_1846_; 
v___x_1840_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__1, &l_Lean_throwAttrMustBeGlobal___redArg___closed__1_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__1);
v___x_1841_ = l_Lean_MessageData_ofName(v_name_1835_);
v___x_1842_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1842_, 0, v___x_1840_);
lean_ctor_set(v___x_1842_, 1, v___x_1841_);
v___x_1843_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__3, &l_Lean_throwAttrMustBeGlobal___redArg___closed__3_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__3);
v___x_1844_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1844_, 0, v___x_1842_);
lean_ctor_set(v___x_1844_, 1, v___x_1843_);
switch(v_kind_1836_)
{
case 0:
{
lean_object* v___x_1853_; 
v___x_1853_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__0));
v___y_1846_ = v___x_1853_;
goto v___jp_1845_;
}
case 1:
{
lean_object* v___x_1854_; 
v___x_1854_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__1));
v___y_1846_ = v___x_1854_;
goto v___jp_1845_;
}
default: 
{
lean_object* v___x_1855_; 
v___x_1855_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__2));
v___y_1846_ = v___x_1855_;
goto v___jp_1845_;
}
}
v___jp_1845_:
{
lean_object* v___x_1847_; lean_object* v___x_1848_; lean_object* v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; 
lean_inc_ref(v___y_1846_);
v___x_1847_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1847_, 0, v___y_1846_);
v___x_1848_ = l_Lean_MessageData_ofFormat(v___x_1847_);
v___x_1849_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1849_, 0, v___x_1844_);
lean_ctor_set(v___x_1849_, 1, v___x_1848_);
v___x_1850_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__5, &l_Lean_throwAttrMustBeGlobal___redArg___closed__5_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__5);
v___x_1851_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1851_, 0, v___x_1849_);
lean_ctor_set(v___x_1851_, 1, v___x_1850_);
v___x_1852_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_1851_, v___y_1837_, v___y_1838_);
return v___x_1852_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2___redArg___boxed(lean_object* v_name_1856_, lean_object* v_kind_1857_, lean_object* v___y_1858_, lean_object* v___y_1859_, lean_object* v___y_1860_){
_start:
{
uint8_t v_kind_boxed_1861_; lean_object* v_res_1862_; 
v_kind_boxed_1861_ = lean_unbox(v_kind_1857_);
v_res_1862_ = l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2___redArg(v_name_1856_, v_kind_boxed_1861_, v___y_1858_, v___y_1859_);
lean_dec(v___y_1859_);
lean_dec_ref(v___y_1858_);
return v_res_1862_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1___redArg(lean_object* v_attrName_1863_, lean_object* v_declName_1864_, lean_object* v___y_1865_, lean_object* v___y_1866_){
_start:
{
lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; uint8_t v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v___x_1878_; 
v___x_1868_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_1869_ = l_Lean_MessageData_ofName(v_attrName_1863_);
v___x_1870_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1870_, 0, v___x_1868_);
lean_ctor_set(v___x_1870_, 1, v___x_1869_);
v___x_1871_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__3, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__3_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__3);
v___x_1872_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1872_, 0, v___x_1870_);
lean_ctor_set(v___x_1872_, 1, v___x_1871_);
v___x_1873_ = 0;
v___x_1874_ = l_Lean_MessageData_ofConstName(v_declName_1864_, v___x_1873_);
v___x_1875_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1875_, 0, v___x_1872_);
lean_ctor_set(v___x_1875_, 1, v___x_1874_);
v___x_1876_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__5, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__5_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__5);
v___x_1877_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1877_, 0, v___x_1875_);
lean_ctor_set(v___x_1877_, 1, v___x_1876_);
v___x_1878_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_1877_, v___y_1865_, v___y_1866_);
return v___x_1878_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1___redArg___boxed(lean_object* v_attrName_1879_, lean_object* v_declName_1880_, lean_object* v___y_1881_, lean_object* v___y_1882_, lean_object* v___y_1883_){
_start:
{
lean_object* v_res_1884_; 
v_res_1884_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1___redArg(v_attrName_1879_, v_declName_1880_, v___y_1881_, v___y_1882_);
lean_dec(v___y_1882_);
lean_dec_ref(v___y_1881_);
return v_res_1884_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__0___redArg(lean_object* v_attrName_1885_, lean_object* v_declName_1886_, lean_object* v_asyncPrefix_x3f_1887_, lean_object* v___y_1888_, lean_object* v___y_1889_){
_start:
{
lean_object* v___y_1892_; 
if (lean_obj_tag(v_asyncPrefix_x3f_1887_) == 0)
{
lean_object* v___x_1905_; 
v___x_1905_ = l_Lean_MessageData_nil;
v___y_1892_ = v___x_1905_;
goto v___jp_1891_;
}
else
{
lean_object* v_val_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; 
v_val_1906_ = lean_ctor_get(v_asyncPrefix_x3f_1887_, 0);
lean_inc(v_val_1906_);
lean_dec_ref_known(v_asyncPrefix_x3f_1887_, 1);
v___x_1907_ = lean_obj_once(&l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3, &l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3_once, _init_l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3);
v___x_1908_ = l_Lean_MessageData_ofName(v_val_1906_);
v___x_1909_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1909_, 0, v___x_1907_);
lean_ctor_set(v___x_1909_, 1, v___x_1908_);
v___x_1910_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__5, &l_Lean_throwAttrMustBeGlobal___redArg___closed__5_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__5);
v___x_1911_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1911_, 0, v___x_1909_);
lean_ctor_set(v___x_1911_, 1, v___x_1910_);
v___y_1892_ = v___x_1911_;
goto v___jp_1891_;
}
v___jp_1891_:
{
lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; uint8_t v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; lean_object* v___x_1903_; lean_object* v___x_1904_; 
v___x_1893_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_1894_ = l_Lean_MessageData_ofName(v_attrName_1885_);
v___x_1895_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1895_, 0, v___x_1893_);
lean_ctor_set(v___x_1895_, 1, v___x_1894_);
v___x_1896_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__3, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__3_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__3);
v___x_1897_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1897_, 0, v___x_1895_);
lean_ctor_set(v___x_1897_, 1, v___x_1896_);
v___x_1898_ = 0;
v___x_1899_ = l_Lean_MessageData_ofConstName(v_declName_1886_, v___x_1898_);
v___x_1900_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1900_, 0, v___x_1897_);
lean_ctor_set(v___x_1900_, 1, v___x_1899_);
v___x_1901_ = lean_obj_once(&l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1, &l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1_once, _init_l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1);
v___x_1902_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1902_, 0, v___x_1900_);
lean_ctor_set(v___x_1902_, 1, v___x_1901_);
v___x_1903_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1903_, 0, v___x_1902_);
lean_ctor_set(v___x_1903_, 1, v___y_1892_);
v___x_1904_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_1903_, v___y_1888_, v___y_1889_);
return v___x_1904_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__0___redArg___boxed(lean_object* v_attrName_1912_, lean_object* v_declName_1913_, lean_object* v_asyncPrefix_x3f_1914_, lean_object* v___y_1915_, lean_object* v___y_1916_, lean_object* v___y_1917_){
_start:
{
lean_object* v_res_1918_; 
v_res_1918_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__0___redArg(v_attrName_1912_, v_declName_1913_, v_asyncPrefix_x3f_1914_, v___y_1915_, v___y_1916_);
lean_dec(v___y_1916_);
lean_dec_ref(v___y_1915_);
return v_res_1918_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__1(lean_object* v_validate_1919_, lean_object* v_a_1920_, lean_object* v_name_1921_, lean_object* v_decl_1922_, lean_object* v_stx_1923_, uint8_t v_kind_1924_, lean_object* v___y_1925_, lean_object* v___y_1926_){
_start:
{
lean_object* v___y_1929_; lean_object* v___y_1930_; lean_object* v___y_1966_; lean_object* v___y_1967_; lean_object* v___y_1968_; lean_object* v___x_1979_; 
v___x_1979_ = l_Lean_Attribute_Builtin_ensureNoArgs(v_stx_1923_, v___y_1925_, v___y_1926_);
if (lean_obj_tag(v___x_1979_) == 0)
{
uint8_t v___x_1980_; uint8_t v___x_1981_; 
lean_dec_ref_known(v___x_1979_, 1);
v___x_1980_ = 0;
v___x_1981_ = l_Lean_instBEqAttributeKind_beq(v_kind_1924_, v___x_1980_);
if (v___x_1981_ == 0)
{
lean_object* v___x_1982_; 
lean_dec(v_decl_1922_);
lean_dec_ref(v_a_1920_);
lean_dec_ref(v_validate_1919_);
v___x_1982_ = l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2___redArg(v_name_1921_, v_kind_1924_, v___y_1925_, v___y_1926_);
return v___x_1982_;
}
else
{
goto v___jp_1974_;
}
}
else
{
lean_dec(v_decl_1922_);
lean_dec(v_name_1921_);
lean_dec_ref(v_a_1920_);
lean_dec_ref(v_validate_1919_);
return v___x_1979_;
}
v___jp_1928_:
{
lean_object* v___x_1931_; 
lean_inc(v___y_1930_);
lean_inc_ref(v___y_1929_);
lean_inc(v_decl_1922_);
v___x_1931_ = lean_apply_4(v_validate_1919_, v_decl_1922_, v___y_1929_, v___y_1930_, lean_box(0));
if (lean_obj_tag(v___x_1931_) == 0)
{
lean_object* v___x_1933_; uint8_t v_isShared_1934_; uint8_t v_isSharedCheck_1963_; 
v_isSharedCheck_1963_ = !lean_is_exclusive(v___x_1931_);
if (v_isSharedCheck_1963_ == 0)
{
lean_object* v_unused_1964_; 
v_unused_1964_ = lean_ctor_get(v___x_1931_, 0);
lean_dec(v_unused_1964_);
v___x_1933_ = v___x_1931_;
v_isShared_1934_ = v_isSharedCheck_1963_;
goto v_resetjp_1932_;
}
else
{
lean_dec(v___x_1931_);
v___x_1933_ = lean_box(0);
v_isShared_1934_ = v_isSharedCheck_1963_;
goto v_resetjp_1932_;
}
v_resetjp_1932_:
{
lean_object* v___x_1935_; lean_object* v_toEnvExtension_1936_; lean_object* v_env_1937_; lean_object* v_nextMacroScope_1938_; lean_object* v_ngen_1939_; lean_object* v_auxDeclNGen_1940_; lean_object* v_traceState_1941_; lean_object* v_recordedDeps_1942_; lean_object* v_messages_1943_; lean_object* v_infoState_1944_; lean_object* v_snapshotTasks_1945_; lean_object* v___x_1947_; uint8_t v_isShared_1948_; uint8_t v_isSharedCheck_1961_; 
v___x_1935_ = lean_st_ref_take(v___y_1930_);
v_toEnvExtension_1936_ = lean_ctor_get(v_a_1920_, 0);
v_env_1937_ = lean_ctor_get(v___x_1935_, 0);
v_nextMacroScope_1938_ = lean_ctor_get(v___x_1935_, 1);
v_ngen_1939_ = lean_ctor_get(v___x_1935_, 2);
v_auxDeclNGen_1940_ = lean_ctor_get(v___x_1935_, 3);
v_traceState_1941_ = lean_ctor_get(v___x_1935_, 4);
v_recordedDeps_1942_ = lean_ctor_get(v___x_1935_, 6);
v_messages_1943_ = lean_ctor_get(v___x_1935_, 7);
v_infoState_1944_ = lean_ctor_get(v___x_1935_, 8);
v_snapshotTasks_1945_ = lean_ctor_get(v___x_1935_, 9);
v_isSharedCheck_1961_ = !lean_is_exclusive(v___x_1935_);
if (v_isSharedCheck_1961_ == 0)
{
lean_object* v_unused_1962_; 
v_unused_1962_ = lean_ctor_get(v___x_1935_, 5);
lean_dec(v_unused_1962_);
v___x_1947_ = v___x_1935_;
v_isShared_1948_ = v_isSharedCheck_1961_;
goto v_resetjp_1946_;
}
else
{
lean_inc(v_snapshotTasks_1945_);
lean_inc(v_infoState_1944_);
lean_inc(v_messages_1943_);
lean_inc(v_recordedDeps_1942_);
lean_inc(v_traceState_1941_);
lean_inc(v_auxDeclNGen_1940_);
lean_inc(v_ngen_1939_);
lean_inc(v_nextMacroScope_1938_);
lean_inc(v_env_1937_);
lean_dec(v___x_1935_);
v___x_1947_ = lean_box(0);
v_isShared_1948_ = v_isSharedCheck_1961_;
goto v_resetjp_1946_;
}
v_resetjp_1946_:
{
lean_object* v_asyncMode_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1955_; 
v_asyncMode_1949_ = lean_ctor_get(v_toEnvExtension_1936_, 2);
lean_inc(v_asyncMode_1949_);
v___x_1950_ = lean_box(0);
lean_inc_n(v_decl_1922_, 2);
v___x_1951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1951_, 0, v_decl_1922_);
v___x_1952_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_a_1920_, v_env_1937_, v_decl_1922_, v_asyncMode_1949_, v_decl_1922_, v___x_1951_);
lean_dec(v_asyncMode_1949_);
v___x_1953_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1, &l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1);
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 5, v___x_1953_);
lean_ctor_set(v___x_1947_, 0, v___x_1952_);
v___x_1955_ = v___x_1947_;
goto v_reusejp_1954_;
}
else
{
lean_object* v_reuseFailAlloc_1960_; 
v_reuseFailAlloc_1960_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1960_, 0, v___x_1952_);
lean_ctor_set(v_reuseFailAlloc_1960_, 1, v_nextMacroScope_1938_);
lean_ctor_set(v_reuseFailAlloc_1960_, 2, v_ngen_1939_);
lean_ctor_set(v_reuseFailAlloc_1960_, 3, v_auxDeclNGen_1940_);
lean_ctor_set(v_reuseFailAlloc_1960_, 4, v_traceState_1941_);
lean_ctor_set(v_reuseFailAlloc_1960_, 5, v___x_1953_);
lean_ctor_set(v_reuseFailAlloc_1960_, 6, v_recordedDeps_1942_);
lean_ctor_set(v_reuseFailAlloc_1960_, 7, v_messages_1943_);
lean_ctor_set(v_reuseFailAlloc_1960_, 8, v_infoState_1944_);
lean_ctor_set(v_reuseFailAlloc_1960_, 9, v_snapshotTasks_1945_);
v___x_1955_ = v_reuseFailAlloc_1960_;
goto v_reusejp_1954_;
}
v_reusejp_1954_:
{
lean_object* v___x_1956_; lean_object* v___x_1958_; 
v___x_1956_ = lean_st_ref_put(v___y_1930_, v___x_1955_);
if (v_isShared_1934_ == 0)
{
lean_ctor_set(v___x_1933_, 0, v___x_1950_);
v___x_1958_ = v___x_1933_;
goto v_reusejp_1957_;
}
else
{
lean_object* v_reuseFailAlloc_1959_; 
v_reuseFailAlloc_1959_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1959_, 0, v___x_1950_);
v___x_1958_ = v_reuseFailAlloc_1959_;
goto v_reusejp_1957_;
}
v_reusejp_1957_:
{
return v___x_1958_;
}
}
}
}
}
else
{
lean_dec(v_decl_1922_);
lean_dec_ref(v_a_1920_);
return v___x_1931_;
}
}
v___jp_1965_:
{
lean_object* v_toEnvExtension_1969_; lean_object* v_asyncMode_1970_; uint8_t v___x_1971_; 
v_toEnvExtension_1969_ = lean_ctor_get(v_a_1920_, 0);
v_asyncMode_1970_ = lean_ctor_get(v_toEnvExtension_1969_, 2);
lean_inc(v_decl_1922_);
lean_inc_ref(v___y_1966_);
v___x_1971_ = l_Lean_EnvExtension_asyncMayModify___redArg(v___y_1966_, v_decl_1922_, v_asyncMode_1970_);
if (v___x_1971_ == 0)
{
lean_object* v___x_1972_; lean_object* v___x_1973_; 
lean_dec_ref(v_a_1920_);
lean_dec_ref(v_validate_1919_);
v___x_1972_ = l_Lean_Environment_asyncPrefix_x3f(v___y_1966_);
v___x_1973_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__0___redArg(v_name_1921_, v_decl_1922_, v___x_1972_, v___y_1967_, v___y_1968_);
return v___x_1973_;
}
else
{
lean_dec_ref(v___y_1966_);
lean_dec(v_name_1921_);
v___y_1929_ = v___y_1967_;
v___y_1930_ = v___y_1968_;
goto v___jp_1928_;
}
}
v___jp_1974_:
{
lean_object* v___x_1975_; lean_object* v_env_1976_; lean_object* v___x_1977_; 
v___x_1975_ = lean_st_ref_get(v___y_1926_);
v_env_1976_ = lean_ctor_get(v___x_1975_, 0);
lean_inc_ref(v_env_1976_);
lean_dec(v___x_1975_);
v___x_1977_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_1976_, v_decl_1922_);
if (lean_obj_tag(v___x_1977_) == 0)
{
v___y_1966_ = v_env_1976_;
v___y_1967_ = v___y_1925_;
v___y_1968_ = v___y_1926_;
goto v___jp_1965_;
}
else
{
lean_object* v___x_1978_; 
lean_dec_ref_known(v___x_1977_, 1);
lean_dec_ref(v_env_1976_);
lean_dec_ref(v_a_1920_);
lean_dec_ref(v_validate_1919_);
v___x_1978_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1___redArg(v_name_1921_, v_decl_1922_, v___y_1925_, v___y_1926_);
return v___x_1978_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__1___boxed(lean_object* v_validate_1983_, lean_object* v_a_1984_, lean_object* v_name_1985_, lean_object* v_decl_1986_, lean_object* v_stx_1987_, lean_object* v_kind_1988_, lean_object* v___y_1989_, lean_object* v___y_1990_, lean_object* v___y_1991_){
_start:
{
uint8_t v_kind_boxed_1992_; lean_object* v_res_1993_; 
v_kind_boxed_1992_ = lean_unbox(v_kind_1988_);
v_res_1993_ = l_Lean_registerTagAttribute___lam__1(v_validate_1983_, v_a_1984_, v_name_1985_, v_decl_1986_, v_stx_1987_, v_kind_boxed_1992_, v___y_1989_, v___y_1990_);
lean_dec(v___y_1990_);
lean_dec_ref(v___y_1989_);
return v_res_1993_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute(lean_object* v_name_1994_, lean_object* v_descr_1995_, lean_object* v_validate_1996_, lean_object* v_ref_1997_, uint8_t v_applicationTime_1998_, lean_object* v_asyncMode_1999_, uint8_t v_logWrites_2000_){
_start:
{
lean_object* v___f_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; lean_object* v___x_860__overap_2006_; lean_object* v___x_2007_; 
lean_inc(v_name_1994_);
v___f_2002_ = lean_alloc_closure((void*)(l_Lean_registerTagAttribute___lam__0___boxed), 5, 1);
lean_closure_set(v___f_2002_, 0, v_name_1994_);
v___x_2003_ = lean_box(v_logWrites_2000_);
v___x_2004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2004_, 0, v_asyncMode_1999_);
lean_ctor_set(v___x_2004_, 1, v___x_2003_);
lean_inc(v_ref_1997_);
v___x_2005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2005_, 0, v_ref_1997_);
lean_ctor_set(v___x_2005_, 1, v___x_2004_);
v___x_860__overap_2006_ = l___private_Lean_Attributes_0__Lean_tagAttributeRegistration;
v___x_2007_ = lean_apply_2(v___x_860__overap_2006_, v___x_2005_, lean_box(0));
if (lean_obj_tag(v___x_2007_) == 0)
{
lean_object* v_a_2008_; lean_object* v___f_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___x_2012_; 
v_a_2008_ = lean_ctor_get(v___x_2007_, 0);
lean_inc_n(v_a_2008_, 2);
lean_dec_ref_known(v___x_2007_, 1);
lean_inc(v_name_1994_);
v___f_2009_ = lean_alloc_closure((void*)(l_Lean_registerTagAttribute___lam__1___boxed), 9, 3);
lean_closure_set(v___f_2009_, 0, v_validate_1996_);
lean_closure_set(v___f_2009_, 1, v_a_2008_);
lean_closure_set(v___f_2009_, 2, v_name_1994_);
v___x_2010_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2010_, 0, v_ref_1997_);
lean_ctor_set(v___x_2010_, 1, v_name_1994_);
lean_ctor_set(v___x_2010_, 2, v_descr_1995_);
lean_ctor_set_uint8(v___x_2010_, sizeof(void*)*3, v_applicationTime_1998_);
v___x_2011_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2011_, 0, v___x_2010_);
lean_ctor_set(v___x_2011_, 1, v___f_2009_);
lean_ctor_set(v___x_2011_, 2, v___f_2002_);
lean_inc_ref(v___x_2011_);
v___x_2012_ = l_Lean_registerBuiltinAttribute(v___x_2011_);
if (lean_obj_tag(v___x_2012_) == 0)
{
lean_object* v___x_2014_; uint8_t v_isShared_2015_; uint8_t v_isSharedCheck_2020_; 
v_isSharedCheck_2020_ = !lean_is_exclusive(v___x_2012_);
if (v_isSharedCheck_2020_ == 0)
{
lean_object* v_unused_2021_; 
v_unused_2021_ = lean_ctor_get(v___x_2012_, 0);
lean_dec(v_unused_2021_);
v___x_2014_ = v___x_2012_;
v_isShared_2015_ = v_isSharedCheck_2020_;
goto v_resetjp_2013_;
}
else
{
lean_dec(v___x_2012_);
v___x_2014_ = lean_box(0);
v_isShared_2015_ = v_isSharedCheck_2020_;
goto v_resetjp_2013_;
}
v_resetjp_2013_:
{
lean_object* v___x_2016_; lean_object* v___x_2018_; 
v___x_2016_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2016_, 0, v___x_2011_);
lean_ctor_set(v___x_2016_, 1, v_a_2008_);
if (v_isShared_2015_ == 0)
{
lean_ctor_set(v___x_2014_, 0, v___x_2016_);
v___x_2018_ = v___x_2014_;
goto v_reusejp_2017_;
}
else
{
lean_object* v_reuseFailAlloc_2019_; 
v_reuseFailAlloc_2019_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_2022_; lean_object* v___x_2024_; uint8_t v_isShared_2025_; uint8_t v_isSharedCheck_2029_; 
lean_dec_ref_known(v___x_2011_, 3);
lean_dec(v_a_2008_);
v_a_2022_ = lean_ctor_get(v___x_2012_, 0);
v_isSharedCheck_2029_ = !lean_is_exclusive(v___x_2012_);
if (v_isSharedCheck_2029_ == 0)
{
v___x_2024_ = v___x_2012_;
v_isShared_2025_ = v_isSharedCheck_2029_;
goto v_resetjp_2023_;
}
else
{
lean_inc(v_a_2022_);
lean_dec(v___x_2012_);
v___x_2024_ = lean_box(0);
v_isShared_2025_ = v_isSharedCheck_2029_;
goto v_resetjp_2023_;
}
v_resetjp_2023_:
{
lean_object* v___x_2027_; 
if (v_isShared_2025_ == 0)
{
v___x_2027_ = v___x_2024_;
goto v_reusejp_2026_;
}
else
{
lean_object* v_reuseFailAlloc_2028_; 
v_reuseFailAlloc_2028_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2028_, 0, v_a_2022_);
v___x_2027_ = v_reuseFailAlloc_2028_;
goto v_reusejp_2026_;
}
v_reusejp_2026_:
{
return v___x_2027_;
}
}
}
}
else
{
lean_object* v_a_2030_; lean_object* v___x_2032_; uint8_t v_isShared_2033_; uint8_t v_isSharedCheck_2037_; 
lean_dec_ref(v___f_2002_);
lean_dec(v_ref_1997_);
lean_dec_ref(v_validate_1996_);
lean_dec_ref(v_descr_1995_);
lean_dec(v_name_1994_);
v_a_2030_ = lean_ctor_get(v___x_2007_, 0);
v_isSharedCheck_2037_ = !lean_is_exclusive(v___x_2007_);
if (v_isSharedCheck_2037_ == 0)
{
v___x_2032_ = v___x_2007_;
v_isShared_2033_ = v_isSharedCheck_2037_;
goto v_resetjp_2031_;
}
else
{
lean_inc(v_a_2030_);
lean_dec(v___x_2007_);
v___x_2032_ = lean_box(0);
v_isShared_2033_ = v_isSharedCheck_2037_;
goto v_resetjp_2031_;
}
v_resetjp_2031_:
{
lean_object* v___x_2035_; 
if (v_isShared_2033_ == 0)
{
v___x_2035_ = v___x_2032_;
goto v_reusejp_2034_;
}
else
{
lean_object* v_reuseFailAlloc_2036_; 
v_reuseFailAlloc_2036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2036_, 0, v_a_2030_);
v___x_2035_ = v_reuseFailAlloc_2036_;
goto v_reusejp_2034_;
}
v_reusejp_2034_:
{
return v___x_2035_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___boxed(lean_object* v_name_2038_, lean_object* v_descr_2039_, lean_object* v_validate_2040_, lean_object* v_ref_2041_, lean_object* v_applicationTime_2042_, lean_object* v_asyncMode_2043_, lean_object* v_logWrites_2044_, lean_object* v_a_2045_){
_start:
{
uint8_t v_applicationTime_boxed_2046_; uint8_t v_logWrites_boxed_2047_; lean_object* v_res_2048_; 
v_applicationTime_boxed_2046_ = lean_unbox(v_applicationTime_2042_);
v_logWrites_boxed_2047_ = lean_unbox(v_logWrites_2044_);
v_res_2048_ = l_Lean_registerTagAttribute(v_name_2038_, v_descr_2039_, v_validate_2040_, v_ref_2041_, v_applicationTime_boxed_2046_, v_asyncMode_2043_, v_logWrites_boxed_2047_);
return v_res_2048_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__0(lean_object* v_00_u03b1_2049_, lean_object* v_attrName_2050_, lean_object* v_declName_2051_, lean_object* v_asyncPrefix_x3f_2052_, lean_object* v___y_2053_, lean_object* v___y_2054_){
_start:
{
lean_object* v___x_2056_; 
v___x_2056_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__0___redArg(v_attrName_2050_, v_declName_2051_, v_asyncPrefix_x3f_2052_, v___y_2053_, v___y_2054_);
return v___x_2056_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__0___boxed(lean_object* v_00_u03b1_2057_, lean_object* v_attrName_2058_, lean_object* v_declName_2059_, lean_object* v_asyncPrefix_x3f_2060_, lean_object* v___y_2061_, lean_object* v___y_2062_, lean_object* v___y_2063_){
_start:
{
lean_object* v_res_2064_; 
v_res_2064_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__0(v_00_u03b1_2057_, v_attrName_2058_, v_declName_2059_, v_asyncPrefix_x3f_2060_, v___y_2061_, v___y_2062_);
lean_dec(v___y_2062_);
lean_dec_ref(v___y_2061_);
return v_res_2064_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1(lean_object* v_00_u03b1_2065_, lean_object* v_attrName_2066_, lean_object* v_declName_2067_, lean_object* v___y_2068_, lean_object* v___y_2069_){
_start:
{
lean_object* v___x_2071_; 
v___x_2071_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1___redArg(v_attrName_2066_, v_declName_2067_, v___y_2068_, v___y_2069_);
return v___x_2071_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1___boxed(lean_object* v_00_u03b1_2072_, lean_object* v_attrName_2073_, lean_object* v_declName_2074_, lean_object* v___y_2075_, lean_object* v___y_2076_, lean_object* v___y_2077_){
_start:
{
lean_object* v_res_2078_; 
v_res_2078_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1(v_00_u03b1_2072_, v_attrName_2073_, v_declName_2074_, v___y_2075_, v___y_2076_);
lean_dec(v___y_2076_);
lean_dec_ref(v___y_2075_);
return v_res_2078_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2(lean_object* v_00_u03b1_2079_, lean_object* v_name_2080_, uint8_t v_kind_2081_, lean_object* v___y_2082_, lean_object* v___y_2083_){
_start:
{
lean_object* v___x_2085_; 
v___x_2085_ = l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2___redArg(v_name_2080_, v_kind_2081_, v___y_2082_, v___y_2083_);
return v___x_2085_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2___boxed(lean_object* v_00_u03b1_2086_, lean_object* v_name_2087_, lean_object* v_kind_2088_, lean_object* v___y_2089_, lean_object* v___y_2090_, lean_object* v___y_2091_){
_start:
{
uint8_t v_kind_boxed_2092_; lean_object* v_res_2093_; 
v_kind_boxed_2092_ = lean_unbox(v_kind_2088_);
v_res_2093_ = l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2(v_00_u03b1_2086_, v_name_2087_, v_kind_boxed_2092_, v___y_2089_, v___y_2090_);
lean_dec(v___y_2090_);
lean_dec_ref(v___y_2089_);
return v_res_2093_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__0(lean_object* v_attr_2094_, lean_object* v_decl_2095_, lean_object* v_env_2096_){
_start:
{
lean_object* v_ext_2097_; lean_object* v_toEnvExtension_2098_; lean_object* v_asyncMode_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; 
v_ext_2097_ = lean_ctor_get(v_attr_2094_, 1);
lean_inc_ref(v_ext_2097_);
lean_dec_ref(v_attr_2094_);
v_toEnvExtension_2098_ = lean_ctor_get(v_ext_2097_, 0);
v_asyncMode_2099_ = lean_ctor_get(v_toEnvExtension_2098_, 2);
lean_inc(v_asyncMode_2099_);
v___x_2100_ = lean_box(0);
lean_inc(v_decl_2095_);
v___x_2101_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_ext_2097_, v_env_2096_, v_decl_2095_, v_asyncMode_2099_, v_decl_2095_, v___x_2100_);
lean_dec(v_asyncMode_2099_);
return v___x_2101_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__1(lean_object* v_modifyEnv_2102_, lean_object* v___f_2103_, lean_object* v_____r_2104_){
_start:
{
lean_object* v___x_2105_; 
v___x_2105_ = lean_apply_1(v_modifyEnv_2102_, v___f_2103_);
return v___x_2105_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__2(lean_object* v_attr_2106_, lean_object* v_env_2107_, lean_object* v_decl_2108_, lean_object* v_inst_2109_, lean_object* v_inst_2110_, lean_object* v_toBind_2111_, lean_object* v___f_2112_, lean_object* v_modifyEnv_2113_, lean_object* v___f_2114_, lean_object* v_____r_2115_){
_start:
{
lean_object* v_ext_2116_; lean_object* v_toEnvExtension_2117_; lean_object* v_attr_2118_; lean_object* v_asyncMode_2119_; uint8_t v___x_2120_; 
v_ext_2116_ = lean_ctor_get(v_attr_2106_, 1);
v_toEnvExtension_2117_ = lean_ctor_get(v_ext_2116_, 0);
lean_inc_ref(v_toEnvExtension_2117_);
v_attr_2118_ = lean_ctor_get(v_attr_2106_, 0);
lean_inc_ref(v_attr_2118_);
lean_dec_ref(v_attr_2106_);
v_asyncMode_2119_ = lean_ctor_get(v_toEnvExtension_2117_, 2);
lean_inc(v_asyncMode_2119_);
lean_dec_ref(v_toEnvExtension_2117_);
lean_inc(v_decl_2108_);
lean_inc_ref(v_env_2107_);
v___x_2120_ = l_Lean_EnvExtension_asyncMayModify___redArg(v_env_2107_, v_decl_2108_, v_asyncMode_2119_);
lean_dec(v_asyncMode_2119_);
if (v___x_2120_ == 0)
{
lean_object* v_toAttributeImplCore_2121_; lean_object* v_name_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; 
lean_dec_ref(v___f_2114_);
lean_dec(v_modifyEnv_2113_);
v_toAttributeImplCore_2121_ = lean_ctor_get(v_attr_2118_, 0);
lean_inc_ref(v_toAttributeImplCore_2121_);
lean_dec_ref(v_attr_2118_);
v_name_2122_ = lean_ctor_get(v_toAttributeImplCore_2121_, 1);
lean_inc(v_name_2122_);
lean_dec_ref(v_toAttributeImplCore_2121_);
v___x_2123_ = l_Lean_Environment_asyncPrefix_x3f(v_env_2107_);
v___x_2124_ = l_Lean_throwAttrNotInAsyncCtx___redArg(v_inst_2109_, v_inst_2110_, v_name_2122_, v_decl_2108_, v___x_2123_);
v___x_2125_ = lean_apply_4(v_toBind_2111_, lean_box(0), lean_box(0), v___x_2124_, v___f_2112_);
return v___x_2125_;
}
else
{
lean_object* v___x_2126_; 
lean_dec_ref(v_attr_2118_);
lean_dec(v___f_2112_);
lean_dec(v_toBind_2111_);
lean_dec_ref(v_inst_2110_);
lean_dec_ref(v_inst_2109_);
lean_dec(v_decl_2108_);
lean_dec_ref(v_env_2107_);
v___x_2126_ = lean_apply_1(v_modifyEnv_2113_, v___f_2114_);
return v___x_2126_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__3(lean_object* v___f_2127_, lean_object* v_____r_2128_){
_start:
{
lean_object* v___x_2129_; 
v___x_2129_ = lean_apply_1(v___f_2127_, v_____r_2128_);
return v___x_2129_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__4(lean_object* v_attr_2130_, lean_object* v_decl_2131_, lean_object* v_inst_2132_, lean_object* v_inst_2133_, lean_object* v_toBind_2134_, lean_object* v___f_2135_, lean_object* v_modifyEnv_2136_, lean_object* v___f_2137_, lean_object* v_env_2138_){
_start:
{
lean_object* v___f_2139_; lean_object* v___x_2140_; 
lean_inc_ref(v___f_2137_);
lean_inc(v_modifyEnv_2136_);
lean_inc(v___f_2135_);
lean_inc(v_toBind_2134_);
lean_inc_ref(v_inst_2133_);
lean_inc_ref(v_inst_2132_);
lean_inc(v_decl_2131_);
lean_inc_ref(v_env_2138_);
lean_inc_ref(v_attr_2130_);
v___f_2139_ = lean_alloc_closure((void*)(l_Lean_TagAttribute_setTag___redArg___lam__2), 10, 9);
lean_closure_set(v___f_2139_, 0, v_attr_2130_);
lean_closure_set(v___f_2139_, 1, v_env_2138_);
lean_closure_set(v___f_2139_, 2, v_decl_2131_);
lean_closure_set(v___f_2139_, 3, v_inst_2132_);
lean_closure_set(v___f_2139_, 4, v_inst_2133_);
lean_closure_set(v___f_2139_, 5, v_toBind_2134_);
lean_closure_set(v___f_2139_, 6, v___f_2135_);
lean_closure_set(v___f_2139_, 7, v_modifyEnv_2136_);
lean_closure_set(v___f_2139_, 8, v___f_2137_);
v___x_2140_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_2138_, v_decl_2131_);
if (lean_obj_tag(v___x_2140_) == 0)
{
lean_object* v___x_2141_; lean_object* v___x_2142_; 
lean_dec_ref(v___f_2139_);
v___x_2141_ = lean_box(0);
v___x_2142_ = l_Lean_TagAttribute_setTag___redArg___lam__2(v_attr_2130_, v_env_2138_, v_decl_2131_, v_inst_2132_, v_inst_2133_, v_toBind_2134_, v___f_2135_, v_modifyEnv_2136_, v___f_2137_, v___x_2141_);
return v___x_2142_;
}
else
{
lean_object* v_attr_2143_; lean_object* v_toAttributeImplCore_2144_; lean_object* v_name_2145_; lean_object* v___f_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; 
lean_dec_ref_known(v___x_2140_, 1);
lean_dec_ref(v_env_2138_);
lean_dec_ref(v___f_2137_);
lean_dec(v_modifyEnv_2136_);
lean_dec(v___f_2135_);
v_attr_2143_ = lean_ctor_get(v_attr_2130_, 0);
lean_inc_ref(v_attr_2143_);
lean_dec_ref(v_attr_2130_);
v_toAttributeImplCore_2144_ = lean_ctor_get(v_attr_2143_, 0);
lean_inc_ref(v_toAttributeImplCore_2144_);
lean_dec_ref(v_attr_2143_);
v_name_2145_ = lean_ctor_get(v_toAttributeImplCore_2144_, 1);
lean_inc(v_name_2145_);
lean_dec_ref(v_toAttributeImplCore_2144_);
v___f_2146_ = lean_alloc_closure((void*)(l_Lean_TagAttribute_setTag___redArg___lam__3), 2, 1);
lean_closure_set(v___f_2146_, 0, v___f_2139_);
v___x_2147_ = l_Lean_throwAttrDeclInImportedModule___redArg(v_inst_2132_, v_inst_2133_, v_name_2145_, v_decl_2131_);
v___x_2148_ = lean_apply_4(v_toBind_2134_, lean_box(0), lean_box(0), v___x_2147_, v___f_2146_);
return v___x_2148_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg(lean_object* v_inst_2149_, lean_object* v_inst_2150_, lean_object* v_inst_2151_, lean_object* v_attr_2152_, lean_object* v_decl_2153_){
_start:
{
lean_object* v_toBind_2154_; lean_object* v_getEnv_2155_; lean_object* v_modifyEnv_2156_; lean_object* v___f_2157_; lean_object* v___f_2158_; lean_object* v___f_2159_; lean_object* v___x_2160_; 
v_toBind_2154_ = lean_ctor_get(v_inst_2149_, 1);
lean_inc_n(v_toBind_2154_, 2);
v_getEnv_2155_ = lean_ctor_get(v_inst_2151_, 0);
lean_inc(v_getEnv_2155_);
v_modifyEnv_2156_ = lean_ctor_get(v_inst_2151_, 1);
lean_inc_n(v_modifyEnv_2156_, 2);
lean_dec_ref(v_inst_2151_);
lean_inc(v_decl_2153_);
lean_inc_ref(v_attr_2152_);
v___f_2157_ = lean_alloc_closure((void*)(l_Lean_TagAttribute_setTag___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2157_, 0, v_attr_2152_);
lean_closure_set(v___f_2157_, 1, v_decl_2153_);
lean_inc_ref(v___f_2157_);
v___f_2158_ = lean_alloc_closure((void*)(l_Lean_TagAttribute_setTag___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2158_, 0, v_modifyEnv_2156_);
lean_closure_set(v___f_2158_, 1, v___f_2157_);
v___f_2159_ = lean_alloc_closure((void*)(l_Lean_TagAttribute_setTag___redArg___lam__4), 9, 8);
lean_closure_set(v___f_2159_, 0, v_attr_2152_);
lean_closure_set(v___f_2159_, 1, v_decl_2153_);
lean_closure_set(v___f_2159_, 2, v_inst_2149_);
lean_closure_set(v___f_2159_, 3, v_inst_2150_);
lean_closure_set(v___f_2159_, 4, v_toBind_2154_);
lean_closure_set(v___f_2159_, 5, v___f_2158_);
lean_closure_set(v___f_2159_, 6, v_modifyEnv_2156_);
lean_closure_set(v___f_2159_, 7, v___f_2157_);
v___x_2160_ = lean_apply_4(v_toBind_2154_, lean_box(0), lean_box(0), v_getEnv_2155_, v___f_2159_);
return v___x_2160_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag(lean_object* v_m_2161_, lean_object* v_inst_2162_, lean_object* v_inst_2163_, lean_object* v_inst_2164_, lean_object* v_attr_2165_, lean_object* v_decl_2166_){
_start:
{
lean_object* v___x_2167_; 
v___x_2167_ = l_Lean_TagAttribute_setTag___redArg(v_inst_2162_, v_inst_2163_, v_inst_2164_, v_attr_2165_, v_decl_2166_);
return v___x_2167_;
}
}
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_TagAttribute_hasTag_spec__0___redArg(lean_object* v___y_2168_, lean_object* v_as_2169_, lean_object* v_k_2170_, lean_object* v_x_2171_, lean_object* v_x_2172_){
_start:
{
lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v_m_2175_; lean_object* v_a_2176_; uint8_t v___x_2177_; 
v___x_2173_ = lean_nat_add(v_x_2171_, v_x_2172_);
v___x_2174_ = lean_unsigned_to_nat(1u);
v_m_2175_ = lean_nat_shiftr(v___x_2173_, v___x_2174_);
lean_dec(v___x_2173_);
v_a_2176_ = lean_array_fget_borrowed(v_as_2169_, v_m_2175_);
v___x_2177_ = l_Lean_Name_quickLt(v_a_2176_, v_k_2170_);
if (v___x_2177_ == 0)
{
lean_object* v___x_2178_; uint8_t v___x_2179_; 
lean_dec(v_x_2172_);
v___x_2178_ = lean_unsigned_to_nat(0u);
v___x_2179_ = l_Lean_Name_quickLt(v_k_2170_, v_a_2176_);
if (v___x_2179_ == 0)
{
uint8_t v___x_2180_; 
lean_dec(v_m_2175_);
lean_dec(v_x_2171_);
v___x_2180_ = lean_nat_dec_le(v___x_2178_, v___y_2168_);
return v___x_2180_;
}
else
{
uint8_t v___x_2181_; 
v___x_2181_ = lean_nat_dec_eq(v_m_2175_, v___x_2178_);
if (v___x_2181_ == 0)
{
lean_object* v___x_2182_; uint8_t v___x_2183_; 
v___x_2182_ = lean_nat_sub(v_m_2175_, v___x_2174_);
lean_dec(v_m_2175_);
v___x_2183_ = lean_nat_dec_lt(v___x_2182_, v_x_2171_);
if (v___x_2183_ == 0)
{
v_x_2172_ = v___x_2182_;
goto _start;
}
else
{
lean_dec(v___x_2182_);
lean_dec(v_x_2171_);
return v___x_2181_;
}
}
else
{
lean_dec(v_m_2175_);
lean_dec(v_x_2171_);
return v___x_2177_;
}
}
}
else
{
lean_object* v___x_2185_; uint8_t v___x_2186_; 
lean_dec(v_x_2171_);
v___x_2185_ = lean_nat_add(v_m_2175_, v___x_2174_);
lean_dec(v_m_2175_);
v___x_2186_ = lean_nat_dec_le(v___x_2185_, v_x_2172_);
if (v___x_2186_ == 0)
{
lean_dec(v___x_2185_);
lean_dec(v_x_2172_);
return v___x_2186_;
}
else
{
v_x_2171_ = v___x_2185_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_TagAttribute_hasTag_spec__0___redArg___boxed(lean_object* v___y_2188_, lean_object* v_as_2189_, lean_object* v_k_2190_, lean_object* v_x_2191_, lean_object* v_x_2192_){
_start:
{
uint8_t v_res_2193_; lean_object* v_r_2194_; 
v_res_2193_ = l_Array_binSearchAux___at___00Lean_TagAttribute_hasTag_spec__0___redArg(v___y_2188_, v_as_2189_, v_k_2190_, v_x_2191_, v_x_2192_);
lean_dec(v_k_2190_);
lean_dec_ref(v_as_2189_);
lean_dec(v___y_2188_);
v_r_2194_ = lean_box(v_res_2193_);
return v_r_2194_;
}
}
static uint8_t _init_l_Lean_TagAttribute_hasTag___closed__0(void){
_start:
{
lean_object* v___x_2195_; uint8_t v___x_2196_; 
v___x_2195_ = lean_box(0);
v___x_2196_ = lean_internal_is_stage0(v___x_2195_);
return v___x_2196_;
}
}
LEAN_EXPORT uint8_t l_Lean_TagAttribute_hasTag(lean_object* v_attr_2197_, lean_object* v_env_2198_, lean_object* v_decl_2199_){
_start:
{
lean_object* v___y_2201_; uint8_t v___y_2202_; lean_object* v_ext_2207_; lean_object* v___x_2208_; uint8_t v___x_2226_; 
v_ext_2207_ = lean_ctor_get(v_attr_2197_, 1);
lean_inc_ref(v_ext_2207_);
lean_dec_ref(v_attr_2197_);
v___x_2208_ = lean_box(1);
v___x_2226_ = lean_uint8_once(&l_Lean_TagAttribute_hasTag___closed__0, &l_Lean_TagAttribute_hasTag___closed__0_once, _init_l_Lean_TagAttribute_hasTag___closed__0);
if (v___x_2226_ == 0)
{
uint32_t v___x_2227_; uint8_t v___x_2228_; 
v___x_2227_ = 512;
v___x_2228_ = lean_usage_flag_on(v___x_2227_);
if (v___x_2228_ == 0)
{
goto v___jp_2209_;
}
else
{
lean_object* v_toEnvExtension_2229_; lean_object* v_name_2230_; lean_object* v_idx_2231_; uint8_t v___x_2232_; uint8_t v___x_2233_; 
v_toEnvExtension_2229_ = lean_ctor_get(v_ext_2207_, 0);
v_name_2230_ = lean_ctor_get(v_ext_2207_, 1);
v_idx_2231_ = lean_ctor_get(v_toEnvExtension_2229_, 0);
v___x_2232_ = 1;
v___x_2233_ = lean_usage_registered_descriptor(v_idx_2231_, v___x_2232_, v_ext_2207_);
if (v___x_2233_ == 0)
{
lean_object* v___x_2234_; lean_object* v___x_2235_; uint8_t v___x_2236_; 
lean_inc(v_name_2230_);
lean_dec_ref(v_ext_2207_);
lean_dec(v_decl_2199_);
lean_dec_ref(v_env_2198_);
v___x_2234_ = lean_box(v___x_2233_);
v___x_2235_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_2230_, v___x_2234_);
lean_dec(v___x_2234_);
v___x_2236_ = lean_unbox(v___x_2235_);
lean_dec(v___x_2235_);
return v___x_2236_;
}
else
{
goto v___jp_2209_;
}
}
}
else
{
goto v___jp_2209_;
}
v___jp_2200_:
{
uint8_t v___x_2203_; 
v___x_2203_ = lean_uint8_once(&l_Lean_TagAttribute_hasTag___closed__0, &l_Lean_TagAttribute_hasTag___closed__0_once, _init_l_Lean_TagAttribute_hasTag___closed__0);
if (v___x_2203_ == 0)
{
lean_object* v___x_2204_; lean_object* v___x_2205_; uint8_t v___x_2206_; 
v___x_2204_ = lean_box(v___y_2202_);
v___x_2205_ = lean_usage_note_decl(v___y_2201_, v_decl_2199_, v___x_2204_);
lean_dec(v_decl_2199_);
lean_dec(v___y_2201_);
v___x_2206_ = lean_unbox(v___x_2205_);
lean_dec(v___x_2205_);
return v___x_2206_;
}
else
{
lean_dec(v___y_2201_);
lean_dec(v_decl_2199_);
return v___y_2202_;
}
}
v___jp_2209_:
{
lean_object* v___x_2210_; 
v___x_2210_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_2198_, v_decl_2199_);
if (lean_obj_tag(v___x_2210_) == 0)
{
lean_object* v_toEnvExtension_2211_; lean_object* v_asyncMode_2212_; lean_object* v___x_2213_; uint8_t v___x_2214_; 
v_toEnvExtension_2211_ = lean_ctor_get(v_ext_2207_, 0);
v_asyncMode_2212_ = lean_ctor_get(v_toEnvExtension_2211_, 2);
lean_inc(v_asyncMode_2212_);
lean_inc(v_decl_2199_);
v___x_2213_ = l_Lean_PersistentEnvExtension_getLocalState___redArg(v___x_2208_, v_ext_2207_, v_env_2198_, v_asyncMode_2212_, v_decl_2199_);
lean_dec(v_asyncMode_2212_);
v___x_2214_ = l_Lean_NameSet_contains(v___x_2213_, v_decl_2199_);
lean_dec(v_decl_2199_);
lean_dec(v___x_2213_);
return v___x_2214_;
}
else
{
lean_object* v_val_2215_; lean_object* v_name_2216_; uint8_t v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; uint8_t v___x_2221_; 
v_val_2215_ = lean_ctor_get(v___x_2210_, 0);
lean_inc(v_val_2215_);
lean_dec_ref_known(v___x_2210_, 1);
v_name_2216_ = lean_ctor_get(v_ext_2207_, 1);
lean_inc(v_name_2216_);
v___x_2217_ = 0;
v___x_2218_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_2208_, v_ext_2207_, v_env_2198_, v_val_2215_, v___x_2217_);
lean_dec(v_val_2215_);
lean_dec_ref(v_env_2198_);
lean_dec_ref(v_ext_2207_);
v___x_2219_ = lean_unsigned_to_nat(0u);
v___x_2220_ = lean_array_get_size(v___x_2218_);
v___x_2221_ = lean_nat_dec_lt(v___x_2219_, v___x_2220_);
if (v___x_2221_ == 0)
{
lean_dec_ref(v___x_2218_);
v___y_2201_ = v_name_2216_;
v___y_2202_ = v___x_2221_;
goto v___jp_2200_;
}
else
{
lean_object* v___x_2222_; lean_object* v___x_2223_; uint8_t v___x_2224_; 
v___x_2222_ = lean_unsigned_to_nat(1u);
v___x_2223_ = lean_nat_sub(v___x_2220_, v___x_2222_);
v___x_2224_ = lean_nat_dec_le(v___x_2219_, v___x_2223_);
if (v___x_2224_ == 0)
{
lean_dec(v___x_2223_);
lean_dec_ref(v___x_2218_);
v___y_2201_ = v_name_2216_;
v___y_2202_ = v___x_2224_;
goto v___jp_2200_;
}
else
{
uint8_t v___x_2225_; 
lean_inc(v___x_2223_);
v___x_2225_ = l_Array_binSearchAux___at___00Lean_TagAttribute_hasTag_spec__0___redArg(v___x_2223_, v___x_2218_, v_decl_2199_, v___x_2219_, v___x_2223_);
lean_dec_ref(v___x_2218_);
lean_dec(v___x_2223_);
v___y_2201_ = v_name_2216_;
v___y_2202_ = v___x_2225_;
goto v___jp_2200_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_hasTag___boxed(lean_object* v_attr_2237_, lean_object* v_env_2238_, lean_object* v_decl_2239_){
_start:
{
uint8_t v_res_2240_; lean_object* v_r_2241_; 
v_res_2240_ = l_Lean_TagAttribute_hasTag(v_attr_2237_, v_env_2238_, v_decl_2239_);
v_r_2241_ = lean_box(v_res_2240_);
return v_r_2241_;
}
}
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_TagAttribute_hasTag_spec__0(lean_object* v___y_2242_, lean_object* v_as_2243_, lean_object* v_k_2244_, lean_object* v_x_2245_, lean_object* v_x_2246_, lean_object* v_x_2247_){
_start:
{
uint8_t v___x_2248_; 
v___x_2248_ = l_Array_binSearchAux___at___00Lean_TagAttribute_hasTag_spec__0___redArg(v___y_2242_, v_as_2243_, v_k_2244_, v_x_2245_, v_x_2246_);
return v___x_2248_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_TagAttribute_hasTag_spec__0___boxed(lean_object* v___y_2249_, lean_object* v_as_2250_, lean_object* v_k_2251_, lean_object* v_x_2252_, lean_object* v_x_2253_, lean_object* v_x_2254_){
_start:
{
uint8_t v_res_2255_; lean_object* v_r_2256_; 
v_res_2255_ = l_Array_binSearchAux___at___00Lean_TagAttribute_hasTag_spec__0(v___y_2249_, v_as_2250_, v_k_2251_, v_x_2252_, v_x_2253_, v_x_2254_);
lean_dec(v_k_2251_);
lean_dec_ref(v_as_2250_);
lean_dec(v___y_2249_);
v_r_2256_ = lean_box(v_res_2255_);
return v_r_2256_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__0(lean_object* v_x_2257_, lean_object* v___y_2258_){
_start:
{
lean_object* v___x_2260_; lean_object* v___x_2261_; 
v___x_2260_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___lam__0___closed__1));
v___x_2261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2261_, 0, v___x_2260_);
return v___x_2261_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__0___boxed(lean_object* v_x_2262_, lean_object* v___y_2263_, lean_object* v___y_2264_){
_start:
{
lean_object* v_res_2265_; 
v_res_2265_ = l_Lean_instInhabitedParametricAttribute_default___redArg___lam__0(v_x_2262_, v___y_2263_);
lean_dec_ref(v___y_2263_);
lean_dec_ref(v_x_2262_);
return v_res_2265_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__1(lean_object* v_s_2266_, lean_object* v_x_2267_){
_start:
{
lean_inc_ref(v_s_2266_);
return v_s_2266_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__1___boxed(lean_object* v_s_2268_, lean_object* v_x_2269_){
_start:
{
lean_object* v_res_2270_; 
v_res_2270_ = l_Lean_instInhabitedParametricAttribute_default___redArg___lam__1(v_s_2268_, v_x_2269_);
lean_dec_ref(v_x_2269_);
lean_dec_ref(v_s_2268_);
return v_res_2270_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2(lean_object* v_x_2275_, lean_object* v_x_2276_){
_start:
{
lean_object* v___x_2277_; 
v___x_2277_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__1));
return v___x_2277_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___boxed(lean_object* v_x_2278_, lean_object* v_x_2279_){
_start:
{
lean_object* v_res_2280_; 
v_res_2280_ = l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2(v_x_2278_, v_x_2279_);
lean_dec_ref(v_x_2279_);
lean_dec_ref(v_x_2278_);
return v_res_2280_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__3(lean_object* v_x_2281_){
_start:
{
lean_object* v___x_2282_; 
v___x_2282_ = lean_box(0);
return v___x_2282_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__3___boxed(lean_object* v_x_2283_){
_start:
{
lean_object* v_res_2284_; 
v_res_2284_ = l_Lean_instInhabitedParametricAttribute_default___redArg___lam__3(v_x_2283_);
lean_dec_ref(v_x_2283_);
return v_res_2284_;
}
}
static lean_object* _init_l_Lean_instInhabitedParametricAttribute_default___redArg___closed__4(void){
_start:
{
lean_object* v___f_2289_; lean_object* v___f_2290_; lean_object* v___f_2291_; lean_object* v___f_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; 
v___f_2289_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___closed__3));
v___f_2290_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___closed__2));
v___f_2291_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___closed__1));
v___f_2292_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___closed__0));
v___x_2293_ = lean_box(0);
v___x_2294_ = lean_obj_once(&l_Lean_instInhabitedTagAttribute_default___closed__4, &l_Lean_instInhabitedTagAttribute_default___closed__4_once, _init_l_Lean_instInhabitedTagAttribute_default___closed__4);
v___x_2295_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2295_, 0, v___x_2294_);
lean_ctor_set(v___x_2295_, 1, v___x_2293_);
lean_ctor_set(v___x_2295_, 2, v___f_2292_);
lean_ctor_set(v___x_2295_, 3, v___f_2291_);
lean_ctor_set(v___x_2295_, 4, v___f_2290_);
lean_ctor_set(v___x_2295_, 5, v___f_2289_);
return v___x_2295_;
}
}
static lean_object* _init_l_Lean_instInhabitedParametricAttribute_default___redArg___closed__5(void){
_start:
{
uint8_t v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; 
v___x_2296_ = 0;
v___x_2297_ = lean_obj_once(&l_Lean_instInhabitedParametricAttribute_default___redArg___closed__4, &l_Lean_instInhabitedParametricAttribute_default___redArg___closed__4_once, _init_l_Lean_instInhabitedParametricAttribute_default___redArg___closed__4);
v___x_2298_ = ((lean_object*)(l_Lean_instInhabitedAttributeImpl_default));
v___x_2299_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_2299_, 0, v___x_2298_);
lean_ctor_set(v___x_2299_, 1, v___x_2297_);
lean_ctor_set_uint8(v___x_2299_, sizeof(void*)*2, v___x_2296_);
return v___x_2299_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg(){
_start:
{
lean_object* v___x_2301_; 
v___x_2301_ = lean_obj_once(&l_Lean_instInhabitedParametricAttribute_default___redArg___closed__5, &l_Lean_instInhabitedParametricAttribute_default___redArg___closed__5_once, _init_l_Lean_instInhabitedParametricAttribute_default___redArg___closed__5);
return v___x_2301_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___boxed(lean_object* v___dummy_2302_){
_start:
{
lean_object* v_res_2303_; 
v_res_2303_ = l_Lean_instInhabitedParametricAttribute_default___redArg();
return v_res_2303_;
}
}
static lean_object* _init_l_Lean_instInhabitedParametricAttribute_default___closed__0(void){
_start:
{
lean_object* v___x_2304_; 
v___x_2304_ = l_Lean_instInhabitedParametricAttribute_default___redArg();
return v___x_2304_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default(lean_object* v_00_u03b1_2305_){
_start:
{
lean_object* v___x_2306_; 
v___x_2306_ = lean_obj_once(&l_Lean_instInhabitedParametricAttribute_default___closed__0, &l_Lean_instInhabitedParametricAttribute_default___closed__0_once, _init_l_Lean_instInhabitedParametricAttribute_default___closed__0);
return v___x_2306_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute___redArg(){
_start:
{
lean_object* v___x_2308_; 
v___x_2308_ = lean_obj_once(&l_Lean_instInhabitedParametricAttribute_default___closed__0, &l_Lean_instInhabitedParametricAttribute_default___closed__0_once, _init_l_Lean_instInhabitedParametricAttribute_default___closed__0);
return v___x_2308_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute___redArg___boxed(lean_object* v___dummy_2309_){
_start:
{
lean_object* v_res_2310_; 
v_res_2310_ = l_Lean_instInhabitedParametricAttribute___redArg();
return v_res_2310_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute(lean_object* v_a_2311_){
_start:
{
lean_object* v___x_2312_; 
v___x_2312_ = lean_obj_once(&l_Lean_instInhabitedParametricAttribute_default___closed__0, &l_Lean_instInhabitedParametricAttribute_default___closed__0_once, _init_l_Lean_instInhabitedParametricAttribute_default___closed__0);
return v___x_2312_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object* v_ext_2313_){
_start:
{
lean_object* v___x_2315_; 
v___x_2315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2315_, 0, v_ext_2313_);
return v___x_2315_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object* v_ext_2316_, lean_object* v___y_2317_){
_start:
{
lean_object* v_res_2318_; 
v_res_2318_ = l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(v_ext_2316_);
return v_res_2318_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object* v_self_2319_){
_start:
{
lean_object* v_fst_2320_; 
v_fst_2320_ = lean_ctor_get(v_self_2319_, 0);
lean_inc(v_fst_2320_);
return v_fst_2320_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object* v_self_2321_){
_start:
{
lean_object* v_res_2322_; 
v_res_2322_ = l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(v_self_2321_);
lean_dec_ref(v_self_2321_);
return v_res_2322_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object* v_x_2323_){
_start:
{
lean_object* v___x_2324_; 
v___x_2324_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
return v___x_2324_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object* v_x_2325_){
_start:
{
lean_object* v_res_2326_; 
v_res_2326_ = l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(v_x_2325_);
lean_dec_ref(v_x_2325_);
return v_res_2326_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object* v_x_2336_){
_start:
{
lean_object* v_snd_2337_; lean_object* v___x_2339_; uint8_t v_isShared_2340_; uint8_t v_isSharedCheck_2351_; 
v_snd_2337_ = lean_ctor_get(v_x_2336_, 1);
v_isSharedCheck_2351_ = !lean_is_exclusive(v_x_2336_);
if (v_isSharedCheck_2351_ == 0)
{
lean_object* v_unused_2352_; 
v_unused_2352_ = lean_ctor_get(v_x_2336_, 0);
lean_dec(v_unused_2352_);
v___x_2339_ = v_x_2336_;
v_isShared_2340_ = v_isSharedCheck_2351_;
goto v_resetjp_2338_;
}
else
{
lean_inc(v_snd_2337_);
lean_dec(v_x_2336_);
v___x_2339_ = lean_box(0);
v_isShared_2340_ = v_isSharedCheck_2351_;
goto v_resetjp_2338_;
}
v_resetjp_2338_:
{
lean_object* v___x_2341_; lean_object* v___y_2343_; 
v___x_2341_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___lam__3___closed__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_));
if (lean_obj_tag(v_snd_2337_) == 0)
{
lean_object* v_size_2349_; 
v_size_2349_ = lean_ctor_get(v_snd_2337_, 0);
lean_inc(v_size_2349_);
lean_dec_ref_known(v_snd_2337_, 5);
v___y_2343_ = v_size_2349_;
goto v___jp_2342_;
}
else
{
lean_object* v___x_2350_; 
v___x_2350_ = lean_unsigned_to_nat(0u);
v___y_2343_ = v___x_2350_;
goto v___jp_2342_;
}
v___jp_2342_:
{
lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2347_; 
v___x_2344_ = l_Nat_reprFast(v___y_2343_);
v___x_2345_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2345_, 0, v___x_2344_);
if (v_isShared_2340_ == 0)
{
lean_ctor_set_tag(v___x_2339_, 5);
lean_ctor_set(v___x_2339_, 1, v___x_2345_);
lean_ctor_set(v___x_2339_, 0, v___x_2341_);
v___x_2347_ = v___x_2339_;
goto v_reusejp_2346_;
}
else
{
lean_object* v_reuseFailAlloc_2348_; 
v_reuseFailAlloc_2348_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2348_, 0, v___x_2341_);
lean_ctor_set(v_reuseFailAlloc_2348_, 1, v___x_2345_);
v___x_2347_ = v_reuseFailAlloc_2348_;
goto v_reusejp_2346_;
}
v_reusejp_2346_:
{
return v___x_2347_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object* v_x_2353_, lean_object* v_p_2354_){
_start:
{
lean_object* v_fst_2355_; lean_object* v_snd_2356_; lean_object* v___x_2358_; uint8_t v_isShared_2359_; uint8_t v_isSharedCheck_2373_; 
v_fst_2355_ = lean_ctor_get(v_x_2353_, 0);
v_snd_2356_ = lean_ctor_get(v_x_2353_, 1);
v_isSharedCheck_2373_ = !lean_is_exclusive(v_x_2353_);
if (v_isSharedCheck_2373_ == 0)
{
v___x_2358_ = v_x_2353_;
v_isShared_2359_ = v_isSharedCheck_2373_;
goto v_resetjp_2357_;
}
else
{
lean_inc(v_snd_2356_);
lean_inc(v_fst_2355_);
lean_dec(v_x_2353_);
v___x_2358_ = lean_box(0);
v_isShared_2359_ = v_isSharedCheck_2373_;
goto v_resetjp_2357_;
}
v_resetjp_2357_:
{
lean_object* v_fst_2360_; lean_object* v_snd_2361_; lean_object* v___x_2363_; uint8_t v_isShared_2364_; uint8_t v_isSharedCheck_2372_; 
v_fst_2360_ = lean_ctor_get(v_p_2354_, 0);
v_snd_2361_ = lean_ctor_get(v_p_2354_, 1);
v_isSharedCheck_2372_ = !lean_is_exclusive(v_p_2354_);
if (v_isSharedCheck_2372_ == 0)
{
v___x_2363_ = v_p_2354_;
v_isShared_2364_ = v_isSharedCheck_2372_;
goto v_resetjp_2362_;
}
else
{
lean_inc(v_snd_2361_);
lean_inc(v_fst_2360_);
lean_dec(v_p_2354_);
v___x_2363_ = lean_box(0);
v_isShared_2364_ = v_isSharedCheck_2372_;
goto v_resetjp_2362_;
}
v_resetjp_2362_:
{
lean_object* v___x_2366_; 
lean_inc(v_fst_2360_);
if (v_isShared_2359_ == 0)
{
lean_ctor_set_tag(v___x_2358_, 1);
lean_ctor_set(v___x_2358_, 1, v_fst_2355_);
lean_ctor_set(v___x_2358_, 0, v_fst_2360_);
v___x_2366_ = v___x_2358_;
goto v_reusejp_2365_;
}
else
{
lean_object* v_reuseFailAlloc_2371_; 
v_reuseFailAlloc_2371_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2371_, 0, v_fst_2360_);
lean_ctor_set(v_reuseFailAlloc_2371_, 1, v_fst_2355_);
v___x_2366_ = v_reuseFailAlloc_2371_;
goto v_reusejp_2365_;
}
v_reusejp_2365_:
{
lean_object* v___x_2367_; lean_object* v___x_2369_; 
v___x_2367_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_2360_, v_snd_2361_, v_snd_2356_);
if (v_isShared_2364_ == 0)
{
lean_ctor_set(v___x_2363_, 1, v___x_2367_);
lean_ctor_set(v___x_2363_, 0, v___x_2366_);
v___x_2369_ = v___x_2363_;
goto v_reusejp_2368_;
}
else
{
lean_object* v_reuseFailAlloc_2370_; 
v_reuseFailAlloc_2370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2370_, 0, v___x_2366_);
lean_ctor_set(v_reuseFailAlloc_2370_, 1, v___x_2367_);
v___x_2369_ = v_reuseFailAlloc_2370_;
goto v_reusejp_2368_;
}
v_reusejp_2368_:
{
return v___x_2369_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_k_2374_, lean_object* v_val_2375_, lean_object* v_as_2376_, size_t v_i_2377_, size_t v_stop_2378_, lean_object* v_b_2379_){
_start:
{
uint8_t v___x_2380_; 
v___x_2380_ = lean_usize_dec_eq(v_i_2377_, v_stop_2378_);
if (v___x_2380_ == 0)
{
size_t v___x_2381_; size_t v___x_2382_; lean_object* v___x_2383_; uint8_t v___x_2384_; 
v___x_2381_ = ((size_t)1ULL);
v___x_2382_ = lean_usize_sub(v_i_2377_, v___x_2381_);
v___x_2383_ = lean_array_uget_borrowed(v_as_2376_, v___x_2382_);
v___x_2384_ = lean_name_eq(v___x_2383_, v_k_2374_);
if (v___x_2384_ == 0)
{
v_i_2377_ = v___x_2382_;
goto _start;
}
else
{
lean_object* v___x_2386_; lean_object* v___x_2387_; 
lean_inc(v_val_2375_);
lean_inc(v___x_2383_);
v___x_2386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2386_, 0, v___x_2383_);
lean_ctor_set(v___x_2386_, 1, v_val_2375_);
v___x_2387_ = lean_array_push(v_b_2379_, v___x_2386_);
v_i_2377_ = v___x_2382_;
v_b_2379_ = v___x_2387_;
goto _start;
}
}
else
{
lean_dec(v_val_2375_);
return v_b_2379_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_k_2389_, lean_object* v_val_2390_, lean_object* v_as_2391_, lean_object* v_i_2392_, lean_object* v_stop_2393_, lean_object* v_b_2394_){
_start:
{
size_t v_i_boxed_2395_; size_t v_stop_boxed_2396_; lean_object* v_res_2397_; 
v_i_boxed_2395_ = lean_unbox_usize(v_i_2392_);
lean_dec(v_i_2392_);
v_stop_boxed_2396_ = lean_unbox_usize(v_stop_2393_);
lean_dec(v_stop_2393_);
v_res_2397_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__0_spec__0(v_k_2389_, v_val_2390_, v_as_2391_, v_i_boxed_2395_, v_stop_boxed_2396_, v_b_2394_);
lean_dec_ref(v_as_2391_);
lean_dec(v_k_2389_);
return v_res_2397_;
}
}
LEAN_EXPORT lean_object* l_List_foldrTR___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__0(lean_object* v_k_2398_, lean_object* v_val_2399_, lean_object* v_init_2400_, lean_object* v_l_2401_){
_start:
{
lean_object* v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; uint8_t v___x_2405_; 
v___x_2402_ = lean_array_mk(v_l_2401_);
v___x_2403_ = lean_array_get_size(v___x_2402_);
v___x_2404_ = lean_unsigned_to_nat(0u);
v___x_2405_ = lean_nat_dec_lt(v___x_2404_, v___x_2403_);
if (v___x_2405_ == 0)
{
lean_dec_ref(v___x_2402_);
lean_dec(v_val_2399_);
return v_init_2400_;
}
else
{
size_t v___x_2406_; size_t v___x_2407_; lean_object* v___x_2408_; 
v___x_2406_ = lean_usize_of_nat(v___x_2403_);
v___x_2407_ = ((size_t)0ULL);
v___x_2408_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__0_spec__0(v_k_2398_, v_val_2399_, v___x_2402_, v___x_2406_, v___x_2407_, v_init_2400_);
lean_dec_ref(v___x_2402_);
return v___x_2408_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldrTR___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__0___boxed(lean_object* v_k_2409_, lean_object* v_val_2410_, lean_object* v_init_2411_, lean_object* v_l_2412_){
_start:
{
lean_object* v_res_2413_; 
v_res_2413_ = l_List_foldrTR___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__0(v_k_2409_, v_val_2410_, v_init_2411_, v_l_2412_);
lean_dec(v_k_2409_);
return v_res_2413_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(uint8_t v_fst_2414_, lean_object* v_x_2415_, lean_object* v_x_2416_, lean_object* v_k_2417_){
_start:
{
lean_object* v_fst_2418_; lean_object* v_snd_2419_; lean_object* v___x_2421_; uint8_t v_isShared_2422_; uint8_t v_isSharedCheck_2435_; 
v_fst_2418_ = lean_ctor_get(v_x_2416_, 0);
v_snd_2419_ = lean_ctor_get(v_x_2416_, 1);
v_isSharedCheck_2435_ = !lean_is_exclusive(v_x_2416_);
if (v_isSharedCheck_2435_ == 0)
{
v___x_2421_ = v_x_2416_;
v_isShared_2422_ = v_isSharedCheck_2435_;
goto v_resetjp_2420_;
}
else
{
lean_inc(v_snd_2419_);
lean_inc(v_fst_2418_);
lean_dec(v_x_2416_);
v___x_2421_ = lean_box(0);
v_isShared_2422_ = v_isSharedCheck_2435_;
goto v_resetjp_2420_;
}
v_resetjp_2420_:
{
lean_object* v___x_2423_; 
v___x_2423_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_snd_2419_, v_k_2417_);
lean_dec(v_snd_2419_);
if (lean_obj_tag(v___x_2423_) == 0)
{
lean_object* v___x_2424_; 
lean_del_object(v___x_2421_);
lean_dec(v_fst_2418_);
lean_dec(v_k_2417_);
v___x_2424_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
return v___x_2424_;
}
else
{
if (v_fst_2414_ == 0)
{
lean_object* v_val_2425_; lean_object* v___x_2427_; 
lean_dec(v_fst_2418_);
v_val_2425_ = lean_ctor_get(v___x_2423_, 0);
lean_inc(v_val_2425_);
lean_dec_ref_known(v___x_2423_, 1);
if (v_isShared_2422_ == 0)
{
lean_ctor_set(v___x_2421_, 1, v_val_2425_);
lean_ctor_set(v___x_2421_, 0, v_k_2417_);
v___x_2427_ = v___x_2421_;
goto v_reusejp_2426_;
}
else
{
lean_object* v_reuseFailAlloc_2431_; 
v_reuseFailAlloc_2431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2431_, 0, v_k_2417_);
lean_ctor_set(v_reuseFailAlloc_2431_, 1, v_val_2425_);
v___x_2427_ = v_reuseFailAlloc_2431_;
goto v_reusejp_2426_;
}
v_reusejp_2426_:
{
lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; 
v___x_2428_ = lean_unsigned_to_nat(1u);
v___x_2429_ = lean_mk_empty_array_with_capacity(v___x_2428_);
v___x_2430_ = lean_array_push(v___x_2429_, v___x_2427_);
return v___x_2430_;
}
}
else
{
lean_object* v_val_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; 
lean_del_object(v___x_2421_);
v_val_2432_ = lean_ctor_get(v___x_2423_, 0);
lean_inc(v_val_2432_);
lean_dec_ref_known(v___x_2423_, 1);
v___x_2433_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
v___x_2434_ = l_List_foldrTR___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__0(v_k_2417_, v_val_2432_, v___x_2433_, v_fst_2418_);
lean_dec(v_k_2417_);
return v___x_2434_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object* v_fst_2436_, lean_object* v_x_2437_, lean_object* v_x_2438_, lean_object* v_k_2439_){
_start:
{
uint8_t v_fst_1996__boxed_2440_; lean_object* v_res_2441_; 
v_fst_1996__boxed_2440_ = lean_unbox(v_fst_2436_);
v_res_2441_ = l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(v_fst_1996__boxed_2440_, v_x_2437_, v_x_2438_, v_k_2439_);
lean_dec_ref(v_x_2437_);
return v_res_2441_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2_spec__3(lean_object* v_init_2442_, lean_object* v_x_2443_){
_start:
{
if (lean_obj_tag(v_x_2443_) == 0)
{
lean_object* v_k_2444_; lean_object* v_v_2445_; lean_object* v_l_2446_; lean_object* v_r_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; 
v_k_2444_ = lean_ctor_get(v_x_2443_, 1);
v_v_2445_ = lean_ctor_get(v_x_2443_, 2);
v_l_2446_ = lean_ctor_get(v_x_2443_, 3);
v_r_2447_ = lean_ctor_get(v_x_2443_, 4);
v___x_2448_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2_spec__3(v_init_2442_, v_l_2446_);
lean_inc(v_v_2445_);
lean_inc(v_k_2444_);
v___x_2449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2449_, 0, v_k_2444_);
lean_ctor_set(v___x_2449_, 1, v_v_2445_);
v___x_2450_ = lean_array_push(v___x_2448_, v___x_2449_);
v_init_2442_ = v___x_2450_;
v_x_2443_ = v_r_2447_;
goto _start;
}
else
{
return v_init_2442_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object* v_init_2452_, lean_object* v_x_2453_){
_start:
{
lean_object* v_res_2454_; 
v_res_2454_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2_spec__3(v_init_2452_, v_x_2453_);
lean_dec(v_x_2453_);
return v_res_2454_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__3_spec__5(lean_object* v_snd_2455_, lean_object* v_as_2456_, size_t v_i_2457_, size_t v_stop_2458_, lean_object* v_b_2459_){
_start:
{
lean_object* v___y_2461_; uint8_t v___x_2465_; 
v___x_2465_ = lean_usize_dec_eq(v_i_2457_, v_stop_2458_);
if (v___x_2465_ == 0)
{
lean_object* v___x_2466_; lean_object* v___x_2467_; 
v___x_2466_ = lean_array_uget_borrowed(v_as_2456_, v_i_2457_);
v___x_2467_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_snd_2455_, v___x_2466_);
if (lean_obj_tag(v___x_2467_) == 0)
{
v___y_2461_ = v_b_2459_;
goto v___jp_2460_;
}
else
{
lean_object* v_val_2468_; lean_object* v___x_2469_; lean_object* v___x_2470_; 
v_val_2468_ = lean_ctor_get(v___x_2467_, 0);
lean_inc(v_val_2468_);
lean_dec_ref_known(v___x_2467_, 1);
lean_inc(v___x_2466_);
v___x_2469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2469_, 0, v___x_2466_);
lean_ctor_set(v___x_2469_, 1, v_val_2468_);
v___x_2470_ = lean_array_push(v_b_2459_, v___x_2469_);
v___y_2461_ = v___x_2470_;
goto v___jp_2460_;
}
}
else
{
return v_b_2459_;
}
v___jp_2460_:
{
size_t v___x_2462_; size_t v___x_2463_; 
v___x_2462_ = ((size_t)1ULL);
v___x_2463_ = lean_usize_add(v_i_2457_, v___x_2462_);
v_i_2457_ = v___x_2463_;
v_b_2459_ = v___y_2461_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__3_spec__5___boxed(lean_object* v_snd_2471_, lean_object* v_as_2472_, lean_object* v_i_2473_, lean_object* v_stop_2474_, lean_object* v_b_2475_){
_start:
{
size_t v_i_boxed_2476_; size_t v_stop_boxed_2477_; lean_object* v_res_2478_; 
v_i_boxed_2476_ = lean_unbox_usize(v_i_2473_);
lean_dec(v_i_2473_);
v_stop_boxed_2477_ = lean_unbox_usize(v_stop_2474_);
lean_dec(v_stop_2474_);
v_res_2478_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__3_spec__5(v_snd_2471_, v_as_2472_, v_i_boxed_2476_, v_stop_boxed_2477_, v_b_2475_);
lean_dec_ref(v_as_2472_);
lean_dec(v_snd_2471_);
return v_res_2478_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__3(lean_object* v_snd_2479_, lean_object* v_as_2480_, lean_object* v_start_2481_, lean_object* v_stop_2482_){
_start:
{
lean_object* v___x_2483_; uint8_t v___x_2484_; 
v___x_2483_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
v___x_2484_ = lean_nat_dec_lt(v_start_2481_, v_stop_2482_);
if (v___x_2484_ == 0)
{
return v___x_2483_;
}
else
{
lean_object* v___x_2485_; uint8_t v___x_2486_; 
v___x_2485_ = lean_array_get_size(v_as_2480_);
v___x_2486_ = lean_nat_dec_le(v_stop_2482_, v___x_2485_);
if (v___x_2486_ == 0)
{
uint8_t v___x_2487_; 
v___x_2487_ = lean_nat_dec_lt(v_start_2481_, v___x_2485_);
if (v___x_2487_ == 0)
{
return v___x_2483_;
}
else
{
size_t v___x_2488_; size_t v___x_2489_; lean_object* v___x_2490_; 
v___x_2488_ = lean_usize_of_nat(v_start_2481_);
v___x_2489_ = lean_usize_of_nat(v___x_2485_);
v___x_2490_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__3_spec__5(v_snd_2479_, v_as_2480_, v___x_2488_, v___x_2489_, v___x_2483_);
return v___x_2490_;
}
}
else
{
size_t v___x_2491_; size_t v___x_2492_; lean_object* v___x_2493_; 
v___x_2491_ = lean_usize_of_nat(v_start_2481_);
v___x_2492_ = lean_usize_of_nat(v_stop_2482_);
v___x_2493_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__3_spec__5(v_snd_2479_, v_as_2480_, v___x_2491_, v___x_2492_, v___x_2483_);
return v___x_2493_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__3___boxed(lean_object* v_snd_2494_, lean_object* v_as_2495_, lean_object* v_start_2496_, lean_object* v_stop_2497_){
_start:
{
lean_object* v_res_2498_; 
v_res_2498_ = l_Array_filterMapM___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__3(v_snd_2494_, v_as_2495_, v_start_2496_, v_stop_2497_);
lean_dec(v_stop_2497_);
lean_dec(v_start_2496_);
lean_dec_ref(v_as_2495_);
lean_dec(v_snd_2494_);
return v_res_2498_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__1(lean_object* v_fst_2499_, lean_object* v_env_2500_, lean_object* v_as_2501_, size_t v_i_2502_, size_t v_stop_2503_, lean_object* v_b_2504_){
_start:
{
lean_object* v___y_2506_; uint8_t v___x_2510_; 
v___x_2510_ = lean_usize_dec_eq(v_i_2502_, v_stop_2503_);
if (v___x_2510_ == 0)
{
lean_object* v___x_2511_; lean_object* v_fst_2512_; lean_object* v_snd_2513_; lean_object* v___x_2514_; uint8_t v___x_2515_; 
v___x_2511_ = lean_array_uget_borrowed(v_as_2501_, v_i_2502_);
v_fst_2512_ = lean_ctor_get(v___x_2511_, 0);
v_snd_2513_ = lean_ctor_get(v___x_2511_, 1);
lean_inc_ref(v_fst_2499_);
lean_inc(v_snd_2513_);
lean_inc(v_fst_2512_);
lean_inc_ref(v_env_2500_);
v___x_2514_ = lean_apply_3(v_fst_2499_, v_env_2500_, v_fst_2512_, v_snd_2513_);
v___x_2515_ = lean_unbox(v___x_2514_);
if (v___x_2515_ == 0)
{
v___y_2506_ = v_b_2504_;
goto v___jp_2505_;
}
else
{
lean_object* v___x_2516_; 
lean_inc(v___x_2511_);
v___x_2516_ = lean_array_push(v_b_2504_, v___x_2511_);
v___y_2506_ = v___x_2516_;
goto v___jp_2505_;
}
}
else
{
lean_dec_ref(v_env_2500_);
lean_dec_ref(v_fst_2499_);
return v_b_2504_;
}
v___jp_2505_:
{
size_t v___x_2507_; size_t v___x_2508_; 
v___x_2507_ = ((size_t)1ULL);
v___x_2508_ = lean_usize_add(v_i_2502_, v___x_2507_);
v_i_2502_ = v___x_2508_;
v_b_2504_ = v___y_2506_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__1___boxed(lean_object* v_fst_2517_, lean_object* v_env_2518_, lean_object* v_as_2519_, lean_object* v_i_2520_, lean_object* v_stop_2521_, lean_object* v_b_2522_){
_start:
{
size_t v_i_boxed_2523_; size_t v_stop_boxed_2524_; lean_object* v_res_2525_; 
v_i_boxed_2523_ = lean_unbox_usize(v_i_2520_);
lean_dec(v_i_2520_);
v_stop_boxed_2524_ = lean_unbox_usize(v_stop_2521_);
lean_dec(v_stop_2521_);
v_res_2525_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__1(v_fst_2517_, v_env_2518_, v_as_2519_, v_i_boxed_2523_, v_stop_boxed_2524_, v_b_2522_);
lean_dec_ref(v_as_2519_);
return v_res_2525_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object* v_fst_2526_, uint8_t v_fst_2527_, lean_object* v_env_2528_, lean_object* v_x_2529_){
_start:
{
lean_object* v___y_2531_; 
if (v_fst_2527_ == 0)
{
lean_object* v_snd_2541_; lean_object* v___x_2542_; lean_object* v___x_2543_; 
v_snd_2541_ = lean_ctor_get(v_x_2529_, 1);
lean_inc(v_snd_2541_);
lean_dec_ref(v_x_2529_);
v___x_2542_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
v___x_2543_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2_spec__3(v___x_2542_, v_snd_2541_);
lean_dec(v_snd_2541_);
v___y_2531_ = v___x_2543_;
goto v___jp_2530_;
}
else
{
lean_object* v_fst_2544_; lean_object* v_snd_2545_; lean_object* v___x_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; 
v_fst_2544_ = lean_ctor_get(v_x_2529_, 0);
lean_inc(v_fst_2544_);
v_snd_2545_ = lean_ctor_get(v_x_2529_, 1);
lean_inc(v_snd_2545_);
lean_dec_ref(v_x_2529_);
v___x_2546_ = lean_array_mk(v_fst_2544_);
v___x_2547_ = l_Array_reverse___redArg(v___x_2546_);
v___x_2548_ = lean_unsigned_to_nat(0u);
v___x_2549_ = lean_array_get_size(v___x_2547_);
v___x_2550_ = l_Array_filterMapM___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__3(v_snd_2545_, v___x_2547_, v___x_2548_, v___x_2549_);
lean_dec_ref(v___x_2547_);
lean_dec(v_snd_2545_);
v___y_2531_ = v___x_2550_;
goto v___jp_2530_;
}
v___jp_2530_:
{
lean_object* v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; uint8_t v___x_2535_; 
v___x_2532_ = lean_unsigned_to_nat(0u);
v___x_2533_ = lean_array_get_size(v___y_2531_);
v___x_2534_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
v___x_2535_ = lean_nat_dec_lt(v___x_2532_, v___x_2533_);
if (v___x_2535_ == 0)
{
lean_object* v___x_2536_; 
lean_dec_ref(v_env_2528_);
lean_dec_ref(v_fst_2526_);
v___x_2536_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2536_, 0, v___x_2534_);
lean_ctor_set(v___x_2536_, 1, v___x_2534_);
lean_ctor_set(v___x_2536_, 2, v___y_2531_);
return v___x_2536_;
}
else
{
size_t v___x_2537_; size_t v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; 
v___x_2537_ = ((size_t)0ULL);
v___x_2538_ = lean_usize_of_nat(v___x_2533_);
v___x_2539_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__1(v_fst_2526_, v_env_2528_, v___y_2531_, v___x_2537_, v___x_2538_, v___x_2534_);
lean_inc_ref(v___x_2539_);
v___x_2540_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2540_, 0, v___x_2539_);
lean_ctor_set(v___x_2540_, 1, v___x_2539_);
lean_ctor_set(v___x_2540_, 2, v___y_2531_);
return v___x_2540_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object* v_fst_2551_, lean_object* v_fst_2552_, lean_object* v_env_2553_, lean_object* v_x_2554_){
_start:
{
uint8_t v_fst_2148__boxed_2555_; lean_object* v_res_2556_; 
v_fst_2148__boxed_2555_ = lean_unbox(v_fst_2552_);
v_res_2556_ = l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(v_fst_2551_, v_fst_2148__boxed_2555_, v_env_2553_, v_x_2554_);
return v_res_2556_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object* v___x_2557_){
_start:
{
lean_object* v___x_2559_; 
v___x_2559_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2559_, 0, v___x_2557_);
return v___x_2559_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object* v___x_2560_, lean_object* v___y_2561_){
_start:
{
lean_object* v_res_2562_; 
v_res_2562_ = l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(v___x_2560_);
return v_res_2562_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object* v___x_2563_, lean_object* v_x_2564_, lean_object* v___y_2565_){
_start:
{
lean_object* v___x_2567_; 
v___x_2567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2567_, 0, v___x_2563_);
return v___x_2567_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object* v___x_2568_, lean_object* v_x_2569_, lean_object* v___y_2570_, lean_object* v___y_2571_){
_start:
{
lean_object* v_res_2572_; 
v_res_2572_ = l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(v___x_2568_, v_x_2569_, v___y_2570_);
lean_dec_ref(v___y_2570_);
lean_dec_ref(v_x_2569_);
return v_res_2572_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object* v___f_2584_, lean_object* v___f_2585_, lean_object* v___f_2586_, lean_object* v___f_2587_, lean_object* v___f_2588_, lean_object* v_x_2589_){
_start:
{
lean_object* v_snd_2591_; lean_object* v_snd_2592_; lean_object* v_fst_2593_; lean_object* v_fst_2594_; lean_object* v___x_2596_; uint8_t v_isShared_2597_; uint8_t v_isSharedCheck_2625_; 
v_snd_2591_ = lean_ctor_get(v_x_2589_, 1);
lean_inc(v_snd_2591_);
v_snd_2592_ = lean_ctor_get(v_snd_2591_, 1);
lean_inc(v_snd_2592_);
v_fst_2593_ = lean_ctor_get(v_x_2589_, 0);
lean_inc(v_fst_2593_);
lean_dec_ref(v_x_2589_);
v_fst_2594_ = lean_ctor_get(v_snd_2591_, 0);
v_isSharedCheck_2625_ = !lean_is_exclusive(v_snd_2591_);
if (v_isSharedCheck_2625_ == 0)
{
lean_object* v_unused_2626_; 
v_unused_2626_ = lean_ctor_get(v_snd_2591_, 1);
lean_dec(v_unused_2626_);
v___x_2596_ = v_snd_2591_;
v_isShared_2597_ = v_isSharedCheck_2625_;
goto v_resetjp_2595_;
}
else
{
lean_inc(v_fst_2594_);
lean_dec(v_snd_2591_);
v___x_2596_ = lean_box(0);
v_isShared_2597_ = v_isSharedCheck_2625_;
goto v_resetjp_2595_;
}
v_resetjp_2595_:
{
lean_object* v_fst_2598_; lean_object* v_snd_2599_; lean_object* v___x_2601_; uint8_t v_isShared_2602_; uint8_t v_isSharedCheck_2624_; 
v_fst_2598_ = lean_ctor_get(v_snd_2592_, 0);
v_snd_2599_ = lean_ctor_get(v_snd_2592_, 1);
v_isSharedCheck_2624_ = !lean_is_exclusive(v_snd_2592_);
if (v_isSharedCheck_2624_ == 0)
{
v___x_2601_ = v_snd_2592_;
v_isShared_2602_ = v_isSharedCheck_2624_;
goto v_resetjp_2600_;
}
else
{
lean_inc(v_snd_2599_);
lean_inc(v_fst_2598_);
lean_dec(v_snd_2592_);
v___x_2601_ = lean_box(0);
v_isShared_2602_ = v_isSharedCheck_2624_;
goto v_resetjp_2600_;
}
v_resetjp_2600_:
{
lean_object* v___f_2603_; lean_object* v___f_2604_; lean_object* v___f_2605_; lean_object* v___f_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; uint8_t v___x_2609_; lean_object* v___x_2610_; uint8_t v___x_2611_; lean_object* v___x_2613_; 
lean_inc(v_fst_2594_);
v___f_2603_ = lean_alloc_closure((void*)(l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed), 4, 1);
lean_closure_set(v___f_2603_, 0, v_fst_2594_);
v___f_2604_ = lean_alloc_closure((void*)(l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed), 4, 2);
lean_closure_set(v___f_2604_, 0, v_fst_2598_);
lean_closure_set(v___f_2604_, 1, v_fst_2594_);
v___f_2605_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__1_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_));
v___f_2606_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__2_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_));
v___x_2607_ = lean_box(2);
v___x_2608_ = lean_box(0);
v___x_2609_ = 0;
v___x_2610_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_2610_, 0, v_fst_2593_);
lean_ctor_set(v___x_2610_, 1, v___f_2605_);
lean_ctor_set(v___x_2610_, 2, v___f_2606_);
lean_ctor_set(v___x_2610_, 3, v___f_2584_);
lean_ctor_set(v___x_2610_, 4, v___f_2604_);
lean_ctor_set(v___x_2610_, 5, v___f_2585_);
lean_ctor_set(v___x_2610_, 6, v___x_2607_);
lean_ctor_set(v___x_2610_, 7, v___x_2608_);
lean_ctor_set_uint8(v___x_2610_, sizeof(void*)*8, v___x_2609_);
v___x_2611_ = lean_unbox(v_snd_2599_);
lean_dec(v_snd_2599_);
lean_ctor_set_uint8(v___x_2610_, sizeof(void*)*8 + 1, v___x_2611_);
if (v_isShared_2597_ == 0)
{
lean_ctor_set(v___x_2596_, 1, v___f_2586_);
lean_ctor_set(v___x_2596_, 0, v___x_2610_);
v___x_2613_ = v___x_2596_;
goto v_reusejp_2612_;
}
else
{
lean_object* v_reuseFailAlloc_2623_; 
v_reuseFailAlloc_2623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2623_, 0, v___x_2610_);
lean_ctor_set(v_reuseFailAlloc_2623_, 1, v___f_2586_);
v___x_2613_ = v_reuseFailAlloc_2623_;
goto v_reusejp_2612_;
}
v_reusejp_2612_:
{
uint8_t v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v___x_2620_; 
v___x_2614_ = 1;
v___x_2615_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__3_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_));
v___x_2616_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2616_, 0, v___f_2587_);
v___x_2617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2617_, 0, v___f_2603_);
v___x_2618_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_2618_, 0, v___x_2613_);
lean_ctor_set(v___x_2618_, 1, v___x_2615_);
lean_ctor_set(v___x_2618_, 2, v___x_2616_);
lean_ctor_set(v___x_2618_, 3, v___x_2617_);
lean_ctor_set_uint8(v___x_2618_, sizeof(void*)*4, v___x_2614_);
lean_ctor_set_uint8(v___x_2618_, sizeof(void*)*4 + 1, v___x_2609_);
if (v_isShared_2602_ == 0)
{
lean_ctor_set(v___x_2601_, 1, v___f_2588_);
lean_ctor_set(v___x_2601_, 0, v___x_2618_);
v___x_2620_ = v___x_2601_;
goto v_reusejp_2619_;
}
else
{
lean_object* v_reuseFailAlloc_2622_; 
v_reuseFailAlloc_2622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2622_, 0, v___x_2618_);
lean_ctor_set(v_reuseFailAlloc_2622_, 1, v___f_2588_);
v___x_2620_ = v_reuseFailAlloc_2622_;
goto v_reusejp_2619_;
}
v_reusejp_2619_:
{
lean_object* v___x_2621_; 
v___x_2621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2621_, 0, v___x_2620_);
return v___x_2621_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object* v___f_2627_, lean_object* v___f_2628_, lean_object* v___f_2629_, lean_object* v___f_2630_, lean_object* v___f_2631_, lean_object* v_x_2632_, lean_object* v___y_2633_){
_start:
{
lean_object* v_res_2634_; 
v_res_2634_ = l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(v___f_2627_, v___f_2628_, v___f_2629_, v___f_2630_, v___f_2631_, v_x_2632_);
return v_res_2634_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Attributes_0__Lean_initFn___lam__10_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(lean_object* v_x_2635_){
_start:
{
lean_object* v_snd_2636_; lean_object* v_fst_2637_; uint8_t v___x_2638_; 
v_snd_2636_ = lean_ctor_get(v_x_2635_, 1);
v_fst_2637_ = lean_ctor_get(v_snd_2636_, 0);
v___x_2638_ = lean_unbox(v_fst_2637_);
if (v___x_2638_ == 0)
{
uint8_t v___x_2639_; 
v___x_2639_ = 1;
return v___x_2639_;
}
else
{
uint8_t v___x_2640_; 
v___x_2640_ = 0;
return v___x_2640_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__10_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object* v_x_2641_){
_start:
{
uint8_t v_res_2642_; lean_object* v_r_2643_; 
v_res_2642_ = l___private_Lean_Attributes_0__Lean_initFn___lam__10_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(v_x_2641_);
lean_dec_ref(v_x_2641_);
v_r_2643_ = lean_box(v_res_2642_);
return v_r_2643_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_2657_; lean_object* v___f_2658_; lean_object* v___x_2659_; 
v___f_2657_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_));
v___f_2658_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_));
v___x_2659_ = l_Lean_fixPersistentRegistrationUnsafe___redArg(v___f_2657_, v___f_2658_);
return v___x_2659_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2____boxed(lean_object* v_a_2660_){
_start:
{
lean_object* v_res_2661_; 
v_res_2661_ = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_();
return v_res_2661_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2(lean_object* v_init_2662_, lean_object* v_t_2663_){
_start:
{
lean_object* v___x_2664_; 
v___x_2664_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2_spec__3(v_init_2662_, v_t_2663_);
return v___x_2664_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2___boxed(lean_object* v_init_2665_, lean_object* v_t_2666_){
_start:
{
lean_object* v_res_2667_; 
v_res_2667_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2(v_init_2665_, v_t_2666_);
lean_dec(v_t_2666_);
return v_res_2667_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__1___redArg(lean_object* v_filterExport_2668_, lean_object* v_a_2669_, lean_object* v_a_2670_, lean_object* v_a_2671_){
_start:
{
lean_object* v___x_2672_; uint8_t v___x_2673_; 
v___x_2672_ = lean_apply_3(v_filterExport_2668_, v_a_2669_, v_a_2670_, v_a_2671_);
v___x_2673_ = lean_unbox(v___x_2672_);
return v___x_2673_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__1___redArg___boxed(lean_object* v_filterExport_2674_, lean_object* v_a_2675_, lean_object* v_a_2676_, lean_object* v_a_2677_){
_start:
{
uint8_t v_res_2678_; lean_object* v_r_2679_; 
v_res_2678_ = l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__1___redArg(v_filterExport_2674_, v_a_2675_, v_a_2676_, v_a_2677_);
v_r_2679_ = lean_box(v_res_2678_);
return v_r_2679_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__1(lean_object* v_00_u03b1_2680_, lean_object* v_filterExport_2681_, lean_object* v_a_2682_, lean_object* v_a_2683_, lean_object* v_a_2684_){
_start:
{
lean_object* v___x_2685_; uint8_t v___x_2686_; 
v___x_2685_ = lean_apply_3(v_filterExport_2681_, v_a_2682_, v_a_2683_, v_a_2684_);
v___x_2686_ = lean_unbox(v___x_2685_);
return v___x_2686_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__1___boxed(lean_object* v_00_u03b1_2687_, lean_object* v_filterExport_2688_, lean_object* v_a_2689_, lean_object* v_a_2690_, lean_object* v_a_2691_){
_start:
{
uint8_t v_res_2692_; lean_object* v_r_2693_; 
v_res_2692_ = l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__1(v_00_u03b1_2687_, v_filterExport_2688_, v_a_2689_, v_a_2690_, v_a_2691_);
v_r_2693_ = lean_box(v_res_2692_);
return v_r_2693_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__4___redArg(lean_object* v_ext_2694_){
_start:
{
lean_inc_ref(v_ext_2694_);
return v_ext_2694_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__4___redArg___boxed(lean_object* v_ext_2695_){
_start:
{
lean_object* v_res_2696_; 
v_res_2696_ = l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__4___redArg(v_ext_2695_);
lean_dec_ref(v_ext_2695_);
return v_res_2696_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__4(lean_object* v_00_u03b1_2697_, lean_object* v_ext_2698_){
_start:
{
lean_inc_ref(v_ext_2698_);
return v_ext_2698_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__4___boxed(lean_object* v_00_u03b1_2699_, lean_object* v_ext_2700_){
_start:
{
lean_object* v_res_2701_; 
v_res_2701_ = l___private_Lean_Attributes_0__Lean_registerParametricAttributeExt_unsafe__4(v_00_u03b1_2699_, v_ext_2700_);
lean_dec_ref(v_ext_2700_);
return v_res_2701_;
}
}
LEAN_EXPORT uint8_t l_Lean_registerParametricAttributeExt___redArg___lam__0(lean_object* v_filterExport_2702_, lean_object* v___y_2703_, lean_object* v___y_2704_, lean_object* v___y_2705_){
_start:
{
lean_object* v___x_2706_; uint8_t v___x_2707_; 
v___x_2706_ = lean_apply_3(v_filterExport_2702_, v___y_2703_, v___y_2704_, v___y_2705_);
v___x_2707_ = lean_unbox(v___x_2706_);
return v___x_2707_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__0___boxed(lean_object* v_filterExport_2708_, lean_object* v___y_2709_, lean_object* v___y_2710_, lean_object* v___y_2711_){
_start:
{
uint8_t v_res_2712_; lean_object* v_r_2713_; 
v_res_2712_ = l_Lean_registerParametricAttributeExt___redArg___lam__0(v_filterExport_2708_, v___y_2709_, v___y_2710_, v___y_2711_);
v_r_2713_ = lean_box(v_res_2712_);
return v_r_2713_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg(lean_object* v_ref_2714_, uint8_t v_preserveOrder_2715_, lean_object* v_filterExport_2716_, uint8_t v_logWrites_2717_){
_start:
{
lean_object* v_filterErased_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_54__overap_2725_; lean_object* v___x_2726_; 
v_filterErased_2719_ = lean_alloc_closure((void*)(l_Lean_registerParametricAttributeExt___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v_filterErased_2719_, 0, v_filterExport_2716_);
v___x_2720_ = lean_box(v_logWrites_2717_);
v___x_2721_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2721_, 0, v_filterErased_2719_);
lean_ctor_set(v___x_2721_, 1, v___x_2720_);
v___x_2722_ = lean_box(v_preserveOrder_2715_);
v___x_2723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2723_, 0, v___x_2722_);
lean_ctor_set(v___x_2723_, 1, v___x_2721_);
v___x_2724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2724_, 0, v_ref_2714_);
lean_ctor_set(v___x_2724_, 1, v___x_2723_);
v___x_54__overap_2725_ = l___private_Lean_Attributes_0__Lean_parametricAttributeRegistration;
v___x_2726_ = lean_apply_2(v___x_54__overap_2725_, v___x_2724_, lean_box(0));
if (lean_obj_tag(v___x_2726_) == 0)
{
lean_object* v_a_2727_; lean_object* v___x_2729_; uint8_t v_isShared_2730_; uint8_t v_isSharedCheck_2734_; 
v_a_2727_ = lean_ctor_get(v___x_2726_, 0);
v_isSharedCheck_2734_ = !lean_is_exclusive(v___x_2726_);
if (v_isSharedCheck_2734_ == 0)
{
v___x_2729_ = v___x_2726_;
v_isShared_2730_ = v_isSharedCheck_2734_;
goto v_resetjp_2728_;
}
else
{
lean_inc(v_a_2727_);
lean_dec(v___x_2726_);
v___x_2729_ = lean_box(0);
v_isShared_2730_ = v_isSharedCheck_2734_;
goto v_resetjp_2728_;
}
v_resetjp_2728_:
{
lean_object* v___x_2732_; 
if (v_isShared_2730_ == 0)
{
v___x_2732_ = v___x_2729_;
goto v_reusejp_2731_;
}
else
{
lean_object* v_reuseFailAlloc_2733_; 
v_reuseFailAlloc_2733_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2733_, 0, v_a_2727_);
v___x_2732_ = v_reuseFailAlloc_2733_;
goto v_reusejp_2731_;
}
v_reusejp_2731_:
{
return v___x_2732_;
}
}
}
else
{
lean_object* v_a_2735_; lean_object* v___x_2737_; uint8_t v_isShared_2738_; uint8_t v_isSharedCheck_2742_; 
v_a_2735_ = lean_ctor_get(v___x_2726_, 0);
v_isSharedCheck_2742_ = !lean_is_exclusive(v___x_2726_);
if (v_isSharedCheck_2742_ == 0)
{
v___x_2737_ = v___x_2726_;
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
else
{
lean_inc(v_a_2735_);
lean_dec(v___x_2726_);
v___x_2737_ = lean_box(0);
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
v_resetjp_2736_:
{
lean_object* v___x_2740_; 
if (v_isShared_2738_ == 0)
{
v___x_2740_ = v___x_2737_;
goto v_reusejp_2739_;
}
else
{
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v_a_2735_);
v___x_2740_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
return v___x_2740_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___boxed(lean_object* v_ref_2743_, lean_object* v_preserveOrder_2744_, lean_object* v_filterExport_2745_, lean_object* v_logWrites_2746_, lean_object* v_a_2747_){
_start:
{
uint8_t v_preserveOrder_boxed_2748_; uint8_t v_logWrites_boxed_2749_; lean_object* v_res_2750_; 
v_preserveOrder_boxed_2748_ = lean_unbox(v_preserveOrder_2744_);
v_logWrites_boxed_2749_ = lean_unbox(v_logWrites_2746_);
v_res_2750_ = l_Lean_registerParametricAttributeExt___redArg(v_ref_2743_, v_preserveOrder_boxed_2748_, v_filterExport_2745_, v_logWrites_boxed_2749_);
return v_res_2750_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt(lean_object* v_00_u03b1_2751_, lean_object* v_ref_2752_, uint8_t v_preserveOrder_2753_, lean_object* v_filterExport_2754_, uint8_t v_logWrites_2755_){
_start:
{
lean_object* v___x_2757_; 
v___x_2757_ = l_Lean_registerParametricAttributeExt___redArg(v_ref_2752_, v_preserveOrder_2753_, v_filterExport_2754_, v_logWrites_2755_);
return v___x_2757_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___boxed(lean_object* v_00_u03b1_2758_, lean_object* v_ref_2759_, lean_object* v_preserveOrder_2760_, lean_object* v_filterExport_2761_, lean_object* v_logWrites_2762_, lean_object* v_a_2763_){
_start:
{
uint8_t v_preserveOrder_boxed_2764_; uint8_t v_logWrites_boxed_2765_; lean_object* v_res_2766_; 
v_preserveOrder_boxed_2764_ = lean_unbox(v_preserveOrder_2760_);
v_logWrites_boxed_2765_ = lean_unbox(v_logWrites_2762_);
v_res_2766_ = l_Lean_registerParametricAttributeExt(v_00_u03b1_2758_, v_ref_2759_, v_preserveOrder_boxed_2764_, v_filterExport_2761_, v_logWrites_boxed_2765_);
return v_res_2766_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg(lean_object* v_env_2767_, lean_object* v___y_2768_){
_start:
{
lean_object* v___x_2770_; lean_object* v_nextMacroScope_2771_; lean_object* v_ngen_2772_; lean_object* v_auxDeclNGen_2773_; lean_object* v_traceState_2774_; lean_object* v_recordedDeps_2775_; lean_object* v_messages_2776_; lean_object* v_infoState_2777_; lean_object* v_snapshotTasks_2778_; lean_object* v___x_2780_; uint8_t v_isShared_2781_; uint8_t v_isSharedCheck_2789_; 
v___x_2770_ = lean_st_ref_take(v___y_2768_);
v_nextMacroScope_2771_ = lean_ctor_get(v___x_2770_, 1);
v_ngen_2772_ = lean_ctor_get(v___x_2770_, 2);
v_auxDeclNGen_2773_ = lean_ctor_get(v___x_2770_, 3);
v_traceState_2774_ = lean_ctor_get(v___x_2770_, 4);
v_recordedDeps_2775_ = lean_ctor_get(v___x_2770_, 6);
v_messages_2776_ = lean_ctor_get(v___x_2770_, 7);
v_infoState_2777_ = lean_ctor_get(v___x_2770_, 8);
v_snapshotTasks_2778_ = lean_ctor_get(v___x_2770_, 9);
v_isSharedCheck_2789_ = !lean_is_exclusive(v___x_2770_);
if (v_isSharedCheck_2789_ == 0)
{
lean_object* v_unused_2790_; lean_object* v_unused_2791_; 
v_unused_2790_ = lean_ctor_get(v___x_2770_, 5);
lean_dec(v_unused_2790_);
v_unused_2791_ = lean_ctor_get(v___x_2770_, 0);
lean_dec(v_unused_2791_);
v___x_2780_ = v___x_2770_;
v_isShared_2781_ = v_isSharedCheck_2789_;
goto v_resetjp_2779_;
}
else
{
lean_inc(v_snapshotTasks_2778_);
lean_inc(v_infoState_2777_);
lean_inc(v_messages_2776_);
lean_inc(v_recordedDeps_2775_);
lean_inc(v_traceState_2774_);
lean_inc(v_auxDeclNGen_2773_);
lean_inc(v_ngen_2772_);
lean_inc(v_nextMacroScope_2771_);
lean_dec(v___x_2770_);
v___x_2780_ = lean_box(0);
v_isShared_2781_ = v_isSharedCheck_2789_;
goto v_resetjp_2779_;
}
v_resetjp_2779_:
{
lean_object* v___x_2782_; lean_object* v___x_2783_; lean_object* v___x_2785_; 
v___x_2782_ = lean_box(0);
v___x_2783_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1, &l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1);
if (v_isShared_2781_ == 0)
{
lean_ctor_set(v___x_2780_, 5, v___x_2783_);
lean_ctor_set(v___x_2780_, 0, v_env_2767_);
v___x_2785_ = v___x_2780_;
goto v_reusejp_2784_;
}
else
{
lean_object* v_reuseFailAlloc_2788_; 
v_reuseFailAlloc_2788_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2788_, 0, v_env_2767_);
lean_ctor_set(v_reuseFailAlloc_2788_, 1, v_nextMacroScope_2771_);
lean_ctor_set(v_reuseFailAlloc_2788_, 2, v_ngen_2772_);
lean_ctor_set(v_reuseFailAlloc_2788_, 3, v_auxDeclNGen_2773_);
lean_ctor_set(v_reuseFailAlloc_2788_, 4, v_traceState_2774_);
lean_ctor_set(v_reuseFailAlloc_2788_, 5, v___x_2783_);
lean_ctor_set(v_reuseFailAlloc_2788_, 6, v_recordedDeps_2775_);
lean_ctor_set(v_reuseFailAlloc_2788_, 7, v_messages_2776_);
lean_ctor_set(v_reuseFailAlloc_2788_, 8, v_infoState_2777_);
lean_ctor_set(v_reuseFailAlloc_2788_, 9, v_snapshotTasks_2778_);
v___x_2785_ = v_reuseFailAlloc_2788_;
goto v_reusejp_2784_;
}
v_reusejp_2784_:
{
lean_object* v___x_2786_; lean_object* v___x_2787_; 
v___x_2786_ = lean_st_ref_put(v___y_2768_, v___x_2785_);
v___x_2787_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2787_, 0, v___x_2782_);
return v___x_2787_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg___boxed(lean_object* v_env_2792_, lean_object* v___y_2793_, lean_object* v___y_2794_){
_start:
{
lean_object* v_res_2795_; 
v_res_2795_ = l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg(v_env_2792_, v___y_2793_);
lean_dec(v___y_2793_);
return v_res_2795_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0(lean_object* v_env_2796_, lean_object* v___y_2797_, lean_object* v___y_2798_){
_start:
{
lean_object* v___x_2800_; 
v___x_2800_ = l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg(v_env_2796_, v___y_2798_);
return v___x_2800_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___boxed(lean_object* v_env_2801_, lean_object* v___y_2802_, lean_object* v___y_2803_, lean_object* v___y_2804_){
_start:
{
lean_object* v_res_2805_; 
v_res_2805_ = l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0(v_env_2801_, v___y_2802_, v___y_2803_);
lean_dec(v___y_2803_);
lean_dec_ref(v___y_2802_);
return v_res_2805_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__0(lean_object* v_getParam_2806_, lean_object* v_ext_2807_, lean_object* v_afterSet_2808_, lean_object* v_toAttributeImplCore_2809_, lean_object* v_decl_2810_, lean_object* v_stx_2811_, uint8_t v_kind_2812_, lean_object* v___y_2813_, lean_object* v___y_2814_){
_start:
{
lean_object* v___y_2817_; lean_object* v___y_2818_; lean_object* v___y_2819_; uint8_t v___x_2866_; uint8_t v___x_2867_; 
v___x_2866_ = 0;
v___x_2867_ = l_Lean_instBEqAttributeKind_beq(v_kind_2812_, v___x_2866_);
if (v___x_2867_ == 0)
{
lean_object* v_name_2868_; lean_object* v___x_2869_; 
lean_dec(v_stx_2811_);
lean_dec(v_decl_2810_);
lean_dec_ref(v_afterSet_2808_);
lean_dec_ref(v_ext_2807_);
lean_dec_ref(v_getParam_2806_);
v_name_2868_ = lean_ctor_get(v_toAttributeImplCore_2809_, 1);
lean_inc(v_name_2868_);
lean_dec_ref(v_toAttributeImplCore_2809_);
v___x_2869_ = l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2___redArg(v_name_2868_, v_kind_2812_, v___y_2813_, v___y_2814_);
return v___x_2869_;
}
else
{
goto v___jp_2860_;
}
v___jp_2816_:
{
lean_object* v___x_2820_; 
lean_inc(v___y_2819_);
lean_inc_ref(v___y_2818_);
lean_inc(v_decl_2810_);
v___x_2820_ = lean_apply_5(v_getParam_2806_, v_decl_2810_, v_stx_2811_, v___y_2818_, v___y_2819_, lean_box(0));
if (lean_obj_tag(v___x_2820_) == 0)
{
lean_object* v_a_2821_; lean_object* v___x_2822_; lean_object* v_toEnvExtension_2823_; lean_object* v_env_2824_; lean_object* v_nextMacroScope_2825_; lean_object* v_ngen_2826_; lean_object* v_auxDeclNGen_2827_; lean_object* v_traceState_2828_; lean_object* v_recordedDeps_2829_; lean_object* v_messages_2830_; lean_object* v_infoState_2831_; lean_object* v_snapshotTasks_2832_; lean_object* v___x_2834_; uint8_t v_isShared_2835_; uint8_t v_isSharedCheck_2850_; 
v_a_2821_ = lean_ctor_get(v___x_2820_, 0);
lean_inc(v_a_2821_);
lean_dec_ref_known(v___x_2820_, 1);
v___x_2822_ = lean_st_ref_take(v___y_2819_);
v_toEnvExtension_2823_ = lean_ctor_get(v_ext_2807_, 0);
v_env_2824_ = lean_ctor_get(v___x_2822_, 0);
v_nextMacroScope_2825_ = lean_ctor_get(v___x_2822_, 1);
v_ngen_2826_ = lean_ctor_get(v___x_2822_, 2);
v_auxDeclNGen_2827_ = lean_ctor_get(v___x_2822_, 3);
v_traceState_2828_ = lean_ctor_get(v___x_2822_, 4);
v_recordedDeps_2829_ = lean_ctor_get(v___x_2822_, 6);
v_messages_2830_ = lean_ctor_get(v___x_2822_, 7);
v_infoState_2831_ = lean_ctor_get(v___x_2822_, 8);
v_snapshotTasks_2832_ = lean_ctor_get(v___x_2822_, 9);
v_isSharedCheck_2850_ = !lean_is_exclusive(v___x_2822_);
if (v_isSharedCheck_2850_ == 0)
{
lean_object* v_unused_2851_; 
v_unused_2851_ = lean_ctor_get(v___x_2822_, 5);
lean_dec(v_unused_2851_);
v___x_2834_ = v___x_2822_;
v_isShared_2835_ = v_isSharedCheck_2850_;
goto v_resetjp_2833_;
}
else
{
lean_inc(v_snapshotTasks_2832_);
lean_inc(v_infoState_2831_);
lean_inc(v_messages_2830_);
lean_inc(v_recordedDeps_2829_);
lean_inc(v_traceState_2828_);
lean_inc(v_auxDeclNGen_2827_);
lean_inc(v_ngen_2826_);
lean_inc(v_nextMacroScope_2825_);
lean_inc(v_env_2824_);
lean_dec(v___x_2822_);
v___x_2834_ = lean_box(0);
v_isShared_2835_ = v_isSharedCheck_2850_;
goto v_resetjp_2833_;
}
v_resetjp_2833_:
{
lean_object* v_asyncMode_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2842_; 
v_asyncMode_2836_ = lean_ctor_get(v_toEnvExtension_2823_, 2);
lean_inc(v_asyncMode_2836_);
lean_inc(v_a_2821_);
lean_inc_n(v_decl_2810_, 3);
v___x_2837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2837_, 0, v_decl_2810_);
lean_ctor_set(v___x_2837_, 1, v_a_2821_);
v___x_2838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2838_, 0, v_decl_2810_);
v___x_2839_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_ext_2807_, v_env_2824_, v___x_2837_, v_asyncMode_2836_, v_decl_2810_, v___x_2838_);
lean_dec(v_asyncMode_2836_);
v___x_2840_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1, &l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1);
if (v_isShared_2835_ == 0)
{
lean_ctor_set(v___x_2834_, 5, v___x_2840_);
lean_ctor_set(v___x_2834_, 0, v___x_2839_);
v___x_2842_ = v___x_2834_;
goto v_reusejp_2841_;
}
else
{
lean_object* v_reuseFailAlloc_2849_; 
v_reuseFailAlloc_2849_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2849_, 0, v___x_2839_);
lean_ctor_set(v_reuseFailAlloc_2849_, 1, v_nextMacroScope_2825_);
lean_ctor_set(v_reuseFailAlloc_2849_, 2, v_ngen_2826_);
lean_ctor_set(v_reuseFailAlloc_2849_, 3, v_auxDeclNGen_2827_);
lean_ctor_set(v_reuseFailAlloc_2849_, 4, v_traceState_2828_);
lean_ctor_set(v_reuseFailAlloc_2849_, 5, v___x_2840_);
lean_ctor_set(v_reuseFailAlloc_2849_, 6, v_recordedDeps_2829_);
lean_ctor_set(v_reuseFailAlloc_2849_, 7, v_messages_2830_);
lean_ctor_set(v_reuseFailAlloc_2849_, 8, v_infoState_2831_);
lean_ctor_set(v_reuseFailAlloc_2849_, 9, v_snapshotTasks_2832_);
v___x_2842_ = v_reuseFailAlloc_2849_;
goto v_reusejp_2841_;
}
v_reusejp_2841_:
{
lean_object* v___x_2843_; lean_object* v___x_2844_; 
v___x_2843_ = lean_st_ref_put(v___y_2819_, v___x_2842_);
lean_inc(v___y_2819_);
lean_inc_ref(v___y_2818_);
v___x_2844_ = lean_apply_5(v_afterSet_2808_, v_decl_2810_, v_a_2821_, v___y_2818_, v___y_2819_, lean_box(0));
if (lean_obj_tag(v___x_2844_) == 0)
{
lean_dec_ref(v___y_2817_);
return v___x_2844_;
}
else
{
lean_object* v_a_2845_; uint8_t v___x_2846_; 
v_a_2845_ = lean_ctor_get(v___x_2844_, 0);
lean_inc(v_a_2845_);
v___x_2846_ = l_Lean_Exception_isInterrupt(v_a_2845_);
if (v___x_2846_ == 0)
{
uint8_t v___x_2847_; 
v___x_2847_ = l_Lean_Exception_isRuntime(v_a_2845_);
if (v___x_2847_ == 0)
{
lean_object* v___x_2848_; 
lean_dec_ref_known(v___x_2844_, 1);
v___x_2848_ = l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg(v___y_2817_, v___y_2819_);
return v___x_2848_;
}
else
{
lean_dec_ref(v___y_2817_);
return v___x_2844_;
}
}
else
{
lean_dec(v_a_2845_);
lean_dec_ref(v___y_2817_);
return v___x_2844_;
}
}
}
}
}
else
{
lean_object* v_a_2852_; lean_object* v___x_2854_; uint8_t v_isShared_2855_; uint8_t v_isSharedCheck_2859_; 
lean_dec_ref(v___y_2817_);
lean_dec(v_decl_2810_);
lean_dec_ref(v_afterSet_2808_);
lean_dec_ref(v_ext_2807_);
v_a_2852_ = lean_ctor_get(v___x_2820_, 0);
v_isSharedCheck_2859_ = !lean_is_exclusive(v___x_2820_);
if (v_isSharedCheck_2859_ == 0)
{
v___x_2854_ = v___x_2820_;
v_isShared_2855_ = v_isSharedCheck_2859_;
goto v_resetjp_2853_;
}
else
{
lean_inc(v_a_2852_);
lean_dec(v___x_2820_);
v___x_2854_ = lean_box(0);
v_isShared_2855_ = v_isSharedCheck_2859_;
goto v_resetjp_2853_;
}
v_resetjp_2853_:
{
lean_object* v___x_2857_; 
if (v_isShared_2855_ == 0)
{
v___x_2857_ = v___x_2854_;
goto v_reusejp_2856_;
}
else
{
lean_object* v_reuseFailAlloc_2858_; 
v_reuseFailAlloc_2858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2858_, 0, v_a_2852_);
v___x_2857_ = v_reuseFailAlloc_2858_;
goto v_reusejp_2856_;
}
v_reusejp_2856_:
{
return v___x_2857_;
}
}
}
}
v___jp_2860_:
{
lean_object* v___x_2861_; lean_object* v_env_2862_; lean_object* v___x_2863_; 
v___x_2861_ = lean_st_ref_get(v___y_2814_);
v_env_2862_ = lean_ctor_get(v___x_2861_, 0);
lean_inc_ref(v_env_2862_);
lean_dec(v___x_2861_);
v___x_2863_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_2862_, v_decl_2810_);
if (lean_obj_tag(v___x_2863_) == 0)
{
lean_dec_ref(v_toAttributeImplCore_2809_);
v___y_2817_ = v_env_2862_;
v___y_2818_ = v___y_2813_;
v___y_2819_ = v___y_2814_;
goto v___jp_2816_;
}
else
{
lean_object* v_name_2864_; lean_object* v___x_2865_; 
lean_dec_ref_known(v___x_2863_, 1);
lean_dec_ref(v_env_2862_);
lean_dec(v_stx_2811_);
lean_dec_ref(v_afterSet_2808_);
lean_dec_ref(v_ext_2807_);
lean_dec_ref(v_getParam_2806_);
v_name_2864_ = lean_ctor_get(v_toAttributeImplCore_2809_, 1);
lean_inc(v_name_2864_);
lean_dec_ref(v_toAttributeImplCore_2809_);
v___x_2865_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1___redArg(v_name_2864_, v_decl_2810_, v___y_2813_, v___y_2814_);
return v___x_2865_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__0___boxed(lean_object* v_getParam_2870_, lean_object* v_ext_2871_, lean_object* v_afterSet_2872_, lean_object* v_toAttributeImplCore_2873_, lean_object* v_decl_2874_, lean_object* v_stx_2875_, lean_object* v_kind_2876_, lean_object* v___y_2877_, lean_object* v___y_2878_, lean_object* v___y_2879_){
_start:
{
uint8_t v_kind_boxed_2880_; lean_object* v_res_2881_; 
v_kind_boxed_2880_ = lean_unbox(v_kind_2876_);
v_res_2881_ = l_Lean_registerParametricAttributeForExt___redArg___lam__0(v_getParam_2870_, v_ext_2871_, v_afterSet_2872_, v_toAttributeImplCore_2873_, v_decl_2874_, v_stx_2875_, v_kind_boxed_2880_, v___y_2877_, v___y_2878_);
lean_dec(v___y_2878_);
lean_dec_ref(v___y_2877_);
return v_res_2881_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__1(lean_object* v_toAttributeImplCore_2882_, lean_object* v_decl_2883_, lean_object* v___y_2884_, lean_object* v___y_2885_){
_start:
{
lean_object* v_name_2887_; lean_object* v___x_2888_; lean_object* v___x_2889_; lean_object* v___x_2890_; lean_object* v___x_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; 
v_name_2887_ = lean_ctor_get(v_toAttributeImplCore_2882_, 1);
lean_inc(v_name_2887_);
lean_dec_ref(v_toAttributeImplCore_2882_);
v___x_2888_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1);
v___x_2889_ = l_Lean_MessageData_ofName(v_name_2887_);
v___x_2890_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2890_, 0, v___x_2888_);
lean_ctor_set(v___x_2890_, 1, v___x_2889_);
v___x_2891_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3);
v___x_2892_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2892_, 0, v___x_2890_);
lean_ctor_set(v___x_2892_, 1, v___x_2891_);
v___x_2893_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_2892_, v___y_2884_, v___y_2885_);
return v___x_2893_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__1___boxed(lean_object* v_toAttributeImplCore_2894_, lean_object* v_decl_2895_, lean_object* v___y_2896_, lean_object* v___y_2897_, lean_object* v___y_2898_){
_start:
{
lean_object* v_res_2899_; 
v_res_2899_ = l_Lean_registerParametricAttributeForExt___redArg___lam__1(v_toAttributeImplCore_2894_, v_decl_2895_, v___y_2896_, v___y_2897_);
lean_dec(v___y_2897_);
lean_dec_ref(v___y_2896_);
lean_dec(v_decl_2895_);
return v_res_2899_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg(lean_object* v_impl_2900_, lean_object* v_ext_2901_){
_start:
{
lean_object* v_toAttributeImplCore_2903_; lean_object* v_getParam_2904_; lean_object* v_afterSet_2905_; uint8_t v_preserveOrder_2906_; lean_object* v___f_2907_; lean_object* v___f_2908_; lean_object* v_attrImpl_2909_; lean_object* v___x_2910_; 
v_toAttributeImplCore_2903_ = lean_ctor_get(v_impl_2900_, 0);
lean_inc_ref_n(v_toAttributeImplCore_2903_, 3);
v_getParam_2904_ = lean_ctor_get(v_impl_2900_, 1);
lean_inc_ref(v_getParam_2904_);
v_afterSet_2905_ = lean_ctor_get(v_impl_2900_, 2);
lean_inc_ref(v_afterSet_2905_);
v_preserveOrder_2906_ = lean_ctor_get_uint8(v_impl_2900_, sizeof(void*)*4);
lean_dec_ref(v_impl_2900_);
lean_inc_ref(v_ext_2901_);
v___f_2907_ = lean_alloc_closure((void*)(l_Lean_registerParametricAttributeForExt___redArg___lam__0___boxed), 10, 4);
lean_closure_set(v___f_2907_, 0, v_getParam_2904_);
lean_closure_set(v___f_2907_, 1, v_ext_2901_);
lean_closure_set(v___f_2907_, 2, v_afterSet_2905_);
lean_closure_set(v___f_2907_, 3, v_toAttributeImplCore_2903_);
v___f_2908_ = lean_alloc_closure((void*)(l_Lean_registerParametricAttributeForExt___redArg___lam__1___boxed), 5, 1);
lean_closure_set(v___f_2908_, 0, v_toAttributeImplCore_2903_);
v_attrImpl_2909_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_attrImpl_2909_, 0, v_toAttributeImplCore_2903_);
lean_ctor_set(v_attrImpl_2909_, 1, v___f_2907_);
lean_ctor_set(v_attrImpl_2909_, 2, v___f_2908_);
lean_inc_ref(v_attrImpl_2909_);
v___x_2910_ = l_Lean_registerBuiltinAttribute(v_attrImpl_2909_);
if (lean_obj_tag(v___x_2910_) == 0)
{
lean_object* v___x_2912_; uint8_t v_isShared_2913_; uint8_t v_isSharedCheck_2918_; 
v_isSharedCheck_2918_ = !lean_is_exclusive(v___x_2910_);
if (v_isSharedCheck_2918_ == 0)
{
lean_object* v_unused_2919_; 
v_unused_2919_ = lean_ctor_get(v___x_2910_, 0);
lean_dec(v_unused_2919_);
v___x_2912_ = v___x_2910_;
v_isShared_2913_ = v_isSharedCheck_2918_;
goto v_resetjp_2911_;
}
else
{
lean_dec(v___x_2910_);
v___x_2912_ = lean_box(0);
v_isShared_2913_ = v_isSharedCheck_2918_;
goto v_resetjp_2911_;
}
v_resetjp_2911_:
{
lean_object* v___x_2914_; lean_object* v___x_2916_; 
v___x_2914_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_2914_, 0, v_attrImpl_2909_);
lean_ctor_set(v___x_2914_, 1, v_ext_2901_);
lean_ctor_set_uint8(v___x_2914_, sizeof(void*)*2, v_preserveOrder_2906_);
if (v_isShared_2913_ == 0)
{
lean_ctor_set(v___x_2912_, 0, v___x_2914_);
v___x_2916_ = v___x_2912_;
goto v_reusejp_2915_;
}
else
{
lean_object* v_reuseFailAlloc_2917_; 
v_reuseFailAlloc_2917_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2917_, 0, v___x_2914_);
v___x_2916_ = v_reuseFailAlloc_2917_;
goto v_reusejp_2915_;
}
v_reusejp_2915_:
{
return v___x_2916_;
}
}
}
else
{
lean_object* v_a_2920_; lean_object* v___x_2922_; uint8_t v_isShared_2923_; uint8_t v_isSharedCheck_2927_; 
lean_dec_ref_known(v_attrImpl_2909_, 3);
lean_dec_ref(v_ext_2901_);
v_a_2920_ = lean_ctor_get(v___x_2910_, 0);
v_isSharedCheck_2927_ = !lean_is_exclusive(v___x_2910_);
if (v_isSharedCheck_2927_ == 0)
{
v___x_2922_ = v___x_2910_;
v_isShared_2923_ = v_isSharedCheck_2927_;
goto v_resetjp_2921_;
}
else
{
lean_inc(v_a_2920_);
lean_dec(v___x_2910_);
v___x_2922_ = lean_box(0);
v_isShared_2923_ = v_isSharedCheck_2927_;
goto v_resetjp_2921_;
}
v_resetjp_2921_:
{
lean_object* v___x_2925_; 
if (v_isShared_2923_ == 0)
{
v___x_2925_ = v___x_2922_;
goto v_reusejp_2924_;
}
else
{
lean_object* v_reuseFailAlloc_2926_; 
v_reuseFailAlloc_2926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2926_, 0, v_a_2920_);
v___x_2925_ = v_reuseFailAlloc_2926_;
goto v_reusejp_2924_;
}
v_reusejp_2924_:
{
return v___x_2925_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___boxed(lean_object* v_impl_2928_, lean_object* v_ext_2929_, lean_object* v_a_2930_){
_start:
{
lean_object* v_res_2931_; 
v_res_2931_ = l_Lean_registerParametricAttributeForExt___redArg(v_impl_2928_, v_ext_2929_);
return v_res_2931_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt(lean_object* v_00_u03b1_2932_, lean_object* v_impl_2933_, lean_object* v_ext_2934_){
_start:
{
lean_object* v___x_2936_; 
v___x_2936_ = l_Lean_registerParametricAttributeForExt___redArg(v_impl_2933_, v_ext_2934_);
return v___x_2936_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___boxed(lean_object* v_00_u03b1_2937_, lean_object* v_impl_2938_, lean_object* v_ext_2939_, lean_object* v_a_2940_){
_start:
{
lean_object* v_res_2941_; 
v_res_2941_ = l_Lean_registerParametricAttributeForExt(v_00_u03b1_2937_, v_impl_2938_, v_ext_2939_);
return v_res_2941_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute___redArg(lean_object* v_impl_2942_){
_start:
{
lean_object* v_toAttributeImplCore_2944_; uint8_t v_preserveOrder_2945_; lean_object* v_filterExport_2946_; lean_object* v_ref_2947_; uint8_t v___x_2948_; lean_object* v___x_2949_; 
v_toAttributeImplCore_2944_ = lean_ctor_get(v_impl_2942_, 0);
v_preserveOrder_2945_ = lean_ctor_get_uint8(v_impl_2942_, sizeof(void*)*4);
v_filterExport_2946_ = lean_ctor_get(v_impl_2942_, 3);
v_ref_2947_ = lean_ctor_get(v_toAttributeImplCore_2944_, 0);
v___x_2948_ = 0;
lean_inc_ref(v_filterExport_2946_);
lean_inc(v_ref_2947_);
v___x_2949_ = l_Lean_registerParametricAttributeExt___redArg(v_ref_2947_, v_preserveOrder_2945_, v_filterExport_2946_, v___x_2948_);
if (lean_obj_tag(v___x_2949_) == 0)
{
lean_object* v_a_2950_; lean_object* v___x_2951_; 
v_a_2950_ = lean_ctor_get(v___x_2949_, 0);
lean_inc(v_a_2950_);
lean_dec_ref_known(v___x_2949_, 1);
v___x_2951_ = l_Lean_registerParametricAttributeForExt___redArg(v_impl_2942_, v_a_2950_);
return v___x_2951_;
}
else
{
lean_object* v_a_2952_; lean_object* v___x_2954_; uint8_t v_isShared_2955_; uint8_t v_isSharedCheck_2959_; 
lean_dec_ref(v_impl_2942_);
v_a_2952_ = lean_ctor_get(v___x_2949_, 0);
v_isSharedCheck_2959_ = !lean_is_exclusive(v___x_2949_);
if (v_isSharedCheck_2959_ == 0)
{
v___x_2954_ = v___x_2949_;
v_isShared_2955_ = v_isSharedCheck_2959_;
goto v_resetjp_2953_;
}
else
{
lean_inc(v_a_2952_);
lean_dec(v___x_2949_);
v___x_2954_ = lean_box(0);
v_isShared_2955_ = v_isSharedCheck_2959_;
goto v_resetjp_2953_;
}
v_resetjp_2953_:
{
lean_object* v___x_2957_; 
if (v_isShared_2955_ == 0)
{
v___x_2957_ = v___x_2954_;
goto v_reusejp_2956_;
}
else
{
lean_object* v_reuseFailAlloc_2958_; 
v_reuseFailAlloc_2958_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2958_, 0, v_a_2952_);
v___x_2957_ = v_reuseFailAlloc_2958_;
goto v_reusejp_2956_;
}
v_reusejp_2956_:
{
return v___x_2957_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute___redArg___boxed(lean_object* v_impl_2960_, lean_object* v_a_2961_){
_start:
{
lean_object* v_res_2962_; 
v_res_2962_ = l_Lean_registerParametricAttribute___redArg(v_impl_2960_);
return v_res_2962_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute(lean_object* v_00_u03b1_2963_, lean_object* v_impl_2964_){
_start:
{
lean_object* v___x_2966_; 
v___x_2966_ = l_Lean_registerParametricAttribute___redArg(v_impl_2964_);
return v___x_2966_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute___boxed(lean_object* v_00_u03b1_2967_, lean_object* v_impl_2968_, lean_object* v_a_2969_){
_start:
{
lean_object* v_res_2970_; 
v_res_2970_ = l_Lean_registerParametricAttribute(v_00_u03b1_2967_, v_impl_2968_);
return v_res_2970_;
}
}
LEAN_EXPORT uint8_t l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___lam__0(lean_object* v_a_2971_, lean_object* v_b_2972_){
_start:
{
lean_object* v_fst_2973_; lean_object* v_fst_2974_; uint8_t v___x_2975_; 
v_fst_2973_ = lean_ctor_get(v_a_2971_, 0);
v_fst_2974_ = lean_ctor_get(v_b_2972_, 0);
v___x_2975_ = l_Lean_Name_quickLt(v_fst_2973_, v_fst_2974_);
return v___x_2975_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___lam__0___boxed(lean_object* v_a_2976_, lean_object* v_b_2977_){
_start:
{
uint8_t v_res_2978_; lean_object* v_r_2979_; 
v_res_2978_ = l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___lam__0(v_a_2976_, v_b_2977_);
lean_dec_ref(v_b_2977_);
lean_dec_ref(v_a_2976_);
v_r_2979_ = lean_box(v_res_2978_);
return v_r_2979_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___lam__1(lean_object* v_decl_2980_, lean_object* v___x_2981_, lean_object* v___x_2982_, lean_object* v_a_2983_, lean_object* v_x_2984_, lean_object* v___y_2985_){
_start:
{
lean_object* v_fst_2986_; uint8_t v___x_2987_; 
v_fst_2986_ = lean_ctor_get(v_a_2983_, 0);
v___x_2987_ = lean_name_eq(v_fst_2986_, v_decl_2980_);
if (v___x_2987_ == 0)
{
lean_object* v___x_2988_; 
lean_dec_ref(v_a_2983_);
v___x_2988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2988_, 0, v___x_2981_);
return v___x_2988_;
}
else
{
lean_object* v___x_2989_; lean_object* v___x_2990_; lean_object* v___x_2991_; lean_object* v___x_2992_; 
lean_dec_ref(v___x_2981_);
v___x_2989_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2989_, 0, v_a_2983_);
v___x_2990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2990_, 0, v___x_2989_);
v___x_2991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2991_, 0, v___x_2990_);
lean_ctor_set(v___x_2991_, 1, v___x_2982_);
v___x_2992_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2992_, 0, v___x_2991_);
return v___x_2992_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___lam__1___boxed(lean_object* v_decl_2993_, lean_object* v___x_2994_, lean_object* v___x_2995_, lean_object* v_a_2996_, lean_object* v_x_2997_, lean_object* v___y_2998_){
_start:
{
lean_object* v_res_2999_; 
v_res_2999_ = l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___lam__1(v_decl_2993_, v___x_2994_, v___x_2995_, v_a_2996_, v_x_2997_, v___y_2998_);
lean_dec_ref(v___y_2998_);
lean_dec(v_decl_2993_);
return v_res_2999_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg(lean_object* v_inst_3027_, lean_object* v_ext_3028_, uint8_t v_preserveOrder_3029_, lean_object* v_env_3030_, lean_object* v_decl_3031_){
_start:
{
lean_object* v___y_3033_; lean_object* v___y_3045_; lean_object* v___y_3046_; lean_object* v___y_3050_; lean_object* v___y_3063_; lean_object* v___y_3064_; lean_object* v___f_3067_; uint8_t v___x_3093_; 
v___f_3067_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__11));
v___x_3093_ = lean_uint8_once(&l_Lean_TagAttribute_hasTag___closed__0, &l_Lean_TagAttribute_hasTag___closed__0_once, _init_l_Lean_TagAttribute_hasTag___closed__0);
if (v___x_3093_ == 0)
{
uint32_t v___x_3094_; uint8_t v___x_3095_; 
v___x_3094_ = 512;
v___x_3095_ = lean_usage_flag_on(v___x_3094_);
if (v___x_3095_ == 0)
{
goto v___jp_3068_;
}
else
{
lean_object* v_toEnvExtension_3096_; lean_object* v_name_3097_; lean_object* v_idx_3098_; uint8_t v___x_3099_; uint8_t v___x_3100_; 
v_toEnvExtension_3096_ = lean_ctor_get(v_ext_3028_, 0);
v_name_3097_ = lean_ctor_get(v_ext_3028_, 1);
v_idx_3098_ = lean_ctor_get(v_toEnvExtension_3096_, 0);
v___x_3099_ = 1;
v___x_3100_ = lean_usage_registered_descriptor(v_idx_3098_, v___x_3099_, v_ext_3028_);
if (v___x_3100_ == 0)
{
lean_object* v___x_3101_; lean_object* v___x_3102_; 
lean_inc(v_name_3097_);
lean_dec(v_decl_3031_);
lean_dec_ref(v_env_3030_);
lean_dec_ref(v_ext_3028_);
lean_dec(v_inst_3027_);
v___x_3101_ = lean_box(0);
v___x_3102_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_3097_, v___x_3101_);
return v___x_3102_;
}
else
{
goto v___jp_3068_;
}
}
}
else
{
goto v___jp_3068_;
}
v___jp_3032_:
{
if (lean_obj_tag(v___y_3033_) == 0)
{
lean_object* v___x_3034_; 
v___x_3034_ = lean_box(0);
return v___x_3034_;
}
else
{
lean_object* v_val_3035_; lean_object* v___x_3037_; uint8_t v_isShared_3038_; uint8_t v_isSharedCheck_3043_; 
v_val_3035_ = lean_ctor_get(v___y_3033_, 0);
v_isSharedCheck_3043_ = !lean_is_exclusive(v___y_3033_);
if (v_isSharedCheck_3043_ == 0)
{
v___x_3037_ = v___y_3033_;
v_isShared_3038_ = v_isSharedCheck_3043_;
goto v_resetjp_3036_;
}
else
{
lean_inc(v_val_3035_);
lean_dec(v___y_3033_);
v___x_3037_ = lean_box(0);
v_isShared_3038_ = v_isSharedCheck_3043_;
goto v_resetjp_3036_;
}
v_resetjp_3036_:
{
lean_object* v_snd_3039_; lean_object* v___x_3041_; 
v_snd_3039_ = lean_ctor_get(v_val_3035_, 1);
lean_inc(v_snd_3039_);
lean_dec(v_val_3035_);
if (v_isShared_3038_ == 0)
{
lean_ctor_set(v___x_3037_, 0, v_snd_3039_);
v___x_3041_ = v___x_3037_;
goto v_reusejp_3040_;
}
else
{
lean_object* v_reuseFailAlloc_3042_; 
v_reuseFailAlloc_3042_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3042_, 0, v_snd_3039_);
v___x_3041_ = v_reuseFailAlloc_3042_;
goto v_reusejp_3040_;
}
v_reusejp_3040_:
{
return v___x_3041_;
}
}
}
}
v___jp_3044_:
{
uint8_t v___x_3047_; 
v___x_3047_ = lean_uint8_once(&l_Lean_TagAttribute_hasTag___closed__0, &l_Lean_TagAttribute_hasTag___closed__0_once, _init_l_Lean_TagAttribute_hasTag___closed__0);
if (v___x_3047_ == 0)
{
lean_object* v___x_3048_; 
v___x_3048_ = lean_usage_note_decl(v___y_3045_, v_decl_3031_, v___y_3046_);
lean_dec(v_decl_3031_);
lean_dec(v___y_3045_);
v___y_3033_ = v___x_3048_;
goto v___jp_3032_;
}
else
{
lean_dec(v___y_3045_);
lean_dec(v_decl_3031_);
v___y_3033_ = v___y_3046_;
goto v___jp_3032_;
}
}
v___jp_3049_:
{
lean_object* v_name_3051_; lean_object* v___x_3052_; lean_object* v___x_3053_; lean_object* v___x_3054_; lean_object* v___x_3055_; lean_object* v___f_3056_; size_t v_sz_3057_; size_t v___x_3058_; lean_object* v___x_3059_; lean_object* v_fst_3060_; 
v_name_3051_ = lean_ctor_get(v_ext_3028_, 1);
lean_inc(v_name_3051_);
lean_dec_ref(v_ext_3028_);
v___x_3052_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__9));
v___x_3053_ = lean_box(0);
v___x_3054_ = lean_box(0);
v___x_3055_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__10));
lean_inc(v_decl_3031_);
v___f_3056_ = lean_alloc_closure((void*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___lam__1___boxed), 6, 3);
lean_closure_set(v___f_3056_, 0, v_decl_3031_);
lean_closure_set(v___f_3056_, 1, v___x_3055_);
lean_closure_set(v___f_3056_, 2, v___x_3054_);
v_sz_3057_ = lean_array_size(v___y_3050_);
v___x_3058_ = ((size_t)0ULL);
v___x_3059_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3052_, v___y_3050_, v___f_3056_, v_sz_3057_, v___x_3058_, v___x_3055_);
v_fst_3060_ = lean_ctor_get(v___x_3059_, 0);
lean_inc(v_fst_3060_);
lean_dec(v___x_3059_);
if (lean_obj_tag(v_fst_3060_) == 0)
{
v___y_3045_ = v_name_3051_;
v___y_3046_ = v___x_3053_;
goto v___jp_3044_;
}
else
{
lean_object* v_val_3061_; 
v_val_3061_ = lean_ctor_get(v_fst_3060_, 0);
lean_inc(v_val_3061_);
lean_dec_ref_known(v_fst_3060_, 1);
v___y_3045_ = v_name_3051_;
v___y_3046_ = v_val_3061_;
goto v___jp_3044_;
}
}
v___jp_3062_:
{
uint8_t v___x_3065_; 
v___x_3065_ = lean_uint8_once(&l_Lean_TagAttribute_hasTag___closed__0, &l_Lean_TagAttribute_hasTag___closed__0_once, _init_l_Lean_TagAttribute_hasTag___closed__0);
if (v___x_3065_ == 0)
{
lean_object* v___x_3066_; 
v___x_3066_ = lean_usage_note_map_find(v___y_3063_, v_decl_3031_, v___y_3064_);
lean_dec(v_decl_3031_);
lean_dec(v___y_3063_);
v___y_3033_ = v___x_3066_;
goto v___jp_3032_;
}
else
{
lean_dec(v___y_3063_);
lean_dec(v_decl_3031_);
v___y_3033_ = v___y_3064_;
goto v___jp_3032_;
}
}
v___jp_3068_:
{
lean_object* v___x_3069_; lean_object* v___x_3070_; 
v___x_3069_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__12));
v___x_3070_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_3030_, v_decl_3031_);
if (lean_obj_tag(v___x_3070_) == 0)
{
lean_object* v_toEnvExtension_3071_; lean_object* v_asyncMode_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v_snd_3075_; lean_object* v___x_3076_; 
lean_dec(v_inst_3027_);
v_toEnvExtension_3071_ = lean_ctor_get(v_ext_3028_, 0);
v_asyncMode_3072_ = lean_ctor_get(v_toEnvExtension_3071_, 2);
lean_inc(v_asyncMode_3072_);
v___x_3073_ = lean_box(0);
v___x_3074_ = l_Lean_PersistentEnvExtension_getLocalState___redArg(v___x_3069_, v_ext_3028_, v_env_3030_, v_asyncMode_3072_, v___x_3073_);
lean_dec(v_asyncMode_3072_);
v_snd_3075_ = lean_ctor_get(v___x_3074_, 1);
lean_inc(v_snd_3075_);
lean_dec(v___x_3074_);
v___x_3076_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_snd_3075_, v_decl_3031_);
lean_dec(v_decl_3031_);
lean_dec(v_snd_3075_);
return v___x_3076_;
}
else
{
lean_object* v_val_3077_; uint8_t v___x_3078_; lean_object* v_entries_3079_; 
v_val_3077_ = lean_ctor_get(v___x_3070_, 0);
lean_inc(v_val_3077_);
lean_dec_ref_known(v___x_3070_, 1);
v___x_3078_ = 0;
v_entries_3079_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_3069_, v_ext_3028_, v_env_3030_, v_val_3077_, v___x_3078_);
lean_dec(v_val_3077_);
lean_dec_ref(v_env_3030_);
if (v_preserveOrder_3029_ == 0)
{
uint8_t v___x_3080_; 
lean_inc_ref(v_ext_3028_);
v___x_3080_ = l_Lean_PersistentEnvExtension_isSortedMap___redArg(v_ext_3028_);
if (v___x_3080_ == 0)
{
lean_dec(v_inst_3027_);
v___y_3050_ = v_entries_3079_;
goto v___jp_3049_;
}
else
{
lean_object* v_name_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; uint8_t v___x_3084_; 
v_name_3081_ = lean_ctor_get(v_ext_3028_, 1);
lean_inc(v_name_3081_);
lean_dec_ref(v_ext_3028_);
v___x_3082_ = lean_unsigned_to_nat(0u);
v___x_3083_ = lean_array_get_size(v_entries_3079_);
v___x_3084_ = lean_nat_dec_lt(v___x_3082_, v___x_3083_);
if (v___x_3084_ == 0)
{
lean_object* v___x_3085_; 
lean_dec_ref(v_entries_3079_);
lean_dec(v_inst_3027_);
v___x_3085_ = lean_box(0);
v___y_3063_ = v_name_3081_;
v___y_3064_ = v___x_3085_;
goto v___jp_3062_;
}
else
{
lean_object* v___x_3086_; lean_object* v___x_3087_; uint8_t v___x_3088_; 
v___x_3086_ = lean_unsigned_to_nat(1u);
v___x_3087_ = lean_nat_sub(v___x_3083_, v___x_3086_);
v___x_3088_ = lean_nat_dec_le(v___x_3082_, v___x_3087_);
if (v___x_3088_ == 0)
{
lean_object* v___x_3089_; 
lean_dec(v___x_3087_);
lean_dec_ref(v_entries_3079_);
lean_dec(v_inst_3027_);
v___x_3089_ = lean_box(0);
v___y_3063_ = v_name_3081_;
v___y_3064_ = v___x_3089_;
goto v___jp_3062_;
}
else
{
lean_object* v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3092_; 
lean_inc(v_decl_3031_);
v___x_3090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3090_, 0, v_decl_3031_);
lean_ctor_set(v___x_3090_, 1, v_inst_3027_);
v___x_3091_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__13));
v___x_3092_ = l_Array_binSearchAux___redArg(v___f_3067_, v___x_3091_, v_entries_3079_, v___x_3090_, v___x_3082_, v___x_3087_);
lean_dec_ref(v_entries_3079_);
v___y_3063_ = v_name_3081_;
v___y_3064_ = v___x_3092_;
goto v___jp_3062_;
}
}
}
}
else
{
lean_dec(v_inst_3027_);
v___y_3050_ = v_entries_3079_;
goto v___jp_3049_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___boxed(lean_object* v_inst_3103_, lean_object* v_ext_3104_, lean_object* v_preserveOrder_3105_, lean_object* v_env_3106_, lean_object* v_decl_3107_){
_start:
{
uint8_t v_preserveOrder_boxed_3108_; lean_object* v_res_3109_; 
v_preserveOrder_boxed_3108_ = lean_unbox(v_preserveOrder_3105_);
v_res_3109_ = l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg(v_inst_3103_, v_ext_3104_, v_preserveOrder_boxed_3108_, v_env_3106_, v_decl_3107_);
return v_res_3109_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f(lean_object* v_00_u03b1_3110_, lean_object* v_inst_3111_, lean_object* v_ext_3112_, uint8_t v_preserveOrder_3113_, lean_object* v_env_3114_, lean_object* v_decl_3115_){
_start:
{
lean_object* v___x_3116_; 
v___x_3116_ = l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg(v_inst_3111_, v_ext_3112_, v_preserveOrder_3113_, v_env_3114_, v_decl_3115_);
return v___x_3116_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___boxed(lean_object* v_00_u03b1_3117_, lean_object* v_inst_3118_, lean_object* v_ext_3119_, lean_object* v_preserveOrder_3120_, lean_object* v_env_3121_, lean_object* v_decl_3122_){
_start:
{
uint8_t v_preserveOrder_boxed_3123_; lean_object* v_res_3124_; 
v_preserveOrder_boxed_3123_ = lean_unbox(v_preserveOrder_3120_);
v_res_3124_ = l_Lean_ParametricAttribute_getParamFromExt_x3f(v_00_u03b1_3117_, v_inst_3118_, v_ext_3119_, v_preserveOrder_boxed_3123_, v_env_3121_, v_decl_3122_);
return v_res_3124_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParam_x3f___redArg(lean_object* v_inst_3125_, lean_object* v_attr_3126_, lean_object* v_env_3127_, lean_object* v_decl_3128_){
_start:
{
lean_object* v_ext_3129_; uint8_t v_preserveOrder_3130_; lean_object* v___x_3131_; 
v_ext_3129_ = lean_ctor_get(v_attr_3126_, 1);
lean_inc_ref(v_ext_3129_);
v_preserveOrder_3130_ = lean_ctor_get_uint8(v_attr_3126_, sizeof(void*)*2);
lean_dec_ref(v_attr_3126_);
v___x_3131_ = l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg(v_inst_3125_, v_ext_3129_, v_preserveOrder_3130_, v_env_3127_, v_decl_3128_);
return v___x_3131_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParam_x3f(lean_object* v_00_u03b1_3132_, lean_object* v_inst_3133_, lean_object* v_attr_3134_, lean_object* v_env_3135_, lean_object* v_decl_3136_){
_start:
{
lean_object* v___x_3137_; 
v___x_3137_ = l_Lean_ParametricAttribute_getParam_x3f___redArg(v_inst_3133_, v_attr_3134_, v_env_3135_, v_decl_3136_);
return v___x_3137_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParamFromExt___redArg(lean_object* v_ext_3142_, lean_object* v_attr_3143_, lean_object* v_env_3144_, lean_object* v_decl_3145_, lean_object* v_param_3146_){
_start:
{
lean_object* v___x_3147_; 
v___x_3147_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_3144_, v_decl_3145_);
if (lean_obj_tag(v___x_3147_) == 0)
{
lean_object* v_toEnvExtension_3148_; lean_object* v_asyncMode_3149_; uint8_t v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___x_3153_; lean_object* v_snd_3154_; lean_object* v___x_3156_; uint8_t v_isShared_3157_; uint8_t v_isSharedCheck_3185_; 
v_toEnvExtension_3148_ = lean_ctor_get(v_ext_3142_, 0);
v_asyncMode_3149_ = lean_ctor_get(v_toEnvExtension_3148_, 2);
lean_inc(v_asyncMode_3149_);
v___x_3150_ = 0;
v___x_3151_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__12));
v___x_3152_ = lean_box(0);
lean_inc_ref(v_env_3144_);
lean_inc_ref(v_ext_3142_);
v___x_3153_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_3151_, v_ext_3142_, v_env_3144_, v_asyncMode_3149_, v___x_3152_, v___x_3150_);
v_snd_3154_ = lean_ctor_get(v___x_3153_, 1);
v_isSharedCheck_3185_ = !lean_is_exclusive(v___x_3153_);
if (v_isSharedCheck_3185_ == 0)
{
lean_object* v_unused_3186_; 
v_unused_3186_ = lean_ctor_get(v___x_3153_, 0);
lean_dec(v_unused_3186_);
v___x_3156_ = v___x_3153_;
v_isShared_3157_ = v_isSharedCheck_3185_;
goto v_resetjp_3155_;
}
else
{
lean_inc(v_snd_3154_);
lean_dec(v___x_3153_);
v___x_3156_ = lean_box(0);
v_isShared_3157_ = v_isSharedCheck_3185_;
goto v_resetjp_3155_;
}
v_resetjp_3155_:
{
lean_object* v___x_3158_; 
v___x_3158_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_snd_3154_, v_decl_3145_);
lean_dec(v_snd_3154_);
if (lean_obj_tag(v___x_3158_) == 0)
{
lean_object* v___x_3160_; 
lean_dec_ref(v_attr_3143_);
if (v_isShared_3157_ == 0)
{
lean_ctor_set(v___x_3156_, 1, v_param_3146_);
lean_ctor_set(v___x_3156_, 0, v_decl_3145_);
v___x_3160_ = v___x_3156_;
goto v_reusejp_3159_;
}
else
{
lean_object* v_reuseFailAlloc_3164_; 
v_reuseFailAlloc_3164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3164_, 0, v_decl_3145_);
lean_ctor_set(v_reuseFailAlloc_3164_, 1, v_param_3146_);
v___x_3160_ = v_reuseFailAlloc_3164_;
goto v_reusejp_3159_;
}
v_reusejp_3159_:
{
lean_object* v___x_3161_; lean_object* v___x_3162_; lean_object* v___x_3163_; 
v___x_3161_ = lean_box(0);
v___x_3162_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_ext_3142_, v_env_3144_, v___x_3160_, v_asyncMode_3149_, v___x_3152_, v___x_3161_);
lean_dec(v_asyncMode_3149_);
v___x_3163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3163_, 0, v___x_3162_);
return v___x_3163_;
}
}
else
{
lean_object* v___x_3166_; uint8_t v_isShared_3167_; uint8_t v_isSharedCheck_3183_; 
lean_del_object(v___x_3156_);
lean_dec(v_asyncMode_3149_);
lean_dec(v_param_3146_);
lean_dec_ref(v_env_3144_);
lean_dec_ref(v_ext_3142_);
v_isSharedCheck_3183_ = !lean_is_exclusive(v___x_3158_);
if (v_isSharedCheck_3183_ == 0)
{
lean_object* v_unused_3184_; 
v_unused_3184_ = lean_ctor_get(v___x_3158_, 0);
lean_dec(v_unused_3184_);
v___x_3166_ = v___x_3158_;
v_isShared_3167_ = v_isSharedCheck_3183_;
goto v_resetjp_3165_;
}
else
{
lean_dec(v___x_3158_);
v___x_3166_ = lean_box(0);
v_isShared_3167_ = v_isSharedCheck_3183_;
goto v_resetjp_3165_;
}
v_resetjp_3165_:
{
lean_object* v_toAttributeImplCore_3168_; lean_object* v_name_3169_; uint8_t v___x_3170_; lean_object* v___x_3171_; lean_object* v___x_3172_; lean_object* v___x_3173_; lean_object* v___x_3174_; lean_object* v___x_3175_; lean_object* v___x_3176_; lean_object* v___x_3177_; lean_object* v___x_3178_; lean_object* v___x_3179_; lean_object* v___x_3181_; 
v_toAttributeImplCore_3168_ = lean_ctor_get(v_attr_3143_, 0);
lean_inc_ref(v_toAttributeImplCore_3168_);
lean_dec_ref(v_attr_3143_);
v_name_3169_ = lean_ctor_get(v_toAttributeImplCore_3168_, 1);
lean_inc(v_name_3169_);
lean_dec_ref(v_toAttributeImplCore_3168_);
v___x_3170_ = 1;
v___x_3171_ = ((lean_object*)(l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__0));
v___x_3172_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3169_, v___x_3170_);
v___x_3173_ = lean_string_append(v___x_3171_, v___x_3172_);
lean_dec_ref(v___x_3172_);
v___x_3174_ = ((lean_object*)(l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__1));
v___x_3175_ = lean_string_append(v___x_3173_, v___x_3174_);
v___x_3176_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_decl_3145_, v___x_3170_);
v___x_3177_ = lean_string_append(v___x_3175_, v___x_3176_);
lean_dec_ref(v___x_3176_);
v___x_3178_ = ((lean_object*)(l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__2));
v___x_3179_ = lean_string_append(v___x_3177_, v___x_3178_);
if (v_isShared_3167_ == 0)
{
lean_ctor_set_tag(v___x_3166_, 0);
lean_ctor_set(v___x_3166_, 0, v___x_3179_);
v___x_3181_ = v___x_3166_;
goto v_reusejp_3180_;
}
else
{
lean_object* v_reuseFailAlloc_3182_; 
v_reuseFailAlloc_3182_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3182_, 0, v___x_3179_);
v___x_3181_ = v_reuseFailAlloc_3182_;
goto v_reusejp_3180_;
}
v_reusejp_3180_:
{
return v___x_3181_;
}
}
}
}
}
else
{
lean_object* v___x_3188_; uint8_t v_isShared_3189_; uint8_t v_isSharedCheck_3205_; 
lean_dec(v_param_3146_);
lean_dec_ref(v_env_3144_);
lean_dec_ref(v_ext_3142_);
v_isSharedCheck_3205_ = !lean_is_exclusive(v___x_3147_);
if (v_isSharedCheck_3205_ == 0)
{
lean_object* v_unused_3206_; 
v_unused_3206_ = lean_ctor_get(v___x_3147_, 0);
lean_dec(v_unused_3206_);
v___x_3188_ = v___x_3147_;
v_isShared_3189_ = v_isSharedCheck_3205_;
goto v_resetjp_3187_;
}
else
{
lean_dec(v___x_3147_);
v___x_3188_ = lean_box(0);
v_isShared_3189_ = v_isSharedCheck_3205_;
goto v_resetjp_3187_;
}
v_resetjp_3187_:
{
lean_object* v_toAttributeImplCore_3190_; lean_object* v_name_3191_; uint8_t v___x_3192_; lean_object* v___x_3193_; lean_object* v___x_3194_; lean_object* v___x_3195_; lean_object* v___x_3196_; lean_object* v___x_3197_; lean_object* v___x_3198_; lean_object* v___x_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3203_; 
v_toAttributeImplCore_3190_ = lean_ctor_get(v_attr_3143_, 0);
lean_inc_ref(v_toAttributeImplCore_3190_);
lean_dec_ref(v_attr_3143_);
v_name_3191_ = lean_ctor_get(v_toAttributeImplCore_3190_, 1);
lean_inc(v_name_3191_);
lean_dec_ref(v_toAttributeImplCore_3190_);
v___x_3192_ = 1;
v___x_3193_ = ((lean_object*)(l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__0));
v___x_3194_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3191_, v___x_3192_);
v___x_3195_ = lean_string_append(v___x_3193_, v___x_3194_);
lean_dec_ref(v___x_3194_);
v___x_3196_ = ((lean_object*)(l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__1));
v___x_3197_ = lean_string_append(v___x_3195_, v___x_3196_);
v___x_3198_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_decl_3145_, v___x_3192_);
v___x_3199_ = lean_string_append(v___x_3197_, v___x_3198_);
lean_dec_ref(v___x_3198_);
v___x_3200_ = ((lean_object*)(l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__3));
v___x_3201_ = lean_string_append(v___x_3199_, v___x_3200_);
if (v_isShared_3189_ == 0)
{
lean_ctor_set_tag(v___x_3188_, 0);
lean_ctor_set(v___x_3188_, 0, v___x_3201_);
v___x_3203_ = v___x_3188_;
goto v_reusejp_3202_;
}
else
{
lean_object* v_reuseFailAlloc_3204_; 
v_reuseFailAlloc_3204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3204_, 0, v___x_3201_);
v___x_3203_ = v_reuseFailAlloc_3204_;
goto v_reusejp_3202_;
}
v_reusejp_3202_:
{
return v___x_3203_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParamFromExt(lean_object* v_00_u03b1_3207_, lean_object* v_ext_3208_, lean_object* v_attr_3209_, lean_object* v_env_3210_, lean_object* v_decl_3211_, lean_object* v_param_3212_){
_start:
{
lean_object* v___x_3213_; 
v___x_3213_ = l_Lean_ParametricAttribute_setParamFromExt___redArg(v_ext_3208_, v_attr_3209_, v_env_3210_, v_decl_3211_, v_param_3212_);
return v___x_3213_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParam___redArg(lean_object* v_attr_3214_, lean_object* v_env_3215_, lean_object* v_decl_3216_, lean_object* v_param_3217_){
_start:
{
lean_object* v_attr_3218_; lean_object* v_ext_3219_; lean_object* v___x_3220_; 
v_attr_3218_ = lean_ctor_get(v_attr_3214_, 0);
lean_inc_ref(v_attr_3218_);
v_ext_3219_ = lean_ctor_get(v_attr_3214_, 1);
lean_inc_ref(v_ext_3219_);
lean_dec_ref(v_attr_3214_);
v___x_3220_ = l_Lean_ParametricAttribute_setParamFromExt___redArg(v_ext_3219_, v_attr_3218_, v_env_3215_, v_decl_3216_, v_param_3217_);
return v___x_3220_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParam(lean_object* v_00_u03b1_3221_, lean_object* v_attr_3222_, lean_object* v_env_3223_, lean_object* v_decl_3224_, lean_object* v_param_3225_){
_start:
{
lean_object* v___x_3226_; 
v___x_3226_ = l_Lean_ParametricAttribute_setParam___redArg(v_attr_3222_, v_env_3223_, v_decl_3224_, v_param_3225_);
return v___x_3226_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__0(lean_object* v_x_3227_, lean_object* v___y_3228_){
_start:
{
lean_object* v___x_3230_; lean_object* v___x_3231_; 
v___x_3230_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___lam__0___closed__1));
v___x_3231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3231_, 0, v___x_3230_);
return v___x_3231_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__0___boxed(lean_object* v_x_3232_, lean_object* v___y_3233_, lean_object* v___y_3234_){
_start:
{
lean_object* v_res_3235_; 
v_res_3235_ = l_Lean_instInhabitedEnumAttributes_default___redArg___lam__0(v_x_3232_, v___y_3233_);
lean_dec_ref(v___y_3233_);
lean_dec_ref(v_x_3232_);
return v_res_3235_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__1(lean_object* v_s_3236_, lean_object* v_x_3237_){
_start:
{
lean_inc(v_s_3236_);
return v_s_3236_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__1___boxed(lean_object* v_s_3238_, lean_object* v_x_3239_){
_start:
{
lean_object* v_res_3240_; 
v_res_3240_ = l_Lean_instInhabitedEnumAttributes_default___redArg___lam__1(v_s_3238_, v_x_3239_);
lean_dec_ref(v_x_3239_);
lean_dec(v_s_3238_);
return v_res_3240_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__2(lean_object* v_x_3241_, lean_object* v_x_3242_){
_start:
{
lean_object* v___x_3243_; 
v___x_3243_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__1));
return v___x_3243_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__2___boxed(lean_object* v_x_3244_, lean_object* v_x_3245_){
_start:
{
lean_object* v_res_3246_; 
v_res_3246_ = l_Lean_instInhabitedEnumAttributes_default___redArg___lam__2(v_x_3244_, v_x_3245_);
lean_dec(v_x_3245_);
lean_dec_ref(v_x_3244_);
return v_res_3246_;
}
}
static lean_object* _init_l_Lean_instInhabitedEnumAttributes_default___redArg___closed__3(void){
_start:
{
lean_object* v___f_3250_; lean_object* v___f_3251_; lean_object* v___f_3252_; lean_object* v___f_3253_; lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3256_; 
v___f_3250_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___closed__3));
v___f_3251_ = ((lean_object*)(l_Lean_instInhabitedEnumAttributes_default___redArg___closed__2));
v___f_3252_ = ((lean_object*)(l_Lean_instInhabitedEnumAttributes_default___redArg___closed__1));
v___f_3253_ = ((lean_object*)(l_Lean_instInhabitedEnumAttributes_default___redArg___closed__0));
v___x_3254_ = lean_box(0);
v___x_3255_ = lean_obj_once(&l_Lean_instInhabitedTagAttribute_default___closed__4, &l_Lean_instInhabitedTagAttribute_default___closed__4_once, _init_l_Lean_instInhabitedTagAttribute_default___closed__4);
v___x_3256_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3256_, 0, v___x_3255_);
lean_ctor_set(v___x_3256_, 1, v___x_3254_);
lean_ctor_set(v___x_3256_, 2, v___f_3253_);
lean_ctor_set(v___x_3256_, 3, v___f_3252_);
lean_ctor_set(v___x_3256_, 4, v___f_3251_);
lean_ctor_set(v___x_3256_, 5, v___f_3250_);
return v___x_3256_;
}
}
static lean_object* _init_l_Lean_instInhabitedEnumAttributes_default___redArg___closed__4(void){
_start:
{
lean_object* v___x_3257_; lean_object* v___x_3258_; lean_object* v___x_3259_; 
v___x_3257_ = lean_obj_once(&l_Lean_instInhabitedEnumAttributes_default___redArg___closed__3, &l_Lean_instInhabitedEnumAttributes_default___redArg___closed__3_once, _init_l_Lean_instInhabitedEnumAttributes_default___redArg___closed__3);
v___x_3258_ = lean_box(0);
v___x_3259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3259_, 0, v___x_3258_);
lean_ctor_set(v___x_3259_, 1, v___x_3257_);
return v___x_3259_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg(){
_start:
{
lean_object* v___x_3261_; 
v___x_3261_ = lean_obj_once(&l_Lean_instInhabitedEnumAttributes_default___redArg___closed__4, &l_Lean_instInhabitedEnumAttributes_default___redArg___closed__4_once, _init_l_Lean_instInhabitedEnumAttributes_default___redArg___closed__4);
return v___x_3261_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___boxed(lean_object* v___dummy_3262_){
_start:
{
lean_object* v_res_3263_; 
v_res_3263_ = l_Lean_instInhabitedEnumAttributes_default___redArg();
return v_res_3263_;
}
}
static lean_object* _init_l_Lean_instInhabitedEnumAttributes_default___closed__0(void){
_start:
{
lean_object* v___x_3264_; 
v___x_3264_ = l_Lean_instInhabitedEnumAttributes_default___redArg();
return v___x_3264_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default(lean_object* v_00_u03b1_3265_){
_start:
{
lean_object* v___x_3266_; 
v___x_3266_ = lean_obj_once(&l_Lean_instInhabitedEnumAttributes_default___closed__0, &l_Lean_instInhabitedEnumAttributes_default___closed__0_once, _init_l_Lean_instInhabitedEnumAttributes_default___closed__0);
return v___x_3266_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes___redArg(){
_start:
{
lean_object* v___x_3268_; 
v___x_3268_ = lean_obj_once(&l_Lean_instInhabitedEnumAttributes_default___closed__0, &l_Lean_instInhabitedEnumAttributes_default___closed__0_once, _init_l_Lean_instInhabitedEnumAttributes_default___closed__0);
return v___x_3268_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes___redArg___boxed(lean_object* v___dummy_3269_){
_start:
{
lean_object* v_res_3270_; 
v_res_3270_ = l_Lean_instInhabitedEnumAttributes___redArg();
return v_res_3270_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes(lean_object* v_a_3271_){
_start:
{
lean_object* v___x_3272_; 
v___x_3272_ = lean_obj_once(&l_Lean_instInhabitedEnumAttributes_default___closed__0, &l_Lean_instInhabitedEnumAttributes_default___closed__0_once, _init_l_Lean_instInhabitedEnumAttributes_default___closed__0);
return v___x_3272_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object* v_ext_3273_){
_start:
{
lean_object* v___x_3275_; 
v___x_3275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3275_, 0, v_ext_3273_);
return v___x_3275_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object* v_ext_3276_, lean_object* v___y_3277_){
_start:
{
lean_object* v_res_3278_; 
v_res_3278_ = l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(v_ext_3276_);
return v_res_3278_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object* v_x_3279_, lean_object* v_m_3280_, lean_object* v_k_3281_){
_start:
{
lean_object* v___x_3282_; 
v___x_3282_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_m_3280_, v_k_3281_);
if (lean_obj_tag(v___x_3282_) == 0)
{
lean_object* v___x_3283_; 
lean_dec(v_k_3281_);
v___x_3283_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
return v___x_3283_;
}
else
{
lean_object* v_val_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; lean_object* v___x_3287_; lean_object* v___x_3288_; 
v_val_3284_ = lean_ctor_get(v___x_3282_, 0);
lean_inc(v_val_3284_);
lean_dec_ref_known(v___x_3282_, 1);
v___x_3285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3285_, 0, v_k_3281_);
lean_ctor_set(v___x_3285_, 1, v_val_3284_);
v___x_3286_ = lean_unsigned_to_nat(1u);
v___x_3287_ = lean_mk_empty_array_with_capacity(v___x_3286_);
v___x_3288_ = lean_array_push(v___x_3287_, v___x_3285_);
return v___x_3288_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object* v_x_3289_, lean_object* v_m_3290_, lean_object* v_k_3291_){
_start:
{
lean_object* v_res_3292_; 
v_res_3292_ = l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(v_x_3289_, v_m_3290_, v_k_3291_);
lean_dec(v_m_3290_);
lean_dec_ref(v_x_3289_);
return v_res_3292_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object* v_x_3293_){
_start:
{
lean_object* v___x_3294_; 
v___x_3294_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
return v___x_3294_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object* v_x_3295_){
_start:
{
lean_object* v_res_3296_; 
v_res_3296_ = l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(v_x_3295_);
lean_dec(v_x_3295_);
return v_res_3296_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__spec__0(lean_object* v_newState_3297_, lean_object* v_x_3298_, lean_object* v_x_3299_){
_start:
{
if (lean_obj_tag(v_x_3299_) == 0)
{
return v_x_3298_;
}
else
{
lean_object* v_head_3300_; lean_object* v_tail_3301_; lean_object* v___x_3302_; 
v_head_3300_ = lean_ctor_get(v_x_3299_, 0);
lean_inc(v_head_3300_);
v_tail_3301_ = lean_ctor_get(v_x_3299_, 1);
lean_inc(v_tail_3301_);
lean_dec_ref_known(v_x_3299_, 2);
v___x_3302_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_newState_3297_, v_head_3300_);
if (lean_obj_tag(v___x_3302_) == 1)
{
lean_object* v_val_3303_; lean_object* v___x_3304_; 
v_val_3303_ = lean_ctor_get(v___x_3302_, 0);
lean_inc(v_val_3303_);
lean_dec_ref_known(v___x_3302_, 1);
v___x_3304_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_head_3300_, v_val_3303_, v_x_3298_);
v_x_3298_ = v___x_3304_;
v_x_3299_ = v_tail_3301_;
goto _start;
}
else
{
lean_dec(v___x_3302_);
lean_dec(v_head_3300_);
v_x_3299_ = v_tail_3301_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__spec__0___boxed(lean_object* v_newState_3307_, lean_object* v_x_3308_, lean_object* v_x_3309_){
_start:
{
lean_object* v_res_3310_; 
v_res_3310_ = l_List_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__spec__0(v_newState_3307_, v_x_3308_, v_x_3309_);
lean_dec(v_newState_3307_);
return v_res_3310_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object* v_x_3311_, lean_object* v_newState_3312_, lean_object* v_consts_3313_, lean_object* v_st_3314_){
_start:
{
lean_object* v___x_3315_; 
v___x_3315_ = l_List_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__spec__0(v_newState_3312_, v_st_3314_, v_consts_3313_);
return v___x_3315_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object* v_x_3316_, lean_object* v_newState_3317_, lean_object* v_consts_3318_, lean_object* v_st_3319_){
_start:
{
lean_object* v_res_3320_; 
v_res_3320_ = l___private_Lean_Attributes_0__Lean_initFn___lam__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(v_x_3316_, v_newState_3317_, v_consts_3318_, v_st_3319_);
lean_dec(v_newState_3317_);
lean_dec(v_x_3316_);
return v_res_3320_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__4_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object* v_s_3330_){
_start:
{
lean_object* v___x_3331_; lean_object* v___y_3333_; 
v___x_3331_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__3_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_));
if (lean_obj_tag(v_s_3330_) == 0)
{
lean_object* v_size_3337_; 
v_size_3337_ = lean_ctor_get(v_s_3330_, 0);
lean_inc(v_size_3337_);
lean_dec_ref_known(v_s_3330_, 5);
v___y_3333_ = v_size_3337_;
goto v___jp_3332_;
}
else
{
lean_object* v___x_3338_; 
v___x_3338_ = lean_unsigned_to_nat(0u);
v___y_3333_ = v___x_3338_;
goto v___jp_3332_;
}
v___jp_3332_:
{
lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3336_; 
v___x_3334_ = l_Nat_reprFast(v___y_3333_);
v___x_3335_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3335_, 0, v___x_3334_);
v___x_3336_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3336_, 0, v___x_3331_);
lean_ctor_set(v___x_3336_, 1, v___x_3335_);
return v___x_3336_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__spec__1(lean_object* v_env_3339_, lean_object* v_as_3340_, size_t v_i_3341_, size_t v_stop_3342_, lean_object* v_b_3343_){
_start:
{
lean_object* v___y_3345_; uint8_t v___x_3349_; 
v___x_3349_ = lean_usize_dec_eq(v_i_3341_, v_stop_3342_);
if (v___x_3349_ == 0)
{
lean_object* v___x_3350_; lean_object* v_fst_3351_; uint8_t v___x_3352_; lean_object* v___x_3353_; uint8_t v___x_3354_; 
v___x_3350_ = lean_array_uget_borrowed(v_as_3340_, v_i_3341_);
v_fst_3351_ = lean_ctor_get(v___x_3350_, 0);
v___x_3352_ = 1;
lean_inc_ref(v_env_3339_);
v___x_3353_ = l_Lean_Environment_setExporting(v_env_3339_, v___x_3352_);
lean_inc(v_fst_3351_);
v___x_3354_ = l_Lean_Environment_contains(v___x_3353_, v_fst_3351_, v___x_3349_);
if (v___x_3354_ == 0)
{
v___y_3345_ = v_b_3343_;
goto v___jp_3344_;
}
else
{
lean_object* v___x_3355_; 
lean_inc(v___x_3350_);
v___x_3355_ = lean_array_push(v_b_3343_, v___x_3350_);
v___y_3345_ = v___x_3355_;
goto v___jp_3344_;
}
}
else
{
lean_dec_ref(v_env_3339_);
return v_b_3343_;
}
v___jp_3344_:
{
size_t v___x_3346_; size_t v___x_3347_; 
v___x_3346_ = ((size_t)1ULL);
v___x_3347_ = lean_usize_add(v_i_3341_, v___x_3346_);
v_i_3341_ = v___x_3347_;
v_b_3343_ = v___y_3345_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__spec__1___boxed(lean_object* v_env_3356_, lean_object* v_as_3357_, lean_object* v_i_3358_, lean_object* v_stop_3359_, lean_object* v_b_3360_){
_start:
{
size_t v_i_boxed_3361_; size_t v_stop_boxed_3362_; lean_object* v_res_3363_; 
v_i_boxed_3361_ = lean_unbox_usize(v_i_3358_);
lean_dec(v_i_3358_);
v_stop_boxed_3362_ = lean_unbox_usize(v_stop_3359_);
lean_dec(v_stop_3359_);
v_res_3363_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__spec__1(v_env_3356_, v_as_3357_, v_i_boxed_3361_, v_stop_boxed_3362_, v_b_3360_);
lean_dec_ref(v_as_3357_);
return v_res_3363_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object* v_env_3364_, lean_object* v_m_3365_){
_start:
{
lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v_all_3368_; lean_object* v___x_3369_; uint8_t v___x_3370_; 
v___x_3366_ = lean_unsigned_to_nat(0u);
v___x_3367_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
v_all_3368_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2__spec__2_spec__3(v___x_3367_, v_m_3365_);
v___x_3369_ = lean_array_get_size(v_all_3368_);
v___x_3370_ = lean_nat_dec_lt(v___x_3366_, v___x_3369_);
if (v___x_3370_ == 0)
{
lean_object* v___x_3371_; 
lean_dec_ref(v_env_3364_);
v___x_3371_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3371_, 0, v___x_3367_);
lean_ctor_set(v___x_3371_, 1, v___x_3367_);
lean_ctor_set(v___x_3371_, 2, v_all_3368_);
return v___x_3371_;
}
else
{
size_t v___x_3372_; size_t v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; 
v___x_3372_ = ((size_t)0ULL);
v___x_3373_ = lean_usize_of_nat(v___x_3369_);
v___x_3374_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2__spec__1(v_env_3364_, v_all_3368_, v___x_3372_, v___x_3373_, v___x_3367_);
lean_inc_ref(v___x_3374_);
v___x_3375_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3375_, 0, v___x_3374_);
lean_ctor_set(v___x_3375_, 1, v___x_3374_);
lean_ctor_set(v___x_3375_, 2, v_all_3368_);
return v___x_3375_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object* v_env_3376_, lean_object* v_m_3377_){
_start:
{
lean_object* v_res_3378_; 
v_res_3378_ = l___private_Lean_Attributes_0__Lean_initFn___lam__5_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(v_env_3376_, v_m_3377_);
lean_dec(v_m_3377_);
return v_res_3378_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__6_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object* v_s_3379_, lean_object* v_p_3380_){
_start:
{
lean_object* v_fst_3381_; lean_object* v_snd_3382_; lean_object* v___x_3383_; 
v_fst_3381_ = lean_ctor_get(v_p_3380_, 0);
lean_inc(v_fst_3381_);
v_snd_3382_ = lean_ctor_get(v_p_3380_, 1);
lean_inc(v_snd_3382_);
lean_dec_ref(v_p_3380_);
v___x_3383_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_3381_, v_snd_3382_, v_s_3379_);
return v___x_3383_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object* v___x_3384_, lean_object* v_x_3385_, lean_object* v_x_3386_){
_start:
{
lean_object* v___x_3388_; 
v___x_3388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3388_, 0, v___x_3384_);
return v___x_3388_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object* v___x_3389_, lean_object* v_x_3390_, lean_object* v_x_3391_, lean_object* v___y_3392_){
_start:
{
lean_object* v_res_3393_; 
v_res_3393_ = l___private_Lean_Attributes_0__Lean_initFn___lam__8_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(v___x_3389_, v_x_3390_, v_x_3391_);
lean_dec_ref(v_x_3391_);
lean_dec_ref(v_x_3390_);
return v_res_3393_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object* v___f_3400_, lean_object* v___f_3401_, lean_object* v___f_3402_, lean_object* v___f_3403_, lean_object* v___f_3404_, lean_object* v___f_3405_, lean_object* v___f_3406_, lean_object* v_ref_3407_){
_start:
{
lean_object* v___f_3409_; lean_object* v___f_3410_; lean_object* v___x_3411_; lean_object* v___x_3412_; uint8_t v___x_3413_; lean_object* v___x_3414_; lean_object* v___x_3415_; uint8_t v___x_3416_; lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v___x_3419_; lean_object* v___x_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; 
v___f_3409_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___lam__7___closed__0_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_));
v___f_3410_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___lam__7___closed__1_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_));
v___x_3411_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___lam__7___closed__2_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_));
v___x_3412_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3412_, 0, v___f_3400_);
v___x_3413_ = 0;
v___x_3414_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_3414_, 0, v_ref_3407_);
lean_ctor_set(v___x_3414_, 1, v___f_3409_);
lean_ctor_set(v___x_3414_, 2, v___f_3410_);
lean_ctor_set(v___x_3414_, 3, v___f_3401_);
lean_ctor_set(v___x_3414_, 4, v___f_3402_);
lean_ctor_set(v___x_3414_, 5, v___f_3403_);
lean_ctor_set(v___x_3414_, 6, v___x_3411_);
lean_ctor_set(v___x_3414_, 7, v___x_3412_);
lean_ctor_set_uint8(v___x_3414_, sizeof(void*)*8, v___x_3413_);
lean_ctor_set_uint8(v___x_3414_, sizeof(void*)*8 + 1, v___x_3413_);
v___x_3415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3415_, 0, v___x_3414_);
lean_ctor_set(v___x_3415_, 1, v___f_3404_);
v___x_3416_ = 1;
v___x_3417_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___lam__9___closed__3_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_));
v___x_3418_ = lean_box(0);
v___x_3419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3419_, 0, v___f_3405_);
v___x_3420_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3420_, 0, v___x_3415_);
lean_ctor_set(v___x_3420_, 1, v___x_3417_);
lean_ctor_set(v___x_3420_, 2, v___x_3418_);
lean_ctor_set(v___x_3420_, 3, v___x_3419_);
lean_ctor_set_uint8(v___x_3420_, sizeof(void*)*4, v___x_3416_);
lean_ctor_set_uint8(v___x_3420_, sizeof(void*)*4 + 1, v___x_3413_);
v___x_3421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3421_, 0, v___x_3420_);
lean_ctor_set(v___x_3421_, 1, v___f_3406_);
v___x_3422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3422_, 0, v___x_3421_);
return v___x_3422_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object* v___f_3423_, lean_object* v___f_3424_, lean_object* v___f_3425_, lean_object* v___f_3426_, lean_object* v___f_3427_, lean_object* v___f_3428_, lean_object* v___f_3429_, lean_object* v_ref_3430_, lean_object* v___y_3431_){
_start:
{
lean_object* v_res_3432_; 
v_res_3432_ = l___private_Lean_Attributes_0__Lean_initFn___lam__7_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(v___f_3423_, v___f_3424_, v___f_3425_, v___f_3426_, v___f_3427_, v___f_3428_, v___f_3429_, v_ref_3430_);
return v_res_3432_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(lean_object* v_x_3433_){
_start:
{
uint8_t v___x_3434_; 
v___x_3434_ = 1;
return v___x_3434_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object* v_x_3435_){
_start:
{
uint8_t v_res_3436_; lean_object* v_r_3437_; 
v_res_3436_ = l___private_Lean_Attributes_0__Lean_initFn___lam__9_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(v_x_3435_);
lean_dec(v_x_3435_);
v_r_3437_ = lean_box(v_res_3436_);
return v_r_3437_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_3455_; lean_object* v___f_3456_; lean_object* v___x_3457_; 
v___f_3455_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_));
v___f_3456_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_));
v___x_3457_ = l_Lean_fixPersistentRegistrationUnsafe___redArg(v___f_3455_, v___f_3456_);
return v___x_3457_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2____boxed(lean_object* v_a_3458_){
_start:
{
lean_object* v_res_3459_; 
v_res_3459_ = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_();
return v_res_3459_;
}
}
static lean_object* _init_l_Lean_registerEnumAttributes___auto__1(void){
_start:
{
lean_object* v___x_3460_; 
v___x_3460_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__28, &l_Lean_AttributeImplCore_ref___autoParam___closed__28_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__28);
return v___x_3460_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerEnumAttributes_unsafe__1___redArg(lean_object* v_ext_3461_){
_start:
{
lean_inc_ref(v_ext_3461_);
return v_ext_3461_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerEnumAttributes_unsafe__1___redArg___boxed(lean_object* v_ext_3462_){
_start:
{
lean_object* v_res_3463_; 
v_res_3463_ = l___private_Lean_Attributes_0__Lean_registerEnumAttributes_unsafe__1___redArg(v_ext_3462_);
lean_dec_ref(v_ext_3462_);
return v_res_3463_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerEnumAttributes_unsafe__1(lean_object* v_00_u03b1_3464_, lean_object* v_ext_3465_){
_start:
{
lean_inc_ref(v_ext_3465_);
return v_ext_3465_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_registerEnumAttributes_unsafe__1___boxed(lean_object* v_00_u03b1_3466_, lean_object* v_ext_3467_){
_start:
{
lean_object* v_res_3468_; 
v_res_3468_ = l___private_Lean_Attributes_0__Lean_registerEnumAttributes_unsafe__1(v_00_u03b1_3466_, v_ext_3467_);
lean_dec_ref(v_ext_3467_);
return v_res_3468_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___lam__1(lean_object* v_validate_3469_, lean_object* v_snd_3470_, lean_object* v_a_3471_, lean_object* v_fst_3472_, lean_object* v_decl_3473_, lean_object* v_stx_3474_, uint8_t v_kind_3475_, lean_object* v___y_3476_, lean_object* v___y_3477_){
_start:
{
lean_object* v___y_3480_; lean_object* v___y_3481_; lean_object* v___x_3522_; 
v___x_3522_ = l_Lean_Attribute_Builtin_ensureNoArgs(v_stx_3474_, v___y_3476_, v___y_3477_);
if (lean_obj_tag(v___x_3522_) == 0)
{
uint8_t v___x_3523_; uint8_t v___x_3524_; 
lean_dec_ref_known(v___x_3522_, 1);
v___x_3523_ = 0;
v___x_3524_ = l_Lean_instBEqAttributeKind_beq(v_kind_3475_, v___x_3523_);
if (v___x_3524_ == 0)
{
lean_object* v___x_3525_; 
lean_dec(v_decl_3473_);
lean_dec_ref(v_a_3471_);
lean_dec(v_snd_3470_);
lean_dec_ref(v_validate_3469_);
v___x_3525_ = l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__2___redArg(v_fst_3472_, v_kind_3475_, v___y_3476_, v___y_3477_);
return v___x_3525_;
}
else
{
goto v___jp_3517_;
}
}
else
{
lean_dec(v_decl_3473_);
lean_dec(v_fst_3472_);
lean_dec_ref(v_a_3471_);
lean_dec(v_snd_3470_);
lean_dec_ref(v_validate_3469_);
return v___x_3522_;
}
v___jp_3479_:
{
lean_object* v___x_3482_; 
lean_inc(v___y_3481_);
lean_inc_ref(v___y_3480_);
lean_inc(v_snd_3470_);
lean_inc(v_decl_3473_);
v___x_3482_ = lean_apply_5(v_validate_3469_, v_decl_3473_, v_snd_3470_, v___y_3480_, v___y_3481_, lean_box(0));
if (lean_obj_tag(v___x_3482_) == 0)
{
lean_object* v___x_3484_; uint8_t v_isShared_3485_; uint8_t v_isSharedCheck_3515_; 
v_isSharedCheck_3515_ = !lean_is_exclusive(v___x_3482_);
if (v_isSharedCheck_3515_ == 0)
{
lean_object* v_unused_3516_; 
v_unused_3516_ = lean_ctor_get(v___x_3482_, 0);
lean_dec(v_unused_3516_);
v___x_3484_ = v___x_3482_;
v_isShared_3485_ = v_isSharedCheck_3515_;
goto v_resetjp_3483_;
}
else
{
lean_dec(v___x_3482_);
v___x_3484_ = lean_box(0);
v_isShared_3485_ = v_isSharedCheck_3515_;
goto v_resetjp_3483_;
}
v_resetjp_3483_:
{
lean_object* v___x_3486_; lean_object* v_toEnvExtension_3487_; lean_object* v_env_3488_; lean_object* v_nextMacroScope_3489_; lean_object* v_ngen_3490_; lean_object* v_auxDeclNGen_3491_; lean_object* v_traceState_3492_; lean_object* v_recordedDeps_3493_; lean_object* v_messages_3494_; lean_object* v_infoState_3495_; lean_object* v_snapshotTasks_3496_; lean_object* v___x_3498_; uint8_t v_isShared_3499_; uint8_t v_isSharedCheck_3513_; 
v___x_3486_ = lean_st_ref_take(v___y_3481_);
v_toEnvExtension_3487_ = lean_ctor_get(v_a_3471_, 0);
v_env_3488_ = lean_ctor_get(v___x_3486_, 0);
v_nextMacroScope_3489_ = lean_ctor_get(v___x_3486_, 1);
v_ngen_3490_ = lean_ctor_get(v___x_3486_, 2);
v_auxDeclNGen_3491_ = lean_ctor_get(v___x_3486_, 3);
v_traceState_3492_ = lean_ctor_get(v___x_3486_, 4);
v_recordedDeps_3493_ = lean_ctor_get(v___x_3486_, 6);
v_messages_3494_ = lean_ctor_get(v___x_3486_, 7);
v_infoState_3495_ = lean_ctor_get(v___x_3486_, 8);
v_snapshotTasks_3496_ = lean_ctor_get(v___x_3486_, 9);
v_isSharedCheck_3513_ = !lean_is_exclusive(v___x_3486_);
if (v_isSharedCheck_3513_ == 0)
{
lean_object* v_unused_3514_; 
v_unused_3514_ = lean_ctor_get(v___x_3486_, 5);
lean_dec(v_unused_3514_);
v___x_3498_ = v___x_3486_;
v_isShared_3499_ = v_isSharedCheck_3513_;
goto v_resetjp_3497_;
}
else
{
lean_inc(v_snapshotTasks_3496_);
lean_inc(v_infoState_3495_);
lean_inc(v_messages_3494_);
lean_inc(v_recordedDeps_3493_);
lean_inc(v_traceState_3492_);
lean_inc(v_auxDeclNGen_3491_);
lean_inc(v_ngen_3490_);
lean_inc(v_nextMacroScope_3489_);
lean_inc(v_env_3488_);
lean_dec(v___x_3486_);
v___x_3498_ = lean_box(0);
v_isShared_3499_ = v_isSharedCheck_3513_;
goto v_resetjp_3497_;
}
v_resetjp_3497_:
{
lean_object* v_asyncMode_3500_; lean_object* v___x_3501_; lean_object* v___x_3502_; lean_object* v___x_3503_; lean_object* v___x_3504_; lean_object* v___x_3505_; lean_object* v___x_3507_; 
v_asyncMode_3500_ = lean_ctor_get(v_toEnvExtension_3487_, 2);
lean_inc(v_asyncMode_3500_);
v___x_3501_ = lean_box(0);
lean_inc(v_decl_3473_);
v___x_3502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3502_, 0, v_decl_3473_);
lean_ctor_set(v___x_3502_, 1, v_snd_3470_);
v___x_3503_ = lean_box(0);
v___x_3504_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_a_3471_, v_env_3488_, v___x_3502_, v_asyncMode_3500_, v_decl_3473_, v___x_3503_);
lean_dec(v_asyncMode_3500_);
v___x_3505_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1, &l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1);
if (v_isShared_3499_ == 0)
{
lean_ctor_set(v___x_3498_, 5, v___x_3505_);
lean_ctor_set(v___x_3498_, 0, v___x_3504_);
v___x_3507_ = v___x_3498_;
goto v_reusejp_3506_;
}
else
{
lean_object* v_reuseFailAlloc_3512_; 
v_reuseFailAlloc_3512_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3512_, 0, v___x_3504_);
lean_ctor_set(v_reuseFailAlloc_3512_, 1, v_nextMacroScope_3489_);
lean_ctor_set(v_reuseFailAlloc_3512_, 2, v_ngen_3490_);
lean_ctor_set(v_reuseFailAlloc_3512_, 3, v_auxDeclNGen_3491_);
lean_ctor_set(v_reuseFailAlloc_3512_, 4, v_traceState_3492_);
lean_ctor_set(v_reuseFailAlloc_3512_, 5, v___x_3505_);
lean_ctor_set(v_reuseFailAlloc_3512_, 6, v_recordedDeps_3493_);
lean_ctor_set(v_reuseFailAlloc_3512_, 7, v_messages_3494_);
lean_ctor_set(v_reuseFailAlloc_3512_, 8, v_infoState_3495_);
lean_ctor_set(v_reuseFailAlloc_3512_, 9, v_snapshotTasks_3496_);
v___x_3507_ = v_reuseFailAlloc_3512_;
goto v_reusejp_3506_;
}
v_reusejp_3506_:
{
lean_object* v___x_3508_; lean_object* v___x_3510_; 
v___x_3508_ = lean_st_ref_put(v___y_3481_, v___x_3507_);
if (v_isShared_3485_ == 0)
{
lean_ctor_set(v___x_3484_, 0, v___x_3501_);
v___x_3510_ = v___x_3484_;
goto v_reusejp_3509_;
}
else
{
lean_object* v_reuseFailAlloc_3511_; 
v_reuseFailAlloc_3511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3511_, 0, v___x_3501_);
v___x_3510_ = v_reuseFailAlloc_3511_;
goto v_reusejp_3509_;
}
v_reusejp_3509_:
{
return v___x_3510_;
}
}
}
}
}
else
{
lean_dec(v_decl_3473_);
lean_dec_ref(v_a_3471_);
lean_dec(v_snd_3470_);
return v___x_3482_;
}
}
v___jp_3517_:
{
lean_object* v___x_3518_; lean_object* v_env_3519_; lean_object* v___x_3520_; 
v___x_3518_ = lean_st_ref_get(v___y_3477_);
v_env_3519_ = lean_ctor_get(v___x_3518_, 0);
lean_inc_ref(v_env_3519_);
lean_dec(v___x_3518_);
v___x_3520_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_3519_, v_decl_3473_);
lean_dec_ref(v_env_3519_);
if (lean_obj_tag(v___x_3520_) == 0)
{
lean_dec(v_fst_3472_);
v___y_3480_ = v___y_3476_;
v___y_3481_ = v___y_3477_;
goto v___jp_3479_;
}
else
{
lean_object* v___x_3521_; 
lean_dec_ref_known(v___x_3520_, 1);
lean_dec_ref(v_a_3471_);
lean_dec(v_snd_3470_);
lean_dec_ref(v_validate_3469_);
v___x_3521_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__1___redArg(v_fst_3472_, v_decl_3473_, v___y_3476_, v___y_3477_);
return v___x_3521_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___lam__1___boxed(lean_object* v_validate_3526_, lean_object* v_snd_3527_, lean_object* v_a_3528_, lean_object* v_fst_3529_, lean_object* v_decl_3530_, lean_object* v_stx_3531_, lean_object* v_kind_3532_, lean_object* v___y_3533_, lean_object* v___y_3534_, lean_object* v___y_3535_){
_start:
{
uint8_t v_kind_boxed_3536_; lean_object* v_res_3537_; 
v_kind_boxed_3536_ = lean_unbox(v_kind_3532_);
v_res_3537_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___lam__1(v_validate_3526_, v_snd_3527_, v_a_3528_, v_fst_3529_, v_decl_3530_, v_stx_3531_, v_kind_boxed_3536_, v___y_3533_, v___y_3534_);
lean_dec(v___y_3534_);
lean_dec_ref(v___y_3533_);
return v_res_3537_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___lam__0(lean_object* v_fst_3538_, lean_object* v_decl_3539_, lean_object* v___y_3540_, lean_object* v___y_3541_){
_start:
{
lean_object* v___x_3543_; lean_object* v___x_3544_; lean_object* v___x_3545_; lean_object* v___x_3546_; lean_object* v___x_3547_; lean_object* v___x_3548_; 
v___x_3543_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1);
v___x_3544_ = l_Lean_MessageData_ofName(v_fst_3538_);
v___x_3545_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3545_, 0, v___x_3543_);
lean_ctor_set(v___x_3545_, 1, v___x_3544_);
v___x_3546_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3);
v___x_3547_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3547_, 0, v___x_3545_);
lean_ctor_set(v___x_3547_, 1, v___x_3546_);
v___x_3548_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_3547_, v___y_3540_, v___y_3541_);
return v___x_3548_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___lam__0___boxed(lean_object* v_fst_3549_, lean_object* v_decl_3550_, lean_object* v___y_3551_, lean_object* v___y_3552_, lean_object* v___y_3553_){
_start:
{
lean_object* v_res_3554_; 
v_res_3554_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___lam__0(v_fst_3549_, v_decl_3550_, v___y_3551_, v___y_3552_);
lean_dec(v___y_3552_);
lean_dec_ref(v___y_3551_);
lean_dec(v_decl_3550_);
return v_res_3554_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg(lean_object* v_validate_3555_, lean_object* v_a_3556_, lean_object* v_ref_3557_, uint8_t v_applicationTime_3558_, lean_object* v_a_3559_, lean_object* v_a_3560_){
_start:
{
if (lean_obj_tag(v_a_3559_) == 0)
{
lean_object* v___x_3561_; 
lean_dec(v_ref_3557_);
lean_dec_ref(v_a_3556_);
lean_dec_ref(v_validate_3555_);
v___x_3561_ = l_List_reverse___redArg(v_a_3560_);
return v___x_3561_;
}
else
{
lean_object* v_head_3562_; lean_object* v_snd_3563_; lean_object* v_tail_3564_; lean_object* v___x_3566_; uint8_t v_isShared_3567_; uint8_t v_isSharedCheck_3579_; 
v_head_3562_ = lean_ctor_get(v_a_3559_, 0);
lean_inc(v_head_3562_);
v_snd_3563_ = lean_ctor_get(v_head_3562_, 1);
lean_inc(v_snd_3563_);
v_tail_3564_ = lean_ctor_get(v_a_3559_, 1);
v_isSharedCheck_3579_ = !lean_is_exclusive(v_a_3559_);
if (v_isSharedCheck_3579_ == 0)
{
lean_object* v_unused_3580_; 
v_unused_3580_ = lean_ctor_get(v_a_3559_, 0);
lean_dec(v_unused_3580_);
v___x_3566_ = v_a_3559_;
v_isShared_3567_ = v_isSharedCheck_3579_;
goto v_resetjp_3565_;
}
else
{
lean_inc(v_tail_3564_);
lean_dec(v_a_3559_);
v___x_3566_ = lean_box(0);
v_isShared_3567_ = v_isSharedCheck_3579_;
goto v_resetjp_3565_;
}
v_resetjp_3565_:
{
lean_object* v_fst_3568_; lean_object* v_fst_3569_; lean_object* v_snd_3570_; lean_object* v___f_3571_; lean_object* v___f_3572_; lean_object* v___x_3573_; lean_object* v___x_3574_; lean_object* v___x_3576_; 
v_fst_3568_ = lean_ctor_get(v_head_3562_, 0);
lean_inc_n(v_fst_3568_, 3);
lean_dec(v_head_3562_);
v_fst_3569_ = lean_ctor_get(v_snd_3563_, 0);
lean_inc(v_fst_3569_);
v_snd_3570_ = lean_ctor_get(v_snd_3563_, 1);
lean_inc(v_snd_3570_);
lean_dec(v_snd_3563_);
v___f_3571_ = lean_alloc_closure((void*)(l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___lam__0___boxed), 5, 1);
lean_closure_set(v___f_3571_, 0, v_fst_3568_);
lean_inc_ref(v_a_3556_);
lean_inc_ref(v_validate_3555_);
v___f_3572_ = lean_alloc_closure((void*)(l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___lam__1___boxed), 10, 4);
lean_closure_set(v___f_3572_, 0, v_validate_3555_);
lean_closure_set(v___f_3572_, 1, v_snd_3570_);
lean_closure_set(v___f_3572_, 2, v_a_3556_);
lean_closure_set(v___f_3572_, 3, v_fst_3568_);
lean_inc(v_ref_3557_);
v___x_3573_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3573_, 0, v_ref_3557_);
lean_ctor_set(v___x_3573_, 1, v_fst_3568_);
lean_ctor_set(v___x_3573_, 2, v_fst_3569_);
lean_ctor_set_uint8(v___x_3573_, sizeof(void*)*3, v_applicationTime_3558_);
v___x_3574_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3574_, 0, v___x_3573_);
lean_ctor_set(v___x_3574_, 1, v___f_3572_);
lean_ctor_set(v___x_3574_, 2, v___f_3571_);
if (v_isShared_3567_ == 0)
{
lean_ctor_set(v___x_3566_, 1, v_a_3560_);
lean_ctor_set(v___x_3566_, 0, v___x_3574_);
v___x_3576_ = v___x_3566_;
goto v_reusejp_3575_;
}
else
{
lean_object* v_reuseFailAlloc_3578_; 
v_reuseFailAlloc_3578_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3578_, 0, v___x_3574_);
lean_ctor_set(v_reuseFailAlloc_3578_, 1, v_a_3560_);
v___x_3576_ = v_reuseFailAlloc_3578_;
goto v_reusejp_3575_;
}
v_reusejp_3575_:
{
v_a_3559_ = v_tail_3564_;
v_a_3560_ = v___x_3576_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg___boxed(lean_object* v_validate_3581_, lean_object* v_a_3582_, lean_object* v_ref_3583_, lean_object* v_applicationTime_3584_, lean_object* v_a_3585_, lean_object* v_a_3586_){
_start:
{
uint8_t v_applicationTime_boxed_3587_; lean_object* v_res_3588_; 
v_applicationTime_boxed_3587_ = lean_unbox(v_applicationTime_3584_);
v_res_3588_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg(v_validate_3581_, v_a_3582_, v_ref_3583_, v_applicationTime_boxed_3587_, v_a_3585_, v_a_3586_);
return v_res_3588_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_registerEnumAttributes_spec__1(lean_object* v_as_3589_){
_start:
{
if (lean_obj_tag(v_as_3589_) == 0)
{
lean_object* v___x_3591_; lean_object* v___x_3592_; 
v___x_3591_ = lean_box(0);
v___x_3592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3592_, 0, v___x_3591_);
return v___x_3592_;
}
else
{
lean_object* v_head_3593_; lean_object* v_tail_3594_; lean_object* v___x_3595_; 
v_head_3593_ = lean_ctor_get(v_as_3589_, 0);
lean_inc(v_head_3593_);
v_tail_3594_ = lean_ctor_get(v_as_3589_, 1);
lean_inc(v_tail_3594_);
lean_dec_ref_known(v_as_3589_, 2);
v___x_3595_ = l_Lean_registerBuiltinAttribute(v_head_3593_);
if (lean_obj_tag(v___x_3595_) == 0)
{
lean_dec_ref_known(v___x_3595_, 1);
v_as_3589_ = v_tail_3594_;
goto _start;
}
else
{
lean_dec(v_tail_3594_);
return v___x_3595_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_registerEnumAttributes_spec__1___boxed(lean_object* v_as_3597_, lean_object* v___y_3598_){
_start:
{
lean_object* v_res_3599_; 
v_res_3599_ = l_List_forM___at___00Lean_registerEnumAttributes_spec__1(v_as_3597_);
return v_res_3599_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg(lean_object* v_attrDescrs_3600_, lean_object* v_validate_3601_, uint8_t v_applicationTime_3602_, lean_object* v_ref_3603_){
_start:
{
lean_object* v___x_769__overap_3605_; lean_object* v___x_3606_; 
v___x_769__overap_3605_ = l___private_Lean_Attributes_0__Lean_enumAttributesRegistration;
lean_inc(v_ref_3603_);
v___x_3606_ = lean_apply_2(v___x_769__overap_3605_, v_ref_3603_, lean_box(0));
if (lean_obj_tag(v___x_3606_) == 0)
{
lean_object* v_a_3607_; lean_object* v___x_3608_; lean_object* v___x_3609_; lean_object* v___x_3610_; 
v_a_3607_ = lean_ctor_get(v___x_3606_, 0);
lean_inc_n(v_a_3607_, 2);
lean_dec_ref_known(v___x_3606_, 1);
v___x_3608_ = lean_box(0);
v___x_3609_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg(v_validate_3601_, v_a_3607_, v_ref_3603_, v_applicationTime_3602_, v_attrDescrs_3600_, v___x_3608_);
lean_inc(v___x_3609_);
v___x_3610_ = l_List_forM___at___00Lean_registerEnumAttributes_spec__1(v___x_3609_);
if (lean_obj_tag(v___x_3610_) == 0)
{
lean_object* v___x_3612_; uint8_t v_isShared_3613_; uint8_t v_isSharedCheck_3618_; 
v_isSharedCheck_3618_ = !lean_is_exclusive(v___x_3610_);
if (v_isSharedCheck_3618_ == 0)
{
lean_object* v_unused_3619_; 
v_unused_3619_ = lean_ctor_get(v___x_3610_, 0);
lean_dec(v_unused_3619_);
v___x_3612_ = v___x_3610_;
v_isShared_3613_ = v_isSharedCheck_3618_;
goto v_resetjp_3611_;
}
else
{
lean_dec(v___x_3610_);
v___x_3612_ = lean_box(0);
v_isShared_3613_ = v_isSharedCheck_3618_;
goto v_resetjp_3611_;
}
v_resetjp_3611_:
{
lean_object* v___x_3614_; lean_object* v___x_3616_; 
v___x_3614_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3614_, 0, v___x_3609_);
lean_ctor_set(v___x_3614_, 1, v_a_3607_);
if (v_isShared_3613_ == 0)
{
lean_ctor_set(v___x_3612_, 0, v___x_3614_);
v___x_3616_ = v___x_3612_;
goto v_reusejp_3615_;
}
else
{
lean_object* v_reuseFailAlloc_3617_; 
v_reuseFailAlloc_3617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3617_, 0, v___x_3614_);
v___x_3616_ = v_reuseFailAlloc_3617_;
goto v_reusejp_3615_;
}
v_reusejp_3615_:
{
return v___x_3616_;
}
}
}
else
{
lean_object* v_a_3620_; lean_object* v___x_3622_; uint8_t v_isShared_3623_; uint8_t v_isSharedCheck_3627_; 
lean_dec(v___x_3609_);
lean_dec(v_a_3607_);
v_a_3620_ = lean_ctor_get(v___x_3610_, 0);
v_isSharedCheck_3627_ = !lean_is_exclusive(v___x_3610_);
if (v_isSharedCheck_3627_ == 0)
{
v___x_3622_ = v___x_3610_;
v_isShared_3623_ = v_isSharedCheck_3627_;
goto v_resetjp_3621_;
}
else
{
lean_inc(v_a_3620_);
lean_dec(v___x_3610_);
v___x_3622_ = lean_box(0);
v_isShared_3623_ = v_isSharedCheck_3627_;
goto v_resetjp_3621_;
}
v_resetjp_3621_:
{
lean_object* v___x_3625_; 
if (v_isShared_3623_ == 0)
{
v___x_3625_ = v___x_3622_;
goto v_reusejp_3624_;
}
else
{
lean_object* v_reuseFailAlloc_3626_; 
v_reuseFailAlloc_3626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3626_, 0, v_a_3620_);
v___x_3625_ = v_reuseFailAlloc_3626_;
goto v_reusejp_3624_;
}
v_reusejp_3624_:
{
return v___x_3625_;
}
}
}
}
else
{
lean_object* v_a_3628_; lean_object* v___x_3630_; uint8_t v_isShared_3631_; uint8_t v_isSharedCheck_3635_; 
lean_dec(v_ref_3603_);
lean_dec_ref(v_validate_3601_);
lean_dec(v_attrDescrs_3600_);
v_a_3628_ = lean_ctor_get(v___x_3606_, 0);
v_isSharedCheck_3635_ = !lean_is_exclusive(v___x_3606_);
if (v_isSharedCheck_3635_ == 0)
{
v___x_3630_ = v___x_3606_;
v_isShared_3631_ = v_isSharedCheck_3635_;
goto v_resetjp_3629_;
}
else
{
lean_inc(v_a_3628_);
lean_dec(v___x_3606_);
v___x_3630_ = lean_box(0);
v_isShared_3631_ = v_isSharedCheck_3635_;
goto v_resetjp_3629_;
}
v_resetjp_3629_:
{
lean_object* v___x_3633_; 
if (v_isShared_3631_ == 0)
{
v___x_3633_ = v___x_3630_;
goto v_reusejp_3632_;
}
else
{
lean_object* v_reuseFailAlloc_3634_; 
v_reuseFailAlloc_3634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3634_, 0, v_a_3628_);
v___x_3633_ = v_reuseFailAlloc_3634_;
goto v_reusejp_3632_;
}
v_reusejp_3632_:
{
return v___x_3633_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___boxed(lean_object* v_attrDescrs_3636_, lean_object* v_validate_3637_, lean_object* v_applicationTime_3638_, lean_object* v_ref_3639_, lean_object* v_a_3640_){
_start:
{
uint8_t v_applicationTime_boxed_3641_; lean_object* v_res_3642_; 
v_applicationTime_boxed_3641_ = lean_unbox(v_applicationTime_3638_);
v_res_3642_ = l_Lean_registerEnumAttributes___redArg(v_attrDescrs_3636_, v_validate_3637_, v_applicationTime_boxed_3641_, v_ref_3639_);
return v_res_3642_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes(lean_object* v_00_u03b1_3643_, lean_object* v_attrDescrs_3644_, lean_object* v_validate_3645_, uint8_t v_applicationTime_3646_, lean_object* v_ref_3647_){
_start:
{
lean_object* v___x_3649_; 
v___x_3649_ = l_Lean_registerEnumAttributes___redArg(v_attrDescrs_3644_, v_validate_3645_, v_applicationTime_3646_, v_ref_3647_);
return v___x_3649_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___boxed(lean_object* v_00_u03b1_3650_, lean_object* v_attrDescrs_3651_, lean_object* v_validate_3652_, lean_object* v_applicationTime_3653_, lean_object* v_ref_3654_, lean_object* v_a_3655_){
_start:
{
uint8_t v_applicationTime_boxed_3656_; lean_object* v_res_3657_; 
v_applicationTime_boxed_3656_ = lean_unbox(v_applicationTime_3653_);
v_res_3657_ = l_Lean_registerEnumAttributes(v_00_u03b1_3650_, v_attrDescrs_3651_, v_validate_3652_, v_applicationTime_boxed_3656_, v_ref_3654_);
return v_res_3657_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0(lean_object* v_00_u03b1_3658_, lean_object* v_validate_3659_, lean_object* v_a_3660_, lean_object* v_ref_3661_, uint8_t v_applicationTime_3662_, lean_object* v_a_3663_, lean_object* v_a_3664_){
_start:
{
lean_object* v___x_3665_; 
v___x_3665_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___redArg(v_validate_3659_, v_a_3660_, v_ref_3661_, v_applicationTime_3662_, v_a_3663_, v_a_3664_);
return v___x_3665_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0___boxed(lean_object* v_00_u03b1_3666_, lean_object* v_validate_3667_, lean_object* v_a_3668_, lean_object* v_ref_3669_, lean_object* v_applicationTime_3670_, lean_object* v_a_3671_, lean_object* v_a_3672_){
_start:
{
uint8_t v_applicationTime_boxed_3673_; lean_object* v_res_3674_; 
v_applicationTime_boxed_3673_ = lean_unbox(v_applicationTime_3670_);
v_res_3674_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__0(v_00_u03b1_3666_, v_validate_3667_, v_a_3668_, v_ref_3669_, v_applicationTime_boxed_3673_, v_a_3671_, v_a_3672_);
return v_res_3674_;
}
}
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_getValue___redArg(lean_object* v_inst_3675_, lean_object* v_attr_3676_, lean_object* v_env_3677_, lean_object* v_decl_3678_){
_start:
{
lean_object* v___y_3680_; lean_object* v_ext_3691_; lean_object* v___x_3693_; uint8_t v_isShared_3694_; uint8_t v_isSharedCheck_3763_; 
v_ext_3691_ = lean_ctor_get(v_attr_3676_, 1);
v_isSharedCheck_3763_ = !lean_is_exclusive(v_attr_3676_);
if (v_isSharedCheck_3763_ == 0)
{
lean_object* v_unused_3764_; 
v_unused_3764_ = lean_ctor_get(v_attr_3676_, 0);
lean_dec(v_unused_3764_);
v___x_3693_ = v_attr_3676_;
v_isShared_3694_ = v_isSharedCheck_3763_;
goto v_resetjp_3692_;
}
else
{
lean_inc(v_ext_3691_);
lean_dec(v_attr_3676_);
v___x_3693_ = lean_box(0);
v_isShared_3694_ = v_isSharedCheck_3763_;
goto v_resetjp_3692_;
}
v___jp_3679_:
{
if (lean_obj_tag(v___y_3680_) == 0)
{
lean_object* v___x_3681_; 
v___x_3681_ = lean_box(0);
return v___x_3681_;
}
else
{
lean_object* v_val_3682_; lean_object* v___x_3684_; uint8_t v_isShared_3685_; uint8_t v_isSharedCheck_3690_; 
v_val_3682_ = lean_ctor_get(v___y_3680_, 0);
v_isSharedCheck_3690_ = !lean_is_exclusive(v___y_3680_);
if (v_isSharedCheck_3690_ == 0)
{
v___x_3684_ = v___y_3680_;
v_isShared_3685_ = v_isSharedCheck_3690_;
goto v_resetjp_3683_;
}
else
{
lean_inc(v_val_3682_);
lean_dec(v___y_3680_);
v___x_3684_ = lean_box(0);
v_isShared_3685_ = v_isSharedCheck_3690_;
goto v_resetjp_3683_;
}
v_resetjp_3683_:
{
lean_object* v_snd_3686_; lean_object* v___x_3688_; 
v_snd_3686_ = lean_ctor_get(v_val_3682_, 1);
lean_inc(v_snd_3686_);
lean_dec(v_val_3682_);
if (v_isShared_3685_ == 0)
{
lean_ctor_set(v___x_3684_, 0, v_snd_3686_);
v___x_3688_ = v___x_3684_;
goto v_reusejp_3687_;
}
else
{
lean_object* v_reuseFailAlloc_3689_; 
v_reuseFailAlloc_3689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3689_, 0, v_snd_3686_);
v___x_3688_ = v_reuseFailAlloc_3689_;
goto v_reusejp_3687_;
}
v_reusejp_3687_:
{
return v___x_3688_;
}
}
}
}
v_resetjp_3692_:
{
lean_object* v___y_3696_; lean_object* v___y_3697_; uint8_t v___y_3698_; lean_object* v___y_3708_; lean_object* v___y_3709_; uint8_t v___y_3710_; lean_object* v___y_3715_; uint8_t v___y_3716_; lean_object* v___y_3717_; lean_object* v___f_3727_; uint8_t v___y_3729_; uint8_t v___x_3752_; 
v___f_3727_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__11));
v___x_3752_ = lean_uint8_once(&l_Lean_TagAttribute_hasTag___closed__0, &l_Lean_TagAttribute_hasTag___closed__0_once, _init_l_Lean_TagAttribute_hasTag___closed__0);
if (v___x_3752_ == 0)
{
uint32_t v___x_3753_; uint8_t v___x_3754_; 
v___x_3753_ = 512;
v___x_3754_ = lean_usage_flag_on(v___x_3753_);
if (v___x_3754_ == 0)
{
v___y_3729_ = v___x_3754_;
goto v___jp_3728_;
}
else
{
lean_object* v_toEnvExtension_3755_; lean_object* v_name_3756_; lean_object* v_idx_3757_; uint8_t v___x_3758_; uint8_t v___x_3759_; 
v_toEnvExtension_3755_ = lean_ctor_get(v_ext_3691_, 0);
v_name_3756_ = lean_ctor_get(v_ext_3691_, 1);
v_idx_3757_ = lean_ctor_get(v_toEnvExtension_3755_, 0);
v___x_3758_ = 1;
v___x_3759_ = lean_usage_registered_descriptor(v_idx_3757_, v___x_3758_, v_ext_3691_);
if (v___x_3759_ == 0)
{
lean_object* v___x_3760_; lean_object* v___x_3761_; 
lean_inc(v_name_3756_);
lean_del_object(v___x_3693_);
lean_dec_ref(v_ext_3691_);
lean_dec(v_decl_3678_);
lean_dec_ref(v_env_3677_);
lean_dec(v_inst_3675_);
v___x_3760_ = lean_box(0);
v___x_3761_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_3756_, v___x_3760_);
return v___x_3761_;
}
else
{
v___y_3729_ = v___x_3752_;
goto v___jp_3728_;
}
}
}
else
{
uint8_t v___x_3762_; 
v___x_3762_ = 0;
v___y_3729_ = v___x_3762_;
goto v___jp_3728_;
}
v___jp_3695_:
{
if (v___y_3698_ == 0)
{
lean_dec_ref(v___y_3696_);
lean_dec_ref(v_ext_3691_);
lean_dec(v_decl_3678_);
v___y_3680_ = v___y_3697_;
goto v___jp_3679_;
}
else
{
uint8_t v___x_3699_; 
lean_inc_ref(v_ext_3691_);
v___x_3699_ = l_Lean_PersistentEnvExtension_isSortedMap___redArg(v_ext_3691_);
if (v___x_3699_ == 0)
{
uint8_t v___x_3700_; 
lean_dec(v_decl_3678_);
v___x_3700_ = lean_uint8_once(&l_Lean_TagAttribute_hasTag___closed__0, &l_Lean_TagAttribute_hasTag___closed__0_once, _init_l_Lean_TagAttribute_hasTag___closed__0);
if (v___x_3700_ == 0)
{
lean_object* v_name_3701_; lean_object* v_module_3702_; lean_object* v___x_3703_; 
v_name_3701_ = lean_ctor_get(v_ext_3691_, 1);
lean_inc(v_name_3701_);
lean_dec_ref(v_ext_3691_);
v_module_3702_ = lean_ctor_get(v___y_3696_, 1);
lean_inc(v_module_3702_);
lean_dec_ref(v___y_3696_);
v___x_3703_ = lean_usage_note_module(v_name_3701_, v_module_3702_, v___y_3697_);
lean_dec(v_module_3702_);
lean_dec(v_name_3701_);
v___y_3680_ = v___x_3703_;
goto v___jp_3679_;
}
else
{
lean_dec_ref(v___y_3696_);
lean_dec_ref(v_ext_3691_);
v___y_3680_ = v___y_3697_;
goto v___jp_3679_;
}
}
else
{
uint8_t v___x_3704_; 
lean_dec_ref(v___y_3696_);
v___x_3704_ = lean_uint8_once(&l_Lean_TagAttribute_hasTag___closed__0, &l_Lean_TagAttribute_hasTag___closed__0_once, _init_l_Lean_TagAttribute_hasTag___closed__0);
if (v___x_3704_ == 0)
{
lean_object* v_name_3705_; lean_object* v___x_3706_; 
v_name_3705_ = lean_ctor_get(v_ext_3691_, 1);
lean_inc(v_name_3705_);
lean_dec_ref(v_ext_3691_);
v___x_3706_ = lean_usage_note_map_find(v_name_3705_, v_decl_3678_, v___y_3697_);
lean_dec(v_decl_3678_);
lean_dec(v_name_3705_);
v___y_3680_ = v___x_3706_;
goto v___jp_3679_;
}
else
{
lean_dec_ref(v_ext_3691_);
lean_dec(v_decl_3678_);
v___y_3680_ = v___y_3697_;
goto v___jp_3679_;
}
}
}
}
v___jp_3707_:
{
lean_object* v___x_3711_; uint8_t v___x_3712_; 
v___x_3711_ = lean_box(0);
v___x_3712_ = lean_uint8_once(&l_Lean_TagAttribute_hasTag___closed__0, &l_Lean_TagAttribute_hasTag___closed__0_once, _init_l_Lean_TagAttribute_hasTag___closed__0);
if (v___x_3712_ == 0)
{
uint8_t v___x_3713_; 
v___x_3713_ = lean_usage_reads_enabled(v___x_3711_);
v___y_3696_ = v___y_3708_;
v___y_3697_ = v___y_3709_;
v___y_3698_ = v___x_3713_;
goto v___jp_3695_;
}
else
{
v___y_3696_ = v___y_3708_;
v___y_3697_ = v___y_3709_;
v___y_3698_ = v___y_3710_;
goto v___jp_3695_;
}
}
v___jp_3714_:
{
uint8_t v___x_3718_; 
v___x_3718_ = lean_uint8_once(&l_Lean_TagAttribute_hasTag___closed__0, &l_Lean_TagAttribute_hasTag___closed__0_once, _init_l_Lean_TagAttribute_hasTag___closed__0);
if (v___x_3718_ == 0)
{
uint32_t v___x_3719_; uint8_t v___x_3720_; 
v___x_3719_ = 512;
v___x_3720_ = lean_usage_flag_on(v___x_3719_);
if (v___x_3720_ == 0)
{
v___y_3708_ = v___y_3715_;
v___y_3709_ = v___y_3717_;
v___y_3710_ = v___x_3720_;
goto v___jp_3707_;
}
else
{
lean_object* v_toEnvExtension_3721_; lean_object* v_name_3722_; lean_object* v_idx_3723_; uint8_t v___x_3724_; uint8_t v___x_3725_; 
v_toEnvExtension_3721_ = lean_ctor_get(v_ext_3691_, 0);
v_name_3722_ = lean_ctor_get(v_ext_3691_, 1);
v_idx_3723_ = lean_ctor_get(v_toEnvExtension_3721_, 0);
v___x_3724_ = 1;
v___x_3725_ = lean_usage_registered_descriptor(v_idx_3723_, v___x_3724_, v_ext_3691_);
if (v___x_3725_ == 0)
{
lean_object* v___x_3726_; 
lean_inc(v_name_3722_);
lean_dec_ref(v___y_3715_);
lean_dec_ref(v_ext_3691_);
lean_dec(v_decl_3678_);
v___x_3726_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_3722_, v___y_3717_);
lean_dec(v___y_3717_);
v___y_3680_ = v___x_3726_;
goto v___jp_3679_;
}
else
{
v___y_3708_ = v___y_3715_;
v___y_3709_ = v___y_3717_;
v___y_3710_ = v___x_3718_;
goto v___jp_3707_;
}
}
}
else
{
v___y_3708_ = v___y_3715_;
v___y_3709_ = v___y_3717_;
v___y_3710_ = v___y_3716_;
goto v___jp_3707_;
}
}
v___jp_3728_:
{
lean_object* v___x_3730_; lean_object* v___x_3731_; 
v___x_3730_ = lean_box(1);
v___x_3731_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_3677_, v_decl_3678_);
if (lean_obj_tag(v___x_3731_) == 0)
{
lean_object* v_toEnvExtension_3732_; lean_object* v_asyncMode_3733_; lean_object* v___x_3734_; lean_object* v___x_3735_; 
lean_del_object(v___x_3693_);
lean_dec(v_inst_3675_);
v_toEnvExtension_3732_ = lean_ctor_get(v_ext_3691_, 0);
v_asyncMode_3733_ = lean_ctor_get(v_toEnvExtension_3732_, 2);
lean_inc(v_asyncMode_3733_);
lean_inc(v_decl_3678_);
v___x_3734_ = l_Lean_PersistentEnvExtension_getLocalState___redArg(v___x_3730_, v_ext_3691_, v_env_3677_, v_asyncMode_3733_, v_decl_3678_);
lean_dec(v_asyncMode_3733_);
v___x_3735_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_3734_, v_decl_3678_);
lean_dec(v_decl_3678_);
lean_dec(v___x_3734_);
return v___x_3735_;
}
else
{
lean_object* v_val_3736_; uint8_t v___x_3737_; lean_object* v___x_3738_; lean_object* v___x_3739_; lean_object* v___x_3740_; uint8_t v___x_3741_; 
v_val_3736_ = lean_ctor_get(v___x_3731_, 0);
lean_inc(v_val_3736_);
lean_dec_ref_known(v___x_3731_, 1);
v___x_3737_ = 0;
v___x_3738_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_3730_, v_ext_3691_, v_env_3677_, v_val_3736_, v___x_3737_);
lean_dec_ref(v_env_3677_);
v___x_3739_ = lean_unsigned_to_nat(0u);
v___x_3740_ = lean_array_get_size(v___x_3738_);
v___x_3741_ = lean_nat_dec_lt(v___x_3739_, v___x_3740_);
if (v___x_3741_ == 0)
{
lean_object* v___x_3742_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3693_);
lean_dec(v_inst_3675_);
v___x_3742_ = lean_box(0);
v___y_3715_ = v_val_3736_;
v___y_3716_ = v___y_3729_;
v___y_3717_ = v___x_3742_;
goto v___jp_3714_;
}
else
{
lean_object* v___x_3743_; lean_object* v___x_3744_; uint8_t v___x_3745_; 
v___x_3743_ = lean_unsigned_to_nat(1u);
v___x_3744_ = lean_nat_sub(v___x_3740_, v___x_3743_);
v___x_3745_ = lean_nat_dec_le(v___x_3739_, v___x_3744_);
if (v___x_3745_ == 0)
{
lean_object* v___x_3746_; 
lean_dec(v___x_3744_);
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3693_);
lean_dec(v_inst_3675_);
v___x_3746_ = lean_box(0);
v___y_3715_ = v_val_3736_;
v___y_3716_ = v___y_3729_;
v___y_3717_ = v___x_3746_;
goto v___jp_3714_;
}
else
{
lean_object* v___x_3748_; 
lean_inc(v_decl_3678_);
if (v_isShared_3694_ == 0)
{
lean_ctor_set(v___x_3693_, 1, v_inst_3675_);
lean_ctor_set(v___x_3693_, 0, v_decl_3678_);
v___x_3748_ = v___x_3693_;
goto v_reusejp_3747_;
}
else
{
lean_object* v_reuseFailAlloc_3751_; 
v_reuseFailAlloc_3751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3751_, 0, v_decl_3678_);
lean_ctor_set(v_reuseFailAlloc_3751_, 1, v_inst_3675_);
v___x_3748_ = v_reuseFailAlloc_3751_;
goto v_reusejp_3747_;
}
v_reusejp_3747_:
{
lean_object* v___x_3749_; lean_object* v___x_3750_; 
v___x_3749_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__13));
v___x_3750_ = l_Array_binSearchAux___redArg(v___f_3727_, v___x_3749_, v___x_3738_, v___x_3748_, v___x_3739_, v___x_3744_);
lean_dec_ref(v___x_3738_);
v___y_3715_ = v_val_3736_;
v___y_3716_ = v___y_3729_;
v___y_3717_ = v___x_3750_;
goto v___jp_3714_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_getValue(lean_object* v_00_u03b1_3765_, lean_object* v_inst_3766_, lean_object* v_attr_3767_, lean_object* v_env_3768_, lean_object* v_decl_3769_){
_start:
{
lean_object* v___x_3770_; 
v___x_3770_ = l_Lean_EnumAttributes_getValue___redArg(v_inst_3766_, v_attr_3767_, v_env_3768_, v_decl_3769_);
return v___x_3770_;
}
}
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_setValue___redArg(lean_object* v_attrs_3779_, lean_object* v_env_3780_, lean_object* v_decl_3781_, lean_object* v_val_3782_){
_start:
{
lean_object* v_ext_3783_; lean_object* v___x_3785_; uint8_t v_isShared_3786_; uint8_t v_isSharedCheck_3848_; 
v_ext_3783_ = lean_ctor_get(v_attrs_3779_, 1);
v_isSharedCheck_3848_ = !lean_is_exclusive(v_attrs_3779_);
if (v_isSharedCheck_3848_ == 0)
{
lean_object* v_unused_3849_; 
v_unused_3849_ = lean_ctor_get(v_attrs_3779_, 0);
lean_dec(v_unused_3849_);
v___x_3785_ = v_attrs_3779_;
v_isShared_3786_ = v_isSharedCheck_3848_;
goto v_resetjp_3784_;
}
else
{
lean_inc(v_ext_3783_);
lean_dec(v_attrs_3779_);
v___x_3785_ = lean_box(0);
v_isShared_3786_ = v_isSharedCheck_3848_;
goto v_resetjp_3784_;
}
v_resetjp_3784_:
{
lean_object* v_toEnvExtension_3787_; lean_object* v_name_3788_; lean_object* v___x_3789_; uint8_t v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; lean_object* v___x_3793_; lean_object* v___x_3794_; lean_object* v___x_3795_; lean_object* v___x_3796_; lean_object* v___x_3797_; lean_object* v_pfx_3798_; lean_object* v___x_3799_; 
v_toEnvExtension_3787_ = lean_ctor_get(v_ext_3783_, 0);
v_name_3788_ = lean_ctor_get(v_ext_3783_, 1);
v___x_3789_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__0));
v___x_3790_ = 1;
lean_inc(v_name_3788_);
v___x_3791_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3788_, v___x_3790_);
v___x_3792_ = lean_string_append(v___x_3789_, v___x_3791_);
lean_dec_ref(v___x_3791_);
v___x_3793_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__1));
v___x_3794_ = lean_string_append(v___x_3792_, v___x_3793_);
lean_inc(v_decl_3781_);
v___x_3795_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_decl_3781_, v___x_3790_);
v___x_3796_ = lean_string_append(v___x_3794_, v___x_3795_);
lean_dec_ref(v___x_3795_);
v___x_3797_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__4));
v_pfx_3798_ = lean_string_append(v___x_3796_, v___x_3797_);
v___x_3799_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_3780_, v_decl_3781_);
if (lean_obj_tag(v___x_3799_) == 0)
{
lean_object* v_asyncMode_3800_; uint8_t v___x_3801_; 
v_asyncMode_3800_ = lean_ctor_get(v_toEnvExtension_3787_, 2);
lean_inc(v_asyncMode_3800_);
lean_inc(v_decl_3781_);
lean_inc_ref(v_env_3780_);
v___x_3801_ = l_Lean_EnvExtension_asyncMayModify___redArg(v_env_3780_, v_decl_3781_, v_asyncMode_3800_);
if (v___x_3801_ == 0)
{
lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___y_3805_; lean_object* v___x_3809_; 
lean_dec(v_asyncMode_3800_);
lean_del_object(v___x_3785_);
lean_dec_ref(v_ext_3783_);
lean_dec(v_val_3782_);
lean_dec(v_decl_3781_);
v___x_3802_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__2));
v___x_3803_ = lean_string_append(v_pfx_3798_, v___x_3802_);
v___x_3809_ = l_Lean_Environment_asyncPrefix_x3f(v_env_3780_);
if (lean_obj_tag(v___x_3809_) == 0)
{
lean_object* v___x_3810_; 
v___x_3810_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__3));
v___y_3805_ = v___x_3810_;
goto v___jp_3804_;
}
else
{
lean_object* v_val_3811_; lean_object* v___x_3812_; lean_object* v___x_3813_; lean_object* v___x_3814_; lean_object* v___x_3815_; lean_object* v___x_3816_; lean_object* v___x_3817_; 
v_val_3811_ = lean_ctor_get(v___x_3809_, 0);
lean_inc(v_val_3811_);
lean_dec_ref_known(v___x_3809_, 1);
v___x_3812_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__4));
v___x_3813_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_3811_, v___x_3790_);
v___x_3814_ = l_addParenHeuristic(v___x_3813_);
v___x_3815_ = lean_string_append(v___x_3812_, v___x_3814_);
lean_dec_ref(v___x_3814_);
v___x_3816_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__5));
v___x_3817_ = lean_string_append(v___x_3815_, v___x_3816_);
v___y_3805_ = v___x_3817_;
goto v___jp_3804_;
}
v___jp_3804_:
{
lean_object* v___x_3806_; lean_object* v___x_3807_; lean_object* v___x_3808_; 
v___x_3806_ = lean_string_append(v___x_3803_, v___y_3805_);
lean_dec_ref(v___y_3805_);
v___x_3807_ = lean_string_append(v___x_3806_, v___x_3797_);
v___x_3808_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3808_, 0, v___x_3807_);
return v___x_3808_;
}
}
else
{
lean_object* v___x_3818_; uint8_t v___x_3819_; lean_object* v___x_3820_; lean_object* v___x_3821_; 
v___x_3818_ = lean_box(1);
v___x_3819_ = 0;
lean_inc(v_decl_3781_);
lean_inc_ref(v_env_3780_);
lean_inc_ref(v_ext_3783_);
v___x_3820_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_3818_, v_ext_3783_, v_env_3780_, v_asyncMode_3800_, v_decl_3781_, v___x_3819_);
v___x_3821_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_3820_, v_decl_3781_);
lean_dec(v___x_3820_);
if (lean_obj_tag(v___x_3821_) == 0)
{
lean_object* v___x_3823_; 
lean_dec_ref(v_pfx_3798_);
lean_inc(v_decl_3781_);
if (v_isShared_3786_ == 0)
{
lean_ctor_set(v___x_3785_, 1, v_val_3782_);
lean_ctor_set(v___x_3785_, 0, v_decl_3781_);
v___x_3823_ = v___x_3785_;
goto v_reusejp_3822_;
}
else
{
lean_object* v_reuseFailAlloc_3827_; 
v_reuseFailAlloc_3827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3827_, 0, v_decl_3781_);
lean_ctor_set(v_reuseFailAlloc_3827_, 1, v_val_3782_);
v___x_3823_ = v_reuseFailAlloc_3827_;
goto v_reusejp_3822_;
}
v_reusejp_3822_:
{
lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; 
v___x_3824_ = lean_box(0);
v___x_3825_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_ext_3783_, v_env_3780_, v___x_3823_, v_asyncMode_3800_, v_decl_3781_, v___x_3824_);
lean_dec(v_asyncMode_3800_);
v___x_3826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3826_, 0, v___x_3825_);
return v___x_3826_;
}
}
else
{
lean_object* v___x_3829_; uint8_t v_isShared_3830_; uint8_t v_isSharedCheck_3836_; 
lean_dec(v_asyncMode_3800_);
lean_del_object(v___x_3785_);
lean_dec_ref(v_ext_3783_);
lean_dec(v_val_3782_);
lean_dec(v_decl_3781_);
lean_dec_ref(v_env_3780_);
v_isSharedCheck_3836_ = !lean_is_exclusive(v___x_3821_);
if (v_isSharedCheck_3836_ == 0)
{
lean_object* v_unused_3837_; 
v_unused_3837_ = lean_ctor_get(v___x_3821_, 0);
lean_dec(v_unused_3837_);
v___x_3829_ = v___x_3821_;
v_isShared_3830_ = v_isSharedCheck_3836_;
goto v_resetjp_3828_;
}
else
{
lean_dec(v___x_3821_);
v___x_3829_ = lean_box(0);
v_isShared_3830_ = v_isSharedCheck_3836_;
goto v_resetjp_3828_;
}
v_resetjp_3828_:
{
lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3834_; 
v___x_3831_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__6));
v___x_3832_ = lean_string_append(v_pfx_3798_, v___x_3831_);
if (v_isShared_3830_ == 0)
{
lean_ctor_set_tag(v___x_3829_, 0);
lean_ctor_set(v___x_3829_, 0, v___x_3832_);
v___x_3834_ = v___x_3829_;
goto v_reusejp_3833_;
}
else
{
lean_object* v_reuseFailAlloc_3835_; 
v_reuseFailAlloc_3835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3835_, 0, v___x_3832_);
v___x_3834_ = v_reuseFailAlloc_3835_;
goto v_reusejp_3833_;
}
v_reusejp_3833_:
{
return v___x_3834_;
}
}
}
}
}
else
{
lean_object* v___x_3839_; uint8_t v_isShared_3840_; uint8_t v_isSharedCheck_3846_; 
lean_del_object(v___x_3785_);
lean_dec_ref(v_ext_3783_);
lean_dec(v_val_3782_);
lean_dec(v_decl_3781_);
lean_dec_ref(v_env_3780_);
v_isSharedCheck_3846_ = !lean_is_exclusive(v___x_3799_);
if (v_isSharedCheck_3846_ == 0)
{
lean_object* v_unused_3847_; 
v_unused_3847_ = lean_ctor_get(v___x_3799_, 0);
lean_dec(v_unused_3847_);
v___x_3839_ = v___x_3799_;
v_isShared_3840_ = v_isSharedCheck_3846_;
goto v_resetjp_3838_;
}
else
{
lean_dec(v___x_3799_);
v___x_3839_ = lean_box(0);
v_isShared_3840_ = v_isSharedCheck_3846_;
goto v_resetjp_3838_;
}
v_resetjp_3838_:
{
lean_object* v___x_3841_; lean_object* v___x_3842_; lean_object* v___x_3844_; 
v___x_3841_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__7));
v___x_3842_ = lean_string_append(v_pfx_3798_, v___x_3841_);
if (v_isShared_3840_ == 0)
{
lean_ctor_set_tag(v___x_3839_, 0);
lean_ctor_set(v___x_3839_, 0, v___x_3842_);
v___x_3844_ = v___x_3839_;
goto v_reusejp_3843_;
}
else
{
lean_object* v_reuseFailAlloc_3845_; 
v_reuseFailAlloc_3845_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3845_, 0, v___x_3842_);
v___x_3844_ = v_reuseFailAlloc_3845_;
goto v_reusejp_3843_;
}
v_reusejp_3843_:
{
return v___x_3844_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_setValue(lean_object* v_00_u03b1_3850_, lean_object* v_attrs_3851_, lean_object* v_env_3852_, lean_object* v_decl_3853_, lean_object* v_val_3854_){
_start:
{
lean_object* v___x_3855_; 
v___x_3855_ = l_Lean_EnumAttributes_setValue___redArg(v_attrs_3851_, v_env_3852_, v_decl_3853_, v_val_3854_);
return v___x_3855_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2990505691____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_3857_; lean_object* v___x_3858_; lean_object* v___x_3859_; 
v___x_3857_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_);
v___x_3858_ = lean_st_mk_ref(v___x_3857_);
v___x_3859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3859_, 0, v___x_3858_);
return v___x_3859_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2990505691____hygCtx___hyg_2____boxed(lean_object* v_a_3860_){
_start:
{
lean_object* v_res_3861_; 
v_res_3861_ = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2990505691____hygCtx___hyg_2_();
return v_res_3861_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerAttributeImplBuilder(lean_object* v_builderId_3864_, lean_object* v_builder_3865_){
_start:
{
lean_object* v___x_3867_; lean_object* v___x_3868_; uint8_t v___x_3869_; 
v___x_3867_ = l_Lean_attributeImplBuilderTableRef;
v___x_3868_ = lean_st_ref_get(v___x_3867_);
v___x_3869_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(v___x_3868_, v_builderId_3864_);
lean_dec(v___x_3868_);
if (v___x_3869_ == 0)
{
lean_object* v___x_3870_; lean_object* v___x_3871_; lean_object* v___x_3872_; lean_object* v___x_3873_; 
v___x_3870_ = lean_st_ref_take(v___x_3867_);
v___x_3871_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(v___x_3870_, v_builderId_3864_, v_builder_3865_);
v___x_3872_ = lean_st_ref_put(v___x_3867_, v___x_3871_);
v___x_3873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3873_, 0, v___x_3872_);
return v___x_3873_;
}
else
{
lean_object* v___x_3874_; lean_object* v___x_3875_; lean_object* v___x_3876_; lean_object* v___x_3877_; lean_object* v___x_3878_; lean_object* v___x_3879_; lean_object* v___x_3880_; 
lean_dec_ref(v_builder_3865_);
v___x_3874_ = ((lean_object*)(l_Lean_registerAttributeImplBuilder___closed__0));
v___x_3875_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_builderId_3864_, v___x_3869_);
v___x_3876_ = lean_string_append(v___x_3874_, v___x_3875_);
lean_dec_ref(v___x_3875_);
v___x_3877_ = ((lean_object*)(l_Lean_registerAttributeImplBuilder___closed__1));
v___x_3878_ = lean_string_append(v___x_3876_, v___x_3877_);
v___x_3879_ = lean_mk_io_user_error(v___x_3878_);
v___x_3880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3880_, 0, v___x_3879_);
return v___x_3880_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerAttributeImplBuilder___boxed(lean_object* v_builderId_3881_, lean_object* v_builder_3882_, lean_object* v_a_3883_){
_start:
{
lean_object* v_res_3884_; 
v_res_3884_ = l_Lean_registerAttributeImplBuilder(v_builderId_3881_, v_builder_3882_);
return v_res_3884_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg(lean_object* v_e_3885_){
_start:
{
if (lean_obj_tag(v_e_3885_) == 0)
{
lean_object* v_a_3887_; lean_object* v___x_3889_; uint8_t v_isShared_3890_; uint8_t v_isSharedCheck_3895_; 
v_a_3887_ = lean_ctor_get(v_e_3885_, 0);
v_isSharedCheck_3895_ = !lean_is_exclusive(v_e_3885_);
if (v_isSharedCheck_3895_ == 0)
{
v___x_3889_ = v_e_3885_;
v_isShared_3890_ = v_isSharedCheck_3895_;
goto v_resetjp_3888_;
}
else
{
lean_inc(v_a_3887_);
lean_dec(v_e_3885_);
v___x_3889_ = lean_box(0);
v_isShared_3890_ = v_isSharedCheck_3895_;
goto v_resetjp_3888_;
}
v_resetjp_3888_:
{
lean_object* v___x_3891_; lean_object* v___x_3893_; 
v___x_3891_ = lean_mk_io_user_error(v_a_3887_);
if (v_isShared_3890_ == 0)
{
lean_ctor_set_tag(v___x_3889_, 1);
lean_ctor_set(v___x_3889_, 0, v___x_3891_);
v___x_3893_ = v___x_3889_;
goto v_reusejp_3892_;
}
else
{
lean_object* v_reuseFailAlloc_3894_; 
v_reuseFailAlloc_3894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3894_, 0, v___x_3891_);
v___x_3893_ = v_reuseFailAlloc_3894_;
goto v_reusejp_3892_;
}
v_reusejp_3892_:
{
return v___x_3893_;
}
}
}
else
{
lean_object* v_a_3896_; lean_object* v___x_3898_; uint8_t v_isShared_3899_; uint8_t v_isSharedCheck_3903_; 
v_a_3896_ = lean_ctor_get(v_e_3885_, 0);
v_isSharedCheck_3903_ = !lean_is_exclusive(v_e_3885_);
if (v_isSharedCheck_3903_ == 0)
{
v___x_3898_ = v_e_3885_;
v_isShared_3899_ = v_isSharedCheck_3903_;
goto v_resetjp_3897_;
}
else
{
lean_inc(v_a_3896_);
lean_dec(v_e_3885_);
v___x_3898_ = lean_box(0);
v_isShared_3899_ = v_isSharedCheck_3903_;
goto v_resetjp_3897_;
}
v_resetjp_3897_:
{
lean_object* v___x_3901_; 
if (v_isShared_3899_ == 0)
{
lean_ctor_set_tag(v___x_3898_, 0);
v___x_3901_ = v___x_3898_;
goto v_reusejp_3900_;
}
else
{
lean_object* v_reuseFailAlloc_3902_; 
v_reuseFailAlloc_3902_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3902_, 0, v_a_3896_);
v___x_3901_ = v_reuseFailAlloc_3902_;
goto v_reusejp_3900_;
}
v_reusejp_3900_:
{
return v___x_3901_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg___boxed(lean_object* v_e_3904_, lean_object* v_a_3905_){
_start:
{
lean_object* v_res_3906_; 
v_res_3906_ = l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg(v_e_3904_);
return v_res_3906_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__0(lean_object* v_00_u03b1_3907_, lean_object* v_e_3908_){
_start:
{
lean_object* v___x_3910_; 
v___x_3910_ = l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg(v_e_3908_);
return v___x_3910_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__0___boxed(lean_object* v_00_u03b1_3911_, lean_object* v_e_3912_, lean_object* v_a_3913_){
_start:
{
lean_object* v_res_3914_; 
v_res_3914_ = l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__0(v_00_u03b1_3911_, v_e_3912_);
return v_res_3914_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfEntry(lean_object* v_e_3916_){
_start:
{
lean_object* v___x_3918_; lean_object* v___x_3919_; lean_object* v_builderId_3920_; lean_object* v_ref_3921_; lean_object* v_args_3922_; lean_object* v___x_3923_; 
v___x_3918_ = l_Lean_attributeImplBuilderTableRef;
v___x_3919_ = lean_st_ref_get(v___x_3918_);
v_builderId_3920_ = lean_ctor_get(v_e_3916_, 0);
lean_inc(v_builderId_3920_);
v_ref_3921_ = lean_ctor_get(v_e_3916_, 1);
lean_inc(v_ref_3921_);
v_args_3922_ = lean_ctor_get(v_e_3916_, 2);
lean_inc(v_args_3922_);
lean_dec_ref(v_e_3916_);
v___x_3923_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v___x_3919_, v_builderId_3920_);
lean_dec(v___x_3919_);
if (lean_obj_tag(v___x_3923_) == 0)
{
lean_object* v___x_3924_; uint8_t v___x_3925_; lean_object* v___x_3926_; lean_object* v___x_3927_; lean_object* v___x_3928_; lean_object* v___x_3929_; lean_object* v___x_3930_; lean_object* v___x_3931_; 
lean_dec(v_args_3922_);
lean_dec(v_ref_3921_);
v___x_3924_ = ((lean_object*)(l_Lean_mkAttributeImplOfEntry___closed__0));
v___x_3925_ = 1;
v___x_3926_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_builderId_3920_, v___x_3925_);
v___x_3927_ = lean_string_append(v___x_3924_, v___x_3926_);
lean_dec_ref(v___x_3926_);
v___x_3928_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__4));
v___x_3929_ = lean_string_append(v___x_3927_, v___x_3928_);
v___x_3930_ = lean_mk_io_user_error(v___x_3929_);
v___x_3931_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3931_, 0, v___x_3930_);
return v___x_3931_;
}
else
{
lean_object* v_val_3932_; lean_object* v___x_3933_; lean_object* v___x_3934_; 
lean_dec(v_builderId_3920_);
v_val_3932_ = lean_ctor_get(v___x_3923_, 0);
lean_inc(v_val_3932_);
lean_dec_ref_known(v___x_3923_, 1);
v___x_3933_ = lean_apply_2(v_val_3932_, v_ref_3921_, v_args_3922_);
v___x_3934_ = l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg(v___x_3933_);
return v___x_3934_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfEntry___boxed(lean_object* v_e_3935_, lean_object* v_a_3936_){
_start:
{
lean_object* v_res_3937_; 
v_res_3937_ = l_Lean_mkAttributeImplOfEntry(v_e_3935_);
return v_res_3937_;
}
}
static lean_object* _init_l_Lean_instInhabitedAttributeExtensionState_default___closed__0(void){
_start:
{
lean_object* v___x_3938_; lean_object* v___x_3939_; lean_object* v___x_3940_; 
v___x_3938_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_);
v___x_3939_ = lean_box(0);
v___x_3940_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3940_, 0, v___x_3939_);
lean_ctor_set(v___x_3940_, 1, v___x_3938_);
return v___x_3940_;
}
}
static lean_object* _init_l_Lean_instInhabitedAttributeExtensionState_default(void){
_start:
{
lean_object* v___x_3941_; 
v___x_3941_ = lean_obj_once(&l_Lean_instInhabitedAttributeExtensionState_default___closed__0, &l_Lean_instInhabitedAttributeExtensionState_default___closed__0_once, _init_l_Lean_instInhabitedAttributeExtensionState_default___closed__0);
return v___x_3941_;
}
}
static lean_object* _init_l_Lean_instInhabitedAttributeExtensionState(void){
_start:
{
lean_object* v___x_3942_; 
v___x_3942_ = l_Lean_instInhabitedAttributeExtensionState_default;
return v___x_3942_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_mkInitial(){
_start:
{
lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; lean_object* v___x_3947_; lean_object* v___x_3948_; 
v___x_3944_ = l_Lean_attributeMapRef;
v___x_3945_ = lean_st_ref_get(v___x_3944_);
v___x_3946_ = lean_box(0);
v___x_3947_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3947_, 0, v___x_3946_);
lean_ctor_set(v___x_3947_, 1, v___x_3945_);
v___x_3948_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3948_, 0, v___x_3947_);
return v___x_3948_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_mkInitial___boxed(lean_object* v_a_3949_){
_start:
{
lean_object* v_res_3950_; 
v_res_3950_ = l___private_Lean_Attributes_0__Lean_AttributeExtension_mkInitial();
return v_res_3950_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfConstantUnsafe(lean_object* v_env_3956_, lean_object* v_opts_3957_, lean_object* v_declName_3958_){
_start:
{
uint8_t v___x_3961_; lean_object* v___x_3962_; 
v___x_3961_ = 0;
lean_inc(v_declName_3958_);
lean_inc_ref(v_env_3956_);
v___x_3962_ = l_Lean_Environment_find_x3f(v_env_3956_, v_declName_3958_, v___x_3961_);
if (lean_obj_tag(v___x_3962_) == 0)
{
lean_object* v___x_3963_; uint8_t v___x_3964_; lean_object* v___x_3965_; lean_object* v___x_3966_; lean_object* v___x_3967_; lean_object* v___x_3968_; lean_object* v___x_3969_; 
lean_dec_ref(v_env_3956_);
v___x_3963_ = ((lean_object*)(l_Lean_mkAttributeImplOfConstantUnsafe___closed__2));
v___x_3964_ = 1;
v___x_3965_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_3958_, v___x_3964_);
v___x_3966_ = lean_string_append(v___x_3963_, v___x_3965_);
lean_dec_ref(v___x_3965_);
v___x_3967_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__4));
v___x_3968_ = lean_string_append(v___x_3966_, v___x_3967_);
v___x_3969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3969_, 0, v___x_3968_);
return v___x_3969_;
}
else
{
lean_object* v_val_3970_; lean_object* v___x_3971_; 
v_val_3970_ = lean_ctor_get(v___x_3962_, 0);
lean_inc(v_val_3970_);
lean_dec_ref_known(v___x_3962_, 1);
v___x_3971_ = l_Lean_ConstantInfo_type(v_val_3970_);
lean_dec(v_val_3970_);
if (lean_obj_tag(v___x_3971_) == 4)
{
lean_object* v_declName_3972_; 
v_declName_3972_ = lean_ctor_get(v___x_3971_, 0);
lean_inc(v_declName_3972_);
lean_dec_ref_known(v___x_3971_, 2);
if (lean_obj_tag(v_declName_3972_) == 1)
{
lean_object* v_pre_3973_; 
v_pre_3973_ = lean_ctor_get(v_declName_3972_, 0);
lean_inc(v_pre_3973_);
if (lean_obj_tag(v_pre_3973_) == 1)
{
lean_object* v_pre_3974_; 
v_pre_3974_ = lean_ctor_get(v_pre_3973_, 0);
if (lean_obj_tag(v_pre_3974_) == 0)
{
lean_object* v_str_3975_; lean_object* v_str_3976_; lean_object* v___x_3977_; uint8_t v___x_3978_; 
v_str_3975_ = lean_ctor_get(v_declName_3972_, 1);
lean_inc_ref(v_str_3975_);
lean_dec_ref_known(v_declName_3972_, 2);
v_str_3976_ = lean_ctor_get(v_pre_3973_, 1);
lean_inc_ref(v_str_3976_);
lean_dec_ref_known(v_pre_3973_, 2);
v___x_3977_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__0));
v___x_3978_ = lean_string_dec_eq(v_str_3976_, v___x_3977_);
lean_dec_ref(v_str_3976_);
if (v___x_3978_ == 0)
{
lean_dec_ref(v_str_3975_);
lean_dec(v_declName_3958_);
lean_dec_ref(v_env_3956_);
goto v___jp_3959_;
}
else
{
lean_object* v___x_3979_; uint8_t v___x_3980_; 
v___x_3979_ = ((lean_object*)(l_Lean_mkAttributeImplOfConstantUnsafe___closed__3));
v___x_3980_ = lean_string_dec_eq(v_str_3975_, v___x_3979_);
lean_dec_ref(v_str_3975_);
if (v___x_3980_ == 0)
{
lean_dec(v_declName_3958_);
lean_dec_ref(v_env_3956_);
goto v___jp_3959_;
}
else
{
lean_object* v___x_3981_; 
v___x_3981_ = l_Lean_Environment_evalConst___redArg(v_env_3956_, v_opts_3957_, v_declName_3958_, v___x_3980_);
lean_dec(v_declName_3958_);
lean_dec_ref(v_env_3956_);
return v___x_3981_;
}
}
}
else
{
lean_dec_ref_known(v_pre_3973_, 2);
lean_dec_ref_known(v_declName_3972_, 2);
lean_dec(v_declName_3958_);
lean_dec_ref(v_env_3956_);
goto v___jp_3959_;
}
}
else
{
lean_dec(v_pre_3973_);
lean_dec_ref_known(v_declName_3972_, 2);
lean_dec(v_declName_3958_);
lean_dec_ref(v_env_3956_);
goto v___jp_3959_;
}
}
else
{
lean_dec(v_declName_3972_);
lean_dec(v_declName_3958_);
lean_dec_ref(v_env_3956_);
goto v___jp_3959_;
}
}
else
{
lean_dec_ref(v___x_3971_);
lean_dec(v_declName_3958_);
lean_dec_ref(v_env_3956_);
goto v___jp_3959_;
}
}
v___jp_3959_:
{
lean_object* v___x_3960_; 
v___x_3960_ = ((lean_object*)(l_Lean_mkAttributeImplOfConstantUnsafe___closed__1));
return v___x_3960_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfConstantUnsafe___boxed(lean_object* v_env_3982_, lean_object* v_opts_3983_, lean_object* v_declName_3984_){
_start:
{
lean_object* v_res_3985_; 
v_res_3985_ = l_Lean_mkAttributeImplOfConstantUnsafe(v_env_3982_, v_opts_3983_, v_declName_3984_);
lean_dec_ref(v_opts_3983_);
return v_res_3985_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg(lean_object* v_as_3986_, size_t v_i_3987_, size_t v_stop_3988_, lean_object* v_b_3989_){
_start:
{
uint8_t v___x_3991_; 
v___x_3991_ = lean_usize_dec_eq(v_i_3987_, v_stop_3988_);
if (v___x_3991_ == 0)
{
lean_object* v___x_3992_; lean_object* v___x_3993_; 
v___x_3992_ = lean_array_uget_borrowed(v_as_3986_, v_i_3987_);
lean_inc(v___x_3992_);
v___x_3993_ = l_Lean_mkAttributeImplOfEntry(v___x_3992_);
if (lean_obj_tag(v___x_3993_) == 0)
{
lean_object* v_a_3994_; lean_object* v_toAttributeImplCore_3995_; lean_object* v_name_3996_; lean_object* v___x_3997_; size_t v___x_3998_; size_t v___x_3999_; 
v_a_3994_ = lean_ctor_get(v___x_3993_, 0);
lean_inc(v_a_3994_);
lean_dec_ref_known(v___x_3993_, 1);
v_toAttributeImplCore_3995_ = lean_ctor_get(v_a_3994_, 0);
v_name_3996_ = lean_ctor_get(v_toAttributeImplCore_3995_, 1);
lean_inc(v_name_3996_);
v___x_3997_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(v_b_3989_, v_name_3996_, v_a_3994_);
v___x_3998_ = ((size_t)1ULL);
v___x_3999_ = lean_usize_add(v_i_3987_, v___x_3998_);
v_i_3987_ = v___x_3999_;
v_b_3989_ = v___x_3997_;
goto _start;
}
else
{
lean_object* v_a_4001_; lean_object* v___x_4003_; uint8_t v_isShared_4004_; uint8_t v_isSharedCheck_4008_; 
lean_dec_ref(v_b_3989_);
v_a_4001_ = lean_ctor_get(v___x_3993_, 0);
v_isSharedCheck_4008_ = !lean_is_exclusive(v___x_3993_);
if (v_isSharedCheck_4008_ == 0)
{
v___x_4003_ = v___x_3993_;
v_isShared_4004_ = v_isSharedCheck_4008_;
goto v_resetjp_4002_;
}
else
{
lean_inc(v_a_4001_);
lean_dec(v___x_3993_);
v___x_4003_ = lean_box(0);
v_isShared_4004_ = v_isSharedCheck_4008_;
goto v_resetjp_4002_;
}
v_resetjp_4002_:
{
lean_object* v___x_4006_; 
if (v_isShared_4004_ == 0)
{
v___x_4006_ = v___x_4003_;
goto v_reusejp_4005_;
}
else
{
lean_object* v_reuseFailAlloc_4007_; 
v_reuseFailAlloc_4007_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4007_, 0, v_a_4001_);
v___x_4006_ = v_reuseFailAlloc_4007_;
goto v_reusejp_4005_;
}
v_reusejp_4005_:
{
return v___x_4006_;
}
}
}
}
else
{
lean_object* v___x_4009_; 
v___x_4009_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4009_, 0, v_b_3989_);
return v___x_4009_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg___boxed(lean_object* v_as_4010_, lean_object* v_i_4011_, lean_object* v_stop_4012_, lean_object* v_b_4013_, lean_object* v___y_4014_){
_start:
{
size_t v_i_boxed_4015_; size_t v_stop_boxed_4016_; lean_object* v_res_4017_; 
v_i_boxed_4015_ = lean_unbox_usize(v_i_4011_);
lean_dec(v_i_4011_);
v_stop_boxed_4016_ = lean_unbox_usize(v_stop_4012_);
lean_dec(v_stop_4012_);
v_res_4017_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg(v_as_4010_, v_i_boxed_4015_, v_stop_boxed_4016_, v_b_4013_);
lean_dec_ref(v_as_4010_);
return v_res_4017_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__1(lean_object* v_as_4018_, size_t v_i_4019_, size_t v_stop_4020_, lean_object* v_b_4021_, lean_object* v___y_4022_){
_start:
{
lean_object* v_a_4025_; uint8_t v___x_4029_; 
v___x_4029_ = lean_usize_dec_eq(v_i_4019_, v_stop_4020_);
if (v___x_4029_ == 0)
{
lean_object* v___x_4030_; lean_object* v___x_4031_; lean_object* v___x_4032_; uint8_t v___x_4033_; 
v___x_4030_ = lean_array_uget_borrowed(v_as_4018_, v_i_4019_);
v___x_4031_ = lean_unsigned_to_nat(0u);
v___x_4032_ = lean_array_get_size(v___x_4030_);
v___x_4033_ = lean_nat_dec_lt(v___x_4031_, v___x_4032_);
if (v___x_4033_ == 0)
{
v_a_4025_ = v_b_4021_;
goto v___jp_4024_;
}
else
{
size_t v___x_4034_; size_t v___x_4035_; lean_object* v___x_4036_; 
v___x_4034_ = ((size_t)0ULL);
v___x_4035_ = lean_usize_of_nat(v___x_4032_);
v___x_4036_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg(v___x_4030_, v___x_4034_, v___x_4035_, v_b_4021_);
if (lean_obj_tag(v___x_4036_) == 0)
{
lean_object* v_a_4037_; 
v_a_4037_ = lean_ctor_get(v___x_4036_, 0);
lean_inc(v_a_4037_);
lean_dec_ref_known(v___x_4036_, 1);
v_a_4025_ = v_a_4037_;
goto v___jp_4024_;
}
else
{
return v___x_4036_;
}
}
}
else
{
lean_object* v___x_4038_; 
v___x_4038_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4038_, 0, v_b_4021_);
return v___x_4038_;
}
v___jp_4024_:
{
size_t v___x_4026_; size_t v___x_4027_; 
v___x_4026_ = ((size_t)1ULL);
v___x_4027_ = lean_usize_add(v_i_4019_, v___x_4026_);
v_i_4019_ = v___x_4027_;
v_b_4021_ = v_a_4025_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__1___boxed(lean_object* v_as_4039_, lean_object* v_i_4040_, lean_object* v_stop_4041_, lean_object* v_b_4042_, lean_object* v___y_4043_, lean_object* v___y_4044_){
_start:
{
size_t v_i_boxed_4045_; size_t v_stop_boxed_4046_; lean_object* v_res_4047_; 
v_i_boxed_4045_ = lean_unbox_usize(v_i_4040_);
lean_dec(v_i_4040_);
v_stop_boxed_4046_ = lean_unbox_usize(v_stop_4041_);
lean_dec(v_stop_4041_);
v_res_4047_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__1(v_as_4039_, v_i_boxed_4045_, v_stop_boxed_4046_, v_b_4042_, v___y_4043_);
lean_dec_ref(v___y_4043_);
lean_dec_ref(v_as_4039_);
return v_res_4047_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_addImported(lean_object* v_es_4048_, lean_object* v_a_4049_){
_start:
{
lean_object* v_a_4052_; lean_object* v___x_4056_; lean_object* v___x_4057_; lean_object* v___x_4058_; lean_object* v___x_4059_; uint8_t v___x_4060_; 
v___x_4056_ = l_Lean_attributeMapRef;
v___x_4057_ = lean_st_ref_get(v___x_4056_);
v___x_4058_ = lean_unsigned_to_nat(0u);
v___x_4059_ = lean_array_get_size(v_es_4048_);
v___x_4060_ = lean_nat_dec_lt(v___x_4058_, v___x_4059_);
if (v___x_4060_ == 0)
{
v_a_4052_ = v___x_4057_;
goto v___jp_4051_;
}
else
{
size_t v___x_4061_; size_t v___x_4062_; lean_object* v___x_4063_; 
v___x_4061_ = ((size_t)0ULL);
v___x_4062_ = lean_usize_of_nat(v___x_4059_);
v___x_4063_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__1(v_es_4048_, v___x_4061_, v___x_4062_, v___x_4057_, v_a_4049_);
if (lean_obj_tag(v___x_4063_) == 0)
{
lean_object* v_a_4064_; 
v_a_4064_ = lean_ctor_get(v___x_4063_, 0);
lean_inc(v_a_4064_);
lean_dec_ref_known(v___x_4063_, 1);
v_a_4052_ = v_a_4064_;
goto v___jp_4051_;
}
else
{
lean_object* v_a_4065_; lean_object* v___x_4067_; uint8_t v_isShared_4068_; uint8_t v_isSharedCheck_4072_; 
v_a_4065_ = lean_ctor_get(v___x_4063_, 0);
v_isSharedCheck_4072_ = !lean_is_exclusive(v___x_4063_);
if (v_isSharedCheck_4072_ == 0)
{
v___x_4067_ = v___x_4063_;
v_isShared_4068_ = v_isSharedCheck_4072_;
goto v_resetjp_4066_;
}
else
{
lean_inc(v_a_4065_);
lean_dec(v___x_4063_);
v___x_4067_ = lean_box(0);
v_isShared_4068_ = v_isSharedCheck_4072_;
goto v_resetjp_4066_;
}
v_resetjp_4066_:
{
lean_object* v___x_4070_; 
if (v_isShared_4068_ == 0)
{
v___x_4070_ = v___x_4067_;
goto v_reusejp_4069_;
}
else
{
lean_object* v_reuseFailAlloc_4071_; 
v_reuseFailAlloc_4071_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4071_, 0, v_a_4065_);
v___x_4070_ = v_reuseFailAlloc_4071_;
goto v_reusejp_4069_;
}
v_reusejp_4069_:
{
return v___x_4070_;
}
}
}
}
v___jp_4051_:
{
lean_object* v___x_4053_; lean_object* v___x_4054_; lean_object* v___x_4055_; 
v___x_4053_ = lean_box(0);
v___x_4054_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4054_, 0, v___x_4053_);
lean_ctor_set(v___x_4054_, 1, v_a_4052_);
v___x_4055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4055_, 0, v___x_4054_);
return v___x_4055_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_addImported___boxed(lean_object* v_es_4073_, lean_object* v_a_4074_, lean_object* v_a_4075_){
_start:
{
lean_object* v_res_4076_; 
v_res_4076_ = l___private_Lean_Attributes_0__Lean_AttributeExtension_addImported(v_es_4073_, v_a_4074_);
lean_dec_ref(v_a_4074_);
lean_dec_ref(v_es_4073_);
return v_res_4076_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0(lean_object* v_as_4077_, size_t v_i_4078_, size_t v_stop_4079_, lean_object* v_b_4080_, lean_object* v___y_4081_){
_start:
{
lean_object* v___x_4083_; 
v___x_4083_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg(v_as_4077_, v_i_4078_, v_stop_4079_, v_b_4080_);
return v___x_4083_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___boxed(lean_object* v_as_4084_, lean_object* v_i_4085_, lean_object* v_stop_4086_, lean_object* v_b_4087_, lean_object* v___y_4088_, lean_object* v___y_4089_){
_start:
{
size_t v_i_boxed_4090_; size_t v_stop_boxed_4091_; lean_object* v_res_4092_; 
v_i_boxed_4090_ = lean_unbox_usize(v_i_4085_);
lean_dec(v_i_4085_);
v_stop_boxed_4091_ = lean_unbox_usize(v_stop_4086_);
lean_dec(v_stop_4086_);
v_res_4092_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0(v_as_4084_, v_i_boxed_4090_, v_stop_boxed_4091_, v_b_4087_, v___y_4088_);
lean_dec_ref(v___y_4088_);
lean_dec_ref(v_as_4084_);
return v_res_4092_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_addAttrEntry(lean_object* v_s_4093_, lean_object* v_e_4094_){
_start:
{
lean_object* v_snd_4095_; lean_object* v_toAttributeImplCore_4096_; lean_object* v_fst_4097_; lean_object* v___x_4099_; uint8_t v_isShared_4100_; uint8_t v_isSharedCheck_4115_; 
v_snd_4095_ = lean_ctor_get(v_e_4094_, 1);
lean_inc(v_snd_4095_);
v_toAttributeImplCore_4096_ = lean_ctor_get(v_snd_4095_, 0);
v_fst_4097_ = lean_ctor_get(v_e_4094_, 0);
v_isSharedCheck_4115_ = !lean_is_exclusive(v_e_4094_);
if (v_isSharedCheck_4115_ == 0)
{
lean_object* v_unused_4116_; 
v_unused_4116_ = lean_ctor_get(v_e_4094_, 1);
lean_dec(v_unused_4116_);
v___x_4099_ = v_e_4094_;
v_isShared_4100_ = v_isSharedCheck_4115_;
goto v_resetjp_4098_;
}
else
{
lean_inc(v_fst_4097_);
lean_dec(v_e_4094_);
v___x_4099_ = lean_box(0);
v_isShared_4100_ = v_isSharedCheck_4115_;
goto v_resetjp_4098_;
}
v_resetjp_4098_:
{
lean_object* v_newEntries_4101_; lean_object* v_map_4102_; lean_object* v___x_4104_; uint8_t v_isShared_4105_; uint8_t v_isSharedCheck_4114_; 
v_newEntries_4101_ = lean_ctor_get(v_s_4093_, 0);
v_map_4102_ = lean_ctor_get(v_s_4093_, 1);
v_isSharedCheck_4114_ = !lean_is_exclusive(v_s_4093_);
if (v_isSharedCheck_4114_ == 0)
{
v___x_4104_ = v_s_4093_;
v_isShared_4105_ = v_isSharedCheck_4114_;
goto v_resetjp_4103_;
}
else
{
lean_inc(v_map_4102_);
lean_inc(v_newEntries_4101_);
lean_dec(v_s_4093_);
v___x_4104_ = lean_box(0);
v_isShared_4105_ = v_isSharedCheck_4114_;
goto v_resetjp_4103_;
}
v_resetjp_4103_:
{
lean_object* v_name_4106_; lean_object* v___x_4108_; 
v_name_4106_ = lean_ctor_get(v_toAttributeImplCore_4096_, 1);
lean_inc(v_name_4106_);
if (v_isShared_4100_ == 0)
{
lean_ctor_set_tag(v___x_4099_, 1);
lean_ctor_set(v___x_4099_, 1, v_newEntries_4101_);
v___x_4108_ = v___x_4099_;
goto v_reusejp_4107_;
}
else
{
lean_object* v_reuseFailAlloc_4113_; 
v_reuseFailAlloc_4113_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4113_, 0, v_fst_4097_);
lean_ctor_set(v_reuseFailAlloc_4113_, 1, v_newEntries_4101_);
v___x_4108_ = v_reuseFailAlloc_4113_;
goto v_reusejp_4107_;
}
v_reusejp_4107_:
{
lean_object* v___x_4109_; lean_object* v___x_4111_; 
v___x_4109_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(v_map_4102_, v_name_4106_, v_snd_4095_);
if (v_isShared_4105_ == 0)
{
lean_ctor_set(v___x_4104_, 1, v___x_4109_);
lean_ctor_set(v___x_4104_, 0, v___x_4108_);
v___x_4111_ = v___x_4104_;
goto v_reusejp_4110_;
}
else
{
lean_object* v_reuseFailAlloc_4112_; 
v_reuseFailAlloc_4112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4112_, 0, v___x_4108_);
lean_ctor_set(v_reuseFailAlloc_4112_, 1, v___x_4109_);
v___x_4111_ = v_reuseFailAlloc_4112_;
goto v_reusejp_4110_;
}
v_reusejp_4110_:
{
return v___x_4111_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_(lean_object* v_x_4117_, lean_object* v_s_4118_){
_start:
{
lean_object* v_newEntries_4119_; lean_object* v___x_4120_; lean_object* v___x_4121_; lean_object* v___x_4122_; 
v_newEntries_4119_ = lean_ctor_get(v_s_4118_, 0);
lean_inc(v_newEntries_4119_);
lean_dec_ref(v_s_4118_);
v___x_4120_ = l_List_reverse___redArg(v_newEntries_4119_);
v___x_4121_ = lean_array_mk(v___x_4120_);
lean_inc_ref_n(v___x_4121_, 2);
v___x_4122_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4122_, 0, v___x_4121_);
lean_ctor_set(v___x_4122_, 1, v___x_4121_);
lean_ctor_set(v___x_4122_, 2, v___x_4121_);
return v___x_4122_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2____boxed(lean_object* v_x_4123_, lean_object* v_s_4124_){
_start:
{
lean_object* v_res_4125_; 
v_res_4125_ = l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_(v_x_4123_, v_s_4124_);
lean_dec_ref(v_x_4123_);
return v_res_4125_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_(lean_object* v_s_4126_){
_start:
{
lean_object* v_newEntries_4127_; lean_object* v___x_4129_; uint8_t v_isShared_4130_; uint8_t v_isSharedCheck_4138_; 
v_newEntries_4127_ = lean_ctor_get(v_s_4126_, 0);
v_isSharedCheck_4138_ = !lean_is_exclusive(v_s_4126_);
if (v_isSharedCheck_4138_ == 0)
{
lean_object* v_unused_4139_; 
v_unused_4139_ = lean_ctor_get(v_s_4126_, 1);
lean_dec(v_unused_4139_);
v___x_4129_ = v_s_4126_;
v_isShared_4130_ = v_isSharedCheck_4138_;
goto v_resetjp_4128_;
}
else
{
lean_inc(v_newEntries_4127_);
lean_dec(v_s_4126_);
v___x_4129_ = lean_box(0);
v_isShared_4130_ = v_isSharedCheck_4138_;
goto v_resetjp_4128_;
}
v_resetjp_4128_:
{
lean_object* v___x_4131_; lean_object* v___x_4132_; lean_object* v___x_4133_; lean_object* v___x_4134_; lean_object* v___x_4136_; 
v___x_4131_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___lam__4___closed__4_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_));
v___x_4132_ = l_List_lengthTR___redArg(v_newEntries_4127_);
lean_dec(v_newEntries_4127_);
v___x_4133_ = l_Nat_reprFast(v___x_4132_);
v___x_4134_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4134_, 0, v___x_4133_);
if (v_isShared_4130_ == 0)
{
lean_ctor_set_tag(v___x_4129_, 5);
lean_ctor_set(v___x_4129_, 1, v___x_4134_);
lean_ctor_set(v___x_4129_, 0, v___x_4131_);
v___x_4136_ = v___x_4129_;
goto v_reusejp_4135_;
}
else
{
lean_object* v_reuseFailAlloc_4137_; 
v_reuseFailAlloc_4137_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4137_, 0, v___x_4131_);
lean_ctor_set(v_reuseFailAlloc_4137_, 1, v___x_4134_);
v___x_4136_ = v_reuseFailAlloc_4137_;
goto v_reusejp_4135_;
}
v_reusejp_4135_:
{
return v___x_4136_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_(lean_object* v_s_4140_){
_start:
{
lean_object* v_newEntries_4141_; lean_object* v___x_4142_; lean_object* v___x_4143_; 
v_newEntries_4141_ = lean_ctor_get(v_s_4140_, 0);
lean_inc(v_newEntries_4141_);
lean_dec_ref(v_s_4140_);
v___x_4142_ = l_List_reverse___redArg(v_newEntries_4141_);
v___x_4143_ = lean_array_mk(v___x_4142_);
return v___x_4143_;
}
}
static lean_object* _init_l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_(void){
_start:
{
uint8_t v___x_4153_; lean_object* v___x_4154_; lean_object* v___x_4155_; lean_object* v___f_4156_; lean_object* v___f_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; lean_object* v___x_4160_; lean_object* v___x_4161_; lean_object* v___x_4162_; 
v___x_4153_ = 0;
v___x_4154_ = lean_box(0);
v___x_4155_ = lean_box(2);
v___f_4156_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_));
v___f_4157_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_));
v___x_4158_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_));
v___x_4159_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_));
v___x_4160_ = lean_alloc_closure((void*)(l___private_Lean_Attributes_0__Lean_AttributeExtension_mkInitial___boxed), 1, 0);
v___x_4161_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_));
v___x_4162_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_4162_, 0, v___x_4161_);
lean_ctor_set(v___x_4162_, 1, v___x_4160_);
lean_ctor_set(v___x_4162_, 2, v___x_4159_);
lean_ctor_set(v___x_4162_, 3, v___x_4158_);
lean_ctor_set(v___x_4162_, 4, v___f_4157_);
lean_ctor_set(v___x_4162_, 5, v___f_4156_);
lean_ctor_set(v___x_4162_, 6, v___x_4155_);
lean_ctor_set(v___x_4162_, 7, v___x_4154_);
lean_ctor_set_uint8(v___x_4162_, sizeof(void*)*8, v___x_4153_);
lean_ctor_set_uint8(v___x_4162_, sizeof(void*)*8 + 1, v___x_4153_);
return v___x_4162_;
}
}
static lean_object* _init_l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___f_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; 
v___f_4163_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_));
v___x_4164_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_);
v___x_4165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4165_, 0, v___x_4164_);
lean_ctor_set(v___x_4165_, 1, v___f_4163_);
return v___x_4165_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4171_; uint8_t v___x_4172_; lean_object* v___x_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; 
v___x_4171_ = lean_box(0);
v___x_4172_ = 0;
v___x_4173_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_);
v___x_4174_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__9_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_));
v___x_4175_ = l_Lean_registerPersistentEnvExtensionWithPolicyUnsafe___redArg(v___x_4173_, v___x_4174_, v___x_4171_, v___x_4172_, v___x_4171_);
return v___x_4175_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2____boxed(lean_object* v_a_4176_){
_start:
{
lean_object* v_res_4177_; 
v_res_4177_ = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_();
return v_res_4177_;
}
}
LEAN_EXPORT lean_object* l_Lean_isBuiltinAttribute(lean_object* v_n_4178_){
_start:
{
lean_object* v___x_4180_; lean_object* v___x_4181_; uint8_t v___x_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; 
v___x_4180_ = l_Lean_attributeMapRef;
v___x_4181_ = lean_st_ref_get(v___x_4180_);
v___x_4182_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(v___x_4181_, v_n_4178_);
lean_dec(v___x_4181_);
v___x_4183_ = lean_box(v___x_4182_);
v___x_4184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4184_, 0, v___x_4183_);
return v___x_4184_;
}
}
LEAN_EXPORT lean_object* l_Lean_isBuiltinAttribute___boxed(lean_object* v_n_4185_, lean_object* v_a_4186_){
_start:
{
lean_object* v_res_4187_; 
v_res_4187_ = l_Lean_isBuiltinAttribute(v_n_4185_);
lean_dec(v_n_4185_);
return v_res_4187_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_getBuiltinAttributeNames_spec__0(lean_object* v_x_4188_, lean_object* v_x_4189_){
_start:
{
if (lean_obj_tag(v_x_4189_) == 0)
{
return v_x_4188_;
}
else
{
lean_object* v_key_4190_; lean_object* v_tail_4191_; lean_object* v___x_4192_; 
v_key_4190_ = lean_ctor_get(v_x_4189_, 0);
v_tail_4191_ = lean_ctor_get(v_x_4189_, 2);
lean_inc(v_key_4190_);
v___x_4192_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4192_, 0, v_key_4190_);
lean_ctor_set(v___x_4192_, 1, v_x_4188_);
v_x_4188_ = v___x_4192_;
v_x_4189_ = v_tail_4191_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_getBuiltinAttributeNames_spec__0___boxed(lean_object* v_x_4194_, lean_object* v_x_4195_){
_start:
{
lean_object* v_res_4196_; 
v_res_4196_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_getBuiltinAttributeNames_spec__0(v_x_4194_, v_x_4195_);
lean_dec(v_x_4195_);
return v_res_4196_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1(lean_object* v_as_4197_, size_t v_i_4198_, size_t v_stop_4199_, lean_object* v_b_4200_){
_start:
{
uint8_t v___x_4201_; 
v___x_4201_ = lean_usize_dec_eq(v_i_4198_, v_stop_4199_);
if (v___x_4201_ == 0)
{
lean_object* v___x_4202_; lean_object* v___x_4203_; size_t v___x_4204_; size_t v___x_4205_; 
v___x_4202_ = lean_array_uget_borrowed(v_as_4197_, v_i_4198_);
v___x_4203_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_getBuiltinAttributeNames_spec__0(v_b_4200_, v___x_4202_);
v___x_4204_ = ((size_t)1ULL);
v___x_4205_ = lean_usize_add(v_i_4198_, v___x_4204_);
v_i_4198_ = v___x_4205_;
v_b_4200_ = v___x_4203_;
goto _start;
}
else
{
return v_b_4200_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1___boxed(lean_object* v_as_4207_, lean_object* v_i_4208_, lean_object* v_stop_4209_, lean_object* v_b_4210_){
_start:
{
size_t v_i_boxed_4211_; size_t v_stop_boxed_4212_; lean_object* v_res_4213_; 
v_i_boxed_4211_ = lean_unbox_usize(v_i_4208_);
lean_dec(v_i_4208_);
v_stop_boxed_4212_ = lean_unbox_usize(v_stop_4209_);
lean_dec(v_stop_4209_);
v_res_4213_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1(v_as_4207_, v_i_boxed_4211_, v_stop_boxed_4212_, v_b_4210_);
lean_dec_ref(v_as_4207_);
return v_res_4213_;
}
}
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeNames(){
_start:
{
lean_object* v___x_4215_; lean_object* v___x_4216_; lean_object* v_buckets_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; lean_object* v___x_4220_; uint8_t v___x_4221_; 
v___x_4215_ = l_Lean_attributeMapRef;
v___x_4216_ = lean_st_ref_get(v___x_4215_);
v_buckets_4217_ = lean_ctor_get(v___x_4216_, 1);
lean_inc_ref(v_buckets_4217_);
lean_dec(v___x_4216_);
v___x_4218_ = lean_box(0);
v___x_4219_ = lean_unsigned_to_nat(0u);
v___x_4220_ = lean_array_get_size(v_buckets_4217_);
v___x_4221_ = lean_nat_dec_lt(v___x_4219_, v___x_4220_);
if (v___x_4221_ == 0)
{
lean_object* v___x_4222_; 
lean_dec_ref(v_buckets_4217_);
v___x_4222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4222_, 0, v___x_4218_);
return v___x_4222_;
}
else
{
size_t v___x_4223_; size_t v___x_4224_; lean_object* v___x_4225_; lean_object* v___x_4226_; 
v___x_4223_ = ((size_t)0ULL);
v___x_4224_ = lean_usize_of_nat(v___x_4220_);
v___x_4225_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1(v_buckets_4217_, v___x_4223_, v___x_4224_, v___x_4218_);
lean_dec_ref(v_buckets_4217_);
v___x_4226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4226_, 0, v___x_4225_);
return v___x_4226_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeNames___boxed(lean_object* v_a_4227_){
_start:
{
lean_object* v_res_4228_; 
v_res_4228_ = l_Lean_getBuiltinAttributeNames();
return v_res_4228_;
}
}
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeImpl(lean_object* v_attrName_4230_){
_start:
{
lean_object* v___x_4232_; lean_object* v___x_4233_; lean_object* v___x_4234_; 
v___x_4232_ = l_Lean_attributeMapRef;
v___x_4233_ = lean_st_ref_get(v___x_4232_);
v___x_4234_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v___x_4233_, v_attrName_4230_);
lean_dec(v___x_4233_);
if (lean_obj_tag(v___x_4234_) == 0)
{
lean_object* v___x_4235_; uint8_t v___x_4236_; lean_object* v___x_4237_; lean_object* v___x_4238_; lean_object* v___x_4239_; lean_object* v___x_4240_; lean_object* v___x_4241_; lean_object* v___x_4242_; 
v___x_4235_ = ((lean_object*)(l_Lean_getBuiltinAttributeImpl___closed__0));
v___x_4236_ = 1;
v___x_4237_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_attrName_4230_, v___x_4236_);
v___x_4238_ = lean_string_append(v___x_4235_, v___x_4237_);
lean_dec_ref(v___x_4237_);
v___x_4239_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__4));
v___x_4240_ = lean_string_append(v___x_4238_, v___x_4239_);
v___x_4241_ = lean_mk_io_user_error(v___x_4240_);
v___x_4242_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4242_, 0, v___x_4241_);
return v___x_4242_;
}
else
{
lean_object* v_val_4243_; lean_object* v___x_4245_; uint8_t v_isShared_4246_; uint8_t v_isSharedCheck_4250_; 
lean_dec(v_attrName_4230_);
v_val_4243_ = lean_ctor_get(v___x_4234_, 0);
v_isSharedCheck_4250_ = !lean_is_exclusive(v___x_4234_);
if (v_isSharedCheck_4250_ == 0)
{
v___x_4245_ = v___x_4234_;
v_isShared_4246_ = v_isSharedCheck_4250_;
goto v_resetjp_4244_;
}
else
{
lean_inc(v_val_4243_);
lean_dec(v___x_4234_);
v___x_4245_ = lean_box(0);
v_isShared_4246_ = v_isSharedCheck_4250_;
goto v_resetjp_4244_;
}
v_resetjp_4244_:
{
lean_object* v___x_4248_; 
if (v_isShared_4246_ == 0)
{
lean_ctor_set_tag(v___x_4245_, 0);
v___x_4248_ = v___x_4245_;
goto v_reusejp_4247_;
}
else
{
lean_object* v_reuseFailAlloc_4249_; 
v_reuseFailAlloc_4249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4249_, 0, v_val_4243_);
v___x_4248_ = v_reuseFailAlloc_4249_;
goto v_reusejp_4247_;
}
v_reusejp_4247_:
{
return v___x_4248_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeImpl___boxed(lean_object* v_attrName_4251_, lean_object* v_a_4252_){
_start:
{
lean_object* v_res_4253_; 
v_res_4253_ = l_Lean_getBuiltinAttributeImpl(v_attrName_4251_);
return v_res_4253_;
}
}
LEAN_EXPORT uint8_t l_Lean_isAttribute(lean_object* v_env_4254_, lean_object* v_attrName_4255_){
_start:
{
lean_object* v___x_4256_; lean_object* v_toEnvExtension_4257_; lean_object* v_asyncMode_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; uint8_t v___x_4261_; lean_object* v___x_4262_; lean_object* v_map_4263_; uint8_t v___x_4264_; 
v___x_4256_ = l_Lean_attributeExtension;
v_toEnvExtension_4257_ = lean_ctor_get(v___x_4256_, 0);
v_asyncMode_4258_ = lean_ctor_get(v_toEnvExtension_4257_, 2);
v___x_4259_ = l_Lean_instInhabitedAttributeExtensionState_default;
v___x_4260_ = lean_box(0);
v___x_4261_ = 0;
v___x_4262_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_4259_, v___x_4256_, v_env_4254_, v_asyncMode_4258_, v___x_4260_, v___x_4261_);
v_map_4263_ = lean_ctor_get(v___x_4262_, 1);
lean_inc_ref(v_map_4263_);
lean_dec(v___x_4262_);
v___x_4264_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(v_map_4263_, v_attrName_4255_);
lean_dec_ref(v_map_4263_);
return v___x_4264_;
}
}
LEAN_EXPORT lean_object* l_Lean_isAttribute___boxed(lean_object* v_env_4265_, lean_object* v_attrName_4266_){
_start:
{
uint8_t v_res_4267_; lean_object* v_r_4268_; 
v_res_4267_ = l_Lean_isAttribute(v_env_4265_, v_attrName_4266_);
lean_dec(v_attrName_4266_);
v_r_4268_ = lean_box(v_res_4267_);
return v_r_4268_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAttributeNames(lean_object* v_env_4269_){
_start:
{
lean_object* v___x_4270_; lean_object* v_toEnvExtension_4271_; lean_object* v_asyncMode_4272_; lean_object* v___x_4273_; lean_object* v___x_4274_; uint8_t v___x_4275_; lean_object* v___x_4276_; lean_object* v_map_4277_; lean_object* v_buckets_4278_; lean_object* v___x_4279_; lean_object* v___x_4280_; lean_object* v___x_4281_; uint8_t v___x_4282_; 
v___x_4270_ = l_Lean_attributeExtension;
v_toEnvExtension_4271_ = lean_ctor_get(v___x_4270_, 0);
v_asyncMode_4272_ = lean_ctor_get(v_toEnvExtension_4271_, 2);
v___x_4273_ = l_Lean_instInhabitedAttributeExtensionState_default;
v___x_4274_ = lean_box(0);
v___x_4275_ = 0;
v___x_4276_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_4273_, v___x_4270_, v_env_4269_, v_asyncMode_4272_, v___x_4274_, v___x_4275_);
v_map_4277_ = lean_ctor_get(v___x_4276_, 1);
lean_inc_ref(v_map_4277_);
lean_dec(v___x_4276_);
v_buckets_4278_ = lean_ctor_get(v_map_4277_, 1);
lean_inc_ref(v_buckets_4278_);
lean_dec_ref(v_map_4277_);
v___x_4279_ = lean_box(0);
v___x_4280_ = lean_unsigned_to_nat(0u);
v___x_4281_ = lean_array_get_size(v_buckets_4278_);
v___x_4282_ = lean_nat_dec_lt(v___x_4280_, v___x_4281_);
if (v___x_4282_ == 0)
{
lean_dec_ref(v_buckets_4278_);
return v___x_4279_;
}
else
{
size_t v___x_4283_; size_t v___x_4284_; lean_object* v___x_4285_; 
v___x_4283_ = ((size_t)0ULL);
v___x_4284_ = lean_usize_of_nat(v___x_4281_);
v___x_4285_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1(v_buckets_4278_, v___x_4283_, v___x_4284_, v___x_4279_);
lean_dec_ref(v_buckets_4278_);
return v___x_4285_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getAttributeImpl(lean_object* v_env_4286_, lean_object* v_attrName_4287_){
_start:
{
lean_object* v___x_4288_; lean_object* v_toEnvExtension_4289_; lean_object* v_asyncMode_4290_; lean_object* v___x_4291_; lean_object* v___x_4292_; uint8_t v___x_4293_; lean_object* v___x_4294_; lean_object* v_map_4295_; lean_object* v___x_4296_; 
v___x_4288_ = l_Lean_attributeExtension;
v_toEnvExtension_4289_ = lean_ctor_get(v___x_4288_, 0);
v_asyncMode_4290_ = lean_ctor_get(v_toEnvExtension_4289_, 2);
v___x_4291_ = l_Lean_instInhabitedAttributeExtensionState_default;
v___x_4292_ = lean_box(0);
v___x_4293_ = 0;
v___x_4294_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_4291_, v___x_4288_, v_env_4286_, v_asyncMode_4290_, v___x_4292_, v___x_4293_);
v_map_4295_ = lean_ctor_get(v___x_4294_, 1);
lean_inc_ref(v_map_4295_);
lean_dec(v___x_4294_);
v___x_4296_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v_map_4295_, v_attrName_4287_);
lean_dec_ref(v_map_4295_);
if (lean_obj_tag(v___x_4296_) == 0)
{
lean_object* v___x_4297_; uint8_t v___x_4298_; lean_object* v___x_4299_; lean_object* v___x_4300_; lean_object* v___x_4301_; lean_object* v___x_4302_; lean_object* v___x_4303_; 
v___x_4297_ = ((lean_object*)(l_Lean_getBuiltinAttributeImpl___closed__0));
v___x_4298_ = 1;
v___x_4299_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_attrName_4287_, v___x_4298_);
v___x_4300_ = lean_string_append(v___x_4297_, v___x_4299_);
lean_dec_ref(v___x_4299_);
v___x_4301_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__4));
v___x_4302_ = lean_string_append(v___x_4300_, v___x_4301_);
v___x_4303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4303_, 0, v___x_4302_);
return v___x_4303_;
}
else
{
lean_object* v_val_4304_; lean_object* v___x_4306_; uint8_t v_isShared_4307_; uint8_t v_isSharedCheck_4311_; 
lean_dec(v_attrName_4287_);
v_val_4304_ = lean_ctor_get(v___x_4296_, 0);
v_isSharedCheck_4311_ = !lean_is_exclusive(v___x_4296_);
if (v_isSharedCheck_4311_ == 0)
{
v___x_4306_ = v___x_4296_;
v_isShared_4307_ = v_isSharedCheck_4311_;
goto v_resetjp_4305_;
}
else
{
lean_inc(v_val_4304_);
lean_dec(v___x_4296_);
v___x_4306_ = lean_box(0);
v_isShared_4307_ = v_isSharedCheck_4311_;
goto v_resetjp_4305_;
}
v_resetjp_4305_:
{
lean_object* v___x_4309_; 
if (v_isShared_4307_ == 0)
{
v___x_4309_ = v___x_4306_;
goto v_reusejp_4308_;
}
else
{
lean_object* v_reuseFailAlloc_4310_; 
v_reuseFailAlloc_4310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4310_, 0, v_val_4304_);
v___x_4309_ = v_reuseFailAlloc_4310_;
goto v_reusejp_4308_;
}
v_reusejp_4308_:
{
return v___x_4309_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerAttributeOfBuilder(lean_object* v_env_4312_, lean_object* v_builderId_4313_, lean_object* v_ref_4314_, lean_object* v_args_4315_){
_start:
{
lean_object* v_entry_4317_; lean_object* v___x_4318_; 
v_entry_4317_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_entry_4317_, 0, v_builderId_4313_);
lean_ctor_set(v_entry_4317_, 1, v_ref_4314_);
lean_ctor_set(v_entry_4317_, 2, v_args_4315_);
lean_inc_ref(v_entry_4317_);
v___x_4318_ = l_Lean_mkAttributeImplOfEntry(v_entry_4317_);
if (lean_obj_tag(v___x_4318_) == 0)
{
lean_object* v_a_4319_; lean_object* v___x_4321_; uint8_t v_isShared_4322_; uint8_t v_isSharedCheck_4345_; 
v_a_4319_ = lean_ctor_get(v___x_4318_, 0);
v_isSharedCheck_4345_ = !lean_is_exclusive(v___x_4318_);
if (v_isSharedCheck_4345_ == 0)
{
v___x_4321_ = v___x_4318_;
v_isShared_4322_ = v_isSharedCheck_4345_;
goto v_resetjp_4320_;
}
else
{
lean_inc(v_a_4319_);
lean_dec(v___x_4318_);
v___x_4321_ = lean_box(0);
v_isShared_4322_ = v_isSharedCheck_4345_;
goto v_resetjp_4320_;
}
v_resetjp_4320_:
{
lean_object* v_toAttributeImplCore_4323_; lean_object* v_name_4324_; uint8_t v___x_4325_; 
v_toAttributeImplCore_4323_ = lean_ctor_get(v_a_4319_, 0);
v_name_4324_ = lean_ctor_get(v_toAttributeImplCore_4323_, 1);
lean_inc_ref(v_env_4312_);
v___x_4325_ = l_Lean_isAttribute(v_env_4312_, v_name_4324_);
if (v___x_4325_ == 0)
{
lean_object* v___x_4326_; lean_object* v_toEnvExtension_4327_; lean_object* v_asyncMode_4328_; lean_object* v___x_4329_; lean_object* v___x_4330_; lean_object* v___x_4331_; lean_object* v___x_4332_; lean_object* v___x_4334_; 
v___x_4326_ = l_Lean_attributeExtension;
v_toEnvExtension_4327_ = lean_ctor_get(v___x_4326_, 0);
v_asyncMode_4328_ = lean_ctor_get(v_toEnvExtension_4327_, 2);
v___x_4329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4329_, 0, v_entry_4317_);
lean_ctor_set(v___x_4329_, 1, v_a_4319_);
v___x_4330_ = lean_box(0);
v___x_4331_ = lean_box(0);
v___x_4332_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_4326_, v_env_4312_, v___x_4329_, v_asyncMode_4328_, v___x_4330_, v___x_4331_);
if (v_isShared_4322_ == 0)
{
lean_ctor_set(v___x_4321_, 0, v___x_4332_);
v___x_4334_ = v___x_4321_;
goto v_reusejp_4333_;
}
else
{
lean_object* v_reuseFailAlloc_4335_; 
v_reuseFailAlloc_4335_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4335_, 0, v___x_4332_);
v___x_4334_ = v_reuseFailAlloc_4335_;
goto v_reusejp_4333_;
}
v_reusejp_4333_:
{
return v___x_4334_;
}
}
else
{
lean_object* v___x_4336_; lean_object* v___x_4337_; lean_object* v___x_4338_; lean_object* v___x_4339_; lean_object* v___x_4340_; lean_object* v___x_4341_; lean_object* v___x_4343_; 
lean_inc(v_name_4324_);
lean_dec(v_a_4319_);
lean_dec_ref_known(v_entry_4317_, 3);
lean_dec_ref(v_env_4312_);
v___x_4336_ = ((lean_object*)(l_Lean_registerBuiltinAttribute___closed__2));
v___x_4337_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_4324_, v___x_4325_);
v___x_4338_ = lean_string_append(v___x_4336_, v___x_4337_);
lean_dec_ref(v___x_4337_);
v___x_4339_ = ((lean_object*)(l_Lean_registerBuiltinAttribute___closed__3));
v___x_4340_ = lean_string_append(v___x_4338_, v___x_4339_);
v___x_4341_ = lean_mk_io_user_error(v___x_4340_);
if (v_isShared_4322_ == 0)
{
lean_ctor_set_tag(v___x_4321_, 1);
lean_ctor_set(v___x_4321_, 0, v___x_4341_);
v___x_4343_ = v___x_4321_;
goto v_reusejp_4342_;
}
else
{
lean_object* v_reuseFailAlloc_4344_; 
v_reuseFailAlloc_4344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4344_, 0, v___x_4341_);
v___x_4343_ = v_reuseFailAlloc_4344_;
goto v_reusejp_4342_;
}
v_reusejp_4342_:
{
return v___x_4343_;
}
}
}
}
else
{
lean_object* v_a_4346_; lean_object* v___x_4348_; uint8_t v_isShared_4349_; uint8_t v_isSharedCheck_4353_; 
lean_dec_ref_known(v_entry_4317_, 3);
lean_dec_ref(v_env_4312_);
v_a_4346_ = lean_ctor_get(v___x_4318_, 0);
v_isSharedCheck_4353_ = !lean_is_exclusive(v___x_4318_);
if (v_isSharedCheck_4353_ == 0)
{
v___x_4348_ = v___x_4318_;
v_isShared_4349_ = v_isSharedCheck_4353_;
goto v_resetjp_4347_;
}
else
{
lean_inc(v_a_4346_);
lean_dec(v___x_4318_);
v___x_4348_ = lean_box(0);
v_isShared_4349_ = v_isSharedCheck_4353_;
goto v_resetjp_4347_;
}
v_resetjp_4347_:
{
lean_object* v___x_4351_; 
if (v_isShared_4349_ == 0)
{
v___x_4351_ = v___x_4348_;
goto v_reusejp_4350_;
}
else
{
lean_object* v_reuseFailAlloc_4352_; 
v_reuseFailAlloc_4352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4352_, 0, v_a_4346_);
v___x_4351_ = v_reuseFailAlloc_4352_;
goto v_reusejp_4350_;
}
v_reusejp_4350_:
{
return v___x_4351_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerAttributeOfBuilder___boxed(lean_object* v_env_4354_, lean_object* v_builderId_4355_, lean_object* v_ref_4356_, lean_object* v_args_4357_, lean_object* v_a_4358_){
_start:
{
lean_object* v_res_4359_; 
v_res_4359_ = l_Lean_registerAttributeOfBuilder(v_env_4354_, v_builderId_4355_, v_ref_4356_, v_args_4357_);
return v_res_4359_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg(lean_object* v_x_4360_, lean_object* v___y_4361_, lean_object* v___y_4362_){
_start:
{
if (lean_obj_tag(v_x_4360_) == 0)
{
lean_object* v_a_4364_; lean_object* v___x_4365_; lean_object* v___x_4366_; 
v_a_4364_ = lean_ctor_get(v_x_4360_, 0);
lean_inc(v_a_4364_);
lean_dec_ref_known(v_x_4360_, 1);
v___x_4365_ = l_Lean_stringToMessageData(v_a_4364_);
v___x_4366_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_4365_, v___y_4361_, v___y_4362_);
return v___x_4366_;
}
else
{
lean_object* v_a_4367_; lean_object* v___x_4369_; uint8_t v_isShared_4370_; uint8_t v_isSharedCheck_4374_; 
v_a_4367_ = lean_ctor_get(v_x_4360_, 0);
v_isSharedCheck_4374_ = !lean_is_exclusive(v_x_4360_);
if (v_isSharedCheck_4374_ == 0)
{
v___x_4369_ = v_x_4360_;
v_isShared_4370_ = v_isSharedCheck_4374_;
goto v_resetjp_4368_;
}
else
{
lean_inc(v_a_4367_);
lean_dec(v_x_4360_);
v___x_4369_ = lean_box(0);
v_isShared_4370_ = v_isSharedCheck_4374_;
goto v_resetjp_4368_;
}
v_resetjp_4368_:
{
lean_object* v___x_4372_; 
if (v_isShared_4370_ == 0)
{
lean_ctor_set_tag(v___x_4369_, 0);
v___x_4372_ = v___x_4369_;
goto v_reusejp_4371_;
}
else
{
lean_object* v_reuseFailAlloc_4373_; 
v_reuseFailAlloc_4373_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4373_, 0, v_a_4367_);
v___x_4372_ = v_reuseFailAlloc_4373_;
goto v_reusejp_4371_;
}
v_reusejp_4371_:
{
return v___x_4372_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg___boxed(lean_object* v_x_4375_, lean_object* v___y_4376_, lean_object* v___y_4377_, lean_object* v___y_4378_){
_start:
{
lean_object* v_res_4379_; 
v_res_4379_ = l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg(v_x_4375_, v___y_4376_, v___y_4377_);
lean_dec(v___y_4377_);
lean_dec_ref(v___y_4376_);
return v_res_4379_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_add(lean_object* v_declName_4380_, lean_object* v_attrName_4381_, lean_object* v_stx_4382_, uint8_t v_kind_4383_, lean_object* v_a_4384_, lean_object* v_a_4385_){
_start:
{
lean_object* v___x_4387_; lean_object* v_env_4388_; lean_object* v___x_4389_; lean_object* v___x_4390_; 
v___x_4387_ = lean_st_ref_get(v_a_4385_);
v_env_4388_ = lean_ctor_get(v___x_4387_, 0);
lean_inc_ref(v_env_4388_);
lean_dec(v___x_4387_);
v___x_4389_ = l_Lean_getAttributeImpl(v_env_4388_, v_attrName_4381_);
v___x_4390_ = l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg(v___x_4389_, v_a_4384_, v_a_4385_);
if (lean_obj_tag(v___x_4390_) == 0)
{
lean_object* v_a_4391_; lean_object* v_add_4392_; lean_object* v___x_4393_; lean_object* v___x_4394_; 
v_a_4391_ = lean_ctor_get(v___x_4390_, 0);
lean_inc(v_a_4391_);
lean_dec_ref_known(v___x_4390_, 1);
v_add_4392_ = lean_ctor_get(v_a_4391_, 1);
lean_inc_ref(v_add_4392_);
lean_dec(v_a_4391_);
v___x_4393_ = lean_box(v_kind_4383_);
lean_inc(v_a_4385_);
lean_inc_ref(v_a_4384_);
v___x_4394_ = lean_apply_6(v_add_4392_, v_declName_4380_, v_stx_4382_, v___x_4393_, v_a_4384_, v_a_4385_, lean_box(0));
return v___x_4394_;
}
else
{
lean_object* v_a_4395_; lean_object* v___x_4397_; uint8_t v_isShared_4398_; uint8_t v_isSharedCheck_4402_; 
lean_dec(v_stx_4382_);
lean_dec(v_declName_4380_);
v_a_4395_ = lean_ctor_get(v___x_4390_, 0);
v_isSharedCheck_4402_ = !lean_is_exclusive(v___x_4390_);
if (v_isSharedCheck_4402_ == 0)
{
v___x_4397_ = v___x_4390_;
v_isShared_4398_ = v_isSharedCheck_4402_;
goto v_resetjp_4396_;
}
else
{
lean_inc(v_a_4395_);
lean_dec(v___x_4390_);
v___x_4397_ = lean_box(0);
v_isShared_4398_ = v_isSharedCheck_4402_;
goto v_resetjp_4396_;
}
v_resetjp_4396_:
{
lean_object* v___x_4400_; 
if (v_isShared_4398_ == 0)
{
v___x_4400_ = v___x_4397_;
goto v_reusejp_4399_;
}
else
{
lean_object* v_reuseFailAlloc_4401_; 
v_reuseFailAlloc_4401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4401_, 0, v_a_4395_);
v___x_4400_ = v_reuseFailAlloc_4401_;
goto v_reusejp_4399_;
}
v_reusejp_4399_:
{
return v___x_4400_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_add___boxed(lean_object* v_declName_4403_, lean_object* v_attrName_4404_, lean_object* v_stx_4405_, lean_object* v_kind_4406_, lean_object* v_a_4407_, lean_object* v_a_4408_, lean_object* v_a_4409_){
_start:
{
uint8_t v_kind_boxed_4410_; lean_object* v_res_4411_; 
v_kind_boxed_4410_ = lean_unbox(v_kind_4406_);
v_res_4411_ = l_Lean_Attribute_add(v_declName_4403_, v_attrName_4404_, v_stx_4405_, v_kind_boxed_4410_, v_a_4407_, v_a_4408_);
lean_dec(v_a_4408_);
lean_dec_ref(v_a_4407_);
return v_res_4411_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0(lean_object* v_00_u03b1_4412_, lean_object* v_x_4413_, lean_object* v___y_4414_, lean_object* v___y_4415_){
_start:
{
lean_object* v___x_4417_; 
v___x_4417_ = l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg(v_x_4413_, v___y_4414_, v___y_4415_);
return v___x_4417_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___boxed(lean_object* v_00_u03b1_4418_, lean_object* v_x_4419_, lean_object* v___y_4420_, lean_object* v___y_4421_, lean_object* v___y_4422_){
_start:
{
lean_object* v_res_4423_; 
v_res_4423_ = l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0(v_00_u03b1_4418_, v_x_4419_, v___y_4420_, v___y_4421_);
lean_dec(v___y_4421_);
lean_dec_ref(v___y_4420_);
return v_res_4423_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_erase(lean_object* v_declName_4424_, lean_object* v_attrName_4425_, lean_object* v_a_4426_, lean_object* v_a_4427_){
_start:
{
lean_object* v___x_4429_; lean_object* v_env_4430_; lean_object* v___x_4431_; lean_object* v___x_4432_; 
v___x_4429_ = lean_st_ref_get(v_a_4427_);
v_env_4430_ = lean_ctor_get(v___x_4429_, 0);
lean_inc_ref(v_env_4430_);
lean_dec(v___x_4429_);
v___x_4431_ = l_Lean_getAttributeImpl(v_env_4430_, v_attrName_4425_);
v___x_4432_ = l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg(v___x_4431_, v_a_4426_, v_a_4427_);
if (lean_obj_tag(v___x_4432_) == 0)
{
lean_object* v_a_4433_; lean_object* v_erase_4434_; lean_object* v___x_4435_; 
v_a_4433_ = lean_ctor_get(v___x_4432_, 0);
lean_inc(v_a_4433_);
lean_dec_ref_known(v___x_4432_, 1);
v_erase_4434_ = lean_ctor_get(v_a_4433_, 2);
lean_inc_ref(v_erase_4434_);
lean_dec(v_a_4433_);
lean_inc(v_a_4427_);
lean_inc_ref(v_a_4426_);
v___x_4435_ = lean_apply_4(v_erase_4434_, v_declName_4424_, v_a_4426_, v_a_4427_, lean_box(0));
return v___x_4435_;
}
else
{
lean_object* v_a_4436_; lean_object* v___x_4438_; uint8_t v_isShared_4439_; uint8_t v_isSharedCheck_4443_; 
lean_dec(v_declName_4424_);
v_a_4436_ = lean_ctor_get(v___x_4432_, 0);
v_isSharedCheck_4443_ = !lean_is_exclusive(v___x_4432_);
if (v_isSharedCheck_4443_ == 0)
{
v___x_4438_ = v___x_4432_;
v_isShared_4439_ = v_isSharedCheck_4443_;
goto v_resetjp_4437_;
}
else
{
lean_inc(v_a_4436_);
lean_dec(v___x_4432_);
v___x_4438_ = lean_box(0);
v_isShared_4439_ = v_isSharedCheck_4443_;
goto v_resetjp_4437_;
}
v_resetjp_4437_:
{
lean_object* v___x_4441_; 
if (v_isShared_4439_ == 0)
{
v___x_4441_ = v___x_4438_;
goto v_reusejp_4440_;
}
else
{
lean_object* v_reuseFailAlloc_4442_; 
v_reuseFailAlloc_4442_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4442_, 0, v_a_4436_);
v___x_4441_ = v_reuseFailAlloc_4442_;
goto v_reusejp_4440_;
}
v_reusejp_4440_:
{
return v___x_4441_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_erase___boxed(lean_object* v_declName_4444_, lean_object* v_attrName_4445_, lean_object* v_a_4446_, lean_object* v_a_4447_, lean_object* v_a_4448_){
_start:
{
lean_object* v_res_4449_; 
v_res_4449_ = l_Lean_Attribute_erase(v_declName_4444_, v_attrName_4445_, v_a_4446_, v_a_4447_);
lean_dec(v_a_4447_);
lean_dec_ref(v_a_4446_);
return v_res_4449_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_updateEnvAttributesImpl_spec__0(lean_object* v_x_4450_, lean_object* v_x_4451_){
_start:
{
if (lean_obj_tag(v_x_4451_) == 0)
{
return v_x_4450_;
}
else
{
lean_object* v_key_4452_; lean_object* v_value_4453_; lean_object* v_tail_4454_; lean_object* v_newEntries_4455_; lean_object* v_map_4456_; uint8_t v___x_4457_; 
v_key_4452_ = lean_ctor_get(v_x_4451_, 0);
lean_inc(v_key_4452_);
v_value_4453_ = lean_ctor_get(v_x_4451_, 1);
lean_inc(v_value_4453_);
v_tail_4454_ = lean_ctor_get(v_x_4451_, 2);
lean_inc(v_tail_4454_);
lean_dec_ref_known(v_x_4451_, 3);
v_newEntries_4455_ = lean_ctor_get(v_x_4450_, 0);
v_map_4456_ = lean_ctor_get(v_x_4450_, 1);
v___x_4457_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(v_map_4456_, v_key_4452_);
if (v___x_4457_ == 0)
{
lean_object* v___x_4459_; uint8_t v_isShared_4460_; uint8_t v_isSharedCheck_4466_; 
lean_inc_ref(v_map_4456_);
lean_inc(v_newEntries_4455_);
v_isSharedCheck_4466_ = !lean_is_exclusive(v_x_4450_);
if (v_isSharedCheck_4466_ == 0)
{
lean_object* v_unused_4467_; lean_object* v_unused_4468_; 
v_unused_4467_ = lean_ctor_get(v_x_4450_, 1);
lean_dec(v_unused_4467_);
v_unused_4468_ = lean_ctor_get(v_x_4450_, 0);
lean_dec(v_unused_4468_);
v___x_4459_ = v_x_4450_;
v_isShared_4460_ = v_isSharedCheck_4466_;
goto v_resetjp_4458_;
}
else
{
lean_dec(v_x_4450_);
v___x_4459_ = lean_box(0);
v_isShared_4460_ = v_isSharedCheck_4466_;
goto v_resetjp_4458_;
}
v_resetjp_4458_:
{
lean_object* v___x_4461_; lean_object* v___x_4463_; 
v___x_4461_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(v_map_4456_, v_key_4452_, v_value_4453_);
if (v_isShared_4460_ == 0)
{
lean_ctor_set(v___x_4459_, 1, v___x_4461_);
v___x_4463_ = v___x_4459_;
goto v_reusejp_4462_;
}
else
{
lean_object* v_reuseFailAlloc_4465_; 
v_reuseFailAlloc_4465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4465_, 0, v_newEntries_4455_);
lean_ctor_set(v_reuseFailAlloc_4465_, 1, v___x_4461_);
v___x_4463_ = v_reuseFailAlloc_4465_;
goto v_reusejp_4462_;
}
v_reusejp_4462_:
{
v_x_4450_ = v___x_4463_;
v_x_4451_ = v_tail_4454_;
goto _start;
}
}
}
else
{
lean_dec(v_value_4453_);
lean_dec(v_key_4452_);
v_x_4451_ = v_tail_4454_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_updateEnvAttributesImpl_spec__1(lean_object* v_as_4470_, size_t v_i_4471_, size_t v_stop_4472_, lean_object* v_b_4473_){
_start:
{
uint8_t v___x_4474_; 
v___x_4474_ = lean_usize_dec_eq(v_i_4471_, v_stop_4472_);
if (v___x_4474_ == 0)
{
lean_object* v___x_4475_; lean_object* v___x_4476_; size_t v___x_4477_; size_t v___x_4478_; 
v___x_4475_ = lean_array_uget_borrowed(v_as_4470_, v_i_4471_);
lean_inc(v___x_4475_);
v___x_4476_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_updateEnvAttributesImpl_spec__0(v_b_4473_, v___x_4475_);
v___x_4477_ = ((size_t)1ULL);
v___x_4478_ = lean_usize_add(v_i_4471_, v___x_4477_);
v_i_4471_ = v___x_4478_;
v_b_4473_ = v___x_4476_;
goto _start;
}
else
{
return v_b_4473_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_updateEnvAttributesImpl_spec__1___boxed(lean_object* v_as_4480_, lean_object* v_i_4481_, lean_object* v_stop_4482_, lean_object* v_b_4483_){
_start:
{
size_t v_i_boxed_4484_; size_t v_stop_boxed_4485_; lean_object* v_res_4486_; 
v_i_boxed_4484_ = lean_unbox_usize(v_i_4481_);
lean_dec(v_i_4481_);
v_stop_boxed_4485_ = lean_unbox_usize(v_stop_4482_);
lean_dec(v_stop_4482_);
v_res_4486_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_updateEnvAttributesImpl_spec__1(v_as_4480_, v_i_boxed_4484_, v_stop_boxed_4485_, v_b_4483_);
lean_dec_ref(v_as_4480_);
return v_res_4486_;
}
}
LEAN_EXPORT lean_object* lean_update_env_attributes(lean_object* v_env_4487_){
_start:
{
lean_object* v___x_4489_; lean_object* v___x_4490_; lean_object* v___x_4491_; lean_object* v___x_4492_; lean_object* v___y_4494_; lean_object* v_toEnvExtension_4498_; lean_object* v_asyncMode_4499_; lean_object* v_buckets_4500_; lean_object* v___x_4501_; uint8_t v___x_4502_; lean_object* v___x_4503_; lean_object* v___x_4504_; lean_object* v___x_4505_; uint8_t v___x_4506_; 
v___x_4489_ = l_Lean_instInhabitedAttributeExtensionState_default;
v___x_4490_ = l_Lean_attributeMapRef;
v___x_4491_ = lean_st_ref_get(v___x_4490_);
v___x_4492_ = l_Lean_attributeExtension;
v_toEnvExtension_4498_ = lean_ctor_get(v___x_4492_, 0);
v_asyncMode_4499_ = lean_ctor_get(v_toEnvExtension_4498_, 2);
v_buckets_4500_ = lean_ctor_get(v___x_4491_, 1);
lean_inc_ref(v_buckets_4500_);
lean_dec(v___x_4491_);
v___x_4501_ = lean_box(0);
v___x_4502_ = 0;
lean_inc_ref(v_env_4487_);
v___x_4503_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_4489_, v___x_4492_, v_env_4487_, v_asyncMode_4499_, v___x_4501_, v___x_4502_);
v___x_4504_ = lean_unsigned_to_nat(0u);
v___x_4505_ = lean_array_get_size(v_buckets_4500_);
v___x_4506_ = lean_nat_dec_lt(v___x_4504_, v___x_4505_);
if (v___x_4506_ == 0)
{
lean_dec_ref(v_buckets_4500_);
v___y_4494_ = v___x_4503_;
goto v___jp_4493_;
}
else
{
size_t v___x_4507_; size_t v___x_4508_; lean_object* v___x_4509_; 
v___x_4507_ = ((size_t)0ULL);
v___x_4508_ = lean_usize_of_nat(v___x_4505_);
v___x_4509_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_updateEnvAttributesImpl_spec__1(v_buckets_4500_, v___x_4507_, v___x_4508_, v___x_4503_);
lean_dec_ref(v_buckets_4500_);
v___y_4494_ = v___x_4509_;
goto v___jp_4493_;
}
v___jp_4493_:
{
lean_object* v___x_4495_; lean_object* v___x_4496_; lean_object* v___x_4497_; 
v___x_4495_ = lean_box(0);
v___x_4496_ = l_Lean_PersistentEnvExtension_setState___redArg(v___x_4492_, v_env_4487_, v___y_4494_, v___x_4495_);
v___x_4497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4497_, 0, v___x_4496_);
return v___x_4497_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_updateEnvAttributesImpl___boxed(lean_object* v_env_4510_, lean_object* v_a_4511_){
_start:
{
lean_object* v_res_4512_; 
v_res_4512_ = lean_update_env_attributes(v_env_4510_);
return v_res_4512_;
}
}
LEAN_EXPORT lean_object* lean_get_num_attributes(){
_start:
{
lean_object* v___x_4514_; lean_object* v___x_4515_; lean_object* v_size_4516_; lean_object* v___x_4517_; 
v___x_4514_ = l_Lean_attributeMapRef;
v___x_4515_ = lean_st_ref_get(v___x_4514_);
v_size_4516_ = lean_ctor_get(v___x_4515_, 0);
lean_inc(v_size_4516_);
lean_dec(v___x_4515_);
v___x_4517_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4517_, 0, v_size_4516_);
return v___x_4517_;
}
}
LEAN_EXPORT lean_object* l_Lean_getNumBuiltinAttributesImpl___boxed(lean_object* v_a_4518_){
_start:
{
lean_object* v_res_4519_; 
v_res_4519_ = lean_get_num_attributes();
return v_res_4519_;
}
}
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_MetaAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Attributes(uint8_t builtin) {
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
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedAttributeApplicationTime_default = _init_l_Lean_instInhabitedAttributeApplicationTime_default();
l_Lean_instInhabitedAttributeApplicationTime = _init_l_Lean_instInhabitedAttributeApplicationTime();
l_Lean_instInhabitedAttributeKind_default = _init_l_Lean_instInhabitedAttributeKind_default();
l_Lean_instInhabitedAttributeKind = _init_l_Lean_instInhabitedAttributeKind();
res = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_attributeMapRef = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_attributeMapRef);
lean_dec_ref(res);
l_Lean_instInhabitedTagAttribute_default = _init_l_Lean_instInhabitedTagAttribute_default();
lean_mark_persistent(l_Lean_instInhabitedTagAttribute_default);
l_Lean_instInhabitedTagAttribute = _init_l_Lean_instInhabitedTagAttribute();
lean_mark_persistent(l_Lean_instInhabitedTagAttribute);
res = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3306985257____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Attributes_0__Lean_tagAttributeRegistration = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Attributes_0__Lean_tagAttributeRegistration);
lean_dec_ref(res);
res = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3670141242____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Attributes_0__Lean_parametricAttributeRegistration = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Attributes_0__Lean_parametricAttributeRegistration);
lean_dec_ref(res);
res = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2332177841____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Attributes_0__Lean_enumAttributesRegistration = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Attributes_0__Lean_enumAttributesRegistration);
lean_dec_ref(res);
res = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2990505691____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_attributeImplBuilderTableRef = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_attributeImplBuilderTableRef);
lean_dec_ref(res);
l_Lean_instInhabitedAttributeExtensionState_default = _init_l_Lean_instInhabitedAttributeExtensionState_default();
lean_mark_persistent(l_Lean_instInhabitedAttributeExtensionState_default);
l_Lean_instInhabitedAttributeExtensionState = _init_l_Lean_instInhabitedAttributeExtensionState();
lean_mark_persistent(l_Lean_instInhabitedAttributeExtensionState);
res = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2259085169____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_attributeExtension = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_attributeExtension);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Attributes(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_AttributeImplCore_ref___autoParam = _init_l_Lean_AttributeImplCore_ref___autoParam();
lean_mark_persistent(l_Lean_AttributeImplCore_ref___autoParam);
l_Lean_registerTagAttribute___auto__1 = _init_l_Lean_registerTagAttribute___auto__1();
lean_mark_persistent(l_Lean_registerTagAttribute___auto__1);
l_Lean_registerEnumAttributes___auto__1 = _init_l_Lean_registerEnumAttributes___auto__1();
lean_mark_persistent(l_Lean_registerEnumAttributes___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Lean_Compiler_MetaAttr(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Attributes(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_MetaAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Attributes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Attributes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Attributes(builtin);
}
#ifdef __cplusplus
}
#endif
