// Lean compiler output
// Module: Lean.Compiler.LCNF.ElimDeadBranches
// Imports: public import Lean.Compiler.LCNF.InferType import all Lean.Compiler.LCNF.Basic import all Lean.Environment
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
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Std_Format_join(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Std_HashMap_instInhabited___redArg();
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedInductiveVal_default;
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_InductiveVal_numCtors(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_getPhase___redArg(lean_object*);
lean_object* l_Lean_Compiler_LCNF_getDeclAt_x3f(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Decl_getArity___redArg(lean_object*);
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* lean_usage_note_found_provider(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_instInhabited___redArg();
lean_object* lean_thunk_pure(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_Environment_dbgFormatAsyncState_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_thunk_get_own(lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleIREntriesRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(uint8_t, lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_collectType_spec__0_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_collectType_spec__0_spec__1___redArg(lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_getFunDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_zip___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_attachCodeDecls___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Decl_size(uint8_t, lean_object*);
lean_object* l_instDecidableEqNat___boxed(lean_object*, lean_object*);
lean_object* l_Nat_decLt___boxed(lean_object*, lean_object*);
lean_object* l_String_decidableLT___boxed(lean_object*, lean_object*);
uint8_t l_Prod_lexLtDec___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedDecl_default___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkAuxLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* l_instInhabitedForall___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_panic___at___00Lean_EnvExtension_getGen_spec__0(lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedCode_default__1___redArg();
lean_object* l_Lean_Compiler_LCNF_eraseCode___redArg(uint8_t, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_getBinderName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Compiler_LCNF_getPurity___redArg(lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext(lean_object*, uint8_t);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
extern lean_object* l_Lean_instInhabitedSynthNormMemoSlot_default;
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_replaceFVars(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
lean_object* lean_io_mono_nanos_now_unobserved();
double lean_float_div(double, double);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_toArray___redArg(lean_object*);
extern lean_object* l_Lean_trace_profiler;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_append___redArg(lean_object*, lean_object*);
double lean_float_sub(double, double);
uint8_t lean_float_decLt(double, double);
extern lean_object* l_Lean_trace_profiler_useHeartbeats;
extern lean_object* l_Lean_trace_profiler_threshold;
lean_object* lean_io_get_num_heartbeats_unobserved();
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Array_binSearchAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_bot_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_bot_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_top_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_top_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctor_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctor_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_choice_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_choice_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_instInhabitedValue_default;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_instInhabitedValue;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_maxValueDepth;
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_instBEq___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_instBEq = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_instBEq___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__2_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__2(lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "⊥"};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__0_value)}};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "⊤"};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__2_value)}};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__3_value;
static const lean_string_object l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__0___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__0___closed__0_value;
static const lean_ctor_object l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__0___closed__0_value)}};
static const lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__0___closed__1 = (const lean_object*)&l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__4_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__6;
static lean_once_cell_t l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__7;
static const lean_ctor_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__4_value)}};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__8_value;
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__5_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__5_value)}};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__9_value;
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " | "};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__10_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__10_value)}};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__11 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_instRepr___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_instRepr___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_instRepr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_UnreachableBranches_Value_instRepr___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_instRepr___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_instRepr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_instRepr = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_instRepr___closed__0_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__0 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__0_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__1 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__1_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__2 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__2_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__3 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__3_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__4 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__4_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__5 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__5_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__6 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__6_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0(lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.Compiler.LCNF.ElimDeadBranches"};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "Lean.Compiler.LCNF.UnreachableBranches.Value.inductValOfCtor"};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__3;
static lean_once_cell_t l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__4;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_inductHasNumCtors(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_inductHasNumCtors___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_eligible___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_eligible___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_eligible(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_eligible___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__2(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__1___boxed(lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 106, .m_capacity = 106, .m_length = 105, .m_data = "_private.Lean.Compiler.LCNF.ElimDeadBranches.0.Lean.Compiler.LCNF.UnreachableBranches.Value.merge.cleanup"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup___closed__0_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__0 = (const lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__0_value)}};
static const lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__1 = (const lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__1_value;
static const lean_string_object l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__2 = (const lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__2_value;
static const lean_string_object l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__3 = (const lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__3_value;
static const lean_ctor_object l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__3_value)}};
static const lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__4 = (const lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__4_value;
static const lean_ctor_object l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__5 = (const lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__5_value;
static const lean_string_object l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__6 = (const lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__7;
static lean_once_cell_t l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__8;
static const lean_ctor_object l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__2_value)}};
static const lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__9 = (const lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__9_value;
static const lean_ctor_object l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__6_value)}};
static const lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__10 = (const lean_object*)&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg(lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "Lean.Compiler.LCNF.UnreachableBranches.Value.addChoice"};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "invalid addChoice "};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " into "};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__2_value;
static const lean_array_object l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_merge(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_merge_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_truncate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_widening(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_containsCtor_spec__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_UnreachableBranches_Value_containsCtor(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_containsCtor___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_containsCtor_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__0_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "zero"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__1_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__1_value),LEAN_SCALAR_PTR_LITERAL(51, 81, 163, 94, 71, 156, 90, 186)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__2 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__2_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__2_value),((lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__3_value)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__3 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__3_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "succ"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__4 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__4_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__4_value),LEAN_SCALAR_PTR_LITERAL(93, 165, 73, 246, 125, 40, 156, 223)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__5 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ofLCNFLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ofLCNFLit___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_proj(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_proj_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_proj_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_proj___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_UnreachableBranches_Value_isLiteral(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_isLiteral_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_isLiteral_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_isLiteral___boxed(lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 118, .m_capacity = 118, .m_length = 117, .m_data = "_private.Lean.Compiler.LCNF.ElimDeadBranches.0.Lean.Compiler.LCNF.UnreachableBranches.Value.getLiteral.getNatConstant"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__0_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Not a well formed Nat constant Value"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__1_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___boxed(lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__0;
static const lean_closure_object l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__1 = (const lean_object*)&l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__1_value;
static const lean_closure_object l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__2 = (const lean_object*)&l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__2_value;
static lean_once_cell_t l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__3;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_x"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__0_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 1, 28, 251, 11, 9, 217, 106)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__1_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 106, .m_capacity = 106, .m_length = 105, .m_data = "_private.Lean.Compiler.LCNF.ElimDeadBranches.0.Lean.Compiler.LCNF.UnreachableBranches.Value.getLiteral.go"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__2 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__2_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__3;
static const lean_array_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__4 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__4_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__5 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__5_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__5_value)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__6 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__6_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__1(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_decLt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_decLt___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_findAtSorted_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_decLt___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_findAtSorted_x3f___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_findAtSorted_x3f___closed__0_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_findAtSorted_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_findAtSorted_x3f___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_findAtSorted_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_findAtSorted_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_findAtSorted_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg___closed__0_value;
static const lean_array_object l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object*);
static const lean_array_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__2___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__2___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__2___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__4_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__4_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "UnreachableBranches"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "functionSummariesExt"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(68, 195, 72, 11, 109, 136, 143, 118)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(229, 76, 245, 57, 5, 8, 44, 184)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value_aux_2),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(198, 130, 135, 69, 155, 14, 96, 131)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value_aux_3),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(210, 217, 249, 17, 195, 152, 212, 89)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed, .m_arity = 7, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 1, 1, 0, 0)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_functionSummariesExt;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_addFunctionSummary(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__1;
static lean_once_cell_t l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__2;
static lean_once_cell_t l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__3;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findArgValue___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findArgValue___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findArgValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findArgValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateCurrFnSummary___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateCurrFnSummary___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateCurrFnSummary(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateCurrFnSummary___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__1___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop_spec__0___redArg(lean_object*, size_t, size_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop_spec__0(lean_object*, size_t, size_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__1___redArg(size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__7___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__6___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpFunCall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__8(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_interpCode(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_handleFunVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_handleFunArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_handleFunArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpFunCall___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_handleFunVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_interpCode___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__1(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__7(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Analyzing "};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__4___boxed(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__0;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "<exception thrown while producing trace node message>"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__1 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__1_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__2;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__0_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__1;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "elimDeadBranches"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__2_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__3_value_aux_0),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(94, 80, 110, 205, 32, 43, 118, 213)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__3 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__3_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__4 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__4_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__5 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__5_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__5_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__6 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__6_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_inferStep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_inferStep___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___redArg___closed__0 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__0;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Termination after "};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__1;
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " steps"};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__3;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_inferMain(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__0___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__4___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.Compiler.LCNF.Basic"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__0_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "_private.Lean.Compiler.LCNF.Basic.0.Lean.Compiler.LCNF.updateFunImp"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__1_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__2;
static const lean_string_object l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Threw away cases "};
static const lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " branch "};
static const lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5___closed__1 = (const lean_object*)&l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__1(uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__3_spec__4_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__3(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__0 = (const lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__0_value;
static lean_once_cell_t l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__1;
static lean_once_cell_t l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__2;
static const lean_ctor_object l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__3 = (const lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__3_value;
static const lean_string_object l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__4 = (const lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__4_value;
static const lean_ctor_object l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__4_value)}};
static const lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__5 = (const lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__5_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2(lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_elimDead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Eliminating "};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_elimDead___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_elimDead___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_UnreachableBranches_elimDead___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " with "};
static const lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_elimDead___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_UnreachableBranches_elimDead___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_elimDead(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_elimDead___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__1(lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Analyzing block: "};
static const lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__4___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_decLt___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg___closed__0_value;
static const lean_closure_object l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_decidableLT___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__1;
static const lean_array_object l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadBranches(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadBranches___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Compiler_LCNF_elimDeadBranches___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(160, 204, 232, 255, 130, 130, 66, 205)}};
static const lean_object* l_Lean_Compiler_LCNF_elimDeadBranches___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_elimDeadBranches___closed__0_value;
static const lean_closure_object l_Lean_Compiler_LCNF_elimDeadBranches___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Decl_elimDeadBranches___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_elimDeadBranches___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_elimDeadBranches___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_elimDeadBranches___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_elimDeadBranches___closed__0_value),((lean_object*)&l_Lean_Compiler_LCNF_elimDeadBranches___closed__1_value),LEAN_SCALAR_PTR_LITERAL(1, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Compiler_LCNF_elimDeadBranches___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_elimDeadBranches___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_elimDeadBranches = (const lean_object*)&l_Lean_Compiler_LCNF_elimDeadBranches___closed__2_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(72, 245, 227, 28, 172, 102, 215, 20)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(225, 25, 15, 1, 146, 18, 87, 58)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "ElimDeadBranches"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(61, 48, 204, 64, 9, 167, 133, 249)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(200, 150, 161, 93, 149, 239, 245, 119)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(161, 115, 55, 70, 37, 185, 29, 189)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(207, 112, 73, 71, 157, 233, 191, 127)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(162, 232, 253, 11, 187, 111, 207, 156)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(23, 23, 231, 170, 231, 155, 87, 99)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(210, 213, 22, 254, 230, 125, 90, 112)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(211, 11, 80, 195, 104, 227, 74, 88)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__6_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(181, 249, 148, 177, 5, 97, 125, 57)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__7_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(96, 90, 29, 229, 248, 57, 61, 64)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(40, 188, 228, 238, 115, 92, 75, 9)}};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
switch(lean_obj_tag(v_t_5_))
{
case 2:
{
lean_object* v_i_7_; lean_object* v_vs_8_; lean_object* v___x_9_; 
v_i_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_i_7_);
v_vs_8_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_vs_8_);
lean_dec_ref_known(v_t_5_, 2);
v___x_9_ = lean_apply_2(v_k_6_, v_i_7_, v_vs_8_);
return v___x_9_;
}
case 3:
{
lean_object* v_vs_10_; lean_object* v___x_11_; 
v_vs_10_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_vs_10_);
lean_dec_ref_known(v_t_5_, 1);
v___x_11_ = lean_apply_1(v_k_6_, v_vs_10_);
return v___x_11_;
}
default: 
{
lean_dec(v_t_5_);
return v_k_6_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim(lean_object* v_motive__1_12_, lean_object* v_ctorIdx_13_, lean_object* v_t_14_, lean_object* v_h_15_, lean_object* v_k_16_){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim___redArg(v_t_14_, v_k_16_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim___boxed(lean_object* v_motive__1_18_, lean_object* v_ctorIdx_19_, lean_object* v_t_20_, lean_object* v_h_21_, lean_object* v_k_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim(v_motive__1_18_, v_ctorIdx_19_, v_t_20_, v_h_21_, v_k_22_);
lean_dec(v_ctorIdx_19_);
return v_res_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_bot_elim___redArg(lean_object* v_t_24_, lean_object* v_bot_25_){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim___redArg(v_t_24_, v_bot_25_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_bot_elim(lean_object* v_motive__1_27_, lean_object* v_t_28_, lean_object* v_h_29_, lean_object* v_bot_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim___redArg(v_t_28_, v_bot_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_top_elim___redArg(lean_object* v_t_32_, lean_object* v_top_33_){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim___redArg(v_t_32_, v_top_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_top_elim(lean_object* v_motive__1_35_, lean_object* v_t_36_, lean_object* v_h_37_, lean_object* v_top_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim___redArg(v_t_36_, v_top_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctor_elim___redArg(lean_object* v_t_40_, lean_object* v_ctor_41_){
_start:
{
lean_object* v___x_42_; 
v___x_42_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim___redArg(v_t_40_, v_ctor_41_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctor_elim(lean_object* v_motive__1_43_, lean_object* v_t_44_, lean_object* v_h_45_, lean_object* v_ctor_46_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim___redArg(v_t_44_, v_ctor_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_choice_elim___redArg(lean_object* v_t_48_, lean_object* v_choice_49_){
_start:
{
lean_object* v___x_50_; 
v___x_50_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim___redArg(v_t_48_, v_choice_49_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_choice_elim(lean_object* v_motive__1_51_, lean_object* v_t_52_, lean_object* v_h_53_, lean_object* v_choice_54_){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ctorElim___redArg(v_t_52_, v_choice_54_);
return v___x_55_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_UnreachableBranches_instInhabitedValue_default(void){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = lean_box(0);
return v___x_56_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_UnreachableBranches_instInhabitedValue(void){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = lean_box(0);
return v___x_57_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_UnreachableBranches_Value_maxValueDepth(void){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = lean_unsigned_to_nat(8u);
return v___x_58_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__2___redArg(lean_object* v_xs_59_, lean_object* v_ys_60_, lean_object* v_x_61_){
_start:
{
lean_object* v_zero_62_; uint8_t v_isZero_63_; 
v_zero_62_ = lean_unsigned_to_nat(0u);
v_isZero_63_ = lean_nat_dec_eq(v_x_61_, v_zero_62_);
if (v_isZero_63_ == 1)
{
lean_dec(v_x_61_);
return v_isZero_63_;
}
else
{
lean_object* v_one_64_; lean_object* v_n_65_; lean_object* v___x_66_; lean_object* v___x_67_; uint8_t v___x_68_; 
v_one_64_ = lean_unsigned_to_nat(1u);
v_n_65_ = lean_nat_sub(v_x_61_, v_one_64_);
lean_dec(v_x_61_);
v___x_66_ = lean_array_fget_borrowed(v_xs_59_, v_n_65_);
v___x_67_ = lean_array_fget_borrowed(v_ys_60_, v_n_65_);
v___x_68_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq(v___x_66_, v___x_67_);
if (v___x_68_ == 0)
{
lean_dec(v_n_65_);
return v___x_68_;
}
else
{
v_x_61_ = v_n_65_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq(lean_object* v_x_70_, lean_object* v_x_71_){
_start:
{
switch(lean_obj_tag(v_x_70_))
{
case 0:
{
if (lean_obj_tag(v_x_71_) == 0)
{
uint8_t v___x_72_; 
v___x_72_ = 1;
return v___x_72_;
}
else
{
uint8_t v___x_73_; 
v___x_73_ = 0;
return v___x_73_;
}
}
case 1:
{
if (lean_obj_tag(v_x_71_) == 1)
{
uint8_t v___x_74_; 
v___x_74_ = 1;
return v___x_74_;
}
else
{
uint8_t v___x_75_; 
v___x_75_ = 0;
return v___x_75_;
}
}
case 2:
{
if (lean_obj_tag(v_x_71_) == 2)
{
lean_object* v_i_76_; lean_object* v_vs_77_; lean_object* v_i_78_; lean_object* v_vs_79_; uint8_t v___x_80_; 
v_i_76_ = lean_ctor_get(v_x_70_, 0);
v_vs_77_ = lean_ctor_get(v_x_70_, 1);
v_i_78_ = lean_ctor_get(v_x_71_, 0);
v_vs_79_ = lean_ctor_get(v_x_71_, 1);
v___x_80_ = lean_name_eq(v_i_76_, v_i_78_);
if (v___x_80_ == 0)
{
return v___x_80_;
}
else
{
lean_object* v___x_81_; lean_object* v___x_82_; uint8_t v___x_83_; 
v___x_81_ = lean_array_get_size(v_vs_77_);
v___x_82_ = lean_array_get_size(v_vs_79_);
v___x_83_ = lean_nat_dec_eq(v___x_81_, v___x_82_);
if (v___x_83_ == 0)
{
return v___x_83_;
}
else
{
uint8_t v___x_84_; 
v___x_84_ = l_Array_isEqvAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__2___redArg(v_vs_77_, v_vs_79_, v___x_81_);
return v___x_84_;
}
}
}
else
{
uint8_t v___x_85_; 
v___x_85_ = 0;
return v___x_85_;
}
}
default: 
{
if (lean_obj_tag(v_x_71_) == 3)
{
lean_object* v_vs_86_; lean_object* v_vs_87_; uint8_t v___x_88_; 
v_vs_86_ = lean_ctor_get(v_x_70_, 0);
v_vs_87_ = lean_ctor_get(v_x_71_, 0);
v___x_88_ = l_List_all___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__1(v_vs_87_, v_vs_86_);
if (v___x_88_ == 0)
{
return v___x_88_;
}
else
{
uint8_t v___x_89_; 
v___x_89_ = l_List_all___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__1(v_vs_86_, v_vs_87_);
return v___x_89_;
}
}
else
{
uint8_t v___x_90_; 
v___x_90_ = 0;
return v___x_90_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__0(lean_object* v_a_91_, lean_object* v_x_92_){
_start:
{
if (lean_obj_tag(v_x_92_) == 0)
{
uint8_t v___x_93_; 
v___x_93_ = 0;
return v___x_93_;
}
else
{
lean_object* v_head_94_; lean_object* v_tail_95_; uint8_t v___x_96_; 
v_head_94_ = lean_ctor_get(v_x_92_, 0);
v_tail_95_ = lean_ctor_get(v_x_92_, 1);
v___x_96_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq(v_a_91_, v_head_94_);
if (v___x_96_ == 0)
{
v_x_92_ = v_tail_95_;
goto _start;
}
else
{
return v___x_96_;
}
}
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__1(lean_object* v_bs_98_, lean_object* v_x_99_){
_start:
{
if (lean_obj_tag(v_x_99_) == 0)
{
uint8_t v___x_100_; 
v___x_100_ = 1;
return v___x_100_;
}
else
{
lean_object* v_head_101_; lean_object* v_tail_102_; uint8_t v___x_103_; 
v_head_101_ = lean_ctor_get(v_x_99_, 0);
v_tail_102_ = lean_ctor_get(v_x_99_, 1);
v___x_103_ = l_List_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__0(v_head_101_, v_bs_98_);
if (v___x_103_ == 0)
{
return v___x_103_;
}
else
{
v_x_99_ = v_tail_102_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__1___boxed(lean_object* v_bs_105_, lean_object* v_x_106_){
_start:
{
uint8_t v_res_107_; lean_object* v_r_108_; 
v_res_107_ = l_List_all___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__1(v_bs_105_, v_x_106_);
lean_dec(v_x_106_);
lean_dec(v_bs_105_);
v_r_108_ = lean_box(v_res_107_);
return v_r_108_;
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__0___boxed(lean_object* v_a_109_, lean_object* v_x_110_){
_start:
{
uint8_t v_res_111_; lean_object* v_r_112_; 
v_res_111_ = l_List_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__0(v_a_109_, v_x_110_);
lean_dec(v_x_110_);
lean_dec(v_a_109_);
v_r_112_ = lean_box(v_res_111_);
return v_r_112_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__2___redArg___boxed(lean_object* v_xs_113_, lean_object* v_ys_114_, lean_object* v_x_115_){
_start:
{
uint8_t v_res_116_; lean_object* v_r_117_; 
v_res_116_ = l_Array_isEqvAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__2___redArg(v_xs_113_, v_ys_114_, v_x_115_);
lean_dec_ref(v_ys_114_);
lean_dec_ref(v_xs_113_);
v_r_117_ = lean_box(v_res_116_);
return v_r_117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq___boxed(lean_object* v_x_118_, lean_object* v_x_119_){
_start:
{
uint8_t v_res_120_; lean_object* v_r_121_; 
v_res_120_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq(v_x_118_, v_x_119_);
lean_dec(v_x_119_);
lean_dec(v_x_118_);
v_r_121_ = lean_box(v_res_120_);
return v_r_121_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__2(lean_object* v_xs_122_, lean_object* v_ys_123_, lean_object* v_hsz_124_, lean_object* v_x_125_, lean_object* v_x_126_){
_start:
{
uint8_t v___x_127_; 
v___x_127_ = l_Array_isEqvAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__2___redArg(v_xs_122_, v_ys_123_, v_x_125_);
return v___x_127_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__2___boxed(lean_object* v_xs_128_, lean_object* v_ys_129_, lean_object* v_hsz_130_, lean_object* v_x_131_, lean_object* v_x_132_){
_start:
{
uint8_t v_res_133_; lean_object* v_r_134_; 
v_res_133_ = l_Array_isEqvAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_beq_spec__2(v_xs_128_, v_ys_129_, v_hsz_130_, v_x_131_, v_x_132_);
lean_dec_ref(v_ys_129_);
lean_dec_ref(v_xs_128_);
v_r_134_ = lean_box(v_res_133_);
return v_r_134_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__2_spec__2(lean_object* v_x_137_, lean_object* v_x_138_, lean_object* v_x_139_){
_start:
{
if (lean_obj_tag(v_x_139_) == 0)
{
lean_dec(v_x_137_);
return v_x_138_;
}
else
{
lean_object* v_head_140_; lean_object* v_tail_141_; lean_object* v___x_143_; uint8_t v_isShared_144_; uint8_t v_isSharedCheck_150_; 
v_head_140_ = lean_ctor_get(v_x_139_, 0);
v_tail_141_ = lean_ctor_get(v_x_139_, 1);
v_isSharedCheck_150_ = !lean_is_exclusive(v_x_139_);
if (v_isSharedCheck_150_ == 0)
{
v___x_143_ = v_x_139_;
v_isShared_144_ = v_isSharedCheck_150_;
goto v_resetjp_142_;
}
else
{
lean_inc(v_tail_141_);
lean_inc(v_head_140_);
lean_dec(v_x_139_);
v___x_143_ = lean_box(0);
v_isShared_144_ = v_isSharedCheck_150_;
goto v_resetjp_142_;
}
v_resetjp_142_:
{
lean_object* v___x_146_; 
lean_inc(v_x_137_);
if (v_isShared_144_ == 0)
{
lean_ctor_set_tag(v___x_143_, 5);
lean_ctor_set(v___x_143_, 1, v_x_137_);
lean_ctor_set(v___x_143_, 0, v_x_138_);
v___x_146_ = v___x_143_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v_x_138_);
lean_ctor_set(v_reuseFailAlloc_149_, 1, v_x_137_);
v___x_146_ = v_reuseFailAlloc_149_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
lean_object* v___x_147_; 
v___x_147_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_147_, 0, v___x_146_);
lean_ctor_set(v___x_147_, 1, v_head_140_);
v_x_138_ = v___x_147_;
v_x_139_ = v_tail_141_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__2(lean_object* v_x_151_, lean_object* v_x_152_){
_start:
{
if (lean_obj_tag(v_x_151_) == 0)
{
lean_object* v___x_153_; 
lean_dec(v_x_152_);
v___x_153_ = lean_box(0);
return v___x_153_;
}
else
{
lean_object* v_tail_154_; 
v_tail_154_ = lean_ctor_get(v_x_151_, 1);
if (lean_obj_tag(v_tail_154_) == 0)
{
lean_object* v_head_155_; 
lean_dec(v_x_152_);
v_head_155_ = lean_ctor_get(v_x_151_, 0);
lean_inc(v_head_155_);
lean_dec_ref_known(v_x_151_, 2);
return v_head_155_;
}
else
{
lean_object* v_head_156_; lean_object* v___x_157_; 
lean_inc(v_tail_154_);
v_head_156_ = lean_ctor_get(v_x_151_, 0);
lean_inc(v_head_156_);
lean_dec_ref_known(v_x_151_, 2);
v___x_157_ = l_List_foldl___at___00Std_Format_joinSep___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__2_spec__2(v_x_152_, v_head_156_, v_tail_154_);
return v___x_157_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__0(lean_object* v_a_167_, lean_object* v_a_168_){
_start:
{
if (lean_obj_tag(v_a_167_) == 0)
{
lean_object* v___x_169_; 
v___x_169_ = l_List_reverse___redArg(v_a_168_);
return v___x_169_;
}
else
{
lean_object* v_head_170_; lean_object* v_tail_171_; lean_object* v___x_173_; uint8_t v_isShared_174_; uint8_t v_isSharedCheck_182_; 
v_head_170_ = lean_ctor_get(v_a_167_, 0);
v_tail_171_ = lean_ctor_get(v_a_167_, 1);
v_isSharedCheck_182_ = !lean_is_exclusive(v_a_167_);
if (v_isSharedCheck_182_ == 0)
{
v___x_173_ = v_a_167_;
v_isShared_174_ = v_isSharedCheck_182_;
goto v_resetjp_172_;
}
else
{
lean_inc(v_tail_171_);
lean_inc(v_head_170_);
lean_dec(v_a_167_);
v___x_173_ = lean_box(0);
v_isShared_174_ = v_isSharedCheck_182_;
goto v_resetjp_172_;
}
v_resetjp_172_:
{
lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_179_; 
v___x_175_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__0___closed__1));
v___x_176_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat(v_head_170_);
v___x_177_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_177_, 0, v___x_175_);
lean_ctor_set(v___x_177_, 1, v___x_176_);
if (v_isShared_174_ == 0)
{
lean_ctor_set(v___x_173_, 1, v_a_168_);
lean_ctor_set(v___x_173_, 0, v___x_177_);
v___x_179_ = v___x_173_;
goto v_reusejp_178_;
}
else
{
lean_object* v_reuseFailAlloc_181_; 
v_reuseFailAlloc_181_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_181_, 0, v___x_177_);
lean_ctor_set(v_reuseFailAlloc_181_, 1, v_a_168_);
v___x_179_ = v_reuseFailAlloc_181_;
goto v_reusejp_178_;
}
v_reusejp_178_:
{
v_a_167_ = v_tail_171_;
v_a_168_ = v___x_179_;
goto _start;
}
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__6(void){
_start:
{
lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_184_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__4));
v___x_185_ = lean_string_length(v___x_184_);
return v___x_185_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__7(void){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_186_ = lean_obj_once(&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__6, &l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__6_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__6);
v___x_187_ = lean_nat_to_int(v___x_186_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat(lean_object* v_x_196_){
_start:
{
switch(lean_obj_tag(v_x_196_))
{
case 0:
{
lean_object* v___x_197_; 
v___x_197_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__1));
return v___x_197_;
}
case 1:
{
lean_object* v___x_198_; 
v___x_198_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__3));
return v___x_198_;
}
case 2:
{
lean_object* v_i_199_; lean_object* v_vs_200_; lean_object* v___x_202_; uint8_t v_isShared_203_; uint8_t v_isSharedCheck_227_; 
v_i_199_ = lean_ctor_get(v_x_196_, 0);
v_vs_200_ = lean_ctor_get(v_x_196_, 1);
v_isSharedCheck_227_ = !lean_is_exclusive(v_x_196_);
if (v_isSharedCheck_227_ == 0)
{
v___x_202_ = v_x_196_;
v_isShared_203_ = v_isSharedCheck_227_;
goto v_resetjp_201_;
}
else
{
lean_inc(v_vs_200_);
lean_inc(v_i_199_);
lean_dec(v_x_196_);
v___x_202_ = lean_box(0);
v_isShared_203_ = v_isSharedCheck_227_;
goto v_resetjp_201_;
}
v_resetjp_201_:
{
lean_object* v___x_204_; lean_object* v___x_205_; uint8_t v___x_206_; 
v___x_204_ = lean_array_get_size(v_vs_200_);
v___x_205_ = lean_unsigned_to_nat(0u);
v___x_206_ = lean_nat_dec_eq(v___x_204_, v___x_205_);
if (v___x_206_ == 0)
{
uint8_t v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_215_; 
v___x_207_ = 1;
v___x_208_ = l_Lean_Name_toString(v_i_199_, v___x_207_);
v___x_209_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_209_, 0, v___x_208_);
v___x_210_ = lean_array_to_list(v_vs_200_);
v___x_211_ = lean_box(0);
v___x_212_ = l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__0(v___x_210_, v___x_211_);
v___x_213_ = l_Std_Format_join(v___x_212_);
if (v_isShared_203_ == 0)
{
lean_ctor_set_tag(v___x_202_, 5);
lean_ctor_set(v___x_202_, 1, v___x_213_);
lean_ctor_set(v___x_202_, 0, v___x_209_);
v___x_215_ = v___x_202_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_224_; 
v_reuseFailAlloc_224_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_224_, 0, v___x_209_);
lean_ctor_set(v_reuseFailAlloc_224_, 1, v___x_213_);
v___x_215_ = v_reuseFailAlloc_224_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; uint8_t v___x_222_; lean_object* v___x_223_; 
v___x_216_ = lean_obj_once(&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__7, &l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__7_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__7);
v___x_217_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__8));
v___x_218_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_218_, 0, v___x_217_);
lean_ctor_set(v___x_218_, 1, v___x_215_);
v___x_219_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__9));
v___x_220_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_220_, 0, v___x_218_);
lean_ctor_set(v___x_220_, 1, v___x_219_);
v___x_221_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_221_, 0, v___x_216_);
lean_ctor_set(v___x_221_, 1, v___x_220_);
v___x_222_ = 0;
v___x_223_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_223_, 0, v___x_221_);
lean_ctor_set_uint8(v___x_223_, sizeof(void*)*1, v___x_222_);
return v___x_223_;
}
}
else
{
lean_object* v___x_225_; lean_object* v___x_226_; 
lean_del_object(v___x_202_);
lean_dec_ref(v_vs_200_);
v___x_225_ = l_Lean_Name_toString(v_i_199_, v___x_206_);
v___x_226_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_226_, 0, v___x_225_);
return v___x_226_;
}
}
}
default: 
{
lean_object* v_vs_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; uint8_t v___x_239_; lean_object* v___x_240_; 
v_vs_228_ = lean_ctor_get(v_x_196_, 0);
lean_inc(v_vs_228_);
lean_dec_ref_known(v_x_196_, 1);
v___x_229_ = lean_box(0);
v___x_230_ = l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__1(v_vs_228_, v___x_229_);
v___x_231_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__11));
v___x_232_ = l_Std_Format_joinSep___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__2(v___x_230_, v___x_231_);
v___x_233_ = lean_obj_once(&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__7, &l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__7_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__7);
v___x_234_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__8));
v___x_235_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_235_, 0, v___x_234_);
lean_ctor_set(v___x_235_, 1, v___x_232_);
v___x_236_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__9));
v___x_237_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_237_, 0, v___x_235_);
lean_ctor_set(v___x_237_, 1, v___x_236_);
v___x_238_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_238_, 0, v___x_233_);
lean_ctor_set(v___x_238_, 1, v___x_237_);
v___x_239_ = 0;
v___x_240_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_240_, 0, v___x_238_);
lean_ctor_set_uint8(v___x_240_, sizeof(void*)*1, v___x_239_);
return v___x_240_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__1(lean_object* v_a_241_, lean_object* v_a_242_){
_start:
{
if (lean_obj_tag(v_a_241_) == 0)
{
lean_object* v___x_243_; 
v___x_243_ = l_List_reverse___redArg(v_a_242_);
return v___x_243_;
}
else
{
lean_object* v_head_244_; lean_object* v_tail_245_; lean_object* v___x_247_; uint8_t v_isShared_248_; uint8_t v_isSharedCheck_254_; 
v_head_244_ = lean_ctor_get(v_a_241_, 0);
v_tail_245_ = lean_ctor_get(v_a_241_, 1);
v_isSharedCheck_254_ = !lean_is_exclusive(v_a_241_);
if (v_isSharedCheck_254_ == 0)
{
v___x_247_ = v_a_241_;
v_isShared_248_ = v_isSharedCheck_254_;
goto v_resetjp_246_;
}
else
{
lean_inc(v_tail_245_);
lean_inc(v_head_244_);
lean_dec(v_a_241_);
v___x_247_ = lean_box(0);
v_isShared_248_ = v_isSharedCheck_254_;
goto v_resetjp_246_;
}
v_resetjp_246_:
{
lean_object* v___x_249_; lean_object* v___x_251_; 
v___x_249_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat(v_head_244_);
if (v_isShared_248_ == 0)
{
lean_ctor_set(v___x_247_, 1, v_a_242_);
lean_ctor_set(v___x_247_, 0, v___x_249_);
v___x_251_ = v___x_247_;
goto v_reusejp_250_;
}
else
{
lean_object* v_reuseFailAlloc_253_; 
v_reuseFailAlloc_253_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_253_, 0, v___x_249_);
lean_ctor_set(v_reuseFailAlloc_253_, 1, v_a_242_);
v___x_251_ = v_reuseFailAlloc_253_;
goto v_reusejp_250_;
}
v_reusejp_250_:
{
v_a_241_ = v_tail_245_;
v_a_242_ = v___x_251_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_instRepr___lam__0(lean_object* v_v_255_, lean_object* v_x_256_){
_start:
{
lean_object* v___x_257_; 
v___x_257_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat(v_v_255_);
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_instRepr___lam__0___boxed(lean_object* v_v_258_, lean_object* v_x_259_){
_start:
{
lean_object* v_res_260_; 
v_res_260_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_instRepr___lam__0(v_v_258_, v_x_259_);
lean_dec(v_x_259_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0(lean_object* v_msg_270_){
_start:
{
lean_object* v___f_271_; lean_object* v___f_272_; lean_object* v___f_273_; lean_object* v___f_274_; lean_object* v___f_275_; lean_object* v___f_276_; lean_object* v___f_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; 
v___f_271_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__0));
v___f_272_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__1));
v___f_273_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__2));
v___f_274_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__3));
v___f_275_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__4));
v___f_276_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__5));
v___f_277_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__6));
v___x_278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_278_, 0, v___f_271_);
lean_ctor_set(v___x_278_, 1, v___f_272_);
v___x_279_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_279_, 0, v___x_278_);
lean_ctor_set(v___x_279_, 1, v___f_273_);
lean_ctor_set(v___x_279_, 2, v___f_274_);
lean_ctor_set(v___x_279_, 3, v___f_275_);
lean_ctor_set(v___x_279_, 4, v___f_276_);
v___x_280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_280_, 0, v___x_279_);
lean_ctor_set(v___x_280_, 1, v___f_277_);
v___x_281_ = l_Lean_instInhabitedInductiveVal_default;
v___x_282_ = l_instInhabitedOfMonad___redArg(v___x_280_, v___x_281_);
v___x_283_ = lean_panic_fn_borrowed(v___x_282_, v_msg_270_);
lean_dec(v___x_282_);
return v___x_283_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__3(void){
_start:
{
lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; 
v___x_287_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__2));
v___x_288_ = lean_unsigned_to_nat(51u);
v___x_289_ = lean_unsigned_to_nat(74u);
v___x_290_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__1));
v___x_291_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__0));
v___x_292_ = l_mkPanicMessageWithDecl(v___x_291_, v___x_290_, v___x_289_, v___x_288_, v___x_287_);
return v___x_292_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__4(void){
_start:
{
lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; 
v___x_293_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__2));
v___x_294_ = lean_unsigned_to_nat(56u);
v___x_295_ = lean_unsigned_to_nat(75u);
v___x_296_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__1));
v___x_297_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__0));
v___x_298_ = l_mkPanicMessageWithDecl(v___x_297_, v___x_296_, v___x_295_, v___x_294_, v___x_293_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor(lean_object* v_ctorName_299_, lean_object* v_env_300_){
_start:
{
uint8_t v___x_307_; lean_object* v___x_308_; 
v___x_307_ = 0;
lean_inc_ref(v_env_300_);
v___x_308_ = l_Lean_Environment_find_x3f(v_env_300_, v_ctorName_299_, v___x_307_);
if (lean_obj_tag(v___x_308_) == 1)
{
lean_object* v_val_309_; 
v_val_309_ = lean_ctor_get(v___x_308_, 0);
lean_inc(v_val_309_);
lean_dec_ref_known(v___x_308_, 1);
if (lean_obj_tag(v_val_309_) == 6)
{
lean_object* v_val_310_; lean_object* v_induct_311_; lean_object* v___x_312_; 
v_val_310_ = lean_ctor_get(v_val_309_, 0);
lean_inc_ref(v_val_310_);
lean_dec_ref_known(v_val_309_, 1);
v_induct_311_ = lean_ctor_get(v_val_310_, 1);
lean_inc(v_induct_311_);
lean_dec_ref(v_val_310_);
v___x_312_ = l_Lean_Environment_find_x3f(v_env_300_, v_induct_311_, v___x_307_);
if (lean_obj_tag(v___x_312_) == 1)
{
lean_object* v_val_313_; 
v_val_313_ = lean_ctor_get(v___x_312_, 0);
lean_inc(v_val_313_);
lean_dec_ref_known(v___x_312_, 1);
if (lean_obj_tag(v_val_313_) == 5)
{
lean_object* v_val_314_; 
v_val_314_ = lean_ctor_get(v_val_313_, 0);
lean_inc_ref(v_val_314_);
lean_dec_ref_known(v_val_313_, 1);
return v_val_314_;
}
else
{
lean_dec(v_val_313_);
goto v___jp_304_;
}
}
else
{
lean_dec(v___x_312_);
goto v___jp_304_;
}
}
else
{
lean_dec(v_val_309_);
lean_dec_ref(v_env_300_);
goto v___jp_301_;
}
}
else
{
lean_dec(v___x_308_);
lean_dec_ref(v_env_300_);
goto v___jp_301_;
}
v___jp_301_:
{
lean_object* v___x_302_; lean_object* v___x_303_; 
v___x_302_ = lean_obj_once(&l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__3, &l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__3_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__3);
v___x_303_ = l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0(v___x_302_);
return v___x_303_;
}
v___jp_304_:
{
lean_object* v___x_305_; lean_object* v___x_306_; 
v___x_305_ = lean_obj_once(&l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__4, &l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__4_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__4);
v___x_306_ = l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0(v___x_305_);
return v___x_306_;
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_inductHasNumCtors(lean_object* v_ctorName_315_, lean_object* v_env_316_, lean_object* v_n_317_){
_start:
{
lean_object* v_induct_318_; lean_object* v___x_319_; uint8_t v___x_320_; 
v_induct_318_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor(v_ctorName_315_, v_env_316_);
v___x_319_ = l_Lean_InductiveVal_numCtors(v_induct_318_);
lean_dec_ref(v_induct_318_);
v___x_320_ = lean_nat_dec_eq(v_n_317_, v___x_319_);
lean_dec(v___x_319_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_inductHasNumCtors___boxed(lean_object* v_ctorName_321_, lean_object* v_env_322_, lean_object* v_n_323_){
_start:
{
uint8_t v_res_324_; lean_object* v_r_325_; 
v_res_324_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_inductHasNumCtors(v_ctorName_321_, v_env_322_, v_n_323_);
lean_dec(v_n_323_);
v_r_325_ = lean_box(v_res_324_);
return v_r_325_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_eligible___lam__0(uint8_t v___x_326_, lean_object* v_v_327_){
_start:
{
lean_object* v___x_328_; uint8_t v___x_329_; 
v___x_328_ = lean_box(1);
v___x_329_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq(v_v_327_, v___x_328_);
if (v___x_329_ == 0)
{
return v___x_326_;
}
else
{
uint8_t v___x_330_; 
v___x_330_ = 0;
return v___x_330_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_eligible___lam__0___boxed(lean_object* v___x_331_, lean_object* v_v_332_){
_start:
{
uint8_t v___x_150__boxed_333_; uint8_t v_res_334_; lean_object* v_r_335_; 
v___x_150__boxed_333_ = lean_unbox(v___x_331_);
v_res_334_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_eligible___lam__0(v___x_150__boxed_333_, v_v_332_);
lean_dec(v_v_332_);
v_r_335_ = lean_box(v_res_334_);
return v_r_335_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_eligible(lean_object* v_value_336_){
_start:
{
if (lean_obj_tag(v_value_336_) == 2)
{
lean_object* v_vs_337_; lean_object* v___x_339_; uint8_t v_isShared_340_; uint8_t v_isSharedCheck_364_; 
v_vs_337_ = lean_ctor_get(v_value_336_, 1);
v_isSharedCheck_364_ = !lean_is_exclusive(v_value_336_);
if (v_isSharedCheck_364_ == 0)
{
lean_object* v_unused_365_; 
v_unused_365_ = lean_ctor_get(v_value_336_, 0);
lean_dec(v_unused_365_);
v___x_339_ = v_value_336_;
v_isShared_340_ = v_isSharedCheck_364_;
goto v_resetjp_338_;
}
else
{
lean_inc(v_vs_337_);
lean_dec(v_value_336_);
v___x_339_ = lean_box(0);
v_isShared_340_ = v_isSharedCheck_364_;
goto v_resetjp_338_;
}
v_resetjp_338_:
{
lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___f_343_; lean_object* v___f_344_; lean_object* v___f_345_; lean_object* v___f_346_; lean_object* v___f_347_; lean_object* v___f_348_; lean_object* v___f_349_; lean_object* v___x_351_; 
v___x_341_ = lean_unsigned_to_nat(0u);
v___x_342_ = lean_array_get_size(v_vs_337_);
v___f_343_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__0));
v___f_344_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__1));
v___f_345_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__2));
v___f_346_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__3));
v___f_347_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__4));
v___f_348_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__5));
v___f_349_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__6));
if (v_isShared_340_ == 0)
{
lean_ctor_set_tag(v___x_339_, 0);
lean_ctor_set(v___x_339_, 1, v___f_344_);
lean_ctor_set(v___x_339_, 0, v___f_343_);
v___x_351_ = v___x_339_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_363_; 
v_reuseFailAlloc_363_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_363_, 0, v___f_343_);
lean_ctor_set(v_reuseFailAlloc_363_, 1, v___f_344_);
v___x_351_ = v_reuseFailAlloc_363_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
lean_object* v___x_352_; lean_object* v___x_353_; uint8_t v___x_354_; 
v___x_352_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_352_, 0, v___x_351_);
lean_ctor_set(v___x_352_, 1, v___f_345_);
lean_ctor_set(v___x_352_, 2, v___f_346_);
lean_ctor_set(v___x_352_, 3, v___f_347_);
lean_ctor_set(v___x_352_, 4, v___f_348_);
v___x_353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_353_, 0, v___x_352_);
lean_ctor_set(v___x_353_, 1, v___f_349_);
v___x_354_ = lean_nat_dec_lt(v___x_341_, v___x_342_);
if (v___x_354_ == 0)
{
uint8_t v___x_355_; 
lean_dec_ref_known(v___x_353_, 2);
lean_dec_ref(v_vs_337_);
v___x_355_ = 1;
return v___x_355_;
}
else
{
if (v___x_354_ == 0)
{
lean_dec_ref_known(v___x_353_, 2);
lean_dec_ref(v_vs_337_);
return v___x_354_;
}
else
{
lean_object* v___x_356_; lean_object* v___f_357_; size_t v___x_358_; size_t v___x_359_; lean_object* v___x_360_; uint8_t v___x_361_; 
v___x_356_ = lean_box(v___x_354_);
v___f_357_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_eligible___lam__0___boxed), 2, 1);
lean_closure_set(v___f_357_, 0, v___x_356_);
v___x_358_ = ((size_t)0ULL);
v___x_359_ = lean_usize_of_nat(v___x_342_);
v___x_360_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_353_, v___f_357_, v_vs_337_, v___x_358_, v___x_359_);
v___x_361_ = lean_unbox(v___x_360_);
lean_dec(v___x_360_);
if (v___x_361_ == 0)
{
return v___x_354_;
}
else
{
uint8_t v___x_362_; 
v___x_362_ = 0;
return v___x_362_;
}
}
}
}
}
}
else
{
uint8_t v___x_366_; 
lean_dec(v_value_336_);
v___x_366_ = 0;
return v___x_366_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_eligible___boxed(lean_object* v_value_367_){
_start:
{
uint8_t v_res_368_; lean_object* v_r_369_; 
v_res_368_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_eligible(v_value_367_);
v_r_369_ = lean_box(v_res_368_);
return v_r_369_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__2(lean_object* v_msg_370_){
_start:
{
lean_object* v___f_371_; lean_object* v___f_372_; lean_object* v___f_373_; lean_object* v___f_374_; lean_object* v___f_375_; lean_object* v___f_376_; lean_object* v___f_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; 
v___f_371_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__0));
v___f_372_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__1));
v___f_373_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__2));
v___f_374_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__3));
v___f_375_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__4));
v___f_376_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__5));
v___f_377_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor_spec__0___closed__6));
v___x_378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_378_, 0, v___f_371_);
lean_ctor_set(v___x_378_, 1, v___f_372_);
v___x_379_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_379_, 0, v___x_378_);
lean_ctor_set(v___x_379_, 1, v___f_373_);
lean_ctor_set(v___x_379_, 2, v___f_374_);
lean_ctor_set(v___x_379_, 3, v___f_375_);
lean_ctor_set(v___x_379_, 4, v___f_376_);
v___x_380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_380_, 0, v___x_379_);
lean_ctor_set(v___x_380_, 1, v___f_377_);
v___x_381_ = lean_box(0);
v___x_382_ = l_instInhabitedOfMonad___redArg(v___x_380_, v___x_381_);
v___x_383_ = lean_panic_fn_borrowed(v___x_382_, v_msg_370_);
lean_dec(v___x_382_);
return v___x_383_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__0(lean_object* v_as_384_, size_t v_i_385_, size_t v_stop_386_){
_start:
{
uint8_t v___x_387_; 
v___x_387_ = lean_usize_dec_eq(v_i_385_, v_stop_386_);
if (v___x_387_ == 0)
{
lean_object* v___x_388_; lean_object* v___x_389_; uint8_t v___x_390_; 
v___x_388_ = lean_array_uget_borrowed(v_as_384_, v_i_385_);
v___x_389_ = lean_box(1);
v___x_390_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq(v___x_388_, v___x_389_);
if (v___x_390_ == 0)
{
uint8_t v___x_391_; 
v___x_391_ = 1;
return v___x_391_;
}
else
{
size_t v___x_392_; size_t v___x_393_; 
v___x_392_ = ((size_t)1ULL);
v___x_393_ = lean_usize_add(v_i_385_, v___x_392_);
v_i_385_ = v___x_393_;
goto _start;
}
}
else
{
uint8_t v___x_395_; 
v___x_395_ = 0;
return v___x_395_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__0___boxed(lean_object* v_as_396_, lean_object* v_i_397_, lean_object* v_stop_398_){
_start:
{
size_t v_i_boxed_399_; size_t v_stop_boxed_400_; uint8_t v_res_401_; lean_object* v_r_402_; 
v_i_boxed_399_ = lean_unbox_usize(v_i_397_);
lean_dec(v_i_397_);
v_stop_boxed_400_ = lean_unbox_usize(v_stop_398_);
lean_dec(v_stop_398_);
v_res_401_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__0(v_as_396_, v_i_boxed_399_, v_stop_boxed_400_);
lean_dec_ref(v_as_396_);
v_r_402_ = lean_box(v_res_401_);
return v_r_402_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__1(lean_object* v_x_403_){
_start:
{
if (lean_obj_tag(v_x_403_) == 0)
{
uint8_t v___x_404_; 
v___x_404_ = 1;
return v___x_404_;
}
else
{
lean_object* v_head_405_; 
v_head_405_ = lean_ctor_get(v_x_403_, 0);
if (lean_obj_tag(v_head_405_) == 2)
{
lean_object* v_tail_406_; lean_object* v_vs_407_; lean_object* v___x_408_; lean_object* v___x_409_; uint8_t v___x_410_; 
v_tail_406_ = lean_ctor_get(v_x_403_, 1);
v_vs_407_ = lean_ctor_get(v_head_405_, 1);
v___x_408_ = lean_unsigned_to_nat(0u);
v___x_409_ = lean_array_get_size(v_vs_407_);
v___x_410_ = lean_nat_dec_lt(v___x_408_, v___x_409_);
if (v___x_410_ == 0)
{
v_x_403_ = v_tail_406_;
goto _start;
}
else
{
size_t v___x_412_; size_t v___x_413_; uint8_t v___x_414_; 
v___x_412_ = ((size_t)0ULL);
v___x_413_ = lean_usize_of_nat(v___x_409_);
v___x_414_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__0(v_vs_407_, v___x_412_, v___x_413_);
if (v___x_414_ == 0)
{
v_x_403_ = v_tail_406_;
goto _start;
}
else
{
uint8_t v___x_416_; 
v___x_416_ = 0;
return v___x_416_;
}
}
}
else
{
uint8_t v___x_417_; 
v___x_417_ = 0;
return v___x_417_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__1___boxed(lean_object* v_x_418_){
_start:
{
uint8_t v_res_419_; lean_object* v_r_420_; 
v_res_419_ = l_List_all___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__1(v_x_418_);
lean_dec(v_x_418_);
v_r_420_ = lean_box(v_res_419_);
return v_r_420_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup___closed__1(void){
_start:
{
lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; 
v___x_422_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__2));
v___x_423_ = lean_unsigned_to_nat(42u);
v___x_424_ = lean_unsigned_to_nat(124u);
v___x_425_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup___closed__0));
v___x_426_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__0));
v___x_427_ = l_mkPanicMessageWithDecl(v___x_426_, v___x_425_, v___x_424_, v___x_423_, v___x_422_);
return v___x_427_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup(lean_object* v_env_428_, lean_object* v_vs_429_){
_start:
{
uint8_t v___x_430_; 
v___x_430_ = l_List_all___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__1(v_vs_429_);
if (v___x_430_ == 0)
{
lean_object* v___x_431_; 
lean_dec_ref(v_env_428_);
v___x_431_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_431_, 0, v_vs_429_);
return v___x_431_;
}
else
{
lean_object* v___x_432_; lean_object* v___x_433_; 
v___x_432_ = lean_box(0);
v___x_433_ = l_List_head_x21___redArg(v___x_432_, v_vs_429_);
if (lean_obj_tag(v___x_433_) == 2)
{
lean_object* v_i_434_; lean_object* v___x_435_; uint8_t v___x_436_; 
v_i_434_ = lean_ctor_get(v___x_433_, 0);
lean_inc(v_i_434_);
lean_dec_ref_known(v___x_433_, 2);
v___x_435_ = l_List_lengthTR___redArg(v_vs_429_);
v___x_436_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_inductHasNumCtors(v_i_434_, v_env_428_, v___x_435_);
lean_dec(v___x_435_);
if (v___x_436_ == 0)
{
lean_object* v___x_437_; 
v___x_437_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_437_, 0, v_vs_429_);
return v___x_437_;
}
else
{
lean_object* v___x_438_; 
lean_dec(v_vs_429_);
v___x_438_ = lean_box(1);
return v___x_438_;
}
}
else
{
lean_object* v___x_439_; lean_object* v___x_440_; 
lean_dec(v___x_433_);
lean_dec(v_vs_429_);
lean_dec_ref(v_env_428_);
v___x_439_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup___closed__1, &l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup___closed__1_once, _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup___closed__1);
v___x_440_ = l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__2(v___x_439_);
return v___x_440_;
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__1(lean_object* v_msg_441_){
_start:
{
lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_442_ = lean_box(0);
v___x_443_ = lean_panic_fn_borrowed(v___x_442_, v_msg_441_);
return v___x_443_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0_spec__0_spec__3(lean_object* v_x_444_, lean_object* v_x_445_, lean_object* v_x_446_){
_start:
{
if (lean_obj_tag(v_x_446_) == 0)
{
lean_dec(v_x_444_);
return v_x_445_;
}
else
{
lean_object* v_head_447_; lean_object* v_tail_448_; lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_458_; 
v_head_447_ = lean_ctor_get(v_x_446_, 0);
v_tail_448_ = lean_ctor_get(v_x_446_, 1);
v_isSharedCheck_458_ = !lean_is_exclusive(v_x_446_);
if (v_isSharedCheck_458_ == 0)
{
v___x_450_ = v_x_446_;
v_isShared_451_ = v_isSharedCheck_458_;
goto v_resetjp_449_;
}
else
{
lean_inc(v_tail_448_);
lean_inc(v_head_447_);
lean_dec(v_x_446_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_458_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v___x_453_; 
lean_inc(v_x_444_);
if (v_isShared_451_ == 0)
{
lean_ctor_set_tag(v___x_450_, 5);
lean_ctor_set(v___x_450_, 1, v_x_444_);
lean_ctor_set(v___x_450_, 0, v_x_445_);
v___x_453_ = v___x_450_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_457_; 
v_reuseFailAlloc_457_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_457_, 0, v_x_445_);
lean_ctor_set(v_reuseFailAlloc_457_, 1, v_x_444_);
v___x_453_ = v_reuseFailAlloc_457_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
lean_object* v___x_454_; lean_object* v___x_455_; 
v___x_454_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat(v_head_447_);
v___x_455_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_455_, 0, v___x_453_);
lean_ctor_set(v___x_455_, 1, v___x_454_);
v_x_445_ = v___x_455_;
v_x_446_ = v_tail_448_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0_spec__0(lean_object* v_x_459_, lean_object* v_x_460_){
_start:
{
if (lean_obj_tag(v_x_459_) == 0)
{
lean_object* v___x_461_; 
lean_dec(v_x_460_);
v___x_461_ = lean_box(0);
return v___x_461_;
}
else
{
lean_object* v_tail_462_; 
v_tail_462_ = lean_ctor_get(v_x_459_, 1);
if (lean_obj_tag(v_tail_462_) == 0)
{
lean_object* v_head_463_; lean_object* v___x_464_; 
lean_dec(v_x_460_);
v_head_463_ = lean_ctor_get(v_x_459_, 0);
lean_inc(v_head_463_);
lean_dec_ref_known(v_x_459_, 2);
v___x_464_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat(v_head_463_);
return v___x_464_;
}
else
{
lean_object* v_head_465_; lean_object* v___x_466_; lean_object* v___x_467_; 
lean_inc(v_tail_462_);
v_head_465_ = lean_ctor_get(v_x_459_, 0);
lean_inc(v_head_465_);
lean_dec_ref_known(v_x_459_, 2);
v___x_466_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat(v_head_465_);
v___x_467_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0_spec__0_spec__3(v_x_460_, v___x_466_, v_tail_462_);
return v___x_467_;
}
}
}
}
static lean_object* _init_l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_479_; lean_object* v___x_480_; 
v___x_479_ = ((lean_object*)(l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__2));
v___x_480_ = lean_string_length(v___x_479_);
return v___x_480_;
}
}
static lean_object* _init_l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_481_; lean_object* v___x_482_; 
v___x_481_ = lean_obj_once(&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__7, &l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__7_once, _init_l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__7);
v___x_482_ = lean_nat_to_int(v___x_481_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg(lean_object* v_a_487_){
_start:
{
if (lean_obj_tag(v_a_487_) == 0)
{
lean_object* v___x_488_; 
v___x_488_ = ((lean_object*)(l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__1));
return v___x_488_;
}
else
{
lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; uint8_t v___x_497_; lean_object* v___x_498_; 
v___x_489_ = ((lean_object*)(l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__5));
v___x_490_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0_spec__0(v_a_487_, v___x_489_);
v___x_491_ = lean_obj_once(&l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__8, &l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__8_once, _init_l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__8);
v___x_492_ = ((lean_object*)(l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__9));
v___x_493_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_493_, 0, v___x_492_);
lean_ctor_set(v___x_493_, 1, v___x_490_);
v___x_494_ = ((lean_object*)(l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__10));
v___x_495_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_495_, 0, v___x_493_);
lean_ctor_set(v___x_495_, 1, v___x_494_);
v___x_496_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_496_, 0, v___x_491_);
lean_ctor_set(v___x_496_, 1, v___x_495_);
v___x_497_ = 0;
v___x_498_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_498_, 0, v___x_496_);
lean_ctor_set_uint8(v___x_498_, sizeof(void*)*1, v___x_497_);
return v___x_498_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_merge(lean_object* v_env_504_, lean_object* v_v1_505_, lean_object* v_v2_506_){
_start:
{
lean_object* v___y_508_; lean_object* v___y_509_; lean_object* v___y_514_; lean_object* v_i_515_; lean_object* v_vs_516_; 
switch(lean_obj_tag(v_v1_505_))
{
case 0:
{
switch(lean_obj_tag(v_v2_506_))
{
case 2:
{
lean_object* v_i_523_; lean_object* v_vs_524_; 
v_i_523_ = lean_ctor_get(v_v2_506_, 0);
lean_inc(v_i_523_);
v_vs_524_ = lean_ctor_get(v_v2_506_, 1);
lean_inc_ref(v_vs_524_);
v___y_514_ = v_v2_506_;
v_i_515_ = v_i_523_;
v_vs_516_ = v_vs_524_;
goto v___jp_513_;
}
case 3:
{
lean_object* v_vs_525_; lean_object* v___x_526_; 
v_vs_525_ = lean_ctor_get(v_v2_506_, 0);
lean_inc(v_vs_525_);
lean_dec_ref_known(v_v2_506_, 1);
v___x_526_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup(v_env_504_, v_vs_525_);
return v___x_526_;
}
default: 
{
lean_dec_ref(v_env_504_);
return v_v2_506_;
}
}
}
case 1:
{
lean_dec(v_v2_506_);
lean_dec_ref(v_env_504_);
return v_v1_505_;
}
case 2:
{
switch(lean_obj_tag(v_v2_506_))
{
case 0:
{
lean_object* v_i_527_; lean_object* v_vs_528_; 
v_i_527_ = lean_ctor_get(v_v1_505_, 0);
lean_inc(v_i_527_);
v_vs_528_ = lean_ctor_get(v_v1_505_, 1);
lean_inc_ref(v_vs_528_);
v___y_514_ = v_v1_505_;
v_i_515_ = v_i_527_;
v_vs_516_ = v_vs_528_;
goto v___jp_513_;
}
case 1:
{
lean_dec_ref_known(v_v1_505_, 2);
lean_dec_ref(v_env_504_);
return v_v2_506_;
}
case 2:
{
lean_object* v_i_529_; lean_object* v_vs_530_; lean_object* v_i_531_; lean_object* v_vs_532_; uint8_t v___x_533_; 
v_i_529_ = lean_ctor_get(v_v1_505_, 0);
v_vs_530_ = lean_ctor_get(v_v1_505_, 1);
v_i_531_ = lean_ctor_get(v_v2_506_, 0);
v_vs_532_ = lean_ctor_get(v_v2_506_, 1);
v___x_533_ = lean_name_eq(v_i_529_, v_i_531_);
if (v___x_533_ == 0)
{
lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; 
v___x_534_ = lean_box(0);
v___x_535_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_535_, 0, v_v2_506_);
lean_ctor_set(v___x_535_, 1, v___x_534_);
v___x_536_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_536_, 0, v_v1_505_);
lean_ctor_set(v___x_536_, 1, v___x_535_);
v___x_537_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup(v_env_504_, v___x_536_);
return v___x_537_;
}
else
{
lean_object* v___x_539_; uint8_t v_isShared_540_; uint8_t v_isSharedCheck_547_; 
lean_inc_ref(v_vs_532_);
lean_inc_ref(v_vs_530_);
lean_inc(v_i_529_);
lean_dec_ref_known(v_v1_505_, 2);
v_isSharedCheck_547_ = !lean_is_exclusive(v_v2_506_);
if (v_isSharedCheck_547_ == 0)
{
lean_object* v_unused_548_; lean_object* v_unused_549_; 
v_unused_548_ = lean_ctor_get(v_v2_506_, 1);
lean_dec(v_unused_548_);
v_unused_549_ = lean_ctor_get(v_v2_506_, 0);
lean_dec(v_unused_549_);
v___x_539_ = v_v2_506_;
v_isShared_540_ = v_isSharedCheck_547_;
goto v_resetjp_538_;
}
else
{
lean_dec(v_v2_506_);
v___x_539_ = lean_box(0);
v_isShared_540_ = v_isSharedCheck_547_;
goto v_resetjp_538_;
}
v_resetjp_538_:
{
lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_545_; 
v___x_541_ = lean_unsigned_to_nat(0u);
v___x_542_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__3));
lean_inc_ref(v_env_504_);
v___x_543_ = l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__2(v_env_504_, v_vs_530_, v_vs_532_, v___x_541_, v___x_542_);
lean_dec_ref(v_vs_532_);
lean_dec_ref(v_vs_530_);
lean_inc_ref(v___x_543_);
lean_inc(v_i_529_);
if (v_isShared_540_ == 0)
{
lean_ctor_set(v___x_539_, 1, v___x_543_);
lean_ctor_set(v___x_539_, 0, v_i_529_);
v___x_545_ = v___x_539_;
goto v_reusejp_544_;
}
else
{
lean_object* v_reuseFailAlloc_546_; 
v_reuseFailAlloc_546_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_546_, 0, v_i_529_);
lean_ctor_set(v_reuseFailAlloc_546_, 1, v___x_543_);
v___x_545_ = v_reuseFailAlloc_546_;
goto v_reusejp_544_;
}
v_reusejp_544_:
{
v___y_514_ = v___x_545_;
v_i_515_ = v_i_529_;
v_vs_516_ = v___x_543_;
goto v___jp_513_;
}
}
}
}
default: 
{
lean_object* v_vs_550_; lean_object* v___x_551_; lean_object* v___x_552_; 
v_vs_550_ = lean_ctor_get(v_v2_506_, 0);
lean_inc(v_vs_550_);
lean_dec_ref_known(v_v2_506_, 1);
lean_inc_ref(v_env_504_);
v___x_551_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice(v_env_504_, v_vs_550_, v_v1_505_);
v___x_552_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup(v_env_504_, v___x_551_);
return v___x_552_;
}
}
}
default: 
{
switch(lean_obj_tag(v_v2_506_))
{
case 0:
{
lean_object* v_vs_553_; lean_object* v___x_554_; 
v_vs_553_ = lean_ctor_get(v_v1_505_, 0);
lean_inc(v_vs_553_);
lean_dec_ref_known(v_v1_505_, 1);
v___x_554_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup(v_env_504_, v_vs_553_);
return v___x_554_;
}
case 1:
{
lean_dec_ref_known(v_v1_505_, 1);
lean_dec_ref(v_env_504_);
return v_v2_506_;
}
case 3:
{
lean_object* v_vs_555_; lean_object* v_vs_556_; lean_object* v___x_557_; lean_object* v___x_558_; 
v_vs_555_ = lean_ctor_get(v_v1_505_, 0);
lean_inc(v_vs_555_);
lean_dec_ref_known(v_v1_505_, 1);
v_vs_556_ = lean_ctor_get(v_v2_506_, 0);
lean_inc(v_vs_556_);
lean_dec_ref_known(v_v2_506_, 1);
lean_inc_ref(v_env_504_);
v___x_557_ = l_List_foldl___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_merge_spec__4(v_env_504_, v_vs_556_, v_vs_555_);
v___x_558_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup(v_env_504_, v___x_557_);
return v___x_558_;
}
default: 
{
lean_object* v_vs_559_; lean_object* v___x_560_; lean_object* v___x_561_; 
v_vs_559_ = lean_ctor_get(v_v1_505_, 0);
lean_inc(v_vs_559_);
lean_dec_ref_known(v_v1_505_, 1);
lean_inc_ref(v_env_504_);
v___x_560_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice(v_env_504_, v_vs_559_, v_v2_506_);
v___x_561_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup(v_env_504_, v___x_560_);
return v___x_561_;
}
}
}
}
v___jp_507_:
{
lean_object* v___x_510_; uint8_t v___x_511_; 
v___x_510_ = lean_unsigned_to_nat(1u);
v___x_511_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_inductHasNumCtors(v___y_509_, v_env_504_, v___x_510_);
if (v___x_511_ == 0)
{
return v___y_508_;
}
else
{
lean_object* v___x_512_; 
lean_dec(v___y_508_);
v___x_512_ = lean_box(1);
return v___x_512_;
}
}
v___jp_513_:
{
lean_object* v___x_517_; lean_object* v___x_518_; uint8_t v___x_519_; 
v___x_517_ = lean_unsigned_to_nat(0u);
v___x_518_ = lean_array_get_size(v_vs_516_);
v___x_519_ = lean_nat_dec_lt(v___x_517_, v___x_518_);
if (v___x_519_ == 0)
{
lean_dec_ref(v_vs_516_);
v___y_508_ = v___y_514_;
v___y_509_ = v_i_515_;
goto v___jp_507_;
}
else
{
size_t v___x_520_; size_t v___x_521_; uint8_t v___x_522_; 
v___x_520_ = ((size_t)0ULL);
v___x_521_ = lean_usize_of_nat(v___x_518_);
v___x_522_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_merge_cleanup_spec__0(v_vs_516_, v___x_520_, v___x_521_);
lean_dec_ref(v_vs_516_);
if (v___x_522_ == 0)
{
v___y_508_ = v___y_514_;
v___y_509_ = v_i_515_;
goto v___jp_507_;
}
else
{
lean_dec(v_i_515_);
lean_dec_ref(v_env_504_);
return v___y_514_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__2(lean_object* v_env_562_, lean_object* v_as_563_, lean_object* v_bs_564_, lean_object* v_i_565_, lean_object* v_cs_566_){
_start:
{
lean_object* v___x_567_; uint8_t v___x_568_; 
v___x_567_ = lean_array_get_size(v_as_563_);
v___x_568_ = lean_nat_dec_lt(v_i_565_, v___x_567_);
if (v___x_568_ == 0)
{
lean_dec(v_i_565_);
lean_dec_ref(v_env_562_);
return v_cs_566_;
}
else
{
lean_object* v___x_569_; uint8_t v___x_570_; 
v___x_569_ = lean_array_get_size(v_bs_564_);
v___x_570_ = lean_nat_dec_lt(v_i_565_, v___x_569_);
if (v___x_570_ == 0)
{
lean_dec(v_i_565_);
lean_dec_ref(v_env_562_);
return v_cs_566_;
}
else
{
lean_object* v_a_571_; lean_object* v_b_572_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; 
v_a_571_ = lean_array_fget_borrowed(v_as_563_, v_i_565_);
v_b_572_ = lean_array_fget_borrowed(v_bs_564_, v_i_565_);
lean_inc(v_b_572_);
lean_inc(v_a_571_);
lean_inc_ref(v_env_562_);
v___x_573_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_merge(v_env_562_, v_a_571_, v_b_572_);
v___x_574_ = lean_unsigned_to_nat(1u);
v___x_575_ = lean_nat_add(v_i_565_, v___x_574_);
lean_dec(v_i_565_);
v___x_576_ = lean_array_push(v_cs_566_, v___x_573_);
v_i_565_ = v___x_575_;
v_cs_566_ = v___x_576_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice(lean_object* v_env_578_, lean_object* v_vs_579_, lean_object* v_v_580_){
_start:
{
if (lean_obj_tag(v_vs_579_) == 0)
{
lean_object* v___x_599_; 
lean_dec_ref(v_env_578_);
v___x_599_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_599_, 0, v_v_580_);
lean_ctor_set(v___x_599_, 1, v_vs_579_);
return v___x_599_;
}
else
{
lean_object* v_head_600_; 
v_head_600_ = lean_ctor_get(v_vs_579_, 0);
if (lean_obj_tag(v_head_600_) == 2)
{
if (lean_obj_tag(v_v_580_) == 2)
{
lean_object* v_tail_601_; lean_object* v___x_603_; uint8_t v_isShared_604_; uint8_t v_isSharedCheck_629_; 
lean_inc_ref(v_head_600_);
v_tail_601_ = lean_ctor_get(v_vs_579_, 1);
v_isSharedCheck_629_ = !lean_is_exclusive(v_vs_579_);
if (v_isSharedCheck_629_ == 0)
{
lean_object* v_unused_630_; 
v_unused_630_ = lean_ctor_get(v_vs_579_, 0);
lean_dec(v_unused_630_);
v___x_603_ = v_vs_579_;
v_isShared_604_ = v_isSharedCheck_629_;
goto v_resetjp_602_;
}
else
{
lean_inc(v_tail_601_);
lean_dec(v_vs_579_);
v___x_603_ = lean_box(0);
v_isShared_604_ = v_isSharedCheck_629_;
goto v_resetjp_602_;
}
v_resetjp_602_:
{
lean_object* v_i_605_; lean_object* v_vs_606_; lean_object* v_i_607_; lean_object* v_vs_608_; uint8_t v___x_609_; 
v_i_605_ = lean_ctor_get(v_head_600_, 0);
v_vs_606_ = lean_ctor_get(v_head_600_, 1);
v_i_607_ = lean_ctor_get(v_v_580_, 0);
v_vs_608_ = lean_ctor_get(v_v_580_, 1);
v___x_609_ = lean_name_eq(v_i_605_, v_i_607_);
if (v___x_609_ == 0)
{
lean_object* v___x_610_; lean_object* v___x_612_; 
v___x_610_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice(v_env_578_, v_tail_601_, v_v_580_);
if (v_isShared_604_ == 0)
{
lean_ctor_set(v___x_603_, 1, v___x_610_);
v___x_612_ = v___x_603_;
goto v_reusejp_611_;
}
else
{
lean_object* v_reuseFailAlloc_613_; 
v_reuseFailAlloc_613_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_613_, 0, v_head_600_);
lean_ctor_set(v_reuseFailAlloc_613_, 1, v___x_610_);
v___x_612_ = v_reuseFailAlloc_613_;
goto v_reusejp_611_;
}
v_reusejp_611_:
{
return v___x_612_;
}
}
else
{
lean_object* v___x_615_; uint8_t v_isShared_616_; uint8_t v_isSharedCheck_626_; 
lean_inc_ref(v_vs_608_);
lean_inc_ref(v_vs_606_);
lean_inc(v_i_605_);
lean_dec_ref_known(v_head_600_, 2);
v_isSharedCheck_626_ = !lean_is_exclusive(v_v_580_);
if (v_isSharedCheck_626_ == 0)
{
lean_object* v_unused_627_; lean_object* v_unused_628_; 
v_unused_627_ = lean_ctor_get(v_v_580_, 1);
lean_dec(v_unused_627_);
v_unused_628_ = lean_ctor_get(v_v_580_, 0);
lean_dec(v_unused_628_);
v___x_615_ = v_v_580_;
v_isShared_616_ = v_isSharedCheck_626_;
goto v_resetjp_614_;
}
else
{
lean_dec(v_v_580_);
v___x_615_ = lean_box(0);
v_isShared_616_ = v_isSharedCheck_626_;
goto v_resetjp_614_;
}
v_resetjp_614_:
{
lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_621_; 
v___x_617_ = lean_unsigned_to_nat(0u);
v___x_618_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__3));
v___x_619_ = l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__2(v_env_578_, v_vs_606_, v_vs_608_, v___x_617_, v___x_618_);
lean_dec_ref(v_vs_608_);
lean_dec_ref(v_vs_606_);
if (v_isShared_616_ == 0)
{
lean_ctor_set(v___x_615_, 1, v___x_619_);
lean_ctor_set(v___x_615_, 0, v_i_605_);
v___x_621_ = v___x_615_;
goto v_reusejp_620_;
}
else
{
lean_object* v_reuseFailAlloc_625_; 
v_reuseFailAlloc_625_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_625_, 0, v_i_605_);
lean_ctor_set(v_reuseFailAlloc_625_, 1, v___x_619_);
v___x_621_ = v_reuseFailAlloc_625_;
goto v_reusejp_620_;
}
v_reusejp_620_:
{
lean_object* v___x_623_; 
if (v_isShared_604_ == 0)
{
lean_ctor_set(v___x_603_, 0, v___x_621_);
v___x_623_ = v___x_603_;
goto v_reusejp_622_;
}
else
{
lean_object* v_reuseFailAlloc_624_; 
v_reuseFailAlloc_624_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_624_, 0, v___x_621_);
lean_ctor_set(v_reuseFailAlloc_624_, 1, v_tail_601_);
v___x_623_ = v_reuseFailAlloc_624_;
goto v_reusejp_622_;
}
v_reusejp_622_:
{
return v___x_623_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_env_578_);
goto v___jp_581_;
}
}
else
{
lean_dec_ref(v_env_578_);
goto v___jp_581_;
}
}
v___jp_581_:
{
lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; 
v___x_582_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__0));
v___x_583_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__0));
v___x_584_ = lean_unsigned_to_nat(94u);
v___x_585_ = lean_unsigned_to_nat(12u);
v___x_586_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__1));
v___x_587_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat(v_v_580_);
v___x_588_ = l_Std_Format_defWidth;
v___x_589_ = lean_unsigned_to_nat(0u);
v___x_590_ = l_Std_Format_pretty(v___x_587_, v___x_588_, v___x_589_, v___x_589_);
v___x_591_ = lean_string_append(v___x_586_, v___x_590_);
lean_dec_ref(v___x_590_);
v___x_592_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice___closed__2));
v___x_593_ = lean_string_append(v___x_591_, v___x_592_);
v___x_594_ = l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg(v_vs_579_);
v___x_595_ = l_Std_Format_pretty(v___x_594_, v___x_588_, v___x_589_, v___x_589_);
v___x_596_ = lean_string_append(v___x_593_, v___x_595_);
lean_dec_ref(v___x_595_);
v___x_597_ = l_mkPanicMessageWithDecl(v___x_582_, v___x_583_, v___x_584_, v___x_585_, v___x_596_);
lean_dec_ref(v___x_596_);
v___x_598_ = l_panic___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__1(v___x_597_);
return v___x_598_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_merge_spec__4(lean_object* v_env_631_, lean_object* v_x_632_, lean_object* v_x_633_){
_start:
{
if (lean_obj_tag(v_x_633_) == 0)
{
lean_dec_ref(v_env_631_);
return v_x_632_;
}
else
{
lean_object* v_head_634_; lean_object* v_tail_635_; lean_object* v___x_636_; 
v_head_634_ = lean_ctor_get(v_x_633_, 0);
lean_inc(v_head_634_);
v_tail_635_ = lean_ctor_get(v_x_633_, 1);
lean_inc(v_tail_635_);
lean_dec_ref_known(v_x_633_, 2);
lean_inc_ref(v_env_631_);
v___x_636_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice(v_env_631_, v_x_632_, v_head_634_);
v_x_632_ = v___x_636_;
v_x_633_ = v_tail_635_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__2___boxed(lean_object* v_env_638_, lean_object* v_as_639_, lean_object* v_bs_640_, lean_object* v_i_641_, lean_object* v_cs_642_){
_start:
{
lean_object* v_res_643_; 
v_res_643_ = l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__2(v_env_638_, v_as_639_, v_bs_640_, v_i_641_, v_cs_642_);
lean_dec_ref(v_bs_640_);
lean_dec_ref(v_as_639_);
return v_res_643_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0(lean_object* v_a_644_, lean_object* v_n_645_){
_start:
{
lean_object* v___x_646_; 
v___x_646_ = l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg(v_a_644_);
return v___x_646_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___boxed(lean_object* v_a_647_, lean_object* v_n_648_){
_start:
{
lean_object* v_res_649_; 
v_res_649_ = l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0(v_a_647_, v_n_648_);
lean_dec(v_n_648_);
return v_res_649_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__2(lean_object* v_a_650_, lean_object* v_x_651_){
_start:
{
if (lean_obj_tag(v_x_651_) == 0)
{
uint8_t v___x_652_; 
v___x_652_ = 0;
return v___x_652_;
}
else
{
lean_object* v_head_653_; lean_object* v_tail_654_; uint8_t v___x_655_; 
v_head_653_ = lean_ctor_get(v_x_651_, 0);
v_tail_654_ = lean_ctor_get(v_x_651_, 1);
v___x_655_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq(v_a_650_, v_head_653_);
if (v___x_655_ == 0)
{
v_x_651_ = v_tail_654_;
goto _start;
}
else
{
return v___x_655_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__2___boxed(lean_object* v_a_657_, lean_object* v_x_658_){
_start:
{
uint8_t v_res_659_; lean_object* v_r_660_; 
v_res_659_ = l_List_elem___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__2(v_a_657_, v_x_658_);
lean_dec(v_x_658_);
lean_dec(v_a_657_);
v_r_660_ = lean_box(v_res_659_);
return v_r_660_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__0(lean_object* v_env_661_, lean_object* v_forbiddenTypes_x27_662_, lean_object* v_n_663_, size_t v_sz_664_, size_t v_i_665_, lean_object* v_bs_666_){
_start:
{
uint8_t v___x_667_; 
v___x_667_ = lean_usize_dec_lt(v_i_665_, v_sz_664_);
if (v___x_667_ == 0)
{
lean_dec(v_forbiddenTypes_x27_662_);
lean_dec_ref(v_env_661_);
return v_bs_666_;
}
else
{
lean_object* v_v_668_; lean_object* v___x_669_; lean_object* v_bs_x27_670_; lean_object* v___x_671_; size_t v___x_672_; size_t v___x_673_; lean_object* v___x_674_; 
v_v_668_ = lean_array_uget(v_bs_666_, v_i_665_);
v___x_669_ = lean_unsigned_to_nat(0u);
v_bs_x27_670_ = lean_array_uset(v_bs_666_, v_i_665_, v___x_669_);
lean_inc(v_forbiddenTypes_x27_662_);
lean_inc_ref(v_env_661_);
v___x_671_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go(v_env_661_, v_v_668_, v_forbiddenTypes_x27_662_, v_n_663_);
v___x_672_ = ((size_t)1ULL);
v___x_673_ = lean_usize_add(v_i_665_, v___x_672_);
v___x_674_ = lean_array_uset(v_bs_x27_670_, v_i_665_, v___x_671_);
v_i_665_ = v___x_673_;
v_bs_666_ = v___x_674_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go(lean_object* v_env_676_, lean_object* v_v_677_, lean_object* v_forbiddenTypes_678_, lean_object* v_remainingDepth_679_){
_start:
{
lean_object* v_zero_680_; uint8_t v_isZero_681_; 
v_zero_680_ = lean_unsigned_to_nat(0u);
v_isZero_681_ = lean_nat_dec_eq(v_remainingDepth_679_, v_zero_680_);
if (v_isZero_681_ == 1)
{
lean_object* v___x_682_; 
lean_dec(v_forbiddenTypes_678_);
lean_dec(v_v_677_);
lean_dec_ref(v_env_676_);
v___x_682_ = lean_box(1);
return v___x_682_;
}
else
{
lean_object* v_one_683_; lean_object* v_n_684_; 
v_one_683_ = lean_unsigned_to_nat(1u);
v_n_684_ = lean_nat_sub(v_remainingDepth_679_, v_one_683_);
switch(lean_obj_tag(v_v_677_))
{
case 2:
{
lean_object* v_i_685_; lean_object* v_vs_686_; lean_object* v___x_688_; uint8_t v_isShared_689_; uint8_t v_isSharedCheck_705_; 
v_i_685_ = lean_ctor_get(v_v_677_, 0);
v_vs_686_ = lean_ctor_get(v_v_677_, 1);
v_isSharedCheck_705_ = !lean_is_exclusive(v_v_677_);
if (v_isSharedCheck_705_ == 0)
{
v___x_688_ = v_v_677_;
v_isShared_689_ = v_isSharedCheck_705_;
goto v_resetjp_687_;
}
else
{
lean_inc(v_vs_686_);
lean_inc(v_i_685_);
lean_dec(v_v_677_);
v___x_688_ = lean_box(0);
v_isShared_689_ = v_isSharedCheck_705_;
goto v_resetjp_687_;
}
v_resetjp_687_:
{
lean_object* v_forbiddenTypes_x27_691_; lean_object* v_induct_698_; lean_object* v_toConstantVal_699_; uint8_t v_isRec_700_; lean_object* v_name_701_; uint8_t v___x_702_; 
lean_inc_ref(v_env_676_);
lean_inc(v_i_685_);
v_induct_698_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor(v_i_685_, v_env_676_);
v_toConstantVal_699_ = lean_ctor_get(v_induct_698_, 0);
lean_inc_ref(v_toConstantVal_699_);
v_isRec_700_ = lean_ctor_get_uint8(v_induct_698_, sizeof(void*)*6);
lean_dec_ref(v_induct_698_);
v_name_701_ = lean_ctor_get(v_toConstantVal_699_, 0);
lean_inc(v_name_701_);
lean_dec_ref(v_toConstantVal_699_);
v___x_702_ = l_Lean_NameSet_contains(v_forbiddenTypes_678_, v_name_701_);
if (v___x_702_ == 0)
{
if (v_isRec_700_ == 0)
{
lean_dec(v_name_701_);
v_forbiddenTypes_x27_691_ = v_forbiddenTypes_678_;
goto v___jp_690_;
}
else
{
lean_object* v___x_703_; 
v___x_703_ = l_Lean_NameSet_insert(v_forbiddenTypes_678_, v_name_701_);
v_forbiddenTypes_x27_691_ = v___x_703_;
goto v___jp_690_;
}
}
else
{
lean_object* v___x_704_; 
lean_dec(v_name_701_);
lean_del_object(v___x_688_);
lean_dec_ref(v_vs_686_);
lean_dec(v_i_685_);
lean_dec(v_n_684_);
lean_dec(v_forbiddenTypes_678_);
lean_dec_ref(v_env_676_);
v___x_704_ = lean_box(1);
return v___x_704_;
}
v___jp_690_:
{
size_t v_sz_692_; size_t v___x_693_; lean_object* v___x_694_; lean_object* v___x_696_; 
v_sz_692_ = lean_array_size(v_vs_686_);
v___x_693_ = ((size_t)0ULL);
v___x_694_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__0(v_env_676_, v_forbiddenTypes_x27_691_, v_n_684_, v_sz_692_, v___x_693_, v_vs_686_);
lean_dec(v_n_684_);
if (v_isShared_689_ == 0)
{
lean_ctor_set(v___x_688_, 1, v___x_694_);
v___x_696_ = v___x_688_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v_i_685_);
lean_ctor_set(v_reuseFailAlloc_697_, 1, v___x_694_);
v___x_696_ = v_reuseFailAlloc_697_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
return v___x_696_;
}
}
}
}
case 3:
{
lean_object* v_vs_706_; lean_object* v___x_708_; uint8_t v_isShared_709_; uint8_t v_isSharedCheck_717_; 
v_vs_706_ = lean_ctor_get(v_v_677_, 0);
v_isSharedCheck_717_ = !lean_is_exclusive(v_v_677_);
if (v_isSharedCheck_717_ == 0)
{
v___x_708_ = v_v_677_;
v_isShared_709_ = v_isSharedCheck_717_;
goto v_resetjp_707_;
}
else
{
lean_inc(v_vs_706_);
lean_dec(v_v_677_);
v___x_708_ = lean_box(0);
v_isShared_709_ = v_isSharedCheck_717_;
goto v_resetjp_707_;
}
v_resetjp_707_:
{
lean_object* v___x_710_; lean_object* v_vs_711_; lean_object* v___x_712_; uint8_t v___x_713_; 
v___x_710_ = lean_box(0);
v_vs_711_ = l_List_mapTR_loop___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__1(v_env_676_, v_forbiddenTypes_678_, v_n_684_, v_vs_706_, v___x_710_);
lean_dec(v_n_684_);
v___x_712_ = lean_box(1);
v___x_713_ = l_List_elem___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__2(v___x_712_, v_vs_711_);
if (v___x_713_ == 0)
{
lean_object* v___x_715_; 
if (v_isShared_709_ == 0)
{
lean_ctor_set(v___x_708_, 0, v_vs_711_);
v___x_715_ = v___x_708_;
goto v_reusejp_714_;
}
else
{
lean_object* v_reuseFailAlloc_716_; 
v_reuseFailAlloc_716_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_716_, 0, v_vs_711_);
v___x_715_ = v_reuseFailAlloc_716_;
goto v_reusejp_714_;
}
v_reusejp_714_:
{
return v___x_715_;
}
}
else
{
lean_dec(v_vs_711_);
lean_del_object(v___x_708_);
return v___x_712_;
}
}
}
default: 
{
lean_dec(v_n_684_);
lean_dec(v_forbiddenTypes_678_);
lean_dec_ref(v_env_676_);
return v_v_677_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__1(lean_object* v_env_718_, lean_object* v_forbiddenTypes_719_, lean_object* v_n_720_, lean_object* v_a_721_, lean_object* v_a_722_){
_start:
{
if (lean_obj_tag(v_a_721_) == 0)
{
lean_object* v___x_723_; 
lean_dec(v_forbiddenTypes_719_);
lean_dec_ref(v_env_718_);
v___x_723_ = l_List_reverse___redArg(v_a_722_);
return v___x_723_;
}
else
{
lean_object* v_head_724_; lean_object* v_tail_725_; lean_object* v___x_727_; uint8_t v_isShared_728_; uint8_t v_isSharedCheck_734_; 
v_head_724_ = lean_ctor_get(v_a_721_, 0);
v_tail_725_ = lean_ctor_get(v_a_721_, 1);
v_isSharedCheck_734_ = !lean_is_exclusive(v_a_721_);
if (v_isSharedCheck_734_ == 0)
{
v___x_727_ = v_a_721_;
v_isShared_728_ = v_isSharedCheck_734_;
goto v_resetjp_726_;
}
else
{
lean_inc(v_tail_725_);
lean_inc(v_head_724_);
lean_dec(v_a_721_);
v___x_727_ = lean_box(0);
v_isShared_728_ = v_isSharedCheck_734_;
goto v_resetjp_726_;
}
v_resetjp_726_:
{
lean_object* v___x_729_; lean_object* v___x_731_; 
lean_inc(v_forbiddenTypes_719_);
lean_inc_ref(v_env_718_);
v___x_729_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go(v_env_718_, v_head_724_, v_forbiddenTypes_719_, v_n_720_);
if (v_isShared_728_ == 0)
{
lean_ctor_set(v___x_727_, 1, v_a_722_);
lean_ctor_set(v___x_727_, 0, v___x_729_);
v___x_731_ = v___x_727_;
goto v_reusejp_730_;
}
else
{
lean_object* v_reuseFailAlloc_733_; 
v_reuseFailAlloc_733_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_733_, 0, v___x_729_);
lean_ctor_set(v_reuseFailAlloc_733_, 1, v_a_722_);
v___x_731_ = v_reuseFailAlloc_733_;
goto v_reusejp_730_;
}
v_reusejp_730_:
{
v_a_721_ = v_tail_725_;
v_a_722_ = v___x_731_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__1___boxed(lean_object* v_env_735_, lean_object* v_forbiddenTypes_736_, lean_object* v_n_737_, lean_object* v_a_738_, lean_object* v_a_739_){
_start:
{
lean_object* v_res_740_; 
v_res_740_ = l_List_mapTR_loop___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__1(v_env_735_, v_forbiddenTypes_736_, v_n_737_, v_a_738_, v_a_739_);
lean_dec(v_n_737_);
return v_res_740_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__0___boxed(lean_object* v_env_741_, lean_object* v_forbiddenTypes_x27_742_, lean_object* v_n_743_, lean_object* v_sz_744_, lean_object* v_i_745_, lean_object* v_bs_746_){
_start:
{
size_t v_sz_boxed_747_; size_t v_i_boxed_748_; lean_object* v_res_749_; 
v_sz_boxed_747_ = lean_unbox_usize(v_sz_744_);
lean_dec(v_sz_744_);
v_i_boxed_748_ = lean_unbox_usize(v_i_745_);
lean_dec(v_i_745_);
v_res_749_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go_spec__0(v_env_741_, v_forbiddenTypes_x27_742_, v_n_743_, v_sz_boxed_747_, v_i_boxed_748_, v_bs_746_);
lean_dec(v_n_743_);
return v_res_749_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go___boxed(lean_object* v_env_750_, lean_object* v_v_751_, lean_object* v_forbiddenTypes_752_, lean_object* v_remainingDepth_753_){
_start:
{
lean_object* v_res_754_; 
v_res_754_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go(v_env_750_, v_v_751_, v_forbiddenTypes_752_, v_remainingDepth_753_);
lean_dec(v_remainingDepth_753_);
return v_res_754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_truncate(lean_object* v_env_755_, lean_object* v_v_756_){
_start:
{
lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; 
v___x_757_ = l_Lean_NameSet_empty;
v___x_758_ = lean_unsigned_to_nat(8u);
v___x_759_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_truncate_go(v_env_755_, v_v_756_, v___x_757_, v___x_758_);
return v___x_759_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_widening(lean_object* v_env_760_, lean_object* v_v1_761_, lean_object* v_v2_762_){
_start:
{
lean_object* v___x_763_; lean_object* v___x_764_; 
lean_inc_ref(v_env_760_);
v___x_763_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_merge(v_env_760_, v_v1_761_, v_v2_762_);
v___x_764_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_truncate(v_env_760_, v___x_763_);
return v___x_764_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_containsCtor_spec__0(lean_object* v_x_765_, lean_object* v_x_766_){
_start:
{
if (lean_obj_tag(v_x_766_) == 0)
{
uint8_t v___x_767_; 
v___x_767_ = 0;
return v___x_767_;
}
else
{
lean_object* v_head_768_; lean_object* v_tail_769_; uint8_t v___x_770_; 
v_head_768_ = lean_ctor_get(v_x_766_, 0);
v_tail_769_ = lean_ctor_get(v_x_766_, 1);
v___x_770_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_containsCtor(v_head_768_, v_x_765_);
if (v___x_770_ == 0)
{
v_x_766_ = v_tail_769_;
goto _start;
}
else
{
return v___x_770_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_UnreachableBranches_Value_containsCtor(lean_object* v_x_772_, lean_object* v_x_773_){
_start:
{
switch(lean_obj_tag(v_x_772_))
{
case 2:
{
lean_object* v_i_774_; uint8_t v___x_775_; 
v_i_774_ = lean_ctor_get(v_x_772_, 0);
v___x_775_ = lean_name_eq(v_i_774_, v_x_773_);
return v___x_775_;
}
case 3:
{
lean_object* v_vs_776_; uint8_t v___x_777_; 
v_vs_776_ = lean_ctor_get(v_x_772_, 0);
v___x_777_ = l_List_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_containsCtor_spec__0(v_x_773_, v_vs_776_);
return v___x_777_;
}
default: 
{
uint8_t v___x_778_; 
v___x_778_ = 1;
return v___x_778_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_containsCtor___boxed(lean_object* v_x_779_, lean_object* v_x_780_){
_start:
{
uint8_t v_res_781_; lean_object* v_r_782_; 
v_res_781_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_containsCtor(v_x_779_, v_x_780_);
lean_dec(v_x_780_);
lean_dec(v_x_779_);
v_r_782_ = lean_box(v_res_781_);
return v_r_782_;
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_containsCtor_spec__0___boxed(lean_object* v_x_783_, lean_object* v_x_784_){
_start:
{
uint8_t v_res_785_; lean_object* v_r_786_; 
v_res_785_ = l_List_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_containsCtor_spec__0(v_x_783_, v_x_784_);
lean_dec(v_x_784_);
lean_dec(v_x_783_);
v_r_786_ = lean_box(v_res_785_);
return v_r_786_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___redArg(lean_object* v_x_790_, lean_object* v_as_x27_791_, lean_object* v_b_792_){
_start:
{
if (lean_obj_tag(v_as_x27_791_) == 0)
{
lean_object* v___x_793_; 
v___x_793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_793_, 0, v_b_792_);
return v___x_793_;
}
else
{
lean_object* v_head_794_; lean_object* v_tail_795_; lean_object* v___x_796_; lean_object* v___x_797_; 
lean_dec_ref(v_b_792_);
v_head_794_ = lean_ctor_get(v_as_x27_791_, 0);
v_tail_795_ = lean_ctor_get(v_as_x27_791_, 1);
v___x_796_ = lean_box(0);
v___x_797_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___redArg___closed__0));
if (lean_obj_tag(v_head_794_) == 2)
{
lean_object* v_i_798_; lean_object* v_vs_799_; uint8_t v___x_800_; 
v_i_798_ = lean_ctor_get(v_head_794_, 0);
v_vs_799_ = lean_ctor_get(v_head_794_, 1);
v___x_800_ = lean_name_eq(v_i_798_, v_x_790_);
if (v___x_800_ == 0)
{
v_as_x27_791_ = v_tail_795_;
v_b_792_ = v___x_797_;
goto _start;
}
else
{
lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; 
lean_inc_ref(v_vs_799_);
v___x_802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_802_, 0, v_vs_799_);
v___x_803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_803_, 0, v___x_802_);
lean_ctor_set(v___x_803_, 1, v___x_796_);
v___x_804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_804_, 0, v___x_803_);
return v___x_804_;
}
}
else
{
v_as_x27_791_ = v_tail_795_;
v_b_792_ = v___x_797_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___redArg___boxed(lean_object* v_x_806_, lean_object* v_as_x27_807_, lean_object* v_b_808_){
_start:
{
lean_object* v_res_809_; 
v_res_809_ = l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___redArg(v_x_806_, v_as_x27_807_, v_b_808_);
lean_dec(v_as_x27_807_);
lean_dec(v_x_806_);
return v_res_809_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs(lean_object* v_x_810_, lean_object* v_x_811_){
_start:
{
switch(lean_obj_tag(v_x_810_))
{
case 2:
{
lean_object* v_i_812_; lean_object* v_vs_813_; uint8_t v___x_814_; 
v_i_812_ = lean_ctor_get(v_x_810_, 0);
v_vs_813_ = lean_ctor_get(v_x_810_, 1);
v___x_814_ = lean_name_eq(v_i_812_, v_x_811_);
if (v___x_814_ == 0)
{
lean_object* v___x_815_; 
v___x_815_ = lean_box(0);
return v___x_815_;
}
else
{
lean_object* v___x_816_; 
lean_inc_ref(v_vs_813_);
v___x_816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_816_, 0, v_vs_813_);
return v___x_816_;
}
}
case 3:
{
lean_object* v_vs_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v_val_821_; lean_object* v_fst_822_; 
v_vs_817_ = lean_ctor_get(v_x_810_, 0);
v___x_818_ = lean_box(0);
v___x_819_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___redArg___closed__0));
v___x_820_ = l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___redArg(v_x_811_, v_vs_817_, v___x_819_);
v_val_821_ = lean_ctor_get(v___x_820_, 0);
lean_inc(v_val_821_);
lean_dec(v___x_820_);
v_fst_822_ = lean_ctor_get(v_val_821_, 0);
lean_inc(v_fst_822_);
lean_dec(v_val_821_);
if (lean_obj_tag(v_fst_822_) == 0)
{
return v___x_818_;
}
else
{
return v_fst_822_;
}
}
default: 
{
lean_object* v___x_823_; 
v___x_823_ = lean_box(0);
return v___x_823_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs___boxed(lean_object* v_x_824_, lean_object* v_x_825_){
_start:
{
lean_object* v_res_826_; 
v_res_826_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs(v_x_824_, v_x_825_);
lean_dec(v_x_825_);
lean_dec(v_x_824_);
return v_res_826_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0(lean_object* v_x_827_, lean_object* v_as_828_, lean_object* v_as_x27_829_, lean_object* v_b_830_, lean_object* v_a_831_){
_start:
{
lean_object* v___x_832_; 
v___x_832_ = l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___redArg(v_x_827_, v_as_x27_829_, v_b_830_);
return v___x_832_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0___boxed(lean_object* v_x_833_, lean_object* v_as_834_, lean_object* v_as_x27_835_, lean_object* v_b_836_, lean_object* v_a_837_){
_start:
{
lean_object* v_res_838_; 
v_res_838_ = l_List_forIn_x27_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs_spec__0(v_x_833_, v_as_834_, v_as_x27_835_, v_b_836_, v_a_837_);
lean_dec(v_as_x27_835_);
lean_dec(v_as_834_);
lean_dec(v_x_833_);
return v_res_838_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall(lean_object* v_a_851_){
_start:
{
lean_object* v_zero_852_; uint8_t v_isZero_853_; 
v_zero_852_ = lean_unsigned_to_nat(0u);
v_isZero_853_ = lean_nat_dec_eq(v_a_851_, v_zero_852_);
if (v_isZero_853_ == 1)
{
lean_object* v___x_854_; 
v___x_854_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__3));
return v___x_854_;
}
else
{
lean_object* v_one_855_; lean_object* v_n_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; 
v_one_855_ = lean_unsigned_to_nat(1u);
v_n_856_ = lean_nat_sub(v_a_851_, v_one_855_);
v___x_857_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__5));
v___x_858_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall(v_n_856_);
lean_dec(v_n_856_);
v___x_859_ = lean_mk_empty_array_with_capacity(v_one_855_);
v___x_860_ = lean_array_push(v___x_859_, v___x_858_);
v___x_861_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_861_, 0, v___x_857_);
lean_ctor_set(v___x_861_, 1, v___x_860_);
return v___x_861_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___boxed(lean_object* v_a_862_){
_start:
{
lean_object* v_res_863_; 
v_res_863_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall(v_a_862_);
lean_dec(v_a_862_);
return v_res_863_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat(lean_object* v_n_864_){
_start:
{
lean_object* v___x_865_; uint8_t v___x_866_; 
v___x_865_ = lean_unsigned_to_nat(8u);
v___x_866_ = lean_nat_dec_lt(v___x_865_, v_n_864_);
if (v___x_866_ == 0)
{
lean_object* v___x_867_; 
v___x_867_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall(v_n_864_);
return v___x_867_;
}
else
{
lean_object* v___x_868_; 
v___x_868_ = lean_box(1);
return v___x_868_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat___boxed(lean_object* v_n_869_){
_start:
{
lean_object* v_res_870_; 
v_res_870_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat(v_n_869_);
lean_dec(v_n_869_);
return v_res_870_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ofLCNFLit(lean_object* v_x_871_){
_start:
{
if (lean_obj_tag(v_x_871_) == 0)
{
lean_object* v_val_872_; lean_object* v___x_873_; 
v_val_872_ = lean_ctor_get(v_x_871_, 0);
v___x_873_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat(v_val_872_);
return v___x_873_;
}
else
{
lean_object* v___x_874_; 
v___x_874_ = lean_box(1);
return v___x_874_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_ofLCNFLit___boxed(lean_object* v_x_875_){
_start:
{
lean_object* v_res_876_; 
v_res_876_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ofLCNFLit(v_x_875_);
lean_dec_ref(v_x_875_);
return v_res_876_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_proj(lean_object* v_env_877_, lean_object* v_x_878_, lean_object* v_x_879_){
_start:
{
switch(lean_obj_tag(v_x_878_))
{
case 2:
{
lean_object* v_vs_880_; lean_object* v___x_881_; uint8_t v___x_882_; 
lean_dec_ref(v_env_877_);
v_vs_880_ = lean_ctor_get(v_x_878_, 1);
v___x_881_ = lean_array_get_size(v_vs_880_);
v___x_882_ = lean_nat_dec_lt(v_x_879_, v___x_881_);
if (v___x_882_ == 0)
{
lean_object* v___x_883_; 
v___x_883_ = lean_box(0);
return v___x_883_;
}
else
{
lean_object* v___x_884_; 
v___x_884_ = lean_array_fget_borrowed(v_vs_880_, v_x_879_);
lean_inc(v___x_884_);
return v___x_884_;
}
}
case 3:
{
lean_object* v_vs_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
v_vs_885_ = lean_ctor_get(v_x_878_, 0);
v___x_886_ = lean_box(0);
v___x_887_ = l_List_foldl___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_proj_spec__0(v_env_877_, v_x_879_, v___x_886_, v_vs_885_);
return v___x_887_;
}
default: 
{
lean_dec_ref(v_env_877_);
lean_inc(v_x_878_);
return v_x_878_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_proj_spec__0(lean_object* v_env_888_, lean_object* v_x_889_, lean_object* v_x_890_, lean_object* v_x_891_){
_start:
{
if (lean_obj_tag(v_x_891_) == 0)
{
lean_dec_ref(v_env_888_);
return v_x_890_;
}
else
{
lean_object* v_head_892_; lean_object* v_tail_893_; lean_object* v___x_894_; lean_object* v___x_895_; 
v_head_892_ = lean_ctor_get(v_x_891_, 0);
v_tail_893_ = lean_ctor_get(v_x_891_, 1);
lean_inc_ref_n(v_env_888_, 2);
v___x_894_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_proj(v_env_888_, v_head_892_, v_x_889_);
v___x_895_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_widening(v_env_888_, v_x_890_, v___x_894_);
v_x_890_ = v___x_895_;
v_x_891_ = v_tail_893_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_proj_spec__0___boxed(lean_object* v_env_897_, lean_object* v_x_898_, lean_object* v_x_899_, lean_object* v_x_900_){
_start:
{
lean_object* v_res_901_; 
v_res_901_ = l_List_foldl___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_proj_spec__0(v_env_897_, v_x_898_, v_x_899_, v_x_900_);
lean_dec(v_x_900_);
lean_dec(v_x_898_);
return v_res_901_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_proj___boxed(lean_object* v_env_902_, lean_object* v_x_903_, lean_object* v_x_904_){
_start:
{
lean_object* v_res_905_; 
v_res_905_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_proj(v_env_902_, v_x_903_, v_x_904_);
lean_dec(v_x_904_);
lean_dec(v_x_903_);
return v_res_905_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_UnreachableBranches_Value_isLiteral(lean_object* v_x_906_){
_start:
{
if (lean_obj_tag(v_x_906_) == 2)
{
lean_object* v_vs_907_; lean_object* v___x_908_; lean_object* v___x_909_; uint8_t v___x_910_; 
v_vs_907_ = lean_ctor_get(v_x_906_, 1);
v___x_908_ = lean_unsigned_to_nat(0u);
v___x_909_ = lean_array_get_size(v_vs_907_);
v___x_910_ = lean_nat_dec_lt(v___x_908_, v___x_909_);
if (v___x_910_ == 0)
{
uint8_t v___x_911_; 
v___x_911_ = 1;
return v___x_911_;
}
else
{
if (v___x_910_ == 0)
{
return v___x_910_;
}
else
{
size_t v___x_912_; size_t v___x_913_; uint8_t v___x_914_; 
v___x_912_ = ((size_t)0ULL);
v___x_913_ = lean_usize_of_nat(v___x_909_);
v___x_914_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_isLiteral_spec__0(v_vs_907_, v___x_912_, v___x_913_);
if (v___x_914_ == 0)
{
return v___x_910_;
}
else
{
uint8_t v___x_915_; 
v___x_915_ = 0;
return v___x_915_;
}
}
}
}
else
{
uint8_t v___x_916_; 
v___x_916_ = 0;
return v___x_916_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_isLiteral_spec__0(lean_object* v_as_917_, size_t v_i_918_, size_t v_stop_919_){
_start:
{
uint8_t v___x_920_; 
v___x_920_ = lean_usize_dec_eq(v_i_918_, v_stop_919_);
if (v___x_920_ == 0)
{
lean_object* v___x_921_; uint8_t v___x_922_; 
v___x_921_ = lean_array_uget_borrowed(v_as_917_, v_i_918_);
v___x_922_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_isLiteral(v___x_921_);
if (v___x_922_ == 0)
{
uint8_t v___x_923_; 
v___x_923_ = 1;
return v___x_923_;
}
else
{
size_t v___x_924_; size_t v___x_925_; 
v___x_924_ = ((size_t)1ULL);
v___x_925_ = lean_usize_add(v_i_918_, v___x_924_);
v_i_918_ = v___x_925_;
goto _start;
}
}
else
{
uint8_t v___x_927_; 
v___x_927_ = 0;
return v___x_927_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_isLiteral_spec__0___boxed(lean_object* v_as_928_, lean_object* v_i_929_, lean_object* v_stop_930_){
_start:
{
size_t v_i_boxed_931_; size_t v_stop_boxed_932_; uint8_t v_res_933_; lean_object* v_r_934_; 
v_i_boxed_931_ = lean_unbox_usize(v_i_929_);
lean_dec(v_i_929_);
v_stop_boxed_932_ = lean_unbox_usize(v_stop_930_);
lean_dec(v_stop_930_);
v_res_933_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_isLiteral_spec__0(v_as_928_, v_i_boxed_931_, v_stop_boxed_932_);
lean_dec_ref(v_as_928_);
v_r_934_ = lean_box(v_res_933_);
return v_r_934_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_isLiteral___boxed(lean_object* v_x_935_){
_start:
{
uint8_t v_res_936_; lean_object* v_r_937_; 
v_res_936_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_isLiteral(v_x_935_);
lean_dec(v_x_935_);
v_r_937_ = lean_box(v_res_936_);
return v_r_937_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__2(void){
_start:
{
lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; 
v___x_940_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__1));
v___x_941_ = lean_unsigned_to_nat(9u);
v___x_942_ = lean_unsigned_to_nat(273u);
v___x_943_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__0));
v___x_944_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__0));
v___x_945_ = l_mkPanicMessageWithDecl(v___x_944_, v___x_943_, v___x_942_, v___x_941_, v___x_940_);
return v___x_945_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant(lean_object* v_a_946_){
_start:
{
if (lean_obj_tag(v_a_946_) == 2)
{
lean_object* v_i_950_; 
v_i_950_ = lean_ctor_get(v_a_946_, 0);
if (lean_obj_tag(v_i_950_) == 1)
{
lean_object* v_pre_951_; 
v_pre_951_ = lean_ctor_get(v_i_950_, 0);
if (lean_obj_tag(v_pre_951_) == 1)
{
lean_object* v_pre_952_; 
v_pre_952_ = lean_ctor_get(v_pre_951_, 0);
if (lean_obj_tag(v_pre_952_) == 0)
{
lean_object* v_vs_953_; lean_object* v_str_954_; lean_object* v_str_955_; lean_object* v___x_956_; uint8_t v___x_957_; 
v_vs_953_ = lean_ctor_get(v_a_946_, 1);
v_str_954_ = lean_ctor_get(v_i_950_, 1);
v_str_955_ = lean_ctor_get(v_pre_951_, 1);
v___x_956_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__0));
v___x_957_ = lean_string_dec_eq(v_str_955_, v___x_956_);
if (v___x_957_ == 0)
{
goto v___jp_947_;
}
else
{
lean_object* v___x_958_; uint8_t v___x_959_; 
v___x_958_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__1));
v___x_959_ = lean_string_dec_eq(v_str_954_, v___x_958_);
if (v___x_959_ == 0)
{
lean_object* v___x_960_; uint8_t v___x_961_; 
v___x_960_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__4));
v___x_961_ = lean_string_dec_eq(v_str_954_, v___x_960_);
if (v___x_961_ == 0)
{
goto v___jp_947_;
}
else
{
lean_object* v___x_962_; lean_object* v___x_963_; uint8_t v___x_964_; 
v___x_962_ = lean_array_get_size(v_vs_953_);
v___x_963_ = lean_unsigned_to_nat(1u);
v___x_964_ = lean_nat_dec_eq(v___x_962_, v___x_963_);
if (v___x_964_ == 0)
{
goto v___jp_947_;
}
else
{
lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; 
v___x_965_ = lean_unsigned_to_nat(0u);
v___x_966_ = lean_array_fget_borrowed(v_vs_953_, v___x_965_);
v___x_967_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant(v___x_966_);
v___x_968_ = lean_nat_add(v___x_967_, v___x_963_);
lean_dec(v___x_967_);
return v___x_968_;
}
}
}
else
{
lean_object* v___x_969_; lean_object* v___x_970_; uint8_t v___x_971_; 
v___x_969_ = lean_array_get_size(v_vs_953_);
v___x_970_ = lean_unsigned_to_nat(0u);
v___x_971_ = lean_nat_dec_eq(v___x_969_, v___x_970_);
if (v___x_971_ == 0)
{
goto v___jp_947_;
}
else
{
return v___x_970_;
}
}
}
}
else
{
goto v___jp_947_;
}
}
else
{
goto v___jp_947_;
}
}
else
{
goto v___jp_947_;
}
}
else
{
goto v___jp_947_;
}
v___jp_947_:
{
lean_object* v___x_948_; lean_object* v___x_949_; 
v___x_948_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__2, &l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___closed__2);
v___x_949_ = l_panic___at___00Lean_EnvExtension_getGen_spec__0(v___x_948_);
return v___x_949_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant___boxed(lean_object* v_a_972_){
_start:
{
lean_object* v_res_973_; 
v_res_973_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant(v_a_972_);
lean_dec(v_a_972_);
return v_res_973_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__0(void){
_start:
{
lean_object* v___x_974_; 
v___x_974_ = l_instMonadEIO___redArg();
return v___x_974_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__3(void){
_start:
{
lean_object* v___x_977_; 
v___x_977_ = l_Array_instInhabited___redArg();
return v___x_977_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0(lean_object* v_msg_978_, lean_object* v___y_979_, lean_object* v___y_980_, lean_object* v___y_981_, lean_object* v___y_982_){
_start:
{
lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v_toApplicative_986_; lean_object* v___x_988_; uint8_t v_isShared_989_; uint8_t v_isSharedCheck_1021_; 
v___x_984_ = lean_obj_once(&l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__0, &l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__0_once, _init_l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__0);
v___x_985_ = l_StateRefT_x27_instMonad___redArg(v___x_984_);
v_toApplicative_986_ = lean_ctor_get(v___x_985_, 0);
v_isSharedCheck_1021_ = !lean_is_exclusive(v___x_985_);
if (v_isSharedCheck_1021_ == 0)
{
lean_object* v_unused_1022_; 
v_unused_1022_ = lean_ctor_get(v___x_985_, 1);
lean_dec(v_unused_1022_);
v___x_988_ = v___x_985_;
v_isShared_989_ = v_isSharedCheck_1021_;
goto v_resetjp_987_;
}
else
{
lean_inc(v_toApplicative_986_);
lean_dec(v___x_985_);
v___x_988_ = lean_box(0);
v_isShared_989_ = v_isSharedCheck_1021_;
goto v_resetjp_987_;
}
v_resetjp_987_:
{
lean_object* v_toFunctor_990_; lean_object* v_toSeq_991_; lean_object* v_toSeqLeft_992_; lean_object* v_toSeqRight_993_; lean_object* v___x_995_; uint8_t v_isShared_996_; uint8_t v_isSharedCheck_1019_; 
v_toFunctor_990_ = lean_ctor_get(v_toApplicative_986_, 0);
v_toSeq_991_ = lean_ctor_get(v_toApplicative_986_, 2);
v_toSeqLeft_992_ = lean_ctor_get(v_toApplicative_986_, 3);
v_toSeqRight_993_ = lean_ctor_get(v_toApplicative_986_, 4);
v_isSharedCheck_1019_ = !lean_is_exclusive(v_toApplicative_986_);
if (v_isSharedCheck_1019_ == 0)
{
lean_object* v_unused_1020_; 
v_unused_1020_ = lean_ctor_get(v_toApplicative_986_, 1);
lean_dec(v_unused_1020_);
v___x_995_ = v_toApplicative_986_;
v_isShared_996_ = v_isSharedCheck_1019_;
goto v_resetjp_994_;
}
else
{
lean_inc(v_toSeqRight_993_);
lean_inc(v_toSeqLeft_992_);
lean_inc(v_toSeq_991_);
lean_inc(v_toFunctor_990_);
lean_dec(v_toApplicative_986_);
v___x_995_ = lean_box(0);
v_isShared_996_ = v_isSharedCheck_1019_;
goto v_resetjp_994_;
}
v_resetjp_994_:
{
lean_object* v___f_997_; lean_object* v___f_998_; lean_object* v___f_999_; lean_object* v___f_1000_; lean_object* v___x_1001_; lean_object* v___f_1002_; lean_object* v___f_1003_; lean_object* v___f_1004_; lean_object* v___x_1006_; 
v___f_997_ = ((lean_object*)(l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__1));
v___f_998_ = ((lean_object*)(l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__2));
lean_inc_ref(v_toFunctor_990_);
v___f_999_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_999_, 0, v_toFunctor_990_);
v___f_1000_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1000_, 0, v_toFunctor_990_);
v___x_1001_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1001_, 0, v___f_999_);
lean_ctor_set(v___x_1001_, 1, v___f_1000_);
v___f_1002_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1002_, 0, v_toSeqRight_993_);
v___f_1003_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1003_, 0, v_toSeqLeft_992_);
v___f_1004_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1004_, 0, v_toSeq_991_);
if (v_isShared_996_ == 0)
{
lean_ctor_set(v___x_995_, 4, v___f_1002_);
lean_ctor_set(v___x_995_, 3, v___f_1003_);
lean_ctor_set(v___x_995_, 2, v___f_1004_);
lean_ctor_set(v___x_995_, 1, v___f_997_);
lean_ctor_set(v___x_995_, 0, v___x_1001_);
v___x_1006_ = v___x_995_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1018_; 
v_reuseFailAlloc_1018_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1018_, 0, v___x_1001_);
lean_ctor_set(v_reuseFailAlloc_1018_, 1, v___f_997_);
lean_ctor_set(v_reuseFailAlloc_1018_, 2, v___f_1004_);
lean_ctor_set(v_reuseFailAlloc_1018_, 3, v___f_1003_);
lean_ctor_set(v_reuseFailAlloc_1018_, 4, v___f_1002_);
v___x_1006_ = v_reuseFailAlloc_1018_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
lean_object* v___x_1008_; 
if (v_isShared_989_ == 0)
{
lean_ctor_set(v___x_988_, 1, v___f_998_);
lean_ctor_set(v___x_988_, 0, v___x_1006_);
v___x_1008_ = v___x_988_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1017_; 
v_reuseFailAlloc_1017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1017_, 0, v___x_1006_);
lean_ctor_set(v_reuseFailAlloc_1017_, 1, v___f_998_);
v___x_1008_ = v_reuseFailAlloc_1017_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___f_1014_; lean_object* v___x_1803__overap_1015_; lean_object* v___x_1016_; 
v___x_1009_ = l_StateRefT_x27_instMonad___redArg(v___x_1008_);
v___x_1010_ = lean_obj_once(&l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__3, &l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__3_once, _init_l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___closed__3);
v___x_1011_ = lean_box(0);
v___x_1012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1012_, 0, v___x_1010_);
lean_ctor_set(v___x_1012_, 1, v___x_1011_);
v___x_1013_ = l_instInhabitedOfMonad___redArg(v___x_1009_, v___x_1012_);
v___f_1014_ = lean_alloc_closure((void*)(l_instInhabitedForall___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1014_, 0, v___x_1013_);
v___x_1803__overap_1015_ = lean_panic_fn_borrowed(v___f_1014_, v_msg_978_);
lean_dec_ref(v___f_1014_);
lean_inc(v___y_982_);
lean_inc_ref(v___y_981_);
lean_inc(v___y_980_);
lean_inc_ref(v___y_979_);
v___x_1016_ = lean_apply_5(v___x_1803__overap_1015_, v___y_979_, v___y_980_, v___y_981_, v___y_982_, lean_box(0));
return v___x_1016_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0___boxed(lean_object* v_msg_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_, lean_object* v___y_1026_, lean_object* v___y_1027_, lean_object* v___y_1028_){
_start:
{
lean_object* v_res_1029_; 
v_res_1029_ = l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0(v_msg_1023_, v___y_1024_, v___y_1025_, v___y_1026_, v___y_1027_);
lean_dec(v___y_1027_);
lean_dec_ref(v___y_1026_);
lean_dec(v___y_1025_);
lean_dec_ref(v___y_1024_);
return v_res_1029_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__2(lean_object* v_as_1030_, size_t v_i_1031_, size_t v_stop_1032_, lean_object* v_b_1033_){
_start:
{
uint8_t v___x_1034_; 
v___x_1034_ = lean_usize_dec_eq(v_i_1031_, v_stop_1032_);
if (v___x_1034_ == 0)
{
lean_object* v___x_1035_; lean_object* v_fst_1036_; lean_object* v_snd_1037_; lean_object* v_fst_1038_; lean_object* v_snd_1039_; lean_object* v___x_1041_; uint8_t v_isShared_1042_; uint8_t v_isSharedCheck_1052_; 
v___x_1035_ = lean_array_uget_borrowed(v_as_1030_, v_i_1031_);
v_fst_1036_ = lean_ctor_get(v___x_1035_, 0);
v_snd_1037_ = lean_ctor_get(v___x_1035_, 1);
v_fst_1038_ = lean_ctor_get(v_b_1033_, 0);
v_snd_1039_ = lean_ctor_get(v_b_1033_, 1);
v_isSharedCheck_1052_ = !lean_is_exclusive(v_b_1033_);
if (v_isSharedCheck_1052_ == 0)
{
v___x_1041_ = v_b_1033_;
v_isShared_1042_ = v_isSharedCheck_1052_;
goto v_resetjp_1040_;
}
else
{
lean_inc(v_snd_1039_);
lean_inc(v_fst_1038_);
lean_dec(v_b_1033_);
v___x_1041_ = lean_box(0);
v_isShared_1042_ = v_isSharedCheck_1052_;
goto v_resetjp_1040_;
}
v_resetjp_1040_:
{
lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1047_; 
v___x_1043_ = l_Array_append___redArg(v_fst_1038_, v_fst_1036_);
lean_inc(v_snd_1037_);
v___x_1044_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1044_, 0, v_snd_1037_);
v___x_1045_ = lean_array_push(v_snd_1039_, v___x_1044_);
if (v_isShared_1042_ == 0)
{
lean_ctor_set(v___x_1041_, 1, v___x_1045_);
lean_ctor_set(v___x_1041_, 0, v___x_1043_);
v___x_1047_ = v___x_1041_;
goto v_reusejp_1046_;
}
else
{
lean_object* v_reuseFailAlloc_1051_; 
v_reuseFailAlloc_1051_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1051_, 0, v___x_1043_);
lean_ctor_set(v_reuseFailAlloc_1051_, 1, v___x_1045_);
v___x_1047_ = v_reuseFailAlloc_1051_;
goto v_reusejp_1046_;
}
v_reusejp_1046_:
{
size_t v___x_1048_; size_t v___x_1049_; 
v___x_1048_ = ((size_t)1ULL);
v___x_1049_ = lean_usize_add(v_i_1031_, v___x_1048_);
v_i_1031_ = v___x_1049_;
v_b_1033_ = v___x_1047_;
goto _start;
}
}
}
else
{
return v_b_1033_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__2___boxed(lean_object* v_as_1053_, lean_object* v_i_1054_, lean_object* v_stop_1055_, lean_object* v_b_1056_){
_start:
{
size_t v_i_boxed_1057_; size_t v_stop_boxed_1058_; lean_object* v_res_1059_; 
v_i_boxed_1057_ = lean_unbox_usize(v_i_1054_);
lean_dec(v_i_1054_);
v_stop_boxed_1058_ = lean_unbox_usize(v_stop_1055_);
lean_dec(v_stop_1055_);
v_res_1059_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__2(v_as_1053_, v_i_boxed_1057_, v_stop_boxed_1058_, v_b_1056_);
lean_dec_ref(v_as_1053_);
return v_res_1059_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__3(void){
_start:
{
lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; 
v___x_1064_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__2));
v___x_1065_ = lean_unsigned_to_nat(65u);
v___x_1066_ = lean_unsigned_to_nat(260u);
v___x_1067_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__2));
v___x_1068_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__0));
v___x_1069_ = l_mkPanicMessageWithDecl(v___x_1068_, v___x_1067_, v___x_1066_, v___x_1065_, v___x_1064_);
return v___x_1069_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__7(void){
_start:
{
lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; 
v___x_1076_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__2));
v___x_1077_ = lean_unsigned_to_nat(9u);
v___x_1078_ = lean_unsigned_to_nat(268u);
v___x_1079_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__2));
v___x_1080_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__0));
v___x_1081_ = l_mkPanicMessageWithDecl(v___x_1080_, v___x_1079_, v___x_1078_, v___x_1077_, v___x_1076_);
return v___x_1081_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go(lean_object* v_a_1082_, lean_object* v_a_1083_, lean_object* v_a_1084_, lean_object* v_a_1085_, lean_object* v_a_1086_){
_start:
{
lean_object* v___y_1089_; lean_object* v___y_1090_; lean_object* v___y_1091_; lean_object* v___y_1092_; lean_object* v___y_1093_; lean_object* v_fst_1094_; lean_object* v_snd_1095_; lean_object* v___y_1122_; lean_object* v___y_1123_; lean_object* v___y_1124_; lean_object* v___y_1125_; 
if (lean_obj_tag(v_a_1082_) == 2)
{
lean_object* v_i_1128_; lean_object* v_vs_1129_; lean_object* v___x_1131_; uint8_t v_isShared_1132_; uint8_t v_isSharedCheck_1249_; 
v_i_1128_ = lean_ctor_get(v_a_1082_, 0);
v_vs_1129_ = lean_ctor_get(v_a_1082_, 1);
v_isSharedCheck_1249_ = !lean_is_exclusive(v_a_1082_);
if (v_isSharedCheck_1249_ == 0)
{
v___x_1131_ = v_a_1082_;
v_isShared_1132_ = v_isSharedCheck_1249_;
goto v_resetjp_1130_;
}
else
{
lean_inc(v_vs_1129_);
lean_inc(v_i_1128_);
lean_dec(v_a_1082_);
v___x_1131_ = lean_box(0);
v_isShared_1132_ = v_isSharedCheck_1249_;
goto v_resetjp_1130_;
}
v_resetjp_1130_:
{
lean_object* v_ctorName_1134_; lean_object* v___y_1135_; lean_object* v___y_1136_; lean_object* v___y_1137_; lean_object* v___y_1138_; 
if (lean_obj_tag(v_i_1128_) == 1)
{
lean_object* v_pre_1171_; 
v_pre_1171_ = lean_ctor_get(v_i_1128_, 0);
if (lean_obj_tag(v_pre_1171_) == 1)
{
lean_object* v_pre_1172_; 
v_pre_1172_ = lean_ctor_get(v_pre_1171_, 0);
if (lean_obj_tag(v_pre_1172_) == 0)
{
lean_object* v_str_1173_; lean_object* v_str_1174_; lean_object* v___x_1175_; uint8_t v___x_1176_; 
v_str_1173_ = lean_ctor_get(v_i_1128_, 1);
v_str_1174_ = lean_ctor_get(v_pre_1171_, 1);
v___x_1175_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__0));
v___x_1176_ = lean_string_dec_eq(v_str_1174_, v___x_1175_);
if (v___x_1176_ == 0)
{
v_ctorName_1134_ = v_i_1128_;
v___y_1135_ = v_a_1083_;
v___y_1136_ = v_a_1084_;
v___y_1137_ = v_a_1085_;
v___y_1138_ = v_a_1086_;
goto v___jp_1133_;
}
else
{
lean_object* v___x_1177_; uint8_t v___x_1178_; 
lean_inc_ref(v_str_1173_);
lean_inc(v_pre_1172_);
lean_dec_ref_known(v_i_1128_, 2);
v___x_1177_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__1));
v___x_1178_ = lean_string_dec_eq(v_str_1173_, v___x_1177_);
if (v___x_1178_ == 0)
{
lean_object* v___x_1179_; uint8_t v___x_1180_; 
v___x_1179_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_ofNat_goSmall___closed__4));
v___x_1180_ = lean_string_dec_eq(v_str_1173_, v___x_1179_);
if (v___x_1180_ == 0)
{
lean_object* v___x_1181_; lean_object* v___x_1182_; 
v___x_1181_ = l_Lean_Name_str___override(v_pre_1172_, v___x_1175_);
v___x_1182_ = l_Lean_Name_str___override(v___x_1181_, v_str_1173_);
v_ctorName_1134_ = v___x_1182_;
v___y_1135_ = v_a_1083_;
v___y_1136_ = v_a_1084_;
v___y_1137_ = v_a_1085_;
v___y_1138_ = v_a_1086_;
goto v___jp_1133_;
}
else
{
lean_object* v___x_1183_; lean_object* v___x_1184_; uint8_t v___x_1185_; 
lean_dec_ref(v_str_1173_);
v___x_1183_ = lean_array_get_size(v_vs_1129_);
v___x_1184_ = lean_unsigned_to_nat(1u);
v___x_1185_ = lean_nat_dec_eq(v___x_1183_, v___x_1184_);
if (v___x_1185_ == 0)
{
lean_object* v___x_1186_; lean_object* v___x_1187_; 
v___x_1186_ = l_Lean_Name_str___override(v_pre_1172_, v___x_1175_);
v___x_1187_ = l_Lean_Name_str___override(v___x_1186_, v___x_1179_);
v_ctorName_1134_ = v___x_1187_;
v___y_1135_ = v_a_1083_;
v___y_1136_ = v_a_1084_;
v___y_1137_ = v_a_1085_;
v___y_1138_ = v_a_1086_;
goto v___jp_1133_;
}
else
{
lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v_val_1191_; uint8_t v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; 
lean_del_object(v___x_1131_);
v___x_1188_ = lean_unsigned_to_nat(0u);
v___x_1189_ = lean_array_fget(v_vs_1129_, v___x_1188_);
lean_dec_ref(v_vs_1129_);
v___x_1190_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_getNatConstant(v___x_1189_);
lean_dec(v___x_1189_);
v_val_1191_ = lean_nat_add(v___x_1190_, v___x_1184_);
lean_dec(v___x_1190_);
v___x_1192_ = 0;
v___x_1193_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1193_, 0, v_val_1191_);
v___x_1194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1194_, 0, v___x_1193_);
v___x_1195_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__1));
v___x_1196_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_1192_, v___x_1194_, v___x_1195_, v_a_1083_, v_a_1084_, v_a_1085_, v_a_1086_);
if (lean_obj_tag(v___x_1196_) == 0)
{
lean_object* v_a_1197_; lean_object* v___x_1199_; uint8_t v_isShared_1200_; uint8_t v_isSharedCheck_1209_; 
v_a_1197_ = lean_ctor_get(v___x_1196_, 0);
v_isSharedCheck_1209_ = !lean_is_exclusive(v___x_1196_);
if (v_isSharedCheck_1209_ == 0)
{
v___x_1199_ = v___x_1196_;
v_isShared_1200_ = v_isSharedCheck_1209_;
goto v_resetjp_1198_;
}
else
{
lean_inc(v_a_1197_);
lean_dec(v___x_1196_);
v___x_1199_ = lean_box(0);
v_isShared_1200_ = v_isSharedCheck_1209_;
goto v_resetjp_1198_;
}
v_resetjp_1198_:
{
lean_object* v_fvarId_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1207_; 
v_fvarId_1201_ = lean_ctor_get(v_a_1197_, 0);
lean_inc(v_fvarId_1201_);
v___x_1202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1202_, 0, v_a_1197_);
v___x_1203_ = lean_mk_empty_array_with_capacity(v___x_1184_);
v___x_1204_ = lean_array_push(v___x_1203_, v___x_1202_);
v___x_1205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1205_, 0, v___x_1204_);
lean_ctor_set(v___x_1205_, 1, v_fvarId_1201_);
if (v_isShared_1200_ == 0)
{
lean_ctor_set(v___x_1199_, 0, v___x_1205_);
v___x_1207_ = v___x_1199_;
goto v_reusejp_1206_;
}
else
{
lean_object* v_reuseFailAlloc_1208_; 
v_reuseFailAlloc_1208_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1208_, 0, v___x_1205_);
v___x_1207_ = v_reuseFailAlloc_1208_;
goto v_reusejp_1206_;
}
v_reusejp_1206_:
{
return v___x_1207_;
}
}
}
else
{
lean_object* v_a_1210_; lean_object* v___x_1212_; uint8_t v_isShared_1213_; uint8_t v_isSharedCheck_1217_; 
v_a_1210_ = lean_ctor_get(v___x_1196_, 0);
v_isSharedCheck_1217_ = !lean_is_exclusive(v___x_1196_);
if (v_isSharedCheck_1217_ == 0)
{
v___x_1212_ = v___x_1196_;
v_isShared_1213_ = v_isSharedCheck_1217_;
goto v_resetjp_1211_;
}
else
{
lean_inc(v_a_1210_);
lean_dec(v___x_1196_);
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
else
{
lean_object* v___x_1218_; lean_object* v___x_1219_; uint8_t v___x_1220_; 
lean_dec_ref(v_str_1173_);
v___x_1218_ = lean_array_get_size(v_vs_1129_);
v___x_1219_ = lean_unsigned_to_nat(0u);
v___x_1220_ = lean_nat_dec_eq(v___x_1218_, v___x_1219_);
if (v___x_1220_ == 0)
{
lean_object* v___x_1221_; lean_object* v___x_1222_; 
v___x_1221_ = l_Lean_Name_str___override(v_pre_1172_, v___x_1175_);
v___x_1222_ = l_Lean_Name_str___override(v___x_1221_, v___x_1177_);
v_ctorName_1134_ = v___x_1222_;
v___y_1135_ = v_a_1083_;
v___y_1136_ = v_a_1084_;
v___y_1137_ = v_a_1085_;
v___y_1138_ = v_a_1086_;
goto v___jp_1133_;
}
else
{
uint8_t v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; 
lean_del_object(v___x_1131_);
lean_dec_ref(v_vs_1129_);
v___x_1223_ = 0;
v___x_1224_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__6));
v___x_1225_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__1));
v___x_1226_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_1223_, v___x_1224_, v___x_1225_, v_a_1083_, v_a_1084_, v_a_1085_, v_a_1086_);
if (lean_obj_tag(v___x_1226_) == 0)
{
lean_object* v_a_1227_; lean_object* v___x_1229_; uint8_t v_isShared_1230_; uint8_t v_isSharedCheck_1240_; 
v_a_1227_ = lean_ctor_get(v___x_1226_, 0);
v_isSharedCheck_1240_ = !lean_is_exclusive(v___x_1226_);
if (v_isSharedCheck_1240_ == 0)
{
v___x_1229_ = v___x_1226_;
v_isShared_1230_ = v_isSharedCheck_1240_;
goto v_resetjp_1228_;
}
else
{
lean_inc(v_a_1227_);
lean_dec(v___x_1226_);
v___x_1229_ = lean_box(0);
v_isShared_1230_ = v_isSharedCheck_1240_;
goto v_resetjp_1228_;
}
v_resetjp_1228_:
{
lean_object* v_fvarId_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1238_; 
v_fvarId_1231_ = lean_ctor_get(v_a_1227_, 0);
lean_inc(v_fvarId_1231_);
v___x_1232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1232_, 0, v_a_1227_);
v___x_1233_ = lean_unsigned_to_nat(1u);
v___x_1234_ = lean_mk_empty_array_with_capacity(v___x_1233_);
v___x_1235_ = lean_array_push(v___x_1234_, v___x_1232_);
v___x_1236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1236_, 0, v___x_1235_);
lean_ctor_set(v___x_1236_, 1, v_fvarId_1231_);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 0, v___x_1236_);
v___x_1238_ = v___x_1229_;
goto v_reusejp_1237_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v___x_1236_);
v___x_1238_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1237_;
}
v_reusejp_1237_:
{
return v___x_1238_;
}
}
}
else
{
lean_object* v_a_1241_; lean_object* v___x_1243_; uint8_t v_isShared_1244_; uint8_t v_isSharedCheck_1248_; 
v_a_1241_ = lean_ctor_get(v___x_1226_, 0);
v_isSharedCheck_1248_ = !lean_is_exclusive(v___x_1226_);
if (v_isSharedCheck_1248_ == 0)
{
v___x_1243_ = v___x_1226_;
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
else
{
lean_inc(v_a_1241_);
lean_dec(v___x_1226_);
v___x_1243_ = lean_box(0);
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
v_resetjp_1242_:
{
lean_object* v___x_1246_; 
if (v_isShared_1244_ == 0)
{
v___x_1246_ = v___x_1243_;
goto v_reusejp_1245_;
}
else
{
lean_object* v_reuseFailAlloc_1247_; 
v_reuseFailAlloc_1247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1247_, 0, v_a_1241_);
v___x_1246_ = v_reuseFailAlloc_1247_;
goto v_reusejp_1245_;
}
v_reusejp_1245_:
{
return v___x_1246_;
}
}
}
}
}
}
}
else
{
v_ctorName_1134_ = v_i_1128_;
v___y_1135_ = v_a_1083_;
v___y_1136_ = v_a_1084_;
v___y_1137_ = v_a_1085_;
v___y_1138_ = v_a_1086_;
goto v___jp_1133_;
}
}
else
{
v_ctorName_1134_ = v_i_1128_;
v___y_1135_ = v_a_1083_;
v___y_1136_ = v_a_1084_;
v___y_1137_ = v_a_1085_;
v___y_1138_ = v_a_1086_;
goto v___jp_1133_;
}
}
else
{
v_ctorName_1134_ = v_i_1128_;
v___y_1135_ = v_a_1083_;
v___y_1136_ = v_a_1084_;
v___y_1137_ = v_a_1085_;
v___y_1138_ = v_a_1086_;
goto v___jp_1133_;
}
v___jp_1133_:
{
lean_object* v___x_1139_; lean_object* v_env_1140_; uint8_t v___x_1141_; lean_object* v___x_1142_; 
v___x_1139_ = lean_st_ref_get(v___y_1138_);
v_env_1140_ = lean_ctor_get(v___x_1139_, 0);
lean_inc_ref(v_env_1140_);
lean_dec(v___x_1139_);
v___x_1141_ = 0;
lean_inc(v_ctorName_1134_);
v___x_1142_ = l_Lean_Environment_find_x3f(v_env_1140_, v_ctorName_1134_, v___x_1141_);
if (lean_obj_tag(v___x_1142_) == 1)
{
lean_object* v_val_1143_; 
v_val_1143_ = lean_ctor_get(v___x_1142_, 0);
lean_inc(v_val_1143_);
lean_dec_ref_known(v___x_1142_, 1);
if (lean_obj_tag(v_val_1143_) == 6)
{
lean_object* v_val_1144_; size_t v_sz_1145_; size_t v___x_1146_; lean_object* v___x_1147_; 
v_val_1144_ = lean_ctor_get(v_val_1143_, 0);
lean_inc_ref(v_val_1144_);
lean_dec_ref_known(v_val_1143_, 1);
v_sz_1145_ = lean_array_size(v_vs_1129_);
v___x_1146_ = ((size_t)0ULL);
v___x_1147_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__1(v_sz_1145_, v___x_1146_, v_vs_1129_, v___y_1135_, v___y_1136_, v___y_1137_, v___y_1138_);
if (lean_obj_tag(v___x_1147_) == 0)
{
lean_object* v_a_1148_; lean_object* v_numParams_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; uint8_t v___x_1155_; 
v_a_1148_ = lean_ctor_get(v___x_1147_, 0);
lean_inc(v_a_1148_);
lean_dec_ref_known(v___x_1147_, 1);
v_numParams_1149_ = lean_ctor_get(v_val_1144_, 3);
lean_inc(v_numParams_1149_);
lean_dec_ref(v_val_1144_);
v___x_1150_ = lean_unsigned_to_nat(0u);
v___x_1151_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__4));
v___x_1152_ = lean_box(0);
v___x_1153_ = lean_mk_array(v_numParams_1149_, v___x_1152_);
v___x_1154_ = lean_array_get_size(v_a_1148_);
v___x_1155_ = lean_nat_dec_lt(v___x_1150_, v___x_1154_);
if (v___x_1155_ == 0)
{
lean_dec(v_a_1148_);
lean_del_object(v___x_1131_);
v___y_1089_ = v___y_1137_;
v___y_1090_ = v___y_1135_;
v___y_1091_ = v___y_1138_;
v___y_1092_ = v___y_1136_;
v___y_1093_ = v_ctorName_1134_;
v_fst_1094_ = v___x_1151_;
v_snd_1095_ = v___x_1153_;
goto v___jp_1088_;
}
else
{
lean_object* v___x_1157_; 
if (v_isShared_1132_ == 0)
{
lean_ctor_set_tag(v___x_1131_, 0);
lean_ctor_set(v___x_1131_, 1, v___x_1153_);
lean_ctor_set(v___x_1131_, 0, v___x_1151_);
v___x_1157_ = v___x_1131_;
goto v_reusejp_1156_;
}
else
{
lean_object* v_reuseFailAlloc_1162_; 
v_reuseFailAlloc_1162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1162_, 0, v___x_1151_);
lean_ctor_set(v_reuseFailAlloc_1162_, 1, v___x_1153_);
v___x_1157_ = v_reuseFailAlloc_1162_;
goto v_reusejp_1156_;
}
v_reusejp_1156_:
{
size_t v___x_1158_; lean_object* v___x_1159_; lean_object* v_fst_1160_; lean_object* v_snd_1161_; 
v___x_1158_ = lean_usize_of_nat(v___x_1154_);
v___x_1159_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__2(v_a_1148_, v___x_1146_, v___x_1158_, v___x_1157_);
lean_dec(v_a_1148_);
v_fst_1160_ = lean_ctor_get(v___x_1159_, 0);
lean_inc(v_fst_1160_);
v_snd_1161_ = lean_ctor_get(v___x_1159_, 1);
lean_inc(v_snd_1161_);
lean_dec_ref(v___x_1159_);
v___y_1089_ = v___y_1137_;
v___y_1090_ = v___y_1135_;
v___y_1091_ = v___y_1138_;
v___y_1092_ = v___y_1136_;
v___y_1093_ = v_ctorName_1134_;
v_fst_1094_ = v_fst_1160_;
v_snd_1095_ = v_snd_1161_;
goto v___jp_1088_;
}
}
}
else
{
lean_object* v_a_1163_; lean_object* v___x_1165_; uint8_t v_isShared_1166_; uint8_t v_isSharedCheck_1170_; 
lean_dec_ref(v_val_1144_);
lean_dec(v_ctorName_1134_);
lean_del_object(v___x_1131_);
v_a_1163_ = lean_ctor_get(v___x_1147_, 0);
v_isSharedCheck_1170_ = !lean_is_exclusive(v___x_1147_);
if (v_isSharedCheck_1170_ == 0)
{
v___x_1165_ = v___x_1147_;
v_isShared_1166_ = v_isSharedCheck_1170_;
goto v_resetjp_1164_;
}
else
{
lean_inc(v_a_1163_);
lean_dec(v___x_1147_);
v___x_1165_ = lean_box(0);
v_isShared_1166_ = v_isSharedCheck_1170_;
goto v_resetjp_1164_;
}
v_resetjp_1164_:
{
lean_object* v___x_1168_; 
if (v_isShared_1166_ == 0)
{
v___x_1168_ = v___x_1165_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1169_; 
v_reuseFailAlloc_1169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1169_, 0, v_a_1163_);
v___x_1168_ = v_reuseFailAlloc_1169_;
goto v_reusejp_1167_;
}
v_reusejp_1167_:
{
return v___x_1168_;
}
}
}
}
else
{
lean_dec(v_val_1143_);
lean_dec(v_ctorName_1134_);
lean_del_object(v___x_1131_);
lean_dec_ref(v_vs_1129_);
v___y_1122_ = v___y_1135_;
v___y_1123_ = v___y_1136_;
v___y_1124_ = v___y_1137_;
v___y_1125_ = v___y_1138_;
goto v___jp_1121_;
}
}
else
{
lean_dec(v___x_1142_);
lean_dec(v_ctorName_1134_);
lean_del_object(v___x_1131_);
lean_dec_ref(v_vs_1129_);
v___y_1122_ = v___y_1135_;
v___y_1123_ = v___y_1136_;
v___y_1124_ = v___y_1137_;
v___y_1125_ = v___y_1138_;
goto v___jp_1121_;
}
}
}
}
else
{
lean_object* v___x_1250_; lean_object* v___x_1251_; 
lean_dec(v_a_1082_);
v___x_1250_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__7, &l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__7_once, _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__7);
v___x_1251_ = l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0(v___x_1250_, v_a_1083_, v_a_1084_, v_a_1085_, v_a_1086_);
return v___x_1251_;
}
v___jp_1088_:
{
uint8_t v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; 
v___x_1096_ = 0;
v___x_1097_ = lean_box(0);
v___x_1098_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1098_, 0, v___y_1093_);
lean_ctor_set(v___x_1098_, 1, v___x_1097_);
lean_ctor_set(v___x_1098_, 2, v_snd_1095_);
v___x_1099_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__1));
v___x_1100_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_1096_, v___x_1098_, v___x_1099_, v___y_1090_, v___y_1092_, v___y_1089_, v___y_1091_);
if (lean_obj_tag(v___x_1100_) == 0)
{
lean_object* v_a_1101_; lean_object* v___x_1103_; uint8_t v_isShared_1104_; uint8_t v_isSharedCheck_1112_; 
v_a_1101_ = lean_ctor_get(v___x_1100_, 0);
v_isSharedCheck_1112_ = !lean_is_exclusive(v___x_1100_);
if (v_isSharedCheck_1112_ == 0)
{
v___x_1103_ = v___x_1100_;
v_isShared_1104_ = v_isSharedCheck_1112_;
goto v_resetjp_1102_;
}
else
{
lean_inc(v_a_1101_);
lean_dec(v___x_1100_);
v___x_1103_ = lean_box(0);
v_isShared_1104_ = v_isSharedCheck_1112_;
goto v_resetjp_1102_;
}
v_resetjp_1102_:
{
lean_object* v_fvarId_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1110_; 
v_fvarId_1105_ = lean_ctor_get(v_a_1101_, 0);
lean_inc(v_fvarId_1105_);
v___x_1106_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1106_, 0, v_a_1101_);
v___x_1107_ = lean_array_push(v_fst_1094_, v___x_1106_);
v___x_1108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1108_, 0, v___x_1107_);
lean_ctor_set(v___x_1108_, 1, v_fvarId_1105_);
if (v_isShared_1104_ == 0)
{
lean_ctor_set(v___x_1103_, 0, v___x_1108_);
v___x_1110_ = v___x_1103_;
goto v_reusejp_1109_;
}
else
{
lean_object* v_reuseFailAlloc_1111_; 
v_reuseFailAlloc_1111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1111_, 0, v___x_1108_);
v___x_1110_ = v_reuseFailAlloc_1111_;
goto v_reusejp_1109_;
}
v_reusejp_1109_:
{
return v___x_1110_;
}
}
}
else
{
lean_object* v_a_1113_; lean_object* v___x_1115_; uint8_t v_isShared_1116_; uint8_t v_isSharedCheck_1120_; 
lean_dec_ref(v_fst_1094_);
v_a_1113_ = lean_ctor_get(v___x_1100_, 0);
v_isSharedCheck_1120_ = !lean_is_exclusive(v___x_1100_);
if (v_isSharedCheck_1120_ == 0)
{
v___x_1115_ = v___x_1100_;
v_isShared_1116_ = v_isSharedCheck_1120_;
goto v_resetjp_1114_;
}
else
{
lean_inc(v_a_1113_);
lean_dec(v___x_1100_);
v___x_1115_ = lean_box(0);
v_isShared_1116_ = v_isSharedCheck_1120_;
goto v_resetjp_1114_;
}
v_resetjp_1114_:
{
lean_object* v___x_1118_; 
if (v_isShared_1116_ == 0)
{
v___x_1118_ = v___x_1115_;
goto v_reusejp_1117_;
}
else
{
lean_object* v_reuseFailAlloc_1119_; 
v_reuseFailAlloc_1119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1119_, 0, v_a_1113_);
v___x_1118_ = v_reuseFailAlloc_1119_;
goto v_reusejp_1117_;
}
v_reusejp_1117_:
{
return v___x_1118_;
}
}
}
}
v___jp_1121_:
{
lean_object* v___x_1126_; lean_object* v___x_1127_; 
v___x_1126_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__3, &l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__3_once, _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___closed__3);
v___x_1127_ = l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__0(v___x_1126_, v___y_1122_, v___y_1123_, v___y_1124_, v___y_1125_);
return v___x_1127_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__1(size_t v_sz_1252_, size_t v_i_1253_, lean_object* v_bs_1254_, lean_object* v___y_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_){
_start:
{
uint8_t v___x_1260_; 
v___x_1260_ = lean_usize_dec_lt(v_i_1253_, v_sz_1252_);
if (v___x_1260_ == 0)
{
lean_object* v___x_1261_; 
v___x_1261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1261_, 0, v_bs_1254_);
return v___x_1261_;
}
else
{
lean_object* v_v_1262_; lean_object* v___x_1263_; lean_object* v_bs_x27_1264_; lean_object* v___x_1265_; 
v_v_1262_ = lean_array_uget(v_bs_1254_, v_i_1253_);
v___x_1263_ = lean_unsigned_to_nat(0u);
v_bs_x27_1264_ = lean_array_uset(v_bs_1254_, v_i_1253_, v___x_1263_);
v___x_1265_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go(v_v_1262_, v___y_1255_, v___y_1256_, v___y_1257_, v___y_1258_);
if (lean_obj_tag(v___x_1265_) == 0)
{
lean_object* v_a_1266_; size_t v___x_1267_; size_t v___x_1268_; lean_object* v___x_1269_; 
v_a_1266_ = lean_ctor_get(v___x_1265_, 0);
lean_inc(v_a_1266_);
lean_dec_ref_known(v___x_1265_, 1);
v___x_1267_ = ((size_t)1ULL);
v___x_1268_ = lean_usize_add(v_i_1253_, v___x_1267_);
v___x_1269_ = lean_array_uset(v_bs_x27_1264_, v_i_1253_, v_a_1266_);
v_i_1253_ = v___x_1268_;
v_bs_1254_ = v___x_1269_;
goto _start;
}
else
{
lean_object* v_a_1271_; lean_object* v___x_1273_; uint8_t v_isShared_1274_; uint8_t v_isSharedCheck_1278_; 
lean_dec_ref(v_bs_x27_1264_);
v_a_1271_ = lean_ctor_get(v___x_1265_, 0);
v_isSharedCheck_1278_ = !lean_is_exclusive(v___x_1265_);
if (v_isSharedCheck_1278_ == 0)
{
v___x_1273_ = v___x_1265_;
v_isShared_1274_ = v_isSharedCheck_1278_;
goto v_resetjp_1272_;
}
else
{
lean_inc(v_a_1271_);
lean_dec(v___x_1265_);
v___x_1273_ = lean_box(0);
v_isShared_1274_ = v_isSharedCheck_1278_;
goto v_resetjp_1272_;
}
v_resetjp_1272_:
{
lean_object* v___x_1276_; 
if (v_isShared_1274_ == 0)
{
v___x_1276_ = v___x_1273_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v_a_1271_);
v___x_1276_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
return v___x_1276_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__1___boxed(lean_object* v_sz_1279_, lean_object* v_i_1280_, lean_object* v_bs_1281_, lean_object* v___y_1282_, lean_object* v___y_1283_, lean_object* v___y_1284_, lean_object* v___y_1285_, lean_object* v___y_1286_){
_start:
{
size_t v_sz_boxed_1287_; size_t v_i_boxed_1288_; lean_object* v_res_1289_; 
v_sz_boxed_1287_ = lean_unbox_usize(v_sz_1279_);
lean_dec(v_sz_1279_);
v_i_boxed_1288_ = lean_unbox_usize(v_i_1280_);
lean_dec(v_i_1280_);
v_res_1289_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go_spec__1(v_sz_boxed_1287_, v_i_boxed_1288_, v_bs_1281_, v___y_1282_, v___y_1283_, v___y_1284_, v___y_1285_);
lean_dec(v___y_1285_);
lean_dec_ref(v___y_1284_);
lean_dec(v___y_1283_);
lean_dec_ref(v___y_1282_);
return v_res_1289_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go___boxed(lean_object* v_a_1290_, lean_object* v_a_1291_, lean_object* v_a_1292_, lean_object* v_a_1293_, lean_object* v_a_1294_, lean_object* v_a_1295_){
_start:
{
lean_object* v_res_1296_; 
v_res_1296_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go(v_a_1290_, v_a_1291_, v_a_1292_, v_a_1293_, v_a_1294_);
lean_dec(v_a_1294_);
lean_dec_ref(v_a_1293_);
lean_dec(v_a_1292_);
lean_dec_ref(v_a_1291_);
return v_res_1296_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral(lean_object* v_v_1297_, lean_object* v_a_1298_, lean_object* v_a_1299_, lean_object* v_a_1300_, lean_object* v_a_1301_){
_start:
{
uint8_t v___x_1303_; 
v___x_1303_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_isLiteral(v_v_1297_);
if (v___x_1303_ == 0)
{
lean_object* v___x_1304_; lean_object* v___x_1305_; 
lean_dec(v_v_1297_);
v___x_1304_ = lean_box(0);
v___x_1305_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1305_, 0, v___x_1304_);
return v___x_1305_;
}
else
{
lean_object* v___x_1306_; 
v___x_1306_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral_go(v_v_1297_, v_a_1298_, v_a_1299_, v_a_1300_, v_a_1301_);
if (lean_obj_tag(v___x_1306_) == 0)
{
lean_object* v_a_1307_; lean_object* v___x_1309_; uint8_t v_isShared_1310_; uint8_t v_isSharedCheck_1315_; 
v_a_1307_ = lean_ctor_get(v___x_1306_, 0);
v_isSharedCheck_1315_ = !lean_is_exclusive(v___x_1306_);
if (v_isSharedCheck_1315_ == 0)
{
v___x_1309_ = v___x_1306_;
v_isShared_1310_ = v_isSharedCheck_1315_;
goto v_resetjp_1308_;
}
else
{
lean_inc(v_a_1307_);
lean_dec(v___x_1306_);
v___x_1309_ = lean_box(0);
v_isShared_1310_ = v_isSharedCheck_1315_;
goto v_resetjp_1308_;
}
v_resetjp_1308_:
{
lean_object* v___x_1311_; lean_object* v___x_1313_; 
v___x_1311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1311_, 0, v_a_1307_);
if (v_isShared_1310_ == 0)
{
lean_ctor_set(v___x_1309_, 0, v___x_1311_);
v___x_1313_ = v___x_1309_;
goto v_reusejp_1312_;
}
else
{
lean_object* v_reuseFailAlloc_1314_; 
v_reuseFailAlloc_1314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1314_, 0, v___x_1311_);
v___x_1313_ = v_reuseFailAlloc_1314_;
goto v_reusejp_1312_;
}
v_reusejp_1312_:
{
return v___x_1313_;
}
}
}
else
{
lean_object* v_a_1316_; lean_object* v___x_1318_; uint8_t v_isShared_1319_; uint8_t v_isSharedCheck_1323_; 
v_a_1316_ = lean_ctor_get(v___x_1306_, 0);
v_isSharedCheck_1323_ = !lean_is_exclusive(v___x_1306_);
if (v_isSharedCheck_1323_ == 0)
{
v___x_1318_ = v___x_1306_;
v_isShared_1319_ = v_isSharedCheck_1323_;
goto v_resetjp_1317_;
}
else
{
lean_inc(v_a_1316_);
lean_dec(v___x_1306_);
v___x_1318_ = lean_box(0);
v_isShared_1319_ = v_isSharedCheck_1323_;
goto v_resetjp_1317_;
}
v_resetjp_1317_:
{
lean_object* v___x_1321_; 
if (v_isShared_1319_ == 0)
{
v___x_1321_ = v___x_1318_;
goto v_reusejp_1320_;
}
else
{
lean_object* v_reuseFailAlloc_1322_; 
v_reuseFailAlloc_1322_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1322_, 0, v_a_1316_);
v___x_1321_ = v_reuseFailAlloc_1322_;
goto v_reusejp_1320_;
}
v_reusejp_1320_:
{
return v___x_1321_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral___boxed(lean_object* v_v_1324_, lean_object* v_a_1325_, lean_object* v_a_1326_, lean_object* v_a_1327_, lean_object* v_a_1328_, lean_object* v_a_1329_){
_start:
{
lean_object* v_res_1330_; 
v_res_1330_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral(v_v_1324_, v_a_1325_, v_a_1326_, v_a_1327_, v_a_1328_);
lean_dec(v_a_1328_);
lean_dec_ref(v_a_1327_);
lean_dec(v_a_1326_);
lean_dec_ref(v_a_1325_);
return v_res_1330_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_decLt(lean_object* v_a_1331_, lean_object* v_b_1332_){
_start:
{
lean_object* v_fst_1333_; lean_object* v_fst_1334_; uint8_t v___x_1335_; 
v_fst_1333_ = lean_ctor_get(v_a_1331_, 0);
v_fst_1334_ = lean_ctor_get(v_b_1332_, 0);
v___x_1335_ = l_Lean_Name_quickLt(v_fst_1333_, v_fst_1334_);
return v___x_1335_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_decLt___boxed(lean_object* v_a_1336_, lean_object* v_b_1337_){
_start:
{
uint8_t v_res_1338_; lean_object* v_r_1339_; 
v_res_1338_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_decLt(v_a_1336_, v_b_1337_);
lean_dec_ref(v_b_1337_);
lean_dec_ref(v_a_1336_);
v_r_1339_ = lean_box(v_res_1338_);
return v_r_1339_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_findAtSorted_x3f(lean_object* v_entries_1342_, lean_object* v_fid_1343_){
_start:
{
lean_object* v___x_1344_; lean_object* v___x_1345_; uint8_t v___x_1346_; 
v___x_1344_ = lean_unsigned_to_nat(0u);
v___x_1345_ = lean_array_get_size(v_entries_1342_);
v___x_1346_ = lean_nat_dec_lt(v___x_1344_, v___x_1345_);
if (v___x_1346_ == 0)
{
lean_object* v___x_1347_; 
lean_dec(v_fid_1343_);
v___x_1347_ = lean_box(0);
return v___x_1347_;
}
else
{
lean_object* v___x_1348_; lean_object* v___x_1349_; uint8_t v___x_1350_; 
v___x_1348_ = lean_unsigned_to_nat(1u);
v___x_1349_ = lean_nat_sub(v___x_1345_, v___x_1348_);
v___x_1350_ = lean_nat_dec_le(v___x_1344_, v___x_1349_);
if (v___x_1350_ == 0)
{
lean_object* v___x_1351_; 
lean_dec(v___x_1349_);
lean_dec(v_fid_1343_);
v___x_1351_ = lean_box(0);
return v___x_1351_;
}
else
{
lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; 
v___x_1352_ = lean_box(0);
v___x_1353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1353_, 0, v_fid_1343_);
lean_ctor_set(v___x_1353_, 1, v___x_1352_);
v___x_1354_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_findAtSorted_x3f___closed__0));
v___x_1355_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_findAtSorted_x3f___closed__1));
v___x_1356_ = l_Array_binSearchAux___redArg(v___x_1354_, v___x_1355_, v_entries_1342_, v___x_1353_, v___x_1344_, v___x_1349_);
if (lean_obj_tag(v___x_1356_) == 0)
{
lean_object* v___x_1357_; 
v___x_1357_ = lean_box(0);
return v___x_1357_;
}
else
{
lean_object* v_val_1358_; lean_object* v___x_1360_; uint8_t v_isShared_1361_; uint8_t v_isSharedCheck_1366_; 
v_val_1358_ = lean_ctor_get(v___x_1356_, 0);
v_isSharedCheck_1366_ = !lean_is_exclusive(v___x_1356_);
if (v_isSharedCheck_1366_ == 0)
{
v___x_1360_ = v___x_1356_;
v_isShared_1361_ = v_isSharedCheck_1366_;
goto v_resetjp_1359_;
}
else
{
lean_inc(v_val_1358_);
lean_dec(v___x_1356_);
v___x_1360_ = lean_box(0);
v_isShared_1361_ = v_isSharedCheck_1366_;
goto v_resetjp_1359_;
}
v_resetjp_1359_:
{
lean_object* v_snd_1362_; lean_object* v___x_1364_; 
v_snd_1362_ = lean_ctor_get(v_val_1358_, 1);
lean_inc(v_snd_1362_);
lean_dec(v_val_1358_);
if (v_isShared_1361_ == 0)
{
lean_ctor_set(v___x_1360_, 0, v_snd_1362_);
v___x_1364_ = v___x_1360_;
goto v_reusejp_1363_;
}
else
{
lean_object* v_reuseFailAlloc_1365_; 
v_reuseFailAlloc_1365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1365_, 0, v_snd_1362_);
v___x_1364_ = v_reuseFailAlloc_1365_;
goto v_reusejp_1363_;
}
v_reusejp_1363_:
{
return v___x_1364_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_findAtSorted_x3f___boxed(lean_object* v_entries_1367_, lean_object* v_fid_1368_){
_start:
{
lean_object* v_res_1369_; 
v_res_1369_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_findAtSorted_x3f(v_entries_1367_, v_fid_1368_);
lean_dec_ref(v_entries_1367_);
return v_res_1369_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(lean_object* v_es_1370_){
_start:
{
lean_object* v___x_1371_; 
v___x_1371_ = lean_array_mk(v_es_1370_);
return v___x_1371_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(lean_object* v_x1_1372_, lean_object* v_x2_1373_){
_start:
{
lean_object* v_fst_1374_; uint8_t v___x_1375_; 
v_fst_1374_ = lean_ctor_get(v_x2_1373_, 0);
v___x_1375_ = l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(v_x1_1372_, v_fst_1374_);
if (v___x_1375_ == 0)
{
uint8_t v___x_1376_; 
v___x_1376_ = 1;
return v___x_1376_;
}
else
{
uint8_t v___x_1377_; 
v___x_1377_ = 0;
return v___x_1377_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2____boxed(lean_object* v_x1_1378_, lean_object* v_x2_1379_){
_start:
{
uint8_t v_res_1380_; lean_object* v_r_1381_; 
v_res_1380_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(v_x1_1378_, v_x2_1379_);
lean_dec_ref(v_x2_1379_);
lean_dec_ref(v_x1_1378_);
v_r_1381_ = lean_box(v_res_1380_);
return v_r_1381_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1_spec__1___redArg(lean_object* v_hi_1382_, lean_object* v_pivot_1383_, lean_object* v_as_1384_, lean_object* v_i_1385_, lean_object* v_k_1386_){
_start:
{
uint8_t v___x_1387_; 
v___x_1387_ = lean_nat_dec_lt(v_k_1386_, v_hi_1382_);
if (v___x_1387_ == 0)
{
lean_object* v___x_1388_; lean_object* v___x_1389_; 
lean_dec(v_k_1386_);
v___x_1388_ = lean_array_fswap(v_as_1384_, v_i_1385_, v_hi_1382_);
v___x_1389_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1389_, 0, v_i_1385_);
lean_ctor_set(v___x_1389_, 1, v___x_1388_);
return v___x_1389_;
}
else
{
lean_object* v___x_1390_; lean_object* v_fst_1391_; lean_object* v_fst_1392_; uint8_t v___x_1393_; 
v___x_1390_ = lean_array_fget_borrowed(v_as_1384_, v_k_1386_);
v_fst_1391_ = lean_ctor_get(v___x_1390_, 0);
v_fst_1392_ = lean_ctor_get(v_pivot_1383_, 0);
v___x_1393_ = l_Lean_Name_quickLt(v_fst_1391_, v_fst_1392_);
if (v___x_1393_ == 0)
{
lean_object* v___x_1394_; lean_object* v___x_1395_; 
v___x_1394_ = lean_unsigned_to_nat(1u);
v___x_1395_ = lean_nat_add(v_k_1386_, v___x_1394_);
lean_dec(v_k_1386_);
v_k_1386_ = v___x_1395_;
goto _start;
}
else
{
lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; 
v___x_1397_ = lean_array_fswap(v_as_1384_, v_i_1385_, v_k_1386_);
v___x_1398_ = lean_unsigned_to_nat(1u);
v___x_1399_ = lean_nat_add(v_i_1385_, v___x_1398_);
lean_dec(v_i_1385_);
v___x_1400_ = lean_nat_add(v_k_1386_, v___x_1398_);
lean_dec(v_k_1386_);
v_as_1384_ = v___x_1397_;
v_i_1385_ = v___x_1399_;
v_k_1386_ = v___x_1400_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1_spec__1___redArg___boxed(lean_object* v_hi_1402_, lean_object* v_pivot_1403_, lean_object* v_as_1404_, lean_object* v_i_1405_, lean_object* v_k_1406_){
_start:
{
lean_object* v_res_1407_; 
v_res_1407_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1_spec__1___redArg(v_hi_1402_, v_pivot_1403_, v_as_1404_, v_i_1405_, v_k_1406_);
lean_dec_ref(v_pivot_1403_);
lean_dec(v_hi_1402_);
return v_res_1407_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg___lam__0(lean_object* v___y_1408_, lean_object* v___y_1409_){
_start:
{
lean_object* v_fst_1410_; lean_object* v_fst_1411_; uint8_t v___x_1412_; 
v_fst_1410_ = lean_ctor_get(v___y_1408_, 0);
v_fst_1411_ = lean_ctor_get(v___y_1409_, 0);
v___x_1412_ = l_Lean_Name_quickLt(v_fst_1410_, v_fst_1411_);
return v___x_1412_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg___lam__0___boxed(lean_object* v___y_1413_, lean_object* v___y_1414_){
_start:
{
uint8_t v_res_1415_; lean_object* v_r_1416_; 
v_res_1415_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg___lam__0(v___y_1413_, v___y_1414_);
lean_dec_ref(v___y_1414_);
lean_dec_ref(v___y_1413_);
v_r_1416_ = lean_box(v_res_1415_);
return v_r_1416_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg(lean_object* v_n_1417_, lean_object* v_as_1418_, lean_object* v_lo_1419_, lean_object* v_hi_1420_){
_start:
{
lean_object* v___y_1422_; uint8_t v___x_1432_; 
v___x_1432_ = lean_nat_dec_lt(v_lo_1419_, v_hi_1420_);
if (v___x_1432_ == 0)
{
lean_dec(v_lo_1419_);
return v_as_1418_;
}
else
{
lean_object* v___x_1433_; lean_object* v___x_1434_; lean_object* v_mid_1435_; lean_object* v___y_1437_; lean_object* v___y_1443_; lean_object* v___x_1448_; lean_object* v___x_1449_; uint8_t v___x_1450_; 
v___x_1433_ = lean_nat_add(v_lo_1419_, v_hi_1420_);
v___x_1434_ = lean_unsigned_to_nat(1u);
v_mid_1435_ = lean_nat_shiftr(v___x_1433_, v___x_1434_);
lean_dec(v___x_1433_);
v___x_1448_ = lean_array_fget_borrowed(v_as_1418_, v_mid_1435_);
v___x_1449_ = lean_array_fget_borrowed(v_as_1418_, v_lo_1419_);
v___x_1450_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg___lam__0(v___x_1448_, v___x_1449_);
if (v___x_1450_ == 0)
{
v___y_1443_ = v_as_1418_;
goto v___jp_1442_;
}
else
{
lean_object* v___x_1451_; 
v___x_1451_ = lean_array_fswap(v_as_1418_, v_lo_1419_, v_mid_1435_);
v___y_1443_ = v___x_1451_;
goto v___jp_1442_;
}
v___jp_1436_:
{
lean_object* v___x_1438_; lean_object* v___x_1439_; uint8_t v___x_1440_; 
v___x_1438_ = lean_array_fget_borrowed(v___y_1437_, v_mid_1435_);
v___x_1439_ = lean_array_fget_borrowed(v___y_1437_, v_hi_1420_);
v___x_1440_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg___lam__0(v___x_1438_, v___x_1439_);
if (v___x_1440_ == 0)
{
lean_dec(v_mid_1435_);
v___y_1422_ = v___y_1437_;
goto v___jp_1421_;
}
else
{
lean_object* v___x_1441_; 
v___x_1441_ = lean_array_fswap(v___y_1437_, v_mid_1435_, v_hi_1420_);
lean_dec(v_mid_1435_);
v___y_1422_ = v___x_1441_;
goto v___jp_1421_;
}
}
v___jp_1442_:
{
lean_object* v___x_1444_; lean_object* v___x_1445_; uint8_t v___x_1446_; 
v___x_1444_ = lean_array_fget_borrowed(v___y_1443_, v_hi_1420_);
v___x_1445_ = lean_array_fget_borrowed(v___y_1443_, v_lo_1419_);
v___x_1446_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg___lam__0(v___x_1444_, v___x_1445_);
if (v___x_1446_ == 0)
{
v___y_1437_ = v___y_1443_;
goto v___jp_1436_;
}
else
{
lean_object* v___x_1447_; 
v___x_1447_ = lean_array_fswap(v___y_1443_, v_lo_1419_, v_hi_1420_);
v___y_1437_ = v___x_1447_;
goto v___jp_1436_;
}
}
}
v___jp_1421_:
{
lean_object* v_pivot_1423_; lean_object* v___x_1424_; lean_object* v_fst_1425_; lean_object* v_snd_1426_; uint8_t v___x_1427_; 
v_pivot_1423_ = lean_array_fget(v___y_1422_, v_hi_1420_);
lean_inc_n(v_lo_1419_, 2);
v___x_1424_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1_spec__1___redArg(v_hi_1420_, v_pivot_1423_, v___y_1422_, v_lo_1419_, v_lo_1419_);
lean_dec(v_pivot_1423_);
v_fst_1425_ = lean_ctor_get(v___x_1424_, 0);
lean_inc(v_fst_1425_);
v_snd_1426_ = lean_ctor_get(v___x_1424_, 1);
lean_inc(v_snd_1426_);
lean_dec_ref(v___x_1424_);
v___x_1427_ = lean_nat_dec_le(v_hi_1420_, v_fst_1425_);
if (v___x_1427_ == 0)
{
lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; 
v___x_1428_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg(v_n_1417_, v_snd_1426_, v_lo_1419_, v_fst_1425_);
v___x_1429_ = lean_unsigned_to_nat(1u);
v___x_1430_ = lean_nat_add(v_fst_1425_, v___x_1429_);
lean_dec(v_fst_1425_);
v_as_1418_ = v___x_1428_;
v_lo_1419_ = v___x_1430_;
goto _start;
}
else
{
lean_dec(v_fst_1425_);
lean_dec(v_lo_1419_);
return v_snd_1426_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg___boxed(lean_object* v_n_1452_, lean_object* v_as_1453_, lean_object* v_lo_1454_, lean_object* v_hi_1455_){
_start:
{
lean_object* v_res_1456_; 
v_res_1456_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg(v_n_1452_, v_as_1453_, v_lo_1454_, v_hi_1455_);
lean_dec(v_hi_1455_);
lean_dec(v_n_1452_);
return v_res_1456_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object* v_ps_1457_, lean_object* v_k_1458_, lean_object* v_v_1459_){
_start:
{
lean_object* v___x_1460_; lean_object* v___x_1461_; 
v___x_1460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1460_, 0, v_k_1458_);
lean_ctor_set(v___x_1460_, 1, v_v_1459_);
v___x_1461_ = lean_array_push(v_ps_1457_, v___x_1460_);
return v___x_1461_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg(lean_object* v_m_1465_){
_start:
{
lean_object* v___f_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; 
v___f_1466_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg___closed__0));
v___x_1467_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg___closed__1));
v___x_1468_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_Environment_dbgFormatAsyncState_spec__3_spec__5___redArg(v_m_1465_, v___f_1466_, v___x_1467_);
return v___x_1468_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object* v_m_1469_){
_start:
{
lean_object* v_res_1470_; 
v_res_1470_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg(v_m_1469_);
lean_dec_ref(v_m_1469_);
return v_res_1470_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(lean_object* v_x_1473_, lean_object* v_s_1474_, lean_object* v_x_1475_){
_start:
{
lean_object* v___x_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___y_1481_; lean_object* v___y_1482_; uint8_t v___x_1485_; 
v___x_1476_ = lean_unsigned_to_nat(0u);
v___x_1477_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__2___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_));
v___x_1478_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg(v_s_1474_);
v___x_1479_ = lean_array_get_size(v___x_1478_);
v___x_1485_ = lean_nat_dec_eq(v___x_1479_, v___x_1476_);
if (v___x_1485_ == 0)
{
lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___y_1489_; uint8_t v___x_1491_; 
v___x_1486_ = lean_unsigned_to_nat(1u);
v___x_1487_ = lean_nat_sub(v___x_1479_, v___x_1486_);
v___x_1491_ = lean_nat_dec_le(v___x_1476_, v___x_1487_);
if (v___x_1491_ == 0)
{
lean_inc(v___x_1487_);
v___y_1489_ = v___x_1487_;
goto v___jp_1488_;
}
else
{
v___y_1489_ = v___x_1476_;
goto v___jp_1488_;
}
v___jp_1488_:
{
uint8_t v___x_1490_; 
v___x_1490_ = lean_nat_dec_le(v___y_1489_, v___x_1487_);
if (v___x_1490_ == 0)
{
lean_dec(v___x_1487_);
lean_inc(v___y_1489_);
v___y_1481_ = v___y_1489_;
v___y_1482_ = v___y_1489_;
goto v___jp_1480_;
}
else
{
v___y_1481_ = v___y_1489_;
v___y_1482_ = v___x_1487_;
goto v___jp_1480_;
}
}
}
else
{
lean_object* v___x_1492_; 
v___x_1492_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1492_, 0, v___x_1477_);
lean_ctor_set(v___x_1492_, 1, v___x_1477_);
lean_ctor_set(v___x_1492_, 2, v___x_1478_);
return v___x_1492_;
}
v___jp_1480_:
{
lean_object* v___x_1483_; lean_object* v___x_1484_; 
v___x_1483_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg(v___x_1479_, v___x_1478_, v___y_1481_, v___y_1482_);
lean_dec(v___y_1482_);
v___x_1484_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1484_, 0, v___x_1477_);
lean_ctor_set(v___x_1484_, 1, v___x_1477_);
lean_ctor_set(v___x_1484_, 2, v___x_1483_);
return v___x_1484_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2____boxed(lean_object* v_x_1493_, lean_object* v_s_1494_, lean_object* v_x_1495_){
_start:
{
lean_object* v_res_1496_; 
v_res_1496_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__2_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(v_x_1493_, v_s_1494_, v_x_1495_);
lean_dec(v_x_1495_);
lean_dec_ref(v_s_1494_);
lean_dec_ref(v_x_1493_);
return v_res_1496_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1497_; 
v___x_1497_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1497_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1498_; lean_object* v___x_1499_; 
v___x_1498_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_);
v___x_1499_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1499_, 0, v___x_1498_);
return v___x_1499_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(lean_object* v_x_1500_){
_start:
{
lean_object* v___x_1501_; 
v___x_1501_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__1_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_);
return v___x_1501_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2____boxed(lean_object* v_x_1502_){
_start:
{
lean_object* v_res_1503_; 
v_res_1503_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(v_x_1502_);
lean_dec_ref(v_x_1502_);
return v_res_1503_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__4_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(lean_object* v_s_1504_, lean_object* v_x_1505_){
_start:
{
lean_object* v_fst_1506_; lean_object* v_snd_1507_; lean_object* v___x_1508_; 
v_fst_1506_ = lean_ctor_get(v_x_1505_, 0);
lean_inc(v_fst_1506_);
v_snd_1507_ = lean_ctor_get(v_x_1505_, 1);
lean_inc(v_snd_1507_);
lean_dec_ref(v_x_1505_);
v___x_1508_ = l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(v_s_1504_, v_fst_1506_, v_snd_1507_);
return v___x_1508_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1546_; uint8_t v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; 
v___x_1546_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__14_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_));
v___x_1547_ = 1;
v___x_1548_ = lean_box(0);
v___x_1549_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___closed__15_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_));
v___x_1550_ = l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(v___x_1546_, v___x_1549_, v___x_1548_, v___x_1547_, v___x_1548_);
return v___x_1550_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2____boxed(lean_object* v_a_1551_){
_start:
{
lean_object* v_res_1552_; 
v_res_1552_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_();
return v_res_1552_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0(lean_object* v_00_u03b2_1553_, lean_object* v_m_1554_){
_start:
{
lean_object* v___x_1555_; 
v___x_1555_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___redArg(v_m_1554_);
return v___x_1555_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0___boxed(lean_object* v_00_u03b2_1556_, lean_object* v_m_1557_){
_start:
{
lean_object* v_res_1558_; 
v_res_1558_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__0(v_00_u03b2_1556_, v_m_1557_);
lean_dec_ref(v_m_1557_);
return v_res_1558_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1(lean_object* v_n_1559_, lean_object* v_as_1560_, lean_object* v_lo_1561_, lean_object* v_hi_1562_, lean_object* v_w_1563_, lean_object* v_hlo_1564_, lean_object* v_hhi_1565_){
_start:
{
lean_object* v___x_1566_; 
v___x_1566_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg(v_n_1559_, v_as_1560_, v_lo_1561_, v_hi_1562_);
return v___x_1566_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___boxed(lean_object* v_n_1567_, lean_object* v_as_1568_, lean_object* v_lo_1569_, lean_object* v_hi_1570_, lean_object* v_w_1571_, lean_object* v_hlo_1572_, lean_object* v_hhi_1573_){
_start:
{
lean_object* v_res_1574_; 
v_res_1574_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1(v_n_1567_, v_as_1568_, v_lo_1569_, v_hi_1570_, v_w_1571_, v_hlo_1572_, v_hhi_1573_);
lean_dec(v_hi_1570_);
lean_dec(v_n_1567_);
return v_res_1574_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1_spec__1(lean_object* v_n_1575_, lean_object* v_lo_1576_, lean_object* v_hi_1577_, lean_object* v_hhi_1578_, lean_object* v_pivot_1579_, lean_object* v_as_1580_, lean_object* v_i_1581_, lean_object* v_k_1582_, lean_object* v_ilo_1583_, lean_object* v_ik_1584_, lean_object* v_w_1585_){
_start:
{
lean_object* v___x_1586_; 
v___x_1586_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1_spec__1___redArg(v_hi_1577_, v_pivot_1579_, v_as_1580_, v_i_1581_, v_k_1582_);
return v___x_1586_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1_spec__1___boxed(lean_object* v_n_1587_, lean_object* v_lo_1588_, lean_object* v_hi_1589_, lean_object* v_hhi_1590_, lean_object* v_pivot_1591_, lean_object* v_as_1592_, lean_object* v_i_1593_, lean_object* v_k_1594_, lean_object* v_ilo_1595_, lean_object* v_ik_1596_, lean_object* v_w_1597_){
_start:
{
lean_object* v_res_1598_; 
v_res_1598_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1_spec__1(v_n_1587_, v_lo_1588_, v_hi_1589_, v_hhi_1590_, v_pivot_1591_, v_as_1592_, v_i_1593_, v_k_1594_, v_ilo_1595_, v_ik_1596_, v_w_1597_);
lean_dec_ref(v_pivot_1591_);
lean_dec(v_hi_1589_);
lean_dec(v_lo_1588_);
lean_dec(v_n_1587_);
return v_res_1598_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_addFunctionSummary(lean_object* v_env_1599_, lean_object* v_fid_1600_, lean_object* v_v_1601_){
_start:
{
lean_object* v___x_1602_; lean_object* v_toEnvExtension_1603_; lean_object* v_asyncMode_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; 
v___x_1602_ = l_Lean_Compiler_LCNF_UnreachableBranches_functionSummariesExt;
v_toEnvExtension_1603_ = lean_ctor_get(v___x_1602_, 0);
v_asyncMode_1604_ = lean_ctor_get(v_toEnvExtension_1603_, 2);
v___x_1605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1605_, 0, v_fid_1600_);
lean_ctor_set(v___x_1605_, 1, v_v_1601_);
v___x_1606_ = lean_box(0);
v___x_1607_ = lean_box(0);
v___x_1608_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_1602_, v_env_1599_, v___x_1605_, v_asyncMode_1604_, v___x_1606_, v___x_1607_);
return v___x_1608_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f_spec__0___redArg(lean_object* v_as_1609_, lean_object* v_k_1610_, lean_object* v_x_1611_, lean_object* v_x_1612_){
_start:
{
lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v_m_1615_; lean_object* v_a_1616_; uint8_t v___x_1617_; 
v___x_1613_ = lean_nat_add(v_x_1611_, v_x_1612_);
v___x_1614_ = lean_unsigned_to_nat(1u);
v_m_1615_ = lean_nat_shiftr(v___x_1613_, v___x_1614_);
lean_dec(v___x_1613_);
v_a_1616_ = lean_array_fget_borrowed(v_as_1609_, v_m_1615_);
v___x_1617_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg___lam__0(v_a_1616_, v_k_1610_);
if (v___x_1617_ == 0)
{
uint8_t v___x_1618_; 
lean_dec(v_x_1612_);
v___x_1618_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__spec__1___redArg___lam__0(v_k_1610_, v_a_1616_);
if (v___x_1618_ == 0)
{
lean_object* v___x_1619_; 
lean_dec(v_m_1615_);
lean_dec(v_x_1611_);
lean_inc(v_a_1616_);
v___x_1619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1619_, 0, v_a_1616_);
return v___x_1619_;
}
else
{
lean_object* v___x_1620_; uint8_t v___x_1621_; 
v___x_1620_ = lean_unsigned_to_nat(0u);
v___x_1621_ = lean_nat_dec_eq(v_m_1615_, v___x_1620_);
if (v___x_1621_ == 0)
{
lean_object* v___x_1622_; uint8_t v___x_1623_; 
v___x_1622_ = lean_nat_sub(v_m_1615_, v___x_1614_);
lean_dec(v_m_1615_);
v___x_1623_ = lean_nat_dec_lt(v___x_1622_, v_x_1611_);
if (v___x_1623_ == 0)
{
v_x_1612_ = v___x_1622_;
goto _start;
}
else
{
lean_object* v___x_1625_; 
lean_dec(v___x_1622_);
lean_dec(v_x_1611_);
v___x_1625_ = lean_box(0);
return v___x_1625_;
}
}
else
{
lean_object* v___x_1626_; 
lean_dec(v_m_1615_);
lean_dec(v_x_1611_);
v___x_1626_ = lean_box(0);
return v___x_1626_;
}
}
}
else
{
lean_object* v___x_1627_; uint8_t v___x_1628_; 
lean_dec(v_x_1611_);
v___x_1627_ = lean_nat_add(v_m_1615_, v___x_1614_);
lean_dec(v_m_1615_);
v___x_1628_ = lean_nat_dec_le(v___x_1627_, v_x_1612_);
if (v___x_1628_ == 0)
{
lean_object* v___x_1629_; 
lean_dec(v___x_1627_);
lean_dec(v_x_1612_);
v___x_1629_ = lean_box(0);
return v___x_1629_;
}
else
{
v_x_1611_ = v___x_1627_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f_spec__0___redArg___boxed(lean_object* v_as_1631_, lean_object* v_k_1632_, lean_object* v_x_1633_, lean_object* v_x_1634_){
_start:
{
lean_object* v_res_1635_; 
v_res_1635_ = l_Array_binSearchAux___at___00Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f_spec__0___redArg(v_as_1631_, v_k_1632_, v_x_1633_, v_x_1634_);
lean_dec_ref(v_k_1632_);
lean_dec_ref(v_as_1631_);
return v_res_1635_;
}
}
static uint8_t _init_l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__0(void){
_start:
{
lean_object* v___x_1636_; uint8_t v___x_1637_; 
v___x_1636_ = lean_box(0);
v___x_1637_ = lean_internal_is_stage0(v___x_1636_);
return v___x_1637_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__1(void){
_start:
{
lean_object* v___x_1638_; 
v___x_1638_ = l_Lean_PersistentHashMap_instInhabited___redArg();
return v___x_1638_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__2(void){
_start:
{
lean_object* v___x_1639_; lean_object* v___x_1640_; 
v___x_1639_ = lean_obj_once(&l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__1, &l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__1_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__1);
v___x_1640_ = lean_thunk_pure(v___x_1639_);
return v___x_1640_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__3(void){
_start:
{
lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; 
v___x_1641_ = lean_obj_once(&l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__2, &l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__2_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__2);
v___x_1642_ = lean_box(0);
v___x_1643_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1643_, 0, v___x_1642_);
lean_ctor_set(v___x_1643_, 1, v___x_1641_);
return v___x_1643_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f(lean_object* v_env_1644_, lean_object* v_fid_1645_){
_start:
{
lean_object* v___y_1647_; lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1661_; 
v___x_1650_ = lean_obj_once(&l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__3, &l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__3_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__3);
v___x_1651_ = l_Lean_Compiler_LCNF_UnreachableBranches_functionSummariesExt;
v___x_1661_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_1644_, v_fid_1645_);
if (lean_obj_tag(v___x_1661_) == 0)
{
goto v___jp_1652_;
}
else
{
lean_object* v_val_1662_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; uint8_t v___x_1687_; 
v_val_1662_ = lean_ctor_get(v___x_1661_, 0);
lean_inc(v_val_1662_);
lean_dec_ref_known(v___x_1661_, 1);
v___x_1684_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleIREntriesRaw___redArg(v___x_1650_, v___x_1651_, v_env_1644_, v_val_1662_);
v___x_1685_ = lean_unsigned_to_nat(0u);
v___x_1686_ = lean_array_get_size(v___x_1684_);
v___x_1687_ = lean_nat_dec_lt(v___x_1685_, v___x_1686_);
if (v___x_1687_ == 0)
{
lean_dec_ref(v___x_1684_);
goto v___jp_1663_;
}
else
{
lean_object* v___x_1688_; lean_object* v___x_1689_; uint8_t v___x_1690_; 
v___x_1688_ = lean_unsigned_to_nat(1u);
v___x_1689_ = lean_nat_sub(v___x_1686_, v___x_1688_);
v___x_1690_ = lean_nat_dec_le(v___x_1685_, v___x_1689_);
if (v___x_1690_ == 0)
{
lean_dec(v___x_1689_);
lean_dec_ref(v___x_1684_);
goto v___jp_1663_;
}
else
{
lean_object* v___x_1691_; lean_object* v___x_1692_; lean_object* v___x_1693_; 
v___x_1691_ = lean_box(0);
lean_inc(v_fid_1645_);
v___x_1692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1692_, 0, v_fid_1645_);
lean_ctor_set(v___x_1692_, 1, v___x_1691_);
v___x_1693_ = l_Array_binSearchAux___at___00Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f_spec__0___redArg(v___x_1684_, v___x_1692_, v___x_1685_, v___x_1689_);
lean_dec_ref_known(v___x_1692_, 2);
lean_dec_ref(v___x_1684_);
if (lean_obj_tag(v___x_1693_) == 0)
{
goto v___jp_1663_;
}
else
{
lean_object* v_val_1694_; lean_object* v___x_1696_; uint8_t v_isShared_1697_; uint8_t v_isSharedCheck_1702_; 
lean_dec(v_val_1662_);
lean_dec_ref(v_env_1644_);
v_val_1694_ = lean_ctor_get(v___x_1693_, 0);
v_isSharedCheck_1702_ = !lean_is_exclusive(v___x_1693_);
if (v_isSharedCheck_1702_ == 0)
{
v___x_1696_ = v___x_1693_;
v_isShared_1697_ = v_isSharedCheck_1702_;
goto v_resetjp_1695_;
}
else
{
lean_inc(v_val_1694_);
lean_dec(v___x_1693_);
v___x_1696_ = lean_box(0);
v_isShared_1697_ = v_isSharedCheck_1702_;
goto v_resetjp_1695_;
}
v_resetjp_1695_:
{
lean_object* v_snd_1698_; lean_object* v___x_1700_; 
v_snd_1698_ = lean_ctor_get(v_val_1694_, 1);
lean_inc(v_snd_1698_);
lean_dec(v_val_1694_);
if (v_isShared_1697_ == 0)
{
lean_ctor_set(v___x_1696_, 0, v_snd_1698_);
v___x_1700_ = v___x_1696_;
goto v_reusejp_1699_;
}
else
{
lean_object* v_reuseFailAlloc_1701_; 
v_reuseFailAlloc_1701_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1701_, 0, v_snd_1698_);
v___x_1700_ = v_reuseFailAlloc_1701_;
goto v_reusejp_1699_;
}
v_reusejp_1699_:
{
v___y_1647_ = v___x_1700_;
goto v___jp_1646_;
}
}
}
}
}
v___jp_1663_:
{
uint8_t v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; uint8_t v___x_1668_; 
v___x_1664_ = 0;
v___x_1665_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_1650_, v___x_1651_, v_env_1644_, v_val_1662_, v___x_1664_);
lean_dec(v_val_1662_);
v___x_1666_ = lean_unsigned_to_nat(0u);
v___x_1667_ = lean_array_get_size(v___x_1665_);
v___x_1668_ = lean_nat_dec_lt(v___x_1666_, v___x_1667_);
if (v___x_1668_ == 0)
{
lean_dec_ref(v___x_1665_);
goto v___jp_1652_;
}
else
{
lean_object* v___x_1669_; lean_object* v___x_1670_; uint8_t v___x_1671_; 
v___x_1669_ = lean_unsigned_to_nat(1u);
v___x_1670_ = lean_nat_sub(v___x_1667_, v___x_1669_);
v___x_1671_ = lean_nat_dec_le(v___x_1666_, v___x_1670_);
if (v___x_1671_ == 0)
{
lean_dec(v___x_1670_);
lean_dec_ref(v___x_1665_);
goto v___jp_1652_;
}
else
{
lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; 
v___x_1672_ = lean_box(0);
lean_inc(v_fid_1645_);
v___x_1673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1673_, 0, v_fid_1645_);
lean_ctor_set(v___x_1673_, 1, v___x_1672_);
v___x_1674_ = l_Array_binSearchAux___at___00Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f_spec__0___redArg(v___x_1665_, v___x_1673_, v___x_1666_, v___x_1670_);
lean_dec_ref_known(v___x_1673_, 2);
lean_dec_ref(v___x_1665_);
if (lean_obj_tag(v___x_1674_) == 0)
{
goto v___jp_1652_;
}
else
{
lean_object* v_val_1675_; lean_object* v___x_1677_; uint8_t v_isShared_1678_; uint8_t v_isSharedCheck_1683_; 
lean_dec_ref(v_env_1644_);
v_val_1675_ = lean_ctor_get(v___x_1674_, 0);
v_isSharedCheck_1683_ = !lean_is_exclusive(v___x_1674_);
if (v_isSharedCheck_1683_ == 0)
{
v___x_1677_ = v___x_1674_;
v_isShared_1678_ = v_isSharedCheck_1683_;
goto v_resetjp_1676_;
}
else
{
lean_inc(v_val_1675_);
lean_dec(v___x_1674_);
v___x_1677_ = lean_box(0);
v_isShared_1678_ = v_isSharedCheck_1683_;
goto v_resetjp_1676_;
}
v_resetjp_1676_:
{
lean_object* v_snd_1679_; lean_object* v___x_1681_; 
v_snd_1679_ = lean_ctor_get(v_val_1675_, 1);
lean_inc(v_snd_1679_);
lean_dec(v_val_1675_);
if (v_isShared_1678_ == 0)
{
lean_ctor_set(v___x_1677_, 0, v_snd_1679_);
v___x_1681_ = v___x_1677_;
goto v_reusejp_1680_;
}
else
{
lean_object* v_reuseFailAlloc_1682_; 
v_reuseFailAlloc_1682_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1682_, 0, v_snd_1679_);
v___x_1681_ = v_reuseFailAlloc_1682_;
goto v_reusejp_1680_;
}
v_reusejp_1680_:
{
v___y_1647_ = v___x_1681_;
goto v___jp_1646_;
}
}
}
}
}
}
}
v___jp_1646_:
{
uint8_t v___x_1648_; 
v___x_1648_ = lean_uint8_once(&l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__0, &l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__0_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f___closed__0);
if (v___x_1648_ == 0)
{
lean_object* v___x_1649_; 
v___x_1649_ = lean_usage_note_found_provider(v_fid_1645_, v___y_1647_);
lean_dec(v_fid_1645_);
return v___x_1649_;
}
else
{
lean_dec(v_fid_1645_);
return v___y_1647_;
}
}
v___jp_1652_:
{
lean_object* v_toEnvExtension_1653_; lean_object* v_asyncMode_1654_; lean_object* v___x_1655_; uint8_t v___x_1656_; lean_object* v___x_1657_; lean_object* v_snd_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; 
v_toEnvExtension_1653_ = lean_ctor_get(v___x_1651_, 0);
v_asyncMode_1654_ = lean_ctor_get(v_toEnvExtension_1653_, 2);
v___x_1655_ = lean_box(0);
v___x_1656_ = 0;
v___x_1657_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_1650_, v___x_1651_, v_env_1644_, v_asyncMode_1654_, v___x_1655_, v___x_1656_);
v_snd_1658_ = lean_ctor_get(v___x_1657_, 1);
lean_inc(v_snd_1658_);
lean_dec(v___x_1657_);
v___x_1659_ = lean_thunk_get_own(v_snd_1658_);
lean_dec(v_snd_1658_);
v___x_1660_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v___x_1659_, v_fid_1645_);
lean_dec(v___x_1659_);
v___y_1647_ = v___x_1660_;
goto v___jp_1646_;
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f_spec__0(lean_object* v_as_1703_, lean_object* v_k_1704_, lean_object* v_x_1705_, lean_object* v_x_1706_, lean_object* v_x_1707_){
_start:
{
lean_object* v___x_1708_; 
v___x_1708_ = l_Array_binSearchAux___at___00Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f_spec__0___redArg(v_as_1703_, v_k_1704_, v_x_1705_, v_x_1706_);
return v___x_1708_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f_spec__0___boxed(lean_object* v_as_1709_, lean_object* v_k_1710_, lean_object* v_x_1711_, lean_object* v_x_1712_, lean_object* v_x_1713_){
_start:
{
lean_object* v_res_1714_; 
v_res_1714_ = l_Array_binSearchAux___at___00Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f_spec__0(v_as_1709_, v_k_1710_, v_x_1711_, v_x_1712_, v_x_1713_);
lean_dec_ref(v_k_1710_);
lean_dec_ref(v_as_1709_);
return v_res_1714_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg___closed__0(void){
_start:
{
lean_object* v___x_1715_; 
v___x_1715_ = l_Std_HashMap_instInhabited___redArg();
return v___x_1715_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg(lean_object* v_a_1716_, lean_object* v_a_1717_){
_start:
{
lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v_assignments_1721_; lean_object* v_currFnIdx_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; 
v___x_1719_ = lean_obj_once(&l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg___closed__0, &l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg___closed__0_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg___closed__0);
v___x_1720_ = lean_st_ref_get(v_a_1717_);
v_assignments_1721_ = lean_ctor_get(v___x_1720_, 0);
lean_inc_ref(v_assignments_1721_);
lean_dec(v___x_1720_);
v_currFnIdx_1722_ = lean_ctor_get(v_a_1716_, 1);
v___x_1723_ = lean_array_get(v___x_1719_, v_assignments_1721_, v_currFnIdx_1722_);
lean_dec_ref(v_assignments_1721_);
v___x_1724_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1724_, 0, v___x_1723_);
return v___x_1724_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg___boxed(lean_object* v_a_1725_, lean_object* v_a_1726_, lean_object* v_a_1727_){
_start:
{
lean_object* v_res_1728_; 
v_res_1728_ = l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg(v_a_1725_, v_a_1726_);
lean_dec(v_a_1726_);
lean_dec_ref(v_a_1725_);
return v_res_1728_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment(lean_object* v_a_1729_, lean_object* v_a_1730_, lean_object* v_a_1731_, lean_object* v_a_1732_, lean_object* v_a_1733_, lean_object* v_a_1734_){
_start:
{
lean_object* v___x_1736_; 
v___x_1736_ = l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg(v_a_1729_, v_a_1730_);
return v___x_1736_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___boxed(lean_object* v_a_1737_, lean_object* v_a_1738_, lean_object* v_a_1739_, lean_object* v_a_1740_, lean_object* v_a_1741_, lean_object* v_a_1742_, lean_object* v_a_1743_){
_start:
{
lean_object* v_res_1744_; 
v_res_1744_ = l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment(v_a_1737_, v_a_1738_, v_a_1739_, v_a_1740_, v_a_1741_, v_a_1742_);
lean_dec(v_a_1742_);
lean_dec_ref(v_a_1741_);
lean_dec(v_a_1740_);
lean_dec_ref(v_a_1739_);
lean_dec(v_a_1738_);
lean_dec_ref(v_a_1737_);
return v_res_1744_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal___redArg(lean_object* v_funIdx_1745_, lean_object* v_a_1746_){
_start:
{
lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v_funVals_1750_; lean_object* v___x_1751_; lean_object* v___x_1752_; 
v___x_1748_ = lean_box(0);
v___x_1749_ = lean_st_ref_get(v_a_1746_);
v_funVals_1750_ = lean_ctor_get(v___x_1749_, 1);
lean_inc_ref(v_funVals_1750_);
lean_dec(v___x_1749_);
v___x_1751_ = lean_array_get(v___x_1748_, v_funVals_1750_, v_funIdx_1745_);
lean_dec_ref(v_funVals_1750_);
v___x_1752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1752_, 0, v___x_1751_);
return v___x_1752_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal___redArg___boxed(lean_object* v_funIdx_1753_, lean_object* v_a_1754_, lean_object* v_a_1755_){
_start:
{
lean_object* v_res_1756_; 
v_res_1756_ = l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal___redArg(v_funIdx_1753_, v_a_1754_);
lean_dec(v_a_1754_);
lean_dec(v_funIdx_1753_);
return v_res_1756_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal(lean_object* v_funIdx_1757_, lean_object* v_a_1758_, lean_object* v_a_1759_, lean_object* v_a_1760_, lean_object* v_a_1761_, lean_object* v_a_1762_, lean_object* v_a_1763_){
_start:
{
lean_object* v___x_1765_; 
v___x_1765_ = l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal___redArg(v_funIdx_1757_, v_a_1759_);
return v___x_1765_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal___boxed(lean_object* v_funIdx_1766_, lean_object* v_a_1767_, lean_object* v_a_1768_, lean_object* v_a_1769_, lean_object* v_a_1770_, lean_object* v_a_1771_, lean_object* v_a_1772_, lean_object* v_a_1773_){
_start:
{
lean_object* v_res_1774_; 
v_res_1774_ = l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal(v_funIdx_1766_, v_a_1767_, v_a_1768_, v_a_1769_, v_a_1770_, v_a_1771_, v_a_1772_);
lean_dec(v_a_1772_);
lean_dec_ref(v_a_1771_);
lean_dec(v_a_1770_);
lean_dec_ref(v_a_1769_);
lean_dec(v_a_1768_);
lean_dec_ref(v_a_1767_);
lean_dec(v_funIdx_1766_);
return v_res_1774_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f_spec__0(lean_object* v_declName_1775_, lean_object* v_as_1776_, lean_object* v_j_1777_){
_start:
{
lean_object* v___x_1778_; uint8_t v___x_1779_; 
v___x_1778_ = lean_array_get_size(v_as_1776_);
v___x_1779_ = lean_nat_dec_lt(v_j_1777_, v___x_1778_);
if (v___x_1779_ == 0)
{
lean_object* v___x_1780_; 
lean_dec(v_j_1777_);
v___x_1780_ = lean_box(0);
return v___x_1780_;
}
else
{
lean_object* v___x_1781_; lean_object* v_toSignature_1782_; lean_object* v_name_1783_; uint8_t v___x_1784_; 
v___x_1781_ = lean_array_fget_borrowed(v_as_1776_, v_j_1777_);
v_toSignature_1782_ = lean_ctor_get(v___x_1781_, 0);
v_name_1783_ = lean_ctor_get(v_toSignature_1782_, 0);
v___x_1784_ = lean_name_eq(v_name_1783_, v_declName_1775_);
if (v___x_1784_ == 0)
{
lean_object* v___x_1785_; lean_object* v___x_1786_; 
v___x_1785_ = lean_unsigned_to_nat(1u);
v___x_1786_ = lean_nat_add(v_j_1777_, v___x_1785_);
lean_dec(v_j_1777_);
v_j_1777_ = v___x_1786_;
goto _start;
}
else
{
lean_object* v___x_1788_; 
v___x_1788_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1788_, 0, v_j_1777_);
return v___x_1788_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f_spec__0___boxed(lean_object* v_declName_1789_, lean_object* v_as_1790_, lean_object* v_j_1791_){
_start:
{
lean_object* v_res_1792_; 
v_res_1792_ = l_Array_findIdx_x3f_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f_spec__0(v_declName_1789_, v_as_1790_, v_j_1791_);
lean_dec_ref(v_as_1790_);
lean_dec(v_declName_1789_);
return v_res_1792_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f___redArg(lean_object* v_declName_1793_, lean_object* v_a_1794_, lean_object* v_a_1795_){
_start:
{
lean_object* v_decls_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; 
v_decls_1797_ = lean_ctor_get(v_a_1794_, 0);
v___x_1798_ = lean_unsigned_to_nat(0u);
v___x_1799_ = l_Array_findIdx_x3f_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f_spec__0(v_declName_1793_, v_decls_1797_, v___x_1798_);
if (lean_obj_tag(v___x_1799_) == 0)
{
lean_object* v___x_1800_; lean_object* v___x_1801_; 
v___x_1800_ = lean_box(0);
v___x_1801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1801_, 0, v___x_1800_);
return v___x_1801_;
}
else
{
lean_object* v_val_1802_; lean_object* v___x_1804_; uint8_t v_isShared_1805_; uint8_t v_isSharedCheck_1818_; 
v_val_1802_ = lean_ctor_get(v___x_1799_, 0);
v_isSharedCheck_1818_ = !lean_is_exclusive(v___x_1799_);
if (v_isSharedCheck_1818_ == 0)
{
v___x_1804_ = v___x_1799_;
v_isShared_1805_ = v_isSharedCheck_1818_;
goto v_resetjp_1803_;
}
else
{
lean_inc(v_val_1802_);
lean_dec(v___x_1799_);
v___x_1804_ = lean_box(0);
v_isShared_1805_ = v_isSharedCheck_1818_;
goto v_resetjp_1803_;
}
v_resetjp_1803_:
{
lean_object* v___x_1806_; lean_object* v_a_1807_; lean_object* v___x_1809_; uint8_t v_isShared_1810_; uint8_t v_isSharedCheck_1817_; 
v___x_1806_ = l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal___redArg(v_val_1802_, v_a_1795_);
lean_dec(v_val_1802_);
v_a_1807_ = lean_ctor_get(v___x_1806_, 0);
v_isSharedCheck_1817_ = !lean_is_exclusive(v___x_1806_);
if (v_isSharedCheck_1817_ == 0)
{
v___x_1809_ = v___x_1806_;
v_isShared_1810_ = v_isSharedCheck_1817_;
goto v_resetjp_1808_;
}
else
{
lean_inc(v_a_1807_);
lean_dec(v___x_1806_);
v___x_1809_ = lean_box(0);
v_isShared_1810_ = v_isSharedCheck_1817_;
goto v_resetjp_1808_;
}
v_resetjp_1808_:
{
lean_object* v___x_1812_; 
if (v_isShared_1805_ == 0)
{
lean_ctor_set(v___x_1804_, 0, v_a_1807_);
v___x_1812_ = v___x_1804_;
goto v_reusejp_1811_;
}
else
{
lean_object* v_reuseFailAlloc_1816_; 
v_reuseFailAlloc_1816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1816_, 0, v_a_1807_);
v___x_1812_ = v_reuseFailAlloc_1816_;
goto v_reusejp_1811_;
}
v_reusejp_1811_:
{
lean_object* v___x_1814_; 
if (v_isShared_1810_ == 0)
{
lean_ctor_set(v___x_1809_, 0, v___x_1812_);
v___x_1814_ = v___x_1809_;
goto v_reusejp_1813_;
}
else
{
lean_object* v_reuseFailAlloc_1815_; 
v_reuseFailAlloc_1815_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1815_, 0, v___x_1812_);
v___x_1814_ = v_reuseFailAlloc_1815_;
goto v_reusejp_1813_;
}
v_reusejp_1813_:
{
return v___x_1814_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f___redArg___boxed(lean_object* v_declName_1819_, lean_object* v_a_1820_, lean_object* v_a_1821_, lean_object* v_a_1822_){
_start:
{
lean_object* v_res_1823_; 
v_res_1823_ = l_Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f___redArg(v_declName_1819_, v_a_1820_, v_a_1821_);
lean_dec(v_a_1821_);
lean_dec_ref(v_a_1820_);
lean_dec(v_declName_1819_);
return v_res_1823_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f(lean_object* v_declName_1824_, lean_object* v_a_1825_, lean_object* v_a_1826_, lean_object* v_a_1827_, lean_object* v_a_1828_, lean_object* v_a_1829_, lean_object* v_a_1830_){
_start:
{
lean_object* v___x_1832_; 
v___x_1832_ = l_Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f___redArg(v_declName_1824_, v_a_1825_, v_a_1826_);
return v___x_1832_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f___boxed(lean_object* v_declName_1833_, lean_object* v_a_1834_, lean_object* v_a_1835_, lean_object* v_a_1836_, lean_object* v_a_1837_, lean_object* v_a_1838_, lean_object* v_a_1839_, lean_object* v_a_1840_){
_start:
{
lean_object* v_res_1841_; 
v_res_1841_ = l_Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f(v_declName_1833_, v_a_1834_, v_a_1835_, v_a_1836_, v_a_1837_, v_a_1838_, v_a_1839_);
lean_dec(v_a_1839_);
lean_dec_ref(v_a_1838_);
lean_dec(v_a_1837_);
lean_dec_ref(v_a_1836_);
lean_dec(v_a_1835_);
lean_dec_ref(v_a_1834_);
lean_dec(v_declName_1833_);
return v_res_1841_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment___redArg(lean_object* v_f_1842_, lean_object* v_a_1843_, lean_object* v_a_1844_){
_start:
{
lean_object* v_currFnIdx_1846_; lean_object* v___x_1847_; lean_object* v_assignments_1848_; lean_object* v_funVals_1849_; lean_object* v___x_1851_; uint8_t v_isShared_1852_; uint8_t v_isSharedCheck_1867_; 
v_currFnIdx_1846_ = lean_ctor_get(v_a_1843_, 1);
v___x_1847_ = lean_st_ref_take(v_a_1844_);
v_assignments_1848_ = lean_ctor_get(v___x_1847_, 0);
v_funVals_1849_ = lean_ctor_get(v___x_1847_, 1);
v_isSharedCheck_1867_ = !lean_is_exclusive(v___x_1847_);
if (v_isSharedCheck_1867_ == 0)
{
v___x_1851_ = v___x_1847_;
v_isShared_1852_ = v_isSharedCheck_1867_;
goto v_resetjp_1850_;
}
else
{
lean_inc(v_funVals_1849_);
lean_inc(v_assignments_1848_);
lean_dec(v___x_1847_);
v___x_1851_ = lean_box(0);
v_isShared_1852_ = v_isSharedCheck_1867_;
goto v_resetjp_1850_;
}
v_resetjp_1850_:
{
lean_object* v___x_1853_; lean_object* v___y_1855_; lean_object* v___x_1861_; uint8_t v___x_1862_; 
v___x_1853_ = lean_box(0);
v___x_1861_ = lean_array_get_size(v_assignments_1848_);
v___x_1862_ = lean_nat_dec_lt(v_currFnIdx_1846_, v___x_1861_);
if (v___x_1862_ == 0)
{
lean_dec_ref(v_f_1842_);
v___y_1855_ = v_assignments_1848_;
goto v___jp_1854_;
}
else
{
lean_object* v_v_1863_; lean_object* v_xs_x27_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; 
v_v_1863_ = lean_array_fget(v_assignments_1848_, v_currFnIdx_1846_);
v_xs_x27_1864_ = lean_array_fset(v_assignments_1848_, v_currFnIdx_1846_, v___x_1853_);
v___x_1865_ = lean_apply_1(v_f_1842_, v_v_1863_);
v___x_1866_ = lean_array_fset(v_xs_x27_1864_, v_currFnIdx_1846_, v___x_1865_);
v___y_1855_ = v___x_1866_;
goto v___jp_1854_;
}
v___jp_1854_:
{
lean_object* v___x_1857_; 
if (v_isShared_1852_ == 0)
{
lean_ctor_set(v___x_1851_, 0, v___y_1855_);
v___x_1857_ = v___x_1851_;
goto v_reusejp_1856_;
}
else
{
lean_object* v_reuseFailAlloc_1860_; 
v_reuseFailAlloc_1860_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1860_, 0, v___y_1855_);
lean_ctor_set(v_reuseFailAlloc_1860_, 1, v_funVals_1849_);
v___x_1857_ = v_reuseFailAlloc_1860_;
goto v_reusejp_1856_;
}
v_reusejp_1856_:
{
lean_object* v___x_1858_; lean_object* v___x_1859_; 
v___x_1858_ = lean_st_ref_put(v_a_1844_, v___x_1857_);
v___x_1859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1859_, 0, v___x_1853_);
return v___x_1859_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment___redArg___boxed(lean_object* v_f_1868_, lean_object* v_a_1869_, lean_object* v_a_1870_, lean_object* v_a_1871_){
_start:
{
lean_object* v_res_1872_; 
v_res_1872_ = l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment___redArg(v_f_1868_, v_a_1869_, v_a_1870_);
lean_dec(v_a_1870_);
lean_dec_ref(v_a_1869_);
return v_res_1872_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment(lean_object* v_f_1873_, lean_object* v_a_1874_, lean_object* v_a_1875_, lean_object* v_a_1876_, lean_object* v_a_1877_, lean_object* v_a_1878_, lean_object* v_a_1879_){
_start:
{
lean_object* v___x_1881_; 
v___x_1881_ = l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment___redArg(v_f_1873_, v_a_1874_, v_a_1875_);
return v___x_1881_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment___boxed(lean_object* v_f_1882_, lean_object* v_a_1883_, lean_object* v_a_1884_, lean_object* v_a_1885_, lean_object* v_a_1886_, lean_object* v_a_1887_, lean_object* v_a_1888_, lean_object* v_a_1889_){
_start:
{
lean_object* v_res_1890_; 
v_res_1890_ = l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment(v_f_1882_, v_a_1883_, v_a_1884_, v_a_1885_, v_a_1886_, v_a_1887_, v_a_1888_);
lean_dec(v_a_1888_);
lean_dec_ref(v_a_1887_);
lean_dec(v_a_1886_);
lean_dec_ref(v_a_1885_);
lean_dec(v_a_1884_);
lean_dec_ref(v_a_1883_);
return v_res_1890_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0_spec__0___redArg(lean_object* v_a_1891_, lean_object* v_fallback_1892_, lean_object* v_x_1893_){
_start:
{
if (lean_obj_tag(v_x_1893_) == 0)
{
lean_inc(v_fallback_1892_);
return v_fallback_1892_;
}
else
{
lean_object* v_key_1894_; lean_object* v_value_1895_; lean_object* v_tail_1896_; uint8_t v___x_1897_; 
v_key_1894_ = lean_ctor_get(v_x_1893_, 0);
v_value_1895_ = lean_ctor_get(v_x_1893_, 1);
v_tail_1896_ = lean_ctor_get(v_x_1893_, 2);
v___x_1897_ = l_Lean_instBEqFVarId_beq(v_key_1894_, v_a_1891_);
if (v___x_1897_ == 0)
{
v_x_1893_ = v_tail_1896_;
goto _start;
}
else
{
lean_inc(v_value_1895_);
return v_value_1895_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0_spec__0___redArg___boxed(lean_object* v_a_1899_, lean_object* v_fallback_1900_, lean_object* v_x_1901_){
_start:
{
lean_object* v_res_1902_; 
v_res_1902_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0_spec__0___redArg(v_a_1899_, v_fallback_1900_, v_x_1901_);
lean_dec(v_x_1901_);
lean_dec(v_fallback_1900_);
lean_dec(v_a_1899_);
return v_res_1902_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0___redArg(lean_object* v_m_1903_, lean_object* v_a_1904_, lean_object* v_fallback_1905_){
_start:
{
lean_object* v_buckets_1906_; lean_object* v___x_1907_; uint64_t v___x_1908_; uint64_t v___x_1909_; uint64_t v___x_1910_; uint64_t v_fold_1911_; uint64_t v___x_1912_; uint64_t v___x_1913_; uint64_t v___x_1914_; size_t v___x_1915_; size_t v___x_1916_; size_t v___x_1917_; size_t v___x_1918_; size_t v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; 
v_buckets_1906_ = lean_ctor_get(v_m_1903_, 1);
v___x_1907_ = lean_array_get_size(v_buckets_1906_);
v___x_1908_ = l_Lean_instHashableFVarId_hash(v_a_1904_);
v___x_1909_ = 32ULL;
v___x_1910_ = lean_uint64_shift_right(v___x_1908_, v___x_1909_);
v_fold_1911_ = lean_uint64_xor(v___x_1908_, v___x_1910_);
v___x_1912_ = 16ULL;
v___x_1913_ = lean_uint64_shift_right(v_fold_1911_, v___x_1912_);
v___x_1914_ = lean_uint64_xor(v_fold_1911_, v___x_1913_);
v___x_1915_ = lean_uint64_to_usize(v___x_1914_);
v___x_1916_ = lean_usize_of_nat(v___x_1907_);
v___x_1917_ = ((size_t)1ULL);
v___x_1918_ = lean_usize_sub(v___x_1916_, v___x_1917_);
v___x_1919_ = lean_usize_land(v___x_1915_, v___x_1918_);
v___x_1920_ = lean_array_uget_borrowed(v_buckets_1906_, v___x_1919_);
v___x_1921_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0_spec__0___redArg(v_a_1904_, v_fallback_1905_, v___x_1920_);
return v___x_1921_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0___redArg___boxed(lean_object* v_m_1922_, lean_object* v_a_1923_, lean_object* v_fallback_1924_){
_start:
{
lean_object* v_res_1925_; 
v_res_1925_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0___redArg(v_m_1922_, v_a_1923_, v_fallback_1924_);
lean_dec(v_fallback_1924_);
lean_dec(v_a_1923_);
lean_dec_ref(v_m_1922_);
return v_res_1925_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg(lean_object* v_var_1926_, lean_object* v_a_1927_, lean_object* v_a_1928_){
_start:
{
lean_object* v___x_1930_; lean_object* v_a_1931_; lean_object* v___x_1933_; uint8_t v_isShared_1934_; uint8_t v_isSharedCheck_1940_; 
v___x_1930_ = l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg(v_a_1927_, v_a_1928_);
v_a_1931_ = lean_ctor_get(v___x_1930_, 0);
v_isSharedCheck_1940_ = !lean_is_exclusive(v___x_1930_);
if (v_isSharedCheck_1940_ == 0)
{
v___x_1933_ = v___x_1930_;
v_isShared_1934_ = v_isSharedCheck_1940_;
goto v_resetjp_1932_;
}
else
{
lean_inc(v_a_1931_);
lean_dec(v___x_1930_);
v___x_1933_ = lean_box(0);
v_isShared_1934_ = v_isSharedCheck_1940_;
goto v_resetjp_1932_;
}
v_resetjp_1932_:
{
lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1938_; 
v___x_1935_ = lean_box(0);
v___x_1936_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0___redArg(v_a_1931_, v_var_1926_, v___x_1935_);
lean_dec(v_a_1931_);
if (v_isShared_1934_ == 0)
{
lean_ctor_set(v___x_1933_, 0, v___x_1936_);
v___x_1938_ = v___x_1933_;
goto v_reusejp_1937_;
}
else
{
lean_object* v_reuseFailAlloc_1939_; 
v_reuseFailAlloc_1939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1939_, 0, v___x_1936_);
v___x_1938_ = v_reuseFailAlloc_1939_;
goto v_reusejp_1937_;
}
v_reusejp_1937_:
{
return v___x_1938_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg___boxed(lean_object* v_var_1941_, lean_object* v_a_1942_, lean_object* v_a_1943_, lean_object* v_a_1944_){
_start:
{
lean_object* v_res_1945_; 
v_res_1945_ = l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg(v_var_1941_, v_a_1942_, v_a_1943_);
lean_dec(v_a_1943_);
lean_dec_ref(v_a_1942_);
lean_dec(v_var_1941_);
return v_res_1945_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue(lean_object* v_var_1946_, lean_object* v_a_1947_, lean_object* v_a_1948_, lean_object* v_a_1949_, lean_object* v_a_1950_, lean_object* v_a_1951_, lean_object* v_a_1952_){
_start:
{
lean_object* v___x_1954_; 
v___x_1954_ = l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg(v_var_1946_, v_a_1947_, v_a_1948_);
return v___x_1954_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___boxed(lean_object* v_var_1955_, lean_object* v_a_1956_, lean_object* v_a_1957_, lean_object* v_a_1958_, lean_object* v_a_1959_, lean_object* v_a_1960_, lean_object* v_a_1961_, lean_object* v_a_1962_){
_start:
{
lean_object* v_res_1963_; 
v_res_1963_ = l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue(v_var_1955_, v_a_1956_, v_a_1957_, v_a_1958_, v_a_1959_, v_a_1960_, v_a_1961_);
lean_dec(v_a_1961_);
lean_dec_ref(v_a_1960_);
lean_dec(v_a_1959_);
lean_dec_ref(v_a_1958_);
lean_dec(v_a_1957_);
lean_dec_ref(v_a_1956_);
lean_dec(v_var_1955_);
return v_res_1963_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0(lean_object* v_00_u03b2_1964_, lean_object* v_m_1965_, lean_object* v_a_1966_, lean_object* v_fallback_1967_){
_start:
{
lean_object* v___x_1968_; 
v___x_1968_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0___redArg(v_m_1965_, v_a_1966_, v_fallback_1967_);
return v___x_1968_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0___boxed(lean_object* v_00_u03b2_1969_, lean_object* v_m_1970_, lean_object* v_a_1971_, lean_object* v_fallback_1972_){
_start:
{
lean_object* v_res_1973_; 
v_res_1973_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0(v_00_u03b2_1969_, v_m_1970_, v_a_1971_, v_fallback_1972_);
lean_dec(v_fallback_1972_);
lean_dec(v_a_1971_);
lean_dec_ref(v_m_1970_);
return v_res_1973_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0_spec__0(lean_object* v_00_u03b2_1974_, lean_object* v_a_1975_, lean_object* v_fallback_1976_, lean_object* v_x_1977_){
_start:
{
lean_object* v___x_1978_; 
v___x_1978_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0_spec__0___redArg(v_a_1975_, v_fallback_1976_, v_x_1977_);
return v___x_1978_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1979_, lean_object* v_a_1980_, lean_object* v_fallback_1981_, lean_object* v_x_1982_){
_start:
{
lean_object* v_res_1983_; 
v_res_1983_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0_spec__0(v_00_u03b2_1979_, v_a_1980_, v_fallback_1981_, v_x_1982_);
lean_dec(v_x_1982_);
lean_dec(v_fallback_1981_);
lean_dec(v_a_1980_);
return v_res_1983_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findArgValue___redArg(lean_object* v_arg_1984_, lean_object* v_a_1985_, lean_object* v_a_1986_){
_start:
{
if (lean_obj_tag(v_arg_1984_) == 1)
{
lean_object* v_fvarId_1988_; lean_object* v___x_1989_; 
v_fvarId_1988_ = lean_ctor_get(v_arg_1984_, 0);
v___x_1989_ = l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg(v_fvarId_1988_, v_a_1985_, v_a_1986_);
return v___x_1989_;
}
else
{
lean_object* v___x_1990_; lean_object* v___x_1991_; 
v___x_1990_ = lean_box(1);
v___x_1991_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1991_, 0, v___x_1990_);
return v___x_1991_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findArgValue___redArg___boxed(lean_object* v_arg_1992_, lean_object* v_a_1993_, lean_object* v_a_1994_, lean_object* v_a_1995_){
_start:
{
lean_object* v_res_1996_; 
v_res_1996_ = l_Lean_Compiler_LCNF_UnreachableBranches_findArgValue___redArg(v_arg_1992_, v_a_1993_, v_a_1994_);
lean_dec(v_a_1994_);
lean_dec_ref(v_a_1993_);
lean_dec(v_arg_1992_);
return v_res_1996_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findArgValue(lean_object* v_arg_1997_, lean_object* v_a_1998_, lean_object* v_a_1999_, lean_object* v_a_2000_, lean_object* v_a_2001_, lean_object* v_a_2002_, lean_object* v_a_2003_){
_start:
{
lean_object* v___x_2005_; 
v___x_2005_ = l_Lean_Compiler_LCNF_UnreachableBranches_findArgValue___redArg(v_arg_1997_, v_a_1998_, v_a_1999_);
return v___x_2005_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_findArgValue___boxed(lean_object* v_arg_2006_, lean_object* v_a_2007_, lean_object* v_a_2008_, lean_object* v_a_2009_, lean_object* v_a_2010_, lean_object* v_a_2011_, lean_object* v_a_2012_, lean_object* v_a_2013_){
_start:
{
lean_object* v_res_2014_; 
v_res_2014_ = l_Lean_Compiler_LCNF_UnreachableBranches_findArgValue(v_arg_2006_, v_a_2007_, v_a_2008_, v_a_2009_, v_a_2010_, v_a_2011_, v_a_2012_);
lean_dec(v_a_2012_);
lean_dec_ref(v_a_2011_);
lean_dec(v_a_2010_);
lean_dec_ref(v_a_2009_);
lean_dec(v_a_2008_);
lean_dec_ref(v_a_2007_);
lean_dec(v_arg_2006_);
return v_res_2014_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0_spec__0___redArg(lean_object* v_a_2015_, lean_object* v_b_2016_, lean_object* v_x_2017_){
_start:
{
if (lean_obj_tag(v_x_2017_) == 0)
{
lean_dec(v_b_2016_);
lean_dec(v_a_2015_);
return v_x_2017_;
}
else
{
lean_object* v_key_2018_; lean_object* v_value_2019_; lean_object* v_tail_2020_; lean_object* v___x_2022_; uint8_t v_isShared_2023_; uint8_t v_isSharedCheck_2032_; 
v_key_2018_ = lean_ctor_get(v_x_2017_, 0);
v_value_2019_ = lean_ctor_get(v_x_2017_, 1);
v_tail_2020_ = lean_ctor_get(v_x_2017_, 2);
v_isSharedCheck_2032_ = !lean_is_exclusive(v_x_2017_);
if (v_isSharedCheck_2032_ == 0)
{
v___x_2022_ = v_x_2017_;
v_isShared_2023_ = v_isSharedCheck_2032_;
goto v_resetjp_2021_;
}
else
{
lean_inc(v_tail_2020_);
lean_inc(v_value_2019_);
lean_inc(v_key_2018_);
lean_dec(v_x_2017_);
v___x_2022_ = lean_box(0);
v_isShared_2023_ = v_isSharedCheck_2032_;
goto v_resetjp_2021_;
}
v_resetjp_2021_:
{
uint8_t v___x_2024_; 
v___x_2024_ = l_Lean_instBEqFVarId_beq(v_key_2018_, v_a_2015_);
if (v___x_2024_ == 0)
{
lean_object* v___x_2025_; lean_object* v___x_2027_; 
v___x_2025_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0_spec__0___redArg(v_a_2015_, v_b_2016_, v_tail_2020_);
if (v_isShared_2023_ == 0)
{
lean_ctor_set(v___x_2022_, 2, v___x_2025_);
v___x_2027_ = v___x_2022_;
goto v_reusejp_2026_;
}
else
{
lean_object* v_reuseFailAlloc_2028_; 
v_reuseFailAlloc_2028_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2028_, 0, v_key_2018_);
lean_ctor_set(v_reuseFailAlloc_2028_, 1, v_value_2019_);
lean_ctor_set(v_reuseFailAlloc_2028_, 2, v___x_2025_);
v___x_2027_ = v_reuseFailAlloc_2028_;
goto v_reusejp_2026_;
}
v_reusejp_2026_:
{
return v___x_2027_;
}
}
else
{
lean_object* v___x_2030_; 
lean_dec(v_value_2019_);
lean_dec(v_key_2018_);
if (v_isShared_2023_ == 0)
{
lean_ctor_set(v___x_2022_, 1, v_b_2016_);
lean_ctor_set(v___x_2022_, 0, v_a_2015_);
v___x_2030_ = v___x_2022_;
goto v_reusejp_2029_;
}
else
{
lean_object* v_reuseFailAlloc_2031_; 
v_reuseFailAlloc_2031_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2031_, 0, v_a_2015_);
lean_ctor_set(v_reuseFailAlloc_2031_, 1, v_b_2016_);
lean_ctor_set(v_reuseFailAlloc_2031_, 2, v_tail_2020_);
v___x_2030_ = v_reuseFailAlloc_2031_;
goto v_reusejp_2029_;
}
v_reusejp_2029_:
{
return v___x_2030_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0___redArg(lean_object* v_m_2033_, lean_object* v_a_2034_, lean_object* v_b_2035_){
_start:
{
lean_object* v_size_2036_; lean_object* v_buckets_2037_; lean_object* v___x_2039_; uint8_t v_isShared_2040_; uint8_t v_isSharedCheck_2080_; 
v_size_2036_ = lean_ctor_get(v_m_2033_, 0);
v_buckets_2037_ = lean_ctor_get(v_m_2033_, 1);
v_isSharedCheck_2080_ = !lean_is_exclusive(v_m_2033_);
if (v_isSharedCheck_2080_ == 0)
{
v___x_2039_ = v_m_2033_;
v_isShared_2040_ = v_isSharedCheck_2080_;
goto v_resetjp_2038_;
}
else
{
lean_inc(v_buckets_2037_);
lean_inc(v_size_2036_);
lean_dec(v_m_2033_);
v___x_2039_ = lean_box(0);
v_isShared_2040_ = v_isSharedCheck_2080_;
goto v_resetjp_2038_;
}
v_resetjp_2038_:
{
lean_object* v___x_2041_; uint64_t v___x_2042_; uint64_t v___x_2043_; uint64_t v___x_2044_; uint64_t v_fold_2045_; uint64_t v___x_2046_; uint64_t v___x_2047_; uint64_t v___x_2048_; size_t v___x_2049_; size_t v___x_2050_; size_t v___x_2051_; size_t v___x_2052_; size_t v___x_2053_; lean_object* v_bkt_2054_; uint8_t v___x_2055_; 
v___x_2041_ = lean_array_get_size(v_buckets_2037_);
v___x_2042_ = l_Lean_instHashableFVarId_hash(v_a_2034_);
v___x_2043_ = 32ULL;
v___x_2044_ = lean_uint64_shift_right(v___x_2042_, v___x_2043_);
v_fold_2045_ = lean_uint64_xor(v___x_2042_, v___x_2044_);
v___x_2046_ = 16ULL;
v___x_2047_ = lean_uint64_shift_right(v_fold_2045_, v___x_2046_);
v___x_2048_ = lean_uint64_xor(v_fold_2045_, v___x_2047_);
v___x_2049_ = lean_uint64_to_usize(v___x_2048_);
v___x_2050_ = lean_usize_of_nat(v___x_2041_);
v___x_2051_ = ((size_t)1ULL);
v___x_2052_ = lean_usize_sub(v___x_2050_, v___x_2051_);
v___x_2053_ = lean_usize_land(v___x_2049_, v___x_2052_);
v_bkt_2054_ = lean_array_uget_borrowed(v_buckets_2037_, v___x_2053_);
v___x_2055_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_collectType_spec__0_spec__0___redArg(v_a_2034_, v_bkt_2054_);
if (v___x_2055_ == 0)
{
lean_object* v___x_2056_; lean_object* v_size_x27_2057_; lean_object* v___x_2058_; lean_object* v_buckets_x27_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; uint8_t v___x_2065_; 
v___x_2056_ = lean_unsigned_to_nat(1u);
v_size_x27_2057_ = lean_nat_add(v_size_2036_, v___x_2056_);
lean_dec(v_size_2036_);
lean_inc(v_bkt_2054_);
v___x_2058_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2058_, 0, v_a_2034_);
lean_ctor_set(v___x_2058_, 1, v_b_2035_);
lean_ctor_set(v___x_2058_, 2, v_bkt_2054_);
v_buckets_x27_2059_ = lean_array_uset(v_buckets_2037_, v___x_2053_, v___x_2058_);
v___x_2060_ = lean_unsigned_to_nat(4u);
v___x_2061_ = lean_nat_mul(v_size_x27_2057_, v___x_2060_);
v___x_2062_ = lean_unsigned_to_nat(3u);
v___x_2063_ = lean_nat_div(v___x_2061_, v___x_2062_);
lean_dec(v___x_2061_);
v___x_2064_ = lean_array_get_size(v_buckets_x27_2059_);
v___x_2065_ = lean_nat_dec_le(v___x_2063_, v___x_2064_);
lean_dec(v___x_2063_);
if (v___x_2065_ == 0)
{
lean_object* v_val_2066_; lean_object* v___x_2068_; 
v_val_2066_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_collectType_spec__0_spec__1___redArg(v_buckets_x27_2059_);
if (v_isShared_2040_ == 0)
{
lean_ctor_set(v___x_2039_, 1, v_val_2066_);
lean_ctor_set(v___x_2039_, 0, v_size_x27_2057_);
v___x_2068_ = v___x_2039_;
goto v_reusejp_2067_;
}
else
{
lean_object* v_reuseFailAlloc_2069_; 
v_reuseFailAlloc_2069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2069_, 0, v_size_x27_2057_);
lean_ctor_set(v_reuseFailAlloc_2069_, 1, v_val_2066_);
v___x_2068_ = v_reuseFailAlloc_2069_;
goto v_reusejp_2067_;
}
v_reusejp_2067_:
{
return v___x_2068_;
}
}
else
{
lean_object* v___x_2071_; 
if (v_isShared_2040_ == 0)
{
lean_ctor_set(v___x_2039_, 1, v_buckets_x27_2059_);
lean_ctor_set(v___x_2039_, 0, v_size_x27_2057_);
v___x_2071_ = v___x_2039_;
goto v_reusejp_2070_;
}
else
{
lean_object* v_reuseFailAlloc_2072_; 
v_reuseFailAlloc_2072_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2072_, 0, v_size_x27_2057_);
lean_ctor_set(v_reuseFailAlloc_2072_, 1, v_buckets_x27_2059_);
v___x_2071_ = v_reuseFailAlloc_2072_;
goto v_reusejp_2070_;
}
v_reusejp_2070_:
{
return v___x_2071_;
}
}
}
else
{
lean_object* v___x_2073_; lean_object* v_buckets_x27_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2078_; 
lean_inc(v_bkt_2054_);
v___x_2073_ = lean_box(0);
v_buckets_x27_2074_ = lean_array_uset(v_buckets_2037_, v___x_2053_, v___x_2073_);
v___x_2075_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0_spec__0___redArg(v_a_2034_, v_b_2035_, v_bkt_2054_);
v___x_2076_ = lean_array_uset(v_buckets_x27_2074_, v___x_2053_, v___x_2075_);
if (v_isShared_2040_ == 0)
{
lean_ctor_set(v___x_2039_, 1, v___x_2076_);
v___x_2078_ = v___x_2039_;
goto v_reusejp_2077_;
}
else
{
lean_object* v_reuseFailAlloc_2079_; 
v_reuseFailAlloc_2079_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2079_, 0, v_size_2036_);
lean_ctor_set(v_reuseFailAlloc_2079_, 1, v___x_2076_);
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
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___redArg___lam__0(lean_object* v_var_2081_, lean_object* v___x_2082_, lean_object* v_x_2083_){
_start:
{
lean_object* v___x_2084_; 
v___x_2084_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0___redArg(v_x_2083_, v_var_2081_, v___x_2082_);
return v___x_2084_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___redArg(lean_object* v_var_2085_, lean_object* v_newVal_2086_, lean_object* v_a_2087_, lean_object* v_a_2088_, lean_object* v_a_2089_){
_start:
{
lean_object* v___x_2091_; lean_object* v_env_2092_; lean_object* v___x_2093_; 
v___x_2091_ = lean_st_ref_get(v_a_2089_);
v_env_2092_ = lean_ctor_get(v___x_2091_, 0);
lean_inc_ref(v_env_2092_);
lean_dec(v___x_2091_);
v___x_2093_ = l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg(v_var_2085_, v_a_2087_, v_a_2088_);
if (lean_obj_tag(v___x_2093_) == 0)
{
lean_object* v_a_2094_; lean_object* v___x_2095_; lean_object* v___f_2096_; lean_object* v___x_2097_; 
v_a_2094_ = lean_ctor_get(v___x_2093_, 0);
lean_inc(v_a_2094_);
lean_dec_ref_known(v___x_2093_, 1);
v___x_2095_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_widening(v_env_2092_, v_a_2094_, v_newVal_2086_);
v___f_2096_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2096_, 0, v_var_2085_);
lean_closure_set(v___f_2096_, 1, v___x_2095_);
v___x_2097_ = l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment___redArg(v___f_2096_, v_a_2087_, v_a_2088_);
return v___x_2097_;
}
else
{
lean_object* v_a_2098_; lean_object* v___x_2100_; uint8_t v_isShared_2101_; uint8_t v_isSharedCheck_2105_; 
lean_dec_ref(v_env_2092_);
lean_dec(v_newVal_2086_);
lean_dec(v_var_2085_);
v_a_2098_ = lean_ctor_get(v___x_2093_, 0);
v_isSharedCheck_2105_ = !lean_is_exclusive(v___x_2093_);
if (v_isSharedCheck_2105_ == 0)
{
v___x_2100_ = v___x_2093_;
v_isShared_2101_ = v_isSharedCheck_2105_;
goto v_resetjp_2099_;
}
else
{
lean_inc(v_a_2098_);
lean_dec(v___x_2093_);
v___x_2100_ = lean_box(0);
v_isShared_2101_ = v_isSharedCheck_2105_;
goto v_resetjp_2099_;
}
v_resetjp_2099_:
{
lean_object* v___x_2103_; 
if (v_isShared_2101_ == 0)
{
v___x_2103_ = v___x_2100_;
goto v_reusejp_2102_;
}
else
{
lean_object* v_reuseFailAlloc_2104_; 
v_reuseFailAlloc_2104_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2104_, 0, v_a_2098_);
v___x_2103_ = v_reuseFailAlloc_2104_;
goto v_reusejp_2102_;
}
v_reusejp_2102_:
{
return v___x_2103_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___redArg___boxed(lean_object* v_var_2106_, lean_object* v_newVal_2107_, lean_object* v_a_2108_, lean_object* v_a_2109_, lean_object* v_a_2110_, lean_object* v_a_2111_){
_start:
{
lean_object* v_res_2112_; 
v_res_2112_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___redArg(v_var_2106_, v_newVal_2107_, v_a_2108_, v_a_2109_, v_a_2110_);
lean_dec(v_a_2110_);
lean_dec(v_a_2109_);
lean_dec_ref(v_a_2108_);
return v_res_2112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment(lean_object* v_var_2113_, lean_object* v_newVal_2114_, lean_object* v_a_2115_, lean_object* v_a_2116_, lean_object* v_a_2117_, lean_object* v_a_2118_, lean_object* v_a_2119_, lean_object* v_a_2120_){
_start:
{
lean_object* v___x_2122_; 
v___x_2122_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___redArg(v_var_2113_, v_newVal_2114_, v_a_2115_, v_a_2116_, v_a_2120_);
return v___x_2122_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___boxed(lean_object* v_var_2123_, lean_object* v_newVal_2124_, lean_object* v_a_2125_, lean_object* v_a_2126_, lean_object* v_a_2127_, lean_object* v_a_2128_, lean_object* v_a_2129_, lean_object* v_a_2130_, lean_object* v_a_2131_){
_start:
{
lean_object* v_res_2132_; 
v_res_2132_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment(v_var_2123_, v_newVal_2124_, v_a_2125_, v_a_2126_, v_a_2127_, v_a_2128_, v_a_2129_, v_a_2130_);
lean_dec(v_a_2130_);
lean_dec_ref(v_a_2129_);
lean_dec(v_a_2128_);
lean_dec_ref(v_a_2127_);
lean_dec(v_a_2126_);
lean_dec_ref(v_a_2125_);
return v_res_2132_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0(lean_object* v_00_u03b2_2133_, lean_object* v_m_2134_, lean_object* v_a_2135_, lean_object* v_b_2136_){
_start:
{
lean_object* v___x_2137_; 
v___x_2137_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0___redArg(v_m_2134_, v_a_2135_, v_b_2136_);
return v___x_2137_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0_spec__0(lean_object* v_00_u03b2_2138_, lean_object* v_a_2139_, lean_object* v_b_2140_, lean_object* v_x_2141_){
_start:
{
lean_object* v___x_2142_; 
v___x_2142_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0_spec__0___redArg(v_a_2139_, v_b_2140_, v_x_2141_);
return v___x_2142_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment___redArg___lam__0(lean_object* v_var_2143_, lean_object* v_x_2144_){
_start:
{
lean_object* v___x_2145_; lean_object* v___x_2146_; 
v___x_2145_ = lean_box(0);
v___x_2146_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0___redArg(v_x_2144_, v_var_2143_, v___x_2145_);
return v___x_2146_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment___redArg(lean_object* v_var_2147_, lean_object* v_a_2148_, lean_object* v_a_2149_){
_start:
{
lean_object* v___f_2151_; lean_object* v___x_2152_; 
v___f_2151_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2151_, 0, v_var_2147_);
v___x_2152_ = l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment___redArg(v___f_2151_, v_a_2148_, v_a_2149_);
return v___x_2152_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment___redArg___boxed(lean_object* v_var_2153_, lean_object* v_a_2154_, lean_object* v_a_2155_, lean_object* v_a_2156_){
_start:
{
lean_object* v_res_2157_; 
v_res_2157_ = l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment___redArg(v_var_2153_, v_a_2154_, v_a_2155_);
lean_dec(v_a_2155_);
lean_dec_ref(v_a_2154_);
return v_res_2157_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment(lean_object* v_var_2158_, lean_object* v_a_2159_, lean_object* v_a_2160_, lean_object* v_a_2161_, lean_object* v_a_2162_, lean_object* v_a_2163_, lean_object* v_a_2164_){
_start:
{
lean_object* v___x_2166_; 
v___x_2166_ = l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment___redArg(v_var_2158_, v_a_2159_, v_a_2160_);
return v___x_2166_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment___boxed(lean_object* v_var_2167_, lean_object* v_a_2168_, lean_object* v_a_2169_, lean_object* v_a_2170_, lean_object* v_a_2171_, lean_object* v_a_2172_, lean_object* v_a_2173_, lean_object* v_a_2174_){
_start:
{
lean_object* v_res_2175_; 
v_res_2175_ = l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment(v_var_2167_, v_a_2168_, v_a_2169_, v_a_2170_, v_a_2171_, v_a_2172_, v_a_2173_);
lean_dec(v_a_2173_);
lean_dec_ref(v_a_2172_);
lean_dec(v_a_2171_);
lean_dec_ref(v_a_2170_);
lean_dec(v_a_2169_);
lean_dec_ref(v_a_2168_);
return v_res_2175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateCurrFnSummary___redArg(lean_object* v_v_2176_, lean_object* v_a_2177_, lean_object* v_a_2178_, lean_object* v_a_2179_){
_start:
{
lean_object* v___x_2181_; lean_object* v_env_2182_; lean_object* v_currFnIdx_2183_; lean_object* v___x_2184_; lean_object* v_fst_2186_; lean_object* v_snd_2187_; lean_object* v_assignments_2190_; lean_object* v_funVals_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; uint8_t v___x_2194_; 
v___x_2181_ = lean_st_ref_get(v_a_2179_);
v_env_2182_ = lean_ctor_get(v___x_2181_, 0);
lean_inc_ref(v_env_2182_);
lean_dec(v___x_2181_);
v_currFnIdx_2183_ = lean_ctor_get(v_a_2177_, 1);
v___x_2184_ = lean_st_ref_take(v_a_2178_);
v_assignments_2190_ = lean_ctor_get(v___x_2184_, 0);
v_funVals_2191_ = lean_ctor_get(v___x_2184_, 1);
v___x_2192_ = lean_box(0);
v___x_2193_ = lean_array_get_size(v_funVals_2191_);
v___x_2194_ = lean_nat_dec_lt(v_currFnIdx_2183_, v___x_2193_);
if (v___x_2194_ == 0)
{
lean_dec_ref(v_env_2182_);
lean_dec(v_v_2176_);
v_fst_2186_ = v___x_2192_;
v_snd_2187_ = v___x_2184_;
goto v___jp_2185_;
}
else
{
lean_object* v___x_2196_; uint8_t v_isShared_2197_; uint8_t v_isSharedCheck_2205_; 
lean_inc_ref(v_funVals_2191_);
lean_inc_ref(v_assignments_2190_);
v_isSharedCheck_2205_ = !lean_is_exclusive(v___x_2184_);
if (v_isSharedCheck_2205_ == 0)
{
lean_object* v_unused_2206_; lean_object* v_unused_2207_; 
v_unused_2206_ = lean_ctor_get(v___x_2184_, 1);
lean_dec(v_unused_2206_);
v_unused_2207_ = lean_ctor_get(v___x_2184_, 0);
lean_dec(v_unused_2207_);
v___x_2196_ = v___x_2184_;
v_isShared_2197_ = v_isSharedCheck_2205_;
goto v_resetjp_2195_;
}
else
{
lean_dec(v___x_2184_);
v___x_2196_ = lean_box(0);
v_isShared_2197_ = v_isSharedCheck_2205_;
goto v_resetjp_2195_;
}
v_resetjp_2195_:
{
lean_object* v_v_2198_; lean_object* v_xs_x27_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2203_; 
v_v_2198_ = lean_array_fget(v_funVals_2191_, v_currFnIdx_2183_);
v_xs_x27_2199_ = lean_array_fset(v_funVals_2191_, v_currFnIdx_2183_, v___x_2192_);
v___x_2200_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_widening(v_env_2182_, v_v_2176_, v_v_2198_);
v___x_2201_ = lean_array_fset(v_xs_x27_2199_, v_currFnIdx_2183_, v___x_2200_);
if (v_isShared_2197_ == 0)
{
lean_ctor_set(v___x_2196_, 1, v___x_2201_);
v___x_2203_ = v___x_2196_;
goto v_reusejp_2202_;
}
else
{
lean_object* v_reuseFailAlloc_2204_; 
v_reuseFailAlloc_2204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2204_, 0, v_assignments_2190_);
lean_ctor_set(v_reuseFailAlloc_2204_, 1, v___x_2201_);
v___x_2203_ = v_reuseFailAlloc_2204_;
goto v_reusejp_2202_;
}
v_reusejp_2202_:
{
v_fst_2186_ = v___x_2192_;
v_snd_2187_ = v___x_2203_;
goto v___jp_2185_;
}
}
}
v___jp_2185_:
{
lean_object* v___x_2188_; lean_object* v___x_2189_; 
v___x_2188_ = lean_st_ref_put(v_a_2178_, v_snd_2187_);
v___x_2189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2189_, 0, v_fst_2186_);
return v___x_2189_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateCurrFnSummary___redArg___boxed(lean_object* v_v_2208_, lean_object* v_a_2209_, lean_object* v_a_2210_, lean_object* v_a_2211_, lean_object* v_a_2212_){
_start:
{
lean_object* v_res_2213_; 
v_res_2213_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateCurrFnSummary___redArg(v_v_2208_, v_a_2209_, v_a_2210_, v_a_2211_);
lean_dec(v_a_2211_);
lean_dec(v_a_2210_);
lean_dec_ref(v_a_2209_);
return v_res_2213_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateCurrFnSummary(lean_object* v_v_2214_, lean_object* v_a_2215_, lean_object* v_a_2216_, lean_object* v_a_2217_, lean_object* v_a_2218_, lean_object* v_a_2219_, lean_object* v_a_2220_){
_start:
{
lean_object* v___x_2222_; 
v___x_2222_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateCurrFnSummary___redArg(v_v_2214_, v_a_2215_, v_a_2216_, v_a_2220_);
return v___x_2222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateCurrFnSummary___boxed(lean_object* v_v_2223_, lean_object* v_a_2224_, lean_object* v_a_2225_, lean_object* v_a_2226_, lean_object* v_a_2227_, lean_object* v_a_2228_, lean_object* v_a_2229_, lean_object* v_a_2230_){
_start:
{
lean_object* v_res_2231_; 
v_res_2231_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateCurrFnSummary(v_v_2223_, v_a_2224_, v_a_2225_, v_a_2226_, v_a_2227_, v_a_2228_, v_a_2229_);
lean_dec(v_a_2229_);
lean_dec_ref(v_a_2228_);
lean_dec(v_a_2227_);
lean_dec_ref(v_a_2226_);
lean_dec(v_a_2225_);
lean_dec_ref(v_a_2224_);
return v_res_2231_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__1___redArg(lean_object* v_a_2232_, uint8_t v_b_2233_, lean_object* v___y_2234_, lean_object* v___y_2235_, lean_object* v___y_2236_){
_start:
{
lean_object* v_array_2238_; lean_object* v_start_2239_; lean_object* v_stop_2240_; lean_object* v___x_2242_; uint8_t v_isShared_2243_; uint8_t v_isSharedCheck_2277_; 
v_array_2238_ = lean_ctor_get(v_a_2232_, 0);
v_start_2239_ = lean_ctor_get(v_a_2232_, 1);
v_stop_2240_ = lean_ctor_get(v_a_2232_, 2);
v_isSharedCheck_2277_ = !lean_is_exclusive(v_a_2232_);
if (v_isSharedCheck_2277_ == 0)
{
v___x_2242_ = v_a_2232_;
v_isShared_2243_ = v_isSharedCheck_2277_;
goto v_resetjp_2241_;
}
else
{
lean_inc(v_stop_2240_);
lean_inc(v_start_2239_);
lean_inc(v_array_2238_);
lean_dec(v_a_2232_);
v___x_2242_ = lean_box(0);
v_isShared_2243_ = v_isSharedCheck_2277_;
goto v_resetjp_2241_;
}
v_resetjp_2241_:
{
uint8_t v___x_2244_; 
v___x_2244_ = lean_nat_dec_lt(v_start_2239_, v_stop_2240_);
if (v___x_2244_ == 0)
{
lean_object* v___x_2245_; lean_object* v___x_2246_; 
lean_del_object(v___x_2242_);
lean_dec(v_stop_2240_);
lean_dec(v_start_2239_);
lean_dec_ref(v_array_2238_);
v___x_2245_ = lean_box(v_b_2233_);
v___x_2246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2246_, 0, v___x_2245_);
return v___x_2246_;
}
else
{
lean_object* v___x_2247_; lean_object* v_fvarId_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2252_; 
v___x_2247_ = lean_array_fget_borrowed(v_array_2238_, v_start_2239_);
v_fvarId_2248_ = lean_ctor_get(v___x_2247_, 0);
lean_inc(v_fvarId_2248_);
v___x_2249_ = lean_unsigned_to_nat(1u);
v___x_2250_ = lean_nat_add(v_start_2239_, v___x_2249_);
lean_dec(v_start_2239_);
if (v_isShared_2243_ == 0)
{
lean_ctor_set(v___x_2242_, 1, v___x_2250_);
v___x_2252_ = v___x_2242_;
goto v_reusejp_2251_;
}
else
{
lean_object* v_reuseFailAlloc_2276_; 
v_reuseFailAlloc_2276_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2276_, 0, v_array_2238_);
lean_ctor_set(v_reuseFailAlloc_2276_, 1, v___x_2250_);
lean_ctor_set(v_reuseFailAlloc_2276_, 2, v_stop_2240_);
v___x_2252_ = v_reuseFailAlloc_2276_;
goto v_reusejp_2251_;
}
v_reusejp_2251_:
{
lean_object* v___x_2253_; 
v___x_2253_ = l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg(v_fvarId_2248_, v___y_2234_, v___y_2235_);
if (lean_obj_tag(v___x_2253_) == 0)
{
lean_object* v_a_2254_; lean_object* v___x_2255_; uint8_t v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; 
v_a_2254_ = lean_ctor_get(v___x_2253_, 0);
lean_inc(v_a_2254_);
lean_dec_ref_known(v___x_2253_, 1);
v___x_2255_ = lean_box(0);
v___x_2256_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq(v_a_2254_, v___x_2255_);
lean_dec(v_a_2254_);
v___x_2257_ = lean_box(1);
v___x_2258_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___redArg(v_fvarId_2248_, v___x_2257_, v___y_2234_, v___y_2235_, v___y_2236_);
if (lean_obj_tag(v___x_2258_) == 0)
{
lean_dec_ref_known(v___x_2258_, 1);
v_a_2232_ = v___x_2252_;
v_b_2233_ = v___x_2256_;
goto _start;
}
else
{
lean_object* v_a_2260_; lean_object* v___x_2262_; uint8_t v_isShared_2263_; uint8_t v_isSharedCheck_2267_; 
lean_dec_ref(v___x_2252_);
v_a_2260_ = lean_ctor_get(v___x_2258_, 0);
v_isSharedCheck_2267_ = !lean_is_exclusive(v___x_2258_);
if (v_isSharedCheck_2267_ == 0)
{
v___x_2262_ = v___x_2258_;
v_isShared_2263_ = v_isSharedCheck_2267_;
goto v_resetjp_2261_;
}
else
{
lean_inc(v_a_2260_);
lean_dec(v___x_2258_);
v___x_2262_ = lean_box(0);
v_isShared_2263_ = v_isSharedCheck_2267_;
goto v_resetjp_2261_;
}
v_resetjp_2261_:
{
lean_object* v___x_2265_; 
if (v_isShared_2263_ == 0)
{
v___x_2265_ = v___x_2262_;
goto v_reusejp_2264_;
}
else
{
lean_object* v_reuseFailAlloc_2266_; 
v_reuseFailAlloc_2266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2266_, 0, v_a_2260_);
v___x_2265_ = v_reuseFailAlloc_2266_;
goto v_reusejp_2264_;
}
v_reusejp_2264_:
{
return v___x_2265_;
}
}
}
}
else
{
lean_object* v_a_2268_; lean_object* v___x_2270_; uint8_t v_isShared_2271_; uint8_t v_isSharedCheck_2275_; 
lean_dec_ref(v___x_2252_);
lean_dec(v_fvarId_2248_);
v_a_2268_ = lean_ctor_get(v___x_2253_, 0);
v_isSharedCheck_2275_ = !lean_is_exclusive(v___x_2253_);
if (v_isSharedCheck_2275_ == 0)
{
v___x_2270_ = v___x_2253_;
v_isShared_2271_ = v_isSharedCheck_2275_;
goto v_resetjp_2269_;
}
else
{
lean_inc(v_a_2268_);
lean_dec(v___x_2253_);
v___x_2270_ = lean_box(0);
v_isShared_2271_ = v_isSharedCheck_2275_;
goto v_resetjp_2269_;
}
v_resetjp_2269_:
{
lean_object* v___x_2273_; 
if (v_isShared_2271_ == 0)
{
v___x_2273_ = v___x_2270_;
goto v_reusejp_2272_;
}
else
{
lean_object* v_reuseFailAlloc_2274_; 
v_reuseFailAlloc_2274_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2274_, 0, v_a_2268_);
v___x_2273_ = v_reuseFailAlloc_2274_;
goto v_reusejp_2272_;
}
v_reusejp_2272_:
{
return v___x_2273_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__1___redArg___boxed(lean_object* v_a_2278_, lean_object* v_b_2279_, lean_object* v___y_2280_, lean_object* v___y_2281_, lean_object* v___y_2282_, lean_object* v___y_2283_){
_start:
{
uint8_t v_b_boxed_2284_; lean_object* v_res_2285_; 
v_b_boxed_2284_ = lean_unbox(v_b_2279_);
v_res_2285_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__1___redArg(v_a_2278_, v_b_boxed_2284_, v___y_2280_, v___y_2281_, v___y_2282_);
lean_dec(v___y_2282_);
lean_dec(v___y_2281_);
lean_dec_ref(v___y_2280_);
return v_res_2285_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0___redArg___lam__0(lean_object* v_fvarId_2286_, lean_object* v___x_2287_, lean_object* v_x_2288_){
_start:
{
lean_object* v___x_2289_; 
v___x_2289_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0___redArg(v_x_2288_, v_fvarId_2286_, v___x_2287_);
return v___x_2289_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0___redArg(lean_object* v___x_2290_, lean_object* v_as_2291_, size_t v_sz_2292_, size_t v_i_2293_, lean_object* v_b_2294_, lean_object* v___y_2295_, lean_object* v___y_2296_){
_start:
{
lean_object* v_a_2299_; uint8_t v___x_2303_; 
v___x_2303_ = lean_usize_dec_lt(v_i_2293_, v_sz_2292_);
if (v___x_2303_ == 0)
{
lean_object* v___x_2304_; 
lean_dec_ref(v___x_2290_);
v___x_2304_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2304_, 0, v_b_2294_);
return v___x_2304_;
}
else
{
lean_object* v_snd_2305_; lean_object* v_fst_2306_; lean_object* v___x_2308_; uint8_t v_isShared_2309_; uint8_t v_isSharedCheck_2372_; 
v_snd_2305_ = lean_ctor_get(v_b_2294_, 1);
v_fst_2306_ = lean_ctor_get(v_b_2294_, 0);
v_isSharedCheck_2372_ = !lean_is_exclusive(v_b_2294_);
if (v_isSharedCheck_2372_ == 0)
{
v___x_2308_ = v_b_2294_;
v_isShared_2309_ = v_isSharedCheck_2372_;
goto v_resetjp_2307_;
}
else
{
lean_inc(v_snd_2305_);
lean_inc(v_fst_2306_);
lean_dec(v_b_2294_);
v___x_2308_ = lean_box(0);
v_isShared_2309_ = v_isSharedCheck_2372_;
goto v_resetjp_2307_;
}
v_resetjp_2307_:
{
lean_object* v_array_2310_; lean_object* v_start_2311_; lean_object* v_stop_2312_; uint8_t v___x_2313_; 
v_array_2310_ = lean_ctor_get(v_snd_2305_, 0);
v_start_2311_ = lean_ctor_get(v_snd_2305_, 1);
v_stop_2312_ = lean_ctor_get(v_snd_2305_, 2);
v___x_2313_ = lean_nat_dec_lt(v_start_2311_, v_stop_2312_);
if (v___x_2313_ == 0)
{
lean_object* v___x_2315_; 
lean_dec_ref(v___x_2290_);
if (v_isShared_2309_ == 0)
{
v___x_2315_ = v___x_2308_;
goto v_reusejp_2314_;
}
else
{
lean_object* v_reuseFailAlloc_2317_; 
v_reuseFailAlloc_2317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2317_, 0, v_fst_2306_);
lean_ctor_set(v_reuseFailAlloc_2317_, 1, v_snd_2305_);
v___x_2315_ = v_reuseFailAlloc_2317_;
goto v_reusejp_2314_;
}
v_reusejp_2314_:
{
lean_object* v___x_2316_; 
v___x_2316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2316_, 0, v___x_2315_);
return v___x_2316_;
}
}
else
{
lean_object* v___x_2319_; uint8_t v_isShared_2320_; uint8_t v_isSharedCheck_2368_; 
lean_inc(v_stop_2312_);
lean_inc(v_start_2311_);
lean_inc_ref(v_array_2310_);
v_isSharedCheck_2368_ = !lean_is_exclusive(v_snd_2305_);
if (v_isSharedCheck_2368_ == 0)
{
lean_object* v_unused_2369_; lean_object* v_unused_2370_; lean_object* v_unused_2371_; 
v_unused_2369_ = lean_ctor_get(v_snd_2305_, 2);
lean_dec(v_unused_2369_);
v_unused_2370_ = lean_ctor_get(v_snd_2305_, 1);
lean_dec(v_unused_2370_);
v_unused_2371_ = lean_ctor_get(v_snd_2305_, 0);
lean_dec(v_unused_2371_);
v___x_2319_ = v_snd_2305_;
v_isShared_2320_ = v_isSharedCheck_2368_;
goto v_resetjp_2318_;
}
else
{
lean_dec(v_snd_2305_);
v___x_2319_ = lean_box(0);
v_isShared_2320_ = v_isSharedCheck_2368_;
goto v_resetjp_2318_;
}
v_resetjp_2318_:
{
lean_object* v_a_2321_; lean_object* v_fvarId_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2327_; 
v_a_2321_ = lean_array_uget_borrowed(v_as_2291_, v_i_2293_);
v_fvarId_2322_ = lean_ctor_get(v_a_2321_, 0);
v___x_2323_ = lean_array_fget(v_array_2310_, v_start_2311_);
v___x_2324_ = lean_unsigned_to_nat(1u);
v___x_2325_ = lean_nat_add(v_start_2311_, v___x_2324_);
lean_dec(v_start_2311_);
if (v_isShared_2320_ == 0)
{
lean_ctor_set(v___x_2319_, 1, v___x_2325_);
v___x_2327_ = v___x_2319_;
goto v_reusejp_2326_;
}
else
{
lean_object* v_reuseFailAlloc_2367_; 
v_reuseFailAlloc_2367_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2367_, 0, v_array_2310_);
lean_ctor_set(v_reuseFailAlloc_2367_, 1, v___x_2325_);
lean_ctor_set(v_reuseFailAlloc_2367_, 2, v_stop_2312_);
v___x_2327_ = v_reuseFailAlloc_2367_;
goto v_reusejp_2326_;
}
v_reusejp_2326_:
{
lean_object* v___x_2328_; 
v___x_2328_ = l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg(v_fvarId_2322_, v___y_2295_, v___y_2296_);
if (lean_obj_tag(v___x_2328_) == 0)
{
lean_object* v_a_2329_; lean_object* v___x_2330_; 
v_a_2329_ = lean_ctor_get(v___x_2328_, 0);
lean_inc(v_a_2329_);
lean_dec_ref_known(v___x_2328_, 1);
v___x_2330_ = l_Lean_Compiler_LCNF_UnreachableBranches_findArgValue___redArg(v___x_2323_, v___y_2295_, v___y_2296_);
lean_dec(v___x_2323_);
if (lean_obj_tag(v___x_2330_) == 0)
{
lean_object* v_a_2331_; lean_object* v___x_2332_; uint8_t v___x_2333_; 
v_a_2331_ = lean_ctor_get(v___x_2330_, 0);
lean_inc(v_a_2331_);
lean_dec_ref_known(v___x_2330_, 1);
lean_inc(v_a_2329_);
lean_inc_ref(v___x_2290_);
v___x_2332_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_widening(v___x_2290_, v_a_2329_, v_a_2331_);
v___x_2333_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq(v___x_2332_, v_a_2329_);
lean_dec(v_a_2329_);
if (v___x_2333_ == 0)
{
lean_object* v___f_2334_; lean_object* v___x_2335_; 
lean_dec(v_fst_2306_);
lean_inc(v_fvarId_2322_);
v___f_2334_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2334_, 0, v_fvarId_2322_);
lean_closure_set(v___f_2334_, 1, v___x_2332_);
v___x_2335_ = l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment___redArg(v___f_2334_, v___y_2295_, v___y_2296_);
if (lean_obj_tag(v___x_2335_) == 0)
{
lean_object* v___x_2336_; lean_object* v___x_2338_; 
lean_dec_ref_known(v___x_2335_, 1);
v___x_2336_ = lean_box(v___x_2313_);
if (v_isShared_2309_ == 0)
{
lean_ctor_set(v___x_2308_, 1, v___x_2327_);
lean_ctor_set(v___x_2308_, 0, v___x_2336_);
v___x_2338_ = v___x_2308_;
goto v_reusejp_2337_;
}
else
{
lean_object* v_reuseFailAlloc_2339_; 
v_reuseFailAlloc_2339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2339_, 0, v___x_2336_);
lean_ctor_set(v_reuseFailAlloc_2339_, 1, v___x_2327_);
v___x_2338_ = v_reuseFailAlloc_2339_;
goto v_reusejp_2337_;
}
v_reusejp_2337_:
{
v_a_2299_ = v___x_2338_;
goto v___jp_2298_;
}
}
else
{
lean_object* v_a_2340_; lean_object* v___x_2342_; uint8_t v_isShared_2343_; uint8_t v_isSharedCheck_2347_; 
lean_dec_ref(v___x_2327_);
lean_del_object(v___x_2308_);
lean_dec_ref(v___x_2290_);
v_a_2340_ = lean_ctor_get(v___x_2335_, 0);
v_isSharedCheck_2347_ = !lean_is_exclusive(v___x_2335_);
if (v_isSharedCheck_2347_ == 0)
{
v___x_2342_ = v___x_2335_;
v_isShared_2343_ = v_isSharedCheck_2347_;
goto v_resetjp_2341_;
}
else
{
lean_inc(v_a_2340_);
lean_dec(v___x_2335_);
v___x_2342_ = lean_box(0);
v_isShared_2343_ = v_isSharedCheck_2347_;
goto v_resetjp_2341_;
}
v_resetjp_2341_:
{
lean_object* v___x_2345_; 
if (v_isShared_2343_ == 0)
{
v___x_2345_ = v___x_2342_;
goto v_reusejp_2344_;
}
else
{
lean_object* v_reuseFailAlloc_2346_; 
v_reuseFailAlloc_2346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2346_, 0, v_a_2340_);
v___x_2345_ = v_reuseFailAlloc_2346_;
goto v_reusejp_2344_;
}
v_reusejp_2344_:
{
return v___x_2345_;
}
}
}
}
else
{
lean_object* v___x_2349_; 
lean_dec(v___x_2332_);
if (v_isShared_2309_ == 0)
{
lean_ctor_set(v___x_2308_, 1, v___x_2327_);
v___x_2349_ = v___x_2308_;
goto v_reusejp_2348_;
}
else
{
lean_object* v_reuseFailAlloc_2350_; 
v_reuseFailAlloc_2350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2350_, 0, v_fst_2306_);
lean_ctor_set(v_reuseFailAlloc_2350_, 1, v___x_2327_);
v___x_2349_ = v_reuseFailAlloc_2350_;
goto v_reusejp_2348_;
}
v_reusejp_2348_:
{
v_a_2299_ = v___x_2349_;
goto v___jp_2298_;
}
}
}
else
{
lean_object* v_a_2351_; lean_object* v___x_2353_; uint8_t v_isShared_2354_; uint8_t v_isSharedCheck_2358_; 
lean_dec(v_a_2329_);
lean_dec_ref(v___x_2327_);
lean_del_object(v___x_2308_);
lean_dec(v_fst_2306_);
lean_dec_ref(v___x_2290_);
v_a_2351_ = lean_ctor_get(v___x_2330_, 0);
v_isSharedCheck_2358_ = !lean_is_exclusive(v___x_2330_);
if (v_isSharedCheck_2358_ == 0)
{
v___x_2353_ = v___x_2330_;
v_isShared_2354_ = v_isSharedCheck_2358_;
goto v_resetjp_2352_;
}
else
{
lean_inc(v_a_2351_);
lean_dec(v___x_2330_);
v___x_2353_ = lean_box(0);
v_isShared_2354_ = v_isSharedCheck_2358_;
goto v_resetjp_2352_;
}
v_resetjp_2352_:
{
lean_object* v___x_2356_; 
if (v_isShared_2354_ == 0)
{
v___x_2356_ = v___x_2353_;
goto v_reusejp_2355_;
}
else
{
lean_object* v_reuseFailAlloc_2357_; 
v_reuseFailAlloc_2357_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2357_, 0, v_a_2351_);
v___x_2356_ = v_reuseFailAlloc_2357_;
goto v_reusejp_2355_;
}
v_reusejp_2355_:
{
return v___x_2356_;
}
}
}
}
else
{
lean_object* v_a_2359_; lean_object* v___x_2361_; uint8_t v_isShared_2362_; uint8_t v_isSharedCheck_2366_; 
lean_dec_ref(v___x_2327_);
lean_dec(v___x_2323_);
lean_del_object(v___x_2308_);
lean_dec(v_fst_2306_);
lean_dec_ref(v___x_2290_);
v_a_2359_ = lean_ctor_get(v___x_2328_, 0);
v_isSharedCheck_2366_ = !lean_is_exclusive(v___x_2328_);
if (v_isSharedCheck_2366_ == 0)
{
v___x_2361_ = v___x_2328_;
v_isShared_2362_ = v_isSharedCheck_2366_;
goto v_resetjp_2360_;
}
else
{
lean_inc(v_a_2359_);
lean_dec(v___x_2328_);
v___x_2361_ = lean_box(0);
v_isShared_2362_ = v_isSharedCheck_2366_;
goto v_resetjp_2360_;
}
v_resetjp_2360_:
{
lean_object* v___x_2364_; 
if (v_isShared_2362_ == 0)
{
v___x_2364_ = v___x_2361_;
goto v_reusejp_2363_;
}
else
{
lean_object* v_reuseFailAlloc_2365_; 
v_reuseFailAlloc_2365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2365_, 0, v_a_2359_);
v___x_2364_ = v_reuseFailAlloc_2365_;
goto v_reusejp_2363_;
}
v_reusejp_2363_:
{
return v___x_2364_;
}
}
}
}
}
}
}
}
v___jp_2298_:
{
size_t v___x_2300_; size_t v___x_2301_; 
v___x_2300_ = ((size_t)1ULL);
v___x_2301_ = lean_usize_add(v_i_2293_, v___x_2300_);
v_i_2293_ = v___x_2301_;
v_b_2294_ = v_a_2299_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0___redArg___boxed(lean_object* v___x_2373_, lean_object* v_as_2374_, lean_object* v_sz_2375_, lean_object* v_i_2376_, lean_object* v_b_2377_, lean_object* v___y_2378_, lean_object* v___y_2379_, lean_object* v___y_2380_){
_start:
{
size_t v_sz_boxed_2381_; size_t v_i_boxed_2382_; lean_object* v_res_2383_; 
v_sz_boxed_2381_ = lean_unbox_usize(v_sz_2375_);
lean_dec(v_sz_2375_);
v_i_boxed_2382_ = lean_unbox_usize(v_i_2376_);
lean_dec(v_i_2376_);
v_res_2383_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0___redArg(v___x_2373_, v_as_2374_, v_sz_boxed_2381_, v_i_boxed_2382_, v_b_2377_, v___y_2378_, v___y_2379_);
lean_dec(v___y_2379_);
lean_dec_ref(v___y_2378_);
lean_dec_ref(v_as_2374_);
return v_res_2383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment(lean_object* v_params_2384_, lean_object* v_args_2385_, lean_object* v_a_2386_, lean_object* v_a_2387_, lean_object* v_a_2388_, lean_object* v_a_2389_, lean_object* v_a_2390_, lean_object* v_a_2391_){
_start:
{
uint8_t v_ret_2393_; lean_object* v___x_2394_; lean_object* v_env_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; size_t v_sz_2401_; size_t v___x_2402_; lean_object* v___x_2403_; 
v_ret_2393_ = 0;
v___x_2394_ = lean_st_ref_get(v_a_2391_);
v_env_2395_ = lean_ctor_get(v___x_2394_, 0);
lean_inc_ref(v_env_2395_);
lean_dec(v___x_2394_);
v___x_2396_ = lean_unsigned_to_nat(0u);
v___x_2397_ = lean_array_get_size(v_args_2385_);
v___x_2398_ = l_Array_toSubarray___redArg(v_args_2385_, v___x_2396_, v___x_2397_);
v___x_2399_ = lean_box(v_ret_2393_);
v___x_2400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2400_, 0, v___x_2399_);
lean_ctor_set(v___x_2400_, 1, v___x_2398_);
v_sz_2401_ = lean_array_size(v_params_2384_);
v___x_2402_ = ((size_t)0ULL);
v___x_2403_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0___redArg(v_env_2395_, v_params_2384_, v_sz_2401_, v___x_2402_, v___x_2400_, v_a_2386_, v_a_2387_);
if (lean_obj_tag(v___x_2403_) == 0)
{
lean_object* v_a_2404_; lean_object* v___x_2406_; uint8_t v_isShared_2407_; uint8_t v_isSharedCheck_2421_; 
v_a_2404_ = lean_ctor_get(v___x_2403_, 0);
v_isSharedCheck_2421_ = !lean_is_exclusive(v___x_2403_);
if (v_isSharedCheck_2421_ == 0)
{
v___x_2406_ = v___x_2403_;
v_isShared_2407_ = v_isSharedCheck_2421_;
goto v_resetjp_2405_;
}
else
{
lean_inc(v_a_2404_);
lean_dec(v___x_2403_);
v___x_2406_ = lean_box(0);
v_isShared_2407_ = v_isSharedCheck_2421_;
goto v_resetjp_2405_;
}
v_resetjp_2405_:
{
lean_object* v_fst_2408_; lean_object* v_lower_2410_; lean_object* v_upper_2411_; lean_object* v___x_2415_; uint8_t v___x_2416_; 
v_fst_2408_ = lean_ctor_get(v_a_2404_, 0);
lean_inc(v_fst_2408_);
lean_dec(v_a_2404_);
v___x_2415_ = lean_array_get_size(v_params_2384_);
v___x_2416_ = lean_nat_dec_eq(v___x_2415_, v___x_2397_);
if (v___x_2416_ == 0)
{
uint8_t v___x_2417_; 
lean_del_object(v___x_2406_);
v___x_2417_ = lean_nat_dec_le(v___x_2397_, v___x_2396_);
if (v___x_2417_ == 0)
{
v_lower_2410_ = v___x_2397_;
v_upper_2411_ = v___x_2415_;
goto v___jp_2409_;
}
else
{
v_lower_2410_ = v___x_2396_;
v_upper_2411_ = v___x_2415_;
goto v___jp_2409_;
}
}
else
{
lean_object* v___x_2419_; 
lean_dec_ref(v_params_2384_);
if (v_isShared_2407_ == 0)
{
lean_ctor_set(v___x_2406_, 0, v_fst_2408_);
v___x_2419_ = v___x_2406_;
goto v_reusejp_2418_;
}
else
{
lean_object* v_reuseFailAlloc_2420_; 
v_reuseFailAlloc_2420_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2420_, 0, v_fst_2408_);
v___x_2419_ = v_reuseFailAlloc_2420_;
goto v_reusejp_2418_;
}
v_reusejp_2418_:
{
return v___x_2419_;
}
}
v___jp_2409_:
{
lean_object* v___x_2412_; uint8_t v___x_2413_; lean_object* v___x_2414_; 
v___x_2412_ = l_Array_toSubarray___redArg(v_params_2384_, v_lower_2410_, v_upper_2411_);
v___x_2413_ = lean_unbox(v_fst_2408_);
lean_dec(v_fst_2408_);
v___x_2414_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__1___redArg(v___x_2412_, v___x_2413_, v_a_2386_, v_a_2387_, v_a_2391_);
return v___x_2414_;
}
}
}
else
{
lean_object* v_a_2422_; lean_object* v___x_2424_; uint8_t v_isShared_2425_; uint8_t v_isSharedCheck_2429_; 
lean_dec_ref(v_params_2384_);
v_a_2422_ = lean_ctor_get(v___x_2403_, 0);
v_isSharedCheck_2429_ = !lean_is_exclusive(v___x_2403_);
if (v_isSharedCheck_2429_ == 0)
{
v___x_2424_ = v___x_2403_;
v_isShared_2425_ = v_isSharedCheck_2429_;
goto v_resetjp_2423_;
}
else
{
lean_inc(v_a_2422_);
lean_dec(v___x_2403_);
v___x_2424_ = lean_box(0);
v_isShared_2425_ = v_isSharedCheck_2429_;
goto v_resetjp_2423_;
}
v_resetjp_2423_:
{
lean_object* v___x_2427_; 
if (v_isShared_2425_ == 0)
{
v___x_2427_ = v___x_2424_;
goto v_reusejp_2426_;
}
else
{
lean_object* v_reuseFailAlloc_2428_; 
v_reuseFailAlloc_2428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2428_, 0, v_a_2422_);
v___x_2427_ = v_reuseFailAlloc_2428_;
goto v_reusejp_2426_;
}
v_reusejp_2426_:
{
return v___x_2427_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment___boxed(lean_object* v_params_2430_, lean_object* v_args_2431_, lean_object* v_a_2432_, lean_object* v_a_2433_, lean_object* v_a_2434_, lean_object* v_a_2435_, lean_object* v_a_2436_, lean_object* v_a_2437_, lean_object* v_a_2438_){
_start:
{
lean_object* v_res_2439_; 
v_res_2439_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment(v_params_2430_, v_args_2431_, v_a_2432_, v_a_2433_, v_a_2434_, v_a_2435_, v_a_2436_, v_a_2437_);
lean_dec(v_a_2437_);
lean_dec_ref(v_a_2436_);
lean_dec(v_a_2435_);
lean_dec_ref(v_a_2434_);
lean_dec(v_a_2433_);
lean_dec_ref(v_a_2432_);
return v_res_2439_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0(lean_object* v___x_2440_, lean_object* v_as_2441_, size_t v_sz_2442_, size_t v_i_2443_, lean_object* v_b_2444_, lean_object* v___y_2445_, lean_object* v___y_2446_, lean_object* v___y_2447_, lean_object* v___y_2448_, lean_object* v___y_2449_, lean_object* v___y_2450_){
_start:
{
lean_object* v___x_2452_; 
v___x_2452_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0___redArg(v___x_2440_, v_as_2441_, v_sz_2442_, v_i_2443_, v_b_2444_, v___y_2445_, v___y_2446_);
return v___x_2452_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0___boxed(lean_object* v___x_2453_, lean_object* v_as_2454_, lean_object* v_sz_2455_, lean_object* v_i_2456_, lean_object* v_b_2457_, lean_object* v___y_2458_, lean_object* v___y_2459_, lean_object* v___y_2460_, lean_object* v___y_2461_, lean_object* v___y_2462_, lean_object* v___y_2463_, lean_object* v___y_2464_){
_start:
{
size_t v_sz_boxed_2465_; size_t v_i_boxed_2466_; lean_object* v_res_2467_; 
v_sz_boxed_2465_ = lean_unbox_usize(v_sz_2455_);
lean_dec(v_sz_2455_);
v_i_boxed_2466_ = lean_unbox_usize(v_i_2456_);
lean_dec(v_i_2456_);
v_res_2467_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0(v___x_2453_, v_as_2454_, v_sz_boxed_2465_, v_i_boxed_2466_, v_b_2457_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_, v___y_2462_, v___y_2463_);
lean_dec(v___y_2463_);
lean_dec_ref(v___y_2462_);
lean_dec(v___y_2461_);
lean_dec_ref(v___y_2460_);
lean_dec(v___y_2459_);
lean_dec_ref(v___y_2458_);
lean_dec_ref(v_as_2454_);
return v_res_2467_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__1(lean_object* v_inst_2468_, lean_object* v_R_2469_, lean_object* v_a_2470_, uint8_t v_b_2471_, lean_object* v_c_2472_, lean_object* v___y_2473_, lean_object* v___y_2474_, lean_object* v___y_2475_, lean_object* v___y_2476_, lean_object* v___y_2477_, lean_object* v___y_2478_){
_start:
{
lean_object* v___x_2480_; 
v___x_2480_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__1___redArg(v_a_2470_, v_b_2471_, v___y_2473_, v___y_2474_, v___y_2478_);
return v___x_2480_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__1___boxed(lean_object* v_inst_2481_, lean_object* v_R_2482_, lean_object* v_a_2483_, lean_object* v_b_2484_, lean_object* v_c_2485_, lean_object* v___y_2486_, lean_object* v___y_2487_, lean_object* v___y_2488_, lean_object* v___y_2489_, lean_object* v___y_2490_, lean_object* v___y_2491_, lean_object* v___y_2492_){
_start:
{
uint8_t v_b_boxed_2493_; lean_object* v_res_2494_; 
v_b_boxed_2493_ = lean_unbox(v_b_2484_);
v_res_2494_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__1(v_inst_2481_, v_R_2482_, v_a_2483_, v_b_boxed_2493_, v_c_2485_, v___y_2486_, v___y_2487_, v___y_2488_, v___y_2489_, v___y_2490_, v___y_2491_);
lean_dec(v___y_2491_);
lean_dec_ref(v___y_2490_);
lean_dec(v___y_2489_);
lean_dec_ref(v___y_2488_);
lean_dec(v___y_2487_);
lean_dec_ref(v___y_2486_);
return v_res_2494_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop_spec__0___redArg(lean_object* v_as_2495_, size_t v_sz_2496_, size_t v_i_2497_, uint8_t v_b_2498_, lean_object* v___y_2499_, lean_object* v___y_2500_){
_start:
{
uint8_t v_a_2503_; uint8_t v___x_2507_; 
v___x_2507_ = lean_usize_dec_lt(v_i_2497_, v_sz_2496_);
if (v___x_2507_ == 0)
{
lean_object* v___x_2508_; lean_object* v___x_2509_; 
v___x_2508_ = lean_box(v_b_2498_);
v___x_2509_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2509_, 0, v___x_2508_);
return v___x_2509_;
}
else
{
lean_object* v_a_2510_; lean_object* v_fvarId_2511_; lean_object* v___x_2512_; 
v_a_2510_ = lean_array_uget_borrowed(v_as_2495_, v_i_2497_);
v_fvarId_2511_ = lean_ctor_get(v_a_2510_, 0);
v___x_2512_ = l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg(v_fvarId_2511_, v___y_2499_, v___y_2500_);
if (lean_obj_tag(v___x_2512_) == 0)
{
lean_object* v_a_2513_; lean_object* v___x_2514_; uint8_t v___x_2515_; 
v_a_2513_ = lean_ctor_get(v___x_2512_, 0);
lean_inc(v_a_2513_);
lean_dec_ref_known(v___x_2512_, 1);
v___x_2514_ = lean_box(1);
v___x_2515_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq(v___x_2514_, v_a_2513_);
lean_dec(v_a_2513_);
if (v___x_2515_ == 0)
{
lean_object* v___f_2516_; lean_object* v___x_2517_; 
lean_inc(v_fvarId_2511_);
v___f_2516_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment_spec__0___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2516_, 0, v_fvarId_2511_);
lean_closure_set(v___f_2516_, 1, v___x_2514_);
v___x_2517_ = l_Lean_Compiler_LCNF_UnreachableBranches_modifyAssignment___redArg(v___f_2516_, v___y_2499_, v___y_2500_);
if (lean_obj_tag(v___x_2517_) == 0)
{
lean_dec_ref_known(v___x_2517_, 1);
v_a_2503_ = v___x_2507_;
goto v___jp_2502_;
}
else
{
lean_object* v_a_2518_; lean_object* v___x_2520_; uint8_t v_isShared_2521_; uint8_t v_isSharedCheck_2525_; 
v_a_2518_ = lean_ctor_get(v___x_2517_, 0);
v_isSharedCheck_2525_ = !lean_is_exclusive(v___x_2517_);
if (v_isSharedCheck_2525_ == 0)
{
v___x_2520_ = v___x_2517_;
v_isShared_2521_ = v_isSharedCheck_2525_;
goto v_resetjp_2519_;
}
else
{
lean_inc(v_a_2518_);
lean_dec(v___x_2517_);
v___x_2520_ = lean_box(0);
v_isShared_2521_ = v_isSharedCheck_2525_;
goto v_resetjp_2519_;
}
v_resetjp_2519_:
{
lean_object* v___x_2523_; 
if (v_isShared_2521_ == 0)
{
v___x_2523_ = v___x_2520_;
goto v_reusejp_2522_;
}
else
{
lean_object* v_reuseFailAlloc_2524_; 
v_reuseFailAlloc_2524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2524_, 0, v_a_2518_);
v___x_2523_ = v_reuseFailAlloc_2524_;
goto v_reusejp_2522_;
}
v_reusejp_2522_:
{
return v___x_2523_;
}
}
}
}
else
{
v_a_2503_ = v_b_2498_;
goto v___jp_2502_;
}
}
else
{
lean_object* v_a_2526_; lean_object* v___x_2528_; uint8_t v_isShared_2529_; uint8_t v_isSharedCheck_2533_; 
v_a_2526_ = lean_ctor_get(v___x_2512_, 0);
v_isSharedCheck_2533_ = !lean_is_exclusive(v___x_2512_);
if (v_isSharedCheck_2533_ == 0)
{
v___x_2528_ = v___x_2512_;
v_isShared_2529_ = v_isSharedCheck_2533_;
goto v_resetjp_2527_;
}
else
{
lean_inc(v_a_2526_);
lean_dec(v___x_2512_);
v___x_2528_ = lean_box(0);
v_isShared_2529_ = v_isSharedCheck_2533_;
goto v_resetjp_2527_;
}
v_resetjp_2527_:
{
lean_object* v___x_2531_; 
if (v_isShared_2529_ == 0)
{
v___x_2531_ = v___x_2528_;
goto v_reusejp_2530_;
}
else
{
lean_object* v_reuseFailAlloc_2532_; 
v_reuseFailAlloc_2532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2532_, 0, v_a_2526_);
v___x_2531_ = v_reuseFailAlloc_2532_;
goto v_reusejp_2530_;
}
v_reusejp_2530_:
{
return v___x_2531_;
}
}
}
}
v___jp_2502_:
{
size_t v___x_2504_; size_t v___x_2505_; 
v___x_2504_ = ((size_t)1ULL);
v___x_2505_ = lean_usize_add(v_i_2497_, v___x_2504_);
v_i_2497_ = v___x_2505_;
v_b_2498_ = v_a_2503_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop_spec__0___redArg___boxed(lean_object* v_as_2534_, lean_object* v_sz_2535_, lean_object* v_i_2536_, lean_object* v_b_2537_, lean_object* v___y_2538_, lean_object* v___y_2539_, lean_object* v___y_2540_){
_start:
{
size_t v_sz_boxed_2541_; size_t v_i_boxed_2542_; uint8_t v_b_boxed_2543_; lean_object* v_res_2544_; 
v_sz_boxed_2541_ = lean_unbox_usize(v_sz_2535_);
lean_dec(v_sz_2535_);
v_i_boxed_2542_ = lean_unbox_usize(v_i_2536_);
lean_dec(v_i_2536_);
v_b_boxed_2543_ = lean_unbox(v_b_2537_);
v_res_2544_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop_spec__0___redArg(v_as_2534_, v_sz_boxed_2541_, v_i_boxed_2542_, v_b_boxed_2543_, v___y_2538_, v___y_2539_);
lean_dec(v___y_2539_);
lean_dec_ref(v___y_2538_);
lean_dec_ref(v_as_2534_);
return v_res_2544_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop(lean_object* v_params_2545_, lean_object* v_a_2546_, lean_object* v_a_2547_, lean_object* v_a_2548_, lean_object* v_a_2549_, lean_object* v_a_2550_, lean_object* v_a_2551_){
_start:
{
uint8_t v_ret_2553_; size_t v_sz_2554_; size_t v___x_2555_; lean_object* v___x_2556_; 
v_ret_2553_ = 0;
v_sz_2554_ = lean_array_size(v_params_2545_);
v___x_2555_ = ((size_t)0ULL);
v___x_2556_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop_spec__0___redArg(v_params_2545_, v_sz_2554_, v___x_2555_, v_ret_2553_, v_a_2546_, v_a_2547_);
return v___x_2556_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop___boxed(lean_object* v_params_2557_, lean_object* v_a_2558_, lean_object* v_a_2559_, lean_object* v_a_2560_, lean_object* v_a_2561_, lean_object* v_a_2562_, lean_object* v_a_2563_, lean_object* v_a_2564_){
_start:
{
lean_object* v_res_2565_; 
v_res_2565_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop(v_params_2557_, v_a_2558_, v_a_2559_, v_a_2560_, v_a_2561_, v_a_2562_, v_a_2563_);
lean_dec(v_a_2563_);
lean_dec_ref(v_a_2562_);
lean_dec(v_a_2561_);
lean_dec_ref(v_a_2560_);
lean_dec(v_a_2559_);
lean_dec_ref(v_a_2558_);
lean_dec_ref(v_params_2557_);
return v_res_2565_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop_spec__0(lean_object* v_as_2566_, size_t v_sz_2567_, size_t v_i_2568_, uint8_t v_b_2569_, lean_object* v___y_2570_, lean_object* v___y_2571_, lean_object* v___y_2572_, lean_object* v___y_2573_, lean_object* v___y_2574_, lean_object* v___y_2575_){
_start:
{
lean_object* v___x_2577_; 
v___x_2577_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop_spec__0___redArg(v_as_2566_, v_sz_2567_, v_i_2568_, v_b_2569_, v___y_2570_, v___y_2571_);
return v___x_2577_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop_spec__0___boxed(lean_object* v_as_2578_, lean_object* v_sz_2579_, lean_object* v_i_2580_, lean_object* v_b_2581_, lean_object* v___y_2582_, lean_object* v___y_2583_, lean_object* v___y_2584_, lean_object* v___y_2585_, lean_object* v___y_2586_, lean_object* v___y_2587_, lean_object* v___y_2588_){
_start:
{
size_t v_sz_boxed_2589_; size_t v_i_boxed_2590_; uint8_t v_b_boxed_2591_; lean_object* v_res_2592_; 
v_sz_boxed_2589_ = lean_unbox_usize(v_sz_2579_);
lean_dec(v_sz_2579_);
v_i_boxed_2590_ = lean_unbox_usize(v_i_2580_);
lean_dec(v_i_2580_);
v_b_boxed_2591_ = lean_unbox(v_b_2581_);
v_res_2592_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop_spec__0(v_as_2578_, v_sz_boxed_2589_, v_i_boxed_2590_, v_b_boxed_2591_, v___y_2582_, v___y_2583_, v___y_2584_, v___y_2585_, v___y_2586_, v___y_2587_);
lean_dec(v___y_2587_);
lean_dec_ref(v___y_2586_);
lean_dec(v___y_2585_);
lean_dec_ref(v___y_2584_);
lean_dec(v___y_2583_);
lean_dec_ref(v___y_2582_);
lean_dec_ref(v_as_2578_);
return v_res_2592_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__0___redArg(lean_object* v_as_2593_, size_t v_i_2594_, size_t v_stop_2595_, lean_object* v_b_2596_, lean_object* v___y_2597_, lean_object* v___y_2598_){
_start:
{
uint8_t v___x_2600_; 
v___x_2600_ = lean_usize_dec_eq(v_i_2594_, v_stop_2595_);
if (v___x_2600_ == 0)
{
lean_object* v___x_2601_; lean_object* v_fvarId_2602_; lean_object* v___x_2603_; 
v___x_2601_ = lean_array_uget_borrowed(v_as_2593_, v_i_2594_);
v_fvarId_2602_ = lean_ctor_get(v___x_2601_, 0);
lean_inc(v_fvarId_2602_);
v___x_2603_ = l_Lean_Compiler_LCNF_UnreachableBranches_resetVarAssignment___redArg(v_fvarId_2602_, v___y_2597_, v___y_2598_);
if (lean_obj_tag(v___x_2603_) == 0)
{
lean_object* v_a_2604_; size_t v___x_2605_; size_t v___x_2606_; 
v_a_2604_ = lean_ctor_get(v___x_2603_, 0);
lean_inc(v_a_2604_);
lean_dec_ref_known(v___x_2603_, 1);
v___x_2605_ = ((size_t)1ULL);
v___x_2606_ = lean_usize_add(v_i_2594_, v___x_2605_);
v_i_2594_ = v___x_2606_;
v_b_2596_ = v_a_2604_;
goto _start;
}
else
{
return v___x_2603_;
}
}
else
{
lean_object* v___x_2608_; 
v___x_2608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2608_, 0, v_b_2596_);
return v___x_2608_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__0___redArg___boxed(lean_object* v_as_2609_, lean_object* v_i_2610_, lean_object* v_stop_2611_, lean_object* v_b_2612_, lean_object* v___y_2613_, lean_object* v___y_2614_, lean_object* v___y_2615_){
_start:
{
size_t v_i_boxed_2616_; size_t v_stop_boxed_2617_; lean_object* v_res_2618_; 
v_i_boxed_2616_ = lean_unbox_usize(v_i_2610_);
lean_dec(v_i_2610_);
v_stop_boxed_2617_ = lean_unbox_usize(v_stop_2611_);
lean_dec(v_stop_2611_);
v_res_2618_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__0___redArg(v_as_2609_, v_i_boxed_2616_, v_stop_boxed_2617_, v_b_2612_, v___y_2613_, v___y_2614_);
lean_dec(v___y_2614_);
lean_dec_ref(v___y_2613_);
lean_dec_ref(v_as_2609_);
return v_res_2618_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams(lean_object* v_x_2619_, lean_object* v_a_2620_, lean_object* v_a_2621_, lean_object* v_a_2622_, lean_object* v_a_2623_, lean_object* v_a_2624_, lean_object* v_a_2625_){
_start:
{
lean_object* v_decl_2628_; lean_object* v_k_2629_; lean_object* v___y_2630_; lean_object* v___y_2631_; lean_object* v___y_2632_; lean_object* v___y_2633_; lean_object* v___y_2634_; lean_object* v___y_2635_; 
switch(lean_obj_tag(v_x_2619_))
{
case 0:
{
lean_object* v_k_2646_; 
v_k_2646_ = lean_ctor_get(v_x_2619_, 1);
lean_inc_ref(v_k_2646_);
lean_dec_ref_known(v_x_2619_, 2);
v_x_2619_ = v_k_2646_;
goto _start;
}
case 3:
{
lean_object* v___x_2648_; lean_object* v___x_2649_; 
lean_dec_ref_known(v_x_2619_, 2);
v___x_2648_ = lean_box(0);
v___x_2649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2649_, 0, v___x_2648_);
return v___x_2649_;
}
case 4:
{
lean_object* v_cases_2650_; lean_object* v___x_2652_; uint8_t v_isShared_2653_; uint8_t v_isSharedCheck_2665_; 
v_cases_2650_ = lean_ctor_get(v_x_2619_, 0);
v_isSharedCheck_2665_ = !lean_is_exclusive(v_x_2619_);
if (v_isSharedCheck_2665_ == 0)
{
v___x_2652_ = v_x_2619_;
v_isShared_2653_ = v_isSharedCheck_2665_;
goto v_resetjp_2651_;
}
else
{
lean_inc(v_cases_2650_);
lean_dec(v_x_2619_);
v___x_2652_ = lean_box(0);
v_isShared_2653_ = v_isSharedCheck_2665_;
goto v_resetjp_2651_;
}
v_resetjp_2651_:
{
lean_object* v_alts_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; uint8_t v___x_2658_; 
v_alts_2654_ = lean_ctor_get(v_cases_2650_, 3);
lean_inc_ref(v_alts_2654_);
lean_dec_ref(v_cases_2650_);
v___x_2655_ = lean_unsigned_to_nat(0u);
v___x_2656_ = lean_array_get_size(v_alts_2654_);
v___x_2657_ = lean_box(0);
v___x_2658_ = lean_nat_dec_lt(v___x_2655_, v___x_2656_);
if (v___x_2658_ == 0)
{
lean_object* v___x_2660_; 
lean_dec_ref(v_alts_2654_);
if (v_isShared_2653_ == 0)
{
lean_ctor_set_tag(v___x_2652_, 0);
lean_ctor_set(v___x_2652_, 0, v___x_2657_);
v___x_2660_ = v___x_2652_;
goto v_reusejp_2659_;
}
else
{
lean_object* v_reuseFailAlloc_2661_; 
v_reuseFailAlloc_2661_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2661_, 0, v___x_2657_);
v___x_2660_ = v_reuseFailAlloc_2661_;
goto v_reusejp_2659_;
}
v_reusejp_2659_:
{
return v___x_2660_;
}
}
else
{
size_t v___x_2662_; size_t v___x_2663_; lean_object* v___x_2664_; 
lean_del_object(v___x_2652_);
v___x_2662_ = ((size_t)0ULL);
v___x_2663_ = lean_usize_of_nat(v___x_2656_);
v___x_2664_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__1(v_alts_2654_, v___x_2662_, v___x_2663_, v___x_2657_, v_a_2620_, v_a_2621_, v_a_2622_, v_a_2623_, v_a_2624_, v_a_2625_);
lean_dec_ref(v_alts_2654_);
return v___x_2664_;
}
}
}
case 5:
{
lean_object* v___x_2667_; uint8_t v_isShared_2668_; uint8_t v_isSharedCheck_2673_; 
v_isSharedCheck_2673_ = !lean_is_exclusive(v_x_2619_);
if (v_isSharedCheck_2673_ == 0)
{
lean_object* v_unused_2674_; 
v_unused_2674_ = lean_ctor_get(v_x_2619_, 0);
lean_dec(v_unused_2674_);
v___x_2667_ = v_x_2619_;
v_isShared_2668_ = v_isSharedCheck_2673_;
goto v_resetjp_2666_;
}
else
{
lean_dec(v_x_2619_);
v___x_2667_ = lean_box(0);
v_isShared_2668_ = v_isSharedCheck_2673_;
goto v_resetjp_2666_;
}
v_resetjp_2666_:
{
lean_object* v___x_2669_; lean_object* v___x_2671_; 
v___x_2669_ = lean_box(0);
if (v_isShared_2668_ == 0)
{
lean_ctor_set_tag(v___x_2667_, 0);
lean_ctor_set(v___x_2667_, 0, v___x_2669_);
v___x_2671_ = v___x_2667_;
goto v_reusejp_2670_;
}
else
{
lean_object* v_reuseFailAlloc_2672_; 
v_reuseFailAlloc_2672_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2672_, 0, v___x_2669_);
v___x_2671_ = v_reuseFailAlloc_2672_;
goto v_reusejp_2670_;
}
v_reusejp_2670_:
{
return v___x_2671_;
}
}
}
case 6:
{
lean_object* v___x_2676_; uint8_t v_isShared_2677_; uint8_t v_isSharedCheck_2682_; 
v_isSharedCheck_2682_ = !lean_is_exclusive(v_x_2619_);
if (v_isSharedCheck_2682_ == 0)
{
lean_object* v_unused_2683_; 
v_unused_2683_ = lean_ctor_get(v_x_2619_, 0);
lean_dec(v_unused_2683_);
v___x_2676_ = v_x_2619_;
v_isShared_2677_ = v_isSharedCheck_2682_;
goto v_resetjp_2675_;
}
else
{
lean_dec(v_x_2619_);
v___x_2676_ = lean_box(0);
v_isShared_2677_ = v_isSharedCheck_2682_;
goto v_resetjp_2675_;
}
v_resetjp_2675_:
{
lean_object* v___x_2678_; lean_object* v___x_2680_; 
v___x_2678_ = lean_box(0);
if (v_isShared_2677_ == 0)
{
lean_ctor_set_tag(v___x_2676_, 0);
lean_ctor_set(v___x_2676_, 0, v___x_2678_);
v___x_2680_ = v___x_2676_;
goto v_reusejp_2679_;
}
else
{
lean_object* v_reuseFailAlloc_2681_; 
v_reuseFailAlloc_2681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2681_, 0, v___x_2678_);
v___x_2680_ = v_reuseFailAlloc_2681_;
goto v_reusejp_2679_;
}
v_reusejp_2679_:
{
return v___x_2680_;
}
}
}
default: 
{
lean_object* v_decl_2684_; lean_object* v_k_2685_; 
v_decl_2684_ = lean_ctor_get(v_x_2619_, 0);
lean_inc_ref(v_decl_2684_);
v_k_2685_ = lean_ctor_get(v_x_2619_, 1);
lean_inc_ref(v_k_2685_);
lean_dec_ref(v_x_2619_);
v_decl_2628_ = v_decl_2684_;
v_k_2629_ = v_k_2685_;
v___y_2630_ = v_a_2620_;
v___y_2631_ = v_a_2621_;
v___y_2632_ = v_a_2622_;
v___y_2633_ = v_a_2623_;
v___y_2634_ = v_a_2624_;
v___y_2635_ = v_a_2625_;
goto v___jp_2627_;
}
}
v___jp_2627_:
{
lean_object* v_params_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; uint8_t v___x_2639_; 
v_params_2636_ = lean_ctor_get(v_decl_2628_, 2);
lean_inc_ref(v_params_2636_);
lean_dec_ref(v_decl_2628_);
v___x_2637_ = lean_unsigned_to_nat(0u);
v___x_2638_ = lean_array_get_size(v_params_2636_);
v___x_2639_ = lean_nat_dec_lt(v___x_2637_, v___x_2638_);
if (v___x_2639_ == 0)
{
lean_dec_ref(v_params_2636_);
v_x_2619_ = v_k_2629_;
v_a_2620_ = v___y_2630_;
v_a_2621_ = v___y_2631_;
v_a_2622_ = v___y_2632_;
v_a_2623_ = v___y_2633_;
v_a_2624_ = v___y_2634_;
v_a_2625_ = v___y_2635_;
goto _start;
}
else
{
lean_object* v___x_2641_; size_t v___x_2642_; size_t v___x_2643_; lean_object* v___x_2644_; 
v___x_2641_ = lean_box(0);
v___x_2642_ = ((size_t)0ULL);
v___x_2643_ = lean_usize_of_nat(v___x_2638_);
v___x_2644_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__0___redArg(v_params_2636_, v___x_2642_, v___x_2643_, v___x_2641_, v___y_2630_, v___y_2631_);
lean_dec_ref(v_params_2636_);
if (lean_obj_tag(v___x_2644_) == 0)
{
lean_dec_ref_known(v___x_2644_, 1);
v_x_2619_ = v_k_2629_;
v_a_2620_ = v___y_2630_;
v_a_2621_ = v___y_2631_;
v_a_2622_ = v___y_2632_;
v_a_2623_ = v___y_2633_;
v_a_2624_ = v___y_2634_;
v_a_2625_ = v___y_2635_;
goto _start;
}
else
{
lean_dec_ref(v_k_2629_);
return v___x_2644_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__1(lean_object* v_as_2686_, size_t v_i_2687_, size_t v_stop_2688_, lean_object* v_b_2689_, lean_object* v___y_2690_, lean_object* v___y_2691_, lean_object* v___y_2692_, lean_object* v___y_2693_, lean_object* v___y_2694_, lean_object* v___y_2695_){
_start:
{
lean_object* v___y_2698_; uint8_t v___x_2703_; 
v___x_2703_ = lean_usize_dec_eq(v_i_2687_, v_stop_2688_);
if (v___x_2703_ == 0)
{
lean_object* v___x_2704_; 
v___x_2704_ = lean_array_uget_borrowed(v_as_2686_, v_i_2687_);
switch(lean_obj_tag(v___x_2704_))
{
case 0:
{
lean_object* v_code_2705_; lean_object* v___x_2706_; 
v_code_2705_ = lean_ctor_get(v___x_2704_, 2);
lean_inc_ref(v_code_2705_);
v___x_2706_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams(v_code_2705_, v___y_2690_, v___y_2691_, v___y_2692_, v___y_2693_, v___y_2694_, v___y_2695_);
v___y_2698_ = v___x_2706_;
goto v___jp_2697_;
}
case 1:
{
lean_object* v_code_2707_; lean_object* v___x_2708_; 
v_code_2707_ = lean_ctor_get(v___x_2704_, 1);
lean_inc_ref(v_code_2707_);
v___x_2708_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams(v_code_2707_, v___y_2690_, v___y_2691_, v___y_2692_, v___y_2693_, v___y_2694_, v___y_2695_);
v___y_2698_ = v___x_2708_;
goto v___jp_2697_;
}
default: 
{
lean_object* v_code_2709_; lean_object* v___x_2710_; 
v_code_2709_ = lean_ctor_get(v___x_2704_, 0);
lean_inc_ref(v_code_2709_);
v___x_2710_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams(v_code_2709_, v___y_2690_, v___y_2691_, v___y_2692_, v___y_2693_, v___y_2694_, v___y_2695_);
v___y_2698_ = v___x_2710_;
goto v___jp_2697_;
}
}
}
else
{
lean_object* v___x_2711_; 
v___x_2711_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2711_, 0, v_b_2689_);
return v___x_2711_;
}
v___jp_2697_:
{
if (lean_obj_tag(v___y_2698_) == 0)
{
lean_object* v_a_2699_; size_t v___x_2700_; size_t v___x_2701_; 
v_a_2699_ = lean_ctor_get(v___y_2698_, 0);
lean_inc(v_a_2699_);
lean_dec_ref_known(v___y_2698_, 1);
v___x_2700_ = ((size_t)1ULL);
v___x_2701_ = lean_usize_add(v_i_2687_, v___x_2700_);
v_i_2687_ = v___x_2701_;
v_b_2689_ = v_a_2699_;
goto _start;
}
else
{
return v___y_2698_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__1___boxed(lean_object* v_as_2712_, lean_object* v_i_2713_, lean_object* v_stop_2714_, lean_object* v_b_2715_, lean_object* v___y_2716_, lean_object* v___y_2717_, lean_object* v___y_2718_, lean_object* v___y_2719_, lean_object* v___y_2720_, lean_object* v___y_2721_, lean_object* v___y_2722_){
_start:
{
size_t v_i_boxed_2723_; size_t v_stop_boxed_2724_; lean_object* v_res_2725_; 
v_i_boxed_2723_ = lean_unbox_usize(v_i_2713_);
lean_dec(v_i_2713_);
v_stop_boxed_2724_ = lean_unbox_usize(v_stop_2714_);
lean_dec(v_stop_2714_);
v_res_2725_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__1(v_as_2712_, v_i_boxed_2723_, v_stop_boxed_2724_, v_b_2715_, v___y_2716_, v___y_2717_, v___y_2718_, v___y_2719_, v___y_2720_, v___y_2721_);
lean_dec(v___y_2721_);
lean_dec_ref(v___y_2720_);
lean_dec(v___y_2719_);
lean_dec_ref(v___y_2718_);
lean_dec(v___y_2717_);
lean_dec_ref(v___y_2716_);
lean_dec_ref(v_as_2712_);
return v_res_2725_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams___boxed(lean_object* v_x_2726_, lean_object* v_a_2727_, lean_object* v_a_2728_, lean_object* v_a_2729_, lean_object* v_a_2730_, lean_object* v_a_2731_, lean_object* v_a_2732_, lean_object* v_a_2733_){
_start:
{
lean_object* v_res_2734_; 
v_res_2734_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams(v_x_2726_, v_a_2727_, v_a_2728_, v_a_2729_, v_a_2730_, v_a_2731_, v_a_2732_);
lean_dec(v_a_2732_);
lean_dec_ref(v_a_2731_);
lean_dec(v_a_2730_);
lean_dec_ref(v_a_2729_);
lean_dec(v_a_2728_);
lean_dec_ref(v_a_2727_);
return v_res_2734_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__0(lean_object* v_as_2735_, size_t v_i_2736_, size_t v_stop_2737_, lean_object* v_b_2738_, lean_object* v___y_2739_, lean_object* v___y_2740_, lean_object* v___y_2741_, lean_object* v___y_2742_, lean_object* v___y_2743_, lean_object* v___y_2744_){
_start:
{
lean_object* v___x_2746_; 
v___x_2746_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__0___redArg(v_as_2735_, v_i_2736_, v_stop_2737_, v_b_2738_, v___y_2739_, v___y_2740_);
return v___x_2746_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__0___boxed(lean_object* v_as_2747_, lean_object* v_i_2748_, lean_object* v_stop_2749_, lean_object* v_b_2750_, lean_object* v___y_2751_, lean_object* v___y_2752_, lean_object* v___y_2753_, lean_object* v___y_2754_, lean_object* v___y_2755_, lean_object* v___y_2756_, lean_object* v___y_2757_){
_start:
{
size_t v_i_boxed_2758_; size_t v_stop_boxed_2759_; lean_object* v_res_2760_; 
v_i_boxed_2758_ = lean_unbox_usize(v_i_2748_);
lean_dec(v_i_2748_);
v_stop_boxed_2759_ = lean_unbox_usize(v_stop_2749_);
lean_dec(v_stop_2749_);
v_res_2760_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams_spec__0(v_as_2747_, v_i_boxed_2758_, v_stop_boxed_2759_, v_b_2750_, v___y_2751_, v___y_2752_, v___y_2753_, v___y_2754_, v___y_2755_, v___y_2756_);
lean_dec(v___y_2756_);
lean_dec_ref(v___y_2755_);
lean_dec(v___y_2754_);
lean_dec_ref(v___y_2753_);
lean_dec(v___y_2752_);
lean_dec_ref(v___y_2751_);
lean_dec_ref(v_as_2747_);
return v_res_2760_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__0___redArg(lean_object* v_a_2761_, lean_object* v_b_2762_){
_start:
{
lean_object* v_array_2763_; lean_object* v_start_2764_; lean_object* v_stop_2765_; lean_object* v___x_2767_; uint8_t v_isShared_2768_; uint8_t v_isSharedCheck_2778_; 
v_array_2763_ = lean_ctor_get(v_a_2761_, 0);
v_start_2764_ = lean_ctor_get(v_a_2761_, 1);
v_stop_2765_ = lean_ctor_get(v_a_2761_, 2);
v_isSharedCheck_2778_ = !lean_is_exclusive(v_a_2761_);
if (v_isSharedCheck_2778_ == 0)
{
v___x_2767_ = v_a_2761_;
v_isShared_2768_ = v_isSharedCheck_2778_;
goto v_resetjp_2766_;
}
else
{
lean_inc(v_stop_2765_);
lean_inc(v_start_2764_);
lean_inc(v_array_2763_);
lean_dec(v_a_2761_);
v___x_2767_ = lean_box(0);
v_isShared_2768_ = v_isSharedCheck_2778_;
goto v_resetjp_2766_;
}
v_resetjp_2766_:
{
uint8_t v___x_2769_; 
v___x_2769_ = lean_nat_dec_lt(v_start_2764_, v_stop_2765_);
if (v___x_2769_ == 0)
{
lean_del_object(v___x_2767_);
lean_dec(v_stop_2765_);
lean_dec(v_start_2764_);
lean_dec_ref(v_array_2763_);
return v_b_2762_;
}
else
{
lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2773_; 
v___x_2770_ = lean_unsigned_to_nat(1u);
v___x_2771_ = lean_nat_add(v_start_2764_, v___x_2770_);
lean_inc_ref(v_array_2763_);
if (v_isShared_2768_ == 0)
{
lean_ctor_set(v___x_2767_, 1, v___x_2771_);
v___x_2773_ = v___x_2767_;
goto v_reusejp_2772_;
}
else
{
lean_object* v_reuseFailAlloc_2777_; 
v_reuseFailAlloc_2777_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2777_, 0, v_array_2763_);
lean_ctor_set(v_reuseFailAlloc_2777_, 1, v___x_2771_);
lean_ctor_set(v_reuseFailAlloc_2777_, 2, v_stop_2765_);
v___x_2773_ = v_reuseFailAlloc_2777_;
goto v_reusejp_2772_;
}
v_reusejp_2772_:
{
lean_object* v___x_2774_; lean_object* v___x_2775_; 
v___x_2774_ = lean_array_fget(v_array_2763_, v_start_2764_);
lean_dec(v_start_2764_);
lean_dec_ref(v_array_2763_);
v___x_2775_ = lean_array_push(v_b_2762_, v___x_2774_);
v_a_2761_ = v___x_2773_;
v_b_2762_ = v___x_2775_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__1___redArg(size_t v_sz_2779_, size_t v_i_2780_, lean_object* v_bs_2781_, lean_object* v___y_2782_, lean_object* v___y_2783_){
_start:
{
uint8_t v___x_2785_; 
v___x_2785_ = lean_usize_dec_lt(v_i_2780_, v_sz_2779_);
if (v___x_2785_ == 0)
{
lean_object* v___x_2786_; 
v___x_2786_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2786_, 0, v_bs_2781_);
return v___x_2786_;
}
else
{
lean_object* v_v_2787_; lean_object* v___x_2788_; lean_object* v_bs_x27_2789_; lean_object* v___x_2790_; 
v_v_2787_ = lean_array_uget(v_bs_2781_, v_i_2780_);
v___x_2788_ = lean_unsigned_to_nat(0u);
v_bs_x27_2789_ = lean_array_uset(v_bs_2781_, v_i_2780_, v___x_2788_);
v___x_2790_ = l_Lean_Compiler_LCNF_UnreachableBranches_findArgValue___redArg(v_v_2787_, v___y_2782_, v___y_2783_);
lean_dec(v_v_2787_);
if (lean_obj_tag(v___x_2790_) == 0)
{
lean_object* v_a_2791_; size_t v___x_2792_; size_t v___x_2793_; lean_object* v___x_2794_; 
v_a_2791_ = lean_ctor_get(v___x_2790_, 0);
lean_inc(v_a_2791_);
lean_dec_ref_known(v___x_2790_, 1);
v___x_2792_ = ((size_t)1ULL);
v___x_2793_ = lean_usize_add(v_i_2780_, v___x_2792_);
v___x_2794_ = lean_array_uset(v_bs_x27_2789_, v_i_2780_, v_a_2791_);
v_i_2780_ = v___x_2793_;
v_bs_2781_ = v___x_2794_;
goto _start;
}
else
{
lean_object* v_a_2796_; lean_object* v___x_2798_; uint8_t v_isShared_2799_; uint8_t v_isSharedCheck_2803_; 
lean_dec_ref(v_bs_x27_2789_);
v_a_2796_ = lean_ctor_get(v___x_2790_, 0);
v_isSharedCheck_2803_ = !lean_is_exclusive(v___x_2790_);
if (v_isSharedCheck_2803_ == 0)
{
v___x_2798_ = v___x_2790_;
v_isShared_2799_ = v_isSharedCheck_2803_;
goto v_resetjp_2797_;
}
else
{
lean_inc(v_a_2796_);
lean_dec(v___x_2790_);
v___x_2798_ = lean_box(0);
v_isShared_2799_ = v_isSharedCheck_2803_;
goto v_resetjp_2797_;
}
v_resetjp_2797_:
{
lean_object* v___x_2801_; 
if (v_isShared_2799_ == 0)
{
v___x_2801_ = v___x_2798_;
goto v_reusejp_2800_;
}
else
{
lean_object* v_reuseFailAlloc_2802_; 
v_reuseFailAlloc_2802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2802_, 0, v_a_2796_);
v___x_2801_ = v_reuseFailAlloc_2802_;
goto v_reusejp_2800_;
}
v_reusejp_2800_:
{
return v___x_2801_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__1___redArg___boxed(lean_object* v_sz_2804_, lean_object* v_i_2805_, lean_object* v_bs_2806_, lean_object* v___y_2807_, lean_object* v___y_2808_, lean_object* v___y_2809_){
_start:
{
size_t v_sz_boxed_2810_; size_t v_i_boxed_2811_; lean_object* v_res_2812_; 
v_sz_boxed_2810_ = lean_unbox_usize(v_sz_2804_);
lean_dec(v_sz_2804_);
v_i_boxed_2811_ = lean_unbox_usize(v_i_2805_);
lean_dec(v_i_2805_);
v_res_2812_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__1___redArg(v_sz_boxed_2810_, v_i_boxed_2811_, v_bs_2806_, v___y_2807_, v___y_2808_);
lean_dec(v___y_2808_);
lean_dec_ref(v___y_2807_);
return v_res_2812_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__7___redArg(lean_object* v_as_2813_, size_t v_i_2814_, size_t v_stop_2815_, lean_object* v_b_2816_, lean_object* v___y_2817_, lean_object* v___y_2818_, lean_object* v___y_2819_){
_start:
{
uint8_t v___x_2821_; 
v___x_2821_ = lean_usize_dec_eq(v_i_2814_, v_stop_2815_);
if (v___x_2821_ == 0)
{
lean_object* v___x_2822_; lean_object* v_fvarId_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; 
v___x_2822_ = lean_array_uget_borrowed(v_as_2813_, v_i_2814_);
v_fvarId_2823_ = lean_ctor_get(v___x_2822_, 0);
v___x_2824_ = lean_box(1);
lean_inc(v_fvarId_2823_);
v___x_2825_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___redArg(v_fvarId_2823_, v___x_2824_, v___y_2817_, v___y_2818_, v___y_2819_);
if (lean_obj_tag(v___x_2825_) == 0)
{
lean_object* v_a_2826_; size_t v___x_2827_; size_t v___x_2828_; 
v_a_2826_ = lean_ctor_get(v___x_2825_, 0);
lean_inc(v_a_2826_);
lean_dec_ref_known(v___x_2825_, 1);
v___x_2827_ = ((size_t)1ULL);
v___x_2828_ = lean_usize_add(v_i_2814_, v___x_2827_);
v_i_2814_ = v___x_2828_;
v_b_2816_ = v_a_2826_;
goto _start;
}
else
{
return v___x_2825_;
}
}
else
{
lean_object* v___x_2830_; 
v___x_2830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2830_, 0, v_b_2816_);
return v___x_2830_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__7___redArg___boxed(lean_object* v_as_2831_, lean_object* v_i_2832_, lean_object* v_stop_2833_, lean_object* v_b_2834_, lean_object* v___y_2835_, lean_object* v___y_2836_, lean_object* v___y_2837_, lean_object* v___y_2838_){
_start:
{
size_t v_i_boxed_2839_; size_t v_stop_boxed_2840_; lean_object* v_res_2841_; 
v_i_boxed_2839_ = lean_unbox_usize(v_i_2832_);
lean_dec(v_i_2832_);
v_stop_boxed_2840_ = lean_unbox_usize(v_stop_2833_);
lean_dec(v_stop_2833_);
v_res_2841_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__7___redArg(v_as_2831_, v_i_boxed_2839_, v_stop_boxed_2840_, v_b_2834_, v___y_2835_, v___y_2836_, v___y_2837_);
lean_dec(v___y_2837_);
lean_dec(v___y_2836_);
lean_dec_ref(v___y_2835_);
lean_dec_ref(v_as_2831_);
return v_res_2841_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__6___redArg(lean_object* v_as_2842_, size_t v_i_2843_, size_t v_stop_2844_, lean_object* v_b_2845_, lean_object* v___y_2846_, lean_object* v___y_2847_, lean_object* v___y_2848_){
_start:
{
uint8_t v___x_2850_; 
v___x_2850_ = lean_usize_dec_eq(v_i_2843_, v_stop_2844_);
if (v___x_2850_ == 0)
{
lean_object* v___x_2851_; lean_object* v_fst_2852_; lean_object* v_snd_2853_; lean_object* v_fvarId_2854_; lean_object* v___x_2855_; 
v___x_2851_ = lean_array_uget_borrowed(v_as_2842_, v_i_2843_);
v_fst_2852_ = lean_ctor_get(v___x_2851_, 0);
v_snd_2853_ = lean_ctor_get(v___x_2851_, 1);
v_fvarId_2854_ = lean_ctor_get(v_fst_2852_, 0);
lean_inc(v_snd_2853_);
lean_inc(v_fvarId_2854_);
v___x_2855_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___redArg(v_fvarId_2854_, v_snd_2853_, v___y_2846_, v___y_2847_, v___y_2848_);
if (lean_obj_tag(v___x_2855_) == 0)
{
lean_object* v_a_2856_; size_t v___x_2857_; size_t v___x_2858_; 
v_a_2856_ = lean_ctor_get(v___x_2855_, 0);
lean_inc(v_a_2856_);
lean_dec_ref_known(v___x_2855_, 1);
v___x_2857_ = ((size_t)1ULL);
v___x_2858_ = lean_usize_add(v_i_2843_, v___x_2857_);
v_i_2843_ = v___x_2858_;
v_b_2845_ = v_a_2856_;
goto _start;
}
else
{
return v___x_2855_;
}
}
else
{
lean_object* v___x_2860_; 
v___x_2860_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2860_, 0, v_b_2845_);
return v___x_2860_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__6___redArg___boxed(lean_object* v_as_2861_, lean_object* v_i_2862_, lean_object* v_stop_2863_, lean_object* v_b_2864_, lean_object* v___y_2865_, lean_object* v___y_2866_, lean_object* v___y_2867_, lean_object* v___y_2868_){
_start:
{
size_t v_i_boxed_2869_; size_t v_stop_boxed_2870_; lean_object* v_res_2871_; 
v_i_boxed_2869_ = lean_unbox_usize(v_i_2862_);
lean_dec(v_i_2862_);
v_stop_boxed_2870_ = lean_unbox_usize(v_stop_2863_);
lean_dec(v_stop_2863_);
v_res_2871_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__6___redArg(v_as_2861_, v_i_boxed_2869_, v_stop_boxed_2870_, v_b_2864_, v___y_2865_, v___y_2866_, v___y_2867_);
lean_dec(v___y_2867_);
lean_dec(v___y_2866_);
lean_dec_ref(v___y_2865_);
lean_dec_ref(v_as_2861_);
return v_res_2871_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__2(lean_object* v_as_2874_, size_t v_i_2875_, size_t v_stop_2876_, lean_object* v_b_2877_, lean_object* v___y_2878_, lean_object* v___y_2879_, lean_object* v___y_2880_, lean_object* v___y_2881_, lean_object* v___y_2882_, lean_object* v___y_2883_){
_start:
{
uint8_t v___x_2885_; 
v___x_2885_ = lean_usize_dec_eq(v_i_2875_, v_stop_2876_);
if (v___x_2885_ == 0)
{
lean_object* v___x_2886_; lean_object* v___x_2887_; 
v___x_2886_ = lean_array_uget_borrowed(v_as_2874_, v_i_2875_);
v___x_2887_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_handleFunArg(v___x_2886_, v___y_2878_, v___y_2879_, v___y_2880_, v___y_2881_, v___y_2882_, v___y_2883_);
if (lean_obj_tag(v___x_2887_) == 0)
{
lean_object* v_a_2888_; size_t v___x_2889_; size_t v___x_2890_; 
v_a_2888_ = lean_ctor_get(v___x_2887_, 0);
lean_inc(v_a_2888_);
lean_dec_ref_known(v___x_2887_, 1);
v___x_2889_ = ((size_t)1ULL);
v___x_2890_ = lean_usize_add(v_i_2875_, v___x_2889_);
v_i_2875_ = v___x_2890_;
v_b_2877_ = v_a_2888_;
goto _start;
}
else
{
return v___x_2887_;
}
}
else
{
lean_object* v___x_2892_; 
v___x_2892_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2892_, 0, v_b_2877_);
return v___x_2892_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue(lean_object* v_letVal_2893_, lean_object* v_a_2894_, lean_object* v_a_2895_, lean_object* v_a_2896_, lean_object* v_a_2897_, lean_object* v_a_2898_, lean_object* v_a_2899_){
_start:
{
switch(lean_obj_tag(v_letVal_2893_))
{
case 0:
{
lean_object* v_value_2907_; lean_object* v___x_2909_; uint8_t v_isShared_2910_; uint8_t v_isSharedCheck_2915_; 
v_value_2907_ = lean_ctor_get(v_letVal_2893_, 0);
v_isSharedCheck_2915_ = !lean_is_exclusive(v_letVal_2893_);
if (v_isSharedCheck_2915_ == 0)
{
v___x_2909_ = v_letVal_2893_;
v_isShared_2910_ = v_isSharedCheck_2915_;
goto v_resetjp_2908_;
}
else
{
lean_inc(v_value_2907_);
lean_dec(v_letVal_2893_);
v___x_2909_ = lean_box(0);
v_isShared_2910_ = v_isSharedCheck_2915_;
goto v_resetjp_2908_;
}
v_resetjp_2908_:
{
lean_object* v___x_2911_; lean_object* v___x_2913_; 
v___x_2911_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_ofLCNFLit(v_value_2907_);
lean_dec_ref(v_value_2907_);
if (v_isShared_2910_ == 0)
{
lean_ctor_set(v___x_2909_, 0, v___x_2911_);
v___x_2913_ = v___x_2909_;
goto v_reusejp_2912_;
}
else
{
lean_object* v_reuseFailAlloc_2914_; 
v_reuseFailAlloc_2914_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2914_, 0, v___x_2911_);
v___x_2913_ = v_reuseFailAlloc_2914_;
goto v_reusejp_2912_;
}
v_reusejp_2912_:
{
return v___x_2913_;
}
}
}
case 1:
{
lean_object* v___x_2916_; lean_object* v___x_2917_; 
v___x_2916_ = lean_box(1);
v___x_2917_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2917_, 0, v___x_2916_);
return v___x_2917_;
}
case 2:
{
lean_object* v_idx_2918_; lean_object* v_struct_2919_; lean_object* v___x_2920_; lean_object* v_env_2921_; lean_object* v___x_2922_; 
v_idx_2918_ = lean_ctor_get(v_letVal_2893_, 1);
lean_inc(v_idx_2918_);
v_struct_2919_ = lean_ctor_get(v_letVal_2893_, 2);
lean_inc(v_struct_2919_);
lean_dec_ref_known(v_letVal_2893_, 3);
v___x_2920_ = lean_st_ref_get(v_a_2899_);
v_env_2921_ = lean_ctor_get(v___x_2920_, 0);
lean_inc_ref(v_env_2921_);
lean_dec(v___x_2920_);
v___x_2922_ = l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg(v_struct_2919_, v_a_2894_, v_a_2895_);
lean_dec(v_struct_2919_);
if (lean_obj_tag(v___x_2922_) == 0)
{
lean_object* v_a_2923_; lean_object* v___x_2925_; uint8_t v_isShared_2926_; uint8_t v_isSharedCheck_2931_; 
v_a_2923_ = lean_ctor_get(v___x_2922_, 0);
v_isSharedCheck_2931_ = !lean_is_exclusive(v___x_2922_);
if (v_isSharedCheck_2931_ == 0)
{
v___x_2925_ = v___x_2922_;
v_isShared_2926_ = v_isSharedCheck_2931_;
goto v_resetjp_2924_;
}
else
{
lean_inc(v_a_2923_);
lean_dec(v___x_2922_);
v___x_2925_ = lean_box(0);
v_isShared_2926_ = v_isSharedCheck_2931_;
goto v_resetjp_2924_;
}
v_resetjp_2924_:
{
lean_object* v___x_2927_; lean_object* v___x_2929_; 
v___x_2927_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_proj(v_env_2921_, v_a_2923_, v_idx_2918_);
lean_dec(v_idx_2918_);
lean_dec(v_a_2923_);
if (v_isShared_2926_ == 0)
{
lean_ctor_set(v___x_2925_, 0, v___x_2927_);
v___x_2929_ = v___x_2925_;
goto v_reusejp_2928_;
}
else
{
lean_object* v_reuseFailAlloc_2930_; 
v_reuseFailAlloc_2930_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2930_, 0, v___x_2927_);
v___x_2929_ = v_reuseFailAlloc_2930_;
goto v_reusejp_2928_;
}
v_reusejp_2928_:
{
return v___x_2929_;
}
}
}
else
{
lean_dec_ref(v_env_2921_);
lean_dec(v_idx_2918_);
return v___x_2922_;
}
}
case 3:
{
lean_object* v_declName_2932_; lean_object* v_args_2933_; lean_object* v___x_2934_; lean_object* v_env_2935_; lean_object* v___x_2936_; lean_object* v_numFields_2938_; lean_object* v_lower_2939_; lean_object* v_upper_2940_; lean_object* v___x_2968_; uint8_t v___x_3036_; 
v_declName_2932_ = lean_ctor_get(v_letVal_2893_, 0);
lean_inc(v_declName_2932_);
v_args_2933_ = lean_ctor_get(v_letVal_2893_, 2);
lean_inc_ref(v_args_2933_);
lean_dec_ref_known(v_letVal_2893_, 3);
v___x_2934_ = lean_st_ref_get(v_a_2899_);
v_env_2935_ = lean_ctor_get(v___x_2934_, 0);
lean_inc_ref(v_env_2935_);
lean_dec(v___x_2934_);
v___x_2936_ = lean_unsigned_to_nat(0u);
v___x_2968_ = lean_array_get_size(v_args_2933_);
v___x_3036_ = lean_nat_dec_lt(v___x_2936_, v___x_2968_);
if (v___x_3036_ == 0)
{
goto v___jp_2969_;
}
else
{
lean_object* v___x_3037_; size_t v___x_3038_; size_t v___x_3039_; lean_object* v___x_3040_; 
v___x_3037_ = lean_box(0);
v___x_3038_ = ((size_t)0ULL);
v___x_3039_ = lean_usize_of_nat(v___x_2968_);
v___x_3040_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__2(v_args_2933_, v___x_3038_, v___x_3039_, v___x_3037_, v_a_2894_, v_a_2895_, v_a_2896_, v_a_2897_, v_a_2898_, v_a_2899_);
if (lean_obj_tag(v___x_3040_) == 0)
{
lean_dec_ref_known(v___x_3040_, 1);
goto v___jp_2969_;
}
else
{
lean_object* v_a_3041_; lean_object* v___x_3043_; uint8_t v_isShared_3044_; uint8_t v_isSharedCheck_3048_; 
lean_dec_ref(v_env_2935_);
lean_dec_ref(v_args_2933_);
lean_dec(v_declName_2932_);
v_a_3041_ = lean_ctor_get(v___x_3040_, 0);
v_isSharedCheck_3048_ = !lean_is_exclusive(v___x_3040_);
if (v_isSharedCheck_3048_ == 0)
{
v___x_3043_ = v___x_3040_;
v_isShared_3044_ = v_isSharedCheck_3048_;
goto v_resetjp_3042_;
}
else
{
lean_inc(v_a_3041_);
lean_dec(v___x_3040_);
v___x_3043_ = lean_box(0);
v_isShared_3044_ = v_isSharedCheck_3048_;
goto v_resetjp_3042_;
}
v_resetjp_3042_:
{
lean_object* v___x_3046_; 
if (v_isShared_3044_ == 0)
{
v___x_3046_ = v___x_3043_;
goto v_reusejp_3045_;
}
else
{
lean_object* v_reuseFailAlloc_3047_; 
v_reuseFailAlloc_3047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3047_, 0, v_a_3041_);
v___x_3046_ = v_reuseFailAlloc_3047_;
goto v_reusejp_3045_;
}
v_reusejp_3045_:
{
return v___x_3046_;
}
}
}
}
v___jp_2937_:
{
lean_object* v___x_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; uint8_t v___x_2945_; 
v___x_2941_ = l_Array_toSubarray___redArg(v_args_2933_, v_lower_2939_, v_upper_2940_);
v___x_2942_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue___closed__0));
v___x_2943_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__0___redArg(v___x_2941_, v___x_2942_);
v___x_2944_ = lean_array_get_size(v___x_2943_);
v___x_2945_ = lean_nat_dec_eq(v_numFields_2938_, v___x_2944_);
lean_dec(v_numFields_2938_);
if (v___x_2945_ == 0)
{
lean_object* v___x_2946_; lean_object* v___x_2947_; 
lean_dec_ref(v___x_2943_);
lean_dec(v_declName_2932_);
v___x_2946_ = lean_box(1);
v___x_2947_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2947_, 0, v___x_2946_);
return v___x_2947_;
}
else
{
size_t v_sz_2948_; size_t v___x_2949_; lean_object* v___x_2950_; 
v_sz_2948_ = lean_array_size(v___x_2943_);
v___x_2949_ = ((size_t)0ULL);
v___x_2950_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__1___redArg(v_sz_2948_, v___x_2949_, v___x_2943_, v_a_2894_, v_a_2895_);
if (lean_obj_tag(v___x_2950_) == 0)
{
lean_object* v_a_2951_; lean_object* v___x_2953_; uint8_t v_isShared_2954_; uint8_t v_isSharedCheck_2959_; 
v_a_2951_ = lean_ctor_get(v___x_2950_, 0);
v_isSharedCheck_2959_ = !lean_is_exclusive(v___x_2950_);
if (v_isSharedCheck_2959_ == 0)
{
v___x_2953_ = v___x_2950_;
v_isShared_2954_ = v_isSharedCheck_2959_;
goto v_resetjp_2952_;
}
else
{
lean_inc(v_a_2951_);
lean_dec(v___x_2950_);
v___x_2953_ = lean_box(0);
v_isShared_2954_ = v_isSharedCheck_2959_;
goto v_resetjp_2952_;
}
v_resetjp_2952_:
{
lean_object* v___x_2955_; lean_object* v___x_2957_; 
v___x_2955_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2955_, 0, v_declName_2932_);
lean_ctor_set(v___x_2955_, 1, v_a_2951_);
if (v_isShared_2954_ == 0)
{
lean_ctor_set(v___x_2953_, 0, v___x_2955_);
v___x_2957_ = v___x_2953_;
goto v_reusejp_2956_;
}
else
{
lean_object* v_reuseFailAlloc_2958_; 
v_reuseFailAlloc_2958_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2958_, 0, v___x_2955_);
v___x_2957_ = v_reuseFailAlloc_2958_;
goto v_reusejp_2956_;
}
v_reusejp_2956_:
{
return v___x_2957_;
}
}
}
else
{
lean_object* v_a_2960_; lean_object* v___x_2962_; uint8_t v_isShared_2963_; uint8_t v_isSharedCheck_2967_; 
lean_dec(v_declName_2932_);
v_a_2960_ = lean_ctor_get(v___x_2950_, 0);
v_isSharedCheck_2967_ = !lean_is_exclusive(v___x_2950_);
if (v_isSharedCheck_2967_ == 0)
{
v___x_2962_ = v___x_2950_;
v_isShared_2963_ = v_isSharedCheck_2967_;
goto v_resetjp_2961_;
}
else
{
lean_inc(v_a_2960_);
lean_dec(v___x_2950_);
v___x_2962_ = lean_box(0);
v_isShared_2963_ = v_isSharedCheck_2967_;
goto v_resetjp_2961_;
}
v_resetjp_2961_:
{
lean_object* v___x_2965_; 
if (v_isShared_2963_ == 0)
{
v___x_2965_ = v___x_2962_;
goto v_reusejp_2964_;
}
else
{
lean_object* v_reuseFailAlloc_2966_; 
v_reuseFailAlloc_2966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2966_, 0, v_a_2960_);
v___x_2965_ = v_reuseFailAlloc_2966_;
goto v_reusejp_2964_;
}
v_reusejp_2964_:
{
return v___x_2965_;
}
}
}
}
}
v___jp_2969_:
{
lean_object* v___x_2970_; 
v___x_2970_ = l_Lean_Compiler_LCNF_getPhase___redArg(v_a_2896_);
if (lean_obj_tag(v___x_2970_) == 0)
{
lean_object* v_a_2971_; uint8_t v___x_2972_; lean_object* v___x_2973_; 
v_a_2971_ = lean_ctor_get(v___x_2970_, 0);
lean_inc(v_a_2971_);
lean_dec_ref_known(v___x_2970_, 1);
v___x_2972_ = lean_unbox(v_a_2971_);
lean_dec(v_a_2971_);
lean_inc(v_declName_2932_);
v___x_2973_ = l_Lean_Compiler_LCNF_getDeclAt_x3f(v_declName_2932_, v___x_2972_, v_a_2898_, v_a_2899_);
if (lean_obj_tag(v___x_2973_) == 0)
{
lean_object* v_a_2974_; lean_object* v___x_2976_; uint8_t v_isShared_2977_; uint8_t v_isSharedCheck_3019_; 
v_a_2974_ = lean_ctor_get(v___x_2973_, 0);
v_isSharedCheck_3019_ = !lean_is_exclusive(v___x_2973_);
if (v_isSharedCheck_3019_ == 0)
{
v___x_2976_ = v___x_2973_;
v_isShared_2977_ = v_isSharedCheck_3019_;
goto v_resetjp_2975_;
}
else
{
lean_inc(v_a_2974_);
lean_dec(v___x_2973_);
v___x_2976_ = lean_box(0);
v_isShared_2977_ = v_isSharedCheck_3019_;
goto v_resetjp_2975_;
}
v_resetjp_2975_:
{
if (lean_obj_tag(v_a_2974_) == 1)
{
lean_object* v_val_2978_; lean_object* v___x_2979_; uint8_t v___x_2980_; 
lean_dec_ref(v_args_2933_);
v_val_2978_ = lean_ctor_get(v_a_2974_, 0);
lean_inc(v_val_2978_);
lean_dec_ref_known(v_a_2974_, 1);
v___x_2979_ = l_Lean_Compiler_LCNF_Decl_getArity___redArg(v_val_2978_);
lean_dec(v_val_2978_);
v___x_2980_ = lean_nat_dec_eq(v___x_2979_, v___x_2968_);
lean_dec(v___x_2979_);
if (v___x_2980_ == 0)
{
lean_object* v___x_2981_; lean_object* v___x_2983_; 
lean_dec_ref(v_env_2935_);
lean_dec(v_declName_2932_);
v___x_2981_ = lean_box(1);
if (v_isShared_2977_ == 0)
{
lean_ctor_set(v___x_2976_, 0, v___x_2981_);
v___x_2983_ = v___x_2976_;
goto v_reusejp_2982_;
}
else
{
lean_object* v_reuseFailAlloc_2984_; 
v_reuseFailAlloc_2984_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2984_, 0, v___x_2981_);
v___x_2983_ = v_reuseFailAlloc_2984_;
goto v_reusejp_2982_;
}
v_reusejp_2982_:
{
return v___x_2983_;
}
}
else
{
lean_object* v___x_2985_; 
lean_inc(v_declName_2932_);
v___x_2985_ = l_Lean_Compiler_LCNF_UnreachableBranches_getFunctionSummary_x3f(v_env_2935_, v_declName_2932_);
if (lean_obj_tag(v___x_2985_) == 0)
{
lean_object* v___x_2986_; 
lean_del_object(v___x_2976_);
v___x_2986_ = l_Lean_Compiler_LCNF_UnreachableBranches_findFunVal_x3f___redArg(v_declName_2932_, v_a_2894_, v_a_2895_);
lean_dec(v_declName_2932_);
if (lean_obj_tag(v___x_2986_) == 0)
{
lean_object* v_a_2987_; lean_object* v___x_2989_; uint8_t v_isShared_2990_; uint8_t v_isSharedCheck_2999_; 
v_a_2987_ = lean_ctor_get(v___x_2986_, 0);
v_isSharedCheck_2999_ = !lean_is_exclusive(v___x_2986_);
if (v_isSharedCheck_2999_ == 0)
{
v___x_2989_ = v___x_2986_;
v_isShared_2990_ = v_isSharedCheck_2999_;
goto v_resetjp_2988_;
}
else
{
lean_inc(v_a_2987_);
lean_dec(v___x_2986_);
v___x_2989_ = lean_box(0);
v_isShared_2990_ = v_isSharedCheck_2999_;
goto v_resetjp_2988_;
}
v_resetjp_2988_:
{
if (lean_obj_tag(v_a_2987_) == 0)
{
lean_object* v___x_2991_; lean_object* v___x_2993_; 
v___x_2991_ = lean_box(1);
if (v_isShared_2990_ == 0)
{
lean_ctor_set(v___x_2989_, 0, v___x_2991_);
v___x_2993_ = v___x_2989_;
goto v_reusejp_2992_;
}
else
{
lean_object* v_reuseFailAlloc_2994_; 
v_reuseFailAlloc_2994_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2994_, 0, v___x_2991_);
v___x_2993_ = v_reuseFailAlloc_2994_;
goto v_reusejp_2992_;
}
v_reusejp_2992_:
{
return v___x_2993_;
}
}
else
{
lean_object* v_val_2995_; lean_object* v___x_2997_; 
v_val_2995_ = lean_ctor_get(v_a_2987_, 0);
lean_inc(v_val_2995_);
lean_dec_ref_known(v_a_2987_, 1);
if (v_isShared_2990_ == 0)
{
lean_ctor_set(v___x_2989_, 0, v_val_2995_);
v___x_2997_ = v___x_2989_;
goto v_reusejp_2996_;
}
else
{
lean_object* v_reuseFailAlloc_2998_; 
v_reuseFailAlloc_2998_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2998_, 0, v_val_2995_);
v___x_2997_ = v_reuseFailAlloc_2998_;
goto v_reusejp_2996_;
}
v_reusejp_2996_:
{
return v___x_2997_;
}
}
}
}
else
{
lean_object* v_a_3000_; lean_object* v___x_3002_; uint8_t v_isShared_3003_; uint8_t v_isSharedCheck_3007_; 
v_a_3000_ = lean_ctor_get(v___x_2986_, 0);
v_isSharedCheck_3007_ = !lean_is_exclusive(v___x_2986_);
if (v_isSharedCheck_3007_ == 0)
{
v___x_3002_ = v___x_2986_;
v_isShared_3003_ = v_isSharedCheck_3007_;
goto v_resetjp_3001_;
}
else
{
lean_inc(v_a_3000_);
lean_dec(v___x_2986_);
v___x_3002_ = lean_box(0);
v_isShared_3003_ = v_isSharedCheck_3007_;
goto v_resetjp_3001_;
}
v_resetjp_3001_:
{
lean_object* v___x_3005_; 
if (v_isShared_3003_ == 0)
{
v___x_3005_ = v___x_3002_;
goto v_reusejp_3004_;
}
else
{
lean_object* v_reuseFailAlloc_3006_; 
v_reuseFailAlloc_3006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3006_, 0, v_a_3000_);
v___x_3005_ = v_reuseFailAlloc_3006_;
goto v_reusejp_3004_;
}
v_reusejp_3004_:
{
return v___x_3005_;
}
}
}
}
else
{
lean_object* v_val_3008_; lean_object* v___x_3010_; 
lean_dec(v_declName_2932_);
v_val_3008_ = lean_ctor_get(v___x_2985_, 0);
lean_inc(v_val_3008_);
lean_dec_ref_known(v___x_2985_, 1);
if (v_isShared_2977_ == 0)
{
lean_ctor_set(v___x_2976_, 0, v_val_3008_);
v___x_3010_ = v___x_2976_;
goto v_reusejp_3009_;
}
else
{
lean_object* v_reuseFailAlloc_3011_; 
v_reuseFailAlloc_3011_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3011_, 0, v_val_3008_);
v___x_3010_ = v_reuseFailAlloc_3011_;
goto v_reusejp_3009_;
}
v_reusejp_3009_:
{
return v___x_3010_;
}
}
}
}
else
{
uint8_t v___x_3012_; lean_object* v___x_3013_; 
lean_del_object(v___x_2976_);
lean_dec(v_a_2974_);
v___x_3012_ = 0;
lean_inc(v_declName_2932_);
v___x_3013_ = l_Lean_Environment_find_x3f(v_env_2935_, v_declName_2932_, v___x_3012_);
if (lean_obj_tag(v___x_3013_) == 1)
{
lean_object* v_val_3014_; 
v_val_3014_ = lean_ctor_get(v___x_3013_, 0);
lean_inc(v_val_3014_);
lean_dec_ref_known(v___x_3013_, 1);
if (lean_obj_tag(v_val_3014_) == 6)
{
lean_object* v_val_3015_; lean_object* v_numParams_3016_; lean_object* v_numFields_3017_; uint8_t v___x_3018_; 
v_val_3015_ = lean_ctor_get(v_val_3014_, 0);
lean_inc_ref(v_val_3015_);
lean_dec_ref_known(v_val_3014_, 1);
v_numParams_3016_ = lean_ctor_get(v_val_3015_, 3);
lean_inc(v_numParams_3016_);
v_numFields_3017_ = lean_ctor_get(v_val_3015_, 4);
lean_inc(v_numFields_3017_);
lean_dec_ref(v_val_3015_);
v___x_3018_ = lean_nat_dec_le(v_numParams_3016_, v___x_2936_);
if (v___x_3018_ == 0)
{
v_numFields_2938_ = v_numFields_3017_;
v_lower_2939_ = v_numParams_3016_;
v_upper_2940_ = v___x_2968_;
goto v___jp_2937_;
}
else
{
lean_dec(v_numParams_3016_);
v_numFields_2938_ = v_numFields_3017_;
v_lower_2939_ = v___x_2936_;
v_upper_2940_ = v___x_2968_;
goto v___jp_2937_;
}
}
else
{
lean_dec(v_val_3014_);
lean_dec_ref(v_args_2933_);
lean_dec(v_declName_2932_);
goto v___jp_2901_;
}
}
else
{
lean_dec(v___x_3013_);
lean_dec_ref(v_args_2933_);
lean_dec(v_declName_2932_);
goto v___jp_2901_;
}
}
}
}
else
{
lean_object* v_a_3020_; lean_object* v___x_3022_; uint8_t v_isShared_3023_; uint8_t v_isSharedCheck_3027_; 
lean_dec_ref(v_env_2935_);
lean_dec_ref(v_args_2933_);
lean_dec(v_declName_2932_);
v_a_3020_ = lean_ctor_get(v___x_2973_, 0);
v_isSharedCheck_3027_ = !lean_is_exclusive(v___x_2973_);
if (v_isSharedCheck_3027_ == 0)
{
v___x_3022_ = v___x_2973_;
v_isShared_3023_ = v_isSharedCheck_3027_;
goto v_resetjp_3021_;
}
else
{
lean_inc(v_a_3020_);
lean_dec(v___x_2973_);
v___x_3022_ = lean_box(0);
v_isShared_3023_ = v_isSharedCheck_3027_;
goto v_resetjp_3021_;
}
v_resetjp_3021_:
{
lean_object* v___x_3025_; 
if (v_isShared_3023_ == 0)
{
v___x_3025_ = v___x_3022_;
goto v_reusejp_3024_;
}
else
{
lean_object* v_reuseFailAlloc_3026_; 
v_reuseFailAlloc_3026_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3026_, 0, v_a_3020_);
v___x_3025_ = v_reuseFailAlloc_3026_;
goto v_reusejp_3024_;
}
v_reusejp_3024_:
{
return v___x_3025_;
}
}
}
}
else
{
lean_object* v_a_3028_; lean_object* v___x_3030_; uint8_t v_isShared_3031_; uint8_t v_isSharedCheck_3035_; 
lean_dec_ref(v_env_2935_);
lean_dec_ref(v_args_2933_);
lean_dec(v_declName_2932_);
v_a_3028_ = lean_ctor_get(v___x_2970_, 0);
v_isSharedCheck_3035_ = !lean_is_exclusive(v___x_2970_);
if (v_isSharedCheck_3035_ == 0)
{
v___x_3030_ = v___x_2970_;
v_isShared_3031_ = v_isSharedCheck_3035_;
goto v_resetjp_3029_;
}
else
{
lean_inc(v_a_3028_);
lean_dec(v___x_2970_);
v___x_3030_ = lean_box(0);
v_isShared_3031_ = v_isSharedCheck_3035_;
goto v_resetjp_3029_;
}
v_resetjp_3029_:
{
lean_object* v___x_3033_; 
if (v_isShared_3031_ == 0)
{
v___x_3033_ = v___x_3030_;
goto v_reusejp_3032_;
}
else
{
lean_object* v_reuseFailAlloc_3034_; 
v_reuseFailAlloc_3034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3034_, 0, v_a_3028_);
v___x_3033_ = v_reuseFailAlloc_3034_;
goto v_reusejp_3032_;
}
v_reusejp_3032_:
{
return v___x_3033_;
}
}
}
}
}
default: 
{
lean_object* v_args_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; uint8_t v___x_3052_; 
v_args_3049_ = lean_ctor_get(v_letVal_2893_, 1);
lean_inc_ref(v_args_3049_);
lean_dec_ref_known(v_letVal_2893_, 2);
v___x_3050_ = lean_unsigned_to_nat(0u);
v___x_3051_ = lean_array_get_size(v_args_3049_);
v___x_3052_ = lean_nat_dec_lt(v___x_3050_, v___x_3051_);
if (v___x_3052_ == 0)
{
lean_dec_ref(v_args_3049_);
goto v___jp_2904_;
}
else
{
lean_object* v___x_3053_; size_t v___x_3054_; size_t v___x_3055_; lean_object* v___x_3056_; 
v___x_3053_ = lean_box(0);
v___x_3054_ = ((size_t)0ULL);
v___x_3055_ = lean_usize_of_nat(v___x_3051_);
v___x_3056_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__2(v_args_3049_, v___x_3054_, v___x_3055_, v___x_3053_, v_a_2894_, v_a_2895_, v_a_2896_, v_a_2897_, v_a_2898_, v_a_2899_);
lean_dec_ref(v_args_3049_);
if (lean_obj_tag(v___x_3056_) == 0)
{
lean_dec_ref_known(v___x_3056_, 1);
goto v___jp_2904_;
}
else
{
lean_object* v_a_3057_; lean_object* v___x_3059_; uint8_t v_isShared_3060_; uint8_t v_isSharedCheck_3064_; 
v_a_3057_ = lean_ctor_get(v___x_3056_, 0);
v_isSharedCheck_3064_ = !lean_is_exclusive(v___x_3056_);
if (v_isSharedCheck_3064_ == 0)
{
v___x_3059_ = v___x_3056_;
v_isShared_3060_ = v_isSharedCheck_3064_;
goto v_resetjp_3058_;
}
else
{
lean_inc(v_a_3057_);
lean_dec(v___x_3056_);
v___x_3059_ = lean_box(0);
v_isShared_3060_ = v_isSharedCheck_3064_;
goto v_resetjp_3058_;
}
v_resetjp_3058_:
{
lean_object* v___x_3062_; 
if (v_isShared_3060_ == 0)
{
v___x_3062_ = v___x_3059_;
goto v_reusejp_3061_;
}
else
{
lean_object* v_reuseFailAlloc_3063_; 
v_reuseFailAlloc_3063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3063_, 0, v_a_3057_);
v___x_3062_ = v_reuseFailAlloc_3063_;
goto v_reusejp_3061_;
}
v_reusejp_3061_:
{
return v___x_3062_;
}
}
}
}
}
}
v___jp_2901_:
{
lean_object* v___x_2902_; lean_object* v___x_2903_; 
v___x_2902_ = lean_box(1);
v___x_2903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2903_, 0, v___x_2902_);
return v___x_2903_;
}
v___jp_2904_:
{
lean_object* v___x_2905_; lean_object* v___x_2906_; 
v___x_2905_ = lean_box(1);
v___x_2906_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2906_, 0, v___x_2905_);
return v___x_2906_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpFunCall(lean_object* v_funDecl_3065_, lean_object* v_args_3066_, lean_object* v_a_3067_, lean_object* v_a_3068_, lean_object* v_a_3069_, lean_object* v_a_3070_, lean_object* v_a_3071_, lean_object* v_a_3072_){
_start:
{
lean_object* v_params_3074_; lean_object* v_value_3075_; lean_object* v___x_3076_; 
v_params_3074_ = lean_ctor_get(v_funDecl_3065_, 2);
lean_inc_ref(v_params_3074_);
v_value_3075_ = lean_ctor_get(v_funDecl_3065_, 4);
lean_inc_ref(v_value_3075_);
lean_dec_ref(v_funDecl_3065_);
v___x_3076_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsAssignment(v_params_3074_, v_args_3066_, v_a_3067_, v_a_3068_, v_a_3069_, v_a_3070_, v_a_3071_, v_a_3072_);
if (lean_obj_tag(v___x_3076_) == 0)
{
lean_object* v_a_3077_; lean_object* v___x_3079_; uint8_t v_isShared_3080_; uint8_t v_isSharedCheck_3088_; 
v_a_3077_ = lean_ctor_get(v___x_3076_, 0);
v_isSharedCheck_3088_ = !lean_is_exclusive(v___x_3076_);
if (v_isSharedCheck_3088_ == 0)
{
v___x_3079_ = v___x_3076_;
v_isShared_3080_ = v_isSharedCheck_3088_;
goto v_resetjp_3078_;
}
else
{
lean_inc(v_a_3077_);
lean_dec(v___x_3076_);
v___x_3079_ = lean_box(0);
v_isShared_3080_ = v_isSharedCheck_3088_;
goto v_resetjp_3078_;
}
v_resetjp_3078_:
{
uint8_t v___x_3081_; 
v___x_3081_ = lean_unbox(v_a_3077_);
lean_dec(v_a_3077_);
if (v___x_3081_ == 0)
{
lean_object* v___x_3082_; lean_object* v___x_3084_; 
lean_dec_ref(v_value_3075_);
v___x_3082_ = lean_box(0);
if (v_isShared_3080_ == 0)
{
lean_ctor_set(v___x_3079_, 0, v___x_3082_);
v___x_3084_ = v___x_3079_;
goto v_reusejp_3083_;
}
else
{
lean_object* v_reuseFailAlloc_3085_; 
v_reuseFailAlloc_3085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3085_, 0, v___x_3082_);
v___x_3084_ = v_reuseFailAlloc_3085_;
goto v_reusejp_3083_;
}
v_reusejp_3083_:
{
return v___x_3084_;
}
}
else
{
lean_object* v___x_3086_; 
lean_del_object(v___x_3079_);
lean_inc_ref(v_value_3075_);
v___x_3086_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams(v_value_3075_, v_a_3067_, v_a_3068_, v_a_3069_, v_a_3070_, v_a_3071_, v_a_3072_);
if (lean_obj_tag(v___x_3086_) == 0)
{
lean_object* v___x_3087_; 
lean_dec_ref_known(v___x_3086_, 1);
v___x_3087_ = l_Lean_Compiler_LCNF_UnreachableBranches_interpCode(v_value_3075_, v_a_3067_, v_a_3068_, v_a_3069_, v_a_3070_, v_a_3071_, v_a_3072_);
return v___x_3087_;
}
else
{
lean_dec_ref(v_value_3075_);
return v___x_3086_;
}
}
}
}
else
{
lean_object* v_a_3089_; lean_object* v___x_3091_; uint8_t v_isShared_3092_; uint8_t v_isSharedCheck_3096_; 
lean_dec_ref(v_value_3075_);
v_a_3089_ = lean_ctor_get(v___x_3076_, 0);
v_isSharedCheck_3096_ = !lean_is_exclusive(v___x_3076_);
if (v_isSharedCheck_3096_ == 0)
{
v___x_3091_ = v___x_3076_;
v_isShared_3092_ = v_isSharedCheck_3096_;
goto v_resetjp_3090_;
}
else
{
lean_inc(v_a_3089_);
lean_dec(v___x_3076_);
v___x_3091_ = lean_box(0);
v_isShared_3092_ = v_isSharedCheck_3096_;
goto v_resetjp_3090_;
}
v_resetjp_3090_:
{
lean_object* v___x_3094_; 
if (v_isShared_3092_ == 0)
{
v___x_3094_ = v___x_3091_;
goto v_reusejp_3093_;
}
else
{
lean_object* v_reuseFailAlloc_3095_; 
v_reuseFailAlloc_3095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3095_, 0, v_a_3089_);
v___x_3094_ = v_reuseFailAlloc_3095_;
goto v_reusejp_3093_;
}
v_reusejp_3093_:
{
return v___x_3094_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__8(lean_object* v_a_3097_, lean_object* v_as_3098_, size_t v_sz_3099_, size_t v_i_3100_, lean_object* v_b_3101_, lean_object* v___y_3102_, lean_object* v___y_3103_, lean_object* v___y_3104_, lean_object* v___y_3105_, lean_object* v___y_3106_, lean_object* v___y_3107_){
_start:
{
lean_object* v_a_3110_; uint8_t v___x_3114_; 
v___x_3114_ = lean_usize_dec_lt(v_i_3100_, v_sz_3099_);
if (v___x_3114_ == 0)
{
lean_object* v___x_3115_; 
v___x_3115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3115_, 0, v_b_3101_);
return v___x_3115_;
}
else
{
lean_object* v___x_3116_; lean_object* v_a_3117_; 
v___x_3116_ = lean_box(0);
v_a_3117_ = lean_array_uget_borrowed(v_as_3098_, v_i_3100_);
if (lean_obj_tag(v_a_3117_) == 0)
{
lean_object* v_ctorName_3118_; lean_object* v_params_3119_; lean_object* v_code_3120_; lean_object* v___y_3122_; lean_object* v___y_3123_; lean_object* v___y_3124_; lean_object* v___y_3125_; lean_object* v___y_3126_; lean_object* v___y_3127_; lean_object* v___x_3129_; 
v_ctorName_3118_ = lean_ctor_get(v_a_3117_, 0);
v_params_3119_ = lean_ctor_get(v_a_3117_, 1);
v_code_3120_ = lean_ctor_get(v_a_3117_, 2);
v___x_3129_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_getCtorArgs(v_a_3097_, v_ctorName_3118_);
if (lean_obj_tag(v___x_3129_) == 1)
{
lean_object* v_val_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; uint8_t v___x_3134_; 
v_val_3130_ = lean_ctor_get(v___x_3129_, 0);
lean_inc(v_val_3130_);
lean_dec_ref_known(v___x_3129_, 1);
v___x_3131_ = l_Array_zip___redArg(v_params_3119_, v_val_3130_);
lean_dec(v_val_3130_);
v___x_3132_ = lean_unsigned_to_nat(0u);
v___x_3133_ = lean_array_get_size(v___x_3131_);
v___x_3134_ = lean_nat_dec_lt(v___x_3132_, v___x_3133_);
if (v___x_3134_ == 0)
{
lean_dec_ref(v___x_3131_);
v___y_3122_ = v___y_3102_;
v___y_3123_ = v___y_3103_;
v___y_3124_ = v___y_3104_;
v___y_3125_ = v___y_3105_;
v___y_3126_ = v___y_3106_;
v___y_3127_ = v___y_3107_;
goto v___jp_3121_;
}
else
{
size_t v___x_3135_; size_t v___x_3136_; lean_object* v___x_3137_; 
v___x_3135_ = ((size_t)0ULL);
v___x_3136_ = lean_usize_of_nat(v___x_3133_);
v___x_3137_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__6___redArg(v___x_3131_, v___x_3135_, v___x_3136_, v___x_3116_, v___y_3102_, v___y_3103_, v___y_3107_);
lean_dec_ref(v___x_3131_);
if (lean_obj_tag(v___x_3137_) == 0)
{
lean_dec_ref_known(v___x_3137_, 1);
v___y_3122_ = v___y_3102_;
v___y_3123_ = v___y_3103_;
v___y_3124_ = v___y_3104_;
v___y_3125_ = v___y_3105_;
v___y_3126_ = v___y_3106_;
v___y_3127_ = v___y_3107_;
goto v___jp_3121_;
}
else
{
return v___x_3137_;
}
}
}
else
{
lean_object* v___x_3138_; lean_object* v___x_3139_; uint8_t v___x_3140_; 
lean_dec(v___x_3129_);
v___x_3138_ = lean_unsigned_to_nat(0u);
v___x_3139_ = lean_array_get_size(v_params_3119_);
v___x_3140_ = lean_nat_dec_lt(v___x_3138_, v___x_3139_);
if (v___x_3140_ == 0)
{
v___y_3122_ = v___y_3102_;
v___y_3123_ = v___y_3103_;
v___y_3124_ = v___y_3104_;
v___y_3125_ = v___y_3105_;
v___y_3126_ = v___y_3106_;
v___y_3127_ = v___y_3107_;
goto v___jp_3121_;
}
else
{
size_t v___x_3141_; size_t v___x_3142_; lean_object* v___x_3143_; 
v___x_3141_ = ((size_t)0ULL);
v___x_3142_ = lean_usize_of_nat(v___x_3139_);
v___x_3143_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__7___redArg(v_params_3119_, v___x_3141_, v___x_3142_, v___x_3116_, v___y_3102_, v___y_3103_, v___y_3107_);
if (lean_obj_tag(v___x_3143_) == 0)
{
lean_dec_ref_known(v___x_3143_, 1);
v___y_3122_ = v___y_3102_;
v___y_3123_ = v___y_3103_;
v___y_3124_ = v___y_3104_;
v___y_3125_ = v___y_3105_;
v___y_3126_ = v___y_3106_;
v___y_3127_ = v___y_3107_;
goto v___jp_3121_;
}
else
{
return v___x_3143_;
}
}
}
v___jp_3121_:
{
lean_object* v___x_3128_; 
lean_inc_ref(v_code_3120_);
v___x_3128_ = l_Lean_Compiler_LCNF_UnreachableBranches_interpCode(v_code_3120_, v___y_3122_, v___y_3123_, v___y_3124_, v___y_3125_, v___y_3126_, v___y_3127_);
if (lean_obj_tag(v___x_3128_) == 0)
{
lean_dec_ref_known(v___x_3128_, 1);
v_a_3110_ = v___x_3116_;
goto v___jp_3109_;
}
else
{
return v___x_3128_;
}
}
}
else
{
lean_object* v_code_3144_; lean_object* v___x_3145_; 
v_code_3144_ = lean_ctor_get(v_a_3117_, 0);
lean_inc_ref(v_code_3144_);
v___x_3145_ = l_Lean_Compiler_LCNF_UnreachableBranches_interpCode(v_code_3144_, v___y_3102_, v___y_3103_, v___y_3104_, v___y_3105_, v___y_3106_, v___y_3107_);
if (lean_obj_tag(v___x_3145_) == 0)
{
lean_dec_ref_known(v___x_3145_, 1);
v_a_3110_ = v___x_3116_;
goto v___jp_3109_;
}
else
{
return v___x_3145_;
}
}
}
v___jp_3109_:
{
size_t v___x_3111_; size_t v___x_3112_; 
v___x_3111_ = ((size_t)1ULL);
v___x_3112_ = lean_usize_add(v_i_3100_, v___x_3111_);
v_i_3100_ = v___x_3112_;
v_b_3101_ = v_a_3110_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_interpCode(lean_object* v_x_3146_, lean_object* v_a_3147_, lean_object* v_a_3148_, lean_object* v_a_3149_, lean_object* v_a_3150_, lean_object* v_a_3151_, lean_object* v_a_3152_){
_start:
{
lean_object* v_decl_3155_; lean_object* v_k_3156_; lean_object* v___y_3157_; lean_object* v___y_3158_; lean_object* v___y_3159_; lean_object* v___y_3160_; lean_object* v___y_3161_; lean_object* v___y_3162_; 
switch(lean_obj_tag(v_x_3146_))
{
case 0:
{
lean_object* v_decl_3166_; lean_object* v_k_3167_; lean_object* v_fvarId_3168_; lean_object* v_value_3169_; lean_object* v___x_3170_; 
v_decl_3166_ = lean_ctor_get(v_x_3146_, 0);
lean_inc_ref(v_decl_3166_);
v_k_3167_ = lean_ctor_get(v_x_3146_, 1);
lean_inc_ref(v_k_3167_);
lean_dec_ref_known(v_x_3146_, 2);
v_fvarId_3168_ = lean_ctor_get(v_decl_3166_, 0);
lean_inc(v_fvarId_3168_);
v_value_3169_ = lean_ctor_get(v_decl_3166_, 3);
lean_inc_n(v_value_3169_, 2);
lean_dec_ref(v_decl_3166_);
v___x_3170_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue(v_value_3169_, v_a_3147_, v_a_3148_, v_a_3149_, v_a_3150_, v_a_3151_, v_a_3152_);
if (lean_obj_tag(v___x_3170_) == 0)
{
lean_object* v_a_3171_; lean_object* v___x_3172_; 
v_a_3171_ = lean_ctor_get(v___x_3170_, 0);
lean_inc(v_a_3171_);
lean_dec_ref_known(v___x_3170_, 1);
v___x_3172_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment___redArg(v_fvarId_3168_, v_a_3171_, v_a_3147_, v_a_3148_, v_a_3152_);
if (lean_obj_tag(v___x_3172_) == 0)
{
lean_dec_ref_known(v___x_3172_, 1);
if (lean_obj_tag(v_value_3169_) == 4)
{
lean_object* v_fvarId_3173_; lean_object* v_args_3174_; uint8_t v___x_3175_; lean_object* v___x_3176_; 
v_fvarId_3173_ = lean_ctor_get(v_value_3169_, 0);
lean_inc(v_fvarId_3173_);
v_args_3174_ = lean_ctor_get(v_value_3169_, 1);
lean_inc_ref(v_args_3174_);
lean_dec_ref_known(v_value_3169_, 2);
v___x_3175_ = 0;
v___x_3176_ = l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(v___x_3175_, v_fvarId_3173_, v_a_3150_);
lean_dec(v_fvarId_3173_);
if (lean_obj_tag(v___x_3176_) == 0)
{
lean_object* v_a_3177_; 
v_a_3177_ = lean_ctor_get(v___x_3176_, 0);
lean_inc(v_a_3177_);
lean_dec_ref_known(v___x_3176_, 1);
if (lean_obj_tag(v_a_3177_) == 1)
{
lean_object* v_val_3178_; lean_object* v___x_3179_; 
v_val_3178_ = lean_ctor_get(v_a_3177_, 0);
lean_inc(v_val_3178_);
lean_dec_ref_known(v_a_3177_, 1);
v___x_3179_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpFunCall(v_val_3178_, v_args_3174_, v_a_3147_, v_a_3148_, v_a_3149_, v_a_3150_, v_a_3151_, v_a_3152_);
if (lean_obj_tag(v___x_3179_) == 0)
{
lean_dec_ref_known(v___x_3179_, 1);
v_x_3146_ = v_k_3167_;
goto _start;
}
else
{
lean_dec_ref(v_k_3167_);
return v___x_3179_;
}
}
else
{
lean_dec(v_a_3177_);
lean_dec_ref(v_args_3174_);
v_x_3146_ = v_k_3167_;
goto _start;
}
}
else
{
lean_object* v_a_3182_; lean_object* v___x_3184_; uint8_t v_isShared_3185_; uint8_t v_isSharedCheck_3189_; 
lean_dec_ref(v_args_3174_);
lean_dec_ref(v_k_3167_);
v_a_3182_ = lean_ctor_get(v___x_3176_, 0);
v_isSharedCheck_3189_ = !lean_is_exclusive(v___x_3176_);
if (v_isSharedCheck_3189_ == 0)
{
v___x_3184_ = v___x_3176_;
v_isShared_3185_ = v_isSharedCheck_3189_;
goto v_resetjp_3183_;
}
else
{
lean_inc(v_a_3182_);
lean_dec(v___x_3176_);
v___x_3184_ = lean_box(0);
v_isShared_3185_ = v_isSharedCheck_3189_;
goto v_resetjp_3183_;
}
v_resetjp_3183_:
{
lean_object* v___x_3187_; 
if (v_isShared_3185_ == 0)
{
v___x_3187_ = v___x_3184_;
goto v_reusejp_3186_;
}
else
{
lean_object* v_reuseFailAlloc_3188_; 
v_reuseFailAlloc_3188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3188_, 0, v_a_3182_);
v___x_3187_ = v_reuseFailAlloc_3188_;
goto v_reusejp_3186_;
}
v_reusejp_3186_:
{
return v___x_3187_;
}
}
}
}
else
{
lean_dec(v_value_3169_);
v_x_3146_ = v_k_3167_;
goto _start;
}
}
else
{
lean_dec(v_value_3169_);
lean_dec_ref(v_k_3167_);
return v___x_3172_;
}
}
else
{
lean_object* v_a_3191_; lean_object* v___x_3193_; uint8_t v_isShared_3194_; uint8_t v_isSharedCheck_3198_; 
lean_dec(v_value_3169_);
lean_dec(v_fvarId_3168_);
lean_dec_ref(v_k_3167_);
v_a_3191_ = lean_ctor_get(v___x_3170_, 0);
v_isSharedCheck_3198_ = !lean_is_exclusive(v___x_3170_);
if (v_isSharedCheck_3198_ == 0)
{
v___x_3193_ = v___x_3170_;
v_isShared_3194_ = v_isSharedCheck_3198_;
goto v_resetjp_3192_;
}
else
{
lean_inc(v_a_3191_);
lean_dec(v___x_3170_);
v___x_3193_ = lean_box(0);
v_isShared_3194_ = v_isSharedCheck_3198_;
goto v_resetjp_3192_;
}
v_resetjp_3192_:
{
lean_object* v___x_3196_; 
if (v_isShared_3194_ == 0)
{
v___x_3196_ = v___x_3193_;
goto v_reusejp_3195_;
}
else
{
lean_object* v_reuseFailAlloc_3197_; 
v_reuseFailAlloc_3197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3197_, 0, v_a_3191_);
v___x_3196_ = v_reuseFailAlloc_3197_;
goto v_reusejp_3195_;
}
v_reusejp_3195_:
{
return v___x_3196_;
}
}
}
}
case 3:
{
lean_object* v_fvarId_3199_; lean_object* v_args_3200_; uint8_t v___x_3201_; lean_object* v___x_3202_; 
v_fvarId_3199_ = lean_ctor_get(v_x_3146_, 0);
lean_inc(v_fvarId_3199_);
v_args_3200_ = lean_ctor_get(v_x_3146_, 1);
lean_inc_ref(v_args_3200_);
lean_dec_ref_known(v_x_3146_, 2);
v___x_3201_ = 0;
v___x_3202_ = l_Lean_Compiler_LCNF_getFunDecl(v___x_3201_, v_fvarId_3199_, v_a_3149_, v_a_3150_, v_a_3151_, v_a_3152_);
if (lean_obj_tag(v___x_3202_) == 0)
{
lean_object* v_a_3203_; lean_object* v___x_3204_; lean_object* v___x_3205_; uint8_t v___x_3206_; 
v_a_3203_ = lean_ctor_get(v___x_3202_, 0);
lean_inc(v_a_3203_);
lean_dec_ref_known(v___x_3202_, 1);
v___x_3204_ = lean_unsigned_to_nat(0u);
v___x_3205_ = lean_array_get_size(v_args_3200_);
v___x_3206_ = lean_nat_dec_lt(v___x_3204_, v___x_3205_);
if (v___x_3206_ == 0)
{
lean_object* v___x_3207_; 
v___x_3207_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpFunCall(v_a_3203_, v_args_3200_, v_a_3147_, v_a_3148_, v_a_3149_, v_a_3150_, v_a_3151_, v_a_3152_);
return v___x_3207_;
}
else
{
lean_object* v___x_3208_; size_t v___x_3209_; size_t v___x_3210_; lean_object* v___x_3211_; 
v___x_3208_ = lean_box(0);
v___x_3209_ = ((size_t)0ULL);
v___x_3210_ = lean_usize_of_nat(v___x_3205_);
v___x_3211_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__2(v_args_3200_, v___x_3209_, v___x_3210_, v___x_3208_, v_a_3147_, v_a_3148_, v_a_3149_, v_a_3150_, v_a_3151_, v_a_3152_);
if (lean_obj_tag(v___x_3211_) == 0)
{
lean_object* v___x_3212_; 
lean_dec_ref_known(v___x_3211_, 1);
v___x_3212_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpFunCall(v_a_3203_, v_args_3200_, v_a_3147_, v_a_3148_, v_a_3149_, v_a_3150_, v_a_3151_, v_a_3152_);
return v___x_3212_;
}
else
{
lean_dec(v_a_3203_);
lean_dec_ref(v_args_3200_);
return v___x_3211_;
}
}
}
else
{
lean_object* v_a_3213_; lean_object* v___x_3215_; uint8_t v_isShared_3216_; uint8_t v_isSharedCheck_3220_; 
lean_dec_ref(v_args_3200_);
v_a_3213_ = lean_ctor_get(v___x_3202_, 0);
v_isSharedCheck_3220_ = !lean_is_exclusive(v___x_3202_);
if (v_isSharedCheck_3220_ == 0)
{
v___x_3215_ = v___x_3202_;
v_isShared_3216_ = v_isSharedCheck_3220_;
goto v_resetjp_3214_;
}
else
{
lean_inc(v_a_3213_);
lean_dec(v___x_3202_);
v___x_3215_ = lean_box(0);
v_isShared_3216_ = v_isSharedCheck_3220_;
goto v_resetjp_3214_;
}
v_resetjp_3214_:
{
lean_object* v___x_3218_; 
if (v_isShared_3216_ == 0)
{
v___x_3218_ = v___x_3215_;
goto v_reusejp_3217_;
}
else
{
lean_object* v_reuseFailAlloc_3219_; 
v_reuseFailAlloc_3219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3219_, 0, v_a_3213_);
v___x_3218_ = v_reuseFailAlloc_3219_;
goto v_reusejp_3217_;
}
v_reusejp_3217_:
{
return v___x_3218_;
}
}
}
}
case 4:
{
lean_object* v_cases_3221_; lean_object* v_discr_3222_; lean_object* v_alts_3223_; lean_object* v___x_3224_; 
v_cases_3221_ = lean_ctor_get(v_x_3146_, 0);
lean_inc_ref(v_cases_3221_);
lean_dec_ref_known(v_x_3146_, 1);
v_discr_3222_ = lean_ctor_get(v_cases_3221_, 2);
lean_inc(v_discr_3222_);
v_alts_3223_ = lean_ctor_get(v_cases_3221_, 3);
lean_inc_ref(v_alts_3223_);
lean_dec_ref(v_cases_3221_);
v___x_3224_ = l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg(v_discr_3222_, v_a_3147_, v_a_3148_);
lean_dec(v_discr_3222_);
if (lean_obj_tag(v___x_3224_) == 0)
{
lean_object* v_a_3225_; lean_object* v___x_3226_; size_t v_sz_3227_; size_t v___x_3228_; lean_object* v___x_3229_; 
v_a_3225_ = lean_ctor_get(v___x_3224_, 0);
lean_inc(v_a_3225_);
lean_dec_ref_known(v___x_3224_, 1);
v___x_3226_ = lean_box(0);
v_sz_3227_ = lean_array_size(v_alts_3223_);
v___x_3228_ = ((size_t)0ULL);
v___x_3229_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__8(v_a_3225_, v_alts_3223_, v_sz_3227_, v___x_3228_, v___x_3226_, v_a_3147_, v_a_3148_, v_a_3149_, v_a_3150_, v_a_3151_, v_a_3152_);
lean_dec_ref(v_alts_3223_);
lean_dec(v_a_3225_);
if (lean_obj_tag(v___x_3229_) == 0)
{
lean_object* v___x_3231_; uint8_t v_isShared_3232_; uint8_t v_isSharedCheck_3236_; 
v_isSharedCheck_3236_ = !lean_is_exclusive(v___x_3229_);
if (v_isSharedCheck_3236_ == 0)
{
lean_object* v_unused_3237_; 
v_unused_3237_ = lean_ctor_get(v___x_3229_, 0);
lean_dec(v_unused_3237_);
v___x_3231_ = v___x_3229_;
v_isShared_3232_ = v_isSharedCheck_3236_;
goto v_resetjp_3230_;
}
else
{
lean_dec(v___x_3229_);
v___x_3231_ = lean_box(0);
v_isShared_3232_ = v_isSharedCheck_3236_;
goto v_resetjp_3230_;
}
v_resetjp_3230_:
{
lean_object* v___x_3234_; 
if (v_isShared_3232_ == 0)
{
lean_ctor_set(v___x_3231_, 0, v___x_3226_);
v___x_3234_ = v___x_3231_;
goto v_reusejp_3233_;
}
else
{
lean_object* v_reuseFailAlloc_3235_; 
v_reuseFailAlloc_3235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3235_, 0, v___x_3226_);
v___x_3234_ = v_reuseFailAlloc_3235_;
goto v_reusejp_3233_;
}
v_reusejp_3233_:
{
return v___x_3234_;
}
}
}
else
{
return v___x_3229_;
}
}
else
{
lean_object* v_a_3238_; lean_object* v___x_3240_; uint8_t v_isShared_3241_; uint8_t v_isSharedCheck_3245_; 
lean_dec_ref(v_alts_3223_);
v_a_3238_ = lean_ctor_get(v___x_3224_, 0);
v_isSharedCheck_3245_ = !lean_is_exclusive(v___x_3224_);
if (v_isSharedCheck_3245_ == 0)
{
v___x_3240_ = v___x_3224_;
v_isShared_3241_ = v_isSharedCheck_3245_;
goto v_resetjp_3239_;
}
else
{
lean_inc(v_a_3238_);
lean_dec(v___x_3224_);
v___x_3240_ = lean_box(0);
v_isShared_3241_ = v_isSharedCheck_3245_;
goto v_resetjp_3239_;
}
v_resetjp_3239_:
{
lean_object* v___x_3243_; 
if (v_isShared_3241_ == 0)
{
v___x_3243_ = v___x_3240_;
goto v_reusejp_3242_;
}
else
{
lean_object* v_reuseFailAlloc_3244_; 
v_reuseFailAlloc_3244_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3244_, 0, v_a_3238_);
v___x_3243_ = v_reuseFailAlloc_3244_;
goto v_reusejp_3242_;
}
v_reusejp_3242_:
{
return v___x_3243_;
}
}
}
}
case 5:
{
lean_object* v_fvarId_3246_; lean_object* v___x_3247_; 
v_fvarId_3246_ = lean_ctor_get(v_x_3146_, 0);
lean_inc(v_fvarId_3246_);
lean_dec_ref_known(v_x_3146_, 1);
v___x_3247_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_handleFunVar(v_fvarId_3246_, v_a_3147_, v_a_3148_, v_a_3149_, v_a_3150_, v_a_3151_, v_a_3152_);
if (lean_obj_tag(v___x_3247_) == 0)
{
lean_object* v___x_3248_; 
lean_dec_ref_known(v___x_3247_, 1);
v___x_3248_ = l_Lean_Compiler_LCNF_UnreachableBranches_findVarValue___redArg(v_fvarId_3246_, v_a_3147_, v_a_3148_);
lean_dec(v_fvarId_3246_);
if (lean_obj_tag(v___x_3248_) == 0)
{
lean_object* v_a_3249_; lean_object* v___x_3250_; 
v_a_3249_ = lean_ctor_get(v___x_3248_, 0);
lean_inc(v_a_3249_);
lean_dec_ref_known(v___x_3248_, 1);
v___x_3250_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateCurrFnSummary___redArg(v_a_3249_, v_a_3147_, v_a_3148_, v_a_3152_);
return v___x_3250_;
}
else
{
lean_object* v_a_3251_; lean_object* v___x_3253_; uint8_t v_isShared_3254_; uint8_t v_isSharedCheck_3258_; 
v_a_3251_ = lean_ctor_get(v___x_3248_, 0);
v_isSharedCheck_3258_ = !lean_is_exclusive(v___x_3248_);
if (v_isSharedCheck_3258_ == 0)
{
v___x_3253_ = v___x_3248_;
v_isShared_3254_ = v_isSharedCheck_3258_;
goto v_resetjp_3252_;
}
else
{
lean_inc(v_a_3251_);
lean_dec(v___x_3248_);
v___x_3253_ = lean_box(0);
v_isShared_3254_ = v_isSharedCheck_3258_;
goto v_resetjp_3252_;
}
v_resetjp_3252_:
{
lean_object* v___x_3256_; 
if (v_isShared_3254_ == 0)
{
v___x_3256_ = v___x_3253_;
goto v_reusejp_3255_;
}
else
{
lean_object* v_reuseFailAlloc_3257_; 
v_reuseFailAlloc_3257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3257_, 0, v_a_3251_);
v___x_3256_ = v_reuseFailAlloc_3257_;
goto v_reusejp_3255_;
}
v_reusejp_3255_:
{
return v___x_3256_;
}
}
}
}
else
{
lean_dec(v_fvarId_3246_);
return v___x_3247_;
}
}
case 6:
{
lean_object* v___x_3260_; uint8_t v_isShared_3261_; uint8_t v_isSharedCheck_3266_; 
v_isSharedCheck_3266_ = !lean_is_exclusive(v_x_3146_);
if (v_isSharedCheck_3266_ == 0)
{
lean_object* v_unused_3267_; 
v_unused_3267_ = lean_ctor_get(v_x_3146_, 0);
lean_dec(v_unused_3267_);
v___x_3260_ = v_x_3146_;
v_isShared_3261_ = v_isSharedCheck_3266_;
goto v_resetjp_3259_;
}
else
{
lean_dec(v_x_3146_);
v___x_3260_ = lean_box(0);
v_isShared_3261_ = v_isSharedCheck_3266_;
goto v_resetjp_3259_;
}
v_resetjp_3259_:
{
lean_object* v___x_3262_; lean_object* v___x_3264_; 
v___x_3262_ = lean_box(0);
if (v_isShared_3261_ == 0)
{
lean_ctor_set_tag(v___x_3260_, 0);
lean_ctor_set(v___x_3260_, 0, v___x_3262_);
v___x_3264_ = v___x_3260_;
goto v_reusejp_3263_;
}
else
{
lean_object* v_reuseFailAlloc_3265_; 
v_reuseFailAlloc_3265_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3265_, 0, v___x_3262_);
v___x_3264_ = v_reuseFailAlloc_3265_;
goto v_reusejp_3263_;
}
v_reusejp_3263_:
{
return v___x_3264_;
}
}
}
default: 
{
lean_object* v_decl_3268_; lean_object* v_k_3269_; 
v_decl_3268_ = lean_ctor_get(v_x_3146_, 0);
lean_inc_ref(v_decl_3268_);
v_k_3269_ = lean_ctor_get(v_x_3146_, 1);
lean_inc_ref(v_k_3269_);
lean_dec_ref(v_x_3146_);
v_decl_3155_ = v_decl_3268_;
v_k_3156_ = v_k_3269_;
v___y_3157_ = v_a_3147_;
v___y_3158_ = v_a_3148_;
v___y_3159_ = v_a_3149_;
v___y_3160_ = v_a_3150_;
v___y_3161_ = v_a_3151_;
v___y_3162_ = v_a_3152_;
goto v___jp_3154_;
}
}
v___jp_3154_:
{
lean_object* v_value_3163_; lean_object* v___x_3164_; 
v_value_3163_ = lean_ctor_get(v_decl_3155_, 4);
lean_inc_ref(v_value_3163_);
lean_dec_ref(v_decl_3155_);
v___x_3164_ = l_Lean_Compiler_LCNF_UnreachableBranches_interpCode(v_value_3163_, v___y_3157_, v___y_3158_, v___y_3159_, v___y_3160_, v___y_3161_, v___y_3162_);
if (lean_obj_tag(v___x_3164_) == 0)
{
lean_dec_ref_known(v___x_3164_, 1);
v_x_3146_ = v_k_3156_;
v_a_3147_ = v___y_3157_;
v_a_3148_ = v___y_3158_;
v_a_3149_ = v___y_3159_;
v_a_3150_ = v___y_3160_;
v_a_3151_ = v___y_3161_;
v_a_3152_ = v___y_3162_;
goto _start;
}
else
{
lean_dec_ref(v_k_3156_);
return v___x_3164_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_handleFunVar(lean_object* v_var_3270_, lean_object* v_a_3271_, lean_object* v_a_3272_, lean_object* v_a_3273_, lean_object* v_a_3274_, lean_object* v_a_3275_, lean_object* v_a_3276_){
_start:
{
uint8_t v___x_3278_; lean_object* v___x_3279_; 
v___x_3278_ = 0;
v___x_3279_ = l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(v___x_3278_, v_var_3270_, v_a_3274_);
if (lean_obj_tag(v___x_3279_) == 0)
{
lean_object* v_a_3280_; lean_object* v___x_3282_; uint8_t v_isShared_3283_; uint8_t v_isSharedCheck_3312_; 
v_a_3280_ = lean_ctor_get(v___x_3279_, 0);
v_isSharedCheck_3312_ = !lean_is_exclusive(v___x_3279_);
if (v_isSharedCheck_3312_ == 0)
{
v___x_3282_ = v___x_3279_;
v_isShared_3283_ = v_isSharedCheck_3312_;
goto v_resetjp_3281_;
}
else
{
lean_inc(v_a_3280_);
lean_dec(v___x_3279_);
v___x_3282_ = lean_box(0);
v_isShared_3283_ = v_isSharedCheck_3312_;
goto v_resetjp_3281_;
}
v_resetjp_3281_:
{
if (lean_obj_tag(v_a_3280_) == 1)
{
lean_object* v_val_3284_; lean_object* v_params_3285_; lean_object* v_value_3286_; lean_object* v___x_3287_; 
lean_del_object(v___x_3282_);
v_val_3284_ = lean_ctor_get(v_a_3280_, 0);
lean_inc(v_val_3284_);
lean_dec_ref_known(v_a_3280_, 1);
v_params_3285_ = lean_ctor_get(v_val_3284_, 2);
lean_inc_ref(v_params_3285_);
v_value_3286_ = lean_ctor_get(v_val_3284_, 4);
lean_inc_ref(v_value_3286_);
lean_dec(v_val_3284_);
v___x_3287_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateFunDeclParamsTop(v_params_3285_, v_a_3271_, v_a_3272_, v_a_3273_, v_a_3274_, v_a_3275_, v_a_3276_);
lean_dec_ref(v_params_3285_);
if (lean_obj_tag(v___x_3287_) == 0)
{
lean_object* v_a_3288_; lean_object* v___x_3290_; uint8_t v_isShared_3291_; uint8_t v_isSharedCheck_3299_; 
v_a_3288_ = lean_ctor_get(v___x_3287_, 0);
v_isSharedCheck_3299_ = !lean_is_exclusive(v___x_3287_);
if (v_isSharedCheck_3299_ == 0)
{
v___x_3290_ = v___x_3287_;
v_isShared_3291_ = v_isSharedCheck_3299_;
goto v_resetjp_3289_;
}
else
{
lean_inc(v_a_3288_);
lean_dec(v___x_3287_);
v___x_3290_ = lean_box(0);
v_isShared_3291_ = v_isSharedCheck_3299_;
goto v_resetjp_3289_;
}
v_resetjp_3289_:
{
uint8_t v___x_3292_; 
v___x_3292_ = lean_unbox(v_a_3288_);
lean_dec(v_a_3288_);
if (v___x_3292_ == 0)
{
lean_object* v___x_3293_; lean_object* v___x_3295_; 
lean_dec_ref(v_value_3286_);
v___x_3293_ = lean_box(0);
if (v_isShared_3291_ == 0)
{
lean_ctor_set(v___x_3290_, 0, v___x_3293_);
v___x_3295_ = v___x_3290_;
goto v_reusejp_3294_;
}
else
{
lean_object* v_reuseFailAlloc_3296_; 
v_reuseFailAlloc_3296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3296_, 0, v___x_3293_);
v___x_3295_ = v_reuseFailAlloc_3296_;
goto v_reusejp_3294_;
}
v_reusejp_3294_:
{
return v___x_3295_;
}
}
else
{
lean_object* v___x_3297_; 
lean_del_object(v___x_3290_);
lean_inc_ref(v_value_3286_);
v___x_3297_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_resetNestedFunDeclParams(v_value_3286_, v_a_3271_, v_a_3272_, v_a_3273_, v_a_3274_, v_a_3275_, v_a_3276_);
if (lean_obj_tag(v___x_3297_) == 0)
{
lean_object* v___x_3298_; 
lean_dec_ref_known(v___x_3297_, 1);
v___x_3298_ = l_Lean_Compiler_LCNF_UnreachableBranches_interpCode(v_value_3286_, v_a_3271_, v_a_3272_, v_a_3273_, v_a_3274_, v_a_3275_, v_a_3276_);
return v___x_3298_;
}
else
{
lean_dec_ref(v_value_3286_);
return v___x_3297_;
}
}
}
}
else
{
lean_object* v_a_3300_; lean_object* v___x_3302_; uint8_t v_isShared_3303_; uint8_t v_isSharedCheck_3307_; 
lean_dec_ref(v_value_3286_);
v_a_3300_ = lean_ctor_get(v___x_3287_, 0);
v_isSharedCheck_3307_ = !lean_is_exclusive(v___x_3287_);
if (v_isSharedCheck_3307_ == 0)
{
v___x_3302_ = v___x_3287_;
v_isShared_3303_ = v_isSharedCheck_3307_;
goto v_resetjp_3301_;
}
else
{
lean_inc(v_a_3300_);
lean_dec(v___x_3287_);
v___x_3302_ = lean_box(0);
v_isShared_3303_ = v_isSharedCheck_3307_;
goto v_resetjp_3301_;
}
v_resetjp_3301_:
{
lean_object* v___x_3305_; 
if (v_isShared_3303_ == 0)
{
v___x_3305_ = v___x_3302_;
goto v_reusejp_3304_;
}
else
{
lean_object* v_reuseFailAlloc_3306_; 
v_reuseFailAlloc_3306_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3306_, 0, v_a_3300_);
v___x_3305_ = v_reuseFailAlloc_3306_;
goto v_reusejp_3304_;
}
v_reusejp_3304_:
{
return v___x_3305_;
}
}
}
}
else
{
lean_object* v___x_3308_; lean_object* v___x_3310_; 
lean_dec(v_a_3280_);
v___x_3308_ = lean_box(0);
if (v_isShared_3283_ == 0)
{
lean_ctor_set(v___x_3282_, 0, v___x_3308_);
v___x_3310_ = v___x_3282_;
goto v_reusejp_3309_;
}
else
{
lean_object* v_reuseFailAlloc_3311_; 
v_reuseFailAlloc_3311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3311_, 0, v___x_3308_);
v___x_3310_ = v_reuseFailAlloc_3311_;
goto v_reusejp_3309_;
}
v_reusejp_3309_:
{
return v___x_3310_;
}
}
}
}
else
{
lean_object* v_a_3313_; lean_object* v___x_3315_; uint8_t v_isShared_3316_; uint8_t v_isSharedCheck_3320_; 
v_a_3313_ = lean_ctor_get(v___x_3279_, 0);
v_isSharedCheck_3320_ = !lean_is_exclusive(v___x_3279_);
if (v_isSharedCheck_3320_ == 0)
{
v___x_3315_ = v___x_3279_;
v_isShared_3316_ = v_isSharedCheck_3320_;
goto v_resetjp_3314_;
}
else
{
lean_inc(v_a_3313_);
lean_dec(v___x_3279_);
v___x_3315_ = lean_box(0);
v_isShared_3316_ = v_isSharedCheck_3320_;
goto v_resetjp_3314_;
}
v_resetjp_3314_:
{
lean_object* v___x_3318_; 
if (v_isShared_3316_ == 0)
{
v___x_3318_ = v___x_3315_;
goto v_reusejp_3317_;
}
else
{
lean_object* v_reuseFailAlloc_3319_; 
v_reuseFailAlloc_3319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3319_, 0, v_a_3313_);
v___x_3318_ = v_reuseFailAlloc_3319_;
goto v_reusejp_3317_;
}
v_reusejp_3317_:
{
return v___x_3318_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_handleFunArg(lean_object* v_arg_3321_, lean_object* v_a_3322_, lean_object* v_a_3323_, lean_object* v_a_3324_, lean_object* v_a_3325_, lean_object* v_a_3326_, lean_object* v_a_3327_){
_start:
{
if (lean_obj_tag(v_arg_3321_) == 1)
{
lean_object* v_fvarId_3329_; lean_object* v___x_3330_; 
v_fvarId_3329_ = lean_ctor_get(v_arg_3321_, 0);
v___x_3330_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_handleFunVar(v_fvarId_3329_, v_a_3322_, v_a_3323_, v_a_3324_, v_a_3325_, v_a_3326_, v_a_3327_);
return v___x_3330_;
}
else
{
lean_object* v___x_3331_; lean_object* v___x_3332_; 
v___x_3331_ = lean_box(0);
v___x_3332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3332_, 0, v___x_3331_);
return v___x_3332_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_handleFunArg___boxed(lean_object* v_arg_3333_, lean_object* v_a_3334_, lean_object* v_a_3335_, lean_object* v_a_3336_, lean_object* v_a_3337_, lean_object* v_a_3338_, lean_object* v_a_3339_, lean_object* v_a_3340_){
_start:
{
lean_object* v_res_3341_; 
v_res_3341_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_handleFunArg(v_arg_3333_, v_a_3334_, v_a_3335_, v_a_3336_, v_a_3337_, v_a_3338_, v_a_3339_);
lean_dec(v_a_3339_);
lean_dec_ref(v_a_3338_);
lean_dec(v_a_3337_);
lean_dec_ref(v_a_3336_);
lean_dec(v_a_3335_);
lean_dec_ref(v_a_3334_);
lean_dec(v_arg_3333_);
return v_res_3341_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__2___boxed(lean_object* v_as_3342_, lean_object* v_i_3343_, lean_object* v_stop_3344_, lean_object* v_b_3345_, lean_object* v___y_3346_, lean_object* v___y_3347_, lean_object* v___y_3348_, lean_object* v___y_3349_, lean_object* v___y_3350_, lean_object* v___y_3351_, lean_object* v___y_3352_){
_start:
{
size_t v_i_boxed_3353_; size_t v_stop_boxed_3354_; lean_object* v_res_3355_; 
v_i_boxed_3353_ = lean_unbox_usize(v_i_3343_);
lean_dec(v_i_3343_);
v_stop_boxed_3354_ = lean_unbox_usize(v_stop_3344_);
lean_dec(v_stop_3344_);
v_res_3355_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__2(v_as_3342_, v_i_boxed_3353_, v_stop_boxed_3354_, v_b_3345_, v___y_3346_, v___y_3347_, v___y_3348_, v___y_3349_, v___y_3350_, v___y_3351_);
lean_dec(v___y_3351_);
lean_dec_ref(v___y_3350_);
lean_dec(v___y_3349_);
lean_dec_ref(v___y_3348_);
lean_dec(v___y_3347_);
lean_dec_ref(v___y_3346_);
lean_dec_ref(v_as_3342_);
return v_res_3355_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpFunCall___boxed(lean_object* v_funDecl_3356_, lean_object* v_args_3357_, lean_object* v_a_3358_, lean_object* v_a_3359_, lean_object* v_a_3360_, lean_object* v_a_3361_, lean_object* v_a_3362_, lean_object* v_a_3363_, lean_object* v_a_3364_){
_start:
{
lean_object* v_res_3365_; 
v_res_3365_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpFunCall(v_funDecl_3356_, v_args_3357_, v_a_3358_, v_a_3359_, v_a_3360_, v_a_3361_, v_a_3362_, v_a_3363_);
lean_dec(v_a_3363_);
lean_dec_ref(v_a_3362_);
lean_dec(v_a_3361_);
lean_dec_ref(v_a_3360_);
lean_dec(v_a_3359_);
lean_dec_ref(v_a_3358_);
return v_res_3365_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_handleFunVar___boxed(lean_object* v_var_3366_, lean_object* v_a_3367_, lean_object* v_a_3368_, lean_object* v_a_3369_, lean_object* v_a_3370_, lean_object* v_a_3371_, lean_object* v_a_3372_, lean_object* v_a_3373_){
_start:
{
lean_object* v_res_3374_; 
v_res_3374_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_handleFunVar(v_var_3366_, v_a_3367_, v_a_3368_, v_a_3369_, v_a_3370_, v_a_3371_, v_a_3372_);
lean_dec(v_a_3372_);
lean_dec_ref(v_a_3371_);
lean_dec(v_a_3370_);
lean_dec_ref(v_a_3369_);
lean_dec(v_a_3368_);
lean_dec_ref(v_a_3367_);
lean_dec(v_var_3366_);
return v_res_3374_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__8___boxed(lean_object* v_a_3375_, lean_object* v_as_3376_, lean_object* v_sz_3377_, lean_object* v_i_3378_, lean_object* v_b_3379_, lean_object* v___y_3380_, lean_object* v___y_3381_, lean_object* v___y_3382_, lean_object* v___y_3383_, lean_object* v___y_3384_, lean_object* v___y_3385_, lean_object* v___y_3386_){
_start:
{
size_t v_sz_boxed_3387_; size_t v_i_boxed_3388_; lean_object* v_res_3389_; 
v_sz_boxed_3387_ = lean_unbox_usize(v_sz_3377_);
lean_dec(v_sz_3377_);
v_i_boxed_3388_ = lean_unbox_usize(v_i_3378_);
lean_dec(v_i_3378_);
v_res_3389_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__8(v_a_3375_, v_as_3376_, v_sz_boxed_3387_, v_i_boxed_3388_, v_b_3379_, v___y_3380_, v___y_3381_, v___y_3382_, v___y_3383_, v___y_3384_, v___y_3385_);
lean_dec(v___y_3385_);
lean_dec_ref(v___y_3384_);
lean_dec(v___y_3383_);
lean_dec_ref(v___y_3382_);
lean_dec(v___y_3381_);
lean_dec_ref(v___y_3380_);
lean_dec_ref(v_as_3376_);
lean_dec(v_a_3375_);
return v_res_3389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_interpCode___boxed(lean_object* v_x_3390_, lean_object* v_a_3391_, lean_object* v_a_3392_, lean_object* v_a_3393_, lean_object* v_a_3394_, lean_object* v_a_3395_, lean_object* v_a_3396_, lean_object* v_a_3397_){
_start:
{
lean_object* v_res_3398_; 
v_res_3398_ = l_Lean_Compiler_LCNF_UnreachableBranches_interpCode(v_x_3390_, v_a_3391_, v_a_3392_, v_a_3393_, v_a_3394_, v_a_3395_, v_a_3396_);
lean_dec(v_a_3396_);
lean_dec_ref(v_a_3395_);
lean_dec(v_a_3394_);
lean_dec_ref(v_a_3393_);
lean_dec(v_a_3392_);
lean_dec_ref(v_a_3391_);
return v_res_3398_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue___boxed(lean_object* v_letVal_3399_, lean_object* v_a_3400_, lean_object* v_a_3401_, lean_object* v_a_3402_, lean_object* v_a_3403_, lean_object* v_a_3404_, lean_object* v_a_3405_, lean_object* v_a_3406_){
_start:
{
lean_object* v_res_3407_; 
v_res_3407_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue(v_letVal_3399_, v_a_3400_, v_a_3401_, v_a_3402_, v_a_3403_, v_a_3404_, v_a_3405_);
lean_dec(v_a_3405_);
lean_dec_ref(v_a_3404_);
lean_dec(v_a_3403_);
lean_dec_ref(v_a_3402_);
lean_dec(v_a_3401_);
lean_dec_ref(v_a_3400_);
return v_res_3407_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__0(lean_object* v_inst_3408_, lean_object* v_R_3409_, lean_object* v_a_3410_, lean_object* v_b_3411_){
_start:
{
lean_object* v___x_3412_; 
v___x_3412_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__0___redArg(v_a_3410_, v_b_3411_);
return v___x_3412_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__1(size_t v_sz_3413_, size_t v_i_3414_, lean_object* v_bs_3415_, lean_object* v___y_3416_, lean_object* v___y_3417_, lean_object* v___y_3418_, lean_object* v___y_3419_, lean_object* v___y_3420_, lean_object* v___y_3421_){
_start:
{
lean_object* v___x_3423_; 
v___x_3423_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__1___redArg(v_sz_3413_, v_i_3414_, v_bs_3415_, v___y_3416_, v___y_3417_);
return v___x_3423_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__1___boxed(lean_object* v_sz_3424_, lean_object* v_i_3425_, lean_object* v_bs_3426_, lean_object* v___y_3427_, lean_object* v___y_3428_, lean_object* v___y_3429_, lean_object* v___y_3430_, lean_object* v___y_3431_, lean_object* v___y_3432_, lean_object* v___y_3433_){
_start:
{
size_t v_sz_boxed_3434_; size_t v_i_boxed_3435_; lean_object* v_res_3436_; 
v_sz_boxed_3434_ = lean_unbox_usize(v_sz_3424_);
lean_dec(v_sz_3424_);
v_i_boxed_3435_ = lean_unbox_usize(v_i_3425_);
lean_dec(v_i_3425_);
v_res_3436_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_interpCode_interpLetValue_spec__1(v_sz_boxed_3434_, v_i_boxed_3435_, v_bs_3426_, v___y_3427_, v___y_3428_, v___y_3429_, v___y_3430_, v___y_3431_, v___y_3432_);
lean_dec(v___y_3432_);
lean_dec_ref(v___y_3431_);
lean_dec(v___y_3430_);
lean_dec_ref(v___y_3429_);
lean_dec(v___y_3428_);
lean_dec_ref(v___y_3427_);
return v_res_3436_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__6(lean_object* v_as_3437_, size_t v_i_3438_, size_t v_stop_3439_, lean_object* v_b_3440_, lean_object* v___y_3441_, lean_object* v___y_3442_, lean_object* v___y_3443_, lean_object* v___y_3444_, lean_object* v___y_3445_, lean_object* v___y_3446_){
_start:
{
lean_object* v___x_3448_; 
v___x_3448_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__6___redArg(v_as_3437_, v_i_3438_, v_stop_3439_, v_b_3440_, v___y_3441_, v___y_3442_, v___y_3446_);
return v___x_3448_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__6___boxed(lean_object* v_as_3449_, lean_object* v_i_3450_, lean_object* v_stop_3451_, lean_object* v_b_3452_, lean_object* v___y_3453_, lean_object* v___y_3454_, lean_object* v___y_3455_, lean_object* v___y_3456_, lean_object* v___y_3457_, lean_object* v___y_3458_, lean_object* v___y_3459_){
_start:
{
size_t v_i_boxed_3460_; size_t v_stop_boxed_3461_; lean_object* v_res_3462_; 
v_i_boxed_3460_ = lean_unbox_usize(v_i_3450_);
lean_dec(v_i_3450_);
v_stop_boxed_3461_ = lean_unbox_usize(v_stop_3451_);
lean_dec(v_stop_3451_);
v_res_3462_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__6(v_as_3449_, v_i_boxed_3460_, v_stop_boxed_3461_, v_b_3452_, v___y_3453_, v___y_3454_, v___y_3455_, v___y_3456_, v___y_3457_, v___y_3458_);
lean_dec(v___y_3458_);
lean_dec_ref(v___y_3457_);
lean_dec(v___y_3456_);
lean_dec_ref(v___y_3455_);
lean_dec(v___y_3454_);
lean_dec_ref(v___y_3453_);
lean_dec_ref(v_as_3449_);
return v_res_3462_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__7(lean_object* v_as_3463_, size_t v_i_3464_, size_t v_stop_3465_, lean_object* v_b_3466_, lean_object* v___y_3467_, lean_object* v___y_3468_, lean_object* v___y_3469_, lean_object* v___y_3470_, lean_object* v___y_3471_, lean_object* v___y_3472_){
_start:
{
lean_object* v___x_3474_; 
v___x_3474_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__7___redArg(v_as_3463_, v_i_3464_, v_stop_3465_, v_b_3466_, v___y_3467_, v___y_3468_, v___y_3472_);
return v___x_3474_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__7___boxed(lean_object* v_as_3475_, lean_object* v_i_3476_, lean_object* v_stop_3477_, lean_object* v_b_3478_, lean_object* v___y_3479_, lean_object* v___y_3480_, lean_object* v___y_3481_, lean_object* v___y_3482_, lean_object* v___y_3483_, lean_object* v___y_3484_, lean_object* v___y_3485_){
_start:
{
size_t v_i_boxed_3486_; size_t v_stop_boxed_3487_; lean_object* v_res_3488_; 
v_i_boxed_3486_ = lean_unbox_usize(v_i_3476_);
lean_dec(v_i_3476_);
v_stop_boxed_3487_ = lean_unbox_usize(v_stop_3477_);
lean_dec(v_stop_3477_);
v_res_3488_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__7(v_as_3475_, v_i_boxed_3486_, v_stop_boxed_3487_, v_b_3478_, v___y_3479_, v___y_3480_, v___y_3481_, v___y_3482_, v___y_3483_, v___y_3484_);
lean_dec(v___y_3484_);
lean_dec_ref(v___y_3483_);
lean_dec(v___y_3482_);
lean_dec_ref(v___y_3481_);
lean_dec(v___y_3480_);
lean_dec_ref(v___y_3479_);
lean_dec_ref(v_as_3475_);
return v_res_3488_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_3489_; lean_object* v___x_3490_; lean_object* v___x_3491_; 
v___x_3489_ = lean_unsigned_to_nat(32u);
v___x_3490_ = lean_mk_empty_array_with_capacity(v___x_3489_);
v___x_3491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3491_, 0, v___x_3490_);
return v___x_3491_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___closed__1(void){
_start:
{
size_t v___x_3492_; lean_object* v___x_3493_; lean_object* v___x_3494_; lean_object* v___x_3495_; lean_object* v___x_3496_; lean_object* v___x_3497_; 
v___x_3492_ = ((size_t)5ULL);
v___x_3493_ = lean_unsigned_to_nat(0u);
v___x_3494_ = lean_unsigned_to_nat(32u);
v___x_3495_ = lean_mk_empty_array_with_capacity(v___x_3494_);
v___x_3496_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___closed__0, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___closed__0);
v___x_3497_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_3497_, 0, v___x_3496_);
lean_ctor_set(v___x_3497_, 1, v___x_3495_);
lean_ctor_set(v___x_3497_, 2, v___x_3493_);
lean_ctor_set(v___x_3497_, 3, v___x_3493_);
lean_ctor_set_usize(v___x_3497_, 4, v___x_3492_);
return v___x_3497_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg(lean_object* v___y_3498_){
_start:
{
lean_object* v___x_3500_; lean_object* v_traceState_3501_; lean_object* v_traces_3502_; lean_object* v___x_3503_; lean_object* v_traceState_3504_; lean_object* v_env_3505_; lean_object* v_nextMacroScope_3506_; lean_object* v_ngen_3507_; lean_object* v_auxDeclNGen_3508_; lean_object* v_cache_3509_; lean_object* v_recordedDeps_3510_; lean_object* v_messages_3511_; lean_object* v_infoState_3512_; lean_object* v_snapshotTasks_3513_; lean_object* v___x_3515_; uint8_t v_isShared_3516_; uint8_t v_isSharedCheck_3532_; 
v___x_3500_ = lean_st_ref_get(v___y_3498_);
v_traceState_3501_ = lean_ctor_get(v___x_3500_, 4);
lean_inc_ref(v_traceState_3501_);
lean_dec(v___x_3500_);
v_traces_3502_ = lean_ctor_get(v_traceState_3501_, 0);
lean_inc_ref(v_traces_3502_);
lean_dec_ref(v_traceState_3501_);
v___x_3503_ = lean_st_ref_take(v___y_3498_);
v_traceState_3504_ = lean_ctor_get(v___x_3503_, 4);
v_env_3505_ = lean_ctor_get(v___x_3503_, 0);
v_nextMacroScope_3506_ = lean_ctor_get(v___x_3503_, 1);
v_ngen_3507_ = lean_ctor_get(v___x_3503_, 2);
v_auxDeclNGen_3508_ = lean_ctor_get(v___x_3503_, 3);
v_cache_3509_ = lean_ctor_get(v___x_3503_, 5);
v_recordedDeps_3510_ = lean_ctor_get(v___x_3503_, 6);
v_messages_3511_ = lean_ctor_get(v___x_3503_, 7);
v_infoState_3512_ = lean_ctor_get(v___x_3503_, 8);
v_snapshotTasks_3513_ = lean_ctor_get(v___x_3503_, 9);
v_isSharedCheck_3532_ = !lean_is_exclusive(v___x_3503_);
if (v_isSharedCheck_3532_ == 0)
{
v___x_3515_ = v___x_3503_;
v_isShared_3516_ = v_isSharedCheck_3532_;
goto v_resetjp_3514_;
}
else
{
lean_inc(v_snapshotTasks_3513_);
lean_inc(v_infoState_3512_);
lean_inc(v_messages_3511_);
lean_inc(v_recordedDeps_3510_);
lean_inc(v_cache_3509_);
lean_inc(v_traceState_3504_);
lean_inc(v_auxDeclNGen_3508_);
lean_inc(v_ngen_3507_);
lean_inc(v_nextMacroScope_3506_);
lean_inc(v_env_3505_);
lean_dec(v___x_3503_);
v___x_3515_ = lean_box(0);
v_isShared_3516_ = v_isSharedCheck_3532_;
goto v_resetjp_3514_;
}
v_resetjp_3514_:
{
uint64_t v_tid_3517_; lean_object* v___x_3519_; uint8_t v_isShared_3520_; uint8_t v_isSharedCheck_3530_; 
v_tid_3517_ = lean_ctor_get_uint64(v_traceState_3504_, sizeof(void*)*1);
v_isSharedCheck_3530_ = !lean_is_exclusive(v_traceState_3504_);
if (v_isSharedCheck_3530_ == 0)
{
lean_object* v_unused_3531_; 
v_unused_3531_ = lean_ctor_get(v_traceState_3504_, 0);
lean_dec(v_unused_3531_);
v___x_3519_ = v_traceState_3504_;
v_isShared_3520_ = v_isSharedCheck_3530_;
goto v_resetjp_3518_;
}
else
{
lean_dec(v_traceState_3504_);
v___x_3519_ = lean_box(0);
v_isShared_3520_ = v_isSharedCheck_3530_;
goto v_resetjp_3518_;
}
v_resetjp_3518_:
{
lean_object* v___x_3521_; lean_object* v___x_3523_; 
v___x_3521_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___closed__1);
if (v_isShared_3520_ == 0)
{
lean_ctor_set(v___x_3519_, 0, v___x_3521_);
v___x_3523_ = v___x_3519_;
goto v_reusejp_3522_;
}
else
{
lean_object* v_reuseFailAlloc_3529_; 
v_reuseFailAlloc_3529_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_3529_, 0, v___x_3521_);
lean_ctor_set_uint64(v_reuseFailAlloc_3529_, sizeof(void*)*1, v_tid_3517_);
v___x_3523_ = v_reuseFailAlloc_3529_;
goto v_reusejp_3522_;
}
v_reusejp_3522_:
{
lean_object* v___x_3525_; 
if (v_isShared_3516_ == 0)
{
lean_ctor_set(v___x_3515_, 4, v___x_3523_);
v___x_3525_ = v___x_3515_;
goto v_reusejp_3524_;
}
else
{
lean_object* v_reuseFailAlloc_3528_; 
v_reuseFailAlloc_3528_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3528_, 0, v_env_3505_);
lean_ctor_set(v_reuseFailAlloc_3528_, 1, v_nextMacroScope_3506_);
lean_ctor_set(v_reuseFailAlloc_3528_, 2, v_ngen_3507_);
lean_ctor_set(v_reuseFailAlloc_3528_, 3, v_auxDeclNGen_3508_);
lean_ctor_set(v_reuseFailAlloc_3528_, 4, v___x_3523_);
lean_ctor_set(v_reuseFailAlloc_3528_, 5, v_cache_3509_);
lean_ctor_set(v_reuseFailAlloc_3528_, 6, v_recordedDeps_3510_);
lean_ctor_set(v_reuseFailAlloc_3528_, 7, v_messages_3511_);
lean_ctor_set(v_reuseFailAlloc_3528_, 8, v_infoState_3512_);
lean_ctor_set(v_reuseFailAlloc_3528_, 9, v_snapshotTasks_3513_);
v___x_3525_ = v_reuseFailAlloc_3528_;
goto v_reusejp_3524_;
}
v_reusejp_3524_:
{
lean_object* v___x_3526_; lean_object* v___x_3527_; 
v___x_3526_ = lean_st_ref_put(v___y_3498_, v___x_3525_);
v___x_3527_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3527_, 0, v_traces_3502_);
return v___x_3527_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg___boxed(lean_object* v___y_3533_, lean_object* v___y_3534_){
_start:
{
lean_object* v_res_3535_; 
v_res_3535_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg(v___y_3533_);
lean_dec(v___y_3533_);
return v_res_3535_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0(lean_object* v___y_3536_, lean_object* v___y_3537_, lean_object* v___y_3538_, lean_object* v___y_3539_, lean_object* v___y_3540_, lean_object* v___y_3541_){
_start:
{
lean_object* v___x_3543_; 
v___x_3543_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg(v___y_3541_);
return v___x_3543_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___boxed(lean_object* v___y_3544_, lean_object* v___y_3545_, lean_object* v___y_3546_, lean_object* v___y_3547_, lean_object* v___y_3548_, lean_object* v___y_3549_, lean_object* v___y_3550_){
_start:
{
lean_object* v_res_3551_; 
v_res_3551_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0(v___y_3544_, v___y_3545_, v___y_3546_, v___y_3547_, v___y_3548_, v___y_3549_);
lean_dec(v___y_3549_);
lean_dec_ref(v___y_3548_);
lean_dec(v___y_3547_);
lean_dec_ref(v___y_3546_);
lean_dec(v___y_3545_);
lean_dec_ref(v___y_3544_);
return v_res_3551_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__1(lean_object* v_opts_3552_, lean_object* v_opt_3553_){
_start:
{
lean_object* v_name_3554_; lean_object* v_defValue_3555_; lean_object* v_map_3556_; lean_object* v___x_3557_; 
v_name_3554_ = lean_ctor_get(v_opt_3553_, 0);
v_defValue_3555_ = lean_ctor_get(v_opt_3553_, 1);
v_map_3556_ = lean_ctor_get(v_opts_3552_, 0);
v___x_3557_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_3556_, v_name_3554_);
if (lean_obj_tag(v___x_3557_) == 0)
{
uint8_t v___x_3558_; 
v___x_3558_ = lean_unbox(v_defValue_3555_);
return v___x_3558_;
}
else
{
lean_object* v_val_3559_; 
v_val_3559_ = lean_ctor_get(v___x_3557_, 0);
lean_inc(v_val_3559_);
lean_dec_ref_known(v___x_3557_, 1);
if (lean_obj_tag(v_val_3559_) == 1)
{
uint8_t v_v_3560_; 
v_v_3560_ = lean_ctor_get_uint8(v_val_3559_, 0);
lean_dec_ref_known(v_val_3559_, 0);
return v_v_3560_;
}
else
{
uint8_t v___x_3561_; 
lean_dec(v_val_3559_);
v___x_3561_ = lean_unbox(v_defValue_3555_);
return v___x_3561_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__1___boxed(lean_object* v_opts_3562_, lean_object* v_opt_3563_){
_start:
{
uint8_t v_res_3564_; lean_object* v_r_3565_; 
v_res_3564_ = l_Lean_Option_get___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__1(v_opts_3562_, v_opt_3563_);
lean_dec_ref(v_opt_3563_);
lean_dec_ref(v_opts_3562_);
v_r_3565_ = lean_box(v_res_3564_);
return v_r_3565_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3567_; lean_object* v___x_3568_; 
v___x_3567_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0___closed__0));
v___x_3568_ = l_Lean_stringToMessageData(v___x_3567_);
return v___x_3568_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0(lean_object* v_name_3569_, lean_object* v_x_3570_, lean_object* v___y_3571_, lean_object* v___y_3572_, lean_object* v___y_3573_, lean_object* v___y_3574_, lean_object* v___y_3575_, lean_object* v___y_3576_){
_start:
{
lean_object* v___x_3578_; lean_object* v___x_3579_; lean_object* v___x_3580_; lean_object* v___x_3581_; 
v___x_3578_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0___closed__1, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0___closed__1);
v___x_3579_ = l_Lean_MessageData_ofName(v_name_3569_);
v___x_3580_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3580_, 0, v___x_3578_);
lean_ctor_set(v___x_3580_, 1, v___x_3579_);
v___x_3581_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3581_, 0, v___x_3580_);
return v___x_3581_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0___boxed(lean_object* v_name_3582_, lean_object* v_x_3583_, lean_object* v___y_3584_, lean_object* v___y_3585_, lean_object* v___y_3586_, lean_object* v___y_3587_, lean_object* v___y_3588_, lean_object* v___y_3589_, lean_object* v___y_3590_){
_start:
{
lean_object* v_res_3591_; 
v_res_3591_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0(v_name_3582_, v_x_3583_, v___y_3584_, v___y_3585_, v___y_3586_, v___y_3587_, v___y_3588_, v___y_3589_);
lean_dec(v___y_3589_);
lean_dec_ref(v___y_3588_);
lean_dec(v___y_3587_);
lean_dec_ref(v___y_3586_);
lean_dec(v___y_3585_);
lean_dec_ref(v___y_3584_);
lean_dec_ref(v_x_3583_);
return v_res_3591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__5(lean_object* v_opts_3592_, lean_object* v_opt_3593_){
_start:
{
lean_object* v_name_3594_; lean_object* v_defValue_3595_; lean_object* v_map_3596_; lean_object* v___x_3597_; 
v_name_3594_ = lean_ctor_get(v_opt_3593_, 0);
v_defValue_3595_ = lean_ctor_get(v_opt_3593_, 1);
v_map_3596_ = lean_ctor_get(v_opts_3592_, 0);
v___x_3597_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_3596_, v_name_3594_);
if (lean_obj_tag(v___x_3597_) == 0)
{
lean_inc(v_defValue_3595_);
return v_defValue_3595_;
}
else
{
lean_object* v_val_3598_; 
v_val_3598_ = lean_ctor_get(v___x_3597_, 0);
lean_inc(v_val_3598_);
lean_dec_ref_known(v___x_3597_, 1);
if (lean_obj_tag(v_val_3598_) == 3)
{
lean_object* v_v_3599_; 
v_v_3599_ = lean_ctor_get(v_val_3598_, 0);
lean_inc(v_v_3599_);
lean_dec_ref_known(v_val_3598_, 1);
return v_v_3599_;
}
else
{
lean_dec(v_val_3598_);
lean_inc(v_defValue_3595_);
return v_defValue_3595_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__5___boxed(lean_object* v_opts_3600_, lean_object* v_opt_3601_){
_start:
{
lean_object* v_res_3602_; 
v_res_3602_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__5(v_opts_3600_, v_opt_3601_);
lean_dec_ref(v_opt_3601_);
lean_dec_ref(v_opts_3600_);
return v_res_3602_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__4(lean_object* v_e_3603_){
_start:
{
if (lean_obj_tag(v_e_3603_) == 0)
{
uint8_t v___x_3604_; 
v___x_3604_ = 2;
return v___x_3604_;
}
else
{
uint8_t v___x_3605_; 
v___x_3605_ = 0;
return v___x_3605_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__4___boxed(lean_object* v_e_3606_){
_start:
{
uint8_t v_res_3607_; lean_object* v_r_3608_; 
v_res_3607_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__4(v_e_3606_);
lean_dec_ref(v_e_3606_);
v_r_3608_ = lean_box(v_res_3607_);
return v_r_3608_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__3___redArg(lean_object* v_x_3609_){
_start:
{
if (lean_obj_tag(v_x_3609_) == 0)
{
lean_object* v_a_3611_; lean_object* v___x_3613_; uint8_t v_isShared_3614_; uint8_t v_isSharedCheck_3618_; 
v_a_3611_ = lean_ctor_get(v_x_3609_, 0);
v_isSharedCheck_3618_ = !lean_is_exclusive(v_x_3609_);
if (v_isSharedCheck_3618_ == 0)
{
v___x_3613_ = v_x_3609_;
v_isShared_3614_ = v_isSharedCheck_3618_;
goto v_resetjp_3612_;
}
else
{
lean_inc(v_a_3611_);
lean_dec(v_x_3609_);
v___x_3613_ = lean_box(0);
v_isShared_3614_ = v_isSharedCheck_3618_;
goto v_resetjp_3612_;
}
v_resetjp_3612_:
{
lean_object* v___x_3616_; 
if (v_isShared_3614_ == 0)
{
lean_ctor_set_tag(v___x_3613_, 1);
v___x_3616_ = v___x_3613_;
goto v_reusejp_3615_;
}
else
{
lean_object* v_reuseFailAlloc_3617_; 
v_reuseFailAlloc_3617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3617_, 0, v_a_3611_);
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
lean_object* v_a_3619_; lean_object* v___x_3621_; uint8_t v_isShared_3622_; uint8_t v_isSharedCheck_3626_; 
v_a_3619_ = lean_ctor_get(v_x_3609_, 0);
v_isSharedCheck_3626_ = !lean_is_exclusive(v_x_3609_);
if (v_isSharedCheck_3626_ == 0)
{
v___x_3621_ = v_x_3609_;
v_isShared_3622_ = v_isSharedCheck_3626_;
goto v_resetjp_3620_;
}
else
{
lean_inc(v_a_3619_);
lean_dec(v_x_3609_);
v___x_3621_ = lean_box(0);
v_isShared_3622_ = v_isSharedCheck_3626_;
goto v_resetjp_3620_;
}
v_resetjp_3620_:
{
lean_object* v___x_3624_; 
if (v_isShared_3622_ == 0)
{
lean_ctor_set_tag(v___x_3621_, 0);
v___x_3624_ = v___x_3621_;
goto v_reusejp_3623_;
}
else
{
lean_object* v_reuseFailAlloc_3625_; 
v_reuseFailAlloc_3625_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3625_, 0, v_a_3619_);
v___x_3624_ = v_reuseFailAlloc_3625_;
goto v_reusejp_3623_;
}
v_reusejp_3623_:
{
return v___x_3624_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__3___redArg___boxed(lean_object* v_x_3627_, lean_object* v___y_3628_){
_start:
{
lean_object* v_res_3629_; 
v_res_3629_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__3___redArg(v_x_3627_);
return v_res_3629_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2_spec__3(size_t v_sz_3630_, size_t v_i_3631_, lean_object* v_bs_3632_){
_start:
{
uint8_t v___x_3633_; 
v___x_3633_ = lean_usize_dec_lt(v_i_3631_, v_sz_3630_);
if (v___x_3633_ == 0)
{
return v_bs_3632_;
}
else
{
lean_object* v_v_3634_; lean_object* v_msg_3635_; lean_object* v___x_3636_; lean_object* v_bs_x27_3637_; size_t v___x_3638_; size_t v___x_3639_; lean_object* v___x_3640_; 
v_v_3634_ = lean_array_uget_borrowed(v_bs_3632_, v_i_3631_);
v_msg_3635_ = lean_ctor_get(v_v_3634_, 1);
lean_inc_ref(v_msg_3635_);
v___x_3636_ = lean_unsigned_to_nat(0u);
v_bs_x27_3637_ = lean_array_uset(v_bs_3632_, v_i_3631_, v___x_3636_);
v___x_3638_ = ((size_t)1ULL);
v___x_3639_ = lean_usize_add(v_i_3631_, v___x_3638_);
v___x_3640_ = lean_array_uset(v_bs_x27_3637_, v_i_3631_, v_msg_3635_);
v_i_3631_ = v___x_3639_;
v_bs_3632_ = v___x_3640_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2_spec__3___boxed(lean_object* v_sz_3642_, lean_object* v_i_3643_, lean_object* v_bs_3644_){
_start:
{
size_t v_sz_boxed_3645_; size_t v_i_boxed_3646_; lean_object* v_res_3647_; 
v_sz_boxed_3645_ = lean_unbox_usize(v_sz_3642_);
lean_dec(v_sz_3642_);
v_i_boxed_3646_ = lean_unbox_usize(v_i_3643_);
lean_dec(v_i_3643_);
v_res_3647_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2_spec__3(v_sz_boxed_3645_, v_i_boxed_3646_, v_bs_3644_);
return v_res_3647_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_3648_; lean_object* v___x_3649_; 
v___x_3648_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_);
v___x_3649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3649_, 0, v___x_3648_);
return v___x_3649_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__1(void){
_start:
{
lean_object* v___x_3650_; lean_object* v___x_3651_; lean_object* v___x_3652_; lean_object* v___x_3653_; 
v___x_3650_ = l_Lean_instInhabitedSynthNormMemoSlot_default;
v___x_3651_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__0, &l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__0);
v___x_3652_ = lean_unsigned_to_nat(0u);
v___x_3653_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_3653_, 0, v___x_3652_);
lean_ctor_set(v___x_3653_, 1, v___x_3652_);
lean_ctor_set(v___x_3653_, 2, v___x_3652_);
lean_ctor_set(v___x_3653_, 3, v___x_3652_);
lean_ctor_set(v___x_3653_, 4, v___x_3651_);
lean_ctor_set(v___x_3653_, 5, v___x_3651_);
lean_ctor_set(v___x_3653_, 6, v___x_3651_);
lean_ctor_set(v___x_3653_, 7, v___x_3651_);
lean_ctor_set(v___x_3653_, 8, v___x_3651_);
lean_ctor_set(v___x_3653_, 9, v___x_3651_);
lean_ctor_set(v___x_3653_, 10, v___x_3651_);
lean_ctor_set(v___x_3653_, 11, v___x_3650_);
return v___x_3653_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg(lean_object* v_oldTraces_3654_, lean_object* v_data_3655_, lean_object* v_ref_3656_, lean_object* v_msg_3657_, lean_object* v___y_3658_, lean_object* v___y_3659_, lean_object* v___y_3660_, lean_object* v___y_3661_){
_start:
{
lean_object* v_toCold_3663_; lean_object* v_currRecDepth_3664_; lean_object* v_ref_3665_; uint16_t v_optionFlags_3666_; uint8_t v_suppressElabErrors_3667_; uint8_t v_isRecordingDeps_3668_; lean_object* v_ref_3669_; lean_object* v___x_3670_; lean_object* v___x_3671_; lean_object* v_traceState_3672_; lean_object* v_traces_3673_; lean_object* v___x_3674_; size_t v_sz_3675_; size_t v___x_3676_; lean_object* v___x_3677_; lean_object* v_msg_3678_; lean_object* v___x_3679_; lean_object* v_env_3680_; lean_object* v___x_3681_; lean_object* v___x_3682_; 
v_toCold_3663_ = lean_ctor_get(v___y_3660_, 0);
v_currRecDepth_3664_ = lean_ctor_get(v___y_3660_, 1);
v_ref_3665_ = lean_ctor_get(v___y_3660_, 2);
v_optionFlags_3666_ = lean_ctor_get_uint16(v___y_3660_, sizeof(void*)*3);
v_suppressElabErrors_3667_ = lean_ctor_get_uint8(v___y_3660_, sizeof(void*)*3 + 2);
v_isRecordingDeps_3668_ = lean_ctor_get_uint8(v___y_3660_, sizeof(void*)*3 + 3);
v_ref_3669_ = l_Lean_replaceRef(v_ref_3656_, v_ref_3665_);
lean_inc(v_currRecDepth_3664_);
lean_inc_ref(v_toCold_3663_);
v___x_3670_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_3670_, 0, v_toCold_3663_);
lean_ctor_set(v___x_3670_, 1, v_currRecDepth_3664_);
lean_ctor_set(v___x_3670_, 2, v_ref_3669_);
lean_ctor_set_uint16(v___x_3670_, sizeof(void*)*3, v_optionFlags_3666_);
lean_ctor_set_uint8(v___x_3670_, sizeof(void*)*3 + 2, v_suppressElabErrors_3667_);
lean_ctor_set_uint8(v___x_3670_, sizeof(void*)*3 + 3, v_isRecordingDeps_3668_);
v___x_3671_ = lean_st_ref_get(v___y_3661_);
v_traceState_3672_ = lean_ctor_get(v___x_3671_, 4);
lean_inc_ref(v_traceState_3672_);
lean_dec(v___x_3671_);
v_traces_3673_ = lean_ctor_get(v_traceState_3672_, 0);
lean_inc_ref(v_traces_3673_);
lean_dec_ref(v_traceState_3672_);
v___x_3674_ = l_Lean_PersistentArray_toArray___redArg(v_traces_3673_);
lean_dec_ref(v_traces_3673_);
v_sz_3675_ = lean_array_size(v___x_3674_);
v___x_3676_ = ((size_t)0ULL);
v___x_3677_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2_spec__3(v_sz_3675_, v___x_3676_, v___x_3674_);
v_msg_3678_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v_msg_3678_, 0, v_data_3655_);
lean_ctor_set(v_msg_3678_, 1, v_msg_3657_);
lean_ctor_set(v_msg_3678_, 2, v___x_3677_);
v___x_3679_ = lean_st_ref_get(v___y_3661_);
v_env_3680_ = lean_ctor_get(v___x_3679_, 0);
lean_inc_ref(v_env_3680_);
lean_dec(v___x_3679_);
v___x_3681_ = lean_st_ref_get(v___y_3659_);
v___x_3682_ = l_Lean_Compiler_LCNF_getPurity___redArg(v___y_3658_);
if (lean_obj_tag(v___x_3682_) == 0)
{
lean_object* v_a_3683_; lean_object* v___x_3685_; uint8_t v_isShared_3686_; uint8_t v_isSharedCheck_3735_; 
v_a_3683_ = lean_ctor_get(v___x_3682_, 0);
v_isSharedCheck_3735_ = !lean_is_exclusive(v___x_3682_);
if (v_isSharedCheck_3735_ == 0)
{
v___x_3685_ = v___x_3682_;
v_isShared_3686_ = v_isSharedCheck_3735_;
goto v_resetjp_3684_;
}
else
{
lean_inc(v_a_3683_);
lean_dec(v___x_3682_);
v___x_3685_ = lean_box(0);
v_isShared_3686_ = v_isSharedCheck_3735_;
goto v_resetjp_3684_;
}
v_resetjp_3684_:
{
lean_object* v_lctx_3687_; lean_object* v___x_3689_; uint8_t v_isShared_3690_; uint8_t v_isSharedCheck_3733_; 
v_lctx_3687_ = lean_ctor_get(v___x_3681_, 0);
v_isSharedCheck_3733_ = !lean_is_exclusive(v___x_3681_);
if (v_isSharedCheck_3733_ == 0)
{
lean_object* v_unused_3734_; 
v_unused_3734_ = lean_ctor_get(v___x_3681_, 1);
lean_dec(v_unused_3734_);
v___x_3689_ = v___x_3681_;
v_isShared_3690_ = v_isSharedCheck_3733_;
goto v_resetjp_3688_;
}
else
{
lean_inc(v_lctx_3687_);
lean_dec(v___x_3681_);
v___x_3689_ = lean_box(0);
v_isShared_3690_ = v_isSharedCheck_3733_;
goto v_resetjp_3688_;
}
v_resetjp_3688_:
{
uint8_t v___x_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; lean_object* v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3697_; 
v___x_3691_ = lean_unbox(v_a_3683_);
lean_dec(v_a_3683_);
v___x_3692_ = l_Lean_Compiler_LCNF_LCtx_toLocalContext(v_lctx_3687_, v___x_3691_);
lean_dec_ref(v_lctx_3687_);
v___x_3693_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___x_3670_);
lean_dec_ref_known(v___x_3670_, 3);
v___x_3694_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__1);
v___x_3695_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3695_, 0, v_env_3680_);
lean_ctor_set(v___x_3695_, 1, v___x_3694_);
lean_ctor_set(v___x_3695_, 2, v___x_3692_);
lean_ctor_set(v___x_3695_, 3, v___x_3693_);
if (v_isShared_3690_ == 0)
{
lean_ctor_set_tag(v___x_3689_, 3);
lean_ctor_set(v___x_3689_, 1, v_msg_3678_);
lean_ctor_set(v___x_3689_, 0, v___x_3695_);
v___x_3697_ = v___x_3689_;
goto v_reusejp_3696_;
}
else
{
lean_object* v_reuseFailAlloc_3732_; 
v_reuseFailAlloc_3732_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3732_, 0, v___x_3695_);
lean_ctor_set(v_reuseFailAlloc_3732_, 1, v_msg_3678_);
v___x_3697_ = v_reuseFailAlloc_3732_;
goto v_reusejp_3696_;
}
v_reusejp_3696_:
{
lean_object* v___x_3698_; lean_object* v_traceState_3699_; lean_object* v_env_3700_; lean_object* v_nextMacroScope_3701_; lean_object* v_ngen_3702_; lean_object* v_auxDeclNGen_3703_; lean_object* v_cache_3704_; lean_object* v_recordedDeps_3705_; lean_object* v_messages_3706_; lean_object* v_infoState_3707_; lean_object* v_snapshotTasks_3708_; lean_object* v___x_3710_; uint8_t v_isShared_3711_; uint8_t v_isSharedCheck_3731_; 
v___x_3698_ = lean_st_ref_take(v___y_3661_);
v_traceState_3699_ = lean_ctor_get(v___x_3698_, 4);
v_env_3700_ = lean_ctor_get(v___x_3698_, 0);
v_nextMacroScope_3701_ = lean_ctor_get(v___x_3698_, 1);
v_ngen_3702_ = lean_ctor_get(v___x_3698_, 2);
v_auxDeclNGen_3703_ = lean_ctor_get(v___x_3698_, 3);
v_cache_3704_ = lean_ctor_get(v___x_3698_, 5);
v_recordedDeps_3705_ = lean_ctor_get(v___x_3698_, 6);
v_messages_3706_ = lean_ctor_get(v___x_3698_, 7);
v_infoState_3707_ = lean_ctor_get(v___x_3698_, 8);
v_snapshotTasks_3708_ = lean_ctor_get(v___x_3698_, 9);
v_isSharedCheck_3731_ = !lean_is_exclusive(v___x_3698_);
if (v_isSharedCheck_3731_ == 0)
{
v___x_3710_ = v___x_3698_;
v_isShared_3711_ = v_isSharedCheck_3731_;
goto v_resetjp_3709_;
}
else
{
lean_inc(v_snapshotTasks_3708_);
lean_inc(v_infoState_3707_);
lean_inc(v_messages_3706_);
lean_inc(v_recordedDeps_3705_);
lean_inc(v_cache_3704_);
lean_inc(v_traceState_3699_);
lean_inc(v_auxDeclNGen_3703_);
lean_inc(v_ngen_3702_);
lean_inc(v_nextMacroScope_3701_);
lean_inc(v_env_3700_);
lean_dec(v___x_3698_);
v___x_3710_ = lean_box(0);
v_isShared_3711_ = v_isSharedCheck_3731_;
goto v_resetjp_3709_;
}
v_resetjp_3709_:
{
uint64_t v_tid_3712_; lean_object* v___x_3714_; uint8_t v_isShared_3715_; uint8_t v_isSharedCheck_3729_; 
v_tid_3712_ = lean_ctor_get_uint64(v_traceState_3699_, sizeof(void*)*1);
v_isSharedCheck_3729_ = !lean_is_exclusive(v_traceState_3699_);
if (v_isSharedCheck_3729_ == 0)
{
lean_object* v_unused_3730_; 
v_unused_3730_ = lean_ctor_get(v_traceState_3699_, 0);
lean_dec(v_unused_3730_);
v___x_3714_ = v_traceState_3699_;
v_isShared_3715_ = v_isSharedCheck_3729_;
goto v_resetjp_3713_;
}
else
{
lean_dec(v_traceState_3699_);
v___x_3714_ = lean_box(0);
v_isShared_3715_ = v_isSharedCheck_3729_;
goto v_resetjp_3713_;
}
v_resetjp_3713_:
{
lean_object* v___x_3716_; lean_object* v___x_3717_; lean_object* v___x_3718_; lean_object* v___x_3720_; 
v___x_3716_ = lean_box(0);
v___x_3717_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3717_, 0, v_ref_3656_);
lean_ctor_set(v___x_3717_, 1, v___x_3697_);
v___x_3718_ = l_Lean_PersistentArray_push___redArg(v_oldTraces_3654_, v___x_3717_);
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 0, v___x_3718_);
v___x_3720_ = v___x_3714_;
goto v_reusejp_3719_;
}
else
{
lean_object* v_reuseFailAlloc_3728_; 
v_reuseFailAlloc_3728_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_3728_, 0, v___x_3718_);
lean_ctor_set_uint64(v_reuseFailAlloc_3728_, sizeof(void*)*1, v_tid_3712_);
v___x_3720_ = v_reuseFailAlloc_3728_;
goto v_reusejp_3719_;
}
v_reusejp_3719_:
{
lean_object* v___x_3722_; 
if (v_isShared_3711_ == 0)
{
lean_ctor_set(v___x_3710_, 4, v___x_3720_);
v___x_3722_ = v___x_3710_;
goto v_reusejp_3721_;
}
else
{
lean_object* v_reuseFailAlloc_3727_; 
v_reuseFailAlloc_3727_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3727_, 0, v_env_3700_);
lean_ctor_set(v_reuseFailAlloc_3727_, 1, v_nextMacroScope_3701_);
lean_ctor_set(v_reuseFailAlloc_3727_, 2, v_ngen_3702_);
lean_ctor_set(v_reuseFailAlloc_3727_, 3, v_auxDeclNGen_3703_);
lean_ctor_set(v_reuseFailAlloc_3727_, 4, v___x_3720_);
lean_ctor_set(v_reuseFailAlloc_3727_, 5, v_cache_3704_);
lean_ctor_set(v_reuseFailAlloc_3727_, 6, v_recordedDeps_3705_);
lean_ctor_set(v_reuseFailAlloc_3727_, 7, v_messages_3706_);
lean_ctor_set(v_reuseFailAlloc_3727_, 8, v_infoState_3707_);
lean_ctor_set(v_reuseFailAlloc_3727_, 9, v_snapshotTasks_3708_);
v___x_3722_ = v_reuseFailAlloc_3727_;
goto v_reusejp_3721_;
}
v_reusejp_3721_:
{
lean_object* v___x_3723_; lean_object* v___x_3725_; 
v___x_3723_ = lean_st_ref_put(v___y_3661_, v___x_3722_);
if (v_isShared_3686_ == 0)
{
lean_ctor_set(v___x_3685_, 0, v___x_3716_);
v___x_3725_ = v___x_3685_;
goto v_reusejp_3724_;
}
else
{
lean_object* v_reuseFailAlloc_3726_; 
v_reuseFailAlloc_3726_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3726_, 0, v___x_3716_);
v___x_3725_ = v_reuseFailAlloc_3726_;
goto v_reusejp_3724_;
}
v_reusejp_3724_:
{
return v___x_3725_;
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
lean_object* v_a_3736_; lean_object* v___x_3738_; uint8_t v_isShared_3739_; uint8_t v_isSharedCheck_3743_; 
lean_dec(v___x_3681_);
lean_dec_ref(v_env_3680_);
lean_dec_ref_known(v_msg_3678_, 3);
lean_dec_ref_known(v___x_3670_, 3);
lean_dec(v_ref_3656_);
lean_dec_ref(v_oldTraces_3654_);
v_a_3736_ = lean_ctor_get(v___x_3682_, 0);
v_isSharedCheck_3743_ = !lean_is_exclusive(v___x_3682_);
if (v_isSharedCheck_3743_ == 0)
{
v___x_3738_ = v___x_3682_;
v_isShared_3739_ = v_isSharedCheck_3743_;
goto v_resetjp_3737_;
}
else
{
lean_inc(v_a_3736_);
lean_dec(v___x_3682_);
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
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___boxed(lean_object* v_oldTraces_3744_, lean_object* v_data_3745_, lean_object* v_ref_3746_, lean_object* v_msg_3747_, lean_object* v___y_3748_, lean_object* v___y_3749_, lean_object* v___y_3750_, lean_object* v___y_3751_, lean_object* v___y_3752_){
_start:
{
lean_object* v_res_3753_; 
v_res_3753_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg(v_oldTraces_3744_, v_data_3745_, v_ref_3746_, v_msg_3747_, v___y_3748_, v___y_3749_, v___y_3750_, v___y_3751_);
lean_dec(v___y_3751_);
lean_dec_ref(v___y_3750_);
lean_dec(v___y_3749_);
lean_dec_ref(v___y_3748_);
return v_res_3753_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__0(void){
_start:
{
lean_object* v___x_3754_; double v___x_3755_; 
v___x_3754_ = lean_unsigned_to_nat(0u);
v___x_3755_ = lean_float_of_nat(v___x_3754_);
return v___x_3755_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__2(void){
_start:
{
lean_object* v___x_3757_; lean_object* v___x_3758_; 
v___x_3757_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__1));
v___x_3758_ = l_Lean_stringToMessageData(v___x_3757_);
return v___x_3758_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__3(void){
_start:
{
lean_object* v___x_3759_; double v___x_3760_; 
v___x_3759_ = lean_unsigned_to_nat(1000u);
v___x_3760_ = lean_float_of_nat(v___x_3759_);
return v___x_3760_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2(lean_object* v_cls_3761_, uint8_t v_collapsed_3762_, lean_object* v_tag_3763_, lean_object* v_opts_3764_, uint8_t v_clsEnabled_3765_, lean_object* v_oldTraces_3766_, lean_object* v_msg_3767_, lean_object* v_resStartStop_3768_, lean_object* v___y_3769_, lean_object* v___y_3770_, lean_object* v___y_3771_, lean_object* v___y_3772_, lean_object* v___y_3773_, lean_object* v___y_3774_){
_start:
{
lean_object* v_fst_3776_; lean_object* v_snd_3777_; lean_object* v___y_3779_; lean_object* v___y_3780_; lean_object* v_data_3781_; lean_object* v_fst_3784_; lean_object* v_snd_3785_; lean_object* v___x_3786_; uint8_t v___x_3787_; lean_object* v___y_3789_; lean_object* v_a_3790_; uint8_t v___y_3805_; double v___y_3837_; 
v_fst_3776_ = lean_ctor_get(v_resStartStop_3768_, 0);
lean_inc(v_fst_3776_);
v_snd_3777_ = lean_ctor_get(v_resStartStop_3768_, 1);
lean_inc(v_snd_3777_);
lean_dec_ref(v_resStartStop_3768_);
v_fst_3784_ = lean_ctor_get(v_snd_3777_, 0);
lean_inc(v_fst_3784_);
v_snd_3785_ = lean_ctor_get(v_snd_3777_, 1);
lean_inc(v_snd_3785_);
lean_dec(v_snd_3777_);
v___x_3786_ = l_Lean_trace_profiler;
v___x_3787_ = l_Lean_Option_get___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__1(v_opts_3764_, v___x_3786_);
if (v___x_3787_ == 0)
{
v___y_3805_ = v___x_3787_;
goto v___jp_3804_;
}
else
{
lean_object* v___x_3842_; uint8_t v___x_3843_; 
v___x_3842_ = l_Lean_trace_profiler_useHeartbeats;
v___x_3843_ = l_Lean_Option_get___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__1(v_opts_3764_, v___x_3842_);
if (v___x_3843_ == 0)
{
lean_object* v___x_3844_; lean_object* v___x_3845_; double v___x_3846_; double v___x_3847_; double v___x_3848_; 
v___x_3844_ = l_Lean_trace_profiler_threshold;
v___x_3845_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__5(v_opts_3764_, v___x_3844_);
v___x_3846_ = lean_float_of_nat(v___x_3845_);
v___x_3847_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__3, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__3_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__3);
v___x_3848_ = lean_float_div(v___x_3846_, v___x_3847_);
v___y_3837_ = v___x_3848_;
goto v___jp_3836_;
}
else
{
lean_object* v___x_3849_; lean_object* v___x_3850_; double v___x_3851_; 
v___x_3849_ = l_Lean_trace_profiler_threshold;
v___x_3850_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__5(v_opts_3764_, v___x_3849_);
v___x_3851_ = lean_float_of_nat(v___x_3850_);
v___y_3837_ = v___x_3851_;
goto v___jp_3836_;
}
}
v___jp_3778_:
{
lean_object* v___x_3782_; 
lean_inc(v___y_3780_);
v___x_3782_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg(v_oldTraces_3766_, v_data_3781_, v___y_3780_, v___y_3779_, v___y_3771_, v___y_3772_, v___y_3773_, v___y_3774_);
if (lean_obj_tag(v___x_3782_) == 0)
{
lean_object* v___x_3783_; 
lean_dec_ref_known(v___x_3782_, 1);
v___x_3783_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__3___redArg(v_fst_3776_);
return v___x_3783_;
}
else
{
lean_dec(v_fst_3776_);
return v___x_3782_;
}
}
v___jp_3788_:
{
uint8_t v_result_3791_; lean_object* v___x_3792_; lean_object* v___x_3793_; double v___x_3794_; lean_object* v_data_3795_; 
v_result_3791_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__4(v_fst_3776_);
v___x_3792_ = lean_box(v_result_3791_);
v___x_3793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3793_, 0, v___x_3792_);
v___x_3794_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__0);
lean_inc_ref(v_tag_3763_);
lean_inc_ref(v___x_3793_);
lean_inc(v_cls_3761_);
v_data_3795_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_3795_, 0, v_cls_3761_);
lean_ctor_set(v_data_3795_, 1, v___x_3793_);
lean_ctor_set(v_data_3795_, 2, v_tag_3763_);
lean_ctor_set_float(v_data_3795_, sizeof(void*)*3, v___x_3794_);
lean_ctor_set_float(v_data_3795_, sizeof(void*)*3 + 8, v___x_3794_);
lean_ctor_set_uint8(v_data_3795_, sizeof(void*)*3 + 16, v_collapsed_3762_);
if (v___x_3787_ == 0)
{
lean_dec_ref_known(v___x_3793_, 1);
lean_dec(v_snd_3785_);
lean_dec(v_fst_3784_);
lean_dec_ref(v_tag_3763_);
lean_dec(v_cls_3761_);
v___y_3779_ = v_a_3790_;
v___y_3780_ = v___y_3789_;
v_data_3781_ = v_data_3795_;
goto v___jp_3778_;
}
else
{
lean_object* v_data_3796_; double v___x_3797_; double v___x_3798_; 
lean_dec_ref_known(v_data_3795_, 3);
v_data_3796_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_3796_, 0, v_cls_3761_);
lean_ctor_set(v_data_3796_, 1, v___x_3793_);
lean_ctor_set(v_data_3796_, 2, v_tag_3763_);
v___x_3797_ = lean_unbox_float(v_fst_3784_);
lean_dec(v_fst_3784_);
lean_ctor_set_float(v_data_3796_, sizeof(void*)*3, v___x_3797_);
v___x_3798_ = lean_unbox_float(v_snd_3785_);
lean_dec(v_snd_3785_);
lean_ctor_set_float(v_data_3796_, sizeof(void*)*3 + 8, v___x_3798_);
lean_ctor_set_uint8(v_data_3796_, sizeof(void*)*3 + 16, v_collapsed_3762_);
v___y_3779_ = v_a_3790_;
v___y_3780_ = v___y_3789_;
v_data_3781_ = v_data_3796_;
goto v___jp_3778_;
}
}
v___jp_3799_:
{
lean_object* v_ref_3800_; lean_object* v___x_3801_; 
v_ref_3800_ = lean_ctor_get(v___y_3773_, 2);
lean_inc(v___y_3774_);
lean_inc_ref(v___y_3773_);
lean_inc(v___y_3772_);
lean_inc_ref(v___y_3771_);
lean_inc(v___y_3770_);
lean_inc_ref(v___y_3769_);
lean_inc(v_fst_3776_);
v___x_3801_ = lean_apply_8(v_msg_3767_, v_fst_3776_, v___y_3769_, v___y_3770_, v___y_3771_, v___y_3772_, v___y_3773_, v___y_3774_, lean_box(0));
if (lean_obj_tag(v___x_3801_) == 0)
{
lean_object* v_a_3802_; 
v_a_3802_ = lean_ctor_get(v___x_3801_, 0);
lean_inc(v_a_3802_);
lean_dec_ref_known(v___x_3801_, 1);
v___y_3789_ = v_ref_3800_;
v_a_3790_ = v_a_3802_;
goto v___jp_3788_;
}
else
{
lean_object* v___x_3803_; 
lean_dec_ref_known(v___x_3801_, 1);
v___x_3803_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__2);
v___y_3789_ = v_ref_3800_;
v_a_3790_ = v___x_3803_;
goto v___jp_3788_;
}
}
v___jp_3804_:
{
if (v_clsEnabled_3765_ == 0)
{
if (v___y_3805_ == 0)
{
lean_object* v___x_3806_; lean_object* v_traceState_3807_; lean_object* v_env_3808_; lean_object* v_nextMacroScope_3809_; lean_object* v_ngen_3810_; lean_object* v_auxDeclNGen_3811_; lean_object* v_cache_3812_; lean_object* v_recordedDeps_3813_; lean_object* v_messages_3814_; lean_object* v_infoState_3815_; lean_object* v_snapshotTasks_3816_; lean_object* v___x_3818_; uint8_t v_isShared_3819_; uint8_t v_isSharedCheck_3835_; 
lean_dec(v_snd_3785_);
lean_dec(v_fst_3784_);
lean_dec_ref(v_msg_3767_);
lean_dec_ref(v_tag_3763_);
lean_dec(v_cls_3761_);
v___x_3806_ = lean_st_ref_take(v___y_3774_);
v_traceState_3807_ = lean_ctor_get(v___x_3806_, 4);
v_env_3808_ = lean_ctor_get(v___x_3806_, 0);
v_nextMacroScope_3809_ = lean_ctor_get(v___x_3806_, 1);
v_ngen_3810_ = lean_ctor_get(v___x_3806_, 2);
v_auxDeclNGen_3811_ = lean_ctor_get(v___x_3806_, 3);
v_cache_3812_ = lean_ctor_get(v___x_3806_, 5);
v_recordedDeps_3813_ = lean_ctor_get(v___x_3806_, 6);
v_messages_3814_ = lean_ctor_get(v___x_3806_, 7);
v_infoState_3815_ = lean_ctor_get(v___x_3806_, 8);
v_snapshotTasks_3816_ = lean_ctor_get(v___x_3806_, 9);
v_isSharedCheck_3835_ = !lean_is_exclusive(v___x_3806_);
if (v_isSharedCheck_3835_ == 0)
{
v___x_3818_ = v___x_3806_;
v_isShared_3819_ = v_isSharedCheck_3835_;
goto v_resetjp_3817_;
}
else
{
lean_inc(v_snapshotTasks_3816_);
lean_inc(v_infoState_3815_);
lean_inc(v_messages_3814_);
lean_inc(v_recordedDeps_3813_);
lean_inc(v_cache_3812_);
lean_inc(v_traceState_3807_);
lean_inc(v_auxDeclNGen_3811_);
lean_inc(v_ngen_3810_);
lean_inc(v_nextMacroScope_3809_);
lean_inc(v_env_3808_);
lean_dec(v___x_3806_);
v___x_3818_ = lean_box(0);
v_isShared_3819_ = v_isSharedCheck_3835_;
goto v_resetjp_3817_;
}
v_resetjp_3817_:
{
uint64_t v_tid_3820_; lean_object* v_traces_3821_; lean_object* v___x_3823_; uint8_t v_isShared_3824_; uint8_t v_isSharedCheck_3834_; 
v_tid_3820_ = lean_ctor_get_uint64(v_traceState_3807_, sizeof(void*)*1);
v_traces_3821_ = lean_ctor_get(v_traceState_3807_, 0);
v_isSharedCheck_3834_ = !lean_is_exclusive(v_traceState_3807_);
if (v_isSharedCheck_3834_ == 0)
{
v___x_3823_ = v_traceState_3807_;
v_isShared_3824_ = v_isSharedCheck_3834_;
goto v_resetjp_3822_;
}
else
{
lean_inc(v_traces_3821_);
lean_dec(v_traceState_3807_);
v___x_3823_ = lean_box(0);
v_isShared_3824_ = v_isSharedCheck_3834_;
goto v_resetjp_3822_;
}
v_resetjp_3822_:
{
lean_object* v___x_3825_; lean_object* v___x_3827_; 
v___x_3825_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_3766_, v_traces_3821_);
lean_dec_ref(v_traces_3821_);
if (v_isShared_3824_ == 0)
{
lean_ctor_set(v___x_3823_, 0, v___x_3825_);
v___x_3827_ = v___x_3823_;
goto v_reusejp_3826_;
}
else
{
lean_object* v_reuseFailAlloc_3833_; 
v_reuseFailAlloc_3833_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_3833_, 0, v___x_3825_);
lean_ctor_set_uint64(v_reuseFailAlloc_3833_, sizeof(void*)*1, v_tid_3820_);
v___x_3827_ = v_reuseFailAlloc_3833_;
goto v_reusejp_3826_;
}
v_reusejp_3826_:
{
lean_object* v___x_3829_; 
if (v_isShared_3819_ == 0)
{
lean_ctor_set(v___x_3818_, 4, v___x_3827_);
v___x_3829_ = v___x_3818_;
goto v_reusejp_3828_;
}
else
{
lean_object* v_reuseFailAlloc_3832_; 
v_reuseFailAlloc_3832_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3832_, 0, v_env_3808_);
lean_ctor_set(v_reuseFailAlloc_3832_, 1, v_nextMacroScope_3809_);
lean_ctor_set(v_reuseFailAlloc_3832_, 2, v_ngen_3810_);
lean_ctor_set(v_reuseFailAlloc_3832_, 3, v_auxDeclNGen_3811_);
lean_ctor_set(v_reuseFailAlloc_3832_, 4, v___x_3827_);
lean_ctor_set(v_reuseFailAlloc_3832_, 5, v_cache_3812_);
lean_ctor_set(v_reuseFailAlloc_3832_, 6, v_recordedDeps_3813_);
lean_ctor_set(v_reuseFailAlloc_3832_, 7, v_messages_3814_);
lean_ctor_set(v_reuseFailAlloc_3832_, 8, v_infoState_3815_);
lean_ctor_set(v_reuseFailAlloc_3832_, 9, v_snapshotTasks_3816_);
v___x_3829_ = v_reuseFailAlloc_3832_;
goto v_reusejp_3828_;
}
v_reusejp_3828_:
{
lean_object* v___x_3830_; lean_object* v___x_3831_; 
v___x_3830_ = lean_st_ref_put(v___y_3774_, v___x_3829_);
v___x_3831_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__3___redArg(v_fst_3776_);
return v___x_3831_;
}
}
}
}
}
else
{
goto v___jp_3799_;
}
}
else
{
goto v___jp_3799_;
}
}
v___jp_3836_:
{
double v___x_3838_; double v___x_3839_; double v___x_3840_; uint8_t v___x_3841_; 
v___x_3838_ = lean_unbox_float(v_snd_3785_);
v___x_3839_ = lean_unbox_float(v_fst_3784_);
v___x_3840_ = lean_float_sub(v___x_3838_, v___x_3839_);
v___x_3841_ = lean_float_decLt(v___y_3837_, v___x_3840_);
v___y_3805_ = v___x_3841_;
goto v___jp_3804_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___boxed(lean_object* v_cls_3852_, lean_object* v_collapsed_3853_, lean_object* v_tag_3854_, lean_object* v_opts_3855_, lean_object* v_clsEnabled_3856_, lean_object* v_oldTraces_3857_, lean_object* v_msg_3858_, lean_object* v_resStartStop_3859_, lean_object* v___y_3860_, lean_object* v___y_3861_, lean_object* v___y_3862_, lean_object* v___y_3863_, lean_object* v___y_3864_, lean_object* v___y_3865_, lean_object* v___y_3866_){
_start:
{
uint8_t v_collapsed_boxed_3867_; uint8_t v_clsEnabled_boxed_3868_; lean_object* v_res_3869_; 
v_collapsed_boxed_3867_ = lean_unbox(v_collapsed_3853_);
v_clsEnabled_boxed_3868_ = lean_unbox(v_clsEnabled_3856_);
v_res_3869_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2(v_cls_3852_, v_collapsed_boxed_3867_, v_tag_3854_, v_opts_3855_, v_clsEnabled_boxed_3868_, v_oldTraces_3857_, v_msg_3858_, v_resStartStop_3859_, v___y_3860_, v___y_3861_, v___y_3862_, v___y_3863_, v___y_3864_, v___y_3865_);
lean_dec(v___y_3865_);
lean_dec_ref(v___y_3864_);
lean_dec(v___y_3863_);
lean_dec_ref(v___y_3862_);
lean_dec(v___y_3861_);
lean_dec_ref(v___y_3860_);
lean_dec_ref(v_opts_3855_);
return v_res_3869_;
}
}
static double _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__1(void){
_start:
{
lean_object* v___x_3873_; double v___x_3874_; 
v___x_3873_ = lean_unsigned_to_nat(1000000000u);
v___x_3874_ = lean_float_of_nat(v___x_3873_);
return v___x_3874_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7(void){
_start:
{
lean_object* v___x_3883_; lean_object* v___x_3884_; lean_object* v___x_3885_; 
v___x_3883_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__3));
v___x_3884_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__6));
v___x_3885_ = l_Lean_Name_append(v___x_3884_, v___x_3883_);
return v___x_3885_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg(lean_object* v_upperBound_3886_, lean_object* v___x_3887_, lean_object* v_a_3888_, lean_object* v_b_3889_, lean_object* v___y_3890_, lean_object* v___y_3891_, lean_object* v___y_3892_, lean_object* v___y_3893_, lean_object* v___y_3894_, lean_object* v___y_3895_){
_start:
{
lean_object* v_a_3898_; uint8_t v___x_3902_; 
v___x_3902_ = lean_nat_dec_lt(v_a_3888_, v_upperBound_3886_);
if (v___x_3902_ == 0)
{
lean_object* v___x_3903_; 
lean_dec(v_a_3888_);
v___x_3903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3903_, 0, v_b_3889_);
return v___x_3903_;
}
else
{
lean_object* v___x_3904_; lean_object* v_toSignature_3905_; lean_object* v_value_3906_; lean_object* v_name_3907_; lean_object* v_params_3908_; uint8_t v_safe_3909_; lean_object* v___x_3910_; lean_object* v___x_3911_; 
lean_dec_ref(v_b_3889_);
v___x_3904_ = lean_array_fget_borrowed(v___x_3887_, v_a_3888_);
v_toSignature_3905_ = lean_ctor_get(v___x_3904_, 0);
v_value_3906_ = lean_ctor_get(v___x_3904_, 1);
v_name_3907_ = lean_ctor_get(v_toSignature_3905_, 0);
v_params_3908_ = lean_ctor_get(v_toSignature_3905_, 3);
v_safe_3909_ = lean_ctor_get_uint8(v_toSignature_3905_, sizeof(void*)*4);
v___x_3910_ = lean_box(0);
v___x_3911_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__0));
if (v_safe_3909_ == 0)
{
v_a_3898_ = v___x_3911_;
goto v___jp_3897_;
}
else
{
lean_object* v___f_3912_; lean_object* v___x_3913_; 
lean_inc(v_name_3907_);
v___f_3912_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___lam__0___boxed), 9, 1);
lean_closure_set(v___f_3912_, 0, v_name_3907_);
v___x_3913_ = l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal___redArg(v_a_3888_, v___y_3891_);
if (lean_obj_tag(v___x_3913_) == 0)
{
lean_object* v_a_3914_; lean_object* v___y_3916_; lean_object* v_decls_3946_; lean_object* v___x_3947_; lean_object* v___x_3948_; lean_object* v___x_3949_; lean_object* v___y_3951_; lean_object* v___y_3952_; lean_object* v___y_3953_; lean_object* v___y_3954_; uint8_t v___y_3955_; lean_object* v___y_3956_; lean_object* v_a_3957_; lean_object* v___y_3970_; lean_object* v___y_3971_; lean_object* v___y_3972_; lean_object* v___y_3973_; uint8_t v___y_3974_; lean_object* v___y_3975_; lean_object* v_a_3976_; lean_object* v___y_3986_; lean_object* v___y_3987_; lean_object* v___y_3988_; uint8_t v___y_3989_; lean_object* v___y_3990_; uint8_t v___x_4056_; 
v_a_3914_ = lean_ctor_get(v___x_3913_, 0);
lean_inc(v_a_3914_);
lean_dec_ref_known(v___x_3913_, 1);
v_decls_3946_ = lean_ctor_get(v___y_3890_, 0);
v___x_3947_ = lean_unsigned_to_nat(0u);
v___x_3948_ = lean_array_get_size(v_params_3908_);
lean_inc(v_a_3888_);
lean_inc_ref(v_decls_3946_);
v___x_3949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3949_, 0, v_decls_3946_);
lean_ctor_set(v___x_3949_, 1, v_a_3888_);
v___x_4056_ = lean_nat_dec_lt(v___x_3947_, v___x_3948_);
if (v___x_4056_ == 0)
{
goto v___jp_4039_;
}
else
{
size_t v___x_4057_; size_t v___x_4058_; lean_object* v___x_4059_; 
v___x_4057_ = ((size_t)0ULL);
v___x_4058_ = lean_usize_of_nat(v___x_3948_);
v___x_4059_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_interpCode_spec__7___redArg(v_params_3908_, v___x_4057_, v___x_4058_, v___x_3910_, v___x_3949_, v___y_3891_, v___y_3895_);
if (lean_obj_tag(v___x_4059_) == 0)
{
lean_dec_ref_known(v___x_4059_, 1);
goto v___jp_4039_;
}
else
{
lean_object* v_a_4060_; lean_object* v___x_4062_; uint8_t v_isShared_4063_; uint8_t v_isSharedCheck_4067_; 
lean_dec_ref_known(v___x_3949_, 2);
lean_dec(v_a_3914_);
lean_dec_ref(v___f_3912_);
lean_dec(v_a_3888_);
v_a_4060_ = lean_ctor_get(v___x_4059_, 0);
v_isSharedCheck_4067_ = !lean_is_exclusive(v___x_4059_);
if (v_isSharedCheck_4067_ == 0)
{
v___x_4062_ = v___x_4059_;
v_isShared_4063_ = v_isSharedCheck_4067_;
goto v_resetjp_4061_;
}
else
{
lean_inc(v_a_4060_);
lean_dec(v___x_4059_);
v___x_4062_ = lean_box(0);
v_isShared_4063_ = v_isSharedCheck_4067_;
goto v_resetjp_4061_;
}
v_resetjp_4061_:
{
lean_object* v___x_4065_; 
if (v_isShared_4063_ == 0)
{
v___x_4065_ = v___x_4062_;
goto v_reusejp_4064_;
}
else
{
lean_object* v_reuseFailAlloc_4066_; 
v_reuseFailAlloc_4066_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4066_, 0, v_a_4060_);
v___x_4065_ = v_reuseFailAlloc_4066_;
goto v_reusejp_4064_;
}
v_reusejp_4064_:
{
return v___x_4065_;
}
}
}
}
v___jp_3915_:
{
if (lean_obj_tag(v___y_3916_) == 0)
{
lean_object* v___x_3917_; 
lean_dec_ref_known(v___y_3916_, 1);
v___x_3917_ = l_Lean_Compiler_LCNF_UnreachableBranches_getFunVal___redArg(v_a_3888_, v___y_3891_);
if (lean_obj_tag(v___x_3917_) == 0)
{
lean_object* v_a_3918_; lean_object* v___x_3920_; uint8_t v_isShared_3921_; uint8_t v_isSharedCheck_3929_; 
v_a_3918_ = lean_ctor_get(v___x_3917_, 0);
v_isSharedCheck_3929_ = !lean_is_exclusive(v___x_3917_);
if (v_isSharedCheck_3929_ == 0)
{
v___x_3920_ = v___x_3917_;
v_isShared_3921_ = v_isSharedCheck_3929_;
goto v_resetjp_3919_;
}
else
{
lean_inc(v_a_3918_);
lean_dec(v___x_3917_);
v___x_3920_ = lean_box(0);
v_isShared_3921_ = v_isSharedCheck_3929_;
goto v_resetjp_3919_;
}
v_resetjp_3919_:
{
uint8_t v___x_3922_; 
v___x_3922_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_beq(v_a_3914_, v_a_3918_);
lean_dec(v_a_3918_);
lean_dec(v_a_3914_);
if (v___x_3922_ == 0)
{
lean_object* v___x_3923_; lean_object* v___x_3924_; lean_object* v___x_3925_; lean_object* v___x_3927_; 
lean_dec(v_a_3888_);
v___x_3923_ = lean_box(v___x_3902_);
v___x_3924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3924_, 0, v___x_3923_);
v___x_3925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3925_, 0, v___x_3924_);
lean_ctor_set(v___x_3925_, 1, v___x_3910_);
if (v_isShared_3921_ == 0)
{
lean_ctor_set(v___x_3920_, 0, v___x_3925_);
v___x_3927_ = v___x_3920_;
goto v_reusejp_3926_;
}
else
{
lean_object* v_reuseFailAlloc_3928_; 
v_reuseFailAlloc_3928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3928_, 0, v___x_3925_);
v___x_3927_ = v_reuseFailAlloc_3928_;
goto v_reusejp_3926_;
}
v_reusejp_3926_:
{
return v___x_3927_;
}
}
else
{
lean_del_object(v___x_3920_);
v_a_3898_ = v___x_3911_;
goto v___jp_3897_;
}
}
}
else
{
lean_object* v_a_3930_; lean_object* v___x_3932_; uint8_t v_isShared_3933_; uint8_t v_isSharedCheck_3937_; 
lean_dec(v_a_3914_);
lean_dec(v_a_3888_);
v_a_3930_ = lean_ctor_get(v___x_3917_, 0);
v_isSharedCheck_3937_ = !lean_is_exclusive(v___x_3917_);
if (v_isSharedCheck_3937_ == 0)
{
v___x_3932_ = v___x_3917_;
v_isShared_3933_ = v_isSharedCheck_3937_;
goto v_resetjp_3931_;
}
else
{
lean_inc(v_a_3930_);
lean_dec(v___x_3917_);
v___x_3932_ = lean_box(0);
v_isShared_3933_ = v_isSharedCheck_3937_;
goto v_resetjp_3931_;
}
v_resetjp_3931_:
{
lean_object* v___x_3935_; 
if (v_isShared_3933_ == 0)
{
v___x_3935_ = v___x_3932_;
goto v_reusejp_3934_;
}
else
{
lean_object* v_reuseFailAlloc_3936_; 
v_reuseFailAlloc_3936_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3936_, 0, v_a_3930_);
v___x_3935_ = v_reuseFailAlloc_3936_;
goto v_reusejp_3934_;
}
v_reusejp_3934_:
{
return v___x_3935_;
}
}
}
}
else
{
lean_object* v_a_3938_; lean_object* v___x_3940_; uint8_t v_isShared_3941_; uint8_t v_isSharedCheck_3945_; 
lean_dec(v_a_3914_);
lean_dec(v_a_3888_);
v_a_3938_ = lean_ctor_get(v___y_3916_, 0);
v_isSharedCheck_3945_ = !lean_is_exclusive(v___y_3916_);
if (v_isSharedCheck_3945_ == 0)
{
v___x_3940_ = v___y_3916_;
v_isShared_3941_ = v_isSharedCheck_3945_;
goto v_resetjp_3939_;
}
else
{
lean_inc(v_a_3938_);
lean_dec(v___y_3916_);
v___x_3940_ = lean_box(0);
v_isShared_3941_ = v_isSharedCheck_3945_;
goto v_resetjp_3939_;
}
v_resetjp_3939_:
{
lean_object* v___x_3943_; 
if (v_isShared_3941_ == 0)
{
v___x_3943_ = v___x_3940_;
goto v_reusejp_3942_;
}
else
{
lean_object* v_reuseFailAlloc_3944_; 
v_reuseFailAlloc_3944_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3944_, 0, v_a_3938_);
v___x_3943_ = v_reuseFailAlloc_3944_;
goto v_reusejp_3942_;
}
v_reusejp_3942_:
{
return v___x_3943_;
}
}
}
}
v___jp_3950_:
{
lean_object* v___x_3958_; double v___x_3959_; double v___x_3960_; double v___x_3961_; double v___x_3962_; double v___x_3963_; lean_object* v___x_3964_; lean_object* v___x_3965_; lean_object* v___x_3966_; lean_object* v___x_3967_; lean_object* v___x_3968_; 
v___x_3958_ = lean_io_mono_nanos_now_unobserved();
v___x_3959_ = lean_float_of_nat(v___y_3951_);
v___x_3960_ = lean_float_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__1, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__1);
v___x_3961_ = lean_float_div(v___x_3959_, v___x_3960_);
v___x_3962_ = lean_float_of_nat(v___x_3958_);
v___x_3963_ = lean_float_div(v___x_3962_, v___x_3960_);
v___x_3964_ = lean_box_float(v___x_3961_);
v___x_3965_ = lean_box_float(v___x_3963_);
v___x_3966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3966_, 0, v___x_3964_);
lean_ctor_set(v___x_3966_, 1, v___x_3965_);
v___x_3967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3967_, 0, v_a_3957_);
lean_ctor_set(v___x_3967_, 1, v___x_3966_);
lean_inc_ref(v___y_3953_);
lean_inc(v___y_3954_);
v___x_3968_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2(v___y_3954_, v___x_3902_, v___y_3953_, v___y_3956_, v___y_3955_, v___y_3952_, v___f_3912_, v___x_3967_, v___x_3949_, v___y_3891_, v___y_3892_, v___y_3893_, v___y_3894_, v___y_3895_);
lean_dec_ref_known(v___x_3949_, 2);
v___y_3916_ = v___x_3968_;
goto v___jp_3915_;
}
v___jp_3969_:
{
lean_object* v___x_3977_; double v___x_3978_; double v___x_3979_; lean_object* v___x_3980_; lean_object* v___x_3981_; lean_object* v___x_3982_; lean_object* v___x_3983_; lean_object* v___x_3984_; 
v___x_3977_ = lean_io_get_num_heartbeats_unobserved();
v___x_3978_ = lean_float_of_nat(v___y_3972_);
v___x_3979_ = lean_float_of_nat(v___x_3977_);
v___x_3980_ = lean_box_float(v___x_3978_);
v___x_3981_ = lean_box_float(v___x_3979_);
v___x_3982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3982_, 0, v___x_3980_);
lean_ctor_set(v___x_3982_, 1, v___x_3981_);
v___x_3983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3983_, 0, v_a_3976_);
lean_ctor_set(v___x_3983_, 1, v___x_3982_);
lean_inc_ref(v___y_3971_);
lean_inc(v___y_3973_);
v___x_3984_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2(v___y_3973_, v___x_3902_, v___y_3971_, v___y_3975_, v___y_3974_, v___y_3970_, v___f_3912_, v___x_3983_, v___x_3949_, v___y_3891_, v___y_3892_, v___y_3893_, v___y_3894_, v___y_3895_);
lean_dec_ref_known(v___x_3949_, 2);
v___y_3916_ = v___x_3984_;
goto v___jp_3915_;
}
v___jp_3985_:
{
lean_object* v___x_3991_; 
v___x_3991_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg(v___y_3895_);
if (lean_obj_tag(v___x_3991_) == 0)
{
lean_object* v_a_3992_; lean_object* v___x_3993_; uint8_t v___x_3994_; 
v_a_3992_ = lean_ctor_get(v___x_3991_, 0);
lean_inc(v_a_3992_);
lean_dec_ref_known(v___x_3991_, 1);
v___x_3993_ = l_Lean_trace_profiler_useHeartbeats;
v___x_3994_ = l_Lean_Option_get___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__1(v___y_3990_, v___x_3993_);
if (v___x_3994_ == 0)
{
lean_object* v___x_3995_; lean_object* v___x_3996_; 
v___x_3995_ = lean_io_mono_nanos_now_unobserved();
v___x_3996_ = l_Lean_Compiler_LCNF_UnreachableBranches_interpCode(v___y_3987_, v___x_3949_, v___y_3891_, v___y_3892_, v___y_3893_, v___y_3894_, v___y_3895_);
if (lean_obj_tag(v___x_3996_) == 0)
{
lean_object* v_a_3997_; lean_object* v___x_3999_; uint8_t v_isShared_4000_; uint8_t v_isSharedCheck_4004_; 
v_a_3997_ = lean_ctor_get(v___x_3996_, 0);
v_isSharedCheck_4004_ = !lean_is_exclusive(v___x_3996_);
if (v_isSharedCheck_4004_ == 0)
{
v___x_3999_ = v___x_3996_;
v_isShared_4000_ = v_isSharedCheck_4004_;
goto v_resetjp_3998_;
}
else
{
lean_inc(v_a_3997_);
lean_dec(v___x_3996_);
v___x_3999_ = lean_box(0);
v_isShared_4000_ = v_isSharedCheck_4004_;
goto v_resetjp_3998_;
}
v_resetjp_3998_:
{
lean_object* v___x_4002_; 
if (v_isShared_4000_ == 0)
{
lean_ctor_set_tag(v___x_3999_, 1);
v___x_4002_ = v___x_3999_;
goto v_reusejp_4001_;
}
else
{
lean_object* v_reuseFailAlloc_4003_; 
v_reuseFailAlloc_4003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4003_, 0, v_a_3997_);
v___x_4002_ = v_reuseFailAlloc_4003_;
goto v_reusejp_4001_;
}
v_reusejp_4001_:
{
v___y_3951_ = v___x_3995_;
v___y_3952_ = v_a_3992_;
v___y_3953_ = v___y_3986_;
v___y_3954_ = v___y_3988_;
v___y_3955_ = v___y_3989_;
v___y_3956_ = v___y_3990_;
v_a_3957_ = v___x_4002_;
goto v___jp_3950_;
}
}
}
else
{
lean_object* v_a_4005_; lean_object* v___x_4007_; uint8_t v_isShared_4008_; uint8_t v_isSharedCheck_4012_; 
v_a_4005_ = lean_ctor_get(v___x_3996_, 0);
v_isSharedCheck_4012_ = !lean_is_exclusive(v___x_3996_);
if (v_isSharedCheck_4012_ == 0)
{
v___x_4007_ = v___x_3996_;
v_isShared_4008_ = v_isSharedCheck_4012_;
goto v_resetjp_4006_;
}
else
{
lean_inc(v_a_4005_);
lean_dec(v___x_3996_);
v___x_4007_ = lean_box(0);
v_isShared_4008_ = v_isSharedCheck_4012_;
goto v_resetjp_4006_;
}
v_resetjp_4006_:
{
lean_object* v___x_4010_; 
if (v_isShared_4008_ == 0)
{
lean_ctor_set_tag(v___x_4007_, 0);
v___x_4010_ = v___x_4007_;
goto v_reusejp_4009_;
}
else
{
lean_object* v_reuseFailAlloc_4011_; 
v_reuseFailAlloc_4011_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4011_, 0, v_a_4005_);
v___x_4010_ = v_reuseFailAlloc_4011_;
goto v_reusejp_4009_;
}
v_reusejp_4009_:
{
v___y_3951_ = v___x_3995_;
v___y_3952_ = v_a_3992_;
v___y_3953_ = v___y_3986_;
v___y_3954_ = v___y_3988_;
v___y_3955_ = v___y_3989_;
v___y_3956_ = v___y_3990_;
v_a_3957_ = v___x_4010_;
goto v___jp_3950_;
}
}
}
}
else
{
lean_object* v___x_4013_; lean_object* v___x_4014_; 
v___x_4013_ = lean_io_get_num_heartbeats_unobserved();
v___x_4014_ = l_Lean_Compiler_LCNF_UnreachableBranches_interpCode(v___y_3987_, v___x_3949_, v___y_3891_, v___y_3892_, v___y_3893_, v___y_3894_, v___y_3895_);
if (lean_obj_tag(v___x_4014_) == 0)
{
lean_object* v_a_4015_; lean_object* v___x_4017_; uint8_t v_isShared_4018_; uint8_t v_isSharedCheck_4022_; 
v_a_4015_ = lean_ctor_get(v___x_4014_, 0);
v_isSharedCheck_4022_ = !lean_is_exclusive(v___x_4014_);
if (v_isSharedCheck_4022_ == 0)
{
v___x_4017_ = v___x_4014_;
v_isShared_4018_ = v_isSharedCheck_4022_;
goto v_resetjp_4016_;
}
else
{
lean_inc(v_a_4015_);
lean_dec(v___x_4014_);
v___x_4017_ = lean_box(0);
v_isShared_4018_ = v_isSharedCheck_4022_;
goto v_resetjp_4016_;
}
v_resetjp_4016_:
{
lean_object* v___x_4020_; 
if (v_isShared_4018_ == 0)
{
lean_ctor_set_tag(v___x_4017_, 1);
v___x_4020_ = v___x_4017_;
goto v_reusejp_4019_;
}
else
{
lean_object* v_reuseFailAlloc_4021_; 
v_reuseFailAlloc_4021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4021_, 0, v_a_4015_);
v___x_4020_ = v_reuseFailAlloc_4021_;
goto v_reusejp_4019_;
}
v_reusejp_4019_:
{
v___y_3970_ = v_a_3992_;
v___y_3971_ = v___y_3986_;
v___y_3972_ = v___x_4013_;
v___y_3973_ = v___y_3988_;
v___y_3974_ = v___y_3989_;
v___y_3975_ = v___y_3990_;
v_a_3976_ = v___x_4020_;
goto v___jp_3969_;
}
}
}
else
{
lean_object* v_a_4023_; lean_object* v___x_4025_; uint8_t v_isShared_4026_; uint8_t v_isSharedCheck_4030_; 
v_a_4023_ = lean_ctor_get(v___x_4014_, 0);
v_isSharedCheck_4030_ = !lean_is_exclusive(v___x_4014_);
if (v_isSharedCheck_4030_ == 0)
{
v___x_4025_ = v___x_4014_;
v_isShared_4026_ = v_isSharedCheck_4030_;
goto v_resetjp_4024_;
}
else
{
lean_inc(v_a_4023_);
lean_dec(v___x_4014_);
v___x_4025_ = lean_box(0);
v_isShared_4026_ = v_isSharedCheck_4030_;
goto v_resetjp_4024_;
}
v_resetjp_4024_:
{
lean_object* v___x_4028_; 
if (v_isShared_4026_ == 0)
{
lean_ctor_set_tag(v___x_4025_, 0);
v___x_4028_ = v___x_4025_;
goto v_reusejp_4027_;
}
else
{
lean_object* v_reuseFailAlloc_4029_; 
v_reuseFailAlloc_4029_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4029_, 0, v_a_4023_);
v___x_4028_ = v_reuseFailAlloc_4029_;
goto v_reusejp_4027_;
}
v_reusejp_4027_:
{
v___y_3970_ = v_a_3992_;
v___y_3971_ = v___y_3986_;
v___y_3972_ = v___x_4013_;
v___y_3973_ = v___y_3988_;
v___y_3974_ = v___y_3989_;
v___y_3975_ = v___y_3990_;
v_a_3976_ = v___x_4028_;
goto v___jp_3969_;
}
}
}
}
}
else
{
lean_object* v_a_4031_; lean_object* v___x_4033_; uint8_t v_isShared_4034_; uint8_t v_isSharedCheck_4038_; 
lean_dec_ref(v___y_3987_);
lean_dec_ref_known(v___x_3949_, 2);
lean_dec(v_a_3914_);
lean_dec_ref(v___f_3912_);
lean_dec(v_a_3888_);
v_a_4031_ = lean_ctor_get(v___x_3991_, 0);
v_isSharedCheck_4038_ = !lean_is_exclusive(v___x_3991_);
if (v_isSharedCheck_4038_ == 0)
{
v___x_4033_ = v___x_3991_;
v_isShared_4034_ = v_isSharedCheck_4038_;
goto v_resetjp_4032_;
}
else
{
lean_inc(v_a_4031_);
lean_dec(v___x_3991_);
v___x_4033_ = lean_box(0);
v_isShared_4034_ = v_isSharedCheck_4038_;
goto v_resetjp_4032_;
}
v_resetjp_4032_:
{
lean_object* v___x_4036_; 
if (v_isShared_4034_ == 0)
{
v___x_4036_ = v___x_4033_;
goto v_reusejp_4035_;
}
else
{
lean_object* v_reuseFailAlloc_4037_; 
v_reuseFailAlloc_4037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4037_, 0, v_a_4031_);
v___x_4036_ = v_reuseFailAlloc_4037_;
goto v_reusejp_4035_;
}
v_reusejp_4035_:
{
return v___x_4036_;
}
}
}
}
v___jp_4039_:
{
if (lean_obj_tag(v_value_3906_) == 0)
{
lean_object* v_toCold_4040_; lean_object* v_options_4041_; uint8_t v_hasTrace_4042_; 
v_toCold_4040_ = lean_ctor_get(v___y_3894_, 0);
v_options_4041_ = lean_ctor_get(v_toCold_4040_, 2);
v_hasTrace_4042_ = lean_ctor_get_uint8(v_options_4041_, sizeof(void*)*1);
if (v_hasTrace_4042_ == 0)
{
lean_object* v_code_4043_; lean_object* v___x_4044_; 
lean_dec_ref(v___f_3912_);
v_code_4043_ = lean_ctor_get(v_value_3906_, 0);
lean_inc_ref(v_code_4043_);
v___x_4044_ = l_Lean_Compiler_LCNF_UnreachableBranches_interpCode(v_code_4043_, v___x_3949_, v___y_3891_, v___y_3892_, v___y_3893_, v___y_3894_, v___y_3895_);
lean_dec_ref_known(v___x_3949_, 2);
v___y_3916_ = v___x_4044_;
goto v___jp_3915_;
}
else
{
lean_object* v_code_4045_; lean_object* v_inheritedTraceOptions_4046_; lean_object* v___x_4047_; lean_object* v___x_4048_; lean_object* v___x_4049_; uint8_t v___x_4050_; 
v_code_4045_ = lean_ctor_get(v_value_3906_, 0);
v_inheritedTraceOptions_4046_ = lean_ctor_get(v_toCold_4040_, 11);
v___x_4047_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__3));
v___x_4048_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__4));
v___x_4049_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7);
v___x_4050_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4046_, v_options_4041_, v___x_4049_);
if (v___x_4050_ == 0)
{
lean_object* v___x_4051_; uint8_t v___x_4052_; 
v___x_4051_ = l_Lean_trace_profiler;
v___x_4052_ = l_Lean_Option_get___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__1(v_options_4041_, v___x_4051_);
if (v___x_4052_ == 0)
{
lean_object* v___x_4053_; 
lean_dec_ref(v___f_3912_);
lean_inc_ref(v_code_4045_);
v___x_4053_ = l_Lean_Compiler_LCNF_UnreachableBranches_interpCode(v_code_4045_, v___x_3949_, v___y_3891_, v___y_3892_, v___y_3893_, v___y_3894_, v___y_3895_);
lean_dec_ref_known(v___x_3949_, 2);
v___y_3916_ = v___x_4053_;
goto v___jp_3915_;
}
else
{
lean_inc_ref(v_code_4045_);
v___y_3986_ = v___x_4048_;
v___y_3987_ = v_code_4045_;
v___y_3988_ = v___x_4047_;
v___y_3989_ = v___x_4050_;
v___y_3990_ = v_options_4041_;
goto v___jp_3985_;
}
}
else
{
lean_inc_ref(v_code_4045_);
v___y_3986_ = v___x_4048_;
v___y_3987_ = v_code_4045_;
v___y_3988_ = v___x_4047_;
v___y_3989_ = v___x_4050_;
v___y_3990_ = v_options_4041_;
goto v___jp_3985_;
}
}
}
else
{
lean_object* v___x_4054_; lean_object* v___x_4055_; 
lean_dec_ref(v___f_3912_);
v___x_4054_ = lean_box(1);
v___x_4055_ = l_Lean_Compiler_LCNF_UnreachableBranches_updateCurrFnSummary___redArg(v___x_4054_, v___x_3949_, v___y_3891_, v___y_3895_);
lean_dec_ref_known(v___x_3949_, 2);
v___y_3916_ = v___x_4055_;
goto v___jp_3915_;
}
}
}
else
{
lean_object* v_a_4068_; lean_object* v___x_4070_; uint8_t v_isShared_4071_; uint8_t v_isSharedCheck_4075_; 
lean_dec_ref(v___f_3912_);
lean_dec(v_a_3888_);
v_a_4068_ = lean_ctor_get(v___x_3913_, 0);
v_isSharedCheck_4075_ = !lean_is_exclusive(v___x_3913_);
if (v_isSharedCheck_4075_ == 0)
{
v___x_4070_ = v___x_3913_;
v_isShared_4071_ = v_isSharedCheck_4075_;
goto v_resetjp_4069_;
}
else
{
lean_inc(v_a_4068_);
lean_dec(v___x_3913_);
v___x_4070_ = lean_box(0);
v_isShared_4071_ = v_isSharedCheck_4075_;
goto v_resetjp_4069_;
}
v_resetjp_4069_:
{
lean_object* v___x_4073_; 
if (v_isShared_4071_ == 0)
{
v___x_4073_ = v___x_4070_;
goto v_reusejp_4072_;
}
else
{
lean_object* v_reuseFailAlloc_4074_; 
v_reuseFailAlloc_4074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4074_, 0, v_a_4068_);
v___x_4073_ = v_reuseFailAlloc_4074_;
goto v_reusejp_4072_;
}
v_reusejp_4072_:
{
return v___x_4073_;
}
}
}
}
}
v___jp_3897_:
{
lean_object* v___x_3899_; lean_object* v___x_3900_; 
v___x_3899_ = lean_unsigned_to_nat(1u);
v___x_3900_ = lean_nat_add(v_a_3888_, v___x_3899_);
lean_dec(v_a_3888_);
lean_inc_ref(v_a_3898_);
v_a_3888_ = v___x_3900_;
v_b_3889_ = v_a_3898_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___boxed(lean_object* v_upperBound_4076_, lean_object* v___x_4077_, lean_object* v_a_4078_, lean_object* v_b_4079_, lean_object* v___y_4080_, lean_object* v___y_4081_, lean_object* v___y_4082_, lean_object* v___y_4083_, lean_object* v___y_4084_, lean_object* v___y_4085_, lean_object* v___y_4086_){
_start:
{
lean_object* v_res_4087_; 
v_res_4087_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg(v_upperBound_4076_, v___x_4077_, v_a_4078_, v_b_4079_, v___y_4080_, v___y_4081_, v___y_4082_, v___y_4083_, v___y_4084_, v___y_4085_);
lean_dec(v___y_4085_);
lean_dec_ref(v___y_4084_);
lean_dec(v___y_4083_);
lean_dec_ref(v___y_4082_);
lean_dec(v___y_4081_);
lean_dec_ref(v___y_4080_);
lean_dec_ref(v___x_4077_);
lean_dec(v_upperBound_4076_);
return v_res_4087_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_inferStep(lean_object* v_a_4088_, lean_object* v_a_4089_, lean_object* v_a_4090_, lean_object* v_a_4091_, lean_object* v_a_4092_, lean_object* v_a_4093_){
_start:
{
lean_object* v_decls_4095_; lean_object* v___x_4096_; lean_object* v___x_4097_; lean_object* v___x_4098_; lean_object* v___x_4099_; 
v_decls_4095_ = lean_ctor_get(v_a_4088_, 0);
v___x_4096_ = lean_array_get_size(v_decls_4095_);
v___x_4097_ = lean_unsigned_to_nat(0u);
v___x_4098_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__0));
v___x_4099_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg(v___x_4096_, v_decls_4095_, v___x_4097_, v___x_4098_, v_a_4088_, v_a_4089_, v_a_4090_, v_a_4091_, v_a_4092_, v_a_4093_);
if (lean_obj_tag(v___x_4099_) == 0)
{
lean_object* v_a_4100_; lean_object* v___x_4102_; uint8_t v_isShared_4103_; uint8_t v_isSharedCheck_4114_; 
v_a_4100_ = lean_ctor_get(v___x_4099_, 0);
v_isSharedCheck_4114_ = !lean_is_exclusive(v___x_4099_);
if (v_isSharedCheck_4114_ == 0)
{
v___x_4102_ = v___x_4099_;
v_isShared_4103_ = v_isSharedCheck_4114_;
goto v_resetjp_4101_;
}
else
{
lean_inc(v_a_4100_);
lean_dec(v___x_4099_);
v___x_4102_ = lean_box(0);
v_isShared_4103_ = v_isSharedCheck_4114_;
goto v_resetjp_4101_;
}
v_resetjp_4101_:
{
lean_object* v_fst_4104_; 
v_fst_4104_ = lean_ctor_get(v_a_4100_, 0);
lean_inc(v_fst_4104_);
lean_dec(v_a_4100_);
if (lean_obj_tag(v_fst_4104_) == 0)
{
uint8_t v___x_4105_; lean_object* v___x_4106_; lean_object* v___x_4108_; 
v___x_4105_ = 0;
v___x_4106_ = lean_box(v___x_4105_);
if (v_isShared_4103_ == 0)
{
lean_ctor_set(v___x_4102_, 0, v___x_4106_);
v___x_4108_ = v___x_4102_;
goto v_reusejp_4107_;
}
else
{
lean_object* v_reuseFailAlloc_4109_; 
v_reuseFailAlloc_4109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4109_, 0, v___x_4106_);
v___x_4108_ = v_reuseFailAlloc_4109_;
goto v_reusejp_4107_;
}
v_reusejp_4107_:
{
return v___x_4108_;
}
}
else
{
lean_object* v_val_4110_; lean_object* v___x_4112_; 
v_val_4110_ = lean_ctor_get(v_fst_4104_, 0);
lean_inc(v_val_4110_);
lean_dec_ref_known(v_fst_4104_, 1);
if (v_isShared_4103_ == 0)
{
lean_ctor_set(v___x_4102_, 0, v_val_4110_);
v___x_4112_ = v___x_4102_;
goto v_reusejp_4111_;
}
else
{
lean_object* v_reuseFailAlloc_4113_; 
v_reuseFailAlloc_4113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4113_, 0, v_val_4110_);
v___x_4112_ = v_reuseFailAlloc_4113_;
goto v_reusejp_4111_;
}
v_reusejp_4111_:
{
return v___x_4112_;
}
}
}
}
else
{
lean_object* v_a_4115_; lean_object* v___x_4117_; uint8_t v_isShared_4118_; uint8_t v_isSharedCheck_4122_; 
v_a_4115_ = lean_ctor_get(v___x_4099_, 0);
v_isSharedCheck_4122_ = !lean_is_exclusive(v___x_4099_);
if (v_isSharedCheck_4122_ == 0)
{
v___x_4117_ = v___x_4099_;
v_isShared_4118_ = v_isSharedCheck_4122_;
goto v_resetjp_4116_;
}
else
{
lean_inc(v_a_4115_);
lean_dec(v___x_4099_);
v___x_4117_ = lean_box(0);
v_isShared_4118_ = v_isSharedCheck_4122_;
goto v_resetjp_4116_;
}
v_resetjp_4116_:
{
lean_object* v___x_4120_; 
if (v_isShared_4118_ == 0)
{
v___x_4120_ = v___x_4117_;
goto v_reusejp_4119_;
}
else
{
lean_object* v_reuseFailAlloc_4121_; 
v_reuseFailAlloc_4121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4121_, 0, v_a_4115_);
v___x_4120_ = v_reuseFailAlloc_4121_;
goto v_reusejp_4119_;
}
v_reusejp_4119_:
{
return v___x_4120_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_inferStep___boxed(lean_object* v_a_4123_, lean_object* v_a_4124_, lean_object* v_a_4125_, lean_object* v_a_4126_, lean_object* v_a_4127_, lean_object* v_a_4128_, lean_object* v_a_4129_){
_start:
{
lean_object* v_res_4130_; 
v_res_4130_ = l_Lean_Compiler_LCNF_UnreachableBranches_inferStep(v_a_4123_, v_a_4124_, v_a_4125_, v_a_4126_, v_a_4127_, v_a_4128_);
lean_dec(v_a_4128_);
lean_dec_ref(v_a_4127_);
lean_dec(v_a_4126_);
lean_dec_ref(v_a_4125_);
lean_dec(v_a_4124_);
lean_dec_ref(v_a_4123_);
return v_res_4130_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__3(lean_object* v_00_u03b1_4131_, lean_object* v_x_4132_, lean_object* v___y_4133_, lean_object* v___y_4134_, lean_object* v___y_4135_, lean_object* v___y_4136_, lean_object* v___y_4137_, lean_object* v___y_4138_){
_start:
{
lean_object* v___x_4140_; 
v___x_4140_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__3___redArg(v_x_4132_);
return v___x_4140_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__3___boxed(lean_object* v_00_u03b1_4141_, lean_object* v_x_4142_, lean_object* v___y_4143_, lean_object* v___y_4144_, lean_object* v___y_4145_, lean_object* v___y_4146_, lean_object* v___y_4147_, lean_object* v___y_4148_, lean_object* v___y_4149_){
_start:
{
lean_object* v_res_4150_; 
v_res_4150_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__3(v_00_u03b1_4141_, v_x_4142_, v___y_4143_, v___y_4144_, v___y_4145_, v___y_4146_, v___y_4147_, v___y_4148_);
lean_dec(v___y_4148_);
lean_dec_ref(v___y_4147_);
lean_dec(v___y_4146_);
lean_dec_ref(v___y_4145_);
lean_dec(v___y_4144_);
lean_dec_ref(v___y_4143_);
return v_res_4150_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3(lean_object* v_upperBound_4151_, lean_object* v___x_4152_, lean_object* v_inst_4153_, lean_object* v_R_4154_, lean_object* v_a_4155_, lean_object* v_b_4156_, lean_object* v_c_4157_, lean_object* v___y_4158_, lean_object* v___y_4159_, lean_object* v___y_4160_, lean_object* v___y_4161_, lean_object* v___y_4162_, lean_object* v___y_4163_){
_start:
{
lean_object* v___x_4165_; 
v___x_4165_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg(v_upperBound_4151_, v___x_4152_, v_a_4155_, v_b_4156_, v___y_4158_, v___y_4159_, v___y_4160_, v___y_4161_, v___y_4162_, v___y_4163_);
return v___x_4165_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___boxed(lean_object* v_upperBound_4166_, lean_object* v___x_4167_, lean_object* v_inst_4168_, lean_object* v_R_4169_, lean_object* v_a_4170_, lean_object* v_b_4171_, lean_object* v_c_4172_, lean_object* v___y_4173_, lean_object* v___y_4174_, lean_object* v___y_4175_, lean_object* v___y_4176_, lean_object* v___y_4177_, lean_object* v___y_4178_, lean_object* v___y_4179_){
_start:
{
lean_object* v_res_4180_; 
v_res_4180_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3(v_upperBound_4166_, v___x_4167_, v_inst_4168_, v_R_4169_, v_a_4170_, v_b_4171_, v_c_4172_, v___y_4173_, v___y_4174_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_);
lean_dec(v___y_4178_);
lean_dec_ref(v___y_4177_);
lean_dec(v___y_4176_);
lean_dec_ref(v___y_4175_);
lean_dec(v___y_4174_);
lean_dec_ref(v___y_4173_);
lean_dec_ref(v___x_4167_);
lean_dec(v_upperBound_4166_);
return v_res_4180_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2(lean_object* v_oldTraces_4181_, lean_object* v_data_4182_, lean_object* v_ref_4183_, lean_object* v_msg_4184_, lean_object* v___y_4185_, lean_object* v___y_4186_, lean_object* v___y_4187_, lean_object* v___y_4188_, lean_object* v___y_4189_, lean_object* v___y_4190_){
_start:
{
lean_object* v___x_4192_; 
v___x_4192_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg(v_oldTraces_4181_, v_data_4182_, v_ref_4183_, v_msg_4184_, v___y_4187_, v___y_4188_, v___y_4189_, v___y_4190_);
return v___x_4192_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___boxed(lean_object* v_oldTraces_4193_, lean_object* v_data_4194_, lean_object* v_ref_4195_, lean_object* v_msg_4196_, lean_object* v___y_4197_, lean_object* v___y_4198_, lean_object* v___y_4199_, lean_object* v___y_4200_, lean_object* v___y_4201_, lean_object* v___y_4202_, lean_object* v___y_4203_){
_start:
{
lean_object* v_res_4204_; 
v_res_4204_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2(v_oldTraces_4193_, v_data_4194_, v_ref_4195_, v_msg_4196_, v___y_4197_, v___y_4198_, v___y_4199_, v___y_4200_, v___y_4201_, v___y_4202_);
lean_dec(v___y_4202_);
lean_dec_ref(v___y_4201_);
lean_dec(v___y_4200_);
lean_dec_ref(v___y_4199_);
lean_dec(v___y_4198_);
lean_dec_ref(v___y_4197_);
return v_res_4204_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___redArg(lean_object* v_cls_4207_, lean_object* v_msg_4208_, lean_object* v___y_4209_, lean_object* v___y_4210_, lean_object* v___y_4211_, lean_object* v___y_4212_){
_start:
{
lean_object* v_ref_4214_; lean_object* v___x_4215_; lean_object* v_env_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; 
v_ref_4214_ = lean_ctor_get(v___y_4211_, 2);
v___x_4215_ = lean_st_ref_get(v___y_4212_);
v_env_4216_ = lean_ctor_get(v___x_4215_, 0);
lean_inc_ref(v_env_4216_);
lean_dec(v___x_4215_);
v___x_4217_ = lean_st_ref_get(v___y_4210_);
v___x_4218_ = l_Lean_Compiler_LCNF_getPurity___redArg(v___y_4209_);
if (lean_obj_tag(v___x_4218_) == 0)
{
lean_object* v_a_4219_; lean_object* v___x_4221_; uint8_t v_isShared_4222_; uint8_t v_isSharedCheck_4278_; 
v_a_4219_ = lean_ctor_get(v___x_4218_, 0);
v_isSharedCheck_4278_ = !lean_is_exclusive(v___x_4218_);
if (v_isSharedCheck_4278_ == 0)
{
v___x_4221_ = v___x_4218_;
v_isShared_4222_ = v_isSharedCheck_4278_;
goto v_resetjp_4220_;
}
else
{
lean_inc(v_a_4219_);
lean_dec(v___x_4218_);
v___x_4221_ = lean_box(0);
v_isShared_4222_ = v_isSharedCheck_4278_;
goto v_resetjp_4220_;
}
v_resetjp_4220_:
{
lean_object* v_lctx_4223_; lean_object* v___x_4225_; uint8_t v_isShared_4226_; uint8_t v_isSharedCheck_4276_; 
v_lctx_4223_ = lean_ctor_get(v___x_4217_, 0);
v_isSharedCheck_4276_ = !lean_is_exclusive(v___x_4217_);
if (v_isSharedCheck_4276_ == 0)
{
lean_object* v_unused_4277_; 
v_unused_4277_ = lean_ctor_get(v___x_4217_, 1);
lean_dec(v_unused_4277_);
v___x_4225_ = v___x_4217_;
v_isShared_4226_ = v_isSharedCheck_4276_;
goto v_resetjp_4224_;
}
else
{
lean_inc(v_lctx_4223_);
lean_dec(v___x_4217_);
v___x_4225_ = lean_box(0);
v_isShared_4226_ = v_isSharedCheck_4276_;
goto v_resetjp_4224_;
}
v_resetjp_4224_:
{
uint8_t v___x_4227_; lean_object* v___x_4228_; lean_object* v___x_4229_; lean_object* v___x_4230_; lean_object* v___x_4231_; lean_object* v___x_4233_; 
v___x_4227_ = lean_unbox(v_a_4219_);
lean_dec(v_a_4219_);
v___x_4228_ = l_Lean_Compiler_LCNF_LCtx_toLocalContext(v_lctx_4223_, v___x_4227_);
lean_dec_ref(v_lctx_4223_);
v___x_4229_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_4211_);
v___x_4230_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__1);
v___x_4231_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4231_, 0, v_env_4216_);
lean_ctor_set(v___x_4231_, 1, v___x_4230_);
lean_ctor_set(v___x_4231_, 2, v___x_4228_);
lean_ctor_set(v___x_4231_, 3, v___x_4229_);
if (v_isShared_4226_ == 0)
{
lean_ctor_set_tag(v___x_4225_, 3);
lean_ctor_set(v___x_4225_, 1, v_msg_4208_);
lean_ctor_set(v___x_4225_, 0, v___x_4231_);
v___x_4233_ = v___x_4225_;
goto v_reusejp_4232_;
}
else
{
lean_object* v_reuseFailAlloc_4275_; 
v_reuseFailAlloc_4275_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4275_, 0, v___x_4231_);
lean_ctor_set(v_reuseFailAlloc_4275_, 1, v_msg_4208_);
v___x_4233_ = v_reuseFailAlloc_4275_;
goto v_reusejp_4232_;
}
v_reusejp_4232_:
{
lean_object* v___x_4234_; lean_object* v_traceState_4235_; lean_object* v_env_4236_; lean_object* v_nextMacroScope_4237_; lean_object* v_ngen_4238_; lean_object* v_auxDeclNGen_4239_; lean_object* v_cache_4240_; lean_object* v_recordedDeps_4241_; lean_object* v_messages_4242_; lean_object* v_infoState_4243_; lean_object* v_snapshotTasks_4244_; lean_object* v___x_4246_; uint8_t v_isShared_4247_; uint8_t v_isSharedCheck_4274_; 
v___x_4234_ = lean_st_ref_take(v___y_4212_);
v_traceState_4235_ = lean_ctor_get(v___x_4234_, 4);
v_env_4236_ = lean_ctor_get(v___x_4234_, 0);
v_nextMacroScope_4237_ = lean_ctor_get(v___x_4234_, 1);
v_ngen_4238_ = lean_ctor_get(v___x_4234_, 2);
v_auxDeclNGen_4239_ = lean_ctor_get(v___x_4234_, 3);
v_cache_4240_ = lean_ctor_get(v___x_4234_, 5);
v_recordedDeps_4241_ = lean_ctor_get(v___x_4234_, 6);
v_messages_4242_ = lean_ctor_get(v___x_4234_, 7);
v_infoState_4243_ = lean_ctor_get(v___x_4234_, 8);
v_snapshotTasks_4244_ = lean_ctor_get(v___x_4234_, 9);
v_isSharedCheck_4274_ = !lean_is_exclusive(v___x_4234_);
if (v_isSharedCheck_4274_ == 0)
{
v___x_4246_ = v___x_4234_;
v_isShared_4247_ = v_isSharedCheck_4274_;
goto v_resetjp_4245_;
}
else
{
lean_inc(v_snapshotTasks_4244_);
lean_inc(v_infoState_4243_);
lean_inc(v_messages_4242_);
lean_inc(v_recordedDeps_4241_);
lean_inc(v_cache_4240_);
lean_inc(v_traceState_4235_);
lean_inc(v_auxDeclNGen_4239_);
lean_inc(v_ngen_4238_);
lean_inc(v_nextMacroScope_4237_);
lean_inc(v_env_4236_);
lean_dec(v___x_4234_);
v___x_4246_ = lean_box(0);
v_isShared_4247_ = v_isSharedCheck_4274_;
goto v_resetjp_4245_;
}
v_resetjp_4245_:
{
uint64_t v_tid_4248_; lean_object* v_traces_4249_; lean_object* v___x_4251_; uint8_t v_isShared_4252_; uint8_t v_isSharedCheck_4273_; 
v_tid_4248_ = lean_ctor_get_uint64(v_traceState_4235_, sizeof(void*)*1);
v_traces_4249_ = lean_ctor_get(v_traceState_4235_, 0);
v_isSharedCheck_4273_ = !lean_is_exclusive(v_traceState_4235_);
if (v_isSharedCheck_4273_ == 0)
{
v___x_4251_ = v_traceState_4235_;
v_isShared_4252_ = v_isSharedCheck_4273_;
goto v_resetjp_4250_;
}
else
{
lean_inc(v_traces_4249_);
lean_dec(v_traceState_4235_);
v___x_4251_ = lean_box(0);
v_isShared_4252_ = v_isSharedCheck_4273_;
goto v_resetjp_4250_;
}
v_resetjp_4250_:
{
lean_object* v___x_4253_; lean_object* v___x_4254_; double v___x_4255_; uint8_t v___x_4256_; lean_object* v___x_4257_; lean_object* v___x_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v___x_4264_; 
v___x_4253_ = lean_box(0);
v___x_4254_ = lean_box(0);
v___x_4255_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__0);
v___x_4256_ = 0;
v___x_4257_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__4));
v___x_4258_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_4258_, 0, v_cls_4207_);
lean_ctor_set(v___x_4258_, 1, v___x_4254_);
lean_ctor_set(v___x_4258_, 2, v___x_4257_);
lean_ctor_set_float(v___x_4258_, sizeof(void*)*3, v___x_4255_);
lean_ctor_set_float(v___x_4258_, sizeof(void*)*3 + 8, v___x_4255_);
lean_ctor_set_uint8(v___x_4258_, sizeof(void*)*3 + 16, v___x_4256_);
v___x_4259_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___redArg___closed__0));
v___x_4260_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_4260_, 0, v___x_4258_);
lean_ctor_set(v___x_4260_, 1, v___x_4233_);
lean_ctor_set(v___x_4260_, 2, v___x_4259_);
lean_inc(v_ref_4214_);
v___x_4261_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4261_, 0, v_ref_4214_);
lean_ctor_set(v___x_4261_, 1, v___x_4260_);
v___x_4262_ = l_Lean_PersistentArray_push___redArg(v_traces_4249_, v___x_4261_);
if (v_isShared_4252_ == 0)
{
lean_ctor_set(v___x_4251_, 0, v___x_4262_);
v___x_4264_ = v___x_4251_;
goto v_reusejp_4263_;
}
else
{
lean_object* v_reuseFailAlloc_4272_; 
v_reuseFailAlloc_4272_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_4272_, 0, v___x_4262_);
lean_ctor_set_uint64(v_reuseFailAlloc_4272_, sizeof(void*)*1, v_tid_4248_);
v___x_4264_ = v_reuseFailAlloc_4272_;
goto v_reusejp_4263_;
}
v_reusejp_4263_:
{
lean_object* v___x_4266_; 
if (v_isShared_4247_ == 0)
{
lean_ctor_set(v___x_4246_, 4, v___x_4264_);
v___x_4266_ = v___x_4246_;
goto v_reusejp_4265_;
}
else
{
lean_object* v_reuseFailAlloc_4271_; 
v_reuseFailAlloc_4271_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4271_, 0, v_env_4236_);
lean_ctor_set(v_reuseFailAlloc_4271_, 1, v_nextMacroScope_4237_);
lean_ctor_set(v_reuseFailAlloc_4271_, 2, v_ngen_4238_);
lean_ctor_set(v_reuseFailAlloc_4271_, 3, v_auxDeclNGen_4239_);
lean_ctor_set(v_reuseFailAlloc_4271_, 4, v___x_4264_);
lean_ctor_set(v_reuseFailAlloc_4271_, 5, v_cache_4240_);
lean_ctor_set(v_reuseFailAlloc_4271_, 6, v_recordedDeps_4241_);
lean_ctor_set(v_reuseFailAlloc_4271_, 7, v_messages_4242_);
lean_ctor_set(v_reuseFailAlloc_4271_, 8, v_infoState_4243_);
lean_ctor_set(v_reuseFailAlloc_4271_, 9, v_snapshotTasks_4244_);
v___x_4266_ = v_reuseFailAlloc_4271_;
goto v_reusejp_4265_;
}
v_reusejp_4265_:
{
lean_object* v___x_4267_; lean_object* v___x_4269_; 
v___x_4267_ = lean_st_ref_put(v___y_4212_, v___x_4266_);
if (v_isShared_4222_ == 0)
{
lean_ctor_set(v___x_4221_, 0, v___x_4253_);
v___x_4269_ = v___x_4221_;
goto v_reusejp_4268_;
}
else
{
lean_object* v_reuseFailAlloc_4270_; 
v_reuseFailAlloc_4270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4270_, 0, v___x_4253_);
v___x_4269_ = v_reuseFailAlloc_4270_;
goto v_reusejp_4268_;
}
v_reusejp_4268_:
{
return v___x_4269_;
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
lean_object* v_a_4279_; lean_object* v___x_4281_; uint8_t v_isShared_4282_; uint8_t v_isSharedCheck_4286_; 
lean_dec(v___x_4217_);
lean_dec_ref(v_env_4216_);
lean_dec_ref(v_msg_4208_);
lean_dec(v_cls_4207_);
v_a_4279_ = lean_ctor_get(v___x_4218_, 0);
v_isSharedCheck_4286_ = !lean_is_exclusive(v___x_4218_);
if (v_isSharedCheck_4286_ == 0)
{
v___x_4281_ = v___x_4218_;
v_isShared_4282_ = v_isSharedCheck_4286_;
goto v_resetjp_4280_;
}
else
{
lean_inc(v_a_4279_);
lean_dec(v___x_4218_);
v___x_4281_ = lean_box(0);
v_isShared_4282_ = v_isSharedCheck_4286_;
goto v_resetjp_4280_;
}
v_resetjp_4280_:
{
lean_object* v___x_4284_; 
if (v_isShared_4282_ == 0)
{
v___x_4284_ = v___x_4281_;
goto v_reusejp_4283_;
}
else
{
lean_object* v_reuseFailAlloc_4285_; 
v_reuseFailAlloc_4285_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4285_, 0, v_a_4279_);
v___x_4284_ = v_reuseFailAlloc_4285_;
goto v_reusejp_4283_;
}
v_reusejp_4283_:
{
return v___x_4284_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___redArg___boxed(lean_object* v_cls_4287_, lean_object* v_msg_4288_, lean_object* v___y_4289_, lean_object* v___y_4290_, lean_object* v___y_4291_, lean_object* v___y_4292_, lean_object* v___y_4293_){
_start:
{
lean_object* v_res_4294_; 
v_res_4294_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___redArg(v_cls_4287_, v_msg_4288_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_);
lean_dec(v___y_4292_);
lean_dec_ref(v___y_4291_);
lean_dec(v___y_4290_);
lean_dec_ref(v___y_4289_);
return v_res_4294_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1(lean_object* v_cls_4295_, lean_object* v_msg_4296_, lean_object* v___y_4297_, lean_object* v___y_4298_, lean_object* v___y_4299_, lean_object* v___y_4300_, lean_object* v___y_4301_, lean_object* v___y_4302_){
_start:
{
lean_object* v___x_4304_; 
v___x_4304_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___redArg(v_cls_4295_, v_msg_4296_, v___y_4299_, v___y_4300_, v___y_4301_, v___y_4302_);
return v___x_4304_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___boxed(lean_object* v_cls_4305_, lean_object* v_msg_4306_, lean_object* v___y_4307_, lean_object* v___y_4308_, lean_object* v___y_4309_, lean_object* v___y_4310_, lean_object* v___y_4311_, lean_object* v___y_4312_, lean_object* v___y_4313_){
_start:
{
lean_object* v_res_4314_; 
v_res_4314_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1(v_cls_4305_, v_msg_4306_, v___y_4307_, v___y_4308_, v___y_4309_, v___y_4310_, v___y_4311_, v___y_4312_);
lean_dec(v___y_4312_);
lean_dec_ref(v___y_4311_);
lean_dec(v___y_4310_);
lean_dec_ref(v___y_4309_);
lean_dec(v___y_4308_);
lean_dec_ref(v___y_4307_);
return v_res_4314_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__0(void){
_start:
{
lean_object* v___x_4315_; lean_object* v___x_4316_; lean_object* v___x_4317_; 
v___x_4315_ = lean_box(0);
v___x_4316_ = lean_unsigned_to_nat(16u);
v___x_4317_ = lean_mk_array(v___x_4316_, v___x_4315_);
return v___x_4317_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__1(void){
_start:
{
lean_object* v___x_4318_; lean_object* v___x_4319_; lean_object* v___x_4320_; 
v___x_4318_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__0);
v___x_4319_ = lean_unsigned_to_nat(0u);
v___x_4320_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4320_, 0, v___x_4319_);
lean_ctor_set(v___x_4320_, 1, v___x_4318_);
return v___x_4320_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0(size_t v_sz_4321_, size_t v_i_4322_, lean_object* v_bs_4323_){
_start:
{
uint8_t v___x_4324_; 
v___x_4324_ = lean_usize_dec_lt(v_i_4322_, v_sz_4321_);
if (v___x_4324_ == 0)
{
return v_bs_4323_;
}
else
{
lean_object* v___x_4325_; lean_object* v_bs_x27_4326_; lean_object* v___x_4327_; size_t v___x_4328_; size_t v___x_4329_; lean_object* v___x_4330_; 
v___x_4325_ = lean_unsigned_to_nat(0u);
v_bs_x27_4326_ = lean_array_uset(v_bs_4323_, v_i_4322_, v___x_4325_);
v___x_4327_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__1);
v___x_4328_ = ((size_t)1ULL);
v___x_4329_ = lean_usize_add(v_i_4322_, v___x_4328_);
v___x_4330_ = lean_array_uset(v_bs_x27_4326_, v_i_4322_, v___x_4327_);
v_i_4322_ = v___x_4329_;
v_bs_4323_ = v___x_4330_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___boxed(lean_object* v_sz_4332_, lean_object* v_i_4333_, lean_object* v_bs_4334_){
_start:
{
size_t v_sz_boxed_4335_; size_t v_i_boxed_4336_; lean_object* v_res_4337_; 
v_sz_boxed_4335_ = lean_unbox_usize(v_sz_4332_);
lean_dec(v_sz_4332_);
v_i_boxed_4336_ = lean_unbox_usize(v_i_4333_);
lean_dec(v_i_4333_);
v_res_4337_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0(v_sz_boxed_4335_, v_i_boxed_4336_, v_bs_4334_);
return v_res_4337_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__1(void){
_start:
{
lean_object* v___x_4339_; lean_object* v___x_4340_; 
v___x_4339_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__0));
v___x_4340_ = l_Lean_stringToMessageData(v___x_4339_);
return v___x_4340_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__3(void){
_start:
{
lean_object* v___x_4342_; lean_object* v___x_4343_; 
v___x_4342_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__2));
v___x_4343_ = l_Lean_stringToMessageData(v___x_4342_);
return v___x_4343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_inferMain(lean_object* v_n_4344_, lean_object* v_a_4345_, lean_object* v_a_4346_, lean_object* v_a_4347_, lean_object* v_a_4348_, lean_object* v_a_4349_, lean_object* v_a_4350_){
_start:
{
lean_object* v___x_4355_; lean_object* v_decls_4356_; lean_object* v_funVals_4357_; lean_object* v___x_4359_; uint8_t v_isShared_4360_; uint8_t v_isSharedCheck_4397_; 
v___x_4355_ = lean_st_ref_take(v_a_4346_);
v_decls_4356_ = lean_ctor_get(v_a_4345_, 0);
v_funVals_4357_ = lean_ctor_get(v___x_4355_, 1);
v_isSharedCheck_4397_ = !lean_is_exclusive(v___x_4355_);
if (v_isSharedCheck_4397_ == 0)
{
lean_object* v_unused_4398_; 
v_unused_4398_ = lean_ctor_get(v___x_4355_, 0);
lean_dec(v_unused_4398_);
v___x_4359_ = v___x_4355_;
v_isShared_4360_ = v_isSharedCheck_4397_;
goto v_resetjp_4358_;
}
else
{
lean_inc(v_funVals_4357_);
lean_dec(v___x_4355_);
v___x_4359_ = lean_box(0);
v_isShared_4360_ = v_isSharedCheck_4397_;
goto v_resetjp_4358_;
}
v___jp_4352_:
{
lean_object* v___x_4353_; lean_object* v___x_4354_; 
v___x_4353_ = lean_box(0);
v___x_4354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4354_, 0, v___x_4353_);
return v___x_4354_;
}
v_resetjp_4358_:
{
size_t v_sz_4361_; size_t v___x_4362_; lean_object* v___x_4363_; lean_object* v___x_4365_; 
v_sz_4361_ = lean_array_size(v_decls_4356_);
v___x_4362_ = ((size_t)0ULL);
lean_inc_ref(v_decls_4356_);
v___x_4363_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0(v_sz_4361_, v___x_4362_, v_decls_4356_);
if (v_isShared_4360_ == 0)
{
lean_ctor_set(v___x_4359_, 0, v___x_4363_);
v___x_4365_ = v___x_4359_;
goto v_reusejp_4364_;
}
else
{
lean_object* v_reuseFailAlloc_4396_; 
v_reuseFailAlloc_4396_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4396_, 0, v___x_4363_);
lean_ctor_set(v_reuseFailAlloc_4396_, 1, v_funVals_4357_);
v___x_4365_ = v_reuseFailAlloc_4396_;
goto v_reusejp_4364_;
}
v_reusejp_4364_:
{
lean_object* v___x_4366_; lean_object* v___x_4367_; 
v___x_4366_ = lean_st_ref_put(v_a_4346_, v___x_4365_);
v___x_4367_ = l_Lean_Compiler_LCNF_UnreachableBranches_inferStep(v_a_4345_, v_a_4346_, v_a_4347_, v_a_4348_, v_a_4349_, v_a_4350_);
if (lean_obj_tag(v___x_4367_) == 0)
{
lean_object* v_a_4368_; uint8_t v___x_4369_; 
v_a_4368_ = lean_ctor_get(v___x_4367_, 0);
lean_inc(v_a_4368_);
lean_dec_ref_known(v___x_4367_, 1);
v___x_4369_ = lean_unbox(v_a_4368_);
lean_dec(v_a_4368_);
if (v___x_4369_ == 0)
{
lean_object* v_toCold_4370_; lean_object* v_options_4371_; uint8_t v_hasTrace_4372_; 
v_toCold_4370_ = lean_ctor_get(v_a_4349_, 0);
v_options_4371_ = lean_ctor_get(v_toCold_4370_, 2);
v_hasTrace_4372_ = lean_ctor_get_uint8(v_options_4371_, sizeof(void*)*1);
if (v_hasTrace_4372_ == 0)
{
lean_dec(v_n_4344_);
goto v___jp_4352_;
}
else
{
lean_object* v_inheritedTraceOptions_4373_; lean_object* v___x_4374_; lean_object* v___x_4375_; uint8_t v___x_4376_; 
v_inheritedTraceOptions_4373_ = lean_ctor_get(v_toCold_4370_, 11);
v___x_4374_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__3));
v___x_4375_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7);
v___x_4376_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4373_, v_options_4371_, v___x_4375_);
if (v___x_4376_ == 0)
{
lean_dec(v_n_4344_);
goto v___jp_4352_;
}
else
{
lean_object* v___x_4377_; lean_object* v___x_4378_; lean_object* v___x_4379_; lean_object* v___x_4380_; lean_object* v___x_4381_; lean_object* v___x_4382_; lean_object* v___x_4383_; lean_object* v___x_4384_; 
v___x_4377_ = lean_obj_once(&l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__1, &l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__1_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__1);
v___x_4378_ = l_Nat_reprFast(v_n_4344_);
v___x_4379_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4379_, 0, v___x_4378_);
v___x_4380_ = l_Lean_MessageData_ofFormat(v___x_4379_);
v___x_4381_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4381_, 0, v___x_4377_);
lean_ctor_set(v___x_4381_, 1, v___x_4380_);
v___x_4382_ = lean_obj_once(&l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__3, &l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__3_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___closed__3);
v___x_4383_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4383_, 0, v___x_4381_);
lean_ctor_set(v___x_4383_, 1, v___x_4382_);
v___x_4384_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___redArg(v___x_4374_, v___x_4383_, v_a_4347_, v_a_4348_, v_a_4349_, v_a_4350_);
if (lean_obj_tag(v___x_4384_) == 0)
{
lean_dec_ref_known(v___x_4384_, 1);
goto v___jp_4352_;
}
else
{
return v___x_4384_;
}
}
}
}
else
{
lean_object* v___x_4385_; lean_object* v___x_4386_; 
v___x_4385_ = lean_unsigned_to_nat(1u);
v___x_4386_ = lean_nat_add(v_n_4344_, v___x_4385_);
lean_dec(v_n_4344_);
v_n_4344_ = v___x_4386_;
goto _start;
}
}
else
{
lean_object* v_a_4388_; lean_object* v___x_4390_; uint8_t v_isShared_4391_; uint8_t v_isSharedCheck_4395_; 
lean_dec(v_n_4344_);
v_a_4388_ = lean_ctor_get(v___x_4367_, 0);
v_isSharedCheck_4395_ = !lean_is_exclusive(v___x_4367_);
if (v_isSharedCheck_4395_ == 0)
{
v___x_4390_ = v___x_4367_;
v_isShared_4391_ = v_isSharedCheck_4395_;
goto v_resetjp_4389_;
}
else
{
lean_inc(v_a_4388_);
lean_dec(v___x_4367_);
v___x_4390_ = lean_box(0);
v_isShared_4391_ = v_isSharedCheck_4395_;
goto v_resetjp_4389_;
}
v_resetjp_4389_:
{
lean_object* v___x_4393_; 
if (v_isShared_4391_ == 0)
{
v___x_4393_ = v___x_4390_;
goto v_reusejp_4392_;
}
else
{
lean_object* v_reuseFailAlloc_4394_; 
v_reuseFailAlloc_4394_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4394_, 0, v_a_4388_);
v___x_4393_ = v_reuseFailAlloc_4394_;
goto v_reusejp_4392_;
}
v_reusejp_4392_:
{
return v___x_4393_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_inferMain___boxed(lean_object* v_n_4399_, lean_object* v_a_4400_, lean_object* v_a_4401_, lean_object* v_a_4402_, lean_object* v_a_4403_, lean_object* v_a_4404_, lean_object* v_a_4405_, lean_object* v_a_4406_){
_start:
{
lean_object* v_res_4407_; 
v_res_4407_ = l_Lean_Compiler_LCNF_UnreachableBranches_inferMain(v_n_4399_, v_a_4400_, v_a_4401_, v_a_4402_, v_a_4403_, v_a_4404_, v_a_4405_);
lean_dec(v_a_4405_);
lean_dec_ref(v_a_4404_);
lean_dec(v_a_4403_);
lean_dec_ref(v_a_4402_);
lean_dec(v_a_4401_);
lean_dec_ref(v_a_4400_);
return v_res_4407_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__0___closed__0(void){
_start:
{
lean_object* v___x_4408_; 
v___x_4408_ = l_Lean_Compiler_LCNF_instInhabitedCode_default__1___redArg();
return v___x_4408_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__0(lean_object* v_msg_4409_){
_start:
{
lean_object* v___x_4410_; lean_object* v___x_4411_; 
v___x_4410_ = lean_obj_once(&l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__0___closed__0, &l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__0___closed__0_once, _init_l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__0___closed__0);
v___x_4411_ = lean_panic_fn_borrowed(v___x_4410_, v_msg_4409_);
return v___x_4411_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__2(lean_object* v_cls_4412_, lean_object* v_msg_4413_, lean_object* v___y_4414_, lean_object* v___y_4415_, lean_object* v___y_4416_, lean_object* v___y_4417_){
_start:
{
lean_object* v_ref_4419_; lean_object* v___x_4420_; lean_object* v_env_4421_; lean_object* v___x_4422_; lean_object* v___x_4423_; 
v_ref_4419_ = lean_ctor_get(v___y_4416_, 2);
v___x_4420_ = lean_st_ref_get(v___y_4417_);
v_env_4421_ = lean_ctor_get(v___x_4420_, 0);
lean_inc_ref(v_env_4421_);
lean_dec(v___x_4420_);
v___x_4422_ = lean_st_ref_get(v___y_4415_);
v___x_4423_ = l_Lean_Compiler_LCNF_getPurity___redArg(v___y_4414_);
if (lean_obj_tag(v___x_4423_) == 0)
{
lean_object* v_a_4424_; lean_object* v___x_4426_; uint8_t v_isShared_4427_; uint8_t v_isSharedCheck_4483_; 
v_a_4424_ = lean_ctor_get(v___x_4423_, 0);
v_isSharedCheck_4483_ = !lean_is_exclusive(v___x_4423_);
if (v_isSharedCheck_4483_ == 0)
{
v___x_4426_ = v___x_4423_;
v_isShared_4427_ = v_isSharedCheck_4483_;
goto v_resetjp_4425_;
}
else
{
lean_inc(v_a_4424_);
lean_dec(v___x_4423_);
v___x_4426_ = lean_box(0);
v_isShared_4427_ = v_isSharedCheck_4483_;
goto v_resetjp_4425_;
}
v_resetjp_4425_:
{
lean_object* v_lctx_4428_; lean_object* v___x_4430_; uint8_t v_isShared_4431_; uint8_t v_isSharedCheck_4481_; 
v_lctx_4428_ = lean_ctor_get(v___x_4422_, 0);
v_isSharedCheck_4481_ = !lean_is_exclusive(v___x_4422_);
if (v_isSharedCheck_4481_ == 0)
{
lean_object* v_unused_4482_; 
v_unused_4482_ = lean_ctor_get(v___x_4422_, 1);
lean_dec(v_unused_4482_);
v___x_4430_ = v___x_4422_;
v_isShared_4431_ = v_isSharedCheck_4481_;
goto v_resetjp_4429_;
}
else
{
lean_inc(v_lctx_4428_);
lean_dec(v___x_4422_);
v___x_4430_ = lean_box(0);
v_isShared_4431_ = v_isSharedCheck_4481_;
goto v_resetjp_4429_;
}
v_resetjp_4429_:
{
uint8_t v___x_4432_; lean_object* v___x_4433_; lean_object* v___x_4434_; lean_object* v___x_4435_; lean_object* v___x_4436_; lean_object* v___x_4438_; 
v___x_4432_ = lean_unbox(v_a_4424_);
lean_dec(v_a_4424_);
v___x_4433_ = l_Lean_Compiler_LCNF_LCtx_toLocalContext(v_lctx_4428_, v___x_4432_);
lean_dec_ref(v_lctx_4428_);
v___x_4434_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_4416_);
v___x_4435_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2_spec__2___redArg___closed__1);
v___x_4436_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4436_, 0, v_env_4421_);
lean_ctor_set(v___x_4436_, 1, v___x_4435_);
lean_ctor_set(v___x_4436_, 2, v___x_4433_);
lean_ctor_set(v___x_4436_, 3, v___x_4434_);
if (v_isShared_4431_ == 0)
{
lean_ctor_set_tag(v___x_4430_, 3);
lean_ctor_set(v___x_4430_, 1, v_msg_4413_);
lean_ctor_set(v___x_4430_, 0, v___x_4436_);
v___x_4438_ = v___x_4430_;
goto v_reusejp_4437_;
}
else
{
lean_object* v_reuseFailAlloc_4480_; 
v_reuseFailAlloc_4480_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4480_, 0, v___x_4436_);
lean_ctor_set(v_reuseFailAlloc_4480_, 1, v_msg_4413_);
v___x_4438_ = v_reuseFailAlloc_4480_;
goto v_reusejp_4437_;
}
v_reusejp_4437_:
{
lean_object* v___x_4439_; lean_object* v_traceState_4440_; lean_object* v_env_4441_; lean_object* v_nextMacroScope_4442_; lean_object* v_ngen_4443_; lean_object* v_auxDeclNGen_4444_; lean_object* v_cache_4445_; lean_object* v_recordedDeps_4446_; lean_object* v_messages_4447_; lean_object* v_infoState_4448_; lean_object* v_snapshotTasks_4449_; lean_object* v___x_4451_; uint8_t v_isShared_4452_; uint8_t v_isSharedCheck_4479_; 
v___x_4439_ = lean_st_ref_take(v___y_4417_);
v_traceState_4440_ = lean_ctor_get(v___x_4439_, 4);
v_env_4441_ = lean_ctor_get(v___x_4439_, 0);
v_nextMacroScope_4442_ = lean_ctor_get(v___x_4439_, 1);
v_ngen_4443_ = lean_ctor_get(v___x_4439_, 2);
v_auxDeclNGen_4444_ = lean_ctor_get(v___x_4439_, 3);
v_cache_4445_ = lean_ctor_get(v___x_4439_, 5);
v_recordedDeps_4446_ = lean_ctor_get(v___x_4439_, 6);
v_messages_4447_ = lean_ctor_get(v___x_4439_, 7);
v_infoState_4448_ = lean_ctor_get(v___x_4439_, 8);
v_snapshotTasks_4449_ = lean_ctor_get(v___x_4439_, 9);
v_isSharedCheck_4479_ = !lean_is_exclusive(v___x_4439_);
if (v_isSharedCheck_4479_ == 0)
{
v___x_4451_ = v___x_4439_;
v_isShared_4452_ = v_isSharedCheck_4479_;
goto v_resetjp_4450_;
}
else
{
lean_inc(v_snapshotTasks_4449_);
lean_inc(v_infoState_4448_);
lean_inc(v_messages_4447_);
lean_inc(v_recordedDeps_4446_);
lean_inc(v_cache_4445_);
lean_inc(v_traceState_4440_);
lean_inc(v_auxDeclNGen_4444_);
lean_inc(v_ngen_4443_);
lean_inc(v_nextMacroScope_4442_);
lean_inc(v_env_4441_);
lean_dec(v___x_4439_);
v___x_4451_ = lean_box(0);
v_isShared_4452_ = v_isSharedCheck_4479_;
goto v_resetjp_4450_;
}
v_resetjp_4450_:
{
uint64_t v_tid_4453_; lean_object* v_traces_4454_; lean_object* v___x_4456_; uint8_t v_isShared_4457_; uint8_t v_isSharedCheck_4478_; 
v_tid_4453_ = lean_ctor_get_uint64(v_traceState_4440_, sizeof(void*)*1);
v_traces_4454_ = lean_ctor_get(v_traceState_4440_, 0);
v_isSharedCheck_4478_ = !lean_is_exclusive(v_traceState_4440_);
if (v_isSharedCheck_4478_ == 0)
{
v___x_4456_ = v_traceState_4440_;
v_isShared_4457_ = v_isSharedCheck_4478_;
goto v_resetjp_4455_;
}
else
{
lean_inc(v_traces_4454_);
lean_dec(v_traceState_4440_);
v___x_4456_ = lean_box(0);
v_isShared_4457_ = v_isSharedCheck_4478_;
goto v_resetjp_4455_;
}
v_resetjp_4455_:
{
lean_object* v___x_4458_; lean_object* v___x_4459_; double v___x_4460_; uint8_t v___x_4461_; lean_object* v___x_4462_; lean_object* v___x_4463_; lean_object* v___x_4464_; lean_object* v___x_4465_; lean_object* v___x_4466_; lean_object* v___x_4467_; lean_object* v___x_4469_; 
v___x_4458_ = lean_box(0);
v___x_4459_ = lean_box(0);
v___x_4460_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2___closed__0);
v___x_4461_ = 0;
v___x_4462_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__4));
v___x_4463_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_4463_, 0, v_cls_4412_);
lean_ctor_set(v___x_4463_, 1, v___x_4459_);
lean_ctor_set(v___x_4463_, 2, v___x_4462_);
lean_ctor_set_float(v___x_4463_, sizeof(void*)*3, v___x_4460_);
lean_ctor_set_float(v___x_4463_, sizeof(void*)*3 + 8, v___x_4460_);
lean_ctor_set_uint8(v___x_4463_, sizeof(void*)*3 + 16, v___x_4461_);
v___x_4464_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__1___redArg___closed__0));
v___x_4465_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_4465_, 0, v___x_4463_);
lean_ctor_set(v___x_4465_, 1, v___x_4438_);
lean_ctor_set(v___x_4465_, 2, v___x_4464_);
lean_inc(v_ref_4419_);
v___x_4466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4466_, 0, v_ref_4419_);
lean_ctor_set(v___x_4466_, 1, v___x_4465_);
v___x_4467_ = l_Lean_PersistentArray_push___redArg(v_traces_4454_, v___x_4466_);
if (v_isShared_4457_ == 0)
{
lean_ctor_set(v___x_4456_, 0, v___x_4467_);
v___x_4469_ = v___x_4456_;
goto v_reusejp_4468_;
}
else
{
lean_object* v_reuseFailAlloc_4477_; 
v_reuseFailAlloc_4477_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_4477_, 0, v___x_4467_);
lean_ctor_set_uint64(v_reuseFailAlloc_4477_, sizeof(void*)*1, v_tid_4453_);
v___x_4469_ = v_reuseFailAlloc_4477_;
goto v_reusejp_4468_;
}
v_reusejp_4468_:
{
lean_object* v___x_4471_; 
if (v_isShared_4452_ == 0)
{
lean_ctor_set(v___x_4451_, 4, v___x_4469_);
v___x_4471_ = v___x_4451_;
goto v_reusejp_4470_;
}
else
{
lean_object* v_reuseFailAlloc_4476_; 
v_reuseFailAlloc_4476_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4476_, 0, v_env_4441_);
lean_ctor_set(v_reuseFailAlloc_4476_, 1, v_nextMacroScope_4442_);
lean_ctor_set(v_reuseFailAlloc_4476_, 2, v_ngen_4443_);
lean_ctor_set(v_reuseFailAlloc_4476_, 3, v_auxDeclNGen_4444_);
lean_ctor_set(v_reuseFailAlloc_4476_, 4, v___x_4469_);
lean_ctor_set(v_reuseFailAlloc_4476_, 5, v_cache_4445_);
lean_ctor_set(v_reuseFailAlloc_4476_, 6, v_recordedDeps_4446_);
lean_ctor_set(v_reuseFailAlloc_4476_, 7, v_messages_4447_);
lean_ctor_set(v_reuseFailAlloc_4476_, 8, v_infoState_4448_);
lean_ctor_set(v_reuseFailAlloc_4476_, 9, v_snapshotTasks_4449_);
v___x_4471_ = v_reuseFailAlloc_4476_;
goto v_reusejp_4470_;
}
v_reusejp_4470_:
{
lean_object* v___x_4472_; lean_object* v___x_4474_; 
v___x_4472_ = lean_st_ref_put(v___y_4417_, v___x_4471_);
if (v_isShared_4427_ == 0)
{
lean_ctor_set(v___x_4426_, 0, v___x_4458_);
v___x_4474_ = v___x_4426_;
goto v_reusejp_4473_;
}
else
{
lean_object* v_reuseFailAlloc_4475_; 
v_reuseFailAlloc_4475_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4475_, 0, v___x_4458_);
v___x_4474_ = v_reuseFailAlloc_4475_;
goto v_reusejp_4473_;
}
v_reusejp_4473_:
{
return v___x_4474_;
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
lean_object* v_a_4484_; lean_object* v___x_4486_; uint8_t v_isShared_4487_; uint8_t v_isSharedCheck_4491_; 
lean_dec(v___x_4422_);
lean_dec_ref(v_env_4421_);
lean_dec_ref(v_msg_4413_);
lean_dec(v_cls_4412_);
v_a_4484_ = lean_ctor_get(v___x_4423_, 0);
v_isSharedCheck_4491_ = !lean_is_exclusive(v___x_4423_);
if (v_isSharedCheck_4491_ == 0)
{
v___x_4486_ = v___x_4423_;
v_isShared_4487_ = v_isSharedCheck_4491_;
goto v_resetjp_4485_;
}
else
{
lean_inc(v_a_4484_);
lean_dec(v___x_4423_);
v___x_4486_ = lean_box(0);
v_isShared_4487_ = v_isSharedCheck_4491_;
goto v_resetjp_4485_;
}
v_resetjp_4485_:
{
lean_object* v___x_4489_; 
if (v_isShared_4487_ == 0)
{
v___x_4489_ = v___x_4486_;
goto v_reusejp_4488_;
}
else
{
lean_object* v_reuseFailAlloc_4490_; 
v_reuseFailAlloc_4490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4490_, 0, v_a_4484_);
v___x_4489_ = v_reuseFailAlloc_4490_;
goto v_reusejp_4488_;
}
v_reusejp_4488_:
{
return v___x_4489_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__2___boxed(lean_object* v_cls_4492_, lean_object* v_msg_4493_, lean_object* v___y_4494_, lean_object* v___y_4495_, lean_object* v___y_4496_, lean_object* v___y_4497_, lean_object* v___y_4498_){
_start:
{
lean_object* v_res_4499_; 
v_res_4499_ = l_Lean_addTrace___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__2(v_cls_4492_, v_msg_4493_, v___y_4494_, v___y_4495_, v___y_4496_, v___y_4497_);
lean_dec(v___y_4497_);
lean_dec_ref(v___y_4496_);
lean_dec(v___y_4495_);
lean_dec_ref(v___y_4494_);
return v_res_4499_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__4___redArg(lean_object* v_as_4500_, size_t v_i_4501_, size_t v_stop_4502_, lean_object* v_b_4503_){
_start:
{
uint8_t v___x_4505_; 
v___x_4505_ = lean_usize_dec_eq(v_i_4501_, v_stop_4502_);
if (v___x_4505_ == 0)
{
lean_object* v_fst_4506_; lean_object* v_snd_4507_; lean_object* v___x_4508_; lean_object* v_snd_4509_; lean_object* v_fst_4510_; lean_object* v_fst_4511_; lean_object* v_snd_4512_; lean_object* v___x_4514_; uint8_t v_isShared_4515_; uint8_t v_isSharedCheck_4526_; 
v_fst_4506_ = lean_ctor_get(v_b_4503_, 0);
lean_inc(v_fst_4506_);
v_snd_4507_ = lean_ctor_get(v_b_4503_, 1);
lean_inc(v_snd_4507_);
lean_dec_ref(v_b_4503_);
v___x_4508_ = lean_array_uget_borrowed(v_as_4500_, v_i_4501_);
v_snd_4509_ = lean_ctor_get(v___x_4508_, 1);
lean_inc(v_snd_4509_);
v_fst_4510_ = lean_ctor_get(v___x_4508_, 0);
v_fst_4511_ = lean_ctor_get(v_snd_4509_, 0);
v_snd_4512_ = lean_ctor_get(v_snd_4509_, 1);
v_isSharedCheck_4526_ = !lean_is_exclusive(v_snd_4509_);
if (v_isSharedCheck_4526_ == 0)
{
v___x_4514_ = v_snd_4509_;
v_isShared_4515_ = v_isSharedCheck_4526_;
goto v_resetjp_4513_;
}
else
{
lean_inc(v_snd_4512_);
lean_inc(v_fst_4511_);
lean_dec(v_snd_4509_);
v___x_4514_ = lean_box(0);
v_isShared_4515_ = v_isSharedCheck_4526_;
goto v_resetjp_4513_;
}
v_resetjp_4513_:
{
lean_object* v_fvarId_4516_; lean_object* v___x_4517_; lean_object* v___x_4518_; lean_object* v___x_4519_; lean_object* v___x_4521_; 
v_fvarId_4516_ = lean_ctor_get(v_fst_4510_, 0);
v___x_4517_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v_fst_4511_, v_fst_4506_);
lean_dec(v_fst_4511_);
v___x_4518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4518_, 0, v_snd_4512_);
lean_inc(v_fvarId_4516_);
v___x_4519_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_UnreachableBranches_updateVarAssignment_spec__0___redArg(v_snd_4507_, v_fvarId_4516_, v___x_4518_);
if (v_isShared_4515_ == 0)
{
lean_ctor_set(v___x_4514_, 1, v___x_4519_);
lean_ctor_set(v___x_4514_, 0, v___x_4517_);
v___x_4521_ = v___x_4514_;
goto v_reusejp_4520_;
}
else
{
lean_object* v_reuseFailAlloc_4525_; 
v_reuseFailAlloc_4525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4525_, 0, v___x_4517_);
lean_ctor_set(v_reuseFailAlloc_4525_, 1, v___x_4519_);
v___x_4521_ = v_reuseFailAlloc_4525_;
goto v_reusejp_4520_;
}
v_reusejp_4520_:
{
size_t v___x_4522_; size_t v___x_4523_; 
v___x_4522_ = ((size_t)1ULL);
v___x_4523_ = lean_usize_add(v_i_4501_, v___x_4522_);
v_i_4501_ = v___x_4523_;
v_b_4503_ = v___x_4521_;
goto _start;
}
}
}
else
{
lean_object* v___x_4527_; 
v___x_4527_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4527_, 0, v_b_4503_);
return v___x_4527_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__4___redArg___boxed(lean_object* v_as_4528_, lean_object* v_i_4529_, lean_object* v_stop_4530_, lean_object* v_b_4531_, lean_object* v___y_4532_){
_start:
{
size_t v_i_boxed_4533_; size_t v_stop_boxed_4534_; lean_object* v_res_4535_; 
v_i_boxed_4533_ = lean_unbox_usize(v_i_4529_);
lean_dec(v_i_4529_);
v_stop_boxed_4534_ = lean_unbox_usize(v_stop_4530_);
lean_dec(v_stop_4530_);
v_res_4535_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__4___redArg(v_as_4528_, v_i_boxed_4533_, v_stop_boxed_4534_, v_b_4531_);
lean_dec_ref(v_as_4528_);
return v_res_4535_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1_spec__1___redArg(lean_object* v_a_4536_, lean_object* v_x_4537_){
_start:
{
if (lean_obj_tag(v_x_4537_) == 0)
{
lean_object* v___x_4538_; 
v___x_4538_ = lean_box(0);
return v___x_4538_;
}
else
{
lean_object* v_key_4539_; lean_object* v_value_4540_; lean_object* v_tail_4541_; uint8_t v___x_4542_; 
v_key_4539_ = lean_ctor_get(v_x_4537_, 0);
v_value_4540_ = lean_ctor_get(v_x_4537_, 1);
v_tail_4541_ = lean_ctor_get(v_x_4537_, 2);
v___x_4542_ = l_Lean_instBEqFVarId_beq(v_key_4539_, v_a_4536_);
if (v___x_4542_ == 0)
{
v_x_4537_ = v_tail_4541_;
goto _start;
}
else
{
lean_object* v___x_4544_; 
lean_inc(v_value_4540_);
v___x_4544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4544_, 0, v_value_4540_);
return v___x_4544_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1_spec__1___redArg___boxed(lean_object* v_a_4545_, lean_object* v_x_4546_){
_start:
{
lean_object* v_res_4547_; 
v_res_4547_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1_spec__1___redArg(v_a_4545_, v_x_4546_);
lean_dec(v_x_4546_);
lean_dec(v_a_4545_);
return v_res_4547_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1___redArg(lean_object* v_m_4548_, lean_object* v_a_4549_){
_start:
{
lean_object* v_buckets_4550_; lean_object* v___x_4551_; uint64_t v___x_4552_; uint64_t v___x_4553_; uint64_t v___x_4554_; uint64_t v_fold_4555_; uint64_t v___x_4556_; uint64_t v___x_4557_; uint64_t v___x_4558_; size_t v___x_4559_; size_t v___x_4560_; size_t v___x_4561_; size_t v___x_4562_; size_t v___x_4563_; lean_object* v___x_4564_; lean_object* v___x_4565_; 
v_buckets_4550_ = lean_ctor_get(v_m_4548_, 1);
v___x_4551_ = lean_array_get_size(v_buckets_4550_);
v___x_4552_ = l_Lean_instHashableFVarId_hash(v_a_4549_);
v___x_4553_ = 32ULL;
v___x_4554_ = lean_uint64_shift_right(v___x_4552_, v___x_4553_);
v_fold_4555_ = lean_uint64_xor(v___x_4552_, v___x_4554_);
v___x_4556_ = 16ULL;
v___x_4557_ = lean_uint64_shift_right(v_fold_4555_, v___x_4556_);
v___x_4558_ = lean_uint64_xor(v_fold_4555_, v___x_4557_);
v___x_4559_ = lean_uint64_to_usize(v___x_4558_);
v___x_4560_ = lean_usize_of_nat(v___x_4551_);
v___x_4561_ = ((size_t)1ULL);
v___x_4562_ = lean_usize_sub(v___x_4560_, v___x_4561_);
v___x_4563_ = lean_usize_land(v___x_4559_, v___x_4562_);
v___x_4564_ = lean_array_uget_borrowed(v_buckets_4550_, v___x_4563_);
v___x_4565_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1_spec__1___redArg(v_a_4549_, v___x_4564_);
return v___x_4565_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1___redArg___boxed(lean_object* v_m_4566_, lean_object* v_a_4567_){
_start:
{
lean_object* v_res_4568_; 
v_res_4568_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1___redArg(v_m_4566_, v_a_4567_);
lean_dec(v_a_4567_);
lean_dec_ref(v_m_4566_);
return v_res_4568_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3_spec__4(lean_object* v_assignment_4569_, lean_object* v_as_4570_, size_t v_i_4571_, size_t v_stop_4572_, lean_object* v_b_4573_, lean_object* v___y_4574_, lean_object* v___y_4575_, lean_object* v___y_4576_, lean_object* v___y_4577_){
_start:
{
lean_object* v_a_4580_; uint8_t v___x_4584_; 
v___x_4584_ = lean_usize_dec_eq(v_i_4571_, v_stop_4572_);
if (v___x_4584_ == 0)
{
lean_object* v___x_4585_; lean_object* v_fvarId_4586_; lean_object* v___x_4587_; 
v___x_4585_ = lean_array_uget_borrowed(v_as_4570_, v_i_4571_);
v_fvarId_4586_ = lean_ctor_get(v___x_4585_, 0);
v___x_4587_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1___redArg(v_assignment_4569_, v_fvarId_4586_);
if (lean_obj_tag(v___x_4587_) == 1)
{
lean_object* v_val_4588_; lean_object* v___x_4589_; 
v_val_4588_ = lean_ctor_get(v___x_4587_, 0);
lean_inc(v_val_4588_);
lean_dec_ref_known(v___x_4587_, 1);
v___x_4589_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_getLiteral(v_val_4588_, v___y_4574_, v___y_4575_, v___y_4576_, v___y_4577_);
if (lean_obj_tag(v___x_4589_) == 0)
{
lean_object* v_a_4590_; 
v_a_4590_ = lean_ctor_get(v___x_4589_, 0);
lean_inc(v_a_4590_);
lean_dec_ref_known(v___x_4589_, 1);
if (lean_obj_tag(v_a_4590_) == 1)
{
lean_object* v_val_4591_; lean_object* v___x_4592_; lean_object* v___x_4593_; 
v_val_4591_ = lean_ctor_get(v_a_4590_, 0);
lean_inc(v_val_4591_);
lean_dec_ref_known(v_a_4590_, 1);
lean_inc(v___x_4585_);
v___x_4592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4592_, 0, v___x_4585_);
lean_ctor_set(v___x_4592_, 1, v_val_4591_);
v___x_4593_ = lean_array_push(v_b_4573_, v___x_4592_);
v_a_4580_ = v___x_4593_;
goto v___jp_4579_;
}
else
{
lean_dec(v_a_4590_);
v_a_4580_ = v_b_4573_;
goto v___jp_4579_;
}
}
else
{
lean_object* v_a_4594_; lean_object* v___x_4596_; uint8_t v_isShared_4597_; uint8_t v_isSharedCheck_4601_; 
lean_dec_ref(v_b_4573_);
v_a_4594_ = lean_ctor_get(v___x_4589_, 0);
v_isSharedCheck_4601_ = !lean_is_exclusive(v___x_4589_);
if (v_isSharedCheck_4601_ == 0)
{
v___x_4596_ = v___x_4589_;
v_isShared_4597_ = v_isSharedCheck_4601_;
goto v_resetjp_4595_;
}
else
{
lean_inc(v_a_4594_);
lean_dec(v___x_4589_);
v___x_4596_ = lean_box(0);
v_isShared_4597_ = v_isSharedCheck_4601_;
goto v_resetjp_4595_;
}
v_resetjp_4595_:
{
lean_object* v___x_4599_; 
if (v_isShared_4597_ == 0)
{
v___x_4599_ = v___x_4596_;
goto v_reusejp_4598_;
}
else
{
lean_object* v_reuseFailAlloc_4600_; 
v_reuseFailAlloc_4600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4600_, 0, v_a_4594_);
v___x_4599_ = v_reuseFailAlloc_4600_;
goto v_reusejp_4598_;
}
v_reusejp_4598_:
{
return v___x_4599_;
}
}
}
}
else
{
lean_dec(v___x_4587_);
v_a_4580_ = v_b_4573_;
goto v___jp_4579_;
}
}
else
{
lean_object* v___x_4602_; 
v___x_4602_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4602_, 0, v_b_4573_);
return v___x_4602_;
}
v___jp_4579_:
{
size_t v___x_4581_; size_t v___x_4582_; 
v___x_4581_ = ((size_t)1ULL);
v___x_4582_ = lean_usize_add(v_i_4571_, v___x_4581_);
v_i_4571_ = v___x_4582_;
v_b_4573_ = v_a_4580_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3_spec__4___boxed(lean_object* v_assignment_4603_, lean_object* v_as_4604_, lean_object* v_i_4605_, lean_object* v_stop_4606_, lean_object* v_b_4607_, lean_object* v___y_4608_, lean_object* v___y_4609_, lean_object* v___y_4610_, lean_object* v___y_4611_, lean_object* v___y_4612_){
_start:
{
size_t v_i_boxed_4613_; size_t v_stop_boxed_4614_; lean_object* v_res_4615_; 
v_i_boxed_4613_ = lean_unbox_usize(v_i_4605_);
lean_dec(v_i_4605_);
v_stop_boxed_4614_ = lean_unbox_usize(v_stop_4606_);
lean_dec(v_stop_4606_);
v_res_4615_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3_spec__4(v_assignment_4603_, v_as_4604_, v_i_boxed_4613_, v_stop_boxed_4614_, v_b_4607_, v___y_4608_, v___y_4609_, v___y_4610_, v___y_4611_);
lean_dec(v___y_4611_);
lean_dec_ref(v___y_4610_);
lean_dec(v___y_4609_);
lean_dec_ref(v___y_4608_);
lean_dec_ref(v_as_4604_);
lean_dec_ref(v_assignment_4603_);
return v_res_4615_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3(lean_object* v_assignment_4618_, lean_object* v_as_4619_, lean_object* v_start_4620_, lean_object* v_stop_4621_, lean_object* v___y_4622_, lean_object* v___y_4623_, lean_object* v___y_4624_, lean_object* v___y_4625_){
_start:
{
lean_object* v___x_4627_; uint8_t v___x_4628_; 
v___x_4627_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3___closed__0));
v___x_4628_ = lean_nat_dec_lt(v_start_4620_, v_stop_4621_);
if (v___x_4628_ == 0)
{
lean_object* v___x_4629_; 
v___x_4629_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4629_, 0, v___x_4627_);
return v___x_4629_;
}
else
{
lean_object* v___x_4630_; uint8_t v___x_4631_; 
v___x_4630_ = lean_array_get_size(v_as_4619_);
v___x_4631_ = lean_nat_dec_le(v_stop_4621_, v___x_4630_);
if (v___x_4631_ == 0)
{
uint8_t v___x_4632_; 
v___x_4632_ = lean_nat_dec_lt(v_start_4620_, v___x_4630_);
if (v___x_4632_ == 0)
{
lean_object* v___x_4633_; 
v___x_4633_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4633_, 0, v___x_4627_);
return v___x_4633_;
}
else
{
size_t v___x_4634_; size_t v___x_4635_; lean_object* v___x_4636_; 
v___x_4634_ = lean_usize_of_nat(v_start_4620_);
v___x_4635_ = lean_usize_of_nat(v___x_4630_);
v___x_4636_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3_spec__4(v_assignment_4618_, v_as_4619_, v___x_4634_, v___x_4635_, v___x_4627_, v___y_4622_, v___y_4623_, v___y_4624_, v___y_4625_);
return v___x_4636_;
}
}
else
{
size_t v___x_4637_; size_t v___x_4638_; lean_object* v___x_4639_; 
v___x_4637_ = lean_usize_of_nat(v_start_4620_);
v___x_4638_ = lean_usize_of_nat(v_stop_4621_);
v___x_4639_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3_spec__4(v_assignment_4618_, v_as_4619_, v___x_4637_, v___x_4638_, v___x_4627_, v___y_4622_, v___y_4623_, v___y_4624_, v___y_4625_);
return v___x_4639_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3___boxed(lean_object* v_assignment_4640_, lean_object* v_as_4641_, lean_object* v_start_4642_, lean_object* v_stop_4643_, lean_object* v___y_4644_, lean_object* v___y_4645_, lean_object* v___y_4646_, lean_object* v___y_4647_, lean_object* v___y_4648_){
_start:
{
lean_object* v_res_4649_; 
v_res_4649_ = l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3(v_assignment_4640_, v_as_4641_, v_start_4642_, v_stop_4643_, v___y_4644_, v___y_4645_, v___y_4646_, v___y_4647_);
lean_dec(v___y_4647_);
lean_dec_ref(v___y_4646_);
lean_dec(v___y_4645_);
lean_dec_ref(v___y_4644_);
lean_dec(v_stop_4643_);
lean_dec(v_start_4642_);
lean_dec_ref(v_as_4641_);
lean_dec_ref(v_assignment_4640_);
return v_res_4649_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__2(void){
_start:
{
lean_object* v___x_4652_; lean_object* v___x_4653_; lean_object* v___x_4654_; lean_object* v___x_4655_; lean_object* v___x_4656_; lean_object* v___x_4657_; 
v___x_4652_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_inductValOfCtor___closed__2));
v___x_4653_ = lean_unsigned_to_nat(9u);
v___x_4654_ = lean_unsigned_to_nat(651u);
v___x_4655_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__1));
v___x_4656_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__0));
v___x_4657_ = l_mkPanicMessageWithDecl(v___x_4656_, v___x_4655_, v___x_4654_, v___x_4653_, v___x_4652_);
return v___x_4657_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5(lean_object* v_resultType_4660_, lean_object* v_discrVal_4661_, lean_object* v_discr_4662_, lean_object* v_assignment_4663_, lean_object* v_i_4664_, lean_object* v_as_4665_, lean_object* v___y_4666_, lean_object* v___y_4667_, lean_object* v___y_4668_, lean_object* v___y_4669_){
_start:
{
lean_object* v___x_4671_; uint8_t v___x_4672_; 
v___x_4671_ = lean_array_get_size(v_as_4665_);
v___x_4672_ = lean_nat_dec_lt(v_i_4664_, v___x_4671_);
if (v___x_4672_ == 0)
{
lean_object* v___x_4673_; 
lean_dec(v_i_4664_);
lean_dec(v_discr_4662_);
lean_dec_ref(v_resultType_4660_);
v___x_4673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4673_, 0, v_as_4665_);
return v___x_4673_;
}
else
{
lean_object* v_a_4674_; lean_object* v_a_4676_; 
v_a_4674_ = lean_array_fget_borrowed(v_as_4665_, v_i_4664_);
if (lean_obj_tag(v_a_4674_) == 0)
{
lean_object* v_ctorName_4687_; lean_object* v_params_4688_; lean_object* v_code_4689_; uint8_t v___x_4690_; lean_object* v___y_4692_; uint8_t v___x_4704_; 
v_ctorName_4687_ = lean_ctor_get(v_a_4674_, 0);
v_params_4688_ = lean_ctor_get(v_a_4674_, 1);
v_code_4689_ = lean_ctor_get(v_a_4674_, 2);
v___x_4690_ = 0;
v___x_4704_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_containsCtor(v_discrVal_4661_, v_ctorName_4687_);
if (v___x_4704_ == 0)
{
lean_object* v_toCold_4705_; lean_object* v_options_4706_; uint8_t v_hasTrace_4707_; 
v_toCold_4705_ = lean_ctor_get(v___y_4668_, 0);
v_options_4706_ = lean_ctor_get(v_toCold_4705_, 2);
v_hasTrace_4707_ = lean_ctor_get_uint8(v_options_4706_, sizeof(void*)*1);
if (v_hasTrace_4707_ == 0)
{
v___y_4692_ = v___y_4667_;
goto v___jp_4691_;
}
else
{
lean_object* v_inheritedTraceOptions_4708_; lean_object* v_cls_4709_; lean_object* v___x_4710_; uint8_t v___x_4711_; 
v_inheritedTraceOptions_4708_ = lean_ctor_get(v_toCold_4705_, 11);
v_cls_4709_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__3));
v___x_4710_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7);
v___x_4711_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4708_, v_options_4706_, v___x_4710_);
if (v___x_4711_ == 0)
{
v___y_4692_ = v___y_4667_;
goto v___jp_4691_;
}
else
{
lean_object* v___x_4712_; 
lean_inc(v_discr_4662_);
v___x_4712_ = l_Lean_Compiler_LCNF_getBinderName(v_discr_4662_, v___y_4666_, v___y_4667_, v___y_4668_, v___y_4669_);
if (lean_obj_tag(v___x_4712_) == 0)
{
lean_object* v_a_4713_; lean_object* v___x_4714_; lean_object* v___x_4715_; lean_object* v___x_4716_; lean_object* v___x_4717_; lean_object* v___x_4718_; lean_object* v___x_4719_; lean_object* v___x_4720_; lean_object* v___x_4721_; lean_object* v___x_4722_; lean_object* v___x_4723_; 
v_a_4713_ = lean_ctor_get(v___x_4712_, 0);
lean_inc(v_a_4713_);
lean_dec_ref_known(v___x_4712_, 1);
v___x_4714_ = ((lean_object*)(l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5___closed__0));
v___x_4715_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_4713_, v___x_4711_);
v___x_4716_ = lean_string_append(v___x_4714_, v___x_4715_);
lean_dec_ref(v___x_4715_);
v___x_4717_ = ((lean_object*)(l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5___closed__1));
v___x_4718_ = lean_string_append(v___x_4716_, v___x_4717_);
lean_inc(v_ctorName_4687_);
v___x_4719_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_ctorName_4687_, v___x_4711_);
v___x_4720_ = lean_string_append(v___x_4718_, v___x_4719_);
lean_dec_ref(v___x_4719_);
v___x_4721_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4721_, 0, v___x_4720_);
v___x_4722_ = l_Lean_MessageData_ofFormat(v___x_4721_);
v___x_4723_ = l_Lean_addTrace___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__2(v_cls_4709_, v___x_4722_, v___y_4666_, v___y_4667_, v___y_4668_, v___y_4669_);
if (lean_obj_tag(v___x_4723_) == 0)
{
lean_dec_ref_known(v___x_4723_, 1);
v___y_4692_ = v___y_4667_;
goto v___jp_4691_;
}
else
{
lean_object* v_a_4724_; lean_object* v___x_4726_; uint8_t v_isShared_4727_; uint8_t v_isSharedCheck_4731_; 
lean_dec_ref(v_as_4665_);
lean_dec(v_i_4664_);
lean_dec(v_discr_4662_);
lean_dec_ref(v_resultType_4660_);
v_a_4724_ = lean_ctor_get(v___x_4723_, 0);
v_isSharedCheck_4731_ = !lean_is_exclusive(v___x_4723_);
if (v_isSharedCheck_4731_ == 0)
{
v___x_4726_ = v___x_4723_;
v_isShared_4727_ = v_isSharedCheck_4731_;
goto v_resetjp_4725_;
}
else
{
lean_inc(v_a_4724_);
lean_dec(v___x_4723_);
v___x_4726_ = lean_box(0);
v_isShared_4727_ = v_isSharedCheck_4731_;
goto v_resetjp_4725_;
}
v_resetjp_4725_:
{
lean_object* v___x_4729_; 
if (v_isShared_4727_ == 0)
{
v___x_4729_ = v___x_4726_;
goto v_reusejp_4728_;
}
else
{
lean_object* v_reuseFailAlloc_4730_; 
v_reuseFailAlloc_4730_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4730_, 0, v_a_4724_);
v___x_4729_ = v_reuseFailAlloc_4730_;
goto v_reusejp_4728_;
}
v_reusejp_4728_:
{
return v___x_4729_;
}
}
}
}
else
{
lean_object* v_a_4732_; lean_object* v___x_4734_; uint8_t v_isShared_4735_; uint8_t v_isSharedCheck_4739_; 
lean_dec_ref(v_as_4665_);
lean_dec(v_i_4664_);
lean_dec(v_discr_4662_);
lean_dec_ref(v_resultType_4660_);
v_a_4732_ = lean_ctor_get(v___x_4712_, 0);
v_isSharedCheck_4739_ = !lean_is_exclusive(v___x_4712_);
if (v_isSharedCheck_4739_ == 0)
{
v___x_4734_ = v___x_4712_;
v_isShared_4735_ = v_isSharedCheck_4739_;
goto v_resetjp_4733_;
}
else
{
lean_inc(v_a_4732_);
lean_dec(v___x_4712_);
v___x_4734_ = lean_box(0);
v_isShared_4735_ = v_isSharedCheck_4739_;
goto v_resetjp_4733_;
}
v_resetjp_4733_:
{
lean_object* v___x_4737_; 
if (v_isShared_4735_ == 0)
{
v___x_4737_ = v___x_4734_;
goto v_reusejp_4736_;
}
else
{
lean_object* v_reuseFailAlloc_4738_; 
v_reuseFailAlloc_4738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4738_, 0, v_a_4732_);
v___x_4737_ = v_reuseFailAlloc_4738_;
goto v_reusejp_4736_;
}
v_reusejp_4736_:
{
return v___x_4737_;
}
}
}
}
}
}
else
{
lean_object* v___x_4740_; lean_object* v___x_4741_; lean_object* v___x_4742_; 
v___x_4740_ = lean_unsigned_to_nat(0u);
v___x_4741_ = lean_array_get_size(v_params_4688_);
v___x_4742_ = l_Array_filterMapM___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__3(v_assignment_4663_, v_params_4688_, v___x_4740_, v___x_4741_, v___y_4666_, v___y_4667_, v___y_4668_, v___y_4669_);
if (lean_obj_tag(v___x_4742_) == 0)
{
lean_object* v_a_4743_; lean_object* v___x_4744_; uint8_t v___x_4745_; lean_object* v_fst_4747_; lean_object* v_snd_4748_; 
v_a_4743_ = lean_ctor_get(v___x_4742_, 0);
lean_inc(v_a_4743_);
lean_dec_ref_known(v___x_4742_, 1);
v___x_4744_ = lean_array_get_size(v_a_4743_);
v___x_4745_ = lean_nat_dec_eq(v___x_4744_, v___x_4740_);
if (v___x_4745_ == 0)
{
lean_object* v___x_4760_; 
lean_inc_ref(v_code_4689_);
v___x_4760_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go(v_assignment_4663_, v_code_4689_, v___y_4666_, v___y_4667_, v___y_4668_, v___y_4669_);
if (lean_obj_tag(v___x_4760_) == 0)
{
lean_object* v_a_4761_; lean_object* v___x_4762_; uint8_t v___x_4763_; 
v_a_4761_ = lean_ctor_get(v___x_4760_, 0);
lean_inc(v_a_4761_);
lean_dec_ref_known(v___x_4760_, 1);
v___x_4762_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0___closed__1);
v___x_4763_ = lean_nat_dec_lt(v___x_4740_, v___x_4744_);
if (v___x_4763_ == 0)
{
lean_dec(v_a_4743_);
v_fst_4747_ = v_a_4761_;
v_snd_4748_ = v___x_4762_;
goto v___jp_4746_;
}
else
{
lean_object* v___x_4764_; size_t v___x_4765_; size_t v___x_4766_; lean_object* v___x_4767_; 
v___x_4764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4764_, 0, v_a_4761_);
lean_ctor_set(v___x_4764_, 1, v___x_4762_);
v___x_4765_ = ((size_t)0ULL);
v___x_4766_ = lean_usize_of_nat(v___x_4744_);
v___x_4767_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__4___redArg(v_a_4743_, v___x_4765_, v___x_4766_, v___x_4764_);
lean_dec(v_a_4743_);
if (lean_obj_tag(v___x_4767_) == 0)
{
lean_object* v_a_4768_; lean_object* v_fst_4769_; lean_object* v_snd_4770_; 
v_a_4768_ = lean_ctor_get(v___x_4767_, 0);
lean_inc(v_a_4768_);
lean_dec_ref_known(v___x_4767_, 1);
v_fst_4769_ = lean_ctor_get(v_a_4768_, 0);
lean_inc(v_fst_4769_);
v_snd_4770_ = lean_ctor_get(v_a_4768_, 1);
lean_inc(v_snd_4770_);
lean_dec(v_a_4768_);
v_fst_4747_ = v_fst_4769_;
v_snd_4748_ = v_snd_4770_;
goto v___jp_4746_;
}
else
{
lean_object* v_a_4771_; lean_object* v___x_4773_; uint8_t v_isShared_4774_; uint8_t v_isSharedCheck_4778_; 
lean_dec_ref(v_as_4665_);
lean_dec(v_i_4664_);
lean_dec(v_discr_4662_);
lean_dec_ref(v_resultType_4660_);
v_a_4771_ = lean_ctor_get(v___x_4767_, 0);
v_isSharedCheck_4778_ = !lean_is_exclusive(v___x_4767_);
if (v_isSharedCheck_4778_ == 0)
{
v___x_4773_ = v___x_4767_;
v_isShared_4774_ = v_isSharedCheck_4778_;
goto v_resetjp_4772_;
}
else
{
lean_inc(v_a_4771_);
lean_dec(v___x_4767_);
v___x_4773_ = lean_box(0);
v_isShared_4774_ = v_isSharedCheck_4778_;
goto v_resetjp_4772_;
}
v_resetjp_4772_:
{
lean_object* v___x_4776_; 
if (v_isShared_4774_ == 0)
{
v___x_4776_ = v___x_4773_;
goto v_reusejp_4775_;
}
else
{
lean_object* v_reuseFailAlloc_4777_; 
v_reuseFailAlloc_4777_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4777_, 0, v_a_4771_);
v___x_4776_ = v_reuseFailAlloc_4777_;
goto v_reusejp_4775_;
}
v_reusejp_4775_:
{
return v___x_4776_;
}
}
}
}
}
else
{
lean_object* v_a_4779_; lean_object* v___x_4781_; uint8_t v_isShared_4782_; uint8_t v_isSharedCheck_4786_; 
lean_dec(v_a_4743_);
lean_dec_ref(v_as_4665_);
lean_dec(v_i_4664_);
lean_dec(v_discr_4662_);
lean_dec_ref(v_resultType_4660_);
v_a_4779_ = lean_ctor_get(v___x_4760_, 0);
v_isSharedCheck_4786_ = !lean_is_exclusive(v___x_4760_);
if (v_isSharedCheck_4786_ == 0)
{
v___x_4781_ = v___x_4760_;
v_isShared_4782_ = v_isSharedCheck_4786_;
goto v_resetjp_4780_;
}
else
{
lean_inc(v_a_4779_);
lean_dec(v___x_4760_);
v___x_4781_ = lean_box(0);
v_isShared_4782_ = v_isSharedCheck_4786_;
goto v_resetjp_4780_;
}
v_resetjp_4780_:
{
lean_object* v___x_4784_; 
if (v_isShared_4782_ == 0)
{
v___x_4784_ = v___x_4781_;
goto v_reusejp_4783_;
}
else
{
lean_object* v_reuseFailAlloc_4785_; 
v_reuseFailAlloc_4785_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4785_, 0, v_a_4779_);
v___x_4784_ = v_reuseFailAlloc_4785_;
goto v_reusejp_4783_;
}
v_reusejp_4783_:
{
return v___x_4784_;
}
}
}
}
else
{
lean_object* v___x_4787_; 
lean_dec(v_a_4743_);
lean_inc_ref(v_code_4689_);
v___x_4787_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go(v_assignment_4663_, v_code_4689_, v___y_4666_, v___y_4667_, v___y_4668_, v___y_4669_);
if (lean_obj_tag(v___x_4787_) == 0)
{
lean_object* v_a_4788_; lean_object* v___x_4789_; 
v_a_4788_ = lean_ctor_get(v___x_4787_, 0);
lean_inc(v_a_4788_);
lean_dec_ref_known(v___x_4787_, 1);
lean_inc_ref(v_a_4674_);
v___x_4789_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_4674_, v_a_4788_);
v_a_4676_ = v___x_4789_;
goto v___jp_4675_;
}
else
{
lean_object* v_a_4790_; lean_object* v___x_4792_; uint8_t v_isShared_4793_; uint8_t v_isSharedCheck_4797_; 
lean_dec_ref(v_as_4665_);
lean_dec(v_i_4664_);
lean_dec(v_discr_4662_);
lean_dec_ref(v_resultType_4660_);
v_a_4790_ = lean_ctor_get(v___x_4787_, 0);
v_isSharedCheck_4797_ = !lean_is_exclusive(v___x_4787_);
if (v_isSharedCheck_4797_ == 0)
{
v___x_4792_ = v___x_4787_;
v_isShared_4793_ = v_isSharedCheck_4797_;
goto v_resetjp_4791_;
}
else
{
lean_inc(v_a_4790_);
lean_dec(v___x_4787_);
v___x_4792_ = lean_box(0);
v_isShared_4793_ = v_isSharedCheck_4797_;
goto v_resetjp_4791_;
}
v_resetjp_4791_:
{
lean_object* v___x_4795_; 
if (v_isShared_4793_ == 0)
{
v___x_4795_ = v___x_4792_;
goto v_reusejp_4794_;
}
else
{
lean_object* v_reuseFailAlloc_4796_; 
v_reuseFailAlloc_4796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4796_, 0, v_a_4790_);
v___x_4795_ = v_reuseFailAlloc_4796_;
goto v_reusejp_4794_;
}
v_reusejp_4794_:
{
return v___x_4795_;
}
}
}
}
v___jp_4746_:
{
lean_object* v___x_4749_; 
v___x_4749_ = l_Lean_Compiler_LCNF_replaceFVars(v___x_4690_, v_fst_4747_, v_snd_4748_, v___x_4745_, v___y_4666_, v___y_4667_, v___y_4668_, v___y_4669_);
lean_dec_ref(v_snd_4748_);
if (lean_obj_tag(v___x_4749_) == 0)
{
lean_object* v_a_4750_; lean_object* v___x_4751_; 
v_a_4750_ = lean_ctor_get(v___x_4749_, 0);
lean_inc(v_a_4750_);
lean_dec_ref_known(v___x_4749_, 1);
lean_inc_ref(v_a_4674_);
v___x_4751_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_4674_, v_a_4750_);
v_a_4676_ = v___x_4751_;
goto v___jp_4675_;
}
else
{
lean_object* v_a_4752_; lean_object* v___x_4754_; uint8_t v_isShared_4755_; uint8_t v_isSharedCheck_4759_; 
lean_dec_ref(v_as_4665_);
lean_dec(v_i_4664_);
lean_dec(v_discr_4662_);
lean_dec_ref(v_resultType_4660_);
v_a_4752_ = lean_ctor_get(v___x_4749_, 0);
v_isSharedCheck_4759_ = !lean_is_exclusive(v___x_4749_);
if (v_isSharedCheck_4759_ == 0)
{
v___x_4754_ = v___x_4749_;
v_isShared_4755_ = v_isSharedCheck_4759_;
goto v_resetjp_4753_;
}
else
{
lean_inc(v_a_4752_);
lean_dec(v___x_4749_);
v___x_4754_ = lean_box(0);
v_isShared_4755_ = v_isSharedCheck_4759_;
goto v_resetjp_4753_;
}
v_resetjp_4753_:
{
lean_object* v___x_4757_; 
if (v_isShared_4755_ == 0)
{
v___x_4757_ = v___x_4754_;
goto v_reusejp_4756_;
}
else
{
lean_object* v_reuseFailAlloc_4758_; 
v_reuseFailAlloc_4758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4758_, 0, v_a_4752_);
v___x_4757_ = v_reuseFailAlloc_4758_;
goto v_reusejp_4756_;
}
v_reusejp_4756_:
{
return v___x_4757_;
}
}
}
}
}
else
{
lean_object* v_a_4798_; lean_object* v___x_4800_; uint8_t v_isShared_4801_; uint8_t v_isSharedCheck_4805_; 
lean_dec_ref(v_as_4665_);
lean_dec(v_i_4664_);
lean_dec(v_discr_4662_);
lean_dec_ref(v_resultType_4660_);
v_a_4798_ = lean_ctor_get(v___x_4742_, 0);
v_isSharedCheck_4805_ = !lean_is_exclusive(v___x_4742_);
if (v_isSharedCheck_4805_ == 0)
{
v___x_4800_ = v___x_4742_;
v_isShared_4801_ = v_isSharedCheck_4805_;
goto v_resetjp_4799_;
}
else
{
lean_inc(v_a_4798_);
lean_dec(v___x_4742_);
v___x_4800_ = lean_box(0);
v_isShared_4801_ = v_isSharedCheck_4805_;
goto v_resetjp_4799_;
}
v_resetjp_4799_:
{
lean_object* v___x_4803_; 
if (v_isShared_4801_ == 0)
{
v___x_4803_ = v___x_4800_;
goto v_reusejp_4802_;
}
else
{
lean_object* v_reuseFailAlloc_4804_; 
v_reuseFailAlloc_4804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4804_, 0, v_a_4798_);
v___x_4803_ = v_reuseFailAlloc_4804_;
goto v_reusejp_4802_;
}
v_reusejp_4802_:
{
return v___x_4803_;
}
}
}
}
v___jp_4691_:
{
lean_object* v___x_4693_; 
v___x_4693_ = l_Lean_Compiler_LCNF_eraseCode___redArg(v___x_4690_, v_code_4689_, v___y_4692_);
if (lean_obj_tag(v___x_4693_) == 0)
{
lean_object* v___x_4694_; lean_object* v___x_4695_; 
lean_dec_ref_known(v___x_4693_, 1);
lean_inc_ref(v_resultType_4660_);
v___x_4694_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_4694_, 0, v_resultType_4660_);
lean_inc_ref(v_a_4674_);
v___x_4695_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_4674_, v___x_4694_);
v_a_4676_ = v___x_4695_;
goto v___jp_4675_;
}
else
{
lean_object* v_a_4696_; lean_object* v___x_4698_; uint8_t v_isShared_4699_; uint8_t v_isSharedCheck_4703_; 
lean_dec_ref(v_as_4665_);
lean_dec(v_i_4664_);
lean_dec(v_discr_4662_);
lean_dec_ref(v_resultType_4660_);
v_a_4696_ = lean_ctor_get(v___x_4693_, 0);
v_isSharedCheck_4703_ = !lean_is_exclusive(v___x_4693_);
if (v_isSharedCheck_4703_ == 0)
{
v___x_4698_ = v___x_4693_;
v_isShared_4699_ = v_isSharedCheck_4703_;
goto v_resetjp_4697_;
}
else
{
lean_inc(v_a_4696_);
lean_dec(v___x_4693_);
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
lean_object* v_code_4806_; lean_object* v___x_4807_; 
v_code_4806_ = lean_ctor_get(v_a_4674_, 0);
lean_inc_ref(v_code_4806_);
v___x_4807_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go(v_assignment_4663_, v_code_4806_, v___y_4666_, v___y_4667_, v___y_4668_, v___y_4669_);
if (lean_obj_tag(v___x_4807_) == 0)
{
lean_object* v_a_4808_; lean_object* v___x_4809_; 
v_a_4808_ = lean_ctor_get(v___x_4807_, 0);
lean_inc(v_a_4808_);
lean_dec_ref_known(v___x_4807_, 1);
lean_inc_ref(v_a_4674_);
v___x_4809_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_4674_, v_a_4808_);
v_a_4676_ = v___x_4809_;
goto v___jp_4675_;
}
else
{
lean_object* v_a_4810_; lean_object* v___x_4812_; uint8_t v_isShared_4813_; uint8_t v_isSharedCheck_4817_; 
lean_dec_ref(v_as_4665_);
lean_dec(v_i_4664_);
lean_dec(v_discr_4662_);
lean_dec_ref(v_resultType_4660_);
v_a_4810_ = lean_ctor_get(v___x_4807_, 0);
v_isSharedCheck_4817_ = !lean_is_exclusive(v___x_4807_);
if (v_isSharedCheck_4817_ == 0)
{
v___x_4812_ = v___x_4807_;
v_isShared_4813_ = v_isSharedCheck_4817_;
goto v_resetjp_4811_;
}
else
{
lean_inc(v_a_4810_);
lean_dec(v___x_4807_);
v___x_4812_ = lean_box(0);
v_isShared_4813_ = v_isSharedCheck_4817_;
goto v_resetjp_4811_;
}
v_resetjp_4811_:
{
lean_object* v___x_4815_; 
if (v_isShared_4813_ == 0)
{
v___x_4815_ = v___x_4812_;
goto v_reusejp_4814_;
}
else
{
lean_object* v_reuseFailAlloc_4816_; 
v_reuseFailAlloc_4816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4816_, 0, v_a_4810_);
v___x_4815_ = v_reuseFailAlloc_4816_;
goto v_reusejp_4814_;
}
v_reusejp_4814_:
{
return v___x_4815_;
}
}
}
}
v___jp_4675_:
{
size_t v___x_4677_; size_t v___x_4678_; uint8_t v___x_4679_; 
v___x_4677_ = lean_ptr_addr(v_a_4674_);
v___x_4678_ = lean_ptr_addr(v_a_4676_);
v___x_4679_ = lean_usize_dec_eq(v___x_4677_, v___x_4678_);
if (v___x_4679_ == 0)
{
lean_object* v___x_4680_; lean_object* v___x_4681_; lean_object* v___x_4682_; 
v___x_4680_ = lean_unsigned_to_nat(1u);
v___x_4681_ = lean_nat_add(v_i_4664_, v___x_4680_);
v___x_4682_ = lean_array_fset(v_as_4665_, v_i_4664_, v_a_4676_);
lean_dec(v_i_4664_);
v_i_4664_ = v___x_4681_;
v_as_4665_ = v___x_4682_;
goto _start;
}
else
{
lean_object* v___x_4684_; lean_object* v___x_4685_; 
lean_dec_ref(v_a_4676_);
v___x_4684_ = lean_unsigned_to_nat(1u);
v___x_4685_ = lean_nat_add(v_i_4664_, v___x_4684_);
lean_dec(v_i_4664_);
v_i_4664_ = v___x_4685_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go(lean_object* v_assignment_4818_, lean_object* v_code_4819_, lean_object* v_a_4820_, lean_object* v_a_4821_, lean_object* v_a_4822_, lean_object* v_a_4823_){
_start:
{
lean_object* v_decl_4826_; lean_object* v_k_4827_; lean_object* v___y_4828_; lean_object* v___y_4829_; lean_object* v___y_4830_; lean_object* v___y_4831_; 
switch(lean_obj_tag(v_code_4819_))
{
case 0:
{
lean_object* v_decl_4939_; lean_object* v_k_4940_; lean_object* v___x_4941_; 
v_decl_4939_ = lean_ctor_get(v_code_4819_, 0);
v_k_4940_ = lean_ctor_get(v_code_4819_, 1);
lean_inc_ref(v_k_4940_);
v___x_4941_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go(v_assignment_4818_, v_k_4940_, v_a_4820_, v_a_4821_, v_a_4822_, v_a_4823_);
if (lean_obj_tag(v___x_4941_) == 0)
{
lean_object* v_a_4942_; lean_object* v___x_4944_; uint8_t v_isShared_4945_; uint8_t v_isSharedCheck_4978_; 
v_a_4942_ = lean_ctor_get(v___x_4941_, 0);
v_isSharedCheck_4978_ = !lean_is_exclusive(v___x_4941_);
if (v_isSharedCheck_4978_ == 0)
{
v___x_4944_ = v___x_4941_;
v_isShared_4945_ = v_isSharedCheck_4978_;
goto v_resetjp_4943_;
}
else
{
lean_inc(v_a_4942_);
lean_dec(v___x_4941_);
v___x_4944_ = lean_box(0);
v_isShared_4945_ = v_isSharedCheck_4978_;
goto v_resetjp_4943_;
}
v_resetjp_4943_:
{
size_t v___x_4946_; size_t v___x_4947_; uint8_t v___x_4948_; 
v___x_4946_ = lean_ptr_addr(v_k_4940_);
v___x_4947_ = lean_ptr_addr(v_a_4942_);
v___x_4948_ = lean_usize_dec_eq(v___x_4946_, v___x_4947_);
if (v___x_4948_ == 0)
{
lean_object* v___x_4950_; uint8_t v_isShared_4951_; uint8_t v_isSharedCheck_4958_; 
lean_inc_ref(v_decl_4939_);
v_isSharedCheck_4958_ = !lean_is_exclusive(v_code_4819_);
if (v_isSharedCheck_4958_ == 0)
{
lean_object* v_unused_4959_; lean_object* v_unused_4960_; 
v_unused_4959_ = lean_ctor_get(v_code_4819_, 1);
lean_dec(v_unused_4959_);
v_unused_4960_ = lean_ctor_get(v_code_4819_, 0);
lean_dec(v_unused_4960_);
v___x_4950_ = v_code_4819_;
v_isShared_4951_ = v_isSharedCheck_4958_;
goto v_resetjp_4949_;
}
else
{
lean_dec(v_code_4819_);
v___x_4950_ = lean_box(0);
v_isShared_4951_ = v_isSharedCheck_4958_;
goto v_resetjp_4949_;
}
v_resetjp_4949_:
{
lean_object* v___x_4953_; 
if (v_isShared_4951_ == 0)
{
lean_ctor_set(v___x_4950_, 1, v_a_4942_);
v___x_4953_ = v___x_4950_;
goto v_reusejp_4952_;
}
else
{
lean_object* v_reuseFailAlloc_4957_; 
v_reuseFailAlloc_4957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4957_, 0, v_decl_4939_);
lean_ctor_set(v_reuseFailAlloc_4957_, 1, v_a_4942_);
v___x_4953_ = v_reuseFailAlloc_4957_;
goto v_reusejp_4952_;
}
v_reusejp_4952_:
{
lean_object* v___x_4955_; 
if (v_isShared_4945_ == 0)
{
lean_ctor_set(v___x_4944_, 0, v___x_4953_);
v___x_4955_ = v___x_4944_;
goto v_reusejp_4954_;
}
else
{
lean_object* v_reuseFailAlloc_4956_; 
v_reuseFailAlloc_4956_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4956_, 0, v___x_4953_);
v___x_4955_ = v_reuseFailAlloc_4956_;
goto v_reusejp_4954_;
}
v_reusejp_4954_:
{
return v___x_4955_;
}
}
}
}
else
{
size_t v___x_4961_; uint8_t v___x_4962_; 
v___x_4961_ = lean_ptr_addr(v_decl_4939_);
v___x_4962_ = lean_usize_dec_eq(v___x_4961_, v___x_4961_);
if (v___x_4962_ == 0)
{
lean_object* v___x_4964_; uint8_t v_isShared_4965_; uint8_t v_isSharedCheck_4972_; 
lean_inc_ref(v_decl_4939_);
v_isSharedCheck_4972_ = !lean_is_exclusive(v_code_4819_);
if (v_isSharedCheck_4972_ == 0)
{
lean_object* v_unused_4973_; lean_object* v_unused_4974_; 
v_unused_4973_ = lean_ctor_get(v_code_4819_, 1);
lean_dec(v_unused_4973_);
v_unused_4974_ = lean_ctor_get(v_code_4819_, 0);
lean_dec(v_unused_4974_);
v___x_4964_ = v_code_4819_;
v_isShared_4965_ = v_isSharedCheck_4972_;
goto v_resetjp_4963_;
}
else
{
lean_dec(v_code_4819_);
v___x_4964_ = lean_box(0);
v_isShared_4965_ = v_isSharedCheck_4972_;
goto v_resetjp_4963_;
}
v_resetjp_4963_:
{
lean_object* v___x_4967_; 
if (v_isShared_4965_ == 0)
{
lean_ctor_set(v___x_4964_, 1, v_a_4942_);
v___x_4967_ = v___x_4964_;
goto v_reusejp_4966_;
}
else
{
lean_object* v_reuseFailAlloc_4971_; 
v_reuseFailAlloc_4971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4971_, 0, v_decl_4939_);
lean_ctor_set(v_reuseFailAlloc_4971_, 1, v_a_4942_);
v___x_4967_ = v_reuseFailAlloc_4971_;
goto v_reusejp_4966_;
}
v_reusejp_4966_:
{
lean_object* v___x_4969_; 
if (v_isShared_4945_ == 0)
{
lean_ctor_set(v___x_4944_, 0, v___x_4967_);
v___x_4969_ = v___x_4944_;
goto v_reusejp_4968_;
}
else
{
lean_object* v_reuseFailAlloc_4970_; 
v_reuseFailAlloc_4970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4970_, 0, v___x_4967_);
v___x_4969_ = v_reuseFailAlloc_4970_;
goto v_reusejp_4968_;
}
v_reusejp_4968_:
{
return v___x_4969_;
}
}
}
}
else
{
lean_object* v___x_4976_; 
lean_dec(v_a_4942_);
if (v_isShared_4945_ == 0)
{
lean_ctor_set(v___x_4944_, 0, v_code_4819_);
v___x_4976_ = v___x_4944_;
goto v_reusejp_4975_;
}
else
{
lean_object* v_reuseFailAlloc_4977_; 
v_reuseFailAlloc_4977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4977_, 0, v_code_4819_);
v___x_4976_ = v_reuseFailAlloc_4977_;
goto v_reusejp_4975_;
}
v_reusejp_4975_:
{
return v___x_4976_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_code_4819_, 2);
return v___x_4941_;
}
}
case 1:
{
lean_object* v_decl_4979_; lean_object* v_k_4980_; 
v_decl_4979_ = lean_ctor_get(v_code_4819_, 0);
v_k_4980_ = lean_ctor_get(v_code_4819_, 1);
lean_inc_ref(v_k_4980_);
lean_inc_ref(v_decl_4979_);
v_decl_4826_ = v_decl_4979_;
v_k_4827_ = v_k_4980_;
v___y_4828_ = v_a_4820_;
v___y_4829_ = v_a_4821_;
v___y_4830_ = v_a_4822_;
v___y_4831_ = v_a_4823_;
goto v___jp_4825_;
}
case 2:
{
lean_object* v_decl_4981_; lean_object* v_k_4982_; 
v_decl_4981_ = lean_ctor_get(v_code_4819_, 0);
v_k_4982_ = lean_ctor_get(v_code_4819_, 1);
lean_inc_ref(v_k_4982_);
lean_inc_ref(v_decl_4981_);
v_decl_4826_ = v_decl_4981_;
v_k_4827_ = v_k_4982_;
v___y_4828_ = v_a_4820_;
v___y_4829_ = v_a_4821_;
v___y_4830_ = v_a_4822_;
v___y_4831_ = v_a_4823_;
goto v___jp_4825_;
}
case 4:
{
lean_object* v_cases_4983_; lean_object* v_typeName_4984_; lean_object* v_resultType_4985_; lean_object* v_discr_4986_; lean_object* v_alts_4987_; lean_object* v___x_4989_; uint8_t v_isShared_4990_; uint8_t v_isSharedCheck_5028_; 
v_cases_4983_ = lean_ctor_get(v_code_4819_, 0);
lean_inc_ref(v_cases_4983_);
v_typeName_4984_ = lean_ctor_get(v_cases_4983_, 0);
v_resultType_4985_ = lean_ctor_get(v_cases_4983_, 1);
v_discr_4986_ = lean_ctor_get(v_cases_4983_, 2);
v_alts_4987_ = lean_ctor_get(v_cases_4983_, 3);
v_isSharedCheck_5028_ = !lean_is_exclusive(v_cases_4983_);
if (v_isSharedCheck_5028_ == 0)
{
v___x_4989_ = v_cases_4983_;
v_isShared_4990_ = v_isSharedCheck_5028_;
goto v_resetjp_4988_;
}
else
{
lean_inc(v_alts_4987_);
lean_inc(v_discr_4986_);
lean_inc(v_resultType_4985_);
lean_inc(v_typeName_4984_);
lean_dec(v_cases_4983_);
v___x_4989_ = lean_box(0);
v_isShared_4990_ = v_isSharedCheck_5028_;
goto v_resetjp_4988_;
}
v_resetjp_4988_:
{
lean_object* v___x_4991_; lean_object* v_discrVal_4992_; lean_object* v___x_4993_; lean_object* v___x_4994_; 
v___x_4991_ = lean_box(0);
v_discrVal_4992_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_UnreachableBranches_findVarValue_spec__0___redArg(v_assignment_4818_, v_discr_4986_, v___x_4991_);
v___x_4993_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_alts_4987_);
lean_inc(v_discr_4986_);
lean_inc_ref(v_resultType_4985_);
v___x_4994_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5(v_resultType_4985_, v_discrVal_4992_, v_discr_4986_, v_assignment_4818_, v___x_4993_, v_alts_4987_, v_a_4820_, v_a_4821_, v_a_4822_, v_a_4823_);
lean_dec(v_discrVal_4992_);
if (lean_obj_tag(v___x_4994_) == 0)
{
lean_object* v_a_4995_; lean_object* v___x_4997_; uint8_t v_isShared_4998_; uint8_t v_isSharedCheck_5019_; 
v_a_4995_ = lean_ctor_get(v___x_4994_, 0);
v_isSharedCheck_5019_ = !lean_is_exclusive(v___x_4994_);
if (v_isSharedCheck_5019_ == 0)
{
v___x_4997_ = v___x_4994_;
v_isShared_4998_ = v_isSharedCheck_5019_;
goto v_resetjp_4996_;
}
else
{
lean_inc(v_a_4995_);
lean_dec(v___x_4994_);
v___x_4997_ = lean_box(0);
v_isShared_4998_ = v_isSharedCheck_5019_;
goto v_resetjp_4996_;
}
v_resetjp_4996_:
{
size_t v___x_4999_; size_t v___x_5000_; uint8_t v___x_5001_; 
v___x_4999_ = lean_ptr_addr(v_alts_4987_);
lean_dec_ref(v_alts_4987_);
v___x_5000_ = lean_ptr_addr(v_a_4995_);
v___x_5001_ = lean_usize_dec_eq(v___x_4999_, v___x_5000_);
if (v___x_5001_ == 0)
{
lean_object* v___x_5003_; uint8_t v_isShared_5004_; uint8_t v_isSharedCheck_5014_; 
v_isSharedCheck_5014_ = !lean_is_exclusive(v_code_4819_);
if (v_isSharedCheck_5014_ == 0)
{
lean_object* v_unused_5015_; 
v_unused_5015_ = lean_ctor_get(v_code_4819_, 0);
lean_dec(v_unused_5015_);
v___x_5003_ = v_code_4819_;
v_isShared_5004_ = v_isSharedCheck_5014_;
goto v_resetjp_5002_;
}
else
{
lean_dec(v_code_4819_);
v___x_5003_ = lean_box(0);
v_isShared_5004_ = v_isSharedCheck_5014_;
goto v_resetjp_5002_;
}
v_resetjp_5002_:
{
lean_object* v___x_5006_; 
if (v_isShared_4990_ == 0)
{
lean_ctor_set(v___x_4989_, 3, v_a_4995_);
v___x_5006_ = v___x_4989_;
goto v_reusejp_5005_;
}
else
{
lean_object* v_reuseFailAlloc_5013_; 
v_reuseFailAlloc_5013_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_5013_, 0, v_typeName_4984_);
lean_ctor_set(v_reuseFailAlloc_5013_, 1, v_resultType_4985_);
lean_ctor_set(v_reuseFailAlloc_5013_, 2, v_discr_4986_);
lean_ctor_set(v_reuseFailAlloc_5013_, 3, v_a_4995_);
v___x_5006_ = v_reuseFailAlloc_5013_;
goto v_reusejp_5005_;
}
v_reusejp_5005_:
{
lean_object* v___x_5008_; 
if (v_isShared_5004_ == 0)
{
lean_ctor_set(v___x_5003_, 0, v___x_5006_);
v___x_5008_ = v___x_5003_;
goto v_reusejp_5007_;
}
else
{
lean_object* v_reuseFailAlloc_5012_; 
v_reuseFailAlloc_5012_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5012_, 0, v___x_5006_);
v___x_5008_ = v_reuseFailAlloc_5012_;
goto v_reusejp_5007_;
}
v_reusejp_5007_:
{
lean_object* v___x_5010_; 
if (v_isShared_4998_ == 0)
{
lean_ctor_set(v___x_4997_, 0, v___x_5008_);
v___x_5010_ = v___x_4997_;
goto v_reusejp_5009_;
}
else
{
lean_object* v_reuseFailAlloc_5011_; 
v_reuseFailAlloc_5011_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v___x_5017_; 
lean_dec(v_a_4995_);
lean_del_object(v___x_4989_);
lean_dec(v_discr_4986_);
lean_dec_ref(v_resultType_4985_);
lean_dec(v_typeName_4984_);
if (v_isShared_4998_ == 0)
{
lean_ctor_set(v___x_4997_, 0, v_code_4819_);
v___x_5017_ = v___x_4997_;
goto v_reusejp_5016_;
}
else
{
lean_object* v_reuseFailAlloc_5018_; 
v_reuseFailAlloc_5018_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5018_, 0, v_code_4819_);
v___x_5017_ = v_reuseFailAlloc_5018_;
goto v_reusejp_5016_;
}
v_reusejp_5016_:
{
return v___x_5017_;
}
}
}
}
else
{
lean_object* v_a_5020_; lean_object* v___x_5022_; uint8_t v_isShared_5023_; uint8_t v_isSharedCheck_5027_; 
lean_del_object(v___x_4989_);
lean_dec_ref(v_alts_4987_);
lean_dec(v_discr_4986_);
lean_dec_ref(v_resultType_4985_);
lean_dec(v_typeName_4984_);
lean_dec_ref_known(v_code_4819_, 1);
v_a_5020_ = lean_ctor_get(v___x_4994_, 0);
v_isSharedCheck_5027_ = !lean_is_exclusive(v___x_4994_);
if (v_isSharedCheck_5027_ == 0)
{
v___x_5022_ = v___x_4994_;
v_isShared_5023_ = v_isSharedCheck_5027_;
goto v_resetjp_5021_;
}
else
{
lean_inc(v_a_5020_);
lean_dec(v___x_4994_);
v___x_5022_ = lean_box(0);
v_isShared_5023_ = v_isSharedCheck_5027_;
goto v_resetjp_5021_;
}
v_resetjp_5021_:
{
lean_object* v___x_5025_; 
if (v_isShared_5023_ == 0)
{
v___x_5025_ = v___x_5022_;
goto v_reusejp_5024_;
}
else
{
lean_object* v_reuseFailAlloc_5026_; 
v_reuseFailAlloc_5026_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5026_, 0, v_a_5020_);
v___x_5025_ = v_reuseFailAlloc_5026_;
goto v_reusejp_5024_;
}
v_reusejp_5024_:
{
return v___x_5025_;
}
}
}
}
}
default: 
{
lean_object* v___x_5029_; 
v___x_5029_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5029_, 0, v_code_4819_);
return v___x_5029_;
}
}
v___jp_4825_:
{
lean_object* v_params_4832_; lean_object* v_type_4833_; lean_object* v_value_4834_; uint8_t v___x_4835_; lean_object* v___x_4836_; 
v_params_4832_ = lean_ctor_get(v_decl_4826_, 2);
lean_inc_ref(v_params_4832_);
v_type_4833_ = lean_ctor_get(v_decl_4826_, 3);
lean_inc_ref(v_type_4833_);
v_value_4834_ = lean_ctor_get(v_decl_4826_, 4);
v___x_4835_ = 0;
lean_inc_ref(v_value_4834_);
v___x_4836_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go(v_assignment_4818_, v_value_4834_, v___y_4828_, v___y_4829_, v___y_4830_, v___y_4831_);
if (lean_obj_tag(v___x_4836_) == 0)
{
lean_object* v_a_4837_; lean_object* v___x_4838_; 
v_a_4837_ = lean_ctor_get(v___x_4836_, 0);
lean_inc(v_a_4837_);
lean_dec_ref_known(v___x_4836_, 1);
v___x_4838_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_4835_, v_decl_4826_, v_type_4833_, v_params_4832_, v_a_4837_, v___y_4829_);
if (lean_obj_tag(v___x_4838_) == 0)
{
lean_object* v_a_4839_; lean_object* v___x_4840_; 
v_a_4839_ = lean_ctor_get(v___x_4838_, 0);
lean_inc(v_a_4839_);
lean_dec_ref_known(v___x_4838_, 1);
v___x_4840_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go(v_assignment_4818_, v_k_4827_, v___y_4828_, v___y_4829_, v___y_4830_, v___y_4831_);
if (lean_obj_tag(v___x_4840_) == 0)
{
switch(lean_obj_tag(v_code_4819_))
{
case 1:
{
lean_object* v_a_4841_; lean_object* v___x_4843_; uint8_t v_isShared_4844_; uint8_t v_isSharedCheck_4880_; 
v_a_4841_ = lean_ctor_get(v___x_4840_, 0);
v_isSharedCheck_4880_ = !lean_is_exclusive(v___x_4840_);
if (v_isSharedCheck_4880_ == 0)
{
v___x_4843_ = v___x_4840_;
v_isShared_4844_ = v_isSharedCheck_4880_;
goto v_resetjp_4842_;
}
else
{
lean_inc(v_a_4841_);
lean_dec(v___x_4840_);
v___x_4843_ = lean_box(0);
v_isShared_4844_ = v_isSharedCheck_4880_;
goto v_resetjp_4842_;
}
v_resetjp_4842_:
{
lean_object* v_decl_4845_; lean_object* v_k_4846_; size_t v___x_4847_; size_t v___x_4848_; uint8_t v___x_4849_; 
v_decl_4845_ = lean_ctor_get(v_code_4819_, 0);
v_k_4846_ = lean_ctor_get(v_code_4819_, 1);
v___x_4847_ = lean_ptr_addr(v_k_4846_);
v___x_4848_ = lean_ptr_addr(v_a_4841_);
v___x_4849_ = lean_usize_dec_eq(v___x_4847_, v___x_4848_);
if (v___x_4849_ == 0)
{
lean_object* v___x_4851_; uint8_t v_isShared_4852_; uint8_t v_isSharedCheck_4859_; 
v_isSharedCheck_4859_ = !lean_is_exclusive(v_code_4819_);
if (v_isSharedCheck_4859_ == 0)
{
lean_object* v_unused_4860_; lean_object* v_unused_4861_; 
v_unused_4860_ = lean_ctor_get(v_code_4819_, 1);
lean_dec(v_unused_4860_);
v_unused_4861_ = lean_ctor_get(v_code_4819_, 0);
lean_dec(v_unused_4861_);
v___x_4851_ = v_code_4819_;
v_isShared_4852_ = v_isSharedCheck_4859_;
goto v_resetjp_4850_;
}
else
{
lean_dec(v_code_4819_);
v___x_4851_ = lean_box(0);
v_isShared_4852_ = v_isSharedCheck_4859_;
goto v_resetjp_4850_;
}
v_resetjp_4850_:
{
lean_object* v___x_4854_; 
if (v_isShared_4852_ == 0)
{
lean_ctor_set(v___x_4851_, 1, v_a_4841_);
lean_ctor_set(v___x_4851_, 0, v_a_4839_);
v___x_4854_ = v___x_4851_;
goto v_reusejp_4853_;
}
else
{
lean_object* v_reuseFailAlloc_4858_; 
v_reuseFailAlloc_4858_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4858_, 0, v_a_4839_);
lean_ctor_set(v_reuseFailAlloc_4858_, 1, v_a_4841_);
v___x_4854_ = v_reuseFailAlloc_4858_;
goto v_reusejp_4853_;
}
v_reusejp_4853_:
{
lean_object* v___x_4856_; 
if (v_isShared_4844_ == 0)
{
lean_ctor_set(v___x_4843_, 0, v___x_4854_);
v___x_4856_ = v___x_4843_;
goto v_reusejp_4855_;
}
else
{
lean_object* v_reuseFailAlloc_4857_; 
v_reuseFailAlloc_4857_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4857_, 0, v___x_4854_);
v___x_4856_ = v_reuseFailAlloc_4857_;
goto v_reusejp_4855_;
}
v_reusejp_4855_:
{
return v___x_4856_;
}
}
}
}
else
{
size_t v___x_4862_; size_t v___x_4863_; uint8_t v___x_4864_; 
v___x_4862_ = lean_ptr_addr(v_decl_4845_);
v___x_4863_ = lean_ptr_addr(v_a_4839_);
v___x_4864_ = lean_usize_dec_eq(v___x_4862_, v___x_4863_);
if (v___x_4864_ == 0)
{
lean_object* v___x_4866_; uint8_t v_isShared_4867_; uint8_t v_isSharedCheck_4874_; 
v_isSharedCheck_4874_ = !lean_is_exclusive(v_code_4819_);
if (v_isSharedCheck_4874_ == 0)
{
lean_object* v_unused_4875_; lean_object* v_unused_4876_; 
v_unused_4875_ = lean_ctor_get(v_code_4819_, 1);
lean_dec(v_unused_4875_);
v_unused_4876_ = lean_ctor_get(v_code_4819_, 0);
lean_dec(v_unused_4876_);
v___x_4866_ = v_code_4819_;
v_isShared_4867_ = v_isSharedCheck_4874_;
goto v_resetjp_4865_;
}
else
{
lean_dec(v_code_4819_);
v___x_4866_ = lean_box(0);
v_isShared_4867_ = v_isSharedCheck_4874_;
goto v_resetjp_4865_;
}
v_resetjp_4865_:
{
lean_object* v___x_4869_; 
if (v_isShared_4867_ == 0)
{
lean_ctor_set(v___x_4866_, 1, v_a_4841_);
lean_ctor_set(v___x_4866_, 0, v_a_4839_);
v___x_4869_ = v___x_4866_;
goto v_reusejp_4868_;
}
else
{
lean_object* v_reuseFailAlloc_4873_; 
v_reuseFailAlloc_4873_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4873_, 0, v_a_4839_);
lean_ctor_set(v_reuseFailAlloc_4873_, 1, v_a_4841_);
v___x_4869_ = v_reuseFailAlloc_4873_;
goto v_reusejp_4868_;
}
v_reusejp_4868_:
{
lean_object* v___x_4871_; 
if (v_isShared_4844_ == 0)
{
lean_ctor_set(v___x_4843_, 0, v___x_4869_);
v___x_4871_ = v___x_4843_;
goto v_reusejp_4870_;
}
else
{
lean_object* v_reuseFailAlloc_4872_; 
v_reuseFailAlloc_4872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4872_, 0, v___x_4869_);
v___x_4871_ = v_reuseFailAlloc_4872_;
goto v_reusejp_4870_;
}
v_reusejp_4870_:
{
return v___x_4871_;
}
}
}
}
else
{
lean_object* v___x_4878_; 
lean_dec(v_a_4841_);
lean_dec(v_a_4839_);
if (v_isShared_4844_ == 0)
{
lean_ctor_set(v___x_4843_, 0, v_code_4819_);
v___x_4878_ = v___x_4843_;
goto v_reusejp_4877_;
}
else
{
lean_object* v_reuseFailAlloc_4879_; 
v_reuseFailAlloc_4879_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4879_, 0, v_code_4819_);
v___x_4878_ = v_reuseFailAlloc_4879_;
goto v_reusejp_4877_;
}
v_reusejp_4877_:
{
return v___x_4878_;
}
}
}
}
}
case 2:
{
lean_object* v_a_4881_; lean_object* v___x_4883_; uint8_t v_isShared_4884_; uint8_t v_isSharedCheck_4920_; 
v_a_4881_ = lean_ctor_get(v___x_4840_, 0);
v_isSharedCheck_4920_ = !lean_is_exclusive(v___x_4840_);
if (v_isSharedCheck_4920_ == 0)
{
v___x_4883_ = v___x_4840_;
v_isShared_4884_ = v_isSharedCheck_4920_;
goto v_resetjp_4882_;
}
else
{
lean_inc(v_a_4881_);
lean_dec(v___x_4840_);
v___x_4883_ = lean_box(0);
v_isShared_4884_ = v_isSharedCheck_4920_;
goto v_resetjp_4882_;
}
v_resetjp_4882_:
{
lean_object* v_decl_4885_; lean_object* v_k_4886_; size_t v___x_4887_; size_t v___x_4888_; uint8_t v___x_4889_; 
v_decl_4885_ = lean_ctor_get(v_code_4819_, 0);
v_k_4886_ = lean_ctor_get(v_code_4819_, 1);
v___x_4887_ = lean_ptr_addr(v_k_4886_);
v___x_4888_ = lean_ptr_addr(v_a_4881_);
v___x_4889_ = lean_usize_dec_eq(v___x_4887_, v___x_4888_);
if (v___x_4889_ == 0)
{
lean_object* v___x_4891_; uint8_t v_isShared_4892_; uint8_t v_isSharedCheck_4899_; 
v_isSharedCheck_4899_ = !lean_is_exclusive(v_code_4819_);
if (v_isSharedCheck_4899_ == 0)
{
lean_object* v_unused_4900_; lean_object* v_unused_4901_; 
v_unused_4900_ = lean_ctor_get(v_code_4819_, 1);
lean_dec(v_unused_4900_);
v_unused_4901_ = lean_ctor_get(v_code_4819_, 0);
lean_dec(v_unused_4901_);
v___x_4891_ = v_code_4819_;
v_isShared_4892_ = v_isSharedCheck_4899_;
goto v_resetjp_4890_;
}
else
{
lean_dec(v_code_4819_);
v___x_4891_ = lean_box(0);
v_isShared_4892_ = v_isSharedCheck_4899_;
goto v_resetjp_4890_;
}
v_resetjp_4890_:
{
lean_object* v___x_4894_; 
if (v_isShared_4892_ == 0)
{
lean_ctor_set(v___x_4891_, 1, v_a_4881_);
lean_ctor_set(v___x_4891_, 0, v_a_4839_);
v___x_4894_ = v___x_4891_;
goto v_reusejp_4893_;
}
else
{
lean_object* v_reuseFailAlloc_4898_; 
v_reuseFailAlloc_4898_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4898_, 0, v_a_4839_);
lean_ctor_set(v_reuseFailAlloc_4898_, 1, v_a_4881_);
v___x_4894_ = v_reuseFailAlloc_4898_;
goto v_reusejp_4893_;
}
v_reusejp_4893_:
{
lean_object* v___x_4896_; 
if (v_isShared_4884_ == 0)
{
lean_ctor_set(v___x_4883_, 0, v___x_4894_);
v___x_4896_ = v___x_4883_;
goto v_reusejp_4895_;
}
else
{
lean_object* v_reuseFailAlloc_4897_; 
v_reuseFailAlloc_4897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4897_, 0, v___x_4894_);
v___x_4896_ = v_reuseFailAlloc_4897_;
goto v_reusejp_4895_;
}
v_reusejp_4895_:
{
return v___x_4896_;
}
}
}
}
else
{
size_t v___x_4902_; size_t v___x_4903_; uint8_t v___x_4904_; 
v___x_4902_ = lean_ptr_addr(v_decl_4885_);
v___x_4903_ = lean_ptr_addr(v_a_4839_);
v___x_4904_ = lean_usize_dec_eq(v___x_4902_, v___x_4903_);
if (v___x_4904_ == 0)
{
lean_object* v___x_4906_; uint8_t v_isShared_4907_; uint8_t v_isSharedCheck_4914_; 
v_isSharedCheck_4914_ = !lean_is_exclusive(v_code_4819_);
if (v_isSharedCheck_4914_ == 0)
{
lean_object* v_unused_4915_; lean_object* v_unused_4916_; 
v_unused_4915_ = lean_ctor_get(v_code_4819_, 1);
lean_dec(v_unused_4915_);
v_unused_4916_ = lean_ctor_get(v_code_4819_, 0);
lean_dec(v_unused_4916_);
v___x_4906_ = v_code_4819_;
v_isShared_4907_ = v_isSharedCheck_4914_;
goto v_resetjp_4905_;
}
else
{
lean_dec(v_code_4819_);
v___x_4906_ = lean_box(0);
v_isShared_4907_ = v_isSharedCheck_4914_;
goto v_resetjp_4905_;
}
v_resetjp_4905_:
{
lean_object* v___x_4909_; 
if (v_isShared_4907_ == 0)
{
lean_ctor_set(v___x_4906_, 1, v_a_4881_);
lean_ctor_set(v___x_4906_, 0, v_a_4839_);
v___x_4909_ = v___x_4906_;
goto v_reusejp_4908_;
}
else
{
lean_object* v_reuseFailAlloc_4913_; 
v_reuseFailAlloc_4913_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4913_, 0, v_a_4839_);
lean_ctor_set(v_reuseFailAlloc_4913_, 1, v_a_4881_);
v___x_4909_ = v_reuseFailAlloc_4913_;
goto v_reusejp_4908_;
}
v_reusejp_4908_:
{
lean_object* v___x_4911_; 
if (v_isShared_4884_ == 0)
{
lean_ctor_set(v___x_4883_, 0, v___x_4909_);
v___x_4911_ = v___x_4883_;
goto v_reusejp_4910_;
}
else
{
lean_object* v_reuseFailAlloc_4912_; 
v_reuseFailAlloc_4912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4912_, 0, v___x_4909_);
v___x_4911_ = v_reuseFailAlloc_4912_;
goto v_reusejp_4910_;
}
v_reusejp_4910_:
{
return v___x_4911_;
}
}
}
}
else
{
lean_object* v___x_4918_; 
lean_dec(v_a_4881_);
lean_dec(v_a_4839_);
if (v_isShared_4884_ == 0)
{
lean_ctor_set(v___x_4883_, 0, v_code_4819_);
v___x_4918_ = v___x_4883_;
goto v_reusejp_4917_;
}
else
{
lean_object* v_reuseFailAlloc_4919_; 
v_reuseFailAlloc_4919_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4919_, 0, v_code_4819_);
v___x_4918_ = v_reuseFailAlloc_4919_;
goto v_reusejp_4917_;
}
v_reusejp_4917_:
{
return v___x_4918_;
}
}
}
}
}
default: 
{
lean_object* v___x_4922_; uint8_t v_isShared_4923_; uint8_t v_isSharedCheck_4929_; 
lean_dec(v_a_4839_);
lean_dec_ref(v_code_4819_);
v_isSharedCheck_4929_ = !lean_is_exclusive(v___x_4840_);
if (v_isSharedCheck_4929_ == 0)
{
lean_object* v_unused_4930_; 
v_unused_4930_ = lean_ctor_get(v___x_4840_, 0);
lean_dec(v_unused_4930_);
v___x_4922_ = v___x_4840_;
v_isShared_4923_ = v_isSharedCheck_4929_;
goto v_resetjp_4921_;
}
else
{
lean_dec(v___x_4840_);
v___x_4922_ = lean_box(0);
v_isShared_4923_ = v_isSharedCheck_4929_;
goto v_resetjp_4921_;
}
v_resetjp_4921_:
{
lean_object* v___x_4924_; lean_object* v___x_4925_; lean_object* v___x_4927_; 
v___x_4924_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__2, &l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__2_once, _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___closed__2);
v___x_4925_ = l_panic___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__0(v___x_4924_);
if (v_isShared_4923_ == 0)
{
lean_ctor_set(v___x_4922_, 0, v___x_4925_);
v___x_4927_ = v___x_4922_;
goto v_reusejp_4926_;
}
else
{
lean_object* v_reuseFailAlloc_4928_; 
v_reuseFailAlloc_4928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4928_, 0, v___x_4925_);
v___x_4927_ = v_reuseFailAlloc_4928_;
goto v_reusejp_4926_;
}
v_reusejp_4926_:
{
return v___x_4927_;
}
}
}
}
}
else
{
lean_dec(v_a_4839_);
lean_dec_ref(v_code_4819_);
return v___x_4840_;
}
}
else
{
lean_object* v_a_4931_; lean_object* v___x_4933_; uint8_t v_isShared_4934_; uint8_t v_isSharedCheck_4938_; 
lean_dec_ref(v_k_4827_);
lean_dec_ref(v_code_4819_);
v_a_4931_ = lean_ctor_get(v___x_4838_, 0);
v_isSharedCheck_4938_ = !lean_is_exclusive(v___x_4838_);
if (v_isSharedCheck_4938_ == 0)
{
v___x_4933_ = v___x_4838_;
v_isShared_4934_ = v_isSharedCheck_4938_;
goto v_resetjp_4932_;
}
else
{
lean_inc(v_a_4931_);
lean_dec(v___x_4838_);
v___x_4933_ = lean_box(0);
v_isShared_4934_ = v_isSharedCheck_4938_;
goto v_resetjp_4932_;
}
v_resetjp_4932_:
{
lean_object* v___x_4936_; 
if (v_isShared_4934_ == 0)
{
v___x_4936_ = v___x_4933_;
goto v_reusejp_4935_;
}
else
{
lean_object* v_reuseFailAlloc_4937_; 
v_reuseFailAlloc_4937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4937_, 0, v_a_4931_);
v___x_4936_ = v_reuseFailAlloc_4937_;
goto v_reusejp_4935_;
}
v_reusejp_4935_:
{
return v___x_4936_;
}
}
}
}
else
{
lean_dec_ref(v_type_4833_);
lean_dec_ref(v_params_4832_);
lean_dec_ref(v_k_4827_);
lean_dec_ref(v_decl_4826_);
lean_dec_ref(v_code_4819_);
return v___x_4836_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___boxed(lean_object* v_assignment_5030_, lean_object* v_code_5031_, lean_object* v_a_5032_, lean_object* v_a_5033_, lean_object* v_a_5034_, lean_object* v_a_5035_, lean_object* v_a_5036_){
_start:
{
lean_object* v_res_5037_; 
v_res_5037_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go(v_assignment_5030_, v_code_5031_, v_a_5032_, v_a_5033_, v_a_5034_, v_a_5035_);
lean_dec(v_a_5035_);
lean_dec_ref(v_a_5034_);
lean_dec(v_a_5033_);
lean_dec_ref(v_a_5032_);
lean_dec_ref(v_assignment_5030_);
return v_res_5037_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5___boxed(lean_object* v_resultType_5038_, lean_object* v_discrVal_5039_, lean_object* v_discr_5040_, lean_object* v_assignment_5041_, lean_object* v_i_5042_, lean_object* v_as_5043_, lean_object* v___y_5044_, lean_object* v___y_5045_, lean_object* v___y_5046_, lean_object* v___y_5047_, lean_object* v___y_5048_){
_start:
{
lean_object* v_res_5049_; 
v_res_5049_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__5(v_resultType_5038_, v_discrVal_5039_, v_discr_5040_, v_assignment_5041_, v_i_5042_, v_as_5043_, v___y_5044_, v___y_5045_, v___y_5046_, v___y_5047_);
lean_dec(v___y_5047_);
lean_dec_ref(v___y_5046_);
lean_dec(v___y_5045_);
lean_dec_ref(v___y_5044_);
lean_dec_ref(v_assignment_5041_);
lean_dec(v_discrVal_5039_);
return v_res_5049_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1(lean_object* v_00_u03b2_5050_, lean_object* v_m_5051_, lean_object* v_a_5052_){
_start:
{
lean_object* v___x_5053_; 
v___x_5053_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1___redArg(v_m_5051_, v_a_5052_);
return v___x_5053_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1___boxed(lean_object* v_00_u03b2_5054_, lean_object* v_m_5055_, lean_object* v_a_5056_){
_start:
{
lean_object* v_res_5057_; 
v_res_5057_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1(v_00_u03b2_5054_, v_m_5055_, v_a_5056_);
lean_dec(v_a_5056_);
lean_dec_ref(v_m_5055_);
return v_res_5057_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__4(lean_object* v_as_5058_, size_t v_i_5059_, size_t v_stop_5060_, lean_object* v_b_5061_, lean_object* v___y_5062_, lean_object* v___y_5063_, lean_object* v___y_5064_, lean_object* v___y_5065_){
_start:
{
lean_object* v___x_5067_; 
v___x_5067_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__4___redArg(v_as_5058_, v_i_5059_, v_stop_5060_, v_b_5061_);
return v___x_5067_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__4___boxed(lean_object* v_as_5068_, lean_object* v_i_5069_, lean_object* v_stop_5070_, lean_object* v_b_5071_, lean_object* v___y_5072_, lean_object* v___y_5073_, lean_object* v___y_5074_, lean_object* v___y_5075_, lean_object* v___y_5076_){
_start:
{
size_t v_i_boxed_5077_; size_t v_stop_boxed_5078_; lean_object* v_res_5079_; 
v_i_boxed_5077_ = lean_unbox_usize(v_i_5069_);
lean_dec(v_i_5069_);
v_stop_boxed_5078_ = lean_unbox_usize(v_stop_5070_);
lean_dec(v_stop_5070_);
v_res_5079_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__4(v_as_5068_, v_i_boxed_5077_, v_stop_boxed_5078_, v_b_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
lean_dec(v___y_5075_);
lean_dec_ref(v___y_5074_);
lean_dec(v___y_5073_);
lean_dec_ref(v___y_5072_);
lean_dec_ref(v_as_5068_);
return v_res_5079_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1_spec__1(lean_object* v_00_u03b2_5080_, lean_object* v_a_5081_, lean_object* v_x_5082_){
_start:
{
lean_object* v___x_5083_; 
v___x_5083_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1_spec__1___redArg(v_a_5081_, v_x_5082_);
return v___x_5083_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1_spec__1___boxed(lean_object* v_00_u03b2_5084_, lean_object* v_a_5085_, lean_object* v_x_5086_){
_start:
{
lean_object* v_res_5087_; 
v_res_5087_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__1_spec__1(v_00_u03b2_5084_, v_a_5085_, v_x_5086_);
lean_dec(v_x_5086_);
lean_dec(v_a_5085_);
return v_res_5087_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__0___redArg(lean_object* v_f_5088_, lean_object* v_v_5089_, lean_object* v___y_5090_, lean_object* v___y_5091_, lean_object* v___y_5092_, lean_object* v___y_5093_){
_start:
{
if (lean_obj_tag(v_v_5089_) == 0)
{
lean_object* v_code_5095_; lean_object* v___x_5097_; uint8_t v_isShared_5098_; uint8_t v_isSharedCheck_5119_; 
v_code_5095_ = lean_ctor_get(v_v_5089_, 0);
v_isSharedCheck_5119_ = !lean_is_exclusive(v_v_5089_);
if (v_isSharedCheck_5119_ == 0)
{
v___x_5097_ = v_v_5089_;
v_isShared_5098_ = v_isSharedCheck_5119_;
goto v_resetjp_5096_;
}
else
{
lean_inc(v_code_5095_);
lean_dec(v_v_5089_);
v___x_5097_ = lean_box(0);
v_isShared_5098_ = v_isSharedCheck_5119_;
goto v_resetjp_5096_;
}
v_resetjp_5096_:
{
lean_object* v___x_5099_; 
lean_inc(v___y_5093_);
lean_inc_ref(v___y_5092_);
lean_inc(v___y_5091_);
lean_inc_ref(v___y_5090_);
v___x_5099_ = lean_apply_6(v_f_5088_, v_code_5095_, v___y_5090_, v___y_5091_, v___y_5092_, v___y_5093_, lean_box(0));
if (lean_obj_tag(v___x_5099_) == 0)
{
lean_object* v_a_5100_; lean_object* v___x_5102_; uint8_t v_isShared_5103_; uint8_t v_isSharedCheck_5110_; 
v_a_5100_ = lean_ctor_get(v___x_5099_, 0);
v_isSharedCheck_5110_ = !lean_is_exclusive(v___x_5099_);
if (v_isSharedCheck_5110_ == 0)
{
v___x_5102_ = v___x_5099_;
v_isShared_5103_ = v_isSharedCheck_5110_;
goto v_resetjp_5101_;
}
else
{
lean_inc(v_a_5100_);
lean_dec(v___x_5099_);
v___x_5102_ = lean_box(0);
v_isShared_5103_ = v_isSharedCheck_5110_;
goto v_resetjp_5101_;
}
v_resetjp_5101_:
{
lean_object* v___x_5105_; 
if (v_isShared_5098_ == 0)
{
lean_ctor_set(v___x_5097_, 0, v_a_5100_);
v___x_5105_ = v___x_5097_;
goto v_reusejp_5104_;
}
else
{
lean_object* v_reuseFailAlloc_5109_; 
v_reuseFailAlloc_5109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5109_, 0, v_a_5100_);
v___x_5105_ = v_reuseFailAlloc_5109_;
goto v_reusejp_5104_;
}
v_reusejp_5104_:
{
lean_object* v___x_5107_; 
if (v_isShared_5103_ == 0)
{
lean_ctor_set(v___x_5102_, 0, v___x_5105_);
v___x_5107_ = v___x_5102_;
goto v_reusejp_5106_;
}
else
{
lean_object* v_reuseFailAlloc_5108_; 
v_reuseFailAlloc_5108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5108_, 0, v___x_5105_);
v___x_5107_ = v_reuseFailAlloc_5108_;
goto v_reusejp_5106_;
}
v_reusejp_5106_:
{
return v___x_5107_;
}
}
}
}
else
{
lean_object* v_a_5111_; lean_object* v___x_5113_; uint8_t v_isShared_5114_; uint8_t v_isSharedCheck_5118_; 
lean_del_object(v___x_5097_);
v_a_5111_ = lean_ctor_get(v___x_5099_, 0);
v_isSharedCheck_5118_ = !lean_is_exclusive(v___x_5099_);
if (v_isSharedCheck_5118_ == 0)
{
v___x_5113_ = v___x_5099_;
v_isShared_5114_ = v_isSharedCheck_5118_;
goto v_resetjp_5112_;
}
else
{
lean_inc(v_a_5111_);
lean_dec(v___x_5099_);
v___x_5113_ = lean_box(0);
v_isShared_5114_ = v_isSharedCheck_5118_;
goto v_resetjp_5112_;
}
v_resetjp_5112_:
{
lean_object* v___x_5116_; 
if (v_isShared_5114_ == 0)
{
v___x_5116_ = v___x_5113_;
goto v_reusejp_5115_;
}
else
{
lean_object* v_reuseFailAlloc_5117_; 
v_reuseFailAlloc_5117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5117_, 0, v_a_5111_);
v___x_5116_ = v_reuseFailAlloc_5117_;
goto v_reusejp_5115_;
}
v_reusejp_5115_:
{
return v___x_5116_;
}
}
}
}
}
else
{
lean_object* v___x_5120_; 
lean_dec_ref(v_f_5088_);
v___x_5120_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5120_, 0, v_v_5089_);
return v___x_5120_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__0___redArg___boxed(lean_object* v_f_5121_, lean_object* v_v_5122_, lean_object* v___y_5123_, lean_object* v___y_5124_, lean_object* v___y_5125_, lean_object* v___y_5126_, lean_object* v___y_5127_){
_start:
{
lean_object* v_res_5128_; 
v_res_5128_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__0___redArg(v_f_5121_, v_v_5122_, v___y_5123_, v___y_5124_, v___y_5125_, v___y_5126_);
lean_dec(v___y_5126_);
lean_dec_ref(v___y_5125_);
lean_dec(v___y_5124_);
lean_dec_ref(v___y_5123_);
return v_res_5128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__0(uint8_t v_pu_5129_, lean_object* v_f_5130_, lean_object* v_v_5131_, lean_object* v___y_5132_, lean_object* v___y_5133_, lean_object* v___y_5134_, lean_object* v___y_5135_){
_start:
{
lean_object* v___x_5137_; 
v___x_5137_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__0___redArg(v_f_5130_, v_v_5131_, v___y_5132_, v___y_5133_, v___y_5134_, v___y_5135_);
return v___x_5137_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__0___boxed(lean_object* v_pu_5138_, lean_object* v_f_5139_, lean_object* v_v_5140_, lean_object* v___y_5141_, lean_object* v___y_5142_, lean_object* v___y_5143_, lean_object* v___y_5144_, lean_object* v___y_5145_){
_start:
{
uint8_t v_pu_boxed_5146_; lean_object* v_res_5147_; 
v_pu_boxed_5146_ = lean_unbox(v_pu_5138_);
v_res_5147_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__0(v_pu_boxed_5146_, v_f_5139_, v_v_5140_, v___y_5141_, v___y_5142_, v___y_5143_, v___y_5144_);
lean_dec(v___y_5144_);
lean_dec_ref(v___y_5143_);
lean_dec(v___y_5142_);
lean_dec_ref(v___y_5141_);
return v_res_5147_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__3(lean_object* v_x_5148_, lean_object* v_x_5149_){
_start:
{
if (lean_obj_tag(v_x_5149_) == 0)
{
return v_x_5148_;
}
else
{
lean_object* v_key_5150_; lean_object* v_value_5151_; lean_object* v_tail_5152_; lean_object* v___x_5153_; lean_object* v___x_5154_; 
v_key_5150_ = lean_ctor_get(v_x_5149_, 0);
v_value_5151_ = lean_ctor_get(v_x_5149_, 1);
v_tail_5152_ = lean_ctor_get(v_x_5149_, 2);
lean_inc(v_value_5151_);
lean_inc(v_key_5150_);
v___x_5153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5153_, 0, v_key_5150_);
lean_ctor_set(v___x_5153_, 1, v_value_5151_);
v___x_5154_ = lean_array_push(v_x_5148_, v___x_5153_);
v_x_5148_ = v___x_5154_;
v_x_5149_ = v_tail_5152_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__3___boxed(lean_object* v_x_5156_, lean_object* v_x_5157_){
_start:
{
lean_object* v_res_5158_; 
v_res_5158_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__3(v_x_5156_, v_x_5157_);
lean_dec(v_x_5157_);
return v_res_5158_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__4(lean_object* v_as_5159_, size_t v_i_5160_, size_t v_stop_5161_, lean_object* v_b_5162_){
_start:
{
uint8_t v___x_5163_; 
v___x_5163_ = lean_usize_dec_eq(v_i_5160_, v_stop_5161_);
if (v___x_5163_ == 0)
{
lean_object* v___x_5164_; lean_object* v___x_5165_; size_t v___x_5166_; size_t v___x_5167_; 
v___x_5164_ = lean_array_uget_borrowed(v_as_5159_, v_i_5160_);
v___x_5165_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__3(v_b_5162_, v___x_5164_);
v___x_5166_ = ((size_t)1ULL);
v___x_5167_ = lean_usize_add(v_i_5160_, v___x_5166_);
v_i_5160_ = v___x_5167_;
v_b_5162_ = v___x_5165_;
goto _start;
}
else
{
return v_b_5162_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__4___boxed(lean_object* v_as_5169_, lean_object* v_i_5170_, lean_object* v_stop_5171_, lean_object* v_b_5172_){
_start:
{
size_t v_i_boxed_5173_; size_t v_stop_boxed_5174_; lean_object* v_res_5175_; 
v_i_boxed_5173_ = lean_unbox_usize(v_i_5170_);
lean_dec(v_i_5170_);
v_stop_boxed_5174_ = lean_unbox_usize(v_stop_5171_);
lean_dec(v_stop_5171_);
v_res_5175_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__4(v_as_5169_, v_i_boxed_5173_, v_stop_boxed_5174_, v_b_5172_);
lean_dec_ref(v_as_5169_);
return v_res_5175_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__1(uint8_t v_a_5176_, size_t v_sz_5177_, size_t v_i_5178_, lean_object* v_bs_5179_, lean_object* v___y_5180_, lean_object* v___y_5181_, lean_object* v___y_5182_, lean_object* v___y_5183_){
_start:
{
uint8_t v___x_5185_; 
v___x_5185_ = lean_usize_dec_lt(v_i_5178_, v_sz_5177_);
if (v___x_5185_ == 0)
{
lean_object* v___x_5186_; 
v___x_5186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5186_, 0, v_bs_5179_);
return v___x_5186_;
}
else
{
lean_object* v_v_5187_; lean_object* v_fst_5188_; lean_object* v_snd_5189_; lean_object* v___x_5191_; uint8_t v_isShared_5192_; uint8_t v_isSharedCheck_5213_; 
v_v_5187_ = lean_array_uget(v_bs_5179_, v_i_5178_);
v_fst_5188_ = lean_ctor_get(v_v_5187_, 0);
v_snd_5189_ = lean_ctor_get(v_v_5187_, 1);
v_isSharedCheck_5213_ = !lean_is_exclusive(v_v_5187_);
if (v_isSharedCheck_5213_ == 0)
{
v___x_5191_ = v_v_5187_;
v_isShared_5192_ = v_isSharedCheck_5213_;
goto v_resetjp_5190_;
}
else
{
lean_inc(v_snd_5189_);
lean_inc(v_fst_5188_);
lean_dec(v_v_5187_);
v___x_5191_ = lean_box(0);
v_isShared_5192_ = v_isSharedCheck_5213_;
goto v_resetjp_5190_;
}
v_resetjp_5190_:
{
lean_object* v___x_5193_; lean_object* v_bs_x27_5194_; lean_object* v___x_5195_; 
v___x_5193_ = lean_unsigned_to_nat(0u);
v_bs_x27_5194_ = lean_array_uset(v_bs_5179_, v_i_5178_, v___x_5193_);
v___x_5195_ = l_Lean_Compiler_LCNF_getBinderName(v_fst_5188_, v___y_5180_, v___y_5181_, v___y_5182_, v___y_5183_);
if (lean_obj_tag(v___x_5195_) == 0)
{
lean_object* v_a_5196_; lean_object* v___x_5197_; lean_object* v___x_5199_; 
v_a_5196_ = lean_ctor_get(v___x_5195_, 0);
lean_inc(v_a_5196_);
lean_dec_ref_known(v___x_5195_, 1);
v___x_5197_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_5196_, v_a_5176_);
if (v_isShared_5192_ == 0)
{
lean_ctor_set(v___x_5191_, 0, v___x_5197_);
v___x_5199_ = v___x_5191_;
goto v_reusejp_5198_;
}
else
{
lean_object* v_reuseFailAlloc_5204_; 
v_reuseFailAlloc_5204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5204_, 0, v___x_5197_);
lean_ctor_set(v_reuseFailAlloc_5204_, 1, v_snd_5189_);
v___x_5199_ = v_reuseFailAlloc_5204_;
goto v_reusejp_5198_;
}
v_reusejp_5198_:
{
size_t v___x_5200_; size_t v___x_5201_; lean_object* v___x_5202_; 
v___x_5200_ = ((size_t)1ULL);
v___x_5201_ = lean_usize_add(v_i_5178_, v___x_5200_);
v___x_5202_ = lean_array_uset(v_bs_x27_5194_, v_i_5178_, v___x_5199_);
v_i_5178_ = v___x_5201_;
v_bs_5179_ = v___x_5202_;
goto _start;
}
}
else
{
lean_object* v_a_5205_; lean_object* v___x_5207_; uint8_t v_isShared_5208_; uint8_t v_isSharedCheck_5212_; 
lean_dec_ref(v_bs_x27_5194_);
lean_del_object(v___x_5191_);
lean_dec(v_snd_5189_);
v_a_5205_ = lean_ctor_get(v___x_5195_, 0);
v_isSharedCheck_5212_ = !lean_is_exclusive(v___x_5195_);
if (v_isSharedCheck_5212_ == 0)
{
v___x_5207_ = v___x_5195_;
v_isShared_5208_ = v_isSharedCheck_5212_;
goto v_resetjp_5206_;
}
else
{
lean_inc(v_a_5205_);
lean_dec(v___x_5195_);
v___x_5207_ = lean_box(0);
v_isShared_5208_ = v_isSharedCheck_5212_;
goto v_resetjp_5206_;
}
v_resetjp_5206_:
{
lean_object* v___x_5210_; 
if (v_isShared_5208_ == 0)
{
v___x_5210_ = v___x_5207_;
goto v_reusejp_5209_;
}
else
{
lean_object* v_reuseFailAlloc_5211_; 
v_reuseFailAlloc_5211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5211_, 0, v_a_5205_);
v___x_5210_ = v_reuseFailAlloc_5211_;
goto v_reusejp_5209_;
}
v_reusejp_5209_:
{
return v___x_5210_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__1___boxed(lean_object* v_a_5214_, lean_object* v_sz_5215_, lean_object* v_i_5216_, lean_object* v_bs_5217_, lean_object* v___y_5218_, lean_object* v___y_5219_, lean_object* v___y_5220_, lean_object* v___y_5221_, lean_object* v___y_5222_){
_start:
{
uint8_t v_a_2418__boxed_5223_; size_t v_sz_boxed_5224_; size_t v_i_boxed_5225_; lean_object* v_res_5226_; 
v_a_2418__boxed_5223_ = lean_unbox(v_a_5214_);
v_sz_boxed_5224_ = lean_unbox_usize(v_sz_5215_);
lean_dec(v_sz_5215_);
v_i_boxed_5225_ = lean_unbox_usize(v_i_5216_);
lean_dec(v_i_5216_);
v_res_5226_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__1(v_a_2418__boxed_5223_, v_sz_boxed_5224_, v_i_boxed_5225_, v_bs_5217_, v___y_5218_, v___y_5219_, v___y_5220_, v___y_5221_);
lean_dec(v___y_5221_);
lean_dec_ref(v___y_5220_);
lean_dec(v___y_5219_);
lean_dec_ref(v___y_5218_);
return v_res_5226_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__2___redArg(lean_object* v_x_5227_){
_start:
{
lean_object* v_fst_5228_; lean_object* v_snd_5229_; lean_object* v___x_5231_; uint8_t v_isShared_5232_; uint8_t v_isSharedCheck_5252_; 
v_fst_5228_ = lean_ctor_get(v_x_5227_, 0);
v_snd_5229_ = lean_ctor_get(v_x_5227_, 1);
v_isSharedCheck_5252_ = !lean_is_exclusive(v_x_5227_);
if (v_isSharedCheck_5252_ == 0)
{
v___x_5231_ = v_x_5227_;
v_isShared_5232_ = v_isSharedCheck_5252_;
goto v_resetjp_5230_;
}
else
{
lean_inc(v_snd_5229_);
lean_inc(v_fst_5228_);
lean_dec(v_x_5227_);
v___x_5231_ = lean_box(0);
v_isShared_5232_ = v_isSharedCheck_5252_;
goto v_resetjp_5230_;
}
v_resetjp_5230_:
{
lean_object* v___x_5233_; lean_object* v___x_5234_; lean_object* v___x_5235_; lean_object* v___x_5237_; 
v___x_5233_ = l_String_quote(v_fst_5228_);
v___x_5234_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5234_, 0, v___x_5233_);
v___x_5235_ = lean_box(0);
if (v_isShared_5232_ == 0)
{
lean_ctor_set_tag(v___x_5231_, 1);
lean_ctor_set(v___x_5231_, 1, v___x_5235_);
lean_ctor_set(v___x_5231_, 0, v___x_5234_);
v___x_5237_ = v___x_5231_;
goto v_reusejp_5236_;
}
else
{
lean_object* v_reuseFailAlloc_5251_; 
v_reuseFailAlloc_5251_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5251_, 0, v___x_5234_);
lean_ctor_set(v_reuseFailAlloc_5251_, 1, v___x_5235_);
v___x_5237_ = v_reuseFailAlloc_5251_;
goto v_reusejp_5236_;
}
v_reusejp_5236_:
{
lean_object* v___x_5238_; lean_object* v___x_5239_; lean_object* v___x_5240_; lean_object* v___x_5241_; lean_object* v___x_5242_; lean_object* v___x_5243_; lean_object* v___x_5244_; lean_object* v___x_5245_; lean_object* v___x_5246_; lean_object* v___x_5247_; lean_object* v___x_5248_; uint8_t v___x_5249_; lean_object* v___x_5250_; 
v___x_5238_ = l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat(v_snd_5229_);
v___x_5239_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5239_, 0, v___x_5238_);
lean_ctor_set(v___x_5239_, 1, v___x_5237_);
v___x_5240_ = l_List_reverse___redArg(v___x_5239_);
v___x_5241_ = ((lean_object*)(l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__5));
v___x_5242_ = l_Std_Format_joinSep___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat_spec__2(v___x_5240_, v___x_5241_);
v___x_5243_ = lean_obj_once(&l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__7, &l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__7_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__7);
v___x_5244_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__8));
v___x_5245_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5245_, 0, v___x_5244_);
lean_ctor_set(v___x_5245_, 1, v___x_5242_);
v___x_5246_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_Value_toFormat___closed__9));
v___x_5247_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5247_, 0, v___x_5245_);
lean_ctor_set(v___x_5247_, 1, v___x_5246_);
v___x_5248_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5248_, 0, v___x_5243_);
lean_ctor_set(v___x_5248_, 1, v___x_5247_);
v___x_5249_ = 0;
v___x_5250_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5250_, 0, v___x_5248_);
lean_ctor_set_uint8(v___x_5250_, sizeof(void*)*1, v___x_5249_);
return v___x_5250_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__3_spec__4_spec__7(lean_object* v_x_5253_, lean_object* v_x_5254_, lean_object* v_x_5255_){
_start:
{
if (lean_obj_tag(v_x_5255_) == 0)
{
lean_dec(v_x_5253_);
return v_x_5254_;
}
else
{
lean_object* v_head_5256_; lean_object* v_tail_5257_; lean_object* v___x_5259_; uint8_t v_isShared_5260_; uint8_t v_isSharedCheck_5267_; 
v_head_5256_ = lean_ctor_get(v_x_5255_, 0);
v_tail_5257_ = lean_ctor_get(v_x_5255_, 1);
v_isSharedCheck_5267_ = !lean_is_exclusive(v_x_5255_);
if (v_isSharedCheck_5267_ == 0)
{
v___x_5259_ = v_x_5255_;
v_isShared_5260_ = v_isSharedCheck_5267_;
goto v_resetjp_5258_;
}
else
{
lean_inc(v_tail_5257_);
lean_inc(v_head_5256_);
lean_dec(v_x_5255_);
v___x_5259_ = lean_box(0);
v_isShared_5260_ = v_isSharedCheck_5267_;
goto v_resetjp_5258_;
}
v_resetjp_5258_:
{
lean_object* v___x_5262_; 
lean_inc(v_x_5253_);
if (v_isShared_5260_ == 0)
{
lean_ctor_set_tag(v___x_5259_, 5);
lean_ctor_set(v___x_5259_, 1, v_x_5253_);
lean_ctor_set(v___x_5259_, 0, v_x_5254_);
v___x_5262_ = v___x_5259_;
goto v_reusejp_5261_;
}
else
{
lean_object* v_reuseFailAlloc_5266_; 
v_reuseFailAlloc_5266_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5266_, 0, v_x_5254_);
lean_ctor_set(v_reuseFailAlloc_5266_, 1, v_x_5253_);
v___x_5262_ = v_reuseFailAlloc_5266_;
goto v_reusejp_5261_;
}
v_reusejp_5261_:
{
lean_object* v___x_5263_; lean_object* v___x_5264_; 
v___x_5263_ = l_Prod_repr___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__2___redArg(v_head_5256_);
v___x_5264_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5264_, 0, v___x_5262_);
lean_ctor_set(v___x_5264_, 1, v___x_5263_);
v_x_5254_ = v___x_5264_;
v_x_5255_ = v_tail_5257_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__3_spec__4(lean_object* v_x_5268_, lean_object* v_x_5269_, lean_object* v_x_5270_){
_start:
{
if (lean_obj_tag(v_x_5270_) == 0)
{
lean_dec(v_x_5268_);
return v_x_5269_;
}
else
{
lean_object* v_head_5271_; lean_object* v_tail_5272_; lean_object* v___x_5274_; uint8_t v_isShared_5275_; uint8_t v_isSharedCheck_5282_; 
v_head_5271_ = lean_ctor_get(v_x_5270_, 0);
v_tail_5272_ = lean_ctor_get(v_x_5270_, 1);
v_isSharedCheck_5282_ = !lean_is_exclusive(v_x_5270_);
if (v_isSharedCheck_5282_ == 0)
{
v___x_5274_ = v_x_5270_;
v_isShared_5275_ = v_isSharedCheck_5282_;
goto v_resetjp_5273_;
}
else
{
lean_inc(v_tail_5272_);
lean_inc(v_head_5271_);
lean_dec(v_x_5270_);
v___x_5274_ = lean_box(0);
v_isShared_5275_ = v_isSharedCheck_5282_;
goto v_resetjp_5273_;
}
v_resetjp_5273_:
{
lean_object* v___x_5277_; 
lean_inc(v_x_5268_);
if (v_isShared_5275_ == 0)
{
lean_ctor_set_tag(v___x_5274_, 5);
lean_ctor_set(v___x_5274_, 1, v_x_5268_);
lean_ctor_set(v___x_5274_, 0, v_x_5269_);
v___x_5277_ = v___x_5274_;
goto v_reusejp_5276_;
}
else
{
lean_object* v_reuseFailAlloc_5281_; 
v_reuseFailAlloc_5281_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5281_, 0, v_x_5269_);
lean_ctor_set(v_reuseFailAlloc_5281_, 1, v_x_5268_);
v___x_5277_ = v_reuseFailAlloc_5281_;
goto v_reusejp_5276_;
}
v_reusejp_5276_:
{
lean_object* v___x_5278_; lean_object* v___x_5279_; lean_object* v___x_5280_; 
v___x_5278_ = l_Prod_repr___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__2___redArg(v_head_5271_);
v___x_5279_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5279_, 0, v___x_5277_);
lean_ctor_set(v___x_5279_, 1, v___x_5278_);
v___x_5280_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__3_spec__4_spec__7(v_x_5268_, v___x_5279_, v_tail_5272_);
return v___x_5280_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__3(lean_object* v_x_5283_, lean_object* v_x_5284_){
_start:
{
if (lean_obj_tag(v_x_5283_) == 0)
{
lean_object* v___x_5285_; 
lean_dec(v_x_5284_);
v___x_5285_ = lean_box(0);
return v___x_5285_;
}
else
{
lean_object* v_tail_5286_; 
v_tail_5286_ = lean_ctor_get(v_x_5283_, 1);
if (lean_obj_tag(v_tail_5286_) == 0)
{
lean_object* v_head_5287_; lean_object* v___x_5288_; 
lean_dec(v_x_5284_);
v_head_5287_ = lean_ctor_get(v_x_5283_, 0);
lean_inc(v_head_5287_);
lean_dec_ref_known(v_x_5283_, 2);
v___x_5288_ = l_Prod_repr___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__2___redArg(v_head_5287_);
return v___x_5288_;
}
else
{
lean_object* v_head_5289_; lean_object* v___x_5290_; lean_object* v___x_5291_; 
lean_inc(v_tail_5286_);
v_head_5289_ = lean_ctor_get(v_x_5283_, 0);
lean_inc(v_head_5289_);
lean_dec_ref_known(v_x_5283_, 2);
v___x_5290_ = l_Prod_repr___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__2___redArg(v_head_5289_);
v___x_5291_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__3_spec__4(v_x_5284_, v___x_5290_, v_tail_5286_);
return v___x_5291_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__1(void){
_start:
{
lean_object* v___x_5293_; lean_object* v___x_5294_; 
v___x_5293_ = ((lean_object*)(l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__0));
v___x_5294_ = lean_string_length(v___x_5293_);
return v___x_5294_;
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__2(void){
_start:
{
lean_object* v___x_5295_; lean_object* v___x_5296_; 
v___x_5295_ = lean_obj_once(&l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__1, &l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__1_once, _init_l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__1);
v___x_5296_ = lean_nat_to_int(v___x_5295_);
return v___x_5296_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2(lean_object* v_xs_5302_){
_start:
{
lean_object* v___x_5303_; lean_object* v___x_5304_; uint8_t v___x_5305_; 
v___x_5303_ = lean_array_get_size(v_xs_5302_);
v___x_5304_ = lean_unsigned_to_nat(0u);
v___x_5305_ = lean_nat_dec_eq(v___x_5303_, v___x_5304_);
if (v___x_5305_ == 0)
{
lean_object* v___x_5306_; lean_object* v___x_5307_; lean_object* v___x_5308_; lean_object* v___x_5309_; lean_object* v___x_5310_; lean_object* v___x_5311_; lean_object* v___x_5312_; lean_object* v___x_5313_; lean_object* v___x_5314_; lean_object* v___x_5315_; 
v___x_5306_ = lean_array_to_list(v_xs_5302_);
v___x_5307_ = ((lean_object*)(l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__5));
v___x_5308_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__3(v___x_5306_, v___x_5307_);
v___x_5309_ = lean_obj_once(&l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__2, &l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__2_once, _init_l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__2);
v___x_5310_ = ((lean_object*)(l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__3));
v___x_5311_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5311_, 0, v___x_5310_);
lean_ctor_set(v___x_5311_, 1, v___x_5308_);
v___x_5312_ = ((lean_object*)(l_List_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_Value_addChoice_spec__0___redArg___closed__10));
v___x_5313_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5313_, 0, v___x_5311_);
lean_ctor_set(v___x_5313_, 1, v___x_5312_);
v___x_5314_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5314_, 0, v___x_5309_);
lean_ctor_set(v___x_5314_, 1, v___x_5313_);
v___x_5315_ = l_Std_Format_fill(v___x_5314_);
return v___x_5315_;
}
else
{
lean_object* v___x_5316_; 
lean_dec_ref(v_xs_5302_);
v___x_5316_ = ((lean_object*)(l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2___closed__5));
return v___x_5316_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_elimDead(lean_object* v_assignment_5319_, lean_object* v_decl_5320_, lean_object* v_a_5321_, lean_object* v_a_5322_, lean_object* v_a_5323_, lean_object* v_a_5324_){
_start:
{
lean_object* v___y_5327_; lean_object* v___y_5328_; lean_object* v___y_5329_; lean_object* v___y_5330_; lean_object* v_toCold_5360_; lean_object* v_options_5361_; uint8_t v_hasTrace_5362_; 
v_toCold_5360_ = lean_ctor_get(v_a_5323_, 0);
v_options_5361_ = lean_ctor_get(v_toCold_5360_, 2);
v_hasTrace_5362_ = lean_ctor_get_uint8(v_options_5361_, sizeof(void*)*1);
if (v_hasTrace_5362_ == 0)
{
v___y_5327_ = v_a_5321_;
v___y_5328_ = v_a_5322_;
v___y_5329_ = v_a_5323_;
v___y_5330_ = v_a_5324_;
goto v___jp_5326_;
}
else
{
lean_object* v_inheritedTraceOptions_5363_; lean_object* v_cls_5364_; uint8_t v___y_5366_; lean_object* v___y_5367_; lean_object* v___x_5403_; uint8_t v___x_5404_; 
v_inheritedTraceOptions_5363_ = lean_ctor_get(v_toCold_5360_, 11);
v_cls_5364_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__3));
v___x_5403_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7);
v___x_5404_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5363_, v_options_5361_, v___x_5403_);
if (v___x_5404_ == 0)
{
v___y_5327_ = v_a_5321_;
v___y_5328_ = v_a_5322_;
v___y_5329_ = v_a_5323_;
v___y_5330_ = v_a_5324_;
goto v___jp_5326_;
}
else
{
lean_object* v_size_5405_; lean_object* v_buckets_5406_; lean_object* v___x_5407_; lean_object* v___x_5408_; lean_object* v___x_5409_; uint8_t v___x_5410_; 
v_size_5405_ = lean_ctor_get(v_assignment_5319_, 0);
v_buckets_5406_ = lean_ctor_get(v_assignment_5319_, 1);
v___x_5407_ = lean_mk_empty_array_with_capacity(v_size_5405_);
v___x_5408_ = lean_unsigned_to_nat(0u);
v___x_5409_ = lean_array_get_size(v_buckets_5406_);
v___x_5410_ = lean_nat_dec_lt(v___x_5408_, v___x_5409_);
if (v___x_5410_ == 0)
{
v___y_5366_ = v___x_5404_;
v___y_5367_ = v___x_5407_;
goto v___jp_5365_;
}
else
{
size_t v___x_5411_; size_t v___x_5412_; lean_object* v___x_5413_; 
v___x_5411_ = ((size_t)0ULL);
v___x_5412_ = lean_usize_of_nat(v___x_5409_);
v___x_5413_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__4(v_buckets_5406_, v___x_5411_, v___x_5412_, v___x_5407_);
v___y_5366_ = v___x_5404_;
v___y_5367_ = v___x_5413_;
goto v___jp_5365_;
}
}
v___jp_5365_:
{
size_t v_sz_5368_; size_t v___x_5369_; lean_object* v___x_5370_; 
v_sz_5368_ = lean_array_size(v___y_5367_);
v___x_5369_ = ((size_t)0ULL);
v___x_5370_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__1(v___y_5366_, v_sz_5368_, v___x_5369_, v___y_5367_, v_a_5321_, v_a_5322_, v_a_5323_, v_a_5324_);
if (lean_obj_tag(v___x_5370_) == 0)
{
lean_object* v_toSignature_5371_; lean_object* v_a_5372_; lean_object* v_name_5373_; lean_object* v___x_5374_; lean_object* v___x_5375_; lean_object* v___x_5376_; lean_object* v___x_5377_; lean_object* v___x_5378_; lean_object* v___x_5379_; lean_object* v___x_5380_; lean_object* v___x_5381_; lean_object* v___x_5382_; lean_object* v___x_5383_; lean_object* v___x_5384_; lean_object* v___x_5385_; lean_object* v___x_5386_; 
v_toSignature_5371_ = lean_ctor_get(v_decl_5320_, 0);
v_a_5372_ = lean_ctor_get(v___x_5370_, 0);
lean_inc(v_a_5372_);
lean_dec_ref_known(v___x_5370_, 1);
v_name_5373_ = lean_ctor_get(v_toSignature_5371_, 0);
v___x_5374_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_elimDead___closed__0));
lean_inc(v_name_5373_);
v___x_5375_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_5373_, v___y_5366_);
v___x_5376_ = lean_string_append(v___x_5374_, v___x_5375_);
lean_dec_ref(v___x_5375_);
v___x_5377_ = ((lean_object*)(l_Lean_Compiler_LCNF_UnreachableBranches_elimDead___closed__1));
v___x_5378_ = lean_string_append(v___x_5376_, v___x_5377_);
v___x_5379_ = l_Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2(v_a_5372_);
v___x_5380_ = l_Std_Format_defWidth;
v___x_5381_ = lean_unsigned_to_nat(0u);
v___x_5382_ = l_Std_Format_pretty(v___x_5379_, v___x_5380_, v___x_5381_, v___x_5381_);
v___x_5383_ = lean_string_append(v___x_5378_, v___x_5382_);
lean_dec_ref(v___x_5382_);
v___x_5384_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5384_, 0, v___x_5383_);
v___x_5385_ = l_Lean_MessageData_ofFormat(v___x_5384_);
v___x_5386_ = l_Lean_addTrace___at___00__private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go_spec__2(v_cls_5364_, v___x_5385_, v_a_5321_, v_a_5322_, v_a_5323_, v_a_5324_);
if (lean_obj_tag(v___x_5386_) == 0)
{
lean_dec_ref_known(v___x_5386_, 1);
v___y_5327_ = v_a_5321_;
v___y_5328_ = v_a_5322_;
v___y_5329_ = v_a_5323_;
v___y_5330_ = v_a_5324_;
goto v___jp_5326_;
}
else
{
lean_object* v_a_5387_; lean_object* v___x_5389_; uint8_t v_isShared_5390_; uint8_t v_isSharedCheck_5394_; 
lean_dec_ref(v_decl_5320_);
lean_dec_ref(v_assignment_5319_);
v_a_5387_ = lean_ctor_get(v___x_5386_, 0);
v_isSharedCheck_5394_ = !lean_is_exclusive(v___x_5386_);
if (v_isSharedCheck_5394_ == 0)
{
v___x_5389_ = v___x_5386_;
v_isShared_5390_ = v_isSharedCheck_5394_;
goto v_resetjp_5388_;
}
else
{
lean_inc(v_a_5387_);
lean_dec(v___x_5386_);
v___x_5389_ = lean_box(0);
v_isShared_5390_ = v_isSharedCheck_5394_;
goto v_resetjp_5388_;
}
v_resetjp_5388_:
{
lean_object* v___x_5392_; 
if (v_isShared_5390_ == 0)
{
v___x_5392_ = v___x_5389_;
goto v_reusejp_5391_;
}
else
{
lean_object* v_reuseFailAlloc_5393_; 
v_reuseFailAlloc_5393_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5393_, 0, v_a_5387_);
v___x_5392_ = v_reuseFailAlloc_5393_;
goto v_reusejp_5391_;
}
v_reusejp_5391_:
{
return v___x_5392_;
}
}
}
}
else
{
lean_object* v_a_5395_; lean_object* v___x_5397_; uint8_t v_isShared_5398_; uint8_t v_isSharedCheck_5402_; 
lean_dec_ref(v_decl_5320_);
lean_dec_ref(v_assignment_5319_);
v_a_5395_ = lean_ctor_get(v___x_5370_, 0);
v_isSharedCheck_5402_ = !lean_is_exclusive(v___x_5370_);
if (v_isSharedCheck_5402_ == 0)
{
v___x_5397_ = v___x_5370_;
v_isShared_5398_ = v_isSharedCheck_5402_;
goto v_resetjp_5396_;
}
else
{
lean_inc(v_a_5395_);
lean_dec(v___x_5370_);
v___x_5397_ = lean_box(0);
v_isShared_5398_ = v_isSharedCheck_5402_;
goto v_resetjp_5396_;
}
v_resetjp_5396_:
{
lean_object* v___x_5400_; 
if (v_isShared_5398_ == 0)
{
v___x_5400_ = v___x_5397_;
goto v_reusejp_5399_;
}
else
{
lean_object* v_reuseFailAlloc_5401_; 
v_reuseFailAlloc_5401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5401_, 0, v_a_5395_);
v___x_5400_ = v_reuseFailAlloc_5401_;
goto v_reusejp_5399_;
}
v_reusejp_5399_:
{
return v___x_5400_;
}
}
}
}
}
v___jp_5326_:
{
lean_object* v_toSignature_5331_; lean_object* v_value_5332_; uint8_t v_recursive_5333_; lean_object* v_inlineAttr_x3f_5334_; lean_object* v___x_5336_; uint8_t v_isShared_5337_; uint8_t v_isSharedCheck_5359_; 
v_toSignature_5331_ = lean_ctor_get(v_decl_5320_, 0);
v_value_5332_ = lean_ctor_get(v_decl_5320_, 1);
v_recursive_5333_ = lean_ctor_get_uint8(v_decl_5320_, sizeof(void*)*3);
v_inlineAttr_x3f_5334_ = lean_ctor_get(v_decl_5320_, 2);
v_isSharedCheck_5359_ = !lean_is_exclusive(v_decl_5320_);
if (v_isSharedCheck_5359_ == 0)
{
v___x_5336_ = v_decl_5320_;
v_isShared_5337_ = v_isSharedCheck_5359_;
goto v_resetjp_5335_;
}
else
{
lean_inc(v_inlineAttr_x3f_5334_);
lean_inc(v_value_5332_);
lean_inc(v_toSignature_5331_);
lean_dec(v_decl_5320_);
v___x_5336_ = lean_box(0);
v_isShared_5337_ = v_isSharedCheck_5359_;
goto v_resetjp_5335_;
}
v_resetjp_5335_:
{
lean_object* v___x_5338_; lean_object* v___x_5339_; 
v___x_5338_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_elimDead_go___boxed), 7, 1);
lean_closure_set(v___x_5338_, 0, v_assignment_5319_);
v___x_5339_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__0___redArg(v___x_5338_, v_value_5332_, v___y_5327_, v___y_5328_, v___y_5329_, v___y_5330_);
if (lean_obj_tag(v___x_5339_) == 0)
{
lean_object* v_a_5340_; lean_object* v___x_5342_; uint8_t v_isShared_5343_; uint8_t v_isSharedCheck_5350_; 
v_a_5340_ = lean_ctor_get(v___x_5339_, 0);
v_isSharedCheck_5350_ = !lean_is_exclusive(v___x_5339_);
if (v_isSharedCheck_5350_ == 0)
{
v___x_5342_ = v___x_5339_;
v_isShared_5343_ = v_isSharedCheck_5350_;
goto v_resetjp_5341_;
}
else
{
lean_inc(v_a_5340_);
lean_dec(v___x_5339_);
v___x_5342_ = lean_box(0);
v_isShared_5343_ = v_isSharedCheck_5350_;
goto v_resetjp_5341_;
}
v_resetjp_5341_:
{
lean_object* v___x_5345_; 
if (v_isShared_5337_ == 0)
{
lean_ctor_set(v___x_5336_, 1, v_a_5340_);
v___x_5345_ = v___x_5336_;
goto v_reusejp_5344_;
}
else
{
lean_object* v_reuseFailAlloc_5349_; 
v_reuseFailAlloc_5349_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_5349_, 0, v_toSignature_5331_);
lean_ctor_set(v_reuseFailAlloc_5349_, 1, v_a_5340_);
lean_ctor_set(v_reuseFailAlloc_5349_, 2, v_inlineAttr_x3f_5334_);
lean_ctor_set_uint8(v_reuseFailAlloc_5349_, sizeof(void*)*3, v_recursive_5333_);
v___x_5345_ = v_reuseFailAlloc_5349_;
goto v_reusejp_5344_;
}
v_reusejp_5344_:
{
lean_object* v___x_5347_; 
if (v_isShared_5343_ == 0)
{
lean_ctor_set(v___x_5342_, 0, v___x_5345_);
v___x_5347_ = v___x_5342_;
goto v_reusejp_5346_;
}
else
{
lean_object* v_reuseFailAlloc_5348_; 
v_reuseFailAlloc_5348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5348_, 0, v___x_5345_);
v___x_5347_ = v_reuseFailAlloc_5348_;
goto v_reusejp_5346_;
}
v_reusejp_5346_:
{
return v___x_5347_;
}
}
}
}
else
{
lean_object* v_a_5351_; lean_object* v___x_5353_; uint8_t v_isShared_5354_; uint8_t v_isSharedCheck_5358_; 
lean_del_object(v___x_5336_);
lean_dec(v_inlineAttr_x3f_5334_);
lean_dec_ref(v_toSignature_5331_);
v_a_5351_ = lean_ctor_get(v___x_5339_, 0);
v_isSharedCheck_5358_ = !lean_is_exclusive(v___x_5339_);
if (v_isSharedCheck_5358_ == 0)
{
v___x_5353_ = v___x_5339_;
v_isShared_5354_ = v_isSharedCheck_5358_;
goto v_resetjp_5352_;
}
else
{
lean_inc(v_a_5351_);
lean_dec(v___x_5339_);
v___x_5353_ = lean_box(0);
v_isShared_5354_ = v_isSharedCheck_5358_;
goto v_resetjp_5352_;
}
v_resetjp_5352_:
{
lean_object* v___x_5356_; 
if (v_isShared_5354_ == 0)
{
v___x_5356_ = v___x_5353_;
goto v_reusejp_5355_;
}
else
{
lean_object* v_reuseFailAlloc_5357_; 
v_reuseFailAlloc_5357_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5357_, 0, v_a_5351_);
v___x_5356_ = v_reuseFailAlloc_5357_;
goto v_reusejp_5355_;
}
v_reusejp_5355_:
{
return v___x_5356_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_UnreachableBranches_elimDead___boxed(lean_object* v_assignment_5414_, lean_object* v_decl_5415_, lean_object* v_a_5416_, lean_object* v_a_5417_, lean_object* v_a_5418_, lean_object* v_a_5419_, lean_object* v_a_5420_){
_start:
{
lean_object* v_res_5421_; 
v_res_5421_ = l_Lean_Compiler_LCNF_UnreachableBranches_elimDead(v_assignment_5414_, v_decl_5415_, v_a_5416_, v_a_5417_, v_a_5418_, v_a_5419_);
lean_dec(v_a_5419_);
lean_dec_ref(v_a_5418_);
lean_dec(v_a_5417_);
lean_dec_ref(v_a_5416_);
return v_res_5421_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__2(lean_object* v_x_5422_, lean_object* v_x_5423_){
_start:
{
lean_object* v___x_5424_; 
v___x_5424_ = l_Prod_repr___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__2___redArg(v_x_5422_);
return v___x_5424_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__2___boxed(lean_object* v_x_5425_, lean_object* v_x_5426_){
_start:
{
lean_object* v_res_5427_; 
v_res_5427_ = l_Prod_repr___at___00Array_repr___at___00Lean_Compiler_LCNF_UnreachableBranches_elimDead_spec__2_spec__2(v_x_5425_, v_x_5426_);
lean_dec(v_x_5426_);
return v_res_5427_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__0(size_t v_sz_5428_, size_t v_i_5429_, lean_object* v_bs_5430_){
_start:
{
uint8_t v___x_5431_; 
v___x_5431_ = lean_usize_dec_lt(v_i_5429_, v_sz_5428_);
if (v___x_5431_ == 0)
{
return v_bs_5430_;
}
else
{
lean_object* v_v_5432_; lean_object* v_toSignature_5433_; lean_object* v_name_5434_; lean_object* v___x_5435_; lean_object* v_bs_x27_5436_; size_t v___x_5437_; size_t v___x_5438_; lean_object* v___x_5439_; 
v_v_5432_ = lean_array_uget_borrowed(v_bs_5430_, v_i_5429_);
v_toSignature_5433_ = lean_ctor_get(v_v_5432_, 0);
v_name_5434_ = lean_ctor_get(v_toSignature_5433_, 0);
lean_inc(v_name_5434_);
v___x_5435_ = lean_unsigned_to_nat(0u);
v_bs_x27_5436_ = lean_array_uset(v_bs_5430_, v_i_5429_, v___x_5435_);
v___x_5437_ = ((size_t)1ULL);
v___x_5438_ = lean_usize_add(v_i_5429_, v___x_5437_);
v___x_5439_ = lean_array_uset(v_bs_x27_5436_, v_i_5429_, v_name_5434_);
v_i_5429_ = v___x_5438_;
v_bs_5430_ = v___x_5439_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__0___boxed(lean_object* v_sz_5441_, lean_object* v_i_5442_, lean_object* v_bs_5443_){
_start:
{
size_t v_sz_boxed_5444_; size_t v_i_boxed_5445_; lean_object* v_res_5446_; 
v_sz_boxed_5444_ = lean_unbox_usize(v_sz_5441_);
lean_dec(v_sz_5441_);
v_i_boxed_5445_ = lean_unbox_usize(v_i_5442_);
lean_dec(v_i_5442_);
v_res_5446_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__0(v_sz_boxed_5444_, v_i_boxed_5445_, v_bs_5443_);
return v_res_5446_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__1(lean_object* v_a_5447_, lean_object* v_a_5448_){
_start:
{
if (lean_obj_tag(v_a_5447_) == 0)
{
lean_object* v___x_5449_; 
v___x_5449_ = l_List_reverse___redArg(v_a_5448_);
return v___x_5449_;
}
else
{
lean_object* v_head_5450_; lean_object* v_tail_5451_; lean_object* v___x_5453_; uint8_t v_isShared_5454_; uint8_t v_isSharedCheck_5460_; 
v_head_5450_ = lean_ctor_get(v_a_5447_, 0);
v_tail_5451_ = lean_ctor_get(v_a_5447_, 1);
v_isSharedCheck_5460_ = !lean_is_exclusive(v_a_5447_);
if (v_isSharedCheck_5460_ == 0)
{
v___x_5453_ = v_a_5447_;
v_isShared_5454_ = v_isSharedCheck_5460_;
goto v_resetjp_5452_;
}
else
{
lean_inc(v_tail_5451_);
lean_inc(v_head_5450_);
lean_dec(v_a_5447_);
v___x_5453_ = lean_box(0);
v_isShared_5454_ = v_isSharedCheck_5460_;
goto v_resetjp_5452_;
}
v_resetjp_5452_:
{
lean_object* v___x_5455_; lean_object* v___x_5457_; 
v___x_5455_ = l_Lean_MessageData_ofName(v_head_5450_);
if (v_isShared_5454_ == 0)
{
lean_ctor_set(v___x_5453_, 1, v_a_5448_);
lean_ctor_set(v___x_5453_, 0, v___x_5455_);
v___x_5457_ = v___x_5453_;
goto v_reusejp_5456_;
}
else
{
lean_object* v_reuseFailAlloc_5459_; 
v_reuseFailAlloc_5459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5459_, 0, v___x_5455_);
lean_ctor_set(v_reuseFailAlloc_5459_, 1, v_a_5448_);
v___x_5457_ = v_reuseFailAlloc_5459_;
goto v_reusejp_5456_;
}
v_reusejp_5456_:
{
v_a_5447_ = v_tail_5451_;
v_a_5448_ = v___x_5457_;
goto _start;
}
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0___closed__1(void){
_start:
{
lean_object* v___x_5462_; lean_object* v___x_5463_; 
v___x_5462_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0___closed__0));
v___x_5463_ = l_Lean_stringToMessageData(v___x_5462_);
return v___x_5463_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0(lean_object* v___y_5464_, lean_object* v_x_5465_, lean_object* v___y_5466_, lean_object* v___y_5467_, lean_object* v___y_5468_, lean_object* v___y_5469_, lean_object* v___y_5470_, lean_object* v___y_5471_){
_start:
{
lean_object* v___x_5473_; size_t v_sz_5474_; size_t v___x_5475_; lean_object* v___x_5476_; lean_object* v___x_5477_; lean_object* v___x_5478_; lean_object* v___x_5479_; lean_object* v___x_5480_; lean_object* v___x_5481_; lean_object* v___x_5482_; 
v___x_5473_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0___closed__1, &l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0___closed__1_once, _init_l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0___closed__1);
v_sz_5474_ = lean_array_size(v___y_5464_);
v___x_5475_ = ((size_t)0ULL);
v___x_5476_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__0(v_sz_5474_, v___x_5475_, v___y_5464_);
v___x_5477_ = lean_array_to_list(v___x_5476_);
v___x_5478_ = lean_box(0);
v___x_5479_ = l_List_mapTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__1(v___x_5477_, v___x_5478_);
v___x_5480_ = l_Lean_MessageData_ofList(v___x_5479_);
v___x_5481_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5481_, 0, v___x_5473_);
lean_ctor_set(v___x_5481_, 1, v___x_5480_);
v___x_5482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5482_, 0, v___x_5481_);
return v___x_5482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0___boxed(lean_object* v___y_5483_, lean_object* v_x_5484_, lean_object* v___y_5485_, lean_object* v___y_5486_, lean_object* v___y_5487_, lean_object* v___y_5488_, lean_object* v___y_5489_, lean_object* v___y_5490_, lean_object* v___y_5491_){
_start:
{
lean_object* v_res_5492_; 
v_res_5492_ = l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0(v___y_5483_, v_x_5484_, v___y_5485_, v___y_5486_, v___y_5487_, v___y_5488_, v___y_5489_, v___y_5490_);
lean_dec(v___y_5490_);
lean_dec_ref(v___y_5489_);
lean_dec(v___y_5488_);
lean_dec_ref(v___y_5487_);
lean_dec(v___y_5486_);
lean_dec_ref(v___y_5485_);
lean_dec_ref(v_x_5484_);
return v_res_5492_;
}
}
static lean_object* _init_l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_5493_; 
v___x_5493_ = l_Lean_Compiler_LCNF_instInhabitedDecl_default___redArg();
return v___x_5493_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___redArg(lean_object* v___y_5494_, lean_object* v_n_5495_, lean_object* v_j_5496_, lean_object* v_a_5497_){
_start:
{
lean_object* v_zero_5498_; uint8_t v_isZero_5499_; 
v_zero_5498_ = lean_unsigned_to_nat(0u);
v_isZero_5499_ = lean_nat_dec_eq(v_j_5496_, v_zero_5498_);
if (v_isZero_5499_ == 1)
{
lean_dec(v_j_5496_);
return v_a_5497_;
}
else
{
lean_object* v___x_5500_; lean_object* v___x_5501_; lean_object* v___x_5502_; lean_object* v_toSignature_5503_; uint8_t v_safe_5504_; lean_object* v_one_5505_; lean_object* v_n_5506_; 
v___x_5500_ = lean_nat_sub(v_n_5495_, v_j_5496_);
v___x_5501_ = lean_obj_once(&l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___redArg___closed__0, &l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___redArg___closed__0_once, _init_l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___redArg___closed__0);
v___x_5502_ = lean_array_get_borrowed(v___x_5501_, v___y_5494_, v___x_5500_);
lean_dec(v___x_5500_);
v_toSignature_5503_ = lean_ctor_get(v___x_5502_, 0);
v_safe_5504_ = lean_ctor_get_uint8(v_toSignature_5503_, sizeof(void*)*4);
v_one_5505_ = lean_unsigned_to_nat(1u);
v_n_5506_ = lean_nat_sub(v_j_5496_, v_one_5505_);
lean_dec(v_j_5496_);
if (v_safe_5504_ == 0)
{
lean_object* v___x_5507_; lean_object* v___x_5508_; 
v___x_5507_ = lean_box(1);
v___x_5508_ = lean_array_push(v_a_5497_, v___x_5507_);
v_j_5496_ = v_n_5506_;
v_a_5497_ = v___x_5508_;
goto _start;
}
else
{
lean_object* v___x_5510_; lean_object* v___x_5511_; 
v___x_5510_ = lean_box(0);
v___x_5511_ = lean_array_push(v_a_5497_, v___x_5510_);
v_j_5496_ = v_n_5506_;
v_a_5497_ = v___x_5511_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___redArg___boxed(lean_object* v___y_5513_, lean_object* v_n_5514_, lean_object* v_j_5515_, lean_object* v_a_5516_){
_start:
{
lean_object* v_res_5517_; 
v_res_5517_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___redArg(v___y_5513_, v_n_5514_, v_j_5515_, v_a_5516_);
lean_dec(v_n_5514_);
lean_dec_ref(v___y_5513_);
return v_res_5517_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__4___redArg(lean_object* v___x_5518_, size_t v_sz_5519_, size_t v_i_5520_, lean_object* v_bs_5521_, lean_object* v___y_5522_, lean_object* v___y_5523_, lean_object* v___y_5524_, lean_object* v___y_5525_){
_start:
{
uint8_t v___x_5527_; 
v___x_5527_ = lean_usize_dec_lt(v_i_5520_, v_sz_5519_);
if (v___x_5527_ == 0)
{
lean_object* v___x_5528_; 
v___x_5528_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5528_, 0, v_bs_5521_);
return v___x_5528_;
}
else
{
lean_object* v_v_5529_; lean_object* v_toSignature_5530_; uint8_t v_safe_5531_; lean_object* v___x_5532_; lean_object* v_bs_x27_5533_; lean_object* v_a_5535_; 
v_v_5529_ = lean_array_uget(v_bs_5521_, v_i_5520_);
v_toSignature_5530_ = lean_ctor_get(v_v_5529_, 0);
v_safe_5531_ = lean_ctor_get_uint8(v_toSignature_5530_, sizeof(void*)*4);
v___x_5532_ = lean_unsigned_to_nat(0u);
v_bs_x27_5533_ = lean_array_uset(v_bs_5521_, v_i_5520_, v___x_5532_);
if (v_safe_5531_ == 0)
{
v_a_5535_ = v_v_5529_;
goto v___jp_5534_;
}
else
{
lean_object* v___x_5540_; lean_object* v___x_5541_; lean_object* v___x_5542_; lean_object* v___x_5543_; 
v___x_5540_ = lean_obj_once(&l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg___closed__0, &l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg___closed__0_once, _init_l_Lean_Compiler_LCNF_UnreachableBranches_getAssignment___redArg___closed__0);
v___x_5541_ = lean_usize_to_nat(v_i_5520_);
v___x_5542_ = lean_array_get_borrowed(v___x_5540_, v___x_5518_, v___x_5541_);
lean_dec(v___x_5541_);
lean_inc(v___x_5542_);
v___x_5543_ = l_Lean_Compiler_LCNF_UnreachableBranches_elimDead(v___x_5542_, v_v_5529_, v___y_5522_, v___y_5523_, v___y_5524_, v___y_5525_);
if (lean_obj_tag(v___x_5543_) == 0)
{
lean_object* v_a_5544_; 
v_a_5544_ = lean_ctor_get(v___x_5543_, 0);
lean_inc(v_a_5544_);
lean_dec_ref_known(v___x_5543_, 1);
v_a_5535_ = v_a_5544_;
goto v___jp_5534_;
}
else
{
lean_object* v_a_5545_; lean_object* v___x_5547_; uint8_t v_isShared_5548_; uint8_t v_isSharedCheck_5552_; 
lean_dec_ref(v_bs_x27_5533_);
v_a_5545_ = lean_ctor_get(v___x_5543_, 0);
v_isSharedCheck_5552_ = !lean_is_exclusive(v___x_5543_);
if (v_isSharedCheck_5552_ == 0)
{
v___x_5547_ = v___x_5543_;
v_isShared_5548_ = v_isSharedCheck_5552_;
goto v_resetjp_5546_;
}
else
{
lean_inc(v_a_5545_);
lean_dec(v___x_5543_);
v___x_5547_ = lean_box(0);
v_isShared_5548_ = v_isSharedCheck_5552_;
goto v_resetjp_5546_;
}
v_resetjp_5546_:
{
lean_object* v___x_5550_; 
if (v_isShared_5548_ == 0)
{
v___x_5550_ = v___x_5547_;
goto v_reusejp_5549_;
}
else
{
lean_object* v_reuseFailAlloc_5551_; 
v_reuseFailAlloc_5551_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5551_, 0, v_a_5545_);
v___x_5550_ = v_reuseFailAlloc_5551_;
goto v_reusejp_5549_;
}
v_reusejp_5549_:
{
return v___x_5550_;
}
}
}
}
v___jp_5534_:
{
size_t v___x_5536_; size_t v___x_5537_; lean_object* v___x_5538_; 
v___x_5536_ = ((size_t)1ULL);
v___x_5537_ = lean_usize_add(v_i_5520_, v___x_5536_);
v___x_5538_ = lean_array_uset(v_bs_x27_5533_, v_i_5520_, v_a_5535_);
v_i_5520_ = v___x_5537_;
v_bs_5521_ = v___x_5538_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__4___redArg___boxed(lean_object* v___x_5553_, lean_object* v_sz_5554_, lean_object* v_i_5555_, lean_object* v_bs_5556_, lean_object* v___y_5557_, lean_object* v___y_5558_, lean_object* v___y_5559_, lean_object* v___y_5560_, lean_object* v___y_5561_){
_start:
{
size_t v_sz_boxed_5562_; size_t v_i_boxed_5563_; lean_object* v_res_5564_; 
v_sz_boxed_5562_ = lean_unbox_usize(v_sz_5554_);
lean_dec(v_sz_5554_);
v_i_boxed_5563_ = lean_unbox_usize(v_i_5555_);
lean_dec(v_i_5555_);
v_res_5564_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__4___redArg(v___x_5553_, v_sz_boxed_5562_, v_i_boxed_5563_, v_bs_5556_, v___y_5557_, v___y_5558_, v___y_5559_, v___y_5560_);
lean_dec(v___y_5560_);
lean_dec_ref(v___y_5559_);
lean_dec(v___y_5558_);
lean_dec_ref(v___y_5557_);
lean_dec_ref(v___x_5553_);
return v_res_5564_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg(lean_object* v_hi_5567_, lean_object* v_pivot_5568_, lean_object* v_as_5569_, lean_object* v_i_5570_, lean_object* v_k_5571_){
_start:
{
uint8_t v___x_5572_; 
v___x_5572_ = lean_nat_dec_lt(v_k_5571_, v_hi_5567_);
if (v___x_5572_ == 0)
{
lean_object* v___x_5573_; lean_object* v___x_5574_; 
lean_dec(v_k_5571_);
lean_dec_ref(v_pivot_5568_);
v___x_5573_ = lean_array_fswap(v_as_5569_, v_i_5570_, v_hi_5567_);
v___x_5574_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5574_, 0, v_i_5570_);
lean_ctor_set(v___x_5574_, 1, v___x_5573_);
return v___x_5574_;
}
else
{
lean_object* v___x_5575_; lean_object* v_toSignature_5576_; lean_object* v_toSignature_5577_; lean_object* v_name_5578_; lean_object* v_name_5579_; uint8_t v___x_5580_; lean_object* v___x_5581_; lean_object* v___x_5582_; lean_object* v___x_5583_; lean_object* v___x_5584_; lean_object* v___x_5585_; lean_object* v___x_5586_; lean_object* v___x_5587_; lean_object* v___x_5588_; lean_object* v___x_5589_; uint8_t v___x_5590_; 
v___x_5575_ = lean_array_fget_borrowed(v_as_5569_, v_k_5571_);
v_toSignature_5576_ = lean_ctor_get(v___x_5575_, 0);
v_toSignature_5577_ = lean_ctor_get(v_pivot_5568_, 0);
v_name_5578_ = lean_ctor_get(v_toSignature_5576_, 0);
v_name_5579_ = lean_ctor_get(v_toSignature_5577_, 0);
v___x_5580_ = 0;
v___x_5581_ = l_Lean_Compiler_LCNF_Decl_size(v___x_5580_, v___x_5575_);
v___x_5582_ = lean_alloc_closure((void*)(l_instDecidableEqNat___boxed), 2, 0);
v___x_5583_ = ((lean_object*)(l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg___closed__0));
v___x_5584_ = ((lean_object*)(l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg___closed__1));
lean_inc(v_name_5578_);
v___x_5585_ = l_Lean_Name_toString(v_name_5578_, v___x_5572_);
v___x_5586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5586_, 0, v___x_5581_);
lean_ctor_set(v___x_5586_, 1, v___x_5585_);
v___x_5587_ = l_Lean_Compiler_LCNF_Decl_size(v___x_5580_, v_pivot_5568_);
lean_inc(v_name_5579_);
v___x_5588_ = l_Lean_Name_toString(v_name_5579_, v___x_5572_);
v___x_5589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5589_, 0, v___x_5587_);
lean_ctor_set(v___x_5589_, 1, v___x_5588_);
v___x_5590_ = l_Prod_lexLtDec___redArg(v___x_5582_, v___x_5583_, v___x_5584_, v___x_5586_, v___x_5589_);
if (v___x_5590_ == 0)
{
lean_object* v___x_5591_; lean_object* v___x_5592_; 
v___x_5591_ = lean_unsigned_to_nat(1u);
v___x_5592_ = lean_nat_add(v_k_5571_, v___x_5591_);
lean_dec(v_k_5571_);
v_k_5571_ = v___x_5592_;
goto _start;
}
else
{
lean_object* v___x_5594_; lean_object* v___x_5595_; lean_object* v___x_5596_; lean_object* v___x_5597_; 
v___x_5594_ = lean_array_fswap(v_as_5569_, v_i_5570_, v_k_5571_);
v___x_5595_ = lean_unsigned_to_nat(1u);
v___x_5596_ = lean_nat_add(v_i_5570_, v___x_5595_);
lean_dec(v_i_5570_);
v___x_5597_ = lean_nat_add(v_k_5571_, v___x_5595_);
lean_dec(v_k_5571_);
v_as_5569_ = v___x_5594_;
v_i_5570_ = v___x_5596_;
v_k_5571_ = v___x_5597_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg___boxed(lean_object* v_hi_5599_, lean_object* v_pivot_5600_, lean_object* v_as_5601_, lean_object* v_i_5602_, lean_object* v_k_5603_){
_start:
{
lean_object* v_res_5604_; 
v_res_5604_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg(v_hi_5599_, v_pivot_5600_, v_as_5601_, v_i_5602_, v_k_5603_);
lean_dec(v_hi_5599_);
return v_res_5604_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg___lam__0(uint8_t v___x_5605_, lean_object* v_l_5606_, lean_object* v_r_5607_){
_start:
{
lean_object* v_toSignature_5608_; lean_object* v_toSignature_5609_; lean_object* v_name_5610_; lean_object* v_name_5611_; uint8_t v___x_5612_; lean_object* v___x_5613_; lean_object* v___x_5614_; lean_object* v___x_5615_; lean_object* v___x_5616_; lean_object* v___x_5617_; lean_object* v___x_5618_; lean_object* v___x_5619_; lean_object* v___x_5620_; lean_object* v___x_5621_; uint8_t v___x_5622_; 
v_toSignature_5608_ = lean_ctor_get(v_l_5606_, 0);
v_toSignature_5609_ = lean_ctor_get(v_r_5607_, 0);
v_name_5610_ = lean_ctor_get(v_toSignature_5608_, 0);
lean_inc(v_name_5610_);
v_name_5611_ = lean_ctor_get(v_toSignature_5609_, 0);
lean_inc(v_name_5611_);
v___x_5612_ = 0;
v___x_5613_ = l_Lean_Compiler_LCNF_Decl_size(v___x_5612_, v_l_5606_);
lean_dec_ref(v_l_5606_);
v___x_5614_ = lean_alloc_closure((void*)(l_instDecidableEqNat___boxed), 2, 0);
v___x_5615_ = ((lean_object*)(l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg___closed__0));
v___x_5616_ = ((lean_object*)(l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg___closed__1));
v___x_5617_ = l_Lean_Name_toString(v_name_5610_, v___x_5605_);
v___x_5618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5618_, 0, v___x_5613_);
lean_ctor_set(v___x_5618_, 1, v___x_5617_);
v___x_5619_ = l_Lean_Compiler_LCNF_Decl_size(v___x_5612_, v_r_5607_);
lean_dec_ref(v_r_5607_);
v___x_5620_ = l_Lean_Name_toString(v_name_5611_, v___x_5605_);
v___x_5621_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5621_, 0, v___x_5619_);
lean_ctor_set(v___x_5621_, 1, v___x_5620_);
v___x_5622_ = l_Prod_lexLtDec___redArg(v___x_5614_, v___x_5615_, v___x_5616_, v___x_5618_, v___x_5621_);
return v___x_5622_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg___lam__0___boxed(lean_object* v___x_5623_, lean_object* v_l_5624_, lean_object* v_r_5625_){
_start:
{
uint8_t v___x_13221__boxed_5626_; uint8_t v_res_5627_; lean_object* v_r_5628_; 
v___x_13221__boxed_5626_ = lean_unbox(v___x_5623_);
v_res_5627_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg___lam__0(v___x_13221__boxed_5626_, v_l_5624_, v_r_5625_);
v_r_5628_ = lean_box(v_res_5627_);
return v_r_5628_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg(lean_object* v_n_5629_, lean_object* v_as_5630_, lean_object* v_lo_5631_, lean_object* v_hi_5632_){
_start:
{
lean_object* v___y_5634_; uint8_t v___x_5644_; 
v___x_5644_ = lean_nat_dec_lt(v_lo_5631_, v_hi_5632_);
if (v___x_5644_ == 0)
{
lean_dec(v_lo_5631_);
return v_as_5630_;
}
else
{
lean_object* v___x_5645_; lean_object* v___x_5646_; lean_object* v_mid_5647_; lean_object* v___y_5649_; lean_object* v___y_5655_; lean_object* v___x_5660_; lean_object* v___x_5661_; uint8_t v___x_5662_; 
v___x_5645_ = lean_nat_add(v_lo_5631_, v_hi_5632_);
v___x_5646_ = lean_unsigned_to_nat(1u);
v_mid_5647_ = lean_nat_shiftr(v___x_5645_, v___x_5646_);
lean_dec(v___x_5645_);
v___x_5660_ = lean_array_fget_borrowed(v_as_5630_, v_mid_5647_);
v___x_5661_ = lean_array_fget_borrowed(v_as_5630_, v_lo_5631_);
lean_inc(v___x_5661_);
lean_inc(v___x_5660_);
v___x_5662_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg___lam__0(v___x_5644_, v___x_5660_, v___x_5661_);
if (v___x_5662_ == 0)
{
v___y_5655_ = v_as_5630_;
goto v___jp_5654_;
}
else
{
lean_object* v___x_5663_; 
v___x_5663_ = lean_array_fswap(v_as_5630_, v_lo_5631_, v_mid_5647_);
v___y_5655_ = v___x_5663_;
goto v___jp_5654_;
}
v___jp_5648_:
{
lean_object* v___x_5650_; lean_object* v___x_5651_; uint8_t v___x_5652_; 
v___x_5650_ = lean_array_fget_borrowed(v___y_5649_, v_mid_5647_);
v___x_5651_ = lean_array_fget_borrowed(v___y_5649_, v_hi_5632_);
lean_inc(v___x_5651_);
lean_inc(v___x_5650_);
v___x_5652_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg___lam__0(v___x_5644_, v___x_5650_, v___x_5651_);
if (v___x_5652_ == 0)
{
lean_dec(v_mid_5647_);
v___y_5634_ = v___y_5649_;
goto v___jp_5633_;
}
else
{
lean_object* v___x_5653_; 
v___x_5653_ = lean_array_fswap(v___y_5649_, v_mid_5647_, v_hi_5632_);
lean_dec(v_mid_5647_);
v___y_5634_ = v___x_5653_;
goto v___jp_5633_;
}
}
v___jp_5654_:
{
lean_object* v___x_5656_; lean_object* v___x_5657_; uint8_t v___x_5658_; 
v___x_5656_ = lean_array_fget_borrowed(v___y_5655_, v_hi_5632_);
v___x_5657_ = lean_array_fget_borrowed(v___y_5655_, v_lo_5631_);
lean_inc(v___x_5657_);
lean_inc(v___x_5656_);
v___x_5658_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg___lam__0(v___x_5644_, v___x_5656_, v___x_5657_);
if (v___x_5658_ == 0)
{
v___y_5649_ = v___y_5655_;
goto v___jp_5648_;
}
else
{
lean_object* v___x_5659_; 
v___x_5659_ = lean_array_fswap(v___y_5655_, v_lo_5631_, v_hi_5632_);
v___y_5649_ = v___x_5659_;
goto v___jp_5648_;
}
}
}
v___jp_5633_:
{
lean_object* v_pivot_5635_; lean_object* v___x_5636_; lean_object* v_fst_5637_; lean_object* v_snd_5638_; uint8_t v___x_5639_; 
v_pivot_5635_ = lean_array_fget(v___y_5634_, v_hi_5632_);
lean_inc_n(v_lo_5631_, 2);
v___x_5636_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg(v_hi_5632_, v_pivot_5635_, v___y_5634_, v_lo_5631_, v_lo_5631_);
v_fst_5637_ = lean_ctor_get(v___x_5636_, 0);
lean_inc(v_fst_5637_);
v_snd_5638_ = lean_ctor_get(v___x_5636_, 1);
lean_inc(v_snd_5638_);
lean_dec_ref(v___x_5636_);
v___x_5639_ = lean_nat_dec_le(v_hi_5632_, v_fst_5637_);
if (v___x_5639_ == 0)
{
lean_object* v___x_5640_; lean_object* v___x_5641_; lean_object* v___x_5642_; 
v___x_5640_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg(v_n_5629_, v_snd_5638_, v_lo_5631_, v_fst_5637_);
v___x_5641_ = lean_unsigned_to_nat(1u);
v___x_5642_ = lean_nat_add(v_fst_5637_, v___x_5641_);
lean_dec(v_fst_5637_);
v_as_5630_ = v___x_5640_;
v_lo_5631_ = v___x_5642_;
goto _start;
}
else
{
lean_dec(v_fst_5637_);
lean_dec(v_lo_5631_);
return v_snd_5638_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg___boxed(lean_object* v_n_5664_, lean_object* v_as_5665_, lean_object* v_lo_5666_, lean_object* v_hi_5667_){
_start:
{
lean_object* v_res_5668_; 
v_res_5668_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg(v_n_5664_, v_as_5665_, v_lo_5666_, v_hi_5667_);
lean_dec(v_hi_5667_);
lean_dec(v_n_5664_);
return v_res_5668_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__3___redArg(lean_object* v___y_5669_, lean_object* v___x_5670_, lean_object* v_n_5671_, lean_object* v_j_5672_, lean_object* v_a_5673_){
_start:
{
lean_object* v_zero_5674_; uint8_t v_isZero_5675_; 
v_zero_5674_ = lean_unsigned_to_nat(0u);
v_isZero_5675_ = lean_nat_dec_eq(v_j_5672_, v_zero_5674_);
if (v_isZero_5675_ == 1)
{
lean_dec(v_j_5672_);
return v_a_5673_;
}
else
{
lean_object* v___x_5676_; lean_object* v___x_5677_; lean_object* v_toSignature_5678_; lean_object* v_name_5679_; lean_object* v___x_5680_; lean_object* v_one_5681_; lean_object* v_n_5682_; lean_object* v___x_5683_; lean_object* v___x_5684_; 
v___x_5676_ = lean_nat_sub(v_n_5671_, v_j_5672_);
v___x_5677_ = lean_array_fget_borrowed(v___y_5669_, v___x_5676_);
v_toSignature_5678_ = lean_ctor_get(v___x_5677_, 0);
v_name_5679_ = lean_ctor_get(v_toSignature_5678_, 0);
v___x_5680_ = lean_box(0);
v_one_5681_ = lean_unsigned_to_nat(1u);
v_n_5682_ = lean_nat_sub(v_j_5672_, v_one_5681_);
lean_dec(v_j_5672_);
v___x_5683_ = lean_array_get_borrowed(v___x_5680_, v___x_5670_, v___x_5676_);
lean_dec(v___x_5676_);
lean_inc(v___x_5683_);
lean_inc(v_name_5679_);
v___x_5684_ = l_Lean_Compiler_LCNF_UnreachableBranches_addFunctionSummary(v_a_5673_, v_name_5679_, v___x_5683_);
v_j_5672_ = v_n_5682_;
v_a_5673_ = v___x_5684_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__3___redArg___boxed(lean_object* v___y_5686_, lean_object* v___x_5687_, lean_object* v_n_5688_, lean_object* v_j_5689_, lean_object* v_a_5690_){
_start:
{
lean_object* v_res_5691_; 
v_res_5691_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__3___redArg(v___y_5686_, v___x_5687_, v_n_5688_, v_j_5689_, v_a_5690_);
lean_dec(v_n_5688_);
lean_dec_ref(v___x_5687_);
lean_dec_ref(v___y_5686_);
return v_res_5691_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__0(void){
_start:
{
lean_object* v___x_5692_; lean_object* v___x_5693_; 
v___x_5692_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn___lam__3___closed__0_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_);
v___x_5693_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5693_, 0, v___x_5692_);
return v___x_5693_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__1(void){
_start:
{
lean_object* v___x_5694_; lean_object* v___x_5695_; 
v___x_5694_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__0, &l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__0_once, _init_l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__0);
v___x_5695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5695_, 0, v___x_5694_);
lean_ctor_set(v___x_5695_, 1, v___x_5694_);
return v___x_5695_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadBranches(lean_object* v_decls_5698_, lean_object* v_a_5699_, lean_object* v_a_5700_, lean_object* v_a_5701_, lean_object* v_a_5702_){
_start:
{
lean_object* v___y_5705_; lean_object* v___y_5706_; size_t v___y_5707_; lean_object* v___y_5708_; size_t v___y_5709_; lean_object* v___y_5710_; lean_object* v___y_5745_; lean_object* v___y_5746_; uint8_t v___y_5747_; lean_object* v___y_5748_; size_t v___y_5749_; lean_object* v___y_5750_; lean_object* v___y_5751_; uint8_t v___y_5752_; lean_object* v___y_5753_; lean_object* v___y_5754_; size_t v___y_5755_; lean_object* v___y_5756_; lean_object* v___y_5757_; lean_object* v___y_5758_; lean_object* v_a_5759_; lean_object* v___y_5769_; lean_object* v___y_5770_; uint8_t v___y_5771_; lean_object* v___y_5772_; size_t v___y_5773_; lean_object* v___y_5774_; lean_object* v___y_5775_; uint8_t v___y_5776_; lean_object* v___y_5777_; lean_object* v___y_5778_; lean_object* v___y_5779_; size_t v___y_5780_; lean_object* v___y_5781_; lean_object* v___y_5782_; lean_object* v_a_5783_; lean_object* v___x_5795_; lean_object* v___y_5797_; lean_object* v___y_5798_; uint8_t v___y_5799_; size_t v___y_5800_; lean_object* v___y_5801_; lean_object* v___y_5802_; lean_object* v___y_5803_; uint8_t v___y_5804_; lean_object* v___y_5805_; size_t v___y_5806_; lean_object* v___y_5807_; lean_object* v___y_5808_; lean_object* v___y_5850_; lean_object* v___x_5874_; lean_object* v___y_5876_; lean_object* v___y_5877_; uint8_t v___x_5879_; 
v___x_5795_ = lean_unsigned_to_nat(0u);
v___x_5874_ = lean_array_get_size(v_decls_5698_);
v___x_5879_ = lean_nat_dec_eq(v___x_5874_, v___x_5795_);
if (v___x_5879_ == 0)
{
lean_object* v___x_5880_; lean_object* v___x_5881_; lean_object* v___y_5883_; uint8_t v___x_5885_; 
v___x_5880_ = lean_unsigned_to_nat(1u);
v___x_5881_ = lean_nat_sub(v___x_5874_, v___x_5880_);
v___x_5885_ = lean_nat_dec_le(v___x_5795_, v___x_5881_);
if (v___x_5885_ == 0)
{
lean_inc(v___x_5881_);
v___y_5883_ = v___x_5881_;
goto v___jp_5882_;
}
else
{
v___y_5883_ = v___x_5795_;
goto v___jp_5882_;
}
v___jp_5882_:
{
uint8_t v___x_5884_; 
v___x_5884_ = lean_nat_dec_le(v___y_5883_, v___x_5881_);
if (v___x_5884_ == 0)
{
lean_dec(v___x_5881_);
lean_inc(v___y_5883_);
v___y_5876_ = v___y_5883_;
v___y_5877_ = v___y_5883_;
goto v___jp_5875_;
}
else
{
v___y_5876_ = v___y_5883_;
v___y_5877_ = v___x_5881_;
goto v___jp_5875_;
}
}
}
else
{
v___y_5850_ = v_decls_5698_;
goto v___jp_5849_;
}
v___jp_5704_:
{
if (lean_obj_tag(v___y_5710_) == 0)
{
lean_object* v___x_5711_; lean_object* v_assignments_5712_; lean_object* v_funVals_5713_; lean_object* v___x_5714_; lean_object* v_env_5715_; lean_object* v_nextMacroScope_5716_; lean_object* v_ngen_5717_; lean_object* v_auxDeclNGen_5718_; lean_object* v_traceState_5719_; lean_object* v_recordedDeps_5720_; lean_object* v_messages_5721_; lean_object* v_infoState_5722_; lean_object* v_snapshotTasks_5723_; lean_object* v___x_5725_; uint8_t v_isShared_5726_; uint8_t v_isSharedCheck_5734_; 
lean_dec_ref_known(v___y_5710_, 1);
v___x_5711_ = lean_st_ref_get(v___y_5706_);
lean_dec(v___y_5706_);
v_assignments_5712_ = lean_ctor_get(v___x_5711_, 0);
lean_inc_ref(v_assignments_5712_);
v_funVals_5713_ = lean_ctor_get(v___x_5711_, 1);
lean_inc_ref(v_funVals_5713_);
lean_dec(v___x_5711_);
v___x_5714_ = lean_st_ref_take(v_a_5702_);
v_env_5715_ = lean_ctor_get(v___x_5714_, 0);
v_nextMacroScope_5716_ = lean_ctor_get(v___x_5714_, 1);
v_ngen_5717_ = lean_ctor_get(v___x_5714_, 2);
v_auxDeclNGen_5718_ = lean_ctor_get(v___x_5714_, 3);
v_traceState_5719_ = lean_ctor_get(v___x_5714_, 4);
v_recordedDeps_5720_ = lean_ctor_get(v___x_5714_, 6);
v_messages_5721_ = lean_ctor_get(v___x_5714_, 7);
v_infoState_5722_ = lean_ctor_get(v___x_5714_, 8);
v_snapshotTasks_5723_ = lean_ctor_get(v___x_5714_, 9);
v_isSharedCheck_5734_ = !lean_is_exclusive(v___x_5714_);
if (v_isSharedCheck_5734_ == 0)
{
lean_object* v_unused_5735_; 
v_unused_5735_ = lean_ctor_get(v___x_5714_, 5);
lean_dec(v_unused_5735_);
v___x_5725_ = v___x_5714_;
v_isShared_5726_ = v_isSharedCheck_5734_;
goto v_resetjp_5724_;
}
else
{
lean_inc(v_snapshotTasks_5723_);
lean_inc(v_infoState_5722_);
lean_inc(v_messages_5721_);
lean_inc(v_recordedDeps_5720_);
lean_inc(v_traceState_5719_);
lean_inc(v_auxDeclNGen_5718_);
lean_inc(v_ngen_5717_);
lean_inc(v_nextMacroScope_5716_);
lean_inc(v_env_5715_);
lean_dec(v___x_5714_);
v___x_5725_ = lean_box(0);
v_isShared_5726_ = v_isSharedCheck_5734_;
goto v_resetjp_5724_;
}
v_resetjp_5724_:
{
lean_object* v___x_5727_; lean_object* v___x_5728_; lean_object* v___x_5730_; 
lean_inc(v___y_5708_);
v___x_5727_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__3___redArg(v___y_5705_, v_funVals_5713_, v___y_5708_, v___y_5708_, v_env_5715_);
lean_dec(v___y_5708_);
lean_dec_ref(v_funVals_5713_);
v___x_5728_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__1, &l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__1_once, _init_l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__1);
if (v_isShared_5726_ == 0)
{
lean_ctor_set(v___x_5725_, 5, v___x_5728_);
lean_ctor_set(v___x_5725_, 0, v___x_5727_);
v___x_5730_ = v___x_5725_;
goto v_reusejp_5729_;
}
else
{
lean_object* v_reuseFailAlloc_5733_; 
v_reuseFailAlloc_5733_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5733_, 0, v___x_5727_);
lean_ctor_set(v_reuseFailAlloc_5733_, 1, v_nextMacroScope_5716_);
lean_ctor_set(v_reuseFailAlloc_5733_, 2, v_ngen_5717_);
lean_ctor_set(v_reuseFailAlloc_5733_, 3, v_auxDeclNGen_5718_);
lean_ctor_set(v_reuseFailAlloc_5733_, 4, v_traceState_5719_);
lean_ctor_set(v_reuseFailAlloc_5733_, 5, v___x_5728_);
lean_ctor_set(v_reuseFailAlloc_5733_, 6, v_recordedDeps_5720_);
lean_ctor_set(v_reuseFailAlloc_5733_, 7, v_messages_5721_);
lean_ctor_set(v_reuseFailAlloc_5733_, 8, v_infoState_5722_);
lean_ctor_set(v_reuseFailAlloc_5733_, 9, v_snapshotTasks_5723_);
v___x_5730_ = v_reuseFailAlloc_5733_;
goto v_reusejp_5729_;
}
v_reusejp_5729_:
{
lean_object* v___x_5731_; lean_object* v___x_5732_; 
v___x_5731_ = lean_st_ref_put(v_a_5702_, v___x_5730_);
v___x_5732_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__4___redArg(v_assignments_5712_, v___y_5707_, v___y_5709_, v___y_5705_, v_a_5699_, v_a_5700_, v_a_5701_, v_a_5702_);
lean_dec_ref(v_assignments_5712_);
return v___x_5732_;
}
}
}
else
{
lean_object* v_a_5736_; lean_object* v___x_5738_; uint8_t v_isShared_5739_; uint8_t v_isSharedCheck_5743_; 
lean_dec(v___y_5708_);
lean_dec(v___y_5706_);
lean_dec_ref(v___y_5705_);
v_a_5736_ = lean_ctor_get(v___y_5710_, 0);
v_isSharedCheck_5743_ = !lean_is_exclusive(v___y_5710_);
if (v_isSharedCheck_5743_ == 0)
{
v___x_5738_ = v___y_5710_;
v_isShared_5739_ = v_isSharedCheck_5743_;
goto v_resetjp_5737_;
}
else
{
lean_inc(v_a_5736_);
lean_dec(v___y_5710_);
v___x_5738_ = lean_box(0);
v_isShared_5739_ = v_isSharedCheck_5743_;
goto v_resetjp_5737_;
}
v_resetjp_5737_:
{
lean_object* v___x_5741_; 
if (v_isShared_5739_ == 0)
{
v___x_5741_ = v___x_5738_;
goto v_reusejp_5740_;
}
else
{
lean_object* v_reuseFailAlloc_5742_; 
v_reuseFailAlloc_5742_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5742_, 0, v_a_5736_);
v___x_5741_ = v_reuseFailAlloc_5742_;
goto v_reusejp_5740_;
}
v_reusejp_5740_:
{
return v___x_5741_;
}
}
}
}
v___jp_5744_:
{
lean_object* v___x_5760_; double v___x_5761_; double v___x_5762_; lean_object* v___x_5763_; lean_object* v___x_5764_; lean_object* v___x_5765_; lean_object* v___x_5766_; lean_object* v___x_5767_; 
v___x_5760_ = lean_io_get_num_heartbeats_unobserved();
v___x_5761_ = lean_float_of_nat(v___y_5758_);
v___x_5762_ = lean_float_of_nat(v___x_5760_);
v___x_5763_ = lean_box_float(v___x_5761_);
v___x_5764_ = lean_box_float(v___x_5762_);
v___x_5765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5765_, 0, v___x_5763_);
lean_ctor_set(v___x_5765_, 1, v___x_5764_);
v___x_5766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5766_, 0, v_a_5759_);
lean_ctor_set(v___x_5766_, 1, v___x_5765_);
lean_inc_ref(v___y_5750_);
lean_inc(v___y_5745_);
v___x_5767_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2(v___y_5745_, v___y_5752_, v___y_5750_, v___y_5753_, v___y_5747_, v___y_5748_, v___y_5746_, v___x_5766_, v___y_5754_, v___y_5757_, v_a_5699_, v_a_5700_, v_a_5701_, v_a_5702_);
lean_dec_ref(v___y_5754_);
v___y_5705_ = v___y_5756_;
v___y_5706_ = v___y_5757_;
v___y_5707_ = v___y_5749_;
v___y_5708_ = v___y_5751_;
v___y_5709_ = v___y_5755_;
v___y_5710_ = v___x_5767_;
goto v___jp_5704_;
}
v___jp_5768_:
{
lean_object* v___x_5784_; double v___x_5785_; double v___x_5786_; double v___x_5787_; double v___x_5788_; double v___x_5789_; lean_object* v___x_5790_; lean_object* v___x_5791_; lean_object* v___x_5792_; lean_object* v___x_5793_; lean_object* v___x_5794_; 
v___x_5784_ = lean_io_mono_nanos_now_unobserved();
v___x_5785_ = lean_float_of_nat(v___y_5778_);
v___x_5786_ = lean_float_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__1, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__1);
v___x_5787_ = lean_float_div(v___x_5785_, v___x_5786_);
v___x_5788_ = lean_float_of_nat(v___x_5784_);
v___x_5789_ = lean_float_div(v___x_5788_, v___x_5786_);
v___x_5790_ = lean_box_float(v___x_5787_);
v___x_5791_ = lean_box_float(v___x_5789_);
v___x_5792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5792_, 0, v___x_5790_);
lean_ctor_set(v___x_5792_, 1, v___x_5791_);
v___x_5793_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5793_, 0, v_a_5783_);
lean_ctor_set(v___x_5793_, 1, v___x_5792_);
lean_inc_ref(v___y_5774_);
lean_inc(v___y_5769_);
v___x_5794_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__2(v___y_5769_, v___y_5776_, v___y_5774_, v___y_5777_, v___y_5771_, v___y_5772_, v___y_5770_, v___x_5793_, v___y_5779_, v___y_5782_, v_a_5699_, v_a_5700_, v_a_5701_, v_a_5702_);
lean_dec_ref(v___y_5779_);
v___y_5705_ = v___y_5781_;
v___y_5706_ = v___y_5782_;
v___y_5707_ = v___y_5773_;
v___y_5708_ = v___y_5775_;
v___y_5709_ = v___y_5780_;
v___y_5710_ = v___x_5794_;
goto v___jp_5704_;
}
v___jp_5796_:
{
lean_object* v___x_5809_; lean_object* v_a_5810_; lean_object* v___x_5811_; uint8_t v___x_5812_; 
v___x_5809_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__0___redArg(v_a_5702_);
v_a_5810_ = lean_ctor_get(v___x_5809_, 0);
lean_inc(v_a_5810_);
lean_dec_ref(v___x_5809_);
v___x_5811_ = l_Lean_trace_profiler_useHeartbeats;
v___x_5812_ = l_Lean_Option_get___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__1(v___y_5803_, v___x_5811_);
if (v___x_5812_ == 0)
{
lean_object* v___x_5813_; lean_object* v___x_5814_; 
v___x_5813_ = lean_io_mono_nanos_now_unobserved();
v___x_5814_ = l_Lean_Compiler_LCNF_UnreachableBranches_inferMain(v___x_5795_, v___y_5805_, v___y_5808_, v_a_5699_, v_a_5700_, v_a_5701_, v_a_5702_);
if (lean_obj_tag(v___x_5814_) == 0)
{
lean_object* v_a_5815_; lean_object* v___x_5817_; uint8_t v_isShared_5818_; uint8_t v_isSharedCheck_5822_; 
v_a_5815_ = lean_ctor_get(v___x_5814_, 0);
v_isSharedCheck_5822_ = !lean_is_exclusive(v___x_5814_);
if (v_isSharedCheck_5822_ == 0)
{
v___x_5817_ = v___x_5814_;
v_isShared_5818_ = v_isSharedCheck_5822_;
goto v_resetjp_5816_;
}
else
{
lean_inc(v_a_5815_);
lean_dec(v___x_5814_);
v___x_5817_ = lean_box(0);
v_isShared_5818_ = v_isSharedCheck_5822_;
goto v_resetjp_5816_;
}
v_resetjp_5816_:
{
lean_object* v___x_5820_; 
if (v_isShared_5818_ == 0)
{
lean_ctor_set_tag(v___x_5817_, 1);
v___x_5820_ = v___x_5817_;
goto v_reusejp_5819_;
}
else
{
lean_object* v_reuseFailAlloc_5821_; 
v_reuseFailAlloc_5821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5821_, 0, v_a_5815_);
v___x_5820_ = v_reuseFailAlloc_5821_;
goto v_reusejp_5819_;
}
v_reusejp_5819_:
{
v___y_5769_ = v___y_5797_;
v___y_5770_ = v___y_5798_;
v___y_5771_ = v___y_5799_;
v___y_5772_ = v_a_5810_;
v___y_5773_ = v___y_5800_;
v___y_5774_ = v___y_5801_;
v___y_5775_ = v___y_5802_;
v___y_5776_ = v___y_5804_;
v___y_5777_ = v___y_5803_;
v___y_5778_ = v___x_5813_;
v___y_5779_ = v___y_5805_;
v___y_5780_ = v___y_5806_;
v___y_5781_ = v___y_5807_;
v___y_5782_ = v___y_5808_;
v_a_5783_ = v___x_5820_;
goto v___jp_5768_;
}
}
}
else
{
lean_object* v_a_5823_; lean_object* v___x_5825_; uint8_t v_isShared_5826_; uint8_t v_isSharedCheck_5830_; 
v_a_5823_ = lean_ctor_get(v___x_5814_, 0);
v_isSharedCheck_5830_ = !lean_is_exclusive(v___x_5814_);
if (v_isSharedCheck_5830_ == 0)
{
v___x_5825_ = v___x_5814_;
v_isShared_5826_ = v_isSharedCheck_5830_;
goto v_resetjp_5824_;
}
else
{
lean_inc(v_a_5823_);
lean_dec(v___x_5814_);
v___x_5825_ = lean_box(0);
v_isShared_5826_ = v_isSharedCheck_5830_;
goto v_resetjp_5824_;
}
v_resetjp_5824_:
{
lean_object* v___x_5828_; 
if (v_isShared_5826_ == 0)
{
lean_ctor_set_tag(v___x_5825_, 0);
v___x_5828_ = v___x_5825_;
goto v_reusejp_5827_;
}
else
{
lean_object* v_reuseFailAlloc_5829_; 
v_reuseFailAlloc_5829_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5829_, 0, v_a_5823_);
v___x_5828_ = v_reuseFailAlloc_5829_;
goto v_reusejp_5827_;
}
v_reusejp_5827_:
{
v___y_5769_ = v___y_5797_;
v___y_5770_ = v___y_5798_;
v___y_5771_ = v___y_5799_;
v___y_5772_ = v_a_5810_;
v___y_5773_ = v___y_5800_;
v___y_5774_ = v___y_5801_;
v___y_5775_ = v___y_5802_;
v___y_5776_ = v___y_5804_;
v___y_5777_ = v___y_5803_;
v___y_5778_ = v___x_5813_;
v___y_5779_ = v___y_5805_;
v___y_5780_ = v___y_5806_;
v___y_5781_ = v___y_5807_;
v___y_5782_ = v___y_5808_;
v_a_5783_ = v___x_5828_;
goto v___jp_5768_;
}
}
}
}
else
{
lean_object* v___x_5831_; lean_object* v___x_5832_; 
v___x_5831_ = lean_io_get_num_heartbeats_unobserved();
v___x_5832_ = l_Lean_Compiler_LCNF_UnreachableBranches_inferMain(v___x_5795_, v___y_5805_, v___y_5808_, v_a_5699_, v_a_5700_, v_a_5701_, v_a_5702_);
if (lean_obj_tag(v___x_5832_) == 0)
{
lean_object* v_a_5833_; lean_object* v___x_5835_; uint8_t v_isShared_5836_; uint8_t v_isSharedCheck_5840_; 
v_a_5833_ = lean_ctor_get(v___x_5832_, 0);
v_isSharedCheck_5840_ = !lean_is_exclusive(v___x_5832_);
if (v_isSharedCheck_5840_ == 0)
{
v___x_5835_ = v___x_5832_;
v_isShared_5836_ = v_isSharedCheck_5840_;
goto v_resetjp_5834_;
}
else
{
lean_inc(v_a_5833_);
lean_dec(v___x_5832_);
v___x_5835_ = lean_box(0);
v_isShared_5836_ = v_isSharedCheck_5840_;
goto v_resetjp_5834_;
}
v_resetjp_5834_:
{
lean_object* v___x_5838_; 
if (v_isShared_5836_ == 0)
{
lean_ctor_set_tag(v___x_5835_, 1);
v___x_5838_ = v___x_5835_;
goto v_reusejp_5837_;
}
else
{
lean_object* v_reuseFailAlloc_5839_; 
v_reuseFailAlloc_5839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5839_, 0, v_a_5833_);
v___x_5838_ = v_reuseFailAlloc_5839_;
goto v_reusejp_5837_;
}
v_reusejp_5837_:
{
v___y_5745_ = v___y_5797_;
v___y_5746_ = v___y_5798_;
v___y_5747_ = v___y_5799_;
v___y_5748_ = v_a_5810_;
v___y_5749_ = v___y_5800_;
v___y_5750_ = v___y_5801_;
v___y_5751_ = v___y_5802_;
v___y_5752_ = v___y_5804_;
v___y_5753_ = v___y_5803_;
v___y_5754_ = v___y_5805_;
v___y_5755_ = v___y_5806_;
v___y_5756_ = v___y_5807_;
v___y_5757_ = v___y_5808_;
v___y_5758_ = v___x_5831_;
v_a_5759_ = v___x_5838_;
goto v___jp_5744_;
}
}
}
else
{
lean_object* v_a_5841_; lean_object* v___x_5843_; uint8_t v_isShared_5844_; uint8_t v_isSharedCheck_5848_; 
v_a_5841_ = lean_ctor_get(v___x_5832_, 0);
v_isSharedCheck_5848_ = !lean_is_exclusive(v___x_5832_);
if (v_isSharedCheck_5848_ == 0)
{
v___x_5843_ = v___x_5832_;
v_isShared_5844_ = v_isSharedCheck_5848_;
goto v_resetjp_5842_;
}
else
{
lean_inc(v_a_5841_);
lean_dec(v___x_5832_);
v___x_5843_ = lean_box(0);
v_isShared_5844_ = v_isSharedCheck_5848_;
goto v_resetjp_5842_;
}
v_resetjp_5842_:
{
lean_object* v___x_5846_; 
if (v_isShared_5844_ == 0)
{
lean_ctor_set_tag(v___x_5843_, 0);
v___x_5846_ = v___x_5843_;
goto v_reusejp_5845_;
}
else
{
lean_object* v_reuseFailAlloc_5847_; 
v_reuseFailAlloc_5847_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5847_, 0, v_a_5841_);
v___x_5846_ = v_reuseFailAlloc_5847_;
goto v_reusejp_5845_;
}
v_reusejp_5845_:
{
v___y_5745_ = v___y_5797_;
v___y_5746_ = v___y_5798_;
v___y_5747_ = v___y_5799_;
v___y_5748_ = v_a_5810_;
v___y_5749_ = v___y_5800_;
v___y_5750_ = v___y_5801_;
v___y_5751_ = v___y_5802_;
v___y_5752_ = v___y_5804_;
v___y_5753_ = v___y_5803_;
v___y_5754_ = v___y_5805_;
v___y_5755_ = v___y_5806_;
v___y_5756_ = v___y_5807_;
v___y_5757_ = v___y_5808_;
v___y_5758_ = v___x_5831_;
v_a_5759_ = v___x_5846_;
goto v___jp_5744_;
}
}
}
}
}
v___jp_5849_:
{
lean_object* v___f_5851_; size_t v_sz_5852_; size_t v___x_5853_; lean_object* v_assignments_5854_; lean_object* v___x_5855_; lean_object* v___x_5856_; lean_object* v_funVals_5857_; lean_object* v_ctx_5858_; lean_object* v_state_5859_; lean_object* v___x_5860_; uint8_t v___x_5861_; lean_object* v___x_5862_; lean_object* v___x_5863_; lean_object* v_toCold_5864_; lean_object* v_options_5865_; uint8_t v_hasTrace_5866_; 
lean_inc_ref_n(v___y_5850_, 3);
v___f_5851_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Decl_elimDeadBranches___lam__0___boxed), 9, 1);
lean_closure_set(v___f_5851_, 0, v___y_5850_);
v_sz_5852_ = lean_array_size(v___y_5850_);
v___x_5853_ = ((size_t)0ULL);
v_assignments_5854_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_UnreachableBranches_inferMain_spec__0(v_sz_5852_, v___x_5853_, v___y_5850_);
v___x_5855_ = lean_array_get_size(v___y_5850_);
v___x_5856_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_elimDeadBranches___closed__2));
v_funVals_5857_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___redArg(v___y_5850_, v___x_5855_, v___x_5855_, v___x_5856_);
v_ctx_5858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_ctx_5858_, 0, v___y_5850_);
lean_ctor_set(v_ctx_5858_, 1, v___x_5795_);
v_state_5859_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_state_5859_, 0, v_assignments_5854_);
lean_ctor_set(v_state_5859_, 1, v_funVals_5857_);
v___x_5860_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__3));
v___x_5861_ = 1;
v___x_5862_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__4));
v___x_5863_ = lean_st_mk_ref(v_state_5859_);
v_toCold_5864_ = lean_ctor_get(v_a_5701_, 0);
v_options_5865_ = lean_ctor_get(v_toCold_5864_, 2);
v_hasTrace_5866_ = lean_ctor_get_uint8(v_options_5865_, sizeof(void*)*1);
if (v_hasTrace_5866_ == 0)
{
lean_object* v___x_5867_; 
lean_dec_ref(v___f_5851_);
v___x_5867_ = l_Lean_Compiler_LCNF_UnreachableBranches_inferMain(v___x_5795_, v_ctx_5858_, v___x_5863_, v_a_5699_, v_a_5700_, v_a_5701_, v_a_5702_);
lean_dec_ref_known(v_ctx_5858_, 2);
v___y_5705_ = v___y_5850_;
v___y_5706_ = v___x_5863_;
v___y_5707_ = v_sz_5852_;
v___y_5708_ = v___x_5855_;
v___y_5709_ = v___x_5853_;
v___y_5710_ = v___x_5867_;
goto v___jp_5704_;
}
else
{
lean_object* v_inheritedTraceOptions_5868_; lean_object* v___x_5869_; uint8_t v___x_5870_; 
v_inheritedTraceOptions_5868_ = lean_ctor_get(v_toCold_5864_, 11);
v___x_5869_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__7);
v___x_5870_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5868_, v_options_5865_, v___x_5869_);
if (v___x_5870_ == 0)
{
lean_object* v___x_5871_; uint8_t v___x_5872_; 
v___x_5871_ = l_Lean_trace_profiler;
v___x_5872_ = l_Lean_Option_get___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__1(v_options_5865_, v___x_5871_);
if (v___x_5872_ == 0)
{
lean_object* v___x_5873_; 
lean_dec_ref(v___f_5851_);
v___x_5873_ = l_Lean_Compiler_LCNF_UnreachableBranches_inferMain(v___x_5795_, v_ctx_5858_, v___x_5863_, v_a_5699_, v_a_5700_, v_a_5701_, v_a_5702_);
lean_dec_ref_known(v_ctx_5858_, 2);
v___y_5705_ = v___y_5850_;
v___y_5706_ = v___x_5863_;
v___y_5707_ = v_sz_5852_;
v___y_5708_ = v___x_5855_;
v___y_5709_ = v___x_5853_;
v___y_5710_ = v___x_5873_;
goto v___jp_5704_;
}
else
{
v___y_5797_ = v___x_5860_;
v___y_5798_ = v___f_5851_;
v___y_5799_ = v___x_5870_;
v___y_5800_ = v_sz_5852_;
v___y_5801_ = v___x_5862_;
v___y_5802_ = v___x_5855_;
v___y_5803_ = v_options_5865_;
v___y_5804_ = v___x_5861_;
v___y_5805_ = v_ctx_5858_;
v___y_5806_ = v___x_5853_;
v___y_5807_ = v___y_5850_;
v___y_5808_ = v___x_5863_;
goto v___jp_5796_;
}
}
else
{
v___y_5797_ = v___x_5860_;
v___y_5798_ = v___f_5851_;
v___y_5799_ = v___x_5870_;
v___y_5800_ = v_sz_5852_;
v___y_5801_ = v___x_5862_;
v___y_5802_ = v___x_5855_;
v___y_5803_ = v_options_5865_;
v___y_5804_ = v___x_5861_;
v___y_5805_ = v_ctx_5858_;
v___y_5806_ = v___x_5853_;
v___y_5807_ = v___y_5850_;
v___y_5808_ = v___x_5863_;
goto v___jp_5796_;
}
}
}
v___jp_5875_:
{
lean_object* v___x_5878_; 
v___x_5878_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg(v___x_5874_, v_decls_5698_, v___y_5876_, v___y_5877_);
lean_dec(v___y_5877_);
v___y_5850_ = v___x_5878_;
goto v___jp_5849_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadBranches___boxed(lean_object* v_decls_5886_, lean_object* v_a_5887_, lean_object* v_a_5888_, lean_object* v_a_5889_, lean_object* v_a_5890_, lean_object* v_a_5891_){
_start:
{
lean_object* v_res_5892_; 
v_res_5892_ = l_Lean_Compiler_LCNF_Decl_elimDeadBranches(v_decls_5886_, v_a_5887_, v_a_5888_, v_a_5889_, v_a_5890_);
lean_dec(v_a_5890_);
lean_dec_ref(v_a_5889_);
lean_dec(v_a_5888_);
lean_dec_ref(v_a_5887_);
return v_res_5892_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2(lean_object* v___y_5893_, lean_object* v_n_5894_, lean_object* v_j_5895_, lean_object* v_a_5896_, lean_object* v_a_5897_){
_start:
{
lean_object* v___x_5898_; 
v___x_5898_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___redArg(v___y_5893_, v_n_5894_, v_j_5895_, v_a_5897_);
return v___x_5898_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2___boxed(lean_object* v___y_5899_, lean_object* v_n_5900_, lean_object* v_j_5901_, lean_object* v_a_5902_, lean_object* v_a_5903_){
_start:
{
lean_object* v_res_5904_; 
v_res_5904_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__2(v___y_5899_, v_n_5900_, v_j_5901_, v_a_5902_, v_a_5903_);
lean_dec(v_n_5900_);
lean_dec_ref(v___y_5899_);
return v_res_5904_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__3(lean_object* v___y_5905_, lean_object* v___x_5906_, lean_object* v_n_5907_, lean_object* v_j_5908_, lean_object* v_a_5909_, lean_object* v_a_5910_){
_start:
{
lean_object* v___x_5911_; 
v___x_5911_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__3___redArg(v___y_5905_, v___x_5906_, v_n_5907_, v_j_5908_, v_a_5910_);
return v___x_5911_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__3___boxed(lean_object* v___y_5912_, lean_object* v___x_5913_, lean_object* v_n_5914_, lean_object* v_j_5915_, lean_object* v_a_5916_, lean_object* v_a_5917_){
_start:
{
lean_object* v_res_5918_; 
v_res_5918_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__3(v___y_5912_, v___x_5913_, v_n_5914_, v_j_5915_, v_a_5916_, v_a_5917_);
lean_dec(v_n_5914_);
lean_dec_ref(v___x_5913_);
lean_dec_ref(v___y_5912_);
return v_res_5918_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__4(lean_object* v___x_5919_, lean_object* v_as_5920_, size_t v_sz_5921_, size_t v_i_5922_, lean_object* v_bs_5923_, lean_object* v___y_5924_, lean_object* v___y_5925_, lean_object* v___y_5926_, lean_object* v___y_5927_){
_start:
{
lean_object* v___x_5929_; 
v___x_5929_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__4___redArg(v___x_5919_, v_sz_5921_, v_i_5922_, v_bs_5923_, v___y_5924_, v___y_5925_, v___y_5926_, v___y_5927_);
return v___x_5929_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__4___boxed(lean_object* v___x_5930_, lean_object* v_as_5931_, lean_object* v_sz_5932_, lean_object* v_i_5933_, lean_object* v_bs_5934_, lean_object* v___y_5935_, lean_object* v___y_5936_, lean_object* v___y_5937_, lean_object* v___y_5938_, lean_object* v___y_5939_){
_start:
{
size_t v_sz_boxed_5940_; size_t v_i_boxed_5941_; lean_object* v_res_5942_; 
v_sz_boxed_5940_ = lean_unbox_usize(v_sz_5932_);
lean_dec(v_sz_5932_);
v_i_boxed_5941_ = lean_unbox_usize(v_i_5933_);
lean_dec(v_i_5933_);
v_res_5942_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__4(v___x_5930_, v_as_5931_, v_sz_boxed_5940_, v_i_boxed_5941_, v_bs_5934_, v___y_5935_, v___y_5936_, v___y_5937_, v___y_5938_);
lean_dec(v___y_5938_);
lean_dec_ref(v___y_5937_);
lean_dec(v___y_5936_);
lean_dec_ref(v___y_5935_);
lean_dec_ref(v_as_5931_);
lean_dec_ref(v___x_5930_);
return v_res_5942_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5(lean_object* v_n_5943_, lean_object* v_as_5944_, lean_object* v_lo_5945_, lean_object* v_hi_5946_, lean_object* v_w_5947_, lean_object* v_hlo_5948_, lean_object* v_hhi_5949_){
_start:
{
lean_object* v___x_5950_; 
v___x_5950_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___redArg(v_n_5943_, v_as_5944_, v_lo_5945_, v_hi_5946_);
return v___x_5950_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5___boxed(lean_object* v_n_5951_, lean_object* v_as_5952_, lean_object* v_lo_5953_, lean_object* v_hi_5954_, lean_object* v_w_5955_, lean_object* v_hlo_5956_, lean_object* v_hhi_5957_){
_start:
{
lean_object* v_res_5958_; 
v_res_5958_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5(v_n_5951_, v_as_5952_, v_lo_5953_, v_hi_5954_, v_w_5955_, v_hlo_5956_, v_hhi_5957_);
lean_dec(v_hi_5954_);
lean_dec(v_n_5951_);
return v_res_5958_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5(lean_object* v_n_5959_, lean_object* v_lo_5960_, lean_object* v_hi_5961_, lean_object* v_hhi_5962_, lean_object* v_pivot_5963_, lean_object* v_as_5964_, lean_object* v_i_5965_, lean_object* v_k_5966_, lean_object* v_ilo_5967_, lean_object* v_ik_5968_, lean_object* v_w_5969_){
_start:
{
lean_object* v___x_5970_; 
v___x_5970_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___redArg(v_hi_5961_, v_pivot_5963_, v_as_5964_, v_i_5965_, v_k_5966_);
return v___x_5970_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5___boxed(lean_object* v_n_5971_, lean_object* v_lo_5972_, lean_object* v_hi_5973_, lean_object* v_hhi_5974_, lean_object* v_pivot_5975_, lean_object* v_as_5976_, lean_object* v_i_5977_, lean_object* v_k_5978_, lean_object* v_ilo_5979_, lean_object* v_ik_5980_, lean_object* v_w_5981_){
_start:
{
lean_object* v_res_5982_; 
v_res_5982_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_Decl_elimDeadBranches_spec__5_spec__5(v_n_5971_, v_lo_5972_, v_hi_5973_, v_hhi_5974_, v_pivot_5975_, v_as_5976_, v_i_5977_, v_k_5978_, v_ilo_5979_, v_ik_5980_, v_w_5981_);
lean_dec(v_hi_5973_);
lean_dec(v_lo_5972_);
lean_dec(v_n_5971_);
return v_res_5982_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_6042_; lean_object* v___x_6043_; lean_object* v___x_6044_; 
v___x_6042_ = lean_unsigned_to_nat(3955956072u);
v___x_6043_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_));
v___x_6044_ = l_Lean_Name_num___override(v___x_6043_, v___x_6042_);
return v___x_6044_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_6046_; lean_object* v___x_6047_; lean_object* v___x_6048_; 
v___x_6046_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_));
v___x_6047_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_);
v___x_6048_ = l_Lean_Name_str___override(v___x_6047_, v___x_6046_);
return v___x_6048_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_6050_; lean_object* v___x_6051_; lean_object* v___x_6052_; 
v___x_6050_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_));
v___x_6051_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_);
v___x_6052_ = l_Lean_Name_str___override(v___x_6051_, v___x_6050_);
return v___x_6052_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_6053_; lean_object* v___x_6054_; lean_object* v___x_6055_; 
v___x_6053_ = lean_unsigned_to_nat(2u);
v___x_6054_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_);
v___x_6055_ = l_Lean_Name_num___override(v___x_6054_, v___x_6053_);
return v___x_6055_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_6057_; uint8_t v___x_6058_; lean_object* v___x_6059_; lean_object* v___x_6060_; 
v___x_6057_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_UnreachableBranches_inferStep_spec__3___redArg___closed__3));
v___x_6058_ = 1;
v___x_6059_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_);
v___x_6060_ = l_Lean_registerTraceClass(v___x_6057_, v___x_6058_, v___x_6059_);
return v___x_6060_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2____boxed(lean_object* v_a_6061_){
_start:
{
lean_object* v_res_6062_; 
v_res_6062_ = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_();
return v_res_6062_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_InferType(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_ElimDeadBranches(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Compiler_LCNF_UnreachableBranches_instInhabitedValue_default = _init_l_Lean_Compiler_LCNF_UnreachableBranches_instInhabitedValue_default();
lean_mark_persistent(l_Lean_Compiler_LCNF_UnreachableBranches_instInhabitedValue_default);
l_Lean_Compiler_LCNF_UnreachableBranches_instInhabitedValue = _init_l_Lean_Compiler_LCNF_UnreachableBranches_instInhabitedValue();
lean_mark_persistent(l_Lean_Compiler_LCNF_UnreachableBranches_instInhabitedValue);
l_Lean_Compiler_LCNF_UnreachableBranches_Value_maxValueDepth = _init_l_Lean_Compiler_LCNF_UnreachableBranches_Value_maxValueDepth();
lean_mark_persistent(l_Lean_Compiler_LCNF_UnreachableBranches_Value_maxValueDepth);
res = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_UnreachableBranches_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_631464705____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Compiler_LCNF_UnreachableBranches_functionSummariesExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Compiler_LCNF_UnreachableBranches_functionSummariesExt);
lean_dec_ref(res);
res = l___private_Lean_Compiler_LCNF_ElimDeadBranches_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_ElimDeadBranches_3955956072____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_ElimDeadBranches(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_InferType(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_ElimDeadBranches(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_ElimDeadBranches(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_ElimDeadBranches(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_ElimDeadBranches(builtin);
}
#ifdef __cplusplus
}
#endif
