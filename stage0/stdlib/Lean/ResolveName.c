// Lean compiler output
// Module: Lean.ResolveName
// Imports: public import Lean.Modifiers public import Lean.Exception public import Lean.Namespace public import Lean.Log import Lean.Util.UsedByChecks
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
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_MacroScopesView_review(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_filterTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_throwUnknownConstantAt___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_getPrefix(lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_Expr_dbgToString___boxed(lean_object*);
lean_object* l_Lean_Syntax_formatStx(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_List_toString___redArg(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_throwErrorAt___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_userName(lean_object*);
lean_object* l_Lean_extractMacroScopes(lean_object*);
uint8_t l_Lean_LocalDecl_isAuxDecl(lean_object*);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_MacroScopesView_isSuffixOf(lean_object*, lean_object*);
lean_object* l_Lean_privateToUserName_x3f(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_toExpr(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
uint8_t l_List_any___redArg(lean_object*, lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
uint8_t l_Lean_Name_isAtomic(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_array(lean_object*, lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg(lean_object*);
lean_object* l_Lean_SMap_instInhabited___redArg();
lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_Lean_isProtected(lean_object*, lean_object*);
uint8_t l_Lean_Environment_containsOnBranch(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_registerEnvExtension___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Array_instInhabited___redArg();
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_Environment_containsLocally(lean_object*, lean_object*);
lean_object* l_Lean_mkPrivateName(lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_EnvironmentHeader_importAllModules(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_mkPrivateNameCore(lean_object*, lean_object*);
uint8_t l_Lean_Environment_moduleDeclares(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_replacePrefix(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_beq___boxed(lean_object*, lean_object*);
lean_object* l_List_eraseDupsBy___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_rootNamespace;
lean_object* l_Lean_Environment_mainModule(lean_object*);
lean_object* l_Lean_Name_components(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_List_find_x3f___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_KVMap_instValueBool;
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_logWarning___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Option_getM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_EnvironmentHeader_importOf(lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_getId(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
uint8_t l_Lean_Environment_isNamespace(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_initializing();
lean_object* lean_mk_io_user_error(lean_object*);
uint8_t l_Lean_toolchainStartup();
uint8_t l_Lean_inModuleInitializer();
lean_object* l_Lean_recordCompilerCode();
lean_object* l_OptionT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_instMonad___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_instMonad___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_pure(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_privateToUserName(lean_object*);
lean_object* l_Lean_Name_componentsRev(lean_object*);
lean_object* l_Lean_Name_appendCore(lean_object*, lean_object*);
lean_object* l_OptionT_lift(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instMonadEnvOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_lift___redArg___lam__0(lean_object*, lean_object*);
lean_object* l_Lean_instMonadOptionsOfMonadLift___redArg(lean_object*, lean_object*);
lean_object* l_Lean_instMonadLogOfMonadLift___redArg(lean_object*, lean_object*);
lean_object* l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_hasMacroScopes(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Name_instToString___lam__0(lean_object*);
lean_object* l_List_filterMapTR_go___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_instAlternative___redArg(lean_object*);
lean_object* l_Option_isNone___boxed(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwReservedNameNotAvailable___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "failed to declare `"};
static const lean_object* l_Lean_throwReservedNameNotAvailable___redArg___closed__0 = (const lean_object*)&l_Lean_throwReservedNameNotAvailable___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwReservedNameNotAvailable___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwReservedNameNotAvailable___redArg___closed__1;
static const lean_string_object l_Lean_throwReservedNameNotAvailable___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "` because `"};
static const lean_object* l_Lean_throwReservedNameNotAvailable___redArg___closed__2 = (const lean_object*)&l_Lean_throwReservedNameNotAvailable___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwReservedNameNotAvailable___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwReservedNameNotAvailable___redArg___closed__3;
static const lean_string_object l_Lean_throwReservedNameNotAvailable___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "` has already been declared"};
static const lean_object* l_Lean_throwReservedNameNotAvailable___redArg___closed__4 = (const lean_object*)&l_Lean_throwReservedNameNotAvailable___redArg___closed__4_value;
static lean_once_cell_t l_Lean_throwReservedNameNotAvailable___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwReservedNameNotAvailable___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwReservedNameNotAvailable___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwReservedNameNotAvailable(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureReservedNameAvailable___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureReservedNameAvailable___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureReservedNameAvailable(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_2351709485____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_2351709485____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_2351709485____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_2351709485____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_2351709485____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_reservedNamePredicatesRef;
static const lean_string_object l_Lean_registerReservedNamePredicate___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 110, .m_capacity = 110, .m_length = 109, .m_data = "failed to register reserved name suffix predicate, this operation can only be performed during initialization"};
static const lean_object* l_Lean_registerReservedNamePredicate___closed__0 = (const lean_object*)&l_Lean_registerReservedNamePredicate___closed__0_value;
static lean_once_cell_t l_Lean_registerReservedNamePredicate___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerReservedNamePredicate___closed__1;
LEAN_EXPORT lean_object* l_Lean_registerReservedNamePredicate(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerReservedNamePredicate___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "reservedNamePredicatesExt"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(233, 132, 75, 91, 63, 63, 128, 135)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_reservedNamePredicatesExt;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedName_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedName_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_isReservedName___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_isReservedName___closed__0;
LEAN_EXPORT uint8_t lean_is_reserved_name(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isReservedName___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14_spec__16___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_addAliasEntry_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_addAliasEntry_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addAliasEntry(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14_spec__16(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____boxed(lean_object*);
static const lean_closure_object l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "aliasExtension"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(255, 78, 120, 122, 20, 252, 110, 252)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ResolveName_0__Lean_initFn___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_addAliasEntry, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_aliasExtension;
LEAN_EXPORT lean_object* l_Lean_addAlias(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_getAliasState___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getAliasState___closed__0;
LEAN_EXPORT lean_object* l_Lean_getAliasState(lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_getAliases_spec__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_getAliases_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAliases(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_getAliases___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getRevAliases___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getRevAliases___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getRevAliases(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "backward"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "privateInPublic"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(77, 196, 98, 49, 58, 220, 29, 220)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(200, 137, 140, 74, 72, 128, 49, 11)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 227, .m_capacity = 227, .m_length = 226, .m_data = "(module system) Export `private` declarations, allowing for arbitrary access to them while code is being ported to the module system. Such accesses will generate warnings\n    unless `backward.privateInPublic.warn` is disabled."};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "ResolveName"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__6_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__6_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__6_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(213, 127, 67, 6, 186, 49, 191, 64)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__6_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__6_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(131, 161, 136, 183, 131, 203, 158, 84)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__6_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__6_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(94, 154, 217, 244, 61, 155, 3, 144)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__6_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__6_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ResolveName_backward_privateInPublic;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "warn"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(77, 196, 98, 49, 58, 220, 29, 220)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(200, 137, 140, 74, 72, 128, 49, 11)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(44, 52, 68, 203, 224, 27, 156, 169)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 126, .m_capacity = 126, .m_length = 125, .m_data = "(module system) Warn on accesses to `private` declarations that are allowed only by `backward.privateInPublic` being enabled."};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(213, 127, 67, 6, 186, 49, 191, 64)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(131, 161, 136, 183, 131, 203, 158, 84)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(94, 154, 217, 244, 61, 155, 3, 144)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_3),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(50, 1, 203, 3, 164, 240, 100, 244)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ResolveName_backward_privateInPublic_warn;
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveUsingNamespace(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveUsingNamespace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveExact(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveExact___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveOpenDecls(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveOpenDecls___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 136, 64, 34, 247, 93, 254, 97)}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__1_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__2_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0___closed__0 = (const lean_object*)&l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveGlobalName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveGlobalName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_ResolveName_resolveNamespaceUsingScope_x3f_spec__0(lean_object*);
static const lean_string_object l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.ResolveName"};
static const lean_object* l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__0 = (const lean_object*)&l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__0_value;
static const lean_string_object l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "Lean.ResolveName.resolveNamespaceUsingScope\?"};
static const lean_object* l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__1 = (const lean_object*)&l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__1_value;
static const lean_string_object l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__2 = (const lean_object*)&l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__2_value;
static lean_once_cell_t l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__3;
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveNamespaceUsingScope_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveNamespaceUsingOpenDecls(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveNamespace(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadResolveNameOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadResolveNameOfMonadLift(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_checkPrivateInPublic___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Private declaration `"};
static const lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_checkPrivateInPublic___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0___closed__1;
static const lean_string_object l_Lean_checkPrivateInPublic___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 167, .m_capacity = 167, .m_length = 166, .m_data = "` accessed publicly; this is allowed only because the `backward.privateInPublic` option is enabled. \n\nDisable `backward.privateInPublic.warn` to silence this warning."};
static const lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_checkPrivateInPublic___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_resolveGlobalName___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__2(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_resolveGlobalName___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_resolveGlobalName___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveGlobalName___redArg___closed__0 = (const lean_object*)&l_Lean_resolveGlobalName___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_resolveNamespaceCore___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unknown namespace `"};
static const lean_object* l_Lean_resolveNamespaceCore___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_resolveNamespaceCore___redArg___lam__1___closed__0_value;
static const lean_string_object l_Lean_resolveNamespaceCore___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_resolveNamespaceCore___redArg___lam__1___closed__1 = (const lean_object*)&l_Lean_resolveNamespaceCore___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__3(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_resolveNamespace___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_resolveNamespace___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveNamespace___redArg___closed__0 = (const lean_object*)&l_Lean_resolveNamespace___redArg___closed__0_value;
static const lean_array_object l_Lean_resolveNamespace___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_resolveNamespace___redArg___closed__1 = (const lean_object*)&l_Lean_resolveNamespace___redArg___closed__1_value;
static const lean_string_object l_Lean_resolveNamespace___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "expected identifier"};
static const lean_object* l_Lean_resolveNamespace___redArg___closed__2 = (const lean_object*)&l_Lean_resolveNamespace___redArg___closed__2_value;
static const lean_ctor_object l_Lean_resolveNamespace___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_resolveNamespace___redArg___closed__2_value)}};
static const lean_object* l_Lean_resolveNamespace___redArg___closed__3 = (const lean_object*)&l_Lean_resolveNamespace___redArg___closed__3_value;
static lean_once_cell_t l_Lean_resolveNamespace___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_resolveNamespace___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "ambiguous namespace `"};
static const lean_object* l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "`, possible interpretations: `"};
static const lean_object* l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_resolveUniqueNamespace___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_instToString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveUniqueNamespace___redArg___closed__0 = (const lean_object*)&l_Lean_resolveUniqueNamespace___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_filterFieldList___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_filterFieldList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_filterFieldList___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_filterFieldList___redArg___closed__0 = (const lean_object*)&l_Lean_filterFieldList___redArg___closed__0_value;
static const lean_closure_object l_Lean_filterFieldList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_filterFieldList___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_filterFieldList___redArg___closed__1 = (const lean_object*)&l_Lean_filterFieldList___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureNoOverload___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lean_ensureNoOverload___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ensureNoOverload___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ensureNoOverload___redArg___closed__0 = (const lean_object*)&l_Lean_ensureNoOverload___redArg___closed__0_value;
static const lean_string_object l_Lean_ensureNoOverload___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Ambiguous identifier `"};
static const lean_object* l_Lean_ensureNoOverload___redArg___closed__1 = (const lean_object*)&l_Lean_ensureNoOverload___redArg___closed__1_value;
static lean_once_cell_t l_Lean_ensureNoOverload___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ensureNoOverload___redArg___closed__2;
static const lean_string_object l_Lean_ensureNoOverload___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "`; possible interpretations: "};
static const lean_object* l_Lean_ensureNoOverload___redArg___closed__3 = (const lean_object*)&l_Lean_ensureNoOverload___redArg___closed__3_value;
static lean_once_cell_t l_Lean_ensureNoOverload___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ensureNoOverload___redArg___closed__4;
static const lean_closure_object l_Lean_ensureNoOverload___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_ofExpr, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ensureNoOverload___redArg___closed__5 = (const lean_object*)&l_Lean_ensureNoOverload___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_ensureNoOverload___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureNoOverload(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverloadCore___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverloadCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverloadCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_preprocessSyntaxAndResolve___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_preprocessSyntaxAndResolve___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___closed__0 = (const lean_object*)&l_Lean_preprocessSyntaxAndResolve___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ensureNonAmbiguous___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.ensureNonAmbiguous"};
static const lean_object* l_Lean_ensureNonAmbiguous___redArg___closed__0 = (const lean_object*)&l_Lean_ensureNonAmbiguous___redArg___closed__0_value;
static lean_once_cell_t l_Lean_ensureNonAmbiguous___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ensureNonAmbiguous___redArg___closed__1;
static const lean_closure_object l_Lean_ensureNonAmbiguous___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Expr_dbgToString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ensureNonAmbiguous___redArg___closed__2 = (const lean_object*)&l_Lean_ensureNonAmbiguous___redArg___closed__2_value;
static const lean_string_object l_Lean_ensureNonAmbiguous___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "ambiguous identifier `"};
static const lean_object* l_Lean_ensureNonAmbiguous___redArg___closed__3 = (const lean_object*)&l_Lean_ensureNonAmbiguous___redArg___closed__3_value;
static const lean_string_object l_Lean_ensureNonAmbiguous___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "`, possible interpretations: "};
static const lean_object* l_Lean_ensureNonAmbiguous___redArg___closed__4 = (const lean_object*)&l_Lean_ensureNonAmbiguous___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_ensureNonAmbiguous___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureNonAmbiguous(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverload___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverload___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverload(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__0_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__1_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__2 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__2_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__3 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__3_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__4 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__4_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__5 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__5_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__6 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__6_value;
static const lean_ctor_object l_Lean_resolveLocalName___redArg___lam__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__0_value),((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__1_value)}};
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__7 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__7_value;
static const lean_ctor_object l_Lean_resolveLocalName___redArg___lam__3___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__7_value),((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__2_value),((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__3_value),((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__4_value),((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__5_value)}};
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__8 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__8_value;
static const lean_ctor_object l_Lean_resolveLocalName___redArg___lam__3___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__8_value),((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__6_value)}};
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__9 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_resolveLocalName___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___closed__0 = (const lean_object*)&l_Lean_resolveLocalName___redArg___closed__0_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_resolveLocalName___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___closed__1 = (const lean_object*)&l_Lean_resolveLocalName___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__1(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___closed__0 = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0___closed__0_value)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__4___boxed(lean_object**);
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__5___closed__0 = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__5___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Option_isNone___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_throwReservedNameNotAvailable___redArg___closed__1(void){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = ((lean_object*)(l_Lean_throwReservedNameNotAvailable___redArg___closed__0));
v___x_3_ = l_Lean_stringToMessageData(v___x_2_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_throwReservedNameNotAvailable___redArg___closed__3(void){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_5_ = ((lean_object*)(l_Lean_throwReservedNameNotAvailable___redArg___closed__2));
v___x_6_ = l_Lean_stringToMessageData(v___x_5_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_throwReservedNameNotAvailable___redArg___closed__5(void){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_8_ = ((lean_object*)(l_Lean_throwReservedNameNotAvailable___redArg___closed__4));
v___x_9_ = l_Lean_stringToMessageData(v___x_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwReservedNameNotAvailable___redArg(lean_object* v_inst_10_, lean_object* v_inst_11_, lean_object* v_declName_12_, lean_object* v_reservedName_13_){
_start:
{
lean_object* v___x_14_; uint8_t v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; uint8_t v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; 
v___x_14_ = lean_obj_once(&l_Lean_throwReservedNameNotAvailable___redArg___closed__1, &l_Lean_throwReservedNameNotAvailable___redArg___closed__1_once, _init_l_Lean_throwReservedNameNotAvailable___redArg___closed__1);
v___x_15_ = 0;
v___x_16_ = l_Lean_MessageData_ofConstName(v_declName_12_, v___x_15_);
v___x_17_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_17_, 0, v___x_14_);
lean_ctor_set(v___x_17_, 1, v___x_16_);
v___x_18_ = lean_obj_once(&l_Lean_throwReservedNameNotAvailable___redArg___closed__3, &l_Lean_throwReservedNameNotAvailable___redArg___closed__3_once, _init_l_Lean_throwReservedNameNotAvailable___redArg___closed__3);
v___x_19_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_19_, 0, v___x_17_);
lean_ctor_set(v___x_19_, 1, v___x_18_);
v___x_20_ = 1;
v___x_21_ = l_Lean_MessageData_ofConstName(v_reservedName_13_, v___x_20_);
v___x_22_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_22_, 0, v___x_19_);
lean_ctor_set(v___x_22_, 1, v___x_21_);
v___x_23_ = lean_obj_once(&l_Lean_throwReservedNameNotAvailable___redArg___closed__5, &l_Lean_throwReservedNameNotAvailable___redArg___closed__5_once, _init_l_Lean_throwReservedNameNotAvailable___redArg___closed__5);
v___x_24_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_24_, 0, v___x_22_);
lean_ctor_set(v___x_24_, 1, v___x_23_);
v___x_25_ = l_Lean_throwError___redArg(v_inst_10_, v_inst_11_, v___x_24_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwReservedNameNotAvailable(lean_object* v_m_26_, lean_object* v_inst_27_, lean_object* v_inst_28_, lean_object* v_declName_29_, lean_object* v_reservedName_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Lean_throwReservedNameNotAvailable___redArg(v_inst_27_, v_inst_28_, v_declName_29_, v_reservedName_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureReservedNameAvailable___redArg___lam__0(lean_object* v_reservedName_32_, lean_object* v_toPure_33_, lean_object* v_inst_34_, lean_object* v_inst_35_, lean_object* v_declName_36_, lean_object* v_____do__lift_37_){
_start:
{
uint8_t v___x_38_; uint8_t v___x_39_; 
v___x_38_ = 1;
lean_inc(v_reservedName_32_);
v___x_39_ = l_Lean_Environment_contains(v_____do__lift_37_, v_reservedName_32_, v___x_38_);
if (v___x_39_ == 0)
{
lean_object* v___x_40_; lean_object* v___x_41_; 
lean_dec(v_declName_36_);
lean_dec_ref(v_inst_35_);
lean_dec_ref(v_inst_34_);
lean_dec(v_reservedName_32_);
v___x_40_ = lean_box(0);
v___x_41_ = lean_apply_2(v_toPure_33_, lean_box(0), v___x_40_);
return v___x_41_;
}
else
{
lean_object* v___x_42_; 
lean_dec(v_toPure_33_);
v___x_42_ = l_Lean_throwReservedNameNotAvailable___redArg(v_inst_34_, v_inst_35_, v_declName_36_, v_reservedName_32_);
return v___x_42_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ensureReservedNameAvailable___redArg(lean_object* v_inst_43_, lean_object* v_inst_44_, lean_object* v_inst_45_, lean_object* v_declName_46_, lean_object* v_suffix_47_){
_start:
{
lean_object* v_toApplicative_48_; lean_object* v_toBind_49_; lean_object* v_getEnv_50_; lean_object* v_toPure_51_; lean_object* v_reservedName_52_; lean_object* v___f_53_; lean_object* v___x_54_; 
v_toApplicative_48_ = lean_ctor_get(v_inst_43_, 0);
v_toBind_49_ = lean_ctor_get(v_inst_43_, 1);
lean_inc(v_toBind_49_);
v_getEnv_50_ = lean_ctor_get(v_inst_44_, 0);
lean_inc(v_getEnv_50_);
lean_dec_ref(v_inst_44_);
v_toPure_51_ = lean_ctor_get(v_toApplicative_48_, 1);
lean_inc(v_toPure_51_);
lean_inc(v_declName_46_);
v_reservedName_52_ = l_Lean_Name_str___override(v_declName_46_, v_suffix_47_);
v___f_53_ = lean_alloc_closure((void*)(l_Lean_ensureReservedNameAvailable___redArg___lam__0), 6, 5);
lean_closure_set(v___f_53_, 0, v_reservedName_52_);
lean_closure_set(v___f_53_, 1, v_toPure_51_);
lean_closure_set(v___f_53_, 2, v_inst_43_);
lean_closure_set(v___f_53_, 3, v_inst_45_);
lean_closure_set(v___f_53_, 4, v_declName_46_);
v___x_54_ = lean_apply_4(v_toBind_49_, lean_box(0), lean_box(0), v_getEnv_50_, v___f_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureReservedNameAvailable(lean_object* v_m_55_, lean_object* v_inst_56_, lean_object* v_inst_57_, lean_object* v_inst_58_, lean_object* v_declName_59_, lean_object* v_suffix_60_){
_start:
{
lean_object* v___x_61_; 
v___x_61_ = l_Lean_ensureReservedNameAvailable___redArg(v_inst_56_, v_inst_57_, v_inst_58_, v_declName_59_, v_suffix_60_);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_2351709485____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_65_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_2351709485____hygCtx___hyg_2_));
v___x_66_ = lean_st_mk_ref(v___x_65_);
v___x_67_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_67_, 0, v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_2351709485____hygCtx___hyg_2____boxed(lean_object* v_a_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_2351709485____hygCtx___hyg_2_();
return v_res_69_;
}
}
static lean_object* _init_l_Lean_registerReservedNamePredicate___closed__1(void){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_71_ = ((lean_object*)(l_Lean_registerReservedNamePredicate___closed__0));
v___x_72_ = lean_mk_io_user_error(v___x_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerReservedNamePredicate(lean_object* v_p_73_){
_start:
{
uint8_t v___x_81_; 
v___x_81_ = l_Lean_initializing();
if (v___x_81_ == 0)
{
lean_object* v___x_82_; lean_object* v___x_83_; 
lean_dec_ref(v_p_73_);
v___x_82_ = lean_obj_once(&l_Lean_registerReservedNamePredicate___closed__1, &l_Lean_registerReservedNamePredicate___closed__1_once, _init_l_Lean_registerReservedNamePredicate___closed__1);
v___x_83_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_83_, 0, v___x_82_);
return v___x_83_;
}
else
{
uint8_t v___x_84_; uint8_t v___x_85_; 
v___x_84_ = l_Lean_toolchainStartup();
v___x_85_ = l_Lean_inModuleInitializer();
if (v___x_84_ == 0)
{
if (v___x_85_ == 0)
{
lean_object* v___x_86_; 
v___x_86_ = l_Lean_recordCompilerCode();
goto v___jp_75_;
}
else
{
goto v___jp_75_;
}
}
else
{
goto v___jp_75_;
}
}
v___jp_75_:
{
lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; 
v___x_76_ = l_Lean_reservedNamePredicatesRef;
v___x_77_ = lean_st_ref_take(v___x_76_);
v___x_78_ = lean_array_push(v___x_77_, v_p_73_);
v___x_79_ = lean_st_ref_put(v___x_76_, v___x_78_);
v___x_80_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_80_, 0, v___x_79_);
return v___x_80_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerReservedNamePredicate___boxed(lean_object* v_p_87_, lean_object* v_a_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Lean_registerReservedNamePredicate(v_p_87_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_(lean_object* v___x_90_){
_start:
{
lean_object* v___x_92_; lean_object* v___x_93_; 
v___x_92_ = lean_st_ref_get(v___x_90_);
v___x_93_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_93_, 0, v___x_92_);
return v___x_93_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2____boxed(lean_object* v___x_94_, lean_object* v___y_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_(v___x_94_);
lean_dec(v___x_94_);
return v_res_96_;
}
}
static lean_object* _init_l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_97_; lean_object* v___f_98_; 
v___x_97_ = l_Lean_reservedNamePredicatesRef;
v___f_98_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_98_, 0, v___x_97_);
return v___f_98_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; uint8_t v___x_109_; uint8_t v___x_110_; lean_object* v___x_111_; 
v___f_105_ = lean_obj_once(&l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_, &l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2__once, _init_l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_);
v___x_106_ = lean_box(0);
v___x_107_ = lean_box(2);
v___x_108_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_));
v___x_109_ = 0;
v___x_110_ = 1;
v___x_111_ = l_Lean_registerEnvExtension___redArg(v___f_105_, v___x_106_, v___x_107_, v___x_108_, v___x_109_, v___x_110_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2____boxed(lean_object* v_a_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_();
return v_res_113_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedName_spec__0(lean_object* v_env_114_, lean_object* v_name_115_, lean_object* v_as_116_, size_t v_i_117_, size_t v_stop_118_){
_start:
{
uint8_t v___x_119_; 
v___x_119_ = lean_usize_dec_eq(v_i_117_, v_stop_118_);
if (v___x_119_ == 0)
{
lean_object* v___x_154__overap_120_; lean_object* v___x_121_; uint8_t v___x_122_; 
v___x_154__overap_120_ = lean_array_uget_borrowed(v_as_116_, v_i_117_);
lean_inc(v___x_154__overap_120_);
lean_inc(v_name_115_);
lean_inc_ref(v_env_114_);
v___x_121_ = lean_apply_2(v___x_154__overap_120_, v_env_114_, v_name_115_);
v___x_122_ = lean_unbox(v___x_121_);
if (v___x_122_ == 0)
{
size_t v___x_123_; size_t v___x_124_; 
v___x_123_ = ((size_t)1ULL);
v___x_124_ = lean_usize_add(v_i_117_, v___x_123_);
v_i_117_ = v___x_124_;
goto _start;
}
else
{
uint8_t v___x_126_; 
lean_dec(v_name_115_);
lean_dec_ref(v_env_114_);
v___x_126_ = lean_unbox(v___x_121_);
return v___x_126_;
}
}
else
{
uint8_t v___x_127_; 
lean_dec(v_name_115_);
lean_dec_ref(v_env_114_);
v___x_127_ = 0;
return v___x_127_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedName_spec__0___boxed(lean_object* v_env_128_, lean_object* v_name_129_, lean_object* v_as_130_, lean_object* v_i_131_, lean_object* v_stop_132_){
_start:
{
size_t v_i_boxed_133_; size_t v_stop_boxed_134_; uint8_t v_res_135_; lean_object* v_r_136_; 
v_i_boxed_133_ = lean_unbox_usize(v_i_131_);
lean_dec(v_i_131_);
v_stop_boxed_134_ = lean_unbox_usize(v_stop_132_);
lean_dec(v_stop_132_);
v_res_135_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedName_spec__0(v_env_128_, v_name_129_, v_as_130_, v_i_boxed_133_, v_stop_boxed_134_);
lean_dec_ref(v_as_130_);
v_r_136_ = lean_box(v_res_135_);
return v_r_136_;
}
}
static lean_object* _init_l_Lean_isReservedName___closed__0(void){
_start:
{
lean_object* v___x_137_; 
v___x_137_ = l_Array_instInhabited___redArg();
return v___x_137_;
}
}
LEAN_EXPORT uint8_t lean_is_reserved_name(lean_object* v_env_138_, lean_object* v_name_139_){
_start:
{
lean_object* v___x_140_; lean_object* v_asyncMode_141_; lean_object* v___x_142_; lean_object* v___x_143_; uint8_t v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; uint8_t v___x_148_; 
v___x_140_ = l_Lean_reservedNamePredicatesExt;
v_asyncMode_141_ = lean_ctor_get(v___x_140_, 2);
v___x_142_ = lean_obj_once(&l_Lean_isReservedName___closed__0, &l_Lean_isReservedName___closed__0_once, _init_l_Lean_isReservedName___closed__0);
v___x_143_ = lean_box(0);
v___x_144_ = 0;
lean_inc_ref(v_env_138_);
v___x_145_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_142_, v___x_140_, v_env_138_, v_asyncMode_141_, v___x_143_, v___x_144_);
v___x_146_ = lean_unsigned_to_nat(0u);
v___x_147_ = lean_array_get_size(v___x_145_);
v___x_148_ = lean_nat_dec_lt(v___x_146_, v___x_147_);
if (v___x_148_ == 0)
{
lean_dec(v___x_145_);
lean_dec(v_name_139_);
lean_dec_ref(v_env_138_);
return v___x_148_;
}
else
{
if (v___x_148_ == 0)
{
lean_dec(v___x_145_);
lean_dec(v_name_139_);
lean_dec_ref(v_env_138_);
return v___x_148_;
}
else
{
size_t v___x_149_; size_t v___x_150_; uint8_t v___x_151_; 
v___x_149_ = ((size_t)0ULL);
v___x_150_ = lean_usize_of_nat(v___x_147_);
v___x_151_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedName_spec__0(v_env_138_, v_name_139_, v___x_145_, v___x_149_, v___x_150_);
lean_dec(v___x_145_);
return v___x_151_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isReservedName___boxed(lean_object* v_env_152_, lean_object* v_name_153_){
_start:
{
uint8_t v_res_154_; lean_object* v_r_155_; 
v_res_154_ = lean_is_reserved_name(v_env_152_, v_name_153_);
v_r_155_ = lean_box(v_res_154_);
return v_r_155_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg(lean_object* v_x_156_, lean_object* v_x_157_, lean_object* v_x_158_, lean_object* v_x_159_){
_start:
{
lean_object* v_ks_160_; lean_object* v_vs_161_; lean_object* v___x_163_; uint8_t v_isShared_164_; uint8_t v_isSharedCheck_185_; 
v_ks_160_ = lean_ctor_get(v_x_156_, 0);
v_vs_161_ = lean_ctor_get(v_x_156_, 1);
v_isSharedCheck_185_ = !lean_is_exclusive(v_x_156_);
if (v_isSharedCheck_185_ == 0)
{
v___x_163_ = v_x_156_;
v_isShared_164_ = v_isSharedCheck_185_;
goto v_resetjp_162_;
}
else
{
lean_inc(v_vs_161_);
lean_inc(v_ks_160_);
lean_dec(v_x_156_);
v___x_163_ = lean_box(0);
v_isShared_164_ = v_isSharedCheck_185_;
goto v_resetjp_162_;
}
v_resetjp_162_:
{
lean_object* v___x_165_; uint8_t v___x_166_; 
v___x_165_ = lean_array_get_size(v_ks_160_);
v___x_166_ = lean_nat_dec_lt(v_x_157_, v___x_165_);
if (v___x_166_ == 0)
{
lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_170_; 
lean_dec(v_x_157_);
v___x_167_ = lean_array_push(v_ks_160_, v_x_158_);
v___x_168_ = lean_array_push(v_vs_161_, v_x_159_);
if (v_isShared_164_ == 0)
{
lean_ctor_set(v___x_163_, 1, v___x_168_);
lean_ctor_set(v___x_163_, 0, v___x_167_);
v___x_170_ = v___x_163_;
goto v_reusejp_169_;
}
else
{
lean_object* v_reuseFailAlloc_171_; 
v_reuseFailAlloc_171_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_171_, 0, v___x_167_);
lean_ctor_set(v_reuseFailAlloc_171_, 1, v___x_168_);
v___x_170_ = v_reuseFailAlloc_171_;
goto v_reusejp_169_;
}
v_reusejp_169_:
{
return v___x_170_;
}
}
else
{
lean_object* v_k_x27_172_; uint8_t v___x_173_; 
v_k_x27_172_ = lean_array_fget_borrowed(v_ks_160_, v_x_157_);
v___x_173_ = lean_name_eq(v_x_158_, v_k_x27_172_);
if (v___x_173_ == 0)
{
lean_object* v___x_175_; 
if (v_isShared_164_ == 0)
{
v___x_175_ = v___x_163_;
goto v_reusejp_174_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v_ks_160_);
lean_ctor_set(v_reuseFailAlloc_179_, 1, v_vs_161_);
v___x_175_ = v_reuseFailAlloc_179_;
goto v_reusejp_174_;
}
v_reusejp_174_:
{
lean_object* v___x_176_; lean_object* v___x_177_; 
v___x_176_ = lean_unsigned_to_nat(1u);
v___x_177_ = lean_nat_add(v_x_157_, v___x_176_);
lean_dec(v_x_157_);
v_x_156_ = v___x_175_;
v_x_157_ = v___x_177_;
goto _start;
}
}
else
{
lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_183_; 
v___x_180_ = lean_array_fset(v_ks_160_, v_x_157_, v_x_158_);
v___x_181_ = lean_array_fset(v_vs_161_, v_x_157_, v_x_159_);
lean_dec(v_x_157_);
if (v_isShared_164_ == 0)
{
lean_ctor_set(v___x_163_, 1, v___x_181_);
lean_ctor_set(v___x_163_, 0, v___x_180_);
v___x_183_ = v___x_163_;
goto v_reusejp_182_;
}
else
{
lean_object* v_reuseFailAlloc_184_; 
v_reuseFailAlloc_184_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_184_, 0, v___x_180_);
lean_ctor_set(v_reuseFailAlloc_184_, 1, v___x_181_);
v___x_183_ = v_reuseFailAlloc_184_;
goto v_reusejp_182_;
}
v_reusejp_182_:
{
return v___x_183_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9___redArg(lean_object* v_n_186_, lean_object* v_k_187_, lean_object* v_v_188_){
_start:
{
lean_object* v___x_189_; lean_object* v___x_190_; 
v___x_189_ = lean_unsigned_to_nat(0u);
v___x_190_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg(v_n_186_, v___x_189_, v_k_187_, v_v_188_);
return v___x_190_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___closed__0(void){
_start:
{
lean_object* v___x_191_; 
v___x_191_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_191_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(lean_object* v_x_192_, size_t v_x_193_, size_t v_x_194_, lean_object* v_x_195_, lean_object* v_x_196_){
_start:
{
if (lean_obj_tag(v_x_192_) == 0)
{
lean_object* v_es_197_; size_t v___x_198_; size_t v___x_199_; lean_object* v_j_200_; lean_object* v___x_201_; uint8_t v___x_202_; 
v_es_197_ = lean_ctor_get(v_x_192_, 0);
v___x_198_ = ((size_t)31ULL);
v___x_199_ = lean_usize_land(v_x_193_, v___x_198_);
v_j_200_ = lean_usize_to_nat(v___x_199_);
v___x_201_ = lean_array_get_size(v_es_197_);
v___x_202_ = lean_nat_dec_lt(v_j_200_, v___x_201_);
if (v___x_202_ == 0)
{
lean_dec(v_j_200_);
lean_dec(v_x_196_);
lean_dec(v_x_195_);
return v_x_192_;
}
else
{
lean_object* v___x_204_; uint8_t v_isShared_205_; uint8_t v_isSharedCheck_241_; 
lean_inc_ref(v_es_197_);
v_isSharedCheck_241_ = !lean_is_exclusive(v_x_192_);
if (v_isSharedCheck_241_ == 0)
{
lean_object* v_unused_242_; 
v_unused_242_ = lean_ctor_get(v_x_192_, 0);
lean_dec(v_unused_242_);
v___x_204_ = v_x_192_;
v_isShared_205_ = v_isSharedCheck_241_;
goto v_resetjp_203_;
}
else
{
lean_dec(v_x_192_);
v___x_204_ = lean_box(0);
v_isShared_205_ = v_isSharedCheck_241_;
goto v_resetjp_203_;
}
v_resetjp_203_:
{
lean_object* v_v_206_; lean_object* v___x_207_; lean_object* v_xs_x27_208_; lean_object* v___y_210_; 
v_v_206_ = lean_array_fget(v_es_197_, v_j_200_);
v___x_207_ = lean_box(0);
v_xs_x27_208_ = lean_array_fset(v_es_197_, v_j_200_, v___x_207_);
switch(lean_obj_tag(v_v_206_))
{
case 0:
{
lean_object* v_key_215_; lean_object* v_val_216_; lean_object* v___x_218_; uint8_t v_isShared_219_; uint8_t v_isSharedCheck_226_; 
v_key_215_ = lean_ctor_get(v_v_206_, 0);
v_val_216_ = lean_ctor_get(v_v_206_, 1);
v_isSharedCheck_226_ = !lean_is_exclusive(v_v_206_);
if (v_isSharedCheck_226_ == 0)
{
v___x_218_ = v_v_206_;
v_isShared_219_ = v_isSharedCheck_226_;
goto v_resetjp_217_;
}
else
{
lean_inc(v_val_216_);
lean_inc(v_key_215_);
lean_dec(v_v_206_);
v___x_218_ = lean_box(0);
v_isShared_219_ = v_isSharedCheck_226_;
goto v_resetjp_217_;
}
v_resetjp_217_:
{
uint8_t v___x_220_; 
v___x_220_ = lean_name_eq(v_x_195_, v_key_215_);
if (v___x_220_ == 0)
{
lean_object* v___x_221_; lean_object* v___x_222_; 
lean_del_object(v___x_218_);
v___x_221_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_215_, v_val_216_, v_x_195_, v_x_196_);
v___x_222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_222_, 0, v___x_221_);
v___y_210_ = v___x_222_;
goto v___jp_209_;
}
else
{
lean_object* v___x_224_; 
lean_dec(v_val_216_);
lean_dec(v_key_215_);
if (v_isShared_219_ == 0)
{
lean_ctor_set(v___x_218_, 1, v_x_196_);
lean_ctor_set(v___x_218_, 0, v_x_195_);
v___x_224_ = v___x_218_;
goto v_reusejp_223_;
}
else
{
lean_object* v_reuseFailAlloc_225_; 
v_reuseFailAlloc_225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_225_, 0, v_x_195_);
lean_ctor_set(v_reuseFailAlloc_225_, 1, v_x_196_);
v___x_224_ = v_reuseFailAlloc_225_;
goto v_reusejp_223_;
}
v_reusejp_223_:
{
v___y_210_ = v___x_224_;
goto v___jp_209_;
}
}
}
}
case 1:
{
lean_object* v_node_227_; lean_object* v___x_229_; uint8_t v_isShared_230_; uint8_t v_isSharedCheck_239_; 
v_node_227_ = lean_ctor_get(v_v_206_, 0);
v_isSharedCheck_239_ = !lean_is_exclusive(v_v_206_);
if (v_isSharedCheck_239_ == 0)
{
v___x_229_ = v_v_206_;
v_isShared_230_ = v_isSharedCheck_239_;
goto v_resetjp_228_;
}
else
{
lean_inc(v_node_227_);
lean_dec(v_v_206_);
v___x_229_ = lean_box(0);
v_isShared_230_ = v_isSharedCheck_239_;
goto v_resetjp_228_;
}
v_resetjp_228_:
{
size_t v___x_231_; size_t v___x_232_; size_t v___x_233_; size_t v___x_234_; lean_object* v___x_235_; lean_object* v___x_237_; 
v___x_231_ = ((size_t)5ULL);
v___x_232_ = lean_usize_shift_right(v_x_193_, v___x_231_);
v___x_233_ = ((size_t)1ULL);
v___x_234_ = lean_usize_add(v_x_194_, v___x_233_);
v___x_235_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(v_node_227_, v___x_232_, v___x_234_, v_x_195_, v_x_196_);
if (v_isShared_230_ == 0)
{
lean_ctor_set(v___x_229_, 0, v___x_235_);
v___x_237_ = v___x_229_;
goto v_reusejp_236_;
}
else
{
lean_object* v_reuseFailAlloc_238_; 
v_reuseFailAlloc_238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_238_, 0, v___x_235_);
v___x_237_ = v_reuseFailAlloc_238_;
goto v_reusejp_236_;
}
v_reusejp_236_:
{
v___y_210_ = v___x_237_;
goto v___jp_209_;
}
}
}
default: 
{
lean_object* v___x_240_; 
v___x_240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_240_, 0, v_x_195_);
lean_ctor_set(v___x_240_, 1, v_x_196_);
v___y_210_ = v___x_240_;
goto v___jp_209_;
}
}
v___jp_209_:
{
lean_object* v___x_211_; lean_object* v___x_213_; 
v___x_211_ = lean_array_fset(v_xs_x27_208_, v_j_200_, v___y_210_);
lean_dec(v_j_200_);
if (v_isShared_205_ == 0)
{
lean_ctor_set(v___x_204_, 0, v___x_211_);
v___x_213_ = v___x_204_;
goto v_reusejp_212_;
}
else
{
lean_object* v_reuseFailAlloc_214_; 
v_reuseFailAlloc_214_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_214_, 0, v___x_211_);
v___x_213_ = v_reuseFailAlloc_214_;
goto v_reusejp_212_;
}
v_reusejp_212_:
{
return v___x_213_;
}
}
}
}
}
else
{
lean_object* v_ks_243_; lean_object* v_vs_244_; lean_object* v___x_246_; uint8_t v_isShared_247_; uint8_t v_isSharedCheck_262_; 
v_ks_243_ = lean_ctor_get(v_x_192_, 0);
v_vs_244_ = lean_ctor_get(v_x_192_, 1);
v_isSharedCheck_262_ = !lean_is_exclusive(v_x_192_);
if (v_isSharedCheck_262_ == 0)
{
v___x_246_ = v_x_192_;
v_isShared_247_ = v_isSharedCheck_262_;
goto v_resetjp_245_;
}
else
{
lean_inc(v_vs_244_);
lean_inc(v_ks_243_);
lean_dec(v_x_192_);
v___x_246_ = lean_box(0);
v_isShared_247_ = v_isSharedCheck_262_;
goto v_resetjp_245_;
}
v_resetjp_245_:
{
lean_object* v___x_249_; 
if (v_isShared_247_ == 0)
{
v___x_249_ = v___x_246_;
goto v_reusejp_248_;
}
else
{
lean_object* v_reuseFailAlloc_261_; 
v_reuseFailAlloc_261_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_261_, 0, v_ks_243_);
lean_ctor_set(v_reuseFailAlloc_261_, 1, v_vs_244_);
v___x_249_ = v_reuseFailAlloc_261_;
goto v_reusejp_248_;
}
v_reusejp_248_:
{
lean_object* v_newNode_250_; size_t v___x_251_; uint8_t v___x_252_; 
v_newNode_250_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9___redArg(v___x_249_, v_x_195_, v_x_196_);
v___x_251_ = ((size_t)7ULL);
v___x_252_ = lean_usize_dec_le(v___x_251_, v_x_194_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; lean_object* v___x_254_; uint8_t v___x_255_; 
v___x_253_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_250_);
v___x_254_ = lean_unsigned_to_nat(4u);
v___x_255_ = lean_nat_dec_lt(v___x_253_, v___x_254_);
lean_dec(v___x_253_);
if (v___x_255_ == 0)
{
lean_object* v_ks_256_; lean_object* v_vs_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; 
v_ks_256_ = lean_ctor_get(v_newNode_250_, 0);
lean_inc_ref(v_ks_256_);
v_vs_257_ = lean_ctor_get(v_newNode_250_, 1);
lean_inc_ref(v_vs_257_);
lean_dec_ref(v_newNode_250_);
v___x_258_ = lean_unsigned_to_nat(0u);
v___x_259_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___closed__0);
v___x_260_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg(v_x_194_, v_ks_256_, v_vs_257_, v___x_258_, v___x_259_);
lean_dec_ref(v_vs_257_);
lean_dec_ref(v_ks_256_);
return v___x_260_;
}
else
{
return v_newNode_250_;
}
}
else
{
return v_newNode_250_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg(size_t v_depth_263_, lean_object* v_keys_264_, lean_object* v_vals_265_, lean_object* v_i_266_, lean_object* v_entries_267_){
_start:
{
lean_object* v___x_268_; uint8_t v___x_269_; 
v___x_268_ = lean_array_get_size(v_keys_264_);
v___x_269_ = lean_nat_dec_lt(v_i_266_, v___x_268_);
if (v___x_269_ == 0)
{
lean_dec(v_i_266_);
return v_entries_267_;
}
else
{
lean_object* v_k_270_; lean_object* v_v_271_; uint64_t v___y_273_; 
v_k_270_ = lean_array_fget_borrowed(v_keys_264_, v_i_266_);
v_v_271_ = lean_array_fget_borrowed(v_vals_265_, v_i_266_);
if (lean_obj_tag(v_k_270_) == 0)
{
uint64_t v___x_284_; 
v___x_284_ = 1723ULL;
v___y_273_ = v___x_284_;
goto v___jp_272_;
}
else
{
uint64_t v_hash_285_; 
v_hash_285_ = lean_ctor_get_uint64(v_k_270_, sizeof(void*)*2);
v___y_273_ = v_hash_285_;
goto v___jp_272_;
}
v___jp_272_:
{
size_t v_h_274_; size_t v___x_275_; lean_object* v___x_276_; size_t v___x_277_; size_t v___x_278_; size_t v___x_279_; size_t v_h_280_; lean_object* v___x_281_; lean_object* v___x_282_; 
v_h_274_ = lean_uint64_to_usize(v___y_273_);
v___x_275_ = ((size_t)5ULL);
v___x_276_ = lean_unsigned_to_nat(1u);
v___x_277_ = ((size_t)1ULL);
v___x_278_ = lean_usize_sub(v_depth_263_, v___x_277_);
v___x_279_ = lean_usize_mul(v___x_275_, v___x_278_);
v_h_280_ = lean_usize_shift_right(v_h_274_, v___x_279_);
v___x_281_ = lean_nat_add(v_i_266_, v___x_276_);
lean_dec(v_i_266_);
lean_inc(v_v_271_);
lean_inc(v_k_270_);
v___x_282_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(v_entries_267_, v_h_280_, v_depth_263_, v_k_270_, v_v_271_);
v_i_266_ = v___x_281_;
v_entries_267_ = v___x_282_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg___boxed(lean_object* v_depth_286_, lean_object* v_keys_287_, lean_object* v_vals_288_, lean_object* v_i_289_, lean_object* v_entries_290_){
_start:
{
size_t v_depth_boxed_291_; lean_object* v_res_292_; 
v_depth_boxed_291_ = lean_unbox_usize(v_depth_286_);
lean_dec(v_depth_286_);
v_res_292_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg(v_depth_boxed_291_, v_keys_287_, v_vals_288_, v_i_289_, v_entries_290_);
lean_dec_ref(v_vals_288_);
lean_dec_ref(v_keys_287_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___boxed(lean_object* v_x_293_, lean_object* v_x_294_, lean_object* v_x_295_, lean_object* v_x_296_, lean_object* v_x_297_){
_start:
{
size_t v_x_1075__boxed_298_; size_t v_x_1076__boxed_299_; lean_object* v_res_300_; 
v_x_1075__boxed_298_ = lean_unbox_usize(v_x_294_);
lean_dec(v_x_294_);
v_x_1076__boxed_299_ = lean_unbox_usize(v_x_295_);
lean_dec(v_x_295_);
v_res_300_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(v_x_293_, v_x_1075__boxed_298_, v_x_1076__boxed_299_, v_x_296_, v_x_297_);
return v_res_300_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3___redArg(lean_object* v_x_301_, lean_object* v_x_302_, lean_object* v_x_303_){
_start:
{
uint64_t v___y_305_; 
if (lean_obj_tag(v_x_302_) == 0)
{
uint64_t v___x_309_; 
v___x_309_ = 1723ULL;
v___y_305_ = v___x_309_;
goto v___jp_304_;
}
else
{
uint64_t v_hash_310_; 
v_hash_310_ = lean_ctor_get_uint64(v_x_302_, sizeof(void*)*2);
v___y_305_ = v_hash_310_;
goto v___jp_304_;
}
v___jp_304_:
{
size_t v___x_306_; size_t v___x_307_; lean_object* v___x_308_; 
v___x_306_ = lean_uint64_to_usize(v___y_305_);
v___x_307_ = ((size_t)1ULL);
v___x_308_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(v_x_301_, v___x_306_, v___x_307_, v_x_302_, v_x_303_);
return v___x_308_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14_spec__16___redArg(lean_object* v_x_311_, lean_object* v_x_312_){
_start:
{
if (lean_obj_tag(v_x_312_) == 0)
{
return v_x_311_;
}
else
{
lean_object* v_key_313_; lean_object* v_value_314_; lean_object* v_tail_315_; lean_object* v___x_317_; uint8_t v_isShared_318_; uint8_t v_isSharedCheck_341_; 
v_key_313_ = lean_ctor_get(v_x_312_, 0);
v_value_314_ = lean_ctor_get(v_x_312_, 1);
v_tail_315_ = lean_ctor_get(v_x_312_, 2);
v_isSharedCheck_341_ = !lean_is_exclusive(v_x_312_);
if (v_isSharedCheck_341_ == 0)
{
v___x_317_ = v_x_312_;
v_isShared_318_ = v_isSharedCheck_341_;
goto v_resetjp_316_;
}
else
{
lean_inc(v_tail_315_);
lean_inc(v_value_314_);
lean_inc(v_key_313_);
lean_dec(v_x_312_);
v___x_317_ = lean_box(0);
v_isShared_318_ = v_isSharedCheck_341_;
goto v_resetjp_316_;
}
v_resetjp_316_:
{
lean_object* v___x_319_; uint64_t v___y_321_; 
v___x_319_ = lean_array_get_size(v_x_311_);
if (lean_obj_tag(v_key_313_) == 0)
{
uint64_t v___x_339_; 
v___x_339_ = 1723ULL;
v___y_321_ = v___x_339_;
goto v___jp_320_;
}
else
{
uint64_t v_hash_340_; 
v_hash_340_ = lean_ctor_get_uint64(v_key_313_, sizeof(void*)*2);
v___y_321_ = v_hash_340_;
goto v___jp_320_;
}
v___jp_320_:
{
uint64_t v___x_322_; uint64_t v___x_323_; uint64_t v_fold_324_; uint64_t v___x_325_; uint64_t v___x_326_; uint64_t v___x_327_; size_t v___x_328_; size_t v___x_329_; size_t v___x_330_; size_t v___x_331_; size_t v___x_332_; lean_object* v___x_333_; lean_object* v___x_335_; 
v___x_322_ = 32ULL;
v___x_323_ = lean_uint64_shift_right(v___y_321_, v___x_322_);
v_fold_324_ = lean_uint64_xor(v___y_321_, v___x_323_);
v___x_325_ = 16ULL;
v___x_326_ = lean_uint64_shift_right(v_fold_324_, v___x_325_);
v___x_327_ = lean_uint64_xor(v_fold_324_, v___x_326_);
v___x_328_ = lean_uint64_to_usize(v___x_327_);
v___x_329_ = lean_usize_of_nat(v___x_319_);
v___x_330_ = ((size_t)1ULL);
v___x_331_ = lean_usize_sub(v___x_329_, v___x_330_);
v___x_332_ = lean_usize_land(v___x_328_, v___x_331_);
v___x_333_ = lean_array_uget_borrowed(v_x_311_, v___x_332_);
lean_inc(v___x_333_);
if (v_isShared_318_ == 0)
{
lean_ctor_set(v___x_317_, 2, v___x_333_);
v___x_335_ = v___x_317_;
goto v_reusejp_334_;
}
else
{
lean_object* v_reuseFailAlloc_338_; 
v_reuseFailAlloc_338_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_338_, 0, v_key_313_);
lean_ctor_set(v_reuseFailAlloc_338_, 1, v_value_314_);
lean_ctor_set(v_reuseFailAlloc_338_, 2, v___x_333_);
v___x_335_ = v_reuseFailAlloc_338_;
goto v_reusejp_334_;
}
v_reusejp_334_:
{
lean_object* v___x_336_; 
v___x_336_ = lean_array_uset(v_x_311_, v___x_332_, v___x_335_);
v_x_311_ = v___x_336_;
v_x_312_ = v_tail_315_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg(lean_object* v_i_342_, lean_object* v_source_343_, lean_object* v_target_344_){
_start:
{
lean_object* v___x_345_; uint8_t v___x_346_; 
v___x_345_ = lean_array_get_size(v_source_343_);
v___x_346_ = lean_nat_dec_lt(v_i_342_, v___x_345_);
if (v___x_346_ == 0)
{
lean_dec_ref(v_source_343_);
lean_dec(v_i_342_);
return v_target_344_;
}
else
{
lean_object* v_es_347_; lean_object* v___x_348_; lean_object* v_source_349_; lean_object* v_target_350_; lean_object* v___x_351_; lean_object* v___x_352_; 
v_es_347_ = lean_array_fget(v_source_343_, v_i_342_);
v___x_348_ = lean_box(0);
v_source_349_ = lean_array_fset(v_source_343_, v_i_342_, v___x_348_);
v_target_350_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14_spec__16___redArg(v_target_344_, v_es_347_);
v___x_351_ = lean_unsigned_to_nat(1u);
v___x_352_ = lean_nat_add(v_i_342_, v___x_351_);
lean_dec(v_i_342_);
v_i_342_ = v___x_352_;
v_source_343_ = v_source_349_;
v_target_344_ = v_target_350_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9___redArg(lean_object* v_data_354_){
_start:
{
lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v_nbuckets_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; 
v___x_355_ = lean_array_get_size(v_data_354_);
v___x_356_ = lean_unsigned_to_nat(2u);
v_nbuckets_357_ = lean_nat_mul(v___x_355_, v___x_356_);
v___x_358_ = lean_unsigned_to_nat(0u);
v___x_359_ = lean_box(0);
v___x_360_ = lean_mk_array(v_nbuckets_357_, v___x_359_);
v___x_361_ = lean_array_propagate_mark(v_data_354_, v___x_360_);
v___x_362_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg(v___x_358_, v_data_354_, v___x_361_);
return v___x_362_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg(lean_object* v_a_363_, lean_object* v_x_364_){
_start:
{
if (lean_obj_tag(v_x_364_) == 0)
{
uint8_t v___x_365_; 
v___x_365_ = 0;
return v___x_365_;
}
else
{
lean_object* v_key_366_; lean_object* v_tail_367_; uint8_t v___x_368_; 
v_key_366_ = lean_ctor_get(v_x_364_, 0);
v_tail_367_ = lean_ctor_get(v_x_364_, 2);
v___x_368_ = lean_name_eq(v_key_366_, v_a_363_);
if (v___x_368_ == 0)
{
v_x_364_ = v_tail_367_;
goto _start;
}
else
{
return v___x_368_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg___boxed(lean_object* v_a_370_, lean_object* v_x_371_){
_start:
{
uint8_t v_res_372_; lean_object* v_r_373_; 
v_res_372_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg(v_a_370_, v_x_371_);
lean_dec(v_x_371_);
lean_dec(v_a_370_);
v_r_373_ = lean_box(v_res_372_);
return v_r_373_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10___redArg(lean_object* v_a_374_, lean_object* v_b_375_, lean_object* v_x_376_){
_start:
{
if (lean_obj_tag(v_x_376_) == 0)
{
lean_dec(v_b_375_);
lean_dec(v_a_374_);
return v_x_376_;
}
else
{
lean_object* v_key_377_; lean_object* v_value_378_; lean_object* v_tail_379_; lean_object* v___x_381_; uint8_t v_isShared_382_; uint8_t v_isSharedCheck_391_; 
v_key_377_ = lean_ctor_get(v_x_376_, 0);
v_value_378_ = lean_ctor_get(v_x_376_, 1);
v_tail_379_ = lean_ctor_get(v_x_376_, 2);
v_isSharedCheck_391_ = !lean_is_exclusive(v_x_376_);
if (v_isSharedCheck_391_ == 0)
{
v___x_381_ = v_x_376_;
v_isShared_382_ = v_isSharedCheck_391_;
goto v_resetjp_380_;
}
else
{
lean_inc(v_tail_379_);
lean_inc(v_value_378_);
lean_inc(v_key_377_);
lean_dec(v_x_376_);
v___x_381_ = lean_box(0);
v_isShared_382_ = v_isSharedCheck_391_;
goto v_resetjp_380_;
}
v_resetjp_380_:
{
uint8_t v___x_383_; 
v___x_383_ = lean_name_eq(v_key_377_, v_a_374_);
if (v___x_383_ == 0)
{
lean_object* v___x_384_; lean_object* v___x_386_; 
v___x_384_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10___redArg(v_a_374_, v_b_375_, v_tail_379_);
if (v_isShared_382_ == 0)
{
lean_ctor_set(v___x_381_, 2, v___x_384_);
v___x_386_ = v___x_381_;
goto v_reusejp_385_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v_key_377_);
lean_ctor_set(v_reuseFailAlloc_387_, 1, v_value_378_);
lean_ctor_set(v_reuseFailAlloc_387_, 2, v___x_384_);
v___x_386_ = v_reuseFailAlloc_387_;
goto v_reusejp_385_;
}
v_reusejp_385_:
{
return v___x_386_;
}
}
else
{
lean_object* v___x_389_; 
lean_dec(v_value_378_);
lean_dec(v_key_377_);
if (v_isShared_382_ == 0)
{
lean_ctor_set(v___x_381_, 1, v_b_375_);
lean_ctor_set(v___x_381_, 0, v_a_374_);
v___x_389_ = v___x_381_;
goto v_reusejp_388_;
}
else
{
lean_object* v_reuseFailAlloc_390_; 
v_reuseFailAlloc_390_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_390_, 0, v_a_374_);
lean_ctor_set(v_reuseFailAlloc_390_, 1, v_b_375_);
lean_ctor_set(v_reuseFailAlloc_390_, 2, v_tail_379_);
v___x_389_ = v_reuseFailAlloc_390_;
goto v_reusejp_388_;
}
v_reusejp_388_:
{
return v___x_389_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4___redArg(lean_object* v_m_392_, lean_object* v_a_393_, lean_object* v_b_394_){
_start:
{
lean_object* v_size_395_; lean_object* v_buckets_396_; lean_object* v___x_398_; uint8_t v_isShared_399_; uint8_t v_isSharedCheck_442_; 
v_size_395_ = lean_ctor_get(v_m_392_, 0);
v_buckets_396_ = lean_ctor_get(v_m_392_, 1);
v_isSharedCheck_442_ = !lean_is_exclusive(v_m_392_);
if (v_isSharedCheck_442_ == 0)
{
v___x_398_ = v_m_392_;
v_isShared_399_ = v_isSharedCheck_442_;
goto v_resetjp_397_;
}
else
{
lean_inc(v_buckets_396_);
lean_inc(v_size_395_);
lean_dec(v_m_392_);
v___x_398_ = lean_box(0);
v_isShared_399_ = v_isSharedCheck_442_;
goto v_resetjp_397_;
}
v_resetjp_397_:
{
lean_object* v___x_400_; uint64_t v___y_402_; 
v___x_400_ = lean_array_get_size(v_buckets_396_);
if (lean_obj_tag(v_a_393_) == 0)
{
uint64_t v___x_440_; 
v___x_440_ = 1723ULL;
v___y_402_ = v___x_440_;
goto v___jp_401_;
}
else
{
uint64_t v_hash_441_; 
v_hash_441_ = lean_ctor_get_uint64(v_a_393_, sizeof(void*)*2);
v___y_402_ = v_hash_441_;
goto v___jp_401_;
}
v___jp_401_:
{
uint64_t v___x_403_; uint64_t v___x_404_; uint64_t v_fold_405_; uint64_t v___x_406_; uint64_t v___x_407_; uint64_t v___x_408_; size_t v___x_409_; size_t v___x_410_; size_t v___x_411_; size_t v___x_412_; size_t v___x_413_; lean_object* v_bkt_414_; uint8_t v___x_415_; 
v___x_403_ = 32ULL;
v___x_404_ = lean_uint64_shift_right(v___y_402_, v___x_403_);
v_fold_405_ = lean_uint64_xor(v___y_402_, v___x_404_);
v___x_406_ = 16ULL;
v___x_407_ = lean_uint64_shift_right(v_fold_405_, v___x_406_);
v___x_408_ = lean_uint64_xor(v_fold_405_, v___x_407_);
v___x_409_ = lean_uint64_to_usize(v___x_408_);
v___x_410_ = lean_usize_of_nat(v___x_400_);
v___x_411_ = ((size_t)1ULL);
v___x_412_ = lean_usize_sub(v___x_410_, v___x_411_);
v___x_413_ = lean_usize_land(v___x_409_, v___x_412_);
v_bkt_414_ = lean_array_uget_borrowed(v_buckets_396_, v___x_413_);
v___x_415_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg(v_a_393_, v_bkt_414_);
if (v___x_415_ == 0)
{
lean_object* v___x_416_; lean_object* v_size_x27_417_; lean_object* v___x_418_; lean_object* v_buckets_x27_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; uint8_t v___x_425_; 
v___x_416_ = lean_unsigned_to_nat(1u);
v_size_x27_417_ = lean_nat_add(v_size_395_, v___x_416_);
lean_dec(v_size_395_);
lean_inc(v_bkt_414_);
v___x_418_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_418_, 0, v_a_393_);
lean_ctor_set(v___x_418_, 1, v_b_394_);
lean_ctor_set(v___x_418_, 2, v_bkt_414_);
v_buckets_x27_419_ = lean_array_uset(v_buckets_396_, v___x_413_, v___x_418_);
v___x_420_ = lean_unsigned_to_nat(4u);
v___x_421_ = lean_nat_mul(v_size_x27_417_, v___x_420_);
v___x_422_ = lean_unsigned_to_nat(3u);
v___x_423_ = lean_nat_div(v___x_421_, v___x_422_);
lean_dec(v___x_421_);
v___x_424_ = lean_array_get_size(v_buckets_x27_419_);
v___x_425_ = lean_nat_dec_le(v___x_423_, v___x_424_);
lean_dec(v___x_423_);
if (v___x_425_ == 0)
{
lean_object* v_val_426_; lean_object* v___x_428_; 
v_val_426_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9___redArg(v_buckets_x27_419_);
if (v_isShared_399_ == 0)
{
lean_ctor_set(v___x_398_, 1, v_val_426_);
lean_ctor_set(v___x_398_, 0, v_size_x27_417_);
v___x_428_ = v___x_398_;
goto v_reusejp_427_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v_size_x27_417_);
lean_ctor_set(v_reuseFailAlloc_429_, 1, v_val_426_);
v___x_428_ = v_reuseFailAlloc_429_;
goto v_reusejp_427_;
}
v_reusejp_427_:
{
return v___x_428_;
}
}
else
{
lean_object* v___x_431_; 
if (v_isShared_399_ == 0)
{
lean_ctor_set(v___x_398_, 1, v_buckets_x27_419_);
lean_ctor_set(v___x_398_, 0, v_size_x27_417_);
v___x_431_ = v___x_398_;
goto v_reusejp_430_;
}
else
{
lean_object* v_reuseFailAlloc_432_; 
v_reuseFailAlloc_432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_432_, 0, v_size_x27_417_);
lean_ctor_set(v_reuseFailAlloc_432_, 1, v_buckets_x27_419_);
v___x_431_ = v_reuseFailAlloc_432_;
goto v_reusejp_430_;
}
v_reusejp_430_:
{
return v___x_431_;
}
}
}
else
{
lean_object* v___x_433_; lean_object* v_buckets_x27_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_438_; 
lean_inc(v_bkt_414_);
v___x_433_ = lean_box(0);
v_buckets_x27_434_ = lean_array_uset(v_buckets_396_, v___x_413_, v___x_433_);
v___x_435_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10___redArg(v_a_393_, v_b_394_, v_bkt_414_);
v___x_436_ = lean_array_uset(v_buckets_x27_434_, v___x_413_, v___x_435_);
if (v_isShared_399_ == 0)
{
lean_ctor_set(v___x_398_, 1, v___x_436_);
v___x_438_ = v___x_398_;
goto v_reusejp_437_;
}
else
{
lean_object* v_reuseFailAlloc_439_; 
v_reuseFailAlloc_439_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_439_, 0, v_size_395_);
lean_ctor_set(v_reuseFailAlloc_439_, 1, v___x_436_);
v___x_438_ = v_reuseFailAlloc_439_;
goto v_reusejp_437_;
}
v_reusejp_437_:
{
return v___x_438_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1___redArg(lean_object* v_x_443_, lean_object* v_x_444_, lean_object* v_x_445_){
_start:
{
uint8_t v_stage_u2081_446_; 
v_stage_u2081_446_ = lean_ctor_get_uint8(v_x_443_, sizeof(void*)*2);
if (v_stage_u2081_446_ == 0)
{
lean_object* v_map_u2081_447_; lean_object* v_map_u2082_448_; lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_456_; 
v_map_u2081_447_ = lean_ctor_get(v_x_443_, 0);
v_map_u2082_448_ = lean_ctor_get(v_x_443_, 1);
v_isSharedCheck_456_ = !lean_is_exclusive(v_x_443_);
if (v_isSharedCheck_456_ == 0)
{
v___x_450_ = v_x_443_;
v_isShared_451_ = v_isSharedCheck_456_;
goto v_resetjp_449_;
}
else
{
lean_inc(v_map_u2082_448_);
lean_inc(v_map_u2081_447_);
lean_dec(v_x_443_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_456_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v___x_452_; lean_object* v___x_454_; 
v___x_452_ = l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3___redArg(v_map_u2082_448_, v_x_444_, v_x_445_);
if (v_isShared_451_ == 0)
{
lean_ctor_set(v___x_450_, 1, v___x_452_);
v___x_454_ = v___x_450_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_455_; 
v_reuseFailAlloc_455_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_455_, 0, v_map_u2081_447_);
lean_ctor_set(v_reuseFailAlloc_455_, 1, v___x_452_);
lean_ctor_set_uint8(v_reuseFailAlloc_455_, sizeof(void*)*2, v_stage_u2081_446_);
v___x_454_ = v_reuseFailAlloc_455_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
return v___x_454_;
}
}
}
else
{
lean_object* v_map_u2081_457_; lean_object* v_map_u2082_458_; lean_object* v___x_460_; uint8_t v_isShared_461_; uint8_t v_isSharedCheck_466_; 
v_map_u2081_457_ = lean_ctor_get(v_x_443_, 0);
v_map_u2082_458_ = lean_ctor_get(v_x_443_, 1);
v_isSharedCheck_466_ = !lean_is_exclusive(v_x_443_);
if (v_isSharedCheck_466_ == 0)
{
v___x_460_ = v_x_443_;
v_isShared_461_ = v_isSharedCheck_466_;
goto v_resetjp_459_;
}
else
{
lean_inc(v_map_u2082_458_);
lean_inc(v_map_u2081_457_);
lean_dec(v_x_443_);
v___x_460_ = lean_box(0);
v_isShared_461_ = v_isSharedCheck_466_;
goto v_resetjp_459_;
}
v_resetjp_459_:
{
lean_object* v___x_462_; lean_object* v___x_464_; 
v___x_462_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4___redArg(v_map_u2081_457_, v_x_444_, v_x_445_);
if (v_isShared_461_ == 0)
{
lean_ctor_set(v___x_460_, 0, v___x_462_);
v___x_464_ = v___x_460_;
goto v_reusejp_463_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v___x_462_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v_map_u2082_458_);
lean_ctor_set_uint8(v_reuseFailAlloc_465_, sizeof(void*)*2, v_stage_u2081_446_);
v___x_464_ = v_reuseFailAlloc_465_;
goto v_reusejp_463_;
}
v_reusejp_463_:
{
return v___x_464_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg(lean_object* v_a_467_, lean_object* v_x_468_){
_start:
{
if (lean_obj_tag(v_x_468_) == 0)
{
lean_object* v___x_469_; 
v___x_469_ = lean_box(0);
return v___x_469_;
}
else
{
lean_object* v_key_470_; lean_object* v_value_471_; lean_object* v_tail_472_; uint8_t v___x_473_; 
v_key_470_ = lean_ctor_get(v_x_468_, 0);
v_value_471_ = lean_ctor_get(v_x_468_, 1);
v_tail_472_ = lean_ctor_get(v_x_468_, 2);
v___x_473_ = lean_name_eq(v_key_470_, v_a_467_);
if (v___x_473_ == 0)
{
v_x_468_ = v_tail_472_;
goto _start;
}
else
{
lean_object* v___x_475_; 
lean_inc(v_value_471_);
v___x_475_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_475_, 0, v_value_471_);
return v___x_475_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_a_476_, lean_object* v_x_477_){
_start:
{
lean_object* v_res_478_; 
v_res_478_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg(v_a_476_, v_x_477_);
lean_dec(v_x_477_);
lean_dec(v_a_476_);
return v_res_478_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg(lean_object* v_m_479_, lean_object* v_a_480_){
_start:
{
lean_object* v_buckets_481_; lean_object* v___x_482_; uint64_t v___y_484_; 
v_buckets_481_ = lean_ctor_get(v_m_479_, 1);
v___x_482_ = lean_array_get_size(v_buckets_481_);
if (lean_obj_tag(v_a_480_) == 0)
{
uint64_t v___x_498_; 
v___x_498_ = 1723ULL;
v___y_484_ = v___x_498_;
goto v___jp_483_;
}
else
{
uint64_t v_hash_499_; 
v_hash_499_ = lean_ctor_get_uint64(v_a_480_, sizeof(void*)*2);
v___y_484_ = v_hash_499_;
goto v___jp_483_;
}
v___jp_483_:
{
uint64_t v___x_485_; uint64_t v___x_486_; uint64_t v_fold_487_; uint64_t v___x_488_; uint64_t v___x_489_; uint64_t v___x_490_; size_t v___x_491_; size_t v___x_492_; size_t v___x_493_; size_t v___x_494_; size_t v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; 
v___x_485_ = 32ULL;
v___x_486_ = lean_uint64_shift_right(v___y_484_, v___x_485_);
v_fold_487_ = lean_uint64_xor(v___y_484_, v___x_486_);
v___x_488_ = 16ULL;
v___x_489_ = lean_uint64_shift_right(v_fold_487_, v___x_488_);
v___x_490_ = lean_uint64_xor(v_fold_487_, v___x_489_);
v___x_491_ = lean_uint64_to_usize(v___x_490_);
v___x_492_ = lean_usize_of_nat(v___x_482_);
v___x_493_ = ((size_t)1ULL);
v___x_494_ = lean_usize_sub(v___x_492_, v___x_493_);
v___x_495_ = lean_usize_land(v___x_491_, v___x_494_);
v___x_496_ = lean_array_uget_borrowed(v_buckets_481_, v___x_495_);
v___x_497_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg(v_a_480_, v___x_496_);
return v___x_497_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg___boxed(lean_object* v_m_500_, lean_object* v_a_501_){
_start:
{
lean_object* v_res_502_; 
v_res_502_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg(v_m_500_, v_a_501_);
lean_dec(v_a_501_);
lean_dec_ref(v_m_500_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg(lean_object* v_keys_503_, lean_object* v_vals_504_, lean_object* v_i_505_, lean_object* v_k_506_){
_start:
{
lean_object* v___x_507_; uint8_t v___x_508_; 
v___x_507_ = lean_array_get_size(v_keys_503_);
v___x_508_ = lean_nat_dec_lt(v_i_505_, v___x_507_);
if (v___x_508_ == 0)
{
lean_object* v___x_509_; 
lean_dec(v_i_505_);
v___x_509_ = lean_box(0);
return v___x_509_;
}
else
{
lean_object* v_k_x27_510_; uint8_t v___x_511_; 
v_k_x27_510_ = lean_array_fget_borrowed(v_keys_503_, v_i_505_);
v___x_511_ = lean_name_eq(v_k_506_, v_k_x27_510_);
if (v___x_511_ == 0)
{
lean_object* v___x_512_; lean_object* v___x_513_; 
v___x_512_ = lean_unsigned_to_nat(1u);
v___x_513_ = lean_nat_add(v_i_505_, v___x_512_);
lean_dec(v_i_505_);
v_i_505_ = v___x_513_;
goto _start;
}
else
{
lean_object* v___x_515_; lean_object* v___x_516_; 
v___x_515_ = lean_array_fget_borrowed(v_vals_504_, v_i_505_);
lean_dec(v_i_505_);
lean_inc(v___x_515_);
v___x_516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_516_, 0, v___x_515_);
return v___x_516_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_keys_517_, lean_object* v_vals_518_, lean_object* v_i_519_, lean_object* v_k_520_){
_start:
{
lean_object* v_res_521_; 
v_res_521_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg(v_keys_517_, v_vals_518_, v_i_519_, v_k_520_);
lean_dec(v_k_520_);
lean_dec_ref(v_vals_518_);
lean_dec_ref(v_keys_517_);
return v_res_521_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg(lean_object* v_x_522_, size_t v_x_523_, lean_object* v_x_524_){
_start:
{
if (lean_obj_tag(v_x_522_) == 0)
{
lean_object* v_es_525_; lean_object* v___x_526_; size_t v___x_527_; size_t v___x_528_; lean_object* v_j_529_; lean_object* v___x_530_; 
v_es_525_ = lean_ctor_get(v_x_522_, 0);
v___x_526_ = lean_box(2);
v___x_527_ = ((size_t)31ULL);
v___x_528_ = lean_usize_land(v_x_523_, v___x_527_);
v_j_529_ = lean_usize_to_nat(v___x_528_);
v___x_530_ = lean_array_get_borrowed(v___x_526_, v_es_525_, v_j_529_);
lean_dec(v_j_529_);
switch(lean_obj_tag(v___x_530_))
{
case 0:
{
lean_object* v_key_531_; lean_object* v_val_532_; uint8_t v___x_533_; 
v_key_531_ = lean_ctor_get(v___x_530_, 0);
v_val_532_ = lean_ctor_get(v___x_530_, 1);
v___x_533_ = lean_name_eq(v_x_524_, v_key_531_);
if (v___x_533_ == 0)
{
lean_object* v___x_534_; 
v___x_534_ = lean_box(0);
return v___x_534_;
}
else
{
lean_object* v___x_535_; 
lean_inc(v_val_532_);
v___x_535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_535_, 0, v_val_532_);
return v___x_535_;
}
}
case 1:
{
lean_object* v_node_536_; size_t v___x_537_; size_t v___x_538_; 
v_node_536_ = lean_ctor_get(v___x_530_, 0);
v___x_537_ = ((size_t)5ULL);
v___x_538_ = lean_usize_shift_right(v_x_523_, v___x_537_);
v_x_522_ = v_node_536_;
v_x_523_ = v___x_538_;
goto _start;
}
default: 
{
lean_object* v___x_540_; 
v___x_540_ = lean_box(0);
return v___x_540_;
}
}
}
else
{
lean_object* v_ks_541_; lean_object* v_vs_542_; lean_object* v___x_543_; lean_object* v___x_544_; 
v_ks_541_ = lean_ctor_get(v_x_522_, 0);
v_vs_542_ = lean_ctor_get(v_x_522_, 1);
v___x_543_ = lean_unsigned_to_nat(0u);
v___x_544_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg(v_ks_541_, v_vs_542_, v___x_543_, v_x_524_);
return v___x_544_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_545_, lean_object* v_x_546_, lean_object* v_x_547_){
_start:
{
size_t v_x_1579__boxed_548_; lean_object* v_res_549_; 
v_x_1579__boxed_548_ = lean_unbox_usize(v_x_546_);
lean_dec(v_x_546_);
v_res_549_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg(v_x_545_, v_x_1579__boxed_548_, v_x_547_);
lean_dec(v_x_547_);
lean_dec_ref(v_x_545_);
return v_res_549_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg(lean_object* v_x_550_, lean_object* v_x_551_){
_start:
{
uint64_t v___y_553_; 
if (lean_obj_tag(v_x_551_) == 0)
{
uint64_t v___x_556_; 
v___x_556_ = 1723ULL;
v___y_553_ = v___x_556_;
goto v___jp_552_;
}
else
{
uint64_t v_hash_557_; 
v_hash_557_ = lean_ctor_get_uint64(v_x_551_, sizeof(void*)*2);
v___y_553_ = v_hash_557_;
goto v___jp_552_;
}
v___jp_552_:
{
size_t v___x_554_; lean_object* v___x_555_; 
v___x_554_ = lean_uint64_to_usize(v___y_553_);
v___x_555_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg(v_x_550_, v___x_554_, v_x_551_);
return v___x_555_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg___boxed(lean_object* v_x_558_, lean_object* v_x_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg(v_x_558_, v_x_559_);
lean_dec(v_x_559_);
lean_dec_ref(v_x_558_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg(lean_object* v_x_561_, lean_object* v_x_562_){
_start:
{
uint8_t v_stage_u2081_563_; 
v_stage_u2081_563_ = lean_ctor_get_uint8(v_x_561_, sizeof(void*)*2);
if (v_stage_u2081_563_ == 0)
{
lean_object* v_map_u2081_564_; lean_object* v_map_u2082_565_; lean_object* v___x_566_; 
v_map_u2081_564_ = lean_ctor_get(v_x_561_, 0);
v_map_u2082_565_ = lean_ctor_get(v_x_561_, 1);
v___x_566_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg(v_map_u2082_565_, v_x_562_);
if (lean_obj_tag(v___x_566_) == 0)
{
lean_object* v___x_567_; 
v___x_567_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg(v_map_u2081_564_, v_x_562_);
return v___x_567_;
}
else
{
return v___x_566_;
}
}
else
{
lean_object* v_map_u2081_568_; lean_object* v___x_569_; 
v_map_u2081_568_ = lean_ctor_get(v_x_561_, 0);
v___x_569_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg(v_map_u2081_568_, v_x_562_);
return v___x_569_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg___boxed(lean_object* v_x_570_, lean_object* v_x_571_){
_start:
{
lean_object* v_res_572_; 
v_res_572_ = l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg(v_x_570_, v_x_571_);
lean_dec(v_x_571_);
lean_dec_ref(v_x_570_);
return v_res_572_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_addAliasEntry_spec__2(lean_object* v_a_573_, lean_object* v_x_574_){
_start:
{
if (lean_obj_tag(v_x_574_) == 0)
{
uint8_t v___x_575_; 
v___x_575_ = 0;
return v___x_575_;
}
else
{
lean_object* v_head_576_; lean_object* v_tail_577_; uint8_t v___x_578_; 
v_head_576_ = lean_ctor_get(v_x_574_, 0);
v_tail_577_ = lean_ctor_get(v_x_574_, 1);
v___x_578_ = lean_name_eq(v_a_573_, v_head_576_);
if (v___x_578_ == 0)
{
v_x_574_ = v_tail_577_;
goto _start;
}
else
{
return v___x_578_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_addAliasEntry_spec__2___boxed(lean_object* v_a_580_, lean_object* v_x_581_){
_start:
{
uint8_t v_res_582_; lean_object* v_r_583_; 
v_res_582_ = l_List_elem___at___00Lean_addAliasEntry_spec__2(v_a_580_, v_x_581_);
lean_dec(v_x_581_);
lean_dec(v_a_580_);
v_r_583_ = lean_box(v_res_582_);
return v_r_583_;
}
}
LEAN_EXPORT lean_object* l_Lean_addAliasEntry(lean_object* v_s_584_, lean_object* v_e_585_){
_start:
{
lean_object* v_fst_586_; lean_object* v_snd_587_; lean_object* v___x_589_; uint8_t v_isShared_590_; uint8_t v_isSharedCheck_603_; 
v_fst_586_ = lean_ctor_get(v_e_585_, 0);
v_snd_587_ = lean_ctor_get(v_e_585_, 1);
v_isSharedCheck_603_ = !lean_is_exclusive(v_e_585_);
if (v_isSharedCheck_603_ == 0)
{
v___x_589_ = v_e_585_;
v_isShared_590_ = v_isSharedCheck_603_;
goto v_resetjp_588_;
}
else
{
lean_inc(v_snd_587_);
lean_inc(v_fst_586_);
lean_dec(v_e_585_);
v___x_589_ = lean_box(0);
v_isShared_590_ = v_isSharedCheck_603_;
goto v_resetjp_588_;
}
v_resetjp_588_:
{
lean_object* v___x_591_; 
v___x_591_ = l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg(v_s_584_, v_fst_586_);
if (lean_obj_tag(v___x_591_) == 0)
{
lean_object* v___x_592_; lean_object* v___x_594_; 
v___x_592_ = lean_box(0);
if (v_isShared_590_ == 0)
{
lean_ctor_set_tag(v___x_589_, 1);
lean_ctor_set(v___x_589_, 1, v___x_592_);
lean_ctor_set(v___x_589_, 0, v_snd_587_);
v___x_594_ = v___x_589_;
goto v_reusejp_593_;
}
else
{
lean_object* v_reuseFailAlloc_596_; 
v_reuseFailAlloc_596_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_596_, 0, v_snd_587_);
lean_ctor_set(v_reuseFailAlloc_596_, 1, v___x_592_);
v___x_594_ = v_reuseFailAlloc_596_;
goto v_reusejp_593_;
}
v_reusejp_593_:
{
lean_object* v___x_595_; 
v___x_595_ = l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1___redArg(v_s_584_, v_fst_586_, v___x_594_);
return v___x_595_;
}
}
else
{
lean_object* v_val_597_; uint8_t v___x_598_; 
v_val_597_ = lean_ctor_get(v___x_591_, 0);
lean_inc(v_val_597_);
lean_dec_ref_known(v___x_591_, 1);
v___x_598_ = l_List_elem___at___00Lean_addAliasEntry_spec__2(v_snd_587_, v_val_597_);
if (v___x_598_ == 0)
{
lean_object* v___x_600_; 
if (v_isShared_590_ == 0)
{
lean_ctor_set_tag(v___x_589_, 1);
lean_ctor_set(v___x_589_, 1, v_val_597_);
lean_ctor_set(v___x_589_, 0, v_snd_587_);
v___x_600_ = v___x_589_;
goto v_reusejp_599_;
}
else
{
lean_object* v_reuseFailAlloc_602_; 
v_reuseFailAlloc_602_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_602_, 0, v_snd_587_);
lean_ctor_set(v_reuseFailAlloc_602_, 1, v_val_597_);
v___x_600_ = v_reuseFailAlloc_602_;
goto v_reusejp_599_;
}
v_reusejp_599_:
{
lean_object* v___x_601_; 
v___x_601_ = l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1___redArg(v_s_584_, v_fst_586_, v___x_600_);
return v___x_601_;
}
}
else
{
lean_dec(v_val_597_);
lean_del_object(v___x_589_);
lean_dec(v_snd_587_);
lean_dec(v_fst_586_);
return v_s_584_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0(lean_object* v_00_u03b2_604_, lean_object* v_x_605_, lean_object* v_x_606_){
_start:
{
lean_object* v___x_607_; 
v___x_607_ = l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg(v_x_605_, v_x_606_);
return v___x_607_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___boxed(lean_object* v_00_u03b2_608_, lean_object* v_x_609_, lean_object* v_x_610_){
_start:
{
lean_object* v_res_611_; 
v_res_611_ = l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0(v_00_u03b2_608_, v_x_609_, v_x_610_);
lean_dec(v_x_610_);
lean_dec_ref(v_x_609_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1(lean_object* v_00_u03b2_612_, lean_object* v_x_613_, lean_object* v_x_614_, lean_object* v_x_615_){
_start:
{
lean_object* v___x_616_; 
v___x_616_ = l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1___redArg(v_x_613_, v_x_614_, v_x_615_);
return v___x_616_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0(lean_object* v_00_u03b2_617_, lean_object* v_x_618_, lean_object* v_x_619_){
_start:
{
lean_object* v___x_620_; 
v___x_620_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg(v_x_618_, v_x_619_);
return v___x_620_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___boxed(lean_object* v_00_u03b2_621_, lean_object* v_x_622_, lean_object* v_x_623_){
_start:
{
lean_object* v_res_624_; 
v_res_624_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0(v_00_u03b2_621_, v_x_622_, v_x_623_);
lean_dec(v_x_623_);
lean_dec_ref(v_x_622_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1(lean_object* v_00_u03b2_625_, lean_object* v_m_626_, lean_object* v_a_627_){
_start:
{
lean_object* v___x_628_; 
v___x_628_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg(v_m_626_, v_a_627_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___boxed(lean_object* v_00_u03b2_629_, lean_object* v_m_630_, lean_object* v_a_631_){
_start:
{
lean_object* v_res_632_; 
v_res_632_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1(v_00_u03b2_629_, v_m_630_, v_a_631_);
lean_dec(v_a_631_);
lean_dec_ref(v_m_630_);
return v_res_632_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3(lean_object* v_00_u03b2_633_, lean_object* v_x_634_, lean_object* v_x_635_, lean_object* v_x_636_){
_start:
{
lean_object* v___x_637_; 
v___x_637_ = l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3___redArg(v_x_634_, v_x_635_, v_x_636_);
return v___x_637_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4(lean_object* v_00_u03b2_638_, lean_object* v_m_639_, lean_object* v_a_640_, lean_object* v_b_641_){
_start:
{
lean_object* v___x_642_; 
v___x_642_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4___redArg(v_m_639_, v_a_640_, v_b_641_);
return v___x_642_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_643_, lean_object* v_x_644_, size_t v_x_645_, lean_object* v_x_646_){
_start:
{
lean_object* v___x_647_; 
v___x_647_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg(v_x_644_, v_x_645_, v_x_646_);
return v___x_647_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_648_, lean_object* v_x_649_, lean_object* v_x_650_, lean_object* v_x_651_){
_start:
{
size_t v_x_1744__boxed_652_; lean_object* v_res_653_; 
v_x_1744__boxed_652_ = lean_unbox_usize(v_x_650_);
lean_dec(v_x_650_);
v_res_653_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1(v_00_u03b2_648_, v_x_649_, v_x_1744__boxed_652_, v_x_651_);
lean_dec(v_x_651_);
lean_dec_ref(v_x_649_);
return v_res_653_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_654_, lean_object* v_a_655_, lean_object* v_x_656_){
_start:
{
lean_object* v___x_657_; 
v___x_657_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg(v_a_655_, v_x_656_);
return v___x_657_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03b2_658_, lean_object* v_a_659_, lean_object* v_x_660_){
_start:
{
lean_object* v_res_661_; 
v_res_661_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3(v_00_u03b2_658_, v_a_659_, v_x_660_);
lean_dec(v_x_660_);
lean_dec(v_a_659_);
return v_res_661_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6(lean_object* v_00_u03b2_662_, lean_object* v_x_663_, size_t v_x_664_, size_t v_x_665_, lean_object* v_x_666_, lean_object* v_x_667_){
_start:
{
lean_object* v___x_668_; 
v___x_668_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(v_x_663_, v_x_664_, v_x_665_, v_x_666_, v_x_667_);
return v___x_668_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___boxed(lean_object* v_00_u03b2_669_, lean_object* v_x_670_, lean_object* v_x_671_, lean_object* v_x_672_, lean_object* v_x_673_, lean_object* v_x_674_){
_start:
{
size_t v_x_1760__boxed_675_; size_t v_x_1761__boxed_676_; lean_object* v_res_677_; 
v_x_1760__boxed_675_ = lean_unbox_usize(v_x_671_);
lean_dec(v_x_671_);
v_x_1761__boxed_676_ = lean_unbox_usize(v_x_672_);
lean_dec(v_x_672_);
v_res_677_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6(v_00_u03b2_669_, v_x_670_, v_x_1760__boxed_675_, v_x_1761__boxed_676_, v_x_673_, v_x_674_);
return v_res_677_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8(lean_object* v_00_u03b2_678_, lean_object* v_a_679_, lean_object* v_x_680_){
_start:
{
uint8_t v___x_681_; 
v___x_681_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg(v_a_679_, v_x_680_);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___boxed(lean_object* v_00_u03b2_682_, lean_object* v_a_683_, lean_object* v_x_684_){
_start:
{
uint8_t v_res_685_; lean_object* v_r_686_; 
v_res_685_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8(v_00_u03b2_682_, v_a_683_, v_x_684_);
lean_dec(v_x_684_);
lean_dec(v_a_683_);
v_r_686_ = lean_box(v_res_685_);
return v_r_686_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9(lean_object* v_00_u03b2_687_, lean_object* v_data_688_){
_start:
{
lean_object* v___x_689_; 
v___x_689_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9___redArg(v_data_688_);
return v___x_689_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10(lean_object* v_00_u03b2_690_, lean_object* v_a_691_, lean_object* v_b_692_, lean_object* v_x_693_){
_start:
{
lean_object* v___x_694_; 
v___x_694_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10___redArg(v_a_691_, v_b_692_, v_x_693_);
return v___x_694_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4(lean_object* v_00_u03b2_695_, lean_object* v_keys_696_, lean_object* v_vals_697_, lean_object* v_heq_698_, lean_object* v_i_699_, lean_object* v_k_700_){
_start:
{
lean_object* v___x_701_; 
v___x_701_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg(v_keys_696_, v_vals_697_, v_i_699_, v_k_700_);
return v___x_701_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___boxed(lean_object* v_00_u03b2_702_, lean_object* v_keys_703_, lean_object* v_vals_704_, lean_object* v_heq_705_, lean_object* v_i_706_, lean_object* v_k_707_){
_start:
{
lean_object* v_res_708_; 
v_res_708_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4(v_00_u03b2_702_, v_keys_703_, v_vals_704_, v_heq_705_, v_i_706_, v_k_707_);
lean_dec(v_k_707_);
lean_dec_ref(v_vals_704_);
lean_dec_ref(v_keys_703_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9(lean_object* v_00_u03b2_709_, lean_object* v_n_710_, lean_object* v_k_711_, lean_object* v_v_712_){
_start:
{
lean_object* v___x_713_; 
v___x_713_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9___redArg(v_n_710_, v_k_711_, v_v_712_);
return v___x_713_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10(lean_object* v_00_u03b2_714_, size_t v_depth_715_, lean_object* v_keys_716_, lean_object* v_vals_717_, lean_object* v_heq_718_, lean_object* v_i_719_, lean_object* v_entries_720_){
_start:
{
lean_object* v___x_721_; 
v___x_721_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg(v_depth_715_, v_keys_716_, v_vals_717_, v_i_719_, v_entries_720_);
return v___x_721_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___boxed(lean_object* v_00_u03b2_722_, lean_object* v_depth_723_, lean_object* v_keys_724_, lean_object* v_vals_725_, lean_object* v_heq_726_, lean_object* v_i_727_, lean_object* v_entries_728_){
_start:
{
size_t v_depth_boxed_729_; lean_object* v_res_730_; 
v_depth_boxed_729_ = lean_unbox_usize(v_depth_723_);
lean_dec(v_depth_723_);
v_res_730_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10(v_00_u03b2_722_, v_depth_boxed_729_, v_keys_724_, v_vals_725_, v_heq_726_, v_i_727_, v_entries_728_);
lean_dec_ref(v_vals_725_);
lean_dec_ref(v_keys_724_);
return v_res_730_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14(lean_object* v_00_u03b2_731_, lean_object* v_i_732_, lean_object* v_source_733_, lean_object* v_target_734_){
_start:
{
lean_object* v___x_735_; 
v___x_735_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg(v_i_732_, v_source_733_, v_target_734_);
return v___x_735_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11(lean_object* v_00_u03b2_736_, lean_object* v_x_737_, lean_object* v_x_738_, lean_object* v_x_739_, lean_object* v_x_740_){
_start:
{
lean_object* v___x_741_; 
v___x_741_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg(v_x_737_, v_x_738_, v_x_739_, v_x_740_);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14_spec__16(lean_object* v_00_u03b2_742_, lean_object* v_x_743_, lean_object* v_x_744_){
_start:
{
lean_object* v___x_745_; 
v___x_745_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14_spec__16___redArg(v_x_743_, v_x_744_);
return v___x_745_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__1___redArg(lean_object* v_m_746_){
_start:
{
uint8_t v_stage_u2081_747_; 
v_stage_u2081_747_ = lean_ctor_get_uint8(v_m_746_, sizeof(void*)*2);
if (v_stage_u2081_747_ == 0)
{
return v_m_746_;
}
else
{
lean_object* v_map_u2081_748_; lean_object* v_map_u2082_749_; lean_object* v___x_751_; uint8_t v_isShared_752_; uint8_t v_isSharedCheck_757_; 
v_map_u2081_748_ = lean_ctor_get(v_m_746_, 0);
v_map_u2082_749_ = lean_ctor_get(v_m_746_, 1);
v_isSharedCheck_757_ = !lean_is_exclusive(v_m_746_);
if (v_isSharedCheck_757_ == 0)
{
v___x_751_ = v_m_746_;
v_isShared_752_ = v_isSharedCheck_757_;
goto v_resetjp_750_;
}
else
{
lean_inc(v_map_u2082_749_);
lean_inc(v_map_u2081_748_);
lean_dec(v_m_746_);
v___x_751_ = lean_box(0);
v_isShared_752_ = v_isSharedCheck_757_;
goto v_resetjp_750_;
}
v_resetjp_750_:
{
uint8_t v___x_753_; lean_object* v___x_755_; 
v___x_753_ = 0;
if (v_isShared_752_ == 0)
{
v___x_755_ = v___x_751_;
goto v_reusejp_754_;
}
else
{
lean_object* v_reuseFailAlloc_756_; 
v_reuseFailAlloc_756_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_756_, 0, v_map_u2081_748_);
lean_ctor_set(v_reuseFailAlloc_756_, 1, v_map_u2082_749_);
v___x_755_ = v_reuseFailAlloc_756_;
goto v_reusejp_754_;
}
v_reusejp_754_:
{
lean_ctor_set_uint8(v___x_755_, sizeof(void*)*2, v___x_753_);
return v___x_755_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__1(lean_object* v_00_u03b2_758_, lean_object* v_m_759_){
_start:
{
lean_object* v___x_760_; 
v___x_760_ = l_Lean_SMap_switch___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__1___redArg(v_m_759_);
return v___x_760_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(lean_object* v_es_761_){
_start:
{
lean_object* v___x_762_; 
v___x_762_ = lean_array_mk(v_es_761_);
return v___x_762_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_as_763_, size_t v_i_764_, size_t v_stop_765_, lean_object* v_b_766_){
_start:
{
uint8_t v___x_767_; 
v___x_767_ = lean_usize_dec_eq(v_i_764_, v_stop_765_);
if (v___x_767_ == 0)
{
lean_object* v___x_768_; lean_object* v___x_769_; size_t v___x_770_; size_t v___x_771_; 
v___x_768_ = lean_array_uget_borrowed(v_as_763_, v_i_764_);
lean_inc(v___x_768_);
v___x_769_ = l_Lean_addAliasEntry(v_b_766_, v___x_768_);
v___x_770_ = ((size_t)1ULL);
v___x_771_ = lean_usize_add(v_i_764_, v___x_770_);
v_i_764_ = v___x_771_;
v_b_766_ = v___x_769_;
goto _start;
}
else
{
return v_b_766_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_as_773_, lean_object* v_i_774_, lean_object* v_stop_775_, lean_object* v_b_776_){
_start:
{
size_t v_i_boxed_777_; size_t v_stop_boxed_778_; lean_object* v_res_779_; 
v_i_boxed_777_ = lean_unbox_usize(v_i_774_);
lean_dec(v_i_774_);
v_stop_boxed_778_ = lean_unbox_usize(v_stop_775_);
lean_dec(v_stop_775_);
v_res_779_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__0(v_as_773_, v_i_boxed_777_, v_stop_boxed_778_, v_b_776_);
lean_dec_ref(v_as_773_);
return v_res_779_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__1(lean_object* v_as_780_, size_t v_i_781_, size_t v_stop_782_, lean_object* v_b_783_){
_start:
{
lean_object* v___y_785_; uint8_t v___x_789_; 
v___x_789_ = lean_usize_dec_eq(v_i_781_, v_stop_782_);
if (v___x_789_ == 0)
{
lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; uint8_t v___x_793_; 
v___x_790_ = lean_array_uget_borrowed(v_as_780_, v_i_781_);
v___x_791_ = lean_unsigned_to_nat(0u);
v___x_792_ = lean_array_get_size(v___x_790_);
v___x_793_ = lean_nat_dec_lt(v___x_791_, v___x_792_);
if (v___x_793_ == 0)
{
v___y_785_ = v_b_783_;
goto v___jp_784_;
}
else
{
size_t v___x_794_; size_t v___x_795_; lean_object* v___x_796_; 
v___x_794_ = ((size_t)0ULL);
v___x_795_ = lean_usize_of_nat(v___x_792_);
v___x_796_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__0(v___x_790_, v___x_794_, v___x_795_, v_b_783_);
v___y_785_ = v___x_796_;
goto v___jp_784_;
}
}
else
{
return v_b_783_;
}
v___jp_784_:
{
size_t v___x_786_; size_t v___x_787_; 
v___x_786_ = ((size_t)1ULL);
v___x_787_ = lean_usize_add(v_i_781_, v___x_786_);
v_i_781_ = v___x_787_;
v_b_783_ = v___y_785_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__1___boxed(lean_object* v_as_797_, lean_object* v_i_798_, lean_object* v_stop_799_, lean_object* v_b_800_){
_start:
{
size_t v_i_boxed_801_; size_t v_stop_boxed_802_; lean_object* v_res_803_; 
v_i_boxed_801_ = lean_unbox_usize(v_i_798_);
lean_dec(v_i_798_);
v_stop_boxed_802_ = lean_unbox_usize(v_stop_799_);
lean_dec(v_stop_799_);
v_res_803_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__1(v_as_797_, v_i_boxed_801_, v_stop_boxed_802_, v_b_800_);
lean_dec_ref(v_as_797_);
return v_res_803_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0(lean_object* v_initState_804_, lean_object* v_as_805_){
_start:
{
lean_object* v___x_806_; lean_object* v___x_807_; uint8_t v___x_808_; 
v___x_806_ = lean_unsigned_to_nat(0u);
v___x_807_ = lean_array_get_size(v_as_805_);
v___x_808_ = lean_nat_dec_lt(v___x_806_, v___x_807_);
if (v___x_808_ == 0)
{
return v_initState_804_;
}
else
{
size_t v___x_809_; size_t v___x_810_; lean_object* v___x_811_; 
v___x_809_ = ((size_t)0ULL);
v___x_810_ = lean_usize_of_nat(v___x_807_);
v___x_811_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__1(v_as_805_, v___x_809_, v___x_810_, v_initState_804_);
return v___x_811_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0___boxed(lean_object* v_initState_812_, lean_object* v_as_813_){
_start:
{
lean_object* v_res_814_; 
v_res_814_ = l_Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0(v_initState_812_, v_as_813_);
lean_dec_ref(v_as_813_);
return v_res_814_;
}
}
static lean_object* _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_815_ = lean_box(0);
v___x_816_ = lean_unsigned_to_nat(16u);
v___x_817_ = lean_mk_array(v___x_816_, v___x_815_);
return v___x_817_;
}
}
static lean_object* _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_818_ = lean_obj_once(&l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_, &l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once, _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_);
v___x_819_ = lean_unsigned_to_nat(0u);
v___x_820_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_820_, 0, v___x_819_);
lean_ctor_set(v___x_820_, 1, v___x_818_);
return v___x_820_;
}
}
static lean_object* _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_821_; 
v___x_821_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_821_;
}
}
static lean_object* _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_822_; lean_object* v___x_823_; 
v___x_822_ = lean_obj_once(&l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_, &l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once, _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_);
v___x_823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_823_, 0, v___x_822_);
return v___x_823_;
}
}
static lean_object* _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_824_; lean_object* v___x_825_; uint8_t v___x_826_; lean_object* v___x_827_; 
v___x_824_ = lean_obj_once(&l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_, &l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once, _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_);
v___x_825_ = lean_obj_once(&l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_, &l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once, _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_);
v___x_826_ = 1;
v___x_827_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_827_, 0, v___x_825_);
lean_ctor_set(v___x_827_, 1, v___x_824_);
lean_ctor_set_uint8(v___x_827_, sizeof(void*)*2, v___x_826_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(lean_object* v_es_828_){
_start:
{
lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; 
v___x_829_ = lean_obj_once(&l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_, &l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once, _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_);
v___x_830_ = l_Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0(v___x_829_, v_es_828_);
v___x_831_ = l_Lean_SMap_switch___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__1___redArg(v___x_830_);
return v___x_831_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____boxed(lean_object* v_es_832_){
_start:
{
lean_object* v_res_833_; 
v_res_833_ = l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(v_es_832_);
lean_dec_ref(v_es_832_);
return v_res_833_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_850_; lean_object* v___x_851_; 
v___x_850_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_));
v___x_851_ = l_Lean_registerSimplePersistentEnvExtension___redArg(v___x_850_);
return v___x_851_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____boxed(lean_object* v_a_852_){
_start:
{
lean_object* v_res_853_; 
v_res_853_ = l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_();
return v_res_853_;
}
}
LEAN_EXPORT lean_object* l_Lean_addAlias(lean_object* v_env_854_, lean_object* v_a_855_, lean_object* v_e_856_){
_start:
{
lean_object* v___x_857_; lean_object* v_toEnvExtension_858_; lean_object* v_asyncMode_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; 
v___x_857_ = l_Lean_aliasExtension;
v_toEnvExtension_858_ = lean_ctor_get(v___x_857_, 0);
v_asyncMode_859_ = lean_ctor_get(v_toEnvExtension_858_, 2);
v___x_860_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_860_, 0, v_a_855_);
lean_ctor_set(v___x_860_, 1, v_e_856_);
v___x_861_ = lean_box(0);
v___x_862_ = lean_box(0);
v___x_863_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_857_, v_env_854_, v___x_860_, v_asyncMode_859_, v___x_861_, v___x_862_);
return v___x_863_;
}
}
static lean_object* _init_l_Lean_getAliasState___closed__0(void){
_start:
{
lean_object* v___x_864_; 
v___x_864_ = l_Lean_SMap_instInhabited___redArg();
return v___x_864_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAliasState(lean_object* v_env_865_){
_start:
{
lean_object* v___x_866_; lean_object* v_toEnvExtension_867_; lean_object* v_asyncMode_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; 
v___x_866_ = l_Lean_aliasExtension;
v_toEnvExtension_867_ = lean_ctor_get(v___x_866_, 0);
v_asyncMode_868_ = lean_ctor_get(v_toEnvExtension_867_, 2);
v___x_869_ = lean_obj_once(&l_Lean_getAliasState___closed__0, &l_Lean_getAliasState___closed__0_once, _init_l_Lean_getAliasState___closed__0);
v___x_870_ = lean_box(0);
v___x_871_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_869_, v___x_866_, v_env_865_, v_asyncMode_868_, v___x_870_);
return v___x_871_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_getAliases_spec__0(lean_object* v_env_872_, uint8_t v_skipProtected_873_, lean_object* v_a_874_, lean_object* v_a_875_){
_start:
{
if (lean_obj_tag(v_a_874_) == 0)
{
lean_object* v___x_876_; 
lean_dec_ref(v_env_872_);
v___x_876_ = l_List_reverse___redArg(v_a_875_);
return v___x_876_;
}
else
{
lean_object* v_head_877_; lean_object* v_tail_878_; lean_object* v___x_880_; uint8_t v_isShared_881_; uint8_t v_isSharedCheck_889_; 
v_head_877_ = lean_ctor_get(v_a_874_, 0);
v_tail_878_ = lean_ctor_get(v_a_874_, 1);
v_isSharedCheck_889_ = !lean_is_exclusive(v_a_874_);
if (v_isSharedCheck_889_ == 0)
{
v___x_880_ = v_a_874_;
v_isShared_881_ = v_isSharedCheck_889_;
goto v_resetjp_879_;
}
else
{
lean_inc(v_tail_878_);
lean_inc(v_head_877_);
lean_dec(v_a_874_);
v___x_880_ = lean_box(0);
v_isShared_881_ = v_isSharedCheck_889_;
goto v_resetjp_879_;
}
v_resetjp_879_:
{
uint8_t v___x_882_; 
lean_inc(v_head_877_);
lean_inc_ref(v_env_872_);
v___x_882_ = l_Lean_isProtected(v_env_872_, v_head_877_);
if (v___x_882_ == 0)
{
if (v_skipProtected_873_ == 0)
{
lean_del_object(v___x_880_);
lean_dec(v_head_877_);
v_a_874_ = v_tail_878_;
goto _start;
}
else
{
lean_object* v___x_885_; 
if (v_isShared_881_ == 0)
{
lean_ctor_set(v___x_880_, 1, v_a_875_);
v___x_885_ = v___x_880_;
goto v_reusejp_884_;
}
else
{
lean_object* v_reuseFailAlloc_887_; 
v_reuseFailAlloc_887_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_887_, 0, v_head_877_);
lean_ctor_set(v_reuseFailAlloc_887_, 1, v_a_875_);
v___x_885_ = v_reuseFailAlloc_887_;
goto v_reusejp_884_;
}
v_reusejp_884_:
{
v_a_874_ = v_tail_878_;
v_a_875_ = v___x_885_;
goto _start;
}
}
}
else
{
lean_del_object(v___x_880_);
lean_dec(v_head_877_);
v_a_874_ = v_tail_878_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_getAliases_spec__0___boxed(lean_object* v_env_890_, lean_object* v_skipProtected_891_, lean_object* v_a_892_, lean_object* v_a_893_){
_start:
{
uint8_t v_skipProtected_boxed_894_; lean_object* v_res_895_; 
v_skipProtected_boxed_894_ = lean_unbox(v_skipProtected_891_);
v_res_895_ = l_List_filterTR_loop___at___00Lean_getAliases_spec__0(v_env_890_, v_skipProtected_boxed_894_, v_a_892_, v_a_893_);
return v_res_895_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAliases(lean_object* v_env_896_, lean_object* v_a_897_, uint8_t v_skipProtected_898_){
_start:
{
lean_object* v___x_899_; lean_object* v_toEnvExtension_900_; lean_object* v_asyncMode_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; 
v___x_899_ = l_Lean_aliasExtension;
v_toEnvExtension_900_ = lean_ctor_get(v___x_899_, 0);
v_asyncMode_901_ = lean_ctor_get(v_toEnvExtension_900_, 2);
v___x_902_ = lean_obj_once(&l_Lean_getAliasState___closed__0, &l_Lean_getAliasState___closed__0_once, _init_l_Lean_getAliasState___closed__0);
v___x_903_ = lean_box(0);
lean_inc_ref(v_env_896_);
v___x_904_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_902_, v___x_899_, v_env_896_, v_asyncMode_901_, v___x_903_);
v___x_905_ = l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg(v___x_904_, v_a_897_);
lean_dec(v___x_904_);
if (lean_obj_tag(v___x_905_) == 0)
{
lean_object* v___x_906_; 
lean_dec_ref(v_env_896_);
v___x_906_ = lean_box(0);
return v___x_906_;
}
else
{
if (v_skipProtected_898_ == 0)
{
lean_object* v_val_907_; 
lean_dec_ref(v_env_896_);
v_val_907_ = lean_ctor_get(v___x_905_, 0);
lean_inc(v_val_907_);
lean_dec_ref_known(v___x_905_, 1);
return v_val_907_;
}
else
{
lean_object* v_val_908_; lean_object* v___x_909_; lean_object* v___x_910_; 
v_val_908_ = lean_ctor_get(v___x_905_, 0);
lean_inc(v_val_908_);
lean_dec_ref_known(v___x_905_, 1);
v___x_909_ = lean_box(0);
v___x_910_ = l_List_filterTR_loop___at___00Lean_getAliases_spec__0(v_env_896_, v_skipProtected_898_, v_val_908_, v___x_909_);
return v___x_910_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getAliases___boxed(lean_object* v_env_911_, lean_object* v_a_912_, lean_object* v_skipProtected_913_){
_start:
{
uint8_t v_skipProtected_boxed_914_; lean_object* v_res_915_; 
v_skipProtected_boxed_914_ = lean_unbox(v_skipProtected_913_);
v_res_915_ = l_Lean_getAliases(v_env_911_, v_a_912_, v_skipProtected_boxed_914_);
lean_dec(v_a_912_);
return v_res_915_;
}
}
LEAN_EXPORT lean_object* l_Lean_getRevAliases___lam__0(lean_object* v_e_916_, lean_object* v_as_917_, lean_object* v_a_918_, lean_object* v_es_919_){
_start:
{
uint8_t v___x_920_; 
v___x_920_ = l_List_elem___at___00Lean_addAliasEntry_spec__2(v_e_916_, v_es_919_);
if (v___x_920_ == 0)
{
lean_dec(v_a_918_);
return v_as_917_;
}
else
{
lean_object* v___x_921_; 
v___x_921_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_921_, 0, v_a_918_);
lean_ctor_set(v___x_921_, 1, v_as_917_);
return v___x_921_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getRevAliases___lam__0___boxed(lean_object* v_e_922_, lean_object* v_as_923_, lean_object* v_a_924_, lean_object* v_es_925_){
_start:
{
lean_object* v_res_926_; 
v_res_926_ = l_Lean_getRevAliases___lam__0(v_e_922_, v_as_923_, v_a_924_, v_es_925_);
lean_dec(v_es_925_);
lean_dec(v_e_922_);
return v_res_926_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg(lean_object* v_f_927_, lean_object* v_keys_928_, lean_object* v_vals_929_, lean_object* v_i_930_, lean_object* v_acc_931_){
_start:
{
lean_object* v___x_932_; uint8_t v___x_933_; 
v___x_932_ = lean_array_get_size(v_keys_928_);
v___x_933_ = lean_nat_dec_lt(v_i_930_, v___x_932_);
if (v___x_933_ == 0)
{
lean_dec(v_i_930_);
lean_dec(v_f_927_);
return v_acc_931_;
}
else
{
lean_object* v_k_934_; lean_object* v_v_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; 
v_k_934_ = lean_array_fget_borrowed(v_keys_928_, v_i_930_);
v_v_935_ = lean_array_fget_borrowed(v_vals_929_, v_i_930_);
lean_inc(v_f_927_);
lean_inc(v_v_935_);
lean_inc(v_k_934_);
v___x_936_ = lean_apply_3(v_f_927_, v_acc_931_, v_k_934_, v_v_935_);
v___x_937_ = lean_unsigned_to_nat(1u);
v___x_938_ = lean_nat_add(v_i_930_, v___x_937_);
lean_dec(v_i_930_);
v_i_930_ = v___x_938_;
v_acc_931_ = v___x_936_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg___boxed(lean_object* v_f_940_, lean_object* v_keys_941_, lean_object* v_vals_942_, lean_object* v_i_943_, lean_object* v_acc_944_){
_start:
{
lean_object* v_res_945_; 
v_res_945_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg(v_f_940_, v_keys_941_, v_vals_942_, v_i_943_, v_acc_944_);
lean_dec_ref(v_vals_942_);
lean_dec_ref(v_keys_941_);
return v_res_945_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(lean_object* v_f_946_, lean_object* v_as_947_, size_t v_i_948_, size_t v_stop_949_, lean_object* v_b_950_){
_start:
{
lean_object* v___y_952_; uint8_t v___x_956_; 
v___x_956_ = lean_usize_dec_eq(v_i_948_, v_stop_949_);
if (v___x_956_ == 0)
{
lean_object* v___x_957_; 
v___x_957_ = lean_array_uget_borrowed(v_as_947_, v_i_948_);
switch(lean_obj_tag(v___x_957_))
{
case 0:
{
lean_object* v_key_958_; lean_object* v_val_959_; lean_object* v___x_960_; 
v_key_958_ = lean_ctor_get(v___x_957_, 0);
v_val_959_ = lean_ctor_get(v___x_957_, 1);
lean_inc(v_f_946_);
lean_inc(v_val_959_);
lean_inc(v_key_958_);
v___x_960_ = lean_apply_3(v_f_946_, v_b_950_, v_key_958_, v_val_959_);
v___y_952_ = v___x_960_;
goto v___jp_951_;
}
case 1:
{
lean_object* v_node_961_; lean_object* v___x_962_; 
v_node_961_ = lean_ctor_get(v___x_957_, 0);
lean_inc(v_f_946_);
v___x_962_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(v_f_946_, v_node_961_, v_b_950_);
v___y_952_ = v___x_962_;
goto v___jp_951_;
}
default: 
{
v___y_952_ = v_b_950_;
goto v___jp_951_;
}
}
}
else
{
lean_dec(v_f_946_);
return v_b_950_;
}
v___jp_951_:
{
size_t v___x_953_; size_t v___x_954_; 
v___x_953_ = ((size_t)1ULL);
v___x_954_ = lean_usize_add(v_i_948_, v___x_953_);
v_i_948_ = v___x_954_;
v_b_950_ = v___y_952_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_f_963_, lean_object* v_x_964_, lean_object* v_x_965_){
_start:
{
if (lean_obj_tag(v_x_964_) == 0)
{
lean_object* v_es_966_; lean_object* v___x_967_; lean_object* v___x_968_; uint8_t v___x_969_; 
v_es_966_ = lean_ctor_get(v_x_964_, 0);
v___x_967_ = lean_unsigned_to_nat(0u);
v___x_968_ = lean_array_get_size(v_es_966_);
v___x_969_ = lean_nat_dec_lt(v___x_967_, v___x_968_);
if (v___x_969_ == 0)
{
lean_dec(v_f_963_);
return v_x_965_;
}
else
{
size_t v___x_970_; size_t v___x_971_; lean_object* v___x_972_; 
v___x_970_ = ((size_t)0ULL);
v___x_971_ = lean_usize_of_nat(v___x_968_);
v___x_972_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(v_f_963_, v_es_966_, v___x_970_, v___x_971_, v_x_965_);
return v___x_972_;
}
}
else
{
lean_object* v_ks_973_; lean_object* v_vs_974_; lean_object* v___x_975_; lean_object* v___x_976_; 
v_ks_973_ = lean_ctor_get(v_x_964_, 0);
v_vs_974_ = lean_ctor_get(v_x_964_, 1);
v___x_975_ = lean_unsigned_to_nat(0u);
v___x_976_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg(v_f_963_, v_ks_973_, v_vs_974_, v___x_975_, v_x_965_);
return v___x_976_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg___boxed(lean_object* v_f_977_, lean_object* v_x_978_, lean_object* v_x_979_){
_start:
{
lean_object* v_res_980_; 
v_res_980_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(v_f_977_, v_x_978_, v_x_979_);
lean_dec_ref(v_x_978_);
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg___boxed(lean_object* v_f_981_, lean_object* v_as_982_, lean_object* v_i_983_, lean_object* v_stop_984_, lean_object* v_b_985_){
_start:
{
size_t v_i_boxed_986_; size_t v_stop_boxed_987_; lean_object* v_res_988_; 
v_i_boxed_986_ = lean_unbox_usize(v_i_983_);
lean_dec(v_i_983_);
v_stop_boxed_987_ = lean_unbox_usize(v_stop_984_);
lean_dec(v_stop_984_);
v_res_988_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(v_f_981_, v_as_982_, v_i_boxed_986_, v_stop_boxed_987_, v_b_985_);
lean_dec_ref(v_as_982_);
return v_res_988_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg___lam__0(lean_object* v_f_989_, lean_object* v_x1_990_, lean_object* v_x2_991_, lean_object* v_x3_992_){
_start:
{
lean_object* v___x_993_; 
v___x_993_ = lean_apply_3(v_f_989_, v_x1_990_, v_x2_991_, v_x3_992_);
return v___x_993_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg(lean_object* v_map_994_, lean_object* v_f_995_, lean_object* v_init_996_){
_start:
{
lean_object* v___f_997_; lean_object* v___x_998_; 
v___f_997_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_997_, 0, v_f_995_);
v___x_998_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(v___f_997_, v_map_994_, v_init_996_);
return v___x_998_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg___boxed(lean_object* v_map_999_, lean_object* v_f_1000_, lean_object* v_init_1001_){
_start:
{
lean_object* v_res_1002_; 
v_res_1002_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg(v_map_999_, v_f_1000_, v_init_1001_);
lean_dec_ref(v_map_999_);
return v_res_1002_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__0___redArg(lean_object* v_f_1003_, lean_object* v_x_1004_, lean_object* v_x_1005_){
_start:
{
if (lean_obj_tag(v_x_1005_) == 0)
{
lean_dec(v_f_1003_);
return v_x_1004_;
}
else
{
lean_object* v_key_1006_; lean_object* v_value_1007_; lean_object* v_tail_1008_; lean_object* v___x_1009_; 
v_key_1006_ = lean_ctor_get(v_x_1005_, 0);
lean_inc(v_key_1006_);
v_value_1007_ = lean_ctor_get(v_x_1005_, 1);
lean_inc(v_value_1007_);
v_tail_1008_ = lean_ctor_get(v_x_1005_, 2);
lean_inc(v_tail_1008_);
lean_dec_ref_known(v_x_1005_, 3);
lean_inc(v_f_1003_);
v___x_1009_ = lean_apply_3(v_f_1003_, v_x_1004_, v_key_1006_, v_value_1007_);
v_x_1004_ = v___x_1009_;
v_x_1005_ = v_tail_1008_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg(lean_object* v_f_1011_, lean_object* v_as_1012_, size_t v_i_1013_, size_t v_stop_1014_, lean_object* v_b_1015_){
_start:
{
uint8_t v___x_1016_; 
v___x_1016_ = lean_usize_dec_eq(v_i_1013_, v_stop_1014_);
if (v___x_1016_ == 0)
{
lean_object* v___x_1017_; lean_object* v___x_1018_; size_t v___x_1019_; size_t v___x_1020_; 
v___x_1017_ = lean_array_uget_borrowed(v_as_1012_, v_i_1013_);
lean_inc(v___x_1017_);
lean_inc(v_f_1011_);
v___x_1018_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__0___redArg(v_f_1011_, v_b_1015_, v___x_1017_);
v___x_1019_ = ((size_t)1ULL);
v___x_1020_ = lean_usize_add(v_i_1013_, v___x_1019_);
v_i_1013_ = v___x_1020_;
v_b_1015_ = v___x_1018_;
goto _start;
}
else
{
lean_dec(v_f_1011_);
return v_b_1015_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg___boxed(lean_object* v_f_1022_, lean_object* v_as_1023_, lean_object* v_i_1024_, lean_object* v_stop_1025_, lean_object* v_b_1026_){
_start:
{
size_t v_i_boxed_1027_; size_t v_stop_boxed_1028_; lean_object* v_res_1029_; 
v_i_boxed_1027_ = lean_unbox_usize(v_i_1024_);
lean_dec(v_i_1024_);
v_stop_boxed_1028_ = lean_unbox_usize(v_stop_1025_);
lean_dec(v_stop_1025_);
v_res_1029_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg(v_f_1022_, v_as_1023_, v_i_boxed_1027_, v_stop_boxed_1028_, v_b_1026_);
lean_dec_ref(v_as_1023_);
return v_res_1029_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg(lean_object* v_f_1030_, lean_object* v_init_1031_, lean_object* v_m_1032_){
_start:
{
lean_object* v_map_u2081_1033_; lean_object* v_map_u2082_1034_; lean_object* v_buckets_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; uint8_t v___x_1038_; 
v_map_u2081_1033_ = lean_ctor_get(v_m_1032_, 0);
v_map_u2082_1034_ = lean_ctor_get(v_m_1032_, 1);
v_buckets_1035_ = lean_ctor_get(v_map_u2081_1033_, 1);
v___x_1036_ = lean_unsigned_to_nat(0u);
v___x_1037_ = lean_array_get_size(v_buckets_1035_);
v___x_1038_ = lean_nat_dec_lt(v___x_1036_, v___x_1037_);
if (v___x_1038_ == 0)
{
lean_object* v___x_1039_; 
v___x_1039_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg(v_map_u2082_1034_, v_f_1030_, v_init_1031_);
return v___x_1039_;
}
else
{
size_t v___x_1040_; size_t v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; 
v___x_1040_ = ((size_t)0ULL);
v___x_1041_ = lean_usize_of_nat(v___x_1037_);
lean_inc(v_f_1030_);
v___x_1042_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg(v_f_1030_, v_buckets_1035_, v___x_1040_, v___x_1041_, v_init_1031_);
v___x_1043_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg(v_map_u2082_1034_, v_f_1030_, v___x_1042_);
return v___x_1043_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg___boxed(lean_object* v_f_1044_, lean_object* v_init_1045_, lean_object* v_m_1046_){
_start:
{
lean_object* v_res_1047_; 
v_res_1047_ = l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg(v_f_1044_, v_init_1045_, v_m_1046_);
lean_dec_ref(v_m_1046_);
return v_res_1047_;
}
}
LEAN_EXPORT lean_object* l_Lean_getRevAliases(lean_object* v_env_1048_, lean_object* v_e_1049_){
_start:
{
lean_object* v___x_1050_; lean_object* v_toEnvExtension_1051_; lean_object* v_asyncMode_1052_; lean_object* v___f_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___x_1050_ = l_Lean_aliasExtension;
v_toEnvExtension_1051_ = lean_ctor_get(v___x_1050_, 0);
v_asyncMode_1052_ = lean_ctor_get(v_toEnvExtension_1051_, 2);
v___f_1053_ = lean_alloc_closure((void*)(l_Lean_getRevAliases___lam__0___boxed), 4, 1);
lean_closure_set(v___f_1053_, 0, v_e_1049_);
v___x_1054_ = lean_obj_once(&l_Lean_getAliasState___closed__0, &l_Lean_getAliasState___closed__0_once, _init_l_Lean_getAliasState___closed__0);
v___x_1055_ = lean_box(0);
v___x_1056_ = lean_box(0);
v___x_1057_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1054_, v___x_1050_, v_env_1048_, v_asyncMode_1052_, v___x_1056_);
v___x_1058_ = l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg(v___f_1053_, v___x_1055_, v___x_1057_);
lean_dec(v___x_1057_);
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0(lean_object* v_00_u03b2_1059_, lean_object* v_00_u03c3_1060_, lean_object* v_f_1061_, lean_object* v_init_1062_, lean_object* v_m_1063_){
_start:
{
lean_object* v___x_1064_; 
v___x_1064_ = l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg(v_f_1061_, v_init_1062_, v_m_1063_);
return v___x_1064_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___boxed(lean_object* v_00_u03b2_1065_, lean_object* v_00_u03c3_1066_, lean_object* v_f_1067_, lean_object* v_init_1068_, lean_object* v_m_1069_){
_start:
{
lean_object* v_res_1070_; 
v_res_1070_ = l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0(v_00_u03b2_1065_, v_00_u03c3_1066_, v_f_1067_, v_init_1068_, v_m_1069_);
lean_dec_ref(v_m_1069_);
return v_res_1070_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__0(lean_object* v_00_u03b2_1071_, lean_object* v_00_u03c3_1072_, lean_object* v_f_1073_, lean_object* v_x_1074_, lean_object* v_x_1075_){
_start:
{
lean_object* v___x_1076_; 
v___x_1076_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__0___redArg(v_f_1073_, v_x_1074_, v_x_1075_);
return v___x_1076_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1(lean_object* v_00_u03c3_1077_, lean_object* v_00_u03b2_1078_, lean_object* v_map_1079_, lean_object* v_f_1080_, lean_object* v_init_1081_){
_start:
{
lean_object* v___x_1082_; 
v___x_1082_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg(v_map_1079_, v_f_1080_, v_init_1081_);
return v___x_1082_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___boxed(lean_object* v_00_u03c3_1083_, lean_object* v_00_u03b2_1084_, lean_object* v_map_1085_, lean_object* v_f_1086_, lean_object* v_init_1087_){
_start:
{
lean_object* v_res_1088_; 
v_res_1088_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1(v_00_u03c3_1083_, v_00_u03b2_1084_, v_map_1085_, v_f_1086_, v_init_1087_);
lean_dec_ref(v_map_1085_);
return v_res_1088_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2(lean_object* v_00_u03b2_1089_, lean_object* v_00_u03c3_1090_, lean_object* v_f_1091_, lean_object* v_as_1092_, size_t v_i_1093_, size_t v_stop_1094_, lean_object* v_b_1095_){
_start:
{
lean_object* v___x_1096_; 
v___x_1096_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg(v_f_1091_, v_as_1092_, v_i_1093_, v_stop_1094_, v_b_1095_);
return v___x_1096_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___boxed(lean_object* v_00_u03b2_1097_, lean_object* v_00_u03c3_1098_, lean_object* v_f_1099_, lean_object* v_as_1100_, lean_object* v_i_1101_, lean_object* v_stop_1102_, lean_object* v_b_1103_){
_start:
{
size_t v_i_boxed_1104_; size_t v_stop_boxed_1105_; lean_object* v_res_1106_; 
v_i_boxed_1104_ = lean_unbox_usize(v_i_1101_);
lean_dec(v_i_1101_);
v_stop_boxed_1105_ = lean_unbox_usize(v_stop_1102_);
lean_dec(v_stop_1102_);
v_res_1106_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2(v_00_u03b2_1097_, v_00_u03c3_1098_, v_f_1099_, v_as_1100_, v_i_boxed_1104_, v_stop_boxed_1105_, v_b_1103_);
lean_dec_ref(v_as_1100_);
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___redArg(lean_object* v_map_1107_, lean_object* v_f_1108_, lean_object* v_init_1109_){
_start:
{
lean_object* v___x_1110_; 
v___x_1110_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(v_f_1108_, v_map_1107_, v_init_1109_);
return v___x_1110_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_map_1111_, lean_object* v_f_1112_, lean_object* v_init_1113_){
_start:
{
lean_object* v_res_1114_; 
v_res_1114_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___redArg(v_map_1111_, v_f_1112_, v_init_1113_);
lean_dec_ref(v_map_1111_);
return v_res_1114_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2(lean_object* v_00_u03c3_1115_, lean_object* v_00_u03b2_1116_, lean_object* v_map_1117_, lean_object* v_f_1118_, lean_object* v_init_1119_){
_start:
{
lean_object* v___x_1120_; 
v___x_1120_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(v_f_1118_, v_map_1117_, v_init_1119_);
return v___x_1120_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03c3_1121_, lean_object* v_00_u03b2_1122_, lean_object* v_map_1123_, lean_object* v_f_1124_, lean_object* v_init_1125_){
_start:
{
lean_object* v_res_1126_; 
v_res_1126_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2(v_00_u03c3_1121_, v_00_u03b2_1122_, v_map_1123_, v_f_1124_, v_init_1125_);
lean_dec_ref(v_map_1123_);
return v_res_1126_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03c3_1127_, lean_object* v_00_u03b1_1128_, lean_object* v_00_u03b2_1129_, lean_object* v_f_1130_, lean_object* v_x_1131_, lean_object* v_x_1132_){
_start:
{
lean_object* v___x_1133_; 
v___x_1133_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(v_f_1130_, v_x_1131_, v_x_1132_);
return v___x_1133_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___boxed(lean_object* v_00_u03c3_1134_, lean_object* v_00_u03b1_1135_, lean_object* v_00_u03b2_1136_, lean_object* v_f_1137_, lean_object* v_x_1138_, lean_object* v_x_1139_){
_start:
{
lean_object* v_res_1140_; 
v_res_1140_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3(v_00_u03c3_1134_, v_00_u03b1_1135_, v_00_u03b2_1136_, v_f_1137_, v_x_1138_, v_x_1139_);
lean_dec_ref(v_x_1138_);
return v_res_1140_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5(lean_object* v_00_u03b1_1141_, lean_object* v_00_u03b2_1142_, lean_object* v_00_u03c3_1143_, lean_object* v_f_1144_, lean_object* v_as_1145_, size_t v_i_1146_, size_t v_stop_1147_, lean_object* v_b_1148_){
_start:
{
lean_object* v___x_1149_; 
v___x_1149_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(v_f_1144_, v_as_1145_, v_i_1146_, v_stop_1147_, v_b_1148_);
return v___x_1149_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___boxed(lean_object* v_00_u03b1_1150_, lean_object* v_00_u03b2_1151_, lean_object* v_00_u03c3_1152_, lean_object* v_f_1153_, lean_object* v_as_1154_, lean_object* v_i_1155_, lean_object* v_stop_1156_, lean_object* v_b_1157_){
_start:
{
size_t v_i_boxed_1158_; size_t v_stop_boxed_1159_; lean_object* v_res_1160_; 
v_i_boxed_1158_ = lean_unbox_usize(v_i_1155_);
lean_dec(v_i_1155_);
v_stop_boxed_1159_ = lean_unbox_usize(v_stop_1156_);
lean_dec(v_stop_1156_);
v_res_1160_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5(v_00_u03b1_1150_, v_00_u03b2_1151_, v_00_u03c3_1152_, v_f_1153_, v_as_1154_, v_i_boxed_1158_, v_stop_boxed_1159_, v_b_1157_);
lean_dec_ref(v_as_1154_);
return v_res_1160_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6(lean_object* v_00_u03c3_1161_, lean_object* v_00_u03b1_1162_, lean_object* v_00_u03b2_1163_, lean_object* v_f_1164_, lean_object* v_keys_1165_, lean_object* v_vals_1166_, lean_object* v_heq_1167_, lean_object* v_i_1168_, lean_object* v_acc_1169_){
_start:
{
lean_object* v___x_1170_; 
v___x_1170_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg(v_f_1164_, v_keys_1165_, v_vals_1166_, v_i_1168_, v_acc_1169_);
return v___x_1170_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___boxed(lean_object* v_00_u03c3_1171_, lean_object* v_00_u03b1_1172_, lean_object* v_00_u03b2_1173_, lean_object* v_f_1174_, lean_object* v_keys_1175_, lean_object* v_vals_1176_, lean_object* v_heq_1177_, lean_object* v_i_1178_, lean_object* v_acc_1179_){
_start:
{
lean_object* v_res_1180_; 
v_res_1180_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6(v_00_u03c3_1171_, v_00_u03b1_1172_, v_00_u03b2_1173_, v_f_1174_, v_keys_1175_, v_vals_1176_, v_heq_1177_, v_i_1178_, v_acc_1179_);
lean_dec_ref(v_vals_1176_);
lean_dec_ref(v_keys_1175_);
return v_res_1180_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(lean_object* v_env_1181_, lean_object* v_declName_1182_, uint8_t v_localOnly_1183_){
_start:
{
uint8_t v___x_1184_; 
v___x_1184_ = 1;
if (v_localOnly_1183_ == 0)
{
uint8_t v___x_1185_; 
v___x_1185_ = l_Lean_Environment_containsOnBranch(v_env_1181_, v_declName_1182_);
if (v___x_1185_ == 0)
{
uint8_t v___x_1186_; 
lean_inc(v_declName_1182_);
lean_inc_ref(v_env_1181_);
v___x_1186_ = lean_is_reserved_name(v_env_1181_, v_declName_1182_);
if (v___x_1186_ == 0)
{
uint8_t v___x_1187_; 
v___x_1187_ = l_Lean_Environment_contains(v_env_1181_, v_declName_1182_, v___x_1184_);
return v___x_1187_;
}
else
{
lean_dec(v_declName_1182_);
lean_dec_ref(v_env_1181_);
return v___x_1184_;
}
}
else
{
lean_dec(v_declName_1182_);
lean_dec_ref(v_env_1181_);
return v___x_1184_;
}
}
else
{
uint8_t v___x_1188_; 
lean_inc(v_declName_1182_);
v___x_1188_ = l_Lean_Environment_containsLocally(v_env_1181_, v_declName_1182_);
if (v___x_1188_ == 0)
{
uint8_t v___x_1189_; 
v___x_1189_ = lean_is_reserved_name(v_env_1181_, v_declName_1182_);
return v___x_1189_;
}
else
{
lean_dec(v_declName_1182_);
lean_dec_ref(v_env_1181_);
return v___x_1184_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved___boxed(lean_object* v_env_1190_, lean_object* v_declName_1191_, lean_object* v_localOnly_1192_){
_start:
{
uint8_t v_localOnly_boxed_1193_; uint8_t v_res_1194_; lean_object* v_r_1195_; 
v_localOnly_boxed_1193_ = lean_unbox(v_localOnly_1192_);
v_res_1194_ = l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(v_env_1190_, v_declName_1191_, v_localOnly_boxed_1193_);
v_r_1195_ = lean_box(v_res_1194_);
return v_r_1195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0(lean_object* v_name_1196_, lean_object* v_decl_1197_, lean_object* v_ref_1198_){
_start:
{
lean_object* v_defValue_1200_; lean_object* v_descr_1201_; lean_object* v_deprecation_x3f_1202_; lean_object* v___x_1203_; uint8_t v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; 
v_defValue_1200_ = lean_ctor_get(v_decl_1197_, 0);
v_descr_1201_ = lean_ctor_get(v_decl_1197_, 1);
v_deprecation_x3f_1202_ = lean_ctor_get(v_decl_1197_, 2);
v___x_1203_ = lean_alloc_ctor(1, 0, 1);
v___x_1204_ = lean_unbox(v_defValue_1200_);
lean_ctor_set_uint8(v___x_1203_, 0, v___x_1204_);
lean_inc(v_deprecation_x3f_1202_);
lean_inc_ref(v_descr_1201_);
lean_inc_n(v_name_1196_, 2);
v___x_1205_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1205_, 0, v_name_1196_);
lean_ctor_set(v___x_1205_, 1, v_ref_1198_);
lean_ctor_set(v___x_1205_, 2, v___x_1203_);
lean_ctor_set(v___x_1205_, 3, v_descr_1201_);
lean_ctor_set(v___x_1205_, 4, v_deprecation_x3f_1202_);
v___x_1206_ = lean_register_option(v_name_1196_, v___x_1205_);
if (lean_obj_tag(v___x_1206_) == 0)
{
lean_object* v___x_1208_; uint8_t v_isShared_1209_; uint8_t v_isSharedCheck_1214_; 
v_isSharedCheck_1214_ = !lean_is_exclusive(v___x_1206_);
if (v_isSharedCheck_1214_ == 0)
{
lean_object* v_unused_1215_; 
v_unused_1215_ = lean_ctor_get(v___x_1206_, 0);
lean_dec(v_unused_1215_);
v___x_1208_ = v___x_1206_;
v_isShared_1209_ = v_isSharedCheck_1214_;
goto v_resetjp_1207_;
}
else
{
lean_dec(v___x_1206_);
v___x_1208_ = lean_box(0);
v_isShared_1209_ = v_isSharedCheck_1214_;
goto v_resetjp_1207_;
}
v_resetjp_1207_:
{
lean_object* v___x_1210_; lean_object* v___x_1212_; 
lean_inc(v_defValue_1200_);
v___x_1210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1210_, 0, v_name_1196_);
lean_ctor_set(v___x_1210_, 1, v_defValue_1200_);
if (v_isShared_1209_ == 0)
{
lean_ctor_set(v___x_1208_, 0, v___x_1210_);
v___x_1212_ = v___x_1208_;
goto v_reusejp_1211_;
}
else
{
lean_object* v_reuseFailAlloc_1213_; 
v_reuseFailAlloc_1213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1213_, 0, v___x_1210_);
v___x_1212_ = v_reuseFailAlloc_1213_;
goto v_reusejp_1211_;
}
v_reusejp_1211_:
{
return v___x_1212_;
}
}
}
else
{
lean_object* v_a_1216_; lean_object* v___x_1218_; uint8_t v_isShared_1219_; uint8_t v_isSharedCheck_1223_; 
lean_dec(v_name_1196_);
v_a_1216_ = lean_ctor_get(v___x_1206_, 0);
v_isSharedCheck_1223_ = !lean_is_exclusive(v___x_1206_);
if (v_isSharedCheck_1223_ == 0)
{
v___x_1218_ = v___x_1206_;
v_isShared_1219_ = v_isSharedCheck_1223_;
goto v_resetjp_1217_;
}
else
{
lean_inc(v_a_1216_);
lean_dec(v___x_1206_);
v___x_1218_ = lean_box(0);
v_isShared_1219_ = v_isSharedCheck_1223_;
goto v_resetjp_1217_;
}
v_resetjp_1217_:
{
lean_object* v___x_1221_; 
if (v_isShared_1219_ == 0)
{
v___x_1221_ = v___x_1218_;
goto v_reusejp_1220_;
}
else
{
lean_object* v_reuseFailAlloc_1222_; 
v_reuseFailAlloc_1222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1222_, 0, v_a_1216_);
v___x_1221_ = v_reuseFailAlloc_1222_;
goto v_reusejp_1220_;
}
v_reusejp_1220_:
{
return v___x_1221_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_1224_, lean_object* v_decl_1225_, lean_object* v_ref_1226_, lean_object* v_a_1227_){
_start:
{
lean_object* v_res_1228_; 
v_res_1228_ = l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0(v_name_1224_, v_decl_1225_, v_ref_1226_);
lean_dec_ref(v_decl_1225_);
return v_res_1228_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_1247_; lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; 
v___x_1247_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_));
v___x_1248_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_));
v___x_1249_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__6_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_));
v___x_1250_ = l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0(v___x_1247_, v___x_1248_, v___x_1249_);
return v___x_1250_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4____boxed(lean_object* v_a_1251_){
_start:
{
lean_object* v_res_1252_; 
v_res_1252_ = l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_();
return v_res_1252_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; 
v___x_1271_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_));
v___x_1272_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_));
v___x_1273_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_));
v___x_1274_ = l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0(v___x_1271_, v___x_1272_, v___x_1273_);
return v___x_1274_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4____boxed(lean_object* v_a_1275_){
_start:
{
lean_object* v_res_1276_; 
v_res_1276_ = l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_();
return v_res_1276_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__1(lean_object* v_opts_1277_, lean_object* v_opt_1278_){
_start:
{
lean_object* v_name_1279_; lean_object* v_defValue_1280_; lean_object* v_map_1281_; lean_object* v___x_1282_; 
v_name_1279_ = lean_ctor_get(v_opt_1278_, 0);
v_defValue_1280_ = lean_ctor_get(v_opt_1278_, 1);
v_map_1281_ = lean_ctor_get(v_opts_1277_, 0);
v___x_1282_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1281_, v_name_1279_);
if (lean_obj_tag(v___x_1282_) == 0)
{
uint8_t v___x_1283_; 
v___x_1283_ = lean_unbox(v_defValue_1280_);
return v___x_1283_;
}
else
{
lean_object* v_val_1284_; 
v_val_1284_ = lean_ctor_get(v___x_1282_, 0);
lean_inc(v_val_1284_);
lean_dec_ref_known(v___x_1282_, 1);
if (lean_obj_tag(v_val_1284_) == 1)
{
uint8_t v_v_1285_; 
v_v_1285_ = lean_ctor_get_uint8(v_val_1284_, 0);
lean_dec_ref_known(v_val_1284_, 0);
return v_v_1285_;
}
else
{
uint8_t v___x_1286_; 
lean_dec(v_val_1284_);
v___x_1286_ = lean_unbox(v_defValue_1280_);
return v___x_1286_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__1___boxed(lean_object* v_opts_1287_, lean_object* v_opt_1288_){
_start:
{
uint8_t v_res_1289_; lean_object* v_r_1290_; 
v_res_1289_ = l_Lean_Option_get___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__1(v_opts_1287_, v_opt_1288_);
lean_dec_ref(v_opt_1288_);
lean_dec_ref(v_opts_1287_);
v_r_1290_ = lean_box(v_res_1289_);
return v_r_1290_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0(lean_object* v_declName_1294_, lean_object* v_env_1295_, lean_object* v_as_1296_, size_t v_sz_1297_, size_t v_i_1298_, lean_object* v_b_1299_){
_start:
{
uint8_t v___x_1300_; 
v___x_1300_ = lean_usize_dec_lt(v_i_1298_, v_sz_1297_);
if (v___x_1300_ == 0)
{
lean_dec_ref(v_env_1295_);
lean_dec(v_declName_1294_);
lean_inc_ref(v_b_1299_);
return v_b_1299_;
}
else
{
lean_object* v_a_1301_; lean_object* v_toImport_1302_; lean_object* v_module_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; uint8_t v___x_1310_; 
v_a_1301_ = lean_array_uget_borrowed(v_as_1296_, v_i_1298_);
v_toImport_1302_ = lean_ctor_get(v_a_1301_, 0);
v_module_1303_ = lean_ctor_get(v_toImport_1302_, 0);
v___x_1304_ = lean_box(0);
lean_inc(v_declName_1294_);
lean_inc(v_module_1303_);
v___x_1305_ = l_Lean_mkPrivateNameCore(v_module_1303_, v_declName_1294_);
lean_inc(v___x_1305_);
v___x_1310_ = l_Lean_Environment_moduleDeclares(v_env_1295_, v_module_1303_, v___x_1305_);
if (v___x_1310_ == 0)
{
uint8_t v___x_1311_; 
lean_inc(v___x_1305_);
lean_inc_ref(v_env_1295_);
v___x_1311_ = lean_is_reserved_name(v_env_1295_, v___x_1305_);
if (v___x_1311_ == 0)
{
lean_object* v___x_1312_; size_t v___x_1313_; size_t v___x_1314_; 
lean_dec(v___x_1305_);
v___x_1312_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___closed__0));
v___x_1313_ = ((size_t)1ULL);
v___x_1314_ = lean_usize_add(v_i_1298_, v___x_1313_);
v_i_1298_ = v___x_1314_;
v_b_1299_ = v___x_1312_;
goto _start;
}
else
{
lean_dec_ref(v_env_1295_);
lean_dec(v_declName_1294_);
goto v___jp_1306_;
}
}
else
{
lean_dec_ref(v_env_1295_);
lean_dec(v_declName_1294_);
goto v___jp_1306_;
}
v___jp_1306_:
{
lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; 
v___x_1307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1307_, 0, v___x_1305_);
v___x_1308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1308_, 0, v___x_1307_);
v___x_1309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1309_, 0, v___x_1308_);
lean_ctor_set(v___x_1309_, 1, v___x_1304_);
return v___x_1309_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___boxed(lean_object* v_declName_1316_, lean_object* v_env_1317_, lean_object* v_as_1318_, lean_object* v_sz_1319_, lean_object* v_i_1320_, lean_object* v_b_1321_){
_start:
{
size_t v_sz_boxed_1322_; size_t v_i_boxed_1323_; lean_object* v_res_1324_; 
v_sz_boxed_1322_ = lean_unbox_usize(v_sz_1319_);
lean_dec(v_sz_1319_);
v_i_boxed_1323_ = lean_unbox_usize(v_i_1320_);
lean_dec(v_i_1320_);
v_res_1324_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0(v_declName_1316_, v_env_1317_, v_as_1318_, v_sz_boxed_1322_, v_i_boxed_1323_, v_b_1321_);
lean_dec_ref(v_b_1321_);
lean_dec_ref(v_as_1318_);
return v_res_1324_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName(lean_object* v_env_1325_, lean_object* v_opts_1326_, lean_object* v_declName_1327_, uint8_t v_localOnly_1328_){
_start:
{
uint8_t v_isExporting_1346_; 
v_isExporting_1346_ = lean_ctor_get_uint8(v_env_1325_, sizeof(void*)*13);
if (v_isExporting_1346_ == 0)
{
goto v___jp_1329_;
}
else
{
lean_object* v___x_1347_; uint8_t v___x_1348_; 
v___x_1347_ = l_Lean_ResolveName_backward_privateInPublic;
v___x_1348_ = l_Lean_Option_get___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__1(v_opts_1326_, v___x_1347_);
if (v___x_1348_ == 0)
{
lean_object* v___x_1349_; 
lean_dec(v_declName_1327_);
lean_dec_ref(v_env_1325_);
v___x_1349_ = lean_box(0);
return v___x_1349_;
}
else
{
goto v___jp_1329_;
}
}
v___jp_1329_:
{
uint8_t v___x_1330_; lean_object* v___x_1331_; uint8_t v___x_1332_; 
v___x_1330_ = 1;
lean_inc(v_declName_1327_);
v___x_1331_ = l_Lean_mkPrivateName(v_env_1325_, v_declName_1327_);
lean_inc(v___x_1331_);
lean_inc_ref(v_env_1325_);
v___x_1332_ = l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(v_env_1325_, v___x_1331_, v___x_1330_);
if (v___x_1332_ == 0)
{
lean_object* v___x_1333_; uint8_t v_isModule_1334_; 
lean_dec(v___x_1331_);
v___x_1333_ = l_Lean_Environment_header(v_env_1325_);
v_isModule_1334_ = lean_ctor_get_uint8(v___x_1333_, sizeof(void*)*8 + 4);
if (v_isModule_1334_ == 0)
{
lean_object* v___x_1335_; 
lean_dec_ref(v___x_1333_);
lean_dec(v_declName_1327_);
lean_dec_ref(v_env_1325_);
v___x_1335_ = lean_box(0);
return v___x_1335_;
}
else
{
if (v_localOnly_1328_ == 0)
{
lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; size_t v_sz_1339_; size_t v___x_1340_; lean_object* v___x_1341_; lean_object* v_fst_1342_; 
v___x_1336_ = l_Lean_EnvironmentHeader_importAllModules(v___x_1333_);
v___x_1337_ = lean_box(0);
v___x_1338_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___closed__0));
v_sz_1339_ = lean_array_size(v___x_1336_);
v___x_1340_ = ((size_t)0ULL);
v___x_1341_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0(v_declName_1327_, v_env_1325_, v___x_1336_, v_sz_1339_, v___x_1340_, v___x_1338_);
lean_dec_ref(v___x_1336_);
v_fst_1342_ = lean_ctor_get(v___x_1341_, 0);
lean_inc(v_fst_1342_);
lean_dec_ref(v___x_1341_);
if (lean_obj_tag(v_fst_1342_) == 0)
{
return v___x_1337_;
}
else
{
lean_object* v_val_1343_; 
v_val_1343_ = lean_ctor_get(v_fst_1342_, 0);
lean_inc(v_val_1343_);
lean_dec_ref_known(v_fst_1342_, 1);
return v_val_1343_;
}
}
else
{
lean_object* v___x_1344_; 
lean_dec_ref(v___x_1333_);
lean_dec(v_declName_1327_);
lean_dec_ref(v_env_1325_);
v___x_1344_ = lean_box(0);
return v___x_1344_;
}
}
}
else
{
lean_object* v___x_1345_; 
lean_dec(v_declName_1327_);
lean_dec_ref(v_env_1325_);
v___x_1345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1345_, 0, v___x_1331_);
return v___x_1345_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName___boxed(lean_object* v_env_1350_, lean_object* v_opts_1351_, lean_object* v_declName_1352_, lean_object* v_localOnly_1353_){
_start:
{
uint8_t v_localOnly_boxed_1354_; lean_object* v_res_1355_; 
v_localOnly_boxed_1354_ = lean_unbox(v_localOnly_1353_);
v_res_1355_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName(v_env_1350_, v_opts_1351_, v_declName_1352_, v_localOnly_boxed_1354_);
lean_dec_ref(v_opts_1351_);
return v_res_1355_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName(lean_object* v_env_1356_, lean_object* v_opts_1357_, lean_object* v_ns_1358_, lean_object* v_id_1359_, uint8_t v_localOnly_1360_){
_start:
{
lean_object* v_resolvedId_1361_; uint8_t v___x_1362_; lean_object* v_resolvedIds_1363_; 
lean_inc(v_id_1359_);
v_resolvedId_1361_ = l_Lean_Name_append(v_ns_1358_, v_id_1359_);
v___x_1362_ = l_Lean_Name_isAtomic(v_id_1359_);
lean_dec(v_id_1359_);
lean_inc_ref(v_env_1356_);
v_resolvedIds_1363_ = l_Lean_getAliases(v_env_1356_, v_resolvedId_1361_, v___x_1362_);
if (v___x_1362_ == 0)
{
goto v___jp_1364_;
}
else
{
uint8_t v___x_1370_; 
lean_inc(v_resolvedId_1361_);
lean_inc_ref(v_env_1356_);
v___x_1370_ = l_Lean_isProtected(v_env_1356_, v_resolvedId_1361_);
if (v___x_1370_ == 0)
{
goto v___jp_1364_;
}
else
{
lean_dec(v_resolvedId_1361_);
lean_dec_ref(v_env_1356_);
return v_resolvedIds_1363_;
}
}
v___jp_1364_:
{
uint8_t v___x_1365_; 
lean_inc(v_resolvedId_1361_);
lean_inc_ref(v_env_1356_);
v___x_1365_ = l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(v_env_1356_, v_resolvedId_1361_, v_localOnly_1360_);
if (v___x_1365_ == 0)
{
lean_object* v___x_1366_; 
v___x_1366_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName(v_env_1356_, v_opts_1357_, v_resolvedId_1361_, v_localOnly_1360_);
if (lean_obj_tag(v___x_1366_) == 1)
{
lean_object* v_val_1367_; lean_object* v___x_1368_; 
v_val_1367_ = lean_ctor_get(v___x_1366_, 0);
lean_inc(v_val_1367_);
lean_dec_ref_known(v___x_1366_, 1);
v___x_1368_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1368_, 0, v_val_1367_);
lean_ctor_set(v___x_1368_, 1, v_resolvedIds_1363_);
return v___x_1368_;
}
else
{
lean_dec(v___x_1366_);
return v_resolvedIds_1363_;
}
}
else
{
lean_object* v___x_1369_; 
lean_dec_ref(v_env_1356_);
v___x_1369_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1369_, 0, v_resolvedId_1361_);
lean_ctor_set(v___x_1369_, 1, v_resolvedIds_1363_);
return v___x_1369_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName___boxed(lean_object* v_env_1371_, lean_object* v_opts_1372_, lean_object* v_ns_1373_, lean_object* v_id_1374_, lean_object* v_localOnly_1375_){
_start:
{
uint8_t v_localOnly_boxed_1376_; lean_object* v_res_1377_; 
v_localOnly_boxed_1376_ = lean_unbox(v_localOnly_1375_);
v_res_1377_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName(v_env_1371_, v_opts_1372_, v_ns_1373_, v_id_1374_, v_localOnly_boxed_1376_);
lean_dec_ref(v_opts_1372_);
return v_res_1377_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveUsingNamespace(lean_object* v_env_1378_, lean_object* v_opts_1379_, lean_object* v_id_1380_, uint8_t v_localOnly_1381_, lean_object* v_x_1382_){
_start:
{
if (lean_obj_tag(v_x_1382_) == 1)
{
lean_object* v_pre_1383_; lean_object* v___x_1384_; 
v_pre_1383_ = lean_ctor_get(v_x_1382_, 0);
lean_inc(v_pre_1383_);
lean_inc(v_id_1380_);
lean_inc_ref(v_env_1378_);
v___x_1384_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName(v_env_1378_, v_opts_1379_, v_x_1382_, v_id_1380_, v_localOnly_1381_);
if (lean_obj_tag(v___x_1384_) == 0)
{
v_x_1382_ = v_pre_1383_;
goto _start;
}
else
{
lean_dec(v_pre_1383_);
lean_dec(v_id_1380_);
lean_dec_ref(v_env_1378_);
return v___x_1384_;
}
}
else
{
lean_object* v___x_1386_; 
lean_dec(v_x_1382_);
lean_dec(v_id_1380_);
lean_dec_ref(v_env_1378_);
v___x_1386_ = lean_box(0);
return v___x_1386_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveUsingNamespace___boxed(lean_object* v_env_1387_, lean_object* v_opts_1388_, lean_object* v_id_1389_, lean_object* v_localOnly_1390_, lean_object* v_x_1391_){
_start:
{
uint8_t v_localOnly_boxed_1392_; lean_object* v_res_1393_; 
v_localOnly_boxed_1392_ = lean_unbox(v_localOnly_1390_);
v_res_1393_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveUsingNamespace(v_env_1387_, v_opts_1388_, v_id_1389_, v_localOnly_boxed_1392_, v_x_1391_);
lean_dec_ref(v_opts_1388_);
return v_res_1393_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveExact(lean_object* v_env_1394_, lean_object* v_opts_1395_, lean_object* v_id_1396_, uint8_t v_localOnly_1397_){
_start:
{
uint8_t v___x_1398_; 
v___x_1398_ = l_Lean_Name_isAtomic(v_id_1396_);
if (v___x_1398_ == 0)
{
lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v_resolvedId_1401_; uint8_t v___x_1402_; 
v___x_1399_ = l_Lean_rootNamespace;
v___x_1400_ = lean_box(0);
v_resolvedId_1401_ = l_Lean_Name_replacePrefix(v_id_1396_, v___x_1399_, v___x_1400_);
lean_inc(v_resolvedId_1401_);
lean_inc_ref(v_env_1394_);
v___x_1402_ = l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(v_env_1394_, v_resolvedId_1401_, v_localOnly_1397_);
if (v___x_1402_ == 0)
{
lean_object* v___x_1403_; 
v___x_1403_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName(v_env_1394_, v_opts_1395_, v_resolvedId_1401_, v_localOnly_1397_);
return v___x_1403_;
}
else
{
lean_object* v___x_1404_; 
lean_dec_ref(v_env_1394_);
v___x_1404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1404_, 0, v_resolvedId_1401_);
return v___x_1404_;
}
}
else
{
lean_object* v___x_1405_; 
lean_dec(v_id_1396_);
lean_dec_ref(v_env_1394_);
v___x_1405_ = lean_box(0);
return v___x_1405_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveExact___boxed(lean_object* v_env_1406_, lean_object* v_opts_1407_, lean_object* v_id_1408_, lean_object* v_localOnly_1409_){
_start:
{
uint8_t v_localOnly_boxed_1410_; lean_object* v_res_1411_; 
v_localOnly_boxed_1410_ = lean_unbox(v_localOnly_1409_);
v_res_1411_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveExact(v_env_1406_, v_opts_1407_, v_id_1408_, v_localOnly_boxed_1410_);
lean_dec_ref(v_opts_1407_);
return v_res_1411_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveOpenDecls(lean_object* v_env_1412_, lean_object* v_opts_1413_, lean_object* v_id_1414_, uint8_t v_localOnly_1415_, lean_object* v_x_1416_, lean_object* v_x_1417_){
_start:
{
if (lean_obj_tag(v_x_1416_) == 0)
{
lean_dec(v_id_1414_);
lean_dec_ref(v_env_1412_);
return v_x_1417_;
}
else
{
lean_object* v_head_1418_; 
v_head_1418_ = lean_ctor_get(v_x_1416_, 0);
lean_inc(v_head_1418_);
if (lean_obj_tag(v_head_1418_) == 0)
{
lean_object* v_tail_1419_; lean_object* v_ns_1420_; lean_object* v_except_1421_; uint8_t v___x_1422_; 
v_tail_1419_ = lean_ctor_get(v_x_1416_, 1);
lean_inc(v_tail_1419_);
lean_dec_ref_known(v_x_1416_, 2);
v_ns_1420_ = lean_ctor_get(v_head_1418_, 0);
lean_inc(v_ns_1420_);
v_except_1421_ = lean_ctor_get(v_head_1418_, 1);
lean_inc(v_except_1421_);
lean_dec_ref_known(v_head_1418_, 2);
v___x_1422_ = l_List_elem___at___00Lean_addAliasEntry_spec__2(v_id_1414_, v_except_1421_);
lean_dec(v_except_1421_);
if (v___x_1422_ == 0)
{
lean_object* v_newResolvedIds_1423_; lean_object* v___x_1424_; 
lean_inc(v_id_1414_);
lean_inc_ref(v_env_1412_);
v_newResolvedIds_1423_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName(v_env_1412_, v_opts_1413_, v_ns_1420_, v_id_1414_, v_localOnly_1415_);
v___x_1424_ = l_List_appendTR___redArg(v_newResolvedIds_1423_, v_x_1417_);
v_x_1416_ = v_tail_1419_;
v_x_1417_ = v___x_1424_;
goto _start;
}
else
{
lean_dec(v_ns_1420_);
v_x_1416_ = v_tail_1419_;
goto _start;
}
}
else
{
lean_object* v_tail_1427_; lean_object* v___x_1429_; uint8_t v_isShared_1430_; uint8_t v_isSharedCheck_1447_; 
v_tail_1427_ = lean_ctor_get(v_x_1416_, 1);
v_isSharedCheck_1447_ = !lean_is_exclusive(v_x_1416_);
if (v_isSharedCheck_1447_ == 0)
{
lean_object* v_unused_1448_; 
v_unused_1448_ = lean_ctor_get(v_x_1416_, 0);
lean_dec(v_unused_1448_);
v___x_1429_ = v_x_1416_;
v_isShared_1430_ = v_isSharedCheck_1447_;
goto v_resetjp_1428_;
}
else
{
lean_inc(v_tail_1427_);
lean_dec(v_x_1416_);
v___x_1429_ = lean_box(0);
v_isShared_1430_ = v_isSharedCheck_1447_;
goto v_resetjp_1428_;
}
v_resetjp_1428_:
{
lean_object* v_id_1431_; lean_object* v_declName_1432_; uint8_t v___x_1433_; 
v_id_1431_ = lean_ctor_get(v_head_1418_, 0);
lean_inc(v_id_1431_);
v_declName_1432_ = lean_ctor_get(v_head_1418_, 1);
lean_inc(v_declName_1432_);
lean_dec_ref_known(v_head_1418_, 2);
v___x_1433_ = lean_name_eq(v_id_1431_, v_id_1414_);
if (v___x_1433_ == 0)
{
uint8_t v___x_1434_; 
v___x_1434_ = l_Lean_Name_isPrefixOf(v_id_1431_, v_id_1414_);
if (v___x_1434_ == 0)
{
lean_dec(v_declName_1432_);
lean_dec(v_id_1431_);
lean_del_object(v___x_1429_);
v_x_1416_ = v_tail_1427_;
goto _start;
}
else
{
lean_object* v_candidate_1436_; uint8_t v___x_1437_; 
lean_inc(v_id_1414_);
v_candidate_1436_ = l_Lean_Name_replacePrefix(v_id_1414_, v_id_1431_, v_declName_1432_);
lean_dec(v_declName_1432_);
lean_dec(v_id_1431_);
lean_inc(v_candidate_1436_);
lean_inc_ref(v_env_1412_);
v___x_1437_ = l_Lean_Environment_contains(v_env_1412_, v_candidate_1436_, v___x_1434_);
if (v___x_1437_ == 0)
{
lean_dec(v_candidate_1436_);
lean_del_object(v___x_1429_);
v_x_1416_ = v_tail_1427_;
goto _start;
}
else
{
lean_object* v___x_1440_; 
if (v_isShared_1430_ == 0)
{
lean_ctor_set(v___x_1429_, 1, v_x_1417_);
lean_ctor_set(v___x_1429_, 0, v_candidate_1436_);
v___x_1440_ = v___x_1429_;
goto v_reusejp_1439_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v_candidate_1436_);
lean_ctor_set(v_reuseFailAlloc_1442_, 1, v_x_1417_);
v___x_1440_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1439_;
}
v_reusejp_1439_:
{
v_x_1416_ = v_tail_1427_;
v_x_1417_ = v___x_1440_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_1444_; 
lean_dec(v_id_1431_);
if (v_isShared_1430_ == 0)
{
lean_ctor_set(v___x_1429_, 1, v_x_1417_);
lean_ctor_set(v___x_1429_, 0, v_declName_1432_);
v___x_1444_ = v___x_1429_;
goto v_reusejp_1443_;
}
else
{
lean_object* v_reuseFailAlloc_1446_; 
v_reuseFailAlloc_1446_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1446_, 0, v_declName_1432_);
lean_ctor_set(v_reuseFailAlloc_1446_, 1, v_x_1417_);
v___x_1444_ = v_reuseFailAlloc_1446_;
goto v_reusejp_1443_;
}
v_reusejp_1443_:
{
v_x_1416_ = v_tail_1427_;
v_x_1417_ = v___x_1444_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveOpenDecls___boxed(lean_object* v_env_1449_, lean_object* v_opts_1450_, lean_object* v_id_1451_, lean_object* v_localOnly_1452_, lean_object* v_x_1453_, lean_object* v_x_1454_){
_start:
{
uint8_t v_localOnly_boxed_1455_; lean_object* v_res_1456_; 
v_localOnly_boxed_1455_ = lean_unbox(v_localOnly_1452_);
v_res_1456_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveOpenDecls(v_env_1449_, v_opts_1450_, v_id_1451_, v_localOnly_boxed_1455_, v_x_1453_, v_x_1454_);
lean_dec_ref(v_opts_1450_);
return v_res_1456_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg(lean_object* v_main_1467_, lean_object* v_as_x27_1468_, lean_object* v_b_1469_){
_start:
{
if (lean_obj_tag(v_as_x27_1468_) == 0)
{
return v_b_1469_;
}
else
{
lean_object* v_head_1470_; lean_object* v_tail_1471_; lean_object* v_snd_1472_; lean_object* v___x_1474_; uint8_t v_isShared_1475_; uint8_t v_isSharedCheck_1500_; 
v_head_1470_ = lean_ctor_get(v_as_x27_1468_, 0);
v_tail_1471_ = lean_ctor_get(v_as_x27_1468_, 1);
v_snd_1472_ = lean_ctor_get(v_b_1469_, 1);
v_isSharedCheck_1500_ = !lean_is_exclusive(v_b_1469_);
if (v_isSharedCheck_1500_ == 0)
{
lean_object* v_unused_1501_; 
v_unused_1501_ = lean_ctor_get(v_b_1469_, 0);
lean_dec(v_unused_1501_);
v___x_1474_ = v_b_1469_;
v_isShared_1475_ = v_isSharedCheck_1500_;
goto v_resetjp_1473_;
}
else
{
lean_inc(v_snd_1472_);
lean_dec(v_b_1469_);
v___x_1474_ = lean_box(0);
v_isShared_1475_ = v_isSharedCheck_1500_;
goto v_resetjp_1473_;
}
v_resetjp_1473_:
{
lean_object* v___x_1476_; 
v___x_1476_ = lean_box(0);
switch(lean_obj_tag(v_head_1470_))
{
case 2:
{
lean_object* v_hygCtx_1477_; lean_object* v___x_1478_; uint8_t v___x_1479_; 
v_hygCtx_1477_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__1));
v___x_1478_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__2));
v___x_1479_ = lean_name_eq(v_snd_1472_, v_main_1467_);
if (v___x_1479_ == 0)
{
uint8_t v___x_1480_; 
v___x_1480_ = lean_name_eq(v_snd_1472_, v_hygCtx_1477_);
if (v___x_1480_ == 0)
{
uint8_t v___x_1481_; 
v___x_1481_ = l_Lean_Name_isAnonymous(v_snd_1472_);
if (v___x_1481_ == 0)
{
lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1485_; 
v___x_1482_ = lean_box(v___x_1481_);
v___x_1483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1483_, 0, v___x_1482_);
if (v_isShared_1475_ == 0)
{
lean_ctor_set(v___x_1474_, 0, v___x_1483_);
v___x_1485_ = v___x_1474_;
goto v_reusejp_1484_;
}
else
{
lean_object* v_reuseFailAlloc_1486_; 
v_reuseFailAlloc_1486_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1486_, 0, v___x_1483_);
lean_ctor_set(v_reuseFailAlloc_1486_, 1, v_snd_1472_);
v___x_1485_ = v_reuseFailAlloc_1486_;
goto v_reusejp_1484_;
}
v_reusejp_1484_:
{
return v___x_1485_;
}
}
else
{
lean_del_object(v___x_1474_);
lean_dec(v_snd_1472_);
v_as_x27_1468_ = v_tail_1471_;
v_b_1469_ = v___x_1478_;
goto _start;
}
}
else
{
lean_del_object(v___x_1474_);
lean_dec(v_snd_1472_);
v_as_x27_1468_ = v_tail_1471_;
v_b_1469_ = v___x_1478_;
goto _start;
}
}
else
{
lean_del_object(v___x_1474_);
lean_dec(v_snd_1472_);
v_as_x27_1468_ = v_tail_1471_;
v_b_1469_ = v___x_1478_;
goto _start;
}
}
case 1:
{
lean_object* v_str_1490_; lean_object* v___x_1491_; lean_object* v___x_1493_; 
v_str_1490_ = lean_ctor_get(v_head_1470_, 1);
lean_inc_ref(v_str_1490_);
v___x_1491_ = l_Lean_Name_str___override(v_snd_1472_, v_str_1490_);
if (v_isShared_1475_ == 0)
{
lean_ctor_set(v___x_1474_, 1, v___x_1491_);
lean_ctor_set(v___x_1474_, 0, v___x_1476_);
v___x_1493_ = v___x_1474_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1495_; 
v_reuseFailAlloc_1495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1495_, 0, v___x_1476_);
lean_ctor_set(v_reuseFailAlloc_1495_, 1, v___x_1491_);
v___x_1493_ = v_reuseFailAlloc_1495_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
v_as_x27_1468_ = v_tail_1471_;
v_b_1469_ = v___x_1493_;
goto _start;
}
}
default: 
{
lean_object* v___x_1496_; lean_object* v___x_1498_; 
v___x_1496_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__3));
if (v_isShared_1475_ == 0)
{
lean_ctor_set(v___x_1474_, 0, v___x_1496_);
v___x_1498_ = v___x_1474_;
goto v_reusejp_1497_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v___x_1496_);
lean_ctor_set(v_reuseFailAlloc_1499_, 1, v_snd_1472_);
v___x_1498_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1497_;
}
v_reusejp_1497_:
{
return v___x_1498_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___boxed(lean_object* v_main_1502_, lean_object* v_as_x27_1503_, lean_object* v_b_1504_){
_start:
{
lean_object* v_res_1505_; 
v_res_1505_ = l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg(v_main_1502_, v_as_x27_1503_, v_b_1504_);
lean_dec(v_as_x27_1503_);
lean_dec(v_main_1502_);
return v_res_1505_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo(lean_object* v_main_1506_, lean_object* v_imported_1507_, lean_object* v_ctx_1508_){
_start:
{
lean_object* v_hygCtx_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v_fst_1515_; 
v_hygCtx_1509_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__1));
v___x_1510_ = l_Lean_Name_components(v_imported_1507_);
v___x_1511_ = l_Lean_Name_components(v_ctx_1508_);
v___x_1512_ = l_List_appendTR___redArg(v___x_1510_, v___x_1511_);
v___x_1513_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg___closed__2));
v___x_1514_ = l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg(v_main_1506_, v___x_1512_, v___x_1513_);
lean_dec(v___x_1512_);
v_fst_1515_ = lean_ctor_get(v___x_1514_, 0);
if (lean_obj_tag(v_fst_1515_) == 0)
{
lean_object* v_snd_1516_; uint8_t v___x_1517_; 
v_snd_1516_ = lean_ctor_get(v___x_1514_, 1);
lean_inc(v_snd_1516_);
lean_dec_ref(v___x_1514_);
v___x_1517_ = lean_name_eq(v_snd_1516_, v_main_1506_);
if (v___x_1517_ == 0)
{
uint8_t v___x_1518_; 
v___x_1518_ = lean_name_eq(v_snd_1516_, v_hygCtx_1509_);
if (v___x_1518_ == 0)
{
uint8_t v___x_1519_; 
v___x_1519_ = l_Lean_Name_isAnonymous(v_snd_1516_);
lean_dec(v_snd_1516_);
return v___x_1519_;
}
else
{
lean_dec(v_snd_1516_);
return v___x_1518_;
}
}
else
{
lean_dec(v_snd_1516_);
return v___x_1517_;
}
}
else
{
lean_object* v_val_1520_; uint8_t v___x_1521_; 
lean_inc_ref(v_fst_1515_);
lean_dec_ref(v___x_1514_);
v_val_1520_ = lean_ctor_get(v_fst_1515_, 0);
lean_inc(v_val_1520_);
lean_dec_ref_known(v_fst_1515_, 1);
v___x_1521_ = lean_unbox(v_val_1520_);
lean_dec(v_val_1520_);
return v___x_1521_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo___boxed(lean_object* v_main_1522_, lean_object* v_imported_1523_, lean_object* v_ctx_1524_){
_start:
{
uint8_t v_res_1525_; lean_object* v_r_1526_; 
v_res_1525_ = l___private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo(v_main_1522_, v_imported_1523_, v_ctx_1524_);
lean_dec(v_main_1522_);
v_r_1526_ = lean_box(v_res_1525_);
return v_r_1526_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0(lean_object* v_main_1527_, lean_object* v_as_1528_, lean_object* v_as_x27_1529_, lean_object* v_b_1530_, lean_object* v_a_1531_){
_start:
{
lean_object* v___x_1532_; 
v___x_1532_ = l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___redArg(v_main_1527_, v_as_x27_1529_, v_b_1530_);
return v___x_1532_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0___boxed(lean_object* v_main_1533_, lean_object* v_as_1534_, lean_object* v_as_x27_1535_, lean_object* v_b_1536_, lean_object* v_a_1537_){
_start:
{
lean_object* v_res_1538_; 
v_res_1538_ = l_List_forIn_x27_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo_spec__0(v_main_1533_, v_as_1534_, v_as_x27_1535_, v_b_1536_, v_a_1537_);
lean_dec(v_as_x27_1535_);
lean_dec(v_as_1534_);
lean_dec(v_main_1533_);
return v_res_1538_;
}
}
LEAN_EXPORT lean_object* l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0(lean_object* v_as_1540_){
_start:
{
lean_object* v___f_1541_; lean_object* v___x_1542_; 
v___f_1541_ = ((lean_object*)(l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0___closed__0));
v___x_1542_ = l_List_eraseDupsBy___redArg(v___f_1541_, v_as_1540_);
return v___x_1542_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__1(lean_object* v_projs_1543_, lean_object* v_a_1544_, lean_object* v_a_1545_){
_start:
{
if (lean_obj_tag(v_a_1544_) == 0)
{
lean_object* v___x_1546_; 
lean_dec(v_projs_1543_);
v___x_1546_ = l_List_reverse___redArg(v_a_1545_);
return v___x_1546_;
}
else
{
lean_object* v_head_1547_; lean_object* v_tail_1548_; lean_object* v___x_1550_; uint8_t v_isShared_1551_; uint8_t v_isSharedCheck_1557_; 
v_head_1547_ = lean_ctor_get(v_a_1544_, 0);
v_tail_1548_ = lean_ctor_get(v_a_1544_, 1);
v_isSharedCheck_1557_ = !lean_is_exclusive(v_a_1544_);
if (v_isSharedCheck_1557_ == 0)
{
v___x_1550_ = v_a_1544_;
v_isShared_1551_ = v_isSharedCheck_1557_;
goto v_resetjp_1549_;
}
else
{
lean_inc(v_tail_1548_);
lean_inc(v_head_1547_);
lean_dec(v_a_1544_);
v___x_1550_ = lean_box(0);
v_isShared_1551_ = v_isSharedCheck_1557_;
goto v_resetjp_1549_;
}
v_resetjp_1549_:
{
lean_object* v___x_1552_; lean_object* v___x_1554_; 
lean_inc(v_projs_1543_);
v___x_1552_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1552_, 0, v_head_1547_);
lean_ctor_set(v___x_1552_, 1, v_projs_1543_);
if (v_isShared_1551_ == 0)
{
lean_ctor_set(v___x_1550_, 1, v_a_1545_);
lean_ctor_set(v___x_1550_, 0, v___x_1552_);
v___x_1554_ = v___x_1550_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1556_; 
v_reuseFailAlloc_1556_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1556_, 0, v___x_1552_);
lean_ctor_set(v_reuseFailAlloc_1556_, 1, v_a_1545_);
v___x_1554_ = v_reuseFailAlloc_1556_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
v_a_1544_ = v_tail_1548_;
v_a_1545_ = v___x_1554_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop(lean_object* v_env_1558_, lean_object* v_opts_1559_, lean_object* v_ns_1560_, lean_object* v_openDecls_1561_, lean_object* v_extractionResult_1562_, uint8_t v_localOnly_1563_, lean_object* v_id_1564_, lean_object* v_projs_1565_){
_start:
{
if (lean_obj_tag(v_id_1564_) == 1)
{
lean_object* v_pre_1566_; lean_object* v_str_1567_; lean_object* v_imported_1568_; lean_object* v_ctx_1569_; lean_object* v_scopes_1570_; lean_object* v___x_1571_; lean_object* v_id_1572_; lean_object* v___y_1574_; lean_object* v___x_1584_; lean_object* v___y_1586_; 
v_pre_1566_ = lean_ctor_get(v_id_1564_, 0);
lean_inc(v_pre_1566_);
v_str_1567_ = lean_ctor_get(v_id_1564_, 1);
lean_inc_ref(v_str_1567_);
v_imported_1568_ = lean_ctor_get(v_extractionResult_1562_, 1);
v_ctx_1569_ = lean_ctor_get(v_extractionResult_1562_, 2);
v_scopes_1570_ = lean_ctor_get(v_extractionResult_1562_, 3);
lean_inc(v_scopes_1570_);
lean_inc(v_ctx_1569_);
lean_inc(v_imported_1568_);
v___x_1571_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1571_, 0, v_id_1564_);
lean_ctor_set(v___x_1571_, 1, v_imported_1568_);
lean_ctor_set(v___x_1571_, 2, v_ctx_1569_);
lean_ctor_set(v___x_1571_, 3, v_scopes_1570_);
v_id_1572_ = l_Lean_MacroScopesView_review(v___x_1571_);
lean_inc(v_ns_1560_);
lean_inc(v_id_1572_);
lean_inc_ref(v_env_1558_);
v___x_1584_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveUsingNamespace(v_env_1558_, v_opts_1559_, v_id_1572_, v_localOnly_1563_, v_ns_1560_);
if (lean_obj_tag(v___x_1584_) == 0)
{
lean_object* v___x_1591_; 
lean_inc(v_id_1572_);
lean_inc_ref(v_env_1558_);
v___x_1591_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveExact(v_env_1558_, v_opts_1559_, v_id_1572_, v_localOnly_1563_);
if (lean_obj_tag(v___x_1591_) == 0)
{
uint8_t v___x_1592_; 
lean_inc(v_id_1572_);
lean_inc_ref(v_env_1558_);
v___x_1592_ = l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(v_env_1558_, v_id_1572_, v_localOnly_1563_);
if (v___x_1592_ == 0)
{
v___y_1586_ = v___x_1584_;
goto v___jp_1585_;
}
else
{
lean_object* v___x_1593_; 
lean_inc(v_id_1572_);
v___x_1593_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1593_, 0, v_id_1572_);
lean_ctor_set(v___x_1593_, 1, v___x_1584_);
v___y_1586_ = v___x_1593_;
goto v___jp_1585_;
}
}
else
{
lean_object* v_val_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; 
lean_dec(v_id_1572_);
lean_dec_ref(v_str_1567_);
lean_dec(v_pre_1566_);
lean_dec(v_openDecls_1561_);
lean_dec(v_ns_1560_);
lean_dec_ref(v_env_1558_);
v_val_1594_ = lean_ctor_get(v___x_1591_, 0);
lean_inc(v_val_1594_);
lean_dec_ref_known(v___x_1591_, 1);
v___x_1595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1595_, 0, v_val_1594_);
lean_ctor_set(v___x_1595_, 1, v_projs_1565_);
v___x_1596_ = lean_box(0);
v___x_1597_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1597_, 0, v___x_1595_);
lean_ctor_set(v___x_1597_, 1, v___x_1596_);
return v___x_1597_;
}
}
else
{
lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; 
lean_dec(v_id_1572_);
lean_dec_ref(v_str_1567_);
lean_dec(v_pre_1566_);
lean_dec(v_openDecls_1561_);
lean_dec(v_ns_1560_);
lean_dec_ref(v_env_1558_);
v___x_1598_ = l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0(v___x_1584_);
v___x_1599_ = lean_box(0);
v___x_1600_ = l_List_mapTR_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__1(v_projs_1565_, v___x_1598_, v___x_1599_);
return v___x_1600_;
}
v___jp_1573_:
{
lean_object* v_resolvedIds_1575_; uint8_t v___x_1576_; lean_object* v___x_1577_; lean_object* v_resolvedIds_1578_; 
lean_inc(v_openDecls_1561_);
lean_inc(v_id_1572_);
lean_inc_ref_n(v_env_1558_, 2);
v_resolvedIds_1575_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveOpenDecls(v_env_1558_, v_opts_1559_, v_id_1572_, v_localOnly_1563_, v_openDecls_1561_, v___y_1574_);
v___x_1576_ = l_Lean_Name_isAtomic(v_id_1572_);
v___x_1577_ = l_Lean_getAliases(v_env_1558_, v_id_1572_, v___x_1576_);
lean_dec(v_id_1572_);
v_resolvedIds_1578_ = l_List_appendTR___redArg(v___x_1577_, v_resolvedIds_1575_);
if (lean_obj_tag(v_resolvedIds_1578_) == 0)
{
lean_object* v___x_1579_; 
v___x_1579_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1579_, 0, v_str_1567_);
lean_ctor_set(v___x_1579_, 1, v_projs_1565_);
v_id_1564_ = v_pre_1566_;
v_projs_1565_ = v___x_1579_;
goto _start;
}
else
{
lean_object* v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; 
lean_dec_ref(v_str_1567_);
lean_dec(v_pre_1566_);
lean_dec(v_openDecls_1561_);
lean_dec(v_ns_1560_);
lean_dec_ref(v_env_1558_);
v___x_1581_ = l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0(v_resolvedIds_1578_);
v___x_1582_ = lean_box(0);
v___x_1583_ = l_List_mapTR_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__1(v_projs_1565_, v___x_1581_, v___x_1582_);
return v___x_1583_;
}
}
v___jp_1585_:
{
lean_object* v___x_1587_; 
lean_inc(v_id_1572_);
lean_inc_ref(v_env_1558_);
v___x_1587_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName(v_env_1558_, v_opts_1559_, v_id_1572_, v_localOnly_1563_);
if (lean_obj_tag(v___x_1587_) == 1)
{
lean_object* v_val_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; 
v_val_1588_ = lean_ctor_get(v___x_1587_, 0);
lean_inc(v_val_1588_);
lean_dec_ref_known(v___x_1587_, 1);
v___x_1589_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1589_, 0, v_val_1588_);
lean_ctor_set(v___x_1589_, 1, v___x_1584_);
v___x_1590_ = l_List_appendTR___redArg(v___x_1589_, v___y_1586_);
v___y_1574_ = v___x_1590_;
goto v___jp_1573_;
}
else
{
lean_dec(v___x_1587_);
lean_dec(v___x_1584_);
v___y_1574_ = v___y_1586_;
goto v___jp_1573_;
}
}
}
else
{
lean_object* v___x_1601_; 
lean_dec(v_projs_1565_);
lean_dec(v_id_1564_);
lean_dec(v_openDecls_1561_);
lean_dec(v_ns_1560_);
lean_dec_ref(v_env_1558_);
v___x_1601_ = lean_box(0);
return v___x_1601_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop___boxed(lean_object* v_env_1602_, lean_object* v_opts_1603_, lean_object* v_ns_1604_, lean_object* v_openDecls_1605_, lean_object* v_extractionResult_1606_, lean_object* v_localOnly_1607_, lean_object* v_id_1608_, lean_object* v_projs_1609_){
_start:
{
uint8_t v_localOnly_boxed_1610_; lean_object* v_res_1611_; 
v_localOnly_boxed_1610_ = lean_unbox(v_localOnly_1607_);
v_res_1611_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop(v_env_1602_, v_opts_1603_, v_ns_1604_, v_openDecls_1605_, v_extractionResult_1606_, v_localOnly_boxed_1610_, v_id_1608_, v_projs_1609_);
lean_dec_ref(v_extractionResult_1606_);
lean_dec_ref(v_opts_1603_);
return v_res_1611_;
}
}
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveGlobalName(lean_object* v_env_1612_, lean_object* v_opts_1613_, lean_object* v_ns_1614_, lean_object* v_openDecls_1615_, lean_object* v_id_1616_){
_start:
{
lean_object* v_extractionResult_1617_; lean_object* v_name_1618_; lean_object* v_imported_1619_; lean_object* v_ctx_1620_; lean_object* v_scopes_1621_; uint8_t v___y_1623_; uint8_t v___x_1626_; 
v_extractionResult_1617_ = l_Lean_extractMacroScopes(v_id_1616_);
v_name_1618_ = lean_ctor_get(v_extractionResult_1617_, 0);
lean_inc(v_name_1618_);
v_imported_1619_ = lean_ctor_get(v_extractionResult_1617_, 1);
v_ctx_1620_ = lean_ctor_get(v_extractionResult_1617_, 2);
v_scopes_1621_ = lean_ctor_get(v_extractionResult_1617_, 3);
v___x_1626_ = l_List_isEmpty___redArg(v_scopes_1621_);
if (v___x_1626_ == 0)
{
lean_object* v___x_1627_; uint8_t v___x_1628_; 
v___x_1627_ = l_Lean_Environment_mainModule(v_env_1612_);
lean_inc(v_ctx_1620_);
lean_inc(v_imported_1619_);
v___x_1628_ = l___private_Lean_ResolveName_0__Lean_ResolveName_contextLocalTo(v___x_1627_, v_imported_1619_, v_ctx_1620_);
lean_dec(v___x_1627_);
v___y_1623_ = v___x_1628_;
goto v___jp_1622_;
}
else
{
uint8_t v___x_1629_; 
v___x_1629_ = 0;
v___y_1623_ = v___x_1629_;
goto v___jp_1622_;
}
v___jp_1622_:
{
lean_object* v___x_1624_; lean_object* v___x_1625_; 
v___x_1624_ = lean_box(0);
v___x_1625_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop(v_env_1612_, v_opts_1613_, v_ns_1614_, v_openDecls_1615_, v_extractionResult_1617_, v___y_1623_, v_name_1618_, v___x_1624_);
lean_dec_ref(v_extractionResult_1617_);
return v___x_1625_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveGlobalName___boxed(lean_object* v_env_1630_, lean_object* v_opts_1631_, lean_object* v_ns_1632_, lean_object* v_openDecls_1633_, lean_object* v_id_1634_){
_start:
{
lean_object* v_res_1635_; 
v_res_1635_ = l_Lean_ResolveName_resolveGlobalName(v_env_1630_, v_opts_1631_, v_ns_1632_, v_openDecls_1633_, v_id_1634_);
lean_dec_ref(v_opts_1631_);
return v_res_1635_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ResolveName_resolveNamespaceUsingScope_x3f_spec__0(lean_object* v_msg_1636_){
_start:
{
lean_object* v___x_1637_; lean_object* v___x_1638_; 
v___x_1637_ = lean_box(0);
v___x_1638_ = lean_panic_fn_borrowed(v___x_1637_, v_msg_1636_);
return v___x_1638_;
}
}
static lean_object* _init_l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__3(void){
_start:
{
lean_object* v___x_1642_; lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; 
v___x_1642_ = ((lean_object*)(l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__2));
v___x_1643_ = lean_unsigned_to_nat(9u);
v___x_1644_ = lean_unsigned_to_nat(275u);
v___x_1645_ = ((lean_object*)(l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__1));
v___x_1646_ = ((lean_object*)(l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__0));
v___x_1647_ = l_mkPanicMessageWithDecl(v___x_1646_, v___x_1645_, v___x_1644_, v___x_1643_, v___x_1642_);
return v___x_1647_;
}
}
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveNamespaceUsingScope_x3f(lean_object* v_env_1648_, lean_object* v_n_1649_, lean_object* v_ns_1650_){
_start:
{
switch(lean_obj_tag(v_ns_1650_))
{
case 1:
{
lean_object* v_pre_1651_; lean_object* v___x_1652_; uint8_t v___x_1653_; 
v_pre_1651_ = lean_ctor_get(v_ns_1650_, 0);
lean_inc(v_pre_1651_);
lean_inc(v_n_1649_);
v___x_1652_ = l_Lean_Name_append(v_ns_1650_, v_n_1649_);
lean_inc_ref(v_env_1648_);
v___x_1653_ = l_Lean_Environment_isNamespace(v_env_1648_, v___x_1652_);
if (v___x_1653_ == 0)
{
lean_dec(v___x_1652_);
v_ns_1650_ = v_pre_1651_;
goto _start;
}
else
{
lean_object* v___x_1655_; 
lean_dec(v_pre_1651_);
lean_dec(v_n_1649_);
lean_dec_ref(v_env_1648_);
v___x_1655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1655_, 0, v___x_1652_);
return v___x_1655_;
}
}
case 0:
{
lean_object* v___x_1656_; lean_object* v_n_1657_; uint8_t v___x_1658_; 
v___x_1656_ = l_Lean_rootNamespace;
v_n_1657_ = l_Lean_Name_replacePrefix(v_n_1649_, v___x_1656_, v_ns_1650_);
v___x_1658_ = l_Lean_Environment_isNamespace(v_env_1648_, v_n_1657_);
if (v___x_1658_ == 0)
{
lean_object* v___x_1659_; 
lean_dec(v_n_1657_);
v___x_1659_ = lean_box(0);
return v___x_1659_;
}
else
{
lean_object* v___x_1660_; 
v___x_1660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1660_, 0, v_n_1657_);
return v___x_1660_;
}
}
default: 
{
lean_object* v___x_1661_; lean_object* v___x_1662_; 
lean_dec(v_ns_1650_);
lean_dec(v_n_1649_);
lean_dec_ref(v_env_1648_);
v___x_1661_ = lean_obj_once(&l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__3, &l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__3_once, _init_l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__3);
v___x_1662_ = l_panic___at___00Lean_ResolveName_resolveNamespaceUsingScope_x3f_spec__0(v___x_1661_);
return v___x_1662_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveNamespaceUsingOpenDecls(lean_object* v_env_1663_, lean_object* v_n_1664_, lean_object* v_x_1665_){
_start:
{
if (lean_obj_tag(v_x_1665_) == 0)
{
lean_object* v___x_1666_; 
lean_dec(v_n_1664_);
lean_dec_ref(v_env_1663_);
v___x_1666_ = lean_box(0);
return v___x_1666_;
}
else
{
lean_object* v_head_1667_; 
v_head_1667_ = lean_ctor_get(v_x_1665_, 0);
if (lean_obj_tag(v_head_1667_) == 0)
{
lean_object* v_tail_1668_; lean_object* v___x_1670_; uint8_t v_isShared_1671_; uint8_t v_isSharedCheck_1683_; 
lean_inc_ref(v_head_1667_);
v_tail_1668_ = lean_ctor_get(v_x_1665_, 1);
v_isSharedCheck_1683_ = !lean_is_exclusive(v_x_1665_);
if (v_isSharedCheck_1683_ == 0)
{
lean_object* v_unused_1684_; 
v_unused_1684_ = lean_ctor_get(v_x_1665_, 0);
lean_dec(v_unused_1684_);
v___x_1670_ = v_x_1665_;
v_isShared_1671_ = v_isSharedCheck_1683_;
goto v_resetjp_1669_;
}
else
{
lean_inc(v_tail_1668_);
lean_dec(v_x_1665_);
v___x_1670_ = lean_box(0);
v_isShared_1671_ = v_isSharedCheck_1683_;
goto v_resetjp_1669_;
}
v_resetjp_1669_:
{
lean_object* v_ns_1672_; lean_object* v_except_1673_; lean_object* v___x_1674_; uint8_t v___x_1675_; 
v_ns_1672_ = lean_ctor_get(v_head_1667_, 0);
lean_inc(v_ns_1672_);
v_except_1673_ = lean_ctor_get(v_head_1667_, 1);
lean_inc(v_except_1673_);
lean_dec_ref_known(v_head_1667_, 2);
lean_inc(v_n_1664_);
v___x_1674_ = l_Lean_Name_append(v_ns_1672_, v_n_1664_);
lean_inc_ref(v_env_1663_);
v___x_1675_ = l_Lean_Environment_isNamespace(v_env_1663_, v___x_1674_);
if (v___x_1675_ == 0)
{
lean_dec(v___x_1674_);
lean_dec(v_except_1673_);
lean_del_object(v___x_1670_);
v_x_1665_ = v_tail_1668_;
goto _start;
}
else
{
uint8_t v___x_1677_; 
v___x_1677_ = l_List_elem___at___00Lean_addAliasEntry_spec__2(v_n_1664_, v_except_1673_);
lean_dec(v_except_1673_);
if (v___x_1677_ == 0)
{
lean_object* v___x_1678_; lean_object* v___x_1680_; 
v___x_1678_ = l_Lean_ResolveName_resolveNamespaceUsingOpenDecls(v_env_1663_, v_n_1664_, v_tail_1668_);
if (v_isShared_1671_ == 0)
{
lean_ctor_set(v___x_1670_, 1, v___x_1678_);
lean_ctor_set(v___x_1670_, 0, v___x_1674_);
v___x_1680_ = v___x_1670_;
goto v_reusejp_1679_;
}
else
{
lean_object* v_reuseFailAlloc_1681_; 
v_reuseFailAlloc_1681_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1681_, 0, v___x_1674_);
lean_ctor_set(v_reuseFailAlloc_1681_, 1, v___x_1678_);
v___x_1680_ = v_reuseFailAlloc_1681_;
goto v_reusejp_1679_;
}
v_reusejp_1679_:
{
return v___x_1680_;
}
}
else
{
lean_dec(v___x_1674_);
lean_del_object(v___x_1670_);
v_x_1665_ = v_tail_1668_;
goto _start;
}
}
}
}
else
{
lean_object* v_tail_1685_; 
v_tail_1685_ = lean_ctor_get(v_x_1665_, 1);
lean_inc(v_tail_1685_);
lean_dec_ref_known(v_x_1665_, 2);
v_x_1665_ = v_tail_1685_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveNamespace(lean_object* v_env_1687_, lean_object* v_ns_1688_, lean_object* v_openDecls_1689_, lean_object* v_id_1690_){
_start:
{
lean_object* v___x_1691_; 
lean_inc(v_id_1690_);
lean_inc_ref(v_env_1687_);
v___x_1691_ = l_Lean_ResolveName_resolveNamespaceUsingScope_x3f(v_env_1687_, v_id_1690_, v_ns_1688_);
if (lean_obj_tag(v___x_1691_) == 0)
{
lean_object* v___x_1692_; 
v___x_1692_ = l_Lean_ResolveName_resolveNamespaceUsingOpenDecls(v_env_1687_, v_id_1690_, v_openDecls_1689_);
return v___x_1692_;
}
else
{
lean_object* v_val_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; 
v_val_1693_ = lean_ctor_get(v___x_1691_, 0);
lean_inc(v_val_1693_);
lean_dec_ref_known(v___x_1691_, 1);
v___x_1694_ = l_Lean_ResolveName_resolveNamespaceUsingOpenDecls(v_env_1687_, v_id_1690_, v_openDecls_1689_);
v___x_1695_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1695_, 0, v_val_1693_);
lean_ctor_set(v___x_1695_, 1, v___x_1694_);
return v___x_1695_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadResolveNameOfMonadLift___redArg(lean_object* v_inst_1696_, lean_object* v_inst_1697_){
_start:
{
lean_object* v_getCurrNamespace_1698_; lean_object* v_getOpenDecls_1699_; lean_object* v___x_1701_; uint8_t v_isShared_1702_; uint8_t v_isSharedCheck_1708_; 
v_getCurrNamespace_1698_ = lean_ctor_get(v_inst_1697_, 0);
v_getOpenDecls_1699_ = lean_ctor_get(v_inst_1697_, 1);
v_isSharedCheck_1708_ = !lean_is_exclusive(v_inst_1697_);
if (v_isSharedCheck_1708_ == 0)
{
v___x_1701_ = v_inst_1697_;
v_isShared_1702_ = v_isSharedCheck_1708_;
goto v_resetjp_1700_;
}
else
{
lean_inc(v_getOpenDecls_1699_);
lean_inc(v_getCurrNamespace_1698_);
lean_dec(v_inst_1697_);
v___x_1701_ = lean_box(0);
v_isShared_1702_ = v_isSharedCheck_1708_;
goto v_resetjp_1700_;
}
v_resetjp_1700_:
{
lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1706_; 
lean_inc(v_inst_1696_);
v___x_1703_ = lean_apply_2(v_inst_1696_, lean_box(0), v_getCurrNamespace_1698_);
v___x_1704_ = lean_apply_2(v_inst_1696_, lean_box(0), v_getOpenDecls_1699_);
if (v_isShared_1702_ == 0)
{
lean_ctor_set(v___x_1701_, 1, v___x_1704_);
lean_ctor_set(v___x_1701_, 0, v___x_1703_);
v___x_1706_ = v___x_1701_;
goto v_reusejp_1705_;
}
else
{
lean_object* v_reuseFailAlloc_1707_; 
v_reuseFailAlloc_1707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1707_, 0, v___x_1703_);
lean_ctor_set(v_reuseFailAlloc_1707_, 1, v___x_1704_);
v___x_1706_ = v_reuseFailAlloc_1707_;
goto v_reusejp_1705_;
}
v_reusejp_1705_:
{
return v___x_1706_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadResolveNameOfMonadLift(lean_object* v_m_1709_, lean_object* v_n_1710_, lean_object* v_inst_1711_, lean_object* v_inst_1712_){
_start:
{
lean_object* v___x_1713_; 
v___x_1713_ = l_Lean_instMonadResolveNameOfMonadLift___redArg(v_inst_1711_, v_inst_1712_);
return v___x_1713_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1715_; lean_object* v___x_1716_; 
v___x_1715_ = ((lean_object*)(l_Lean_checkPrivateInPublic___redArg___lam__0___closed__0));
v___x_1716_ = l_Lean_stringToMessageData(v___x_1715_);
return v___x_1716_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_1718_; lean_object* v___x_1719_; 
v___x_1718_ = ((lean_object*)(l_Lean_checkPrivateInPublic___redArg___lam__0___closed__2));
v___x_1719_ = l_Lean_stringToMessageData(v___x_1718_);
return v___x_1719_;
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0(lean_object* v_____do__lift_1720_, lean_object* v_toPure_1721_, lean_object* v_id_1722_, lean_object* v_inst_1723_, lean_object* v_inst_1724_, lean_object* v_inst_1725_, lean_object* v_inst_1726_, uint8_t v_____do__lift_1727_){
_start:
{
uint8_t v_isExporting_1731_; 
v_isExporting_1731_ = lean_ctor_get_uint8(v_____do__lift_1720_, sizeof(void*)*13);
if (v_isExporting_1731_ == 0)
{
lean_dec_ref(v_inst_1726_);
lean_dec(v_inst_1725_);
lean_dec_ref(v_inst_1724_);
lean_dec_ref(v_inst_1723_);
lean_dec(v_id_1722_);
goto v___jp_1728_;
}
else
{
uint8_t v___x_1732_; 
v___x_1732_ = l_Lean_isPrivateName(v_id_1722_);
if (v___x_1732_ == 0)
{
lean_dec_ref(v_inst_1726_);
lean_dec(v_inst_1725_);
lean_dec_ref(v_inst_1724_);
lean_dec_ref(v_inst_1723_);
lean_dec(v_id_1722_);
goto v___jp_1728_;
}
else
{
if (v_____do__lift_1727_ == 0)
{
lean_dec_ref(v_inst_1726_);
lean_dec(v_inst_1725_);
lean_dec_ref(v_inst_1724_);
lean_dec_ref(v_inst_1723_);
lean_dec(v_id_1722_);
goto v___jp_1728_;
}
else
{
lean_object* v___x_1733_; uint8_t v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; 
lean_dec(v_toPure_1721_);
v___x_1733_ = lean_obj_once(&l_Lean_checkPrivateInPublic___redArg___lam__0___closed__1, &l_Lean_checkPrivateInPublic___redArg___lam__0___closed__1_once, _init_l_Lean_checkPrivateInPublic___redArg___lam__0___closed__1);
v___x_1734_ = 0;
v___x_1735_ = l_Lean_MessageData_ofConstName(v_id_1722_, v___x_1734_);
v___x_1736_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1736_, 0, v___x_1733_);
lean_ctor_set(v___x_1736_, 1, v___x_1735_);
v___x_1737_ = lean_obj_once(&l_Lean_checkPrivateInPublic___redArg___lam__0___closed__3, &l_Lean_checkPrivateInPublic___redArg___lam__0___closed__3_once, _init_l_Lean_checkPrivateInPublic___redArg___lam__0___closed__3);
v___x_1738_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1738_, 0, v___x_1736_);
lean_ctor_set(v___x_1738_, 1, v___x_1737_);
v___x_1739_ = l_Lean_logWarning___redArg(v_inst_1723_, v_inst_1724_, v_inst_1725_, v_inst_1726_, v___x_1738_);
return v___x_1739_;
}
}
}
v___jp_1728_:
{
lean_object* v___x_1729_; lean_object* v___x_1730_; 
v___x_1729_ = lean_box(0);
v___x_1730_ = lean_apply_2(v_toPure_1721_, lean_box(0), v___x_1729_);
return v___x_1730_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0___boxed(lean_object* v_____do__lift_1740_, lean_object* v_toPure_1741_, lean_object* v_id_1742_, lean_object* v_inst_1743_, lean_object* v_inst_1744_, lean_object* v_inst_1745_, lean_object* v_inst_1746_, lean_object* v_____do__lift_1747_){
_start:
{
uint8_t v_____do__lift_199__boxed_1748_; lean_object* v_res_1749_; 
v_____do__lift_199__boxed_1748_ = lean_unbox(v_____do__lift_1747_);
v_res_1749_ = l_Lean_checkPrivateInPublic___redArg___lam__0(v_____do__lift_1740_, v_toPure_1741_, v_id_1742_, v_inst_1743_, v_inst_1744_, v_inst_1745_, v_inst_1746_, v_____do__lift_199__boxed_1748_);
lean_dec_ref(v_____do__lift_1740_);
return v_res_1749_;
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg___lam__1(lean_object* v_toPure_1750_, lean_object* v_id_1751_, lean_object* v_inst_1752_, lean_object* v_inst_1753_, lean_object* v_inst_1754_, lean_object* v_inst_1755_, lean_object* v___x_1756_, lean_object* v_toBind_1757_, lean_object* v_____do__lift_1758_){
_start:
{
lean_object* v___f_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; 
lean_inc_ref(v_inst_1755_);
lean_inc_ref(v_inst_1752_);
v___f_1759_ = lean_alloc_closure((void*)(l_Lean_checkPrivateInPublic___redArg___lam__0___boxed), 8, 7);
lean_closure_set(v___f_1759_, 0, v_____do__lift_1758_);
lean_closure_set(v___f_1759_, 1, v_toPure_1750_);
lean_closure_set(v___f_1759_, 2, v_id_1751_);
lean_closure_set(v___f_1759_, 3, v_inst_1752_);
lean_closure_set(v___f_1759_, 4, v_inst_1753_);
lean_closure_set(v___f_1759_, 5, v_inst_1754_);
lean_closure_set(v___f_1759_, 6, v_inst_1755_);
v___x_1760_ = l_Lean_ResolveName_backward_privateInPublic_warn;
v___x_1761_ = l_Lean_Option_getM___redArg(v_inst_1752_, v_inst_1755_, v___x_1756_, v___x_1760_);
v___x_1762_ = lean_apply_4(v_toBind_1757_, lean_box(0), lean_box(0), v___x_1761_, v___f_1759_);
return v___x_1762_;
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg(lean_object* v_inst_1763_, lean_object* v_inst_1764_, lean_object* v_inst_1765_, lean_object* v_inst_1766_, lean_object* v_inst_1767_, lean_object* v_id_1768_){
_start:
{
lean_object* v___x_1769_; lean_object* v_toApplicative_1770_; lean_object* v_toBind_1771_; lean_object* v_getEnv_1772_; lean_object* v_toPure_1773_; lean_object* v___f_1774_; lean_object* v___x_1775_; 
v___x_1769_ = l_Lean_KVMap_instValueBool;
v_toApplicative_1770_ = lean_ctor_get(v_inst_1763_, 0);
v_toBind_1771_ = lean_ctor_get(v_inst_1763_, 1);
lean_inc_n(v_toBind_1771_, 2);
v_getEnv_1772_ = lean_ctor_get(v_inst_1764_, 0);
lean_inc(v_getEnv_1772_);
lean_dec_ref(v_inst_1764_);
v_toPure_1773_ = lean_ctor_get(v_toApplicative_1770_, 1);
lean_inc(v_toPure_1773_);
v___f_1774_ = lean_alloc_closure((void*)(l_Lean_checkPrivateInPublic___redArg___lam__1), 9, 8);
lean_closure_set(v___f_1774_, 0, v_toPure_1773_);
lean_closure_set(v___f_1774_, 1, v_id_1768_);
lean_closure_set(v___f_1774_, 2, v_inst_1763_);
lean_closure_set(v___f_1774_, 3, v_inst_1766_);
lean_closure_set(v___f_1774_, 4, v_inst_1767_);
lean_closure_set(v___f_1774_, 5, v_inst_1765_);
lean_closure_set(v___f_1774_, 6, v___x_1769_);
lean_closure_set(v___f_1774_, 7, v_toBind_1771_);
v___x_1775_ = lean_apply_4(v_toBind_1771_, lean_box(0), lean_box(0), v_getEnv_1772_, v___f_1774_);
return v___x_1775_;
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic(lean_object* v_m_1776_, lean_object* v_inst_1777_, lean_object* v_inst_1778_, lean_object* v_inst_1779_, lean_object* v_inst_1780_, lean_object* v_inst_1781_, lean_object* v_id_1782_){
_start:
{
lean_object* v___x_1783_; 
v___x_1783_ = l_Lean_checkPrivateInPublic___redArg(v_inst_1777_, v_inst_1778_, v_inst_1779_, v_inst_1780_, v_inst_1781_, v_id_1782_);
return v___x_1783_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__0(lean_object* v_env_1784_, lean_object* v_n_1785_, lean_object* v_toPure_1786_, uint8_t v___y_1787_, uint8_t v___x_1788_, lean_object* v_____r_1789_){
_start:
{
lean_object* v___x_1790_; 
v___x_1790_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_1784_, v_n_1785_);
if (lean_obj_tag(v___x_1790_) == 0)
{
lean_object* v___x_1791_; lean_object* v___x_1792_; 
v___x_1791_ = lean_box(v___y_1787_);
v___x_1792_ = lean_apply_2(v_toPure_1786_, lean_box(0), v___x_1791_);
return v___x_1792_;
}
else
{
lean_object* v_val_1793_; lean_object* v___x_1794_; uint8_t v_isModule_1795_; 
v_val_1793_ = lean_ctor_get(v___x_1790_, 0);
lean_inc(v_val_1793_);
lean_dec_ref_known(v___x_1790_, 1);
v___x_1794_ = l_Lean_Environment_header(v_env_1784_);
v_isModule_1795_ = lean_ctor_get_uint8(v___x_1794_, sizeof(void*)*8 + 4);
if (v_isModule_1795_ == 0)
{
lean_object* v___x_1796_; lean_object* v___x_1797_; 
lean_dec_ref(v___x_1794_);
lean_dec(v_val_1793_);
v___x_1796_ = lean_box(v___x_1788_);
v___x_1797_ = lean_apply_2(v_toPure_1786_, lean_box(0), v___x_1796_);
return v___x_1797_;
}
else
{
lean_object* v___x_1798_; lean_object* v_toImport_1799_; uint8_t v_importAll_1800_; 
v___x_1798_ = l_Lean_EnvironmentHeader_importOf(v___x_1794_, v_val_1793_);
lean_dec_ref(v___x_1794_);
v_toImport_1799_ = lean_ctor_get(v___x_1798_, 0);
lean_inc_ref(v_toImport_1799_);
lean_dec_ref(v___x_1798_);
v_importAll_1800_ = lean_ctor_get_uint8(v_toImport_1799_, sizeof(void*)*1);
lean_dec_ref(v_toImport_1799_);
if (v_importAll_1800_ == 0)
{
lean_object* v___x_1801_; lean_object* v___x_1802_; 
v___x_1801_ = lean_box(v_isModule_1795_);
v___x_1802_ = lean_apply_2(v_toPure_1786_, lean_box(0), v___x_1801_);
return v___x_1802_;
}
else
{
lean_object* v___x_1803_; lean_object* v___x_1804_; 
v___x_1803_ = lean_box(v___y_1787_);
v___x_1804_ = lean_apply_2(v_toPure_1786_, lean_box(0), v___x_1803_);
return v___x_1804_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__0___boxed(lean_object* v_env_1805_, lean_object* v_n_1806_, lean_object* v_toPure_1807_, lean_object* v___y_1808_, lean_object* v___x_1809_, lean_object* v_____r_1810_){
_start:
{
uint8_t v___y_274__boxed_1811_; uint8_t v___x_275__boxed_1812_; lean_object* v_res_1813_; 
v___y_274__boxed_1811_ = lean_unbox(v___y_1808_);
v___x_275__boxed_1812_ = lean_unbox(v___x_1809_);
v_res_1813_ = l_Lean_isInaccessiblePrivateName___redArg___lam__0(v_env_1805_, v_n_1806_, v_toPure_1807_, v___y_274__boxed_1811_, v___x_275__boxed_1812_, v_____r_1810_);
lean_dec(v_n_1806_);
lean_dec_ref(v_env_1805_);
return v_res_1813_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__1(lean_object* v_env_1814_, lean_object* v_n_1815_, lean_object* v_toPure_1816_, uint8_t v___x_1817_, lean_object* v_inst_1818_, lean_object* v_inst_1819_, lean_object* v_inst_1820_, lean_object* v_inst_1821_, lean_object* v_inst_1822_, lean_object* v_toBind_1823_, uint8_t v___y_1824_, uint8_t v_____do__lift_1825_){
_start:
{
uint8_t v___y_1827_; uint8_t v_isExporting_1833_; 
v_isExporting_1833_ = lean_ctor_get_uint8(v_env_1814_, sizeof(void*)*13);
if (v_isExporting_1833_ == 0)
{
v___y_1827_ = v___y_1824_;
goto v___jp_1826_;
}
else
{
if (v_____do__lift_1825_ == 0)
{
lean_object* v___x_1834_; lean_object* v___x_1835_; 
lean_dec(v_toBind_1823_);
lean_dec(v_inst_1822_);
lean_dec_ref(v_inst_1821_);
lean_dec_ref(v_inst_1820_);
lean_dec_ref(v_inst_1819_);
lean_dec_ref(v_inst_1818_);
lean_dec(v_n_1815_);
lean_dec_ref(v_env_1814_);
v___x_1834_ = lean_box(v___x_1817_);
v___x_1835_ = lean_apply_2(v_toPure_1816_, lean_box(0), v___x_1834_);
return v___x_1835_;
}
else
{
v___y_1827_ = v___y_1824_;
goto v___jp_1826_;
}
}
v___jp_1826_:
{
lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___f_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; 
v___x_1828_ = lean_box(v___y_1827_);
v___x_1829_ = lean_box(v___x_1817_);
lean_inc(v_n_1815_);
v___f_1830_ = lean_alloc_closure((void*)(l_Lean_isInaccessiblePrivateName___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1830_, 0, v_env_1814_);
lean_closure_set(v___f_1830_, 1, v_n_1815_);
lean_closure_set(v___f_1830_, 2, v_toPure_1816_);
lean_closure_set(v___f_1830_, 3, v___x_1828_);
lean_closure_set(v___f_1830_, 4, v___x_1829_);
v___x_1831_ = l_Lean_checkPrivateInPublic___redArg(v_inst_1818_, v_inst_1819_, v_inst_1820_, v_inst_1821_, v_inst_1822_, v_n_1815_);
v___x_1832_ = lean_apply_4(v_toBind_1823_, lean_box(0), lean_box(0), v___x_1831_, v___f_1830_);
return v___x_1832_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__1___boxed(lean_object* v_env_1836_, lean_object* v_n_1837_, lean_object* v_toPure_1838_, lean_object* v___x_1839_, lean_object* v_inst_1840_, lean_object* v_inst_1841_, lean_object* v_inst_1842_, lean_object* v_inst_1843_, lean_object* v_inst_1844_, lean_object* v_toBind_1845_, lean_object* v___y_1846_, lean_object* v_____do__lift_1847_){
_start:
{
uint8_t v___x_307__boxed_1848_; uint8_t v___y_313__boxed_1849_; uint8_t v_____do__lift_314__boxed_1850_; lean_object* v_res_1851_; 
v___x_307__boxed_1848_ = lean_unbox(v___x_1839_);
v___y_313__boxed_1849_ = lean_unbox(v___y_1846_);
v_____do__lift_314__boxed_1850_ = lean_unbox(v_____do__lift_1847_);
v_res_1851_ = l_Lean_isInaccessiblePrivateName___redArg___lam__1(v_env_1836_, v_n_1837_, v_toPure_1838_, v___x_307__boxed_1848_, v_inst_1840_, v_inst_1841_, v_inst_1842_, v_inst_1843_, v_inst_1844_, v_toBind_1845_, v___y_313__boxed_1849_, v_____do__lift_314__boxed_1850_);
return v_res_1851_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__2(lean_object* v_n_1852_, lean_object* v_toPure_1853_, uint8_t v___x_1854_, lean_object* v_inst_1855_, lean_object* v_inst_1856_, lean_object* v_inst_1857_, lean_object* v_inst_1858_, lean_object* v_inst_1859_, lean_object* v_toBind_1860_, uint8_t v___y_1861_, lean_object* v___x_1862_, lean_object* v_env_1863_){
_start:
{
lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___f_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; 
v___x_1864_ = lean_box(v___x_1854_);
v___x_1865_ = lean_box(v___y_1861_);
lean_inc(v_toBind_1860_);
lean_inc_ref(v_inst_1857_);
lean_inc_ref(v_inst_1855_);
v___f_1866_ = lean_alloc_closure((void*)(l_Lean_isInaccessiblePrivateName___redArg___lam__1___boxed), 12, 11);
lean_closure_set(v___f_1866_, 0, v_env_1863_);
lean_closure_set(v___f_1866_, 1, v_n_1852_);
lean_closure_set(v___f_1866_, 2, v_toPure_1853_);
lean_closure_set(v___f_1866_, 3, v___x_1864_);
lean_closure_set(v___f_1866_, 4, v_inst_1855_);
lean_closure_set(v___f_1866_, 5, v_inst_1856_);
lean_closure_set(v___f_1866_, 6, v_inst_1857_);
lean_closure_set(v___f_1866_, 7, v_inst_1858_);
lean_closure_set(v___f_1866_, 8, v_inst_1859_);
lean_closure_set(v___f_1866_, 9, v_toBind_1860_);
lean_closure_set(v___f_1866_, 10, v___x_1865_);
v___x_1867_ = l_Lean_ResolveName_backward_privateInPublic;
v___x_1868_ = l_Lean_Option_getM___redArg(v_inst_1855_, v_inst_1857_, v___x_1862_, v___x_1867_);
v___x_1869_ = lean_apply_4(v_toBind_1860_, lean_box(0), lean_box(0), v___x_1868_, v___f_1866_);
return v___x_1869_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__2___boxed(lean_object* v_n_1870_, lean_object* v_toPure_1871_, lean_object* v___x_1872_, lean_object* v_inst_1873_, lean_object* v_inst_1874_, lean_object* v_inst_1875_, lean_object* v_inst_1876_, lean_object* v_inst_1877_, lean_object* v_toBind_1878_, lean_object* v___y_1879_, lean_object* v___x_1880_, lean_object* v_env_1881_){
_start:
{
uint8_t v___x_349__boxed_1882_; uint8_t v___y_355__boxed_1883_; lean_object* v_res_1884_; 
v___x_349__boxed_1882_ = lean_unbox(v___x_1872_);
v___y_355__boxed_1883_ = lean_unbox(v___y_1879_);
v_res_1884_ = l_Lean_isInaccessiblePrivateName___redArg___lam__2(v_n_1870_, v_toPure_1871_, v___x_349__boxed_1882_, v_inst_1873_, v_inst_1874_, v_inst_1875_, v_inst_1876_, v_inst_1877_, v_toBind_1878_, v___y_355__boxed_1883_, v___x_1880_, v_env_1881_);
return v_res_1884_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg(lean_object* v_inst_1885_, lean_object* v_inst_1886_, lean_object* v_inst_1887_, lean_object* v_inst_1888_, lean_object* v_inst_1889_, lean_object* v_n_1890_){
_start:
{
lean_object* v___x_1891_; uint8_t v___y_1893_; uint8_t v___x_1908_; 
v___x_1891_ = l_Lean_KVMap_instValueBool;
v___x_1908_ = l_Lean_isPrivateName(v_n_1890_);
if (v___x_1908_ == 0)
{
uint8_t v___x_1909_; 
v___x_1909_ = 1;
v___y_1893_ = v___x_1909_;
goto v___jp_1892_;
}
else
{
uint8_t v___x_1910_; 
v___x_1910_ = 0;
v___y_1893_ = v___x_1910_;
goto v___jp_1892_;
}
v___jp_1892_:
{
if (v___y_1893_ == 0)
{
lean_object* v_toApplicative_1894_; lean_object* v_toBind_1895_; lean_object* v_toPure_1896_; lean_object* v_getEnv_1897_; uint8_t v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___f_1901_; lean_object* v___x_1902_; 
v_toApplicative_1894_ = lean_ctor_get(v_inst_1887_, 0);
v_toBind_1895_ = lean_ctor_get(v_inst_1887_, 1);
lean_inc_n(v_toBind_1895_, 2);
v_toPure_1896_ = lean_ctor_get(v_toApplicative_1894_, 1);
lean_inc(v_toPure_1896_);
v_getEnv_1897_ = lean_ctor_get(v_inst_1888_, 0);
lean_inc(v_getEnv_1897_);
v___x_1898_ = 1;
v___x_1899_ = lean_box(v___x_1898_);
v___x_1900_ = lean_box(v___y_1893_);
v___f_1901_ = lean_alloc_closure((void*)(l_Lean_isInaccessiblePrivateName___redArg___lam__2___boxed), 12, 11);
lean_closure_set(v___f_1901_, 0, v_n_1890_);
lean_closure_set(v___f_1901_, 1, v_toPure_1896_);
lean_closure_set(v___f_1901_, 2, v___x_1899_);
lean_closure_set(v___f_1901_, 3, v_inst_1887_);
lean_closure_set(v___f_1901_, 4, v_inst_1888_);
lean_closure_set(v___f_1901_, 5, v_inst_1889_);
lean_closure_set(v___f_1901_, 6, v_inst_1885_);
lean_closure_set(v___f_1901_, 7, v_inst_1886_);
lean_closure_set(v___f_1901_, 8, v_toBind_1895_);
lean_closure_set(v___f_1901_, 9, v___x_1900_);
lean_closure_set(v___f_1901_, 10, v___x_1891_);
v___x_1902_ = lean_apply_4(v_toBind_1895_, lean_box(0), lean_box(0), v_getEnv_1897_, v___f_1901_);
return v___x_1902_;
}
else
{
lean_object* v_toApplicative_1903_; lean_object* v_toPure_1904_; uint8_t v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; 
v_toApplicative_1903_ = lean_ctor_get(v_inst_1887_, 0);
lean_inc_ref(v_toApplicative_1903_);
lean_dec(v_n_1890_);
lean_dec_ref(v_inst_1889_);
lean_dec_ref(v_inst_1888_);
lean_dec_ref(v_inst_1887_);
lean_dec(v_inst_1886_);
lean_dec_ref(v_inst_1885_);
v_toPure_1904_ = lean_ctor_get(v_toApplicative_1903_, 1);
lean_inc(v_toPure_1904_);
lean_dec_ref(v_toApplicative_1903_);
v___x_1905_ = 0;
v___x_1906_ = lean_box(v___x_1905_);
v___x_1907_ = lean_apply_2(v_toPure_1904_, lean_box(0), v___x_1906_);
return v___x_1907_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName(lean_object* v_m_1911_, lean_object* v_inst_1912_, lean_object* v_inst_1913_, lean_object* v_inst_1914_, lean_object* v_inst_1915_, lean_object* v_inst_1916_, lean_object* v_n_1917_){
_start:
{
lean_object* v___x_1918_; 
v___x_1918_ = l_Lean_isInaccessiblePrivateName___redArg(v_inst_1912_, v_inst_1913_, v_inst_1914_, v_inst_1915_, v_inst_1916_, v_n_1917_);
return v___x_1918_;
}
}
LEAN_EXPORT uint8_t l_Lean_resolveGlobalName___redArg___lam__0(lean_object* v_x_1919_){
_start:
{
lean_object* v_fst_1920_; uint8_t v___x_1921_; 
v_fst_1920_ = lean_ctor_get(v_x_1919_, 0);
v___x_1921_ = l_Lean_isPrivateName(v_fst_1920_);
return v___x_1921_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__0___boxed(lean_object* v_x_1922_){
_start:
{
uint8_t v_res_1923_; lean_object* v_r_1924_; 
v_res_1923_ = l_Lean_resolveGlobalName___redArg___lam__0(v_x_1922_);
lean_dec_ref(v_x_1922_);
v_r_1924_ = lean_box(v_res_1923_);
return v_r_1924_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__1(lean_object* v_toPure_1925_, lean_object* v_res_1926_, lean_object* v_____r_1927_){
_start:
{
lean_object* v___x_1928_; 
v___x_1928_ = lean_apply_2(v_toPure_1925_, lean_box(0), v_res_1926_);
return v___x_1928_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__2(uint8_t v_enableLog_1929_, lean_object* v_toPure_1930_, lean_object* v_res_1931_, lean_object* v___f_1932_, lean_object* v_inst_1933_, lean_object* v_inst_1934_, lean_object* v_inst_1935_, lean_object* v_inst_1936_, lean_object* v_inst_1937_, lean_object* v_toBind_1938_, lean_object* v___f_1939_, lean_object* v_____do__lift_1940_){
_start:
{
if (v_enableLog_1929_ == 0)
{
lean_object* v___x_1941_; 
lean_dec(v___f_1939_);
lean_dec(v_toBind_1938_);
lean_dec(v_inst_1937_);
lean_dec_ref(v_inst_1936_);
lean_dec_ref(v_inst_1935_);
lean_dec_ref(v_inst_1934_);
lean_dec_ref(v_inst_1933_);
lean_dec_ref(v___f_1932_);
v___x_1941_ = lean_apply_2(v_toPure_1930_, lean_box(0), v_res_1931_);
return v___x_1941_;
}
else
{
uint8_t v_isExporting_1942_; 
v_isExporting_1942_ = lean_ctor_get_uint8(v_____do__lift_1940_, sizeof(void*)*13);
if (v_isExporting_1942_ == 0)
{
lean_object* v___x_1943_; 
lean_dec(v___f_1939_);
lean_dec(v_toBind_1938_);
lean_dec(v_inst_1937_);
lean_dec_ref(v_inst_1936_);
lean_dec_ref(v_inst_1935_);
lean_dec_ref(v_inst_1934_);
lean_dec_ref(v_inst_1933_);
lean_dec_ref(v___f_1932_);
v___x_1943_ = lean_apply_2(v_toPure_1930_, lean_box(0), v_res_1931_);
return v___x_1943_;
}
else
{
lean_object* v___x_1944_; 
lean_inc(v_res_1931_);
v___x_1944_ = l_List_find_x3f___redArg(v___f_1932_, v_res_1931_);
if (lean_obj_tag(v___x_1944_) == 1)
{
lean_object* v_val_1945_; lean_object* v_fst_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; 
lean_dec(v_res_1931_);
lean_dec(v_toPure_1930_);
v_val_1945_ = lean_ctor_get(v___x_1944_, 0);
lean_inc(v_val_1945_);
lean_dec_ref_known(v___x_1944_, 1);
v_fst_1946_ = lean_ctor_get(v_val_1945_, 0);
lean_inc(v_fst_1946_);
lean_dec(v_val_1945_);
v___x_1947_ = l_Lean_checkPrivateInPublic___redArg(v_inst_1933_, v_inst_1934_, v_inst_1935_, v_inst_1936_, v_inst_1937_, v_fst_1946_);
v___x_1948_ = lean_apply_4(v_toBind_1938_, lean_box(0), lean_box(0), v___x_1947_, v___f_1939_);
return v___x_1948_;
}
else
{
lean_object* v___x_1949_; 
lean_dec(v___x_1944_);
lean_dec(v___f_1939_);
lean_dec(v_toBind_1938_);
lean_dec(v_inst_1937_);
lean_dec_ref(v_inst_1936_);
lean_dec_ref(v_inst_1935_);
lean_dec_ref(v_inst_1934_);
lean_dec_ref(v_inst_1933_);
v___x_1949_ = lean_apply_2(v_toPure_1930_, lean_box(0), v_res_1931_);
return v___x_1949_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__2___boxed(lean_object* v_enableLog_1950_, lean_object* v_toPure_1951_, lean_object* v_res_1952_, lean_object* v___f_1953_, lean_object* v_inst_1954_, lean_object* v_inst_1955_, lean_object* v_inst_1956_, lean_object* v_inst_1957_, lean_object* v_inst_1958_, lean_object* v_toBind_1959_, lean_object* v___f_1960_, lean_object* v_____do__lift_1961_){
_start:
{
uint8_t v_enableLog_boxed_1962_; lean_object* v_res_1963_; 
v_enableLog_boxed_1962_ = lean_unbox(v_enableLog_1950_);
v_res_1963_ = l_Lean_resolveGlobalName___redArg___lam__2(v_enableLog_boxed_1962_, v_toPure_1951_, v_res_1952_, v___f_1953_, v_inst_1954_, v_inst_1955_, v_inst_1956_, v_inst_1957_, v_inst_1958_, v_toBind_1959_, v___f_1960_, v_____do__lift_1961_);
lean_dec_ref(v_____do__lift_1961_);
return v_res_1963_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__3(lean_object* v_____do__lift_1964_, lean_object* v_____do__lift_1965_, lean_object* v_____do__lift_1966_, lean_object* v_id_1967_, lean_object* v_toPure_1968_, uint8_t v_enableLog_1969_, lean_object* v___f_1970_, lean_object* v_inst_1971_, lean_object* v_inst_1972_, lean_object* v_inst_1973_, lean_object* v_inst_1974_, lean_object* v_inst_1975_, lean_object* v_toBind_1976_, lean_object* v_getEnv_1977_, lean_object* v_____do__lift_1978_){
_start:
{
lean_object* v_res_1979_; lean_object* v___f_1980_; lean_object* v___x_1981_; lean_object* v___f_1982_; lean_object* v___x_1983_; 
v_res_1979_ = l_Lean_ResolveName_resolveGlobalName(v_____do__lift_1964_, v_____do__lift_1965_, v_____do__lift_1966_, v_____do__lift_1978_, v_id_1967_);
lean_inc(v_res_1979_);
lean_inc(v_toPure_1968_);
v___f_1980_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalName___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1980_, 0, v_toPure_1968_);
lean_closure_set(v___f_1980_, 1, v_res_1979_);
v___x_1981_ = lean_box(v_enableLog_1969_);
lean_inc(v_toBind_1976_);
v___f_1982_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalName___redArg___lam__2___boxed), 12, 11);
lean_closure_set(v___f_1982_, 0, v___x_1981_);
lean_closure_set(v___f_1982_, 1, v_toPure_1968_);
lean_closure_set(v___f_1982_, 2, v_res_1979_);
lean_closure_set(v___f_1982_, 3, v___f_1970_);
lean_closure_set(v___f_1982_, 4, v_inst_1971_);
lean_closure_set(v___f_1982_, 5, v_inst_1972_);
lean_closure_set(v___f_1982_, 6, v_inst_1973_);
lean_closure_set(v___f_1982_, 7, v_inst_1974_);
lean_closure_set(v___f_1982_, 8, v_inst_1975_);
lean_closure_set(v___f_1982_, 9, v_toBind_1976_);
lean_closure_set(v___f_1982_, 10, v___f_1980_);
v___x_1983_ = lean_apply_4(v_toBind_1976_, lean_box(0), lean_box(0), v_getEnv_1977_, v___f_1982_);
return v___x_1983_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__3___boxed(lean_object* v_____do__lift_1984_, lean_object* v_____do__lift_1985_, lean_object* v_____do__lift_1986_, lean_object* v_id_1987_, lean_object* v_toPure_1988_, lean_object* v_enableLog_1989_, lean_object* v___f_1990_, lean_object* v_inst_1991_, lean_object* v_inst_1992_, lean_object* v_inst_1993_, lean_object* v_inst_1994_, lean_object* v_inst_1995_, lean_object* v_toBind_1996_, lean_object* v_getEnv_1997_, lean_object* v_____do__lift_1998_){
_start:
{
uint8_t v_enableLog_boxed_1999_; lean_object* v_res_2000_; 
v_enableLog_boxed_1999_ = lean_unbox(v_enableLog_1989_);
v_res_2000_ = l_Lean_resolveGlobalName___redArg___lam__3(v_____do__lift_1984_, v_____do__lift_1985_, v_____do__lift_1986_, v_id_1987_, v_toPure_1988_, v_enableLog_boxed_1999_, v___f_1990_, v_inst_1991_, v_inst_1992_, v_inst_1993_, v_inst_1994_, v_inst_1995_, v_toBind_1996_, v_getEnv_1997_, v_____do__lift_1998_);
lean_dec_ref(v_____do__lift_1985_);
return v_res_2000_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__4(lean_object* v_____do__lift_2001_, lean_object* v_____do__lift_2002_, lean_object* v_id_2003_, lean_object* v_toPure_2004_, uint8_t v_enableLog_2005_, lean_object* v___f_2006_, lean_object* v_inst_2007_, lean_object* v_inst_2008_, lean_object* v_inst_2009_, lean_object* v_inst_2010_, lean_object* v_inst_2011_, lean_object* v_toBind_2012_, lean_object* v_getEnv_2013_, lean_object* v_getOpenDecls_2014_, lean_object* v_____do__lift_2015_){
_start:
{
lean_object* v___x_2016_; lean_object* v___f_2017_; lean_object* v___x_2018_; 
v___x_2016_ = lean_box(v_enableLog_2005_);
lean_inc(v_toBind_2012_);
v___f_2017_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalName___redArg___lam__3___boxed), 15, 14);
lean_closure_set(v___f_2017_, 0, v_____do__lift_2001_);
lean_closure_set(v___f_2017_, 1, v_____do__lift_2002_);
lean_closure_set(v___f_2017_, 2, v_____do__lift_2015_);
lean_closure_set(v___f_2017_, 3, v_id_2003_);
lean_closure_set(v___f_2017_, 4, v_toPure_2004_);
lean_closure_set(v___f_2017_, 5, v___x_2016_);
lean_closure_set(v___f_2017_, 6, v___f_2006_);
lean_closure_set(v___f_2017_, 7, v_inst_2007_);
lean_closure_set(v___f_2017_, 8, v_inst_2008_);
lean_closure_set(v___f_2017_, 9, v_inst_2009_);
lean_closure_set(v___f_2017_, 10, v_inst_2010_);
lean_closure_set(v___f_2017_, 11, v_inst_2011_);
lean_closure_set(v___f_2017_, 12, v_toBind_2012_);
lean_closure_set(v___f_2017_, 13, v_getEnv_2013_);
v___x_2018_ = lean_apply_4(v_toBind_2012_, lean_box(0), lean_box(0), v_getOpenDecls_2014_, v___f_2017_);
return v___x_2018_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__4___boxed(lean_object* v_____do__lift_2019_, lean_object* v_____do__lift_2020_, lean_object* v_id_2021_, lean_object* v_toPure_2022_, lean_object* v_enableLog_2023_, lean_object* v___f_2024_, lean_object* v_inst_2025_, lean_object* v_inst_2026_, lean_object* v_inst_2027_, lean_object* v_inst_2028_, lean_object* v_inst_2029_, lean_object* v_toBind_2030_, lean_object* v_getEnv_2031_, lean_object* v_getOpenDecls_2032_, lean_object* v_____do__lift_2033_){
_start:
{
uint8_t v_enableLog_boxed_2034_; lean_object* v_res_2035_; 
v_enableLog_boxed_2034_ = lean_unbox(v_enableLog_2023_);
v_res_2035_ = l_Lean_resolveGlobalName___redArg___lam__4(v_____do__lift_2019_, v_____do__lift_2020_, v_id_2021_, v_toPure_2022_, v_enableLog_boxed_2034_, v___f_2024_, v_inst_2025_, v_inst_2026_, v_inst_2027_, v_inst_2028_, v_inst_2029_, v_toBind_2030_, v_getEnv_2031_, v_getOpenDecls_2032_, v_____do__lift_2033_);
return v_res_2035_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__5(lean_object* v_inst_2036_, lean_object* v_____do__lift_2037_, lean_object* v_id_2038_, lean_object* v_toPure_2039_, uint8_t v_enableLog_2040_, lean_object* v___f_2041_, lean_object* v_inst_2042_, lean_object* v_inst_2043_, lean_object* v_inst_2044_, lean_object* v_inst_2045_, lean_object* v_inst_2046_, lean_object* v_toBind_2047_, lean_object* v_getEnv_2048_, lean_object* v_____do__lift_2049_){
_start:
{
lean_object* v_getCurrNamespace_2050_; lean_object* v_getOpenDecls_2051_; lean_object* v___x_2052_; lean_object* v___f_2053_; lean_object* v___x_2054_; 
v_getCurrNamespace_2050_ = lean_ctor_get(v_inst_2036_, 0);
lean_inc(v_getCurrNamespace_2050_);
v_getOpenDecls_2051_ = lean_ctor_get(v_inst_2036_, 1);
lean_inc(v_getOpenDecls_2051_);
lean_dec_ref(v_inst_2036_);
v___x_2052_ = lean_box(v_enableLog_2040_);
lean_inc(v_toBind_2047_);
v___f_2053_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalName___redArg___lam__4___boxed), 15, 14);
lean_closure_set(v___f_2053_, 0, v_____do__lift_2037_);
lean_closure_set(v___f_2053_, 1, v_____do__lift_2049_);
lean_closure_set(v___f_2053_, 2, v_id_2038_);
lean_closure_set(v___f_2053_, 3, v_toPure_2039_);
lean_closure_set(v___f_2053_, 4, v___x_2052_);
lean_closure_set(v___f_2053_, 5, v___f_2041_);
lean_closure_set(v___f_2053_, 6, v_inst_2042_);
lean_closure_set(v___f_2053_, 7, v_inst_2043_);
lean_closure_set(v___f_2053_, 8, v_inst_2044_);
lean_closure_set(v___f_2053_, 9, v_inst_2045_);
lean_closure_set(v___f_2053_, 10, v_inst_2046_);
lean_closure_set(v___f_2053_, 11, v_toBind_2047_);
lean_closure_set(v___f_2053_, 12, v_getEnv_2048_);
lean_closure_set(v___f_2053_, 13, v_getOpenDecls_2051_);
v___x_2054_ = lean_apply_4(v_toBind_2047_, lean_box(0), lean_box(0), v_getCurrNamespace_2050_, v___f_2053_);
return v___x_2054_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__5___boxed(lean_object* v_inst_2055_, lean_object* v_____do__lift_2056_, lean_object* v_id_2057_, lean_object* v_toPure_2058_, lean_object* v_enableLog_2059_, lean_object* v___f_2060_, lean_object* v_inst_2061_, lean_object* v_inst_2062_, lean_object* v_inst_2063_, lean_object* v_inst_2064_, lean_object* v_inst_2065_, lean_object* v_toBind_2066_, lean_object* v_getEnv_2067_, lean_object* v_____do__lift_2068_){
_start:
{
uint8_t v_enableLog_boxed_2069_; lean_object* v_res_2070_; 
v_enableLog_boxed_2069_ = lean_unbox(v_enableLog_2059_);
v_res_2070_ = l_Lean_resolveGlobalName___redArg___lam__5(v_inst_2055_, v_____do__lift_2056_, v_id_2057_, v_toPure_2058_, v_enableLog_boxed_2069_, v___f_2060_, v_inst_2061_, v_inst_2062_, v_inst_2063_, v_inst_2064_, v_inst_2065_, v_toBind_2066_, v_getEnv_2067_, v_____do__lift_2068_);
return v_res_2070_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__6(lean_object* v_inst_2071_, lean_object* v_inst_2072_, lean_object* v_id_2073_, lean_object* v_toPure_2074_, uint8_t v_enableLog_2075_, lean_object* v___f_2076_, lean_object* v_inst_2077_, lean_object* v_inst_2078_, lean_object* v_inst_2079_, lean_object* v_inst_2080_, lean_object* v_toBind_2081_, lean_object* v_getEnv_2082_, lean_object* v_____do__lift_2083_){
_start:
{
lean_object* v_getOptions_2084_; lean_object* v___x_2085_; lean_object* v___f_2086_; lean_object* v___x_2087_; 
v_getOptions_2084_ = lean_ctor_get(v_inst_2071_, 0);
lean_inc(v_getOptions_2084_);
v___x_2085_ = lean_box(v_enableLog_2075_);
lean_inc(v_toBind_2081_);
v___f_2086_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalName___redArg___lam__5___boxed), 14, 13);
lean_closure_set(v___f_2086_, 0, v_inst_2072_);
lean_closure_set(v___f_2086_, 1, v_____do__lift_2083_);
lean_closure_set(v___f_2086_, 2, v_id_2073_);
lean_closure_set(v___f_2086_, 3, v_toPure_2074_);
lean_closure_set(v___f_2086_, 4, v___x_2085_);
lean_closure_set(v___f_2086_, 5, v___f_2076_);
lean_closure_set(v___f_2086_, 6, v_inst_2077_);
lean_closure_set(v___f_2086_, 7, v_inst_2078_);
lean_closure_set(v___f_2086_, 8, v_inst_2071_);
lean_closure_set(v___f_2086_, 9, v_inst_2079_);
lean_closure_set(v___f_2086_, 10, v_inst_2080_);
lean_closure_set(v___f_2086_, 11, v_toBind_2081_);
lean_closure_set(v___f_2086_, 12, v_getEnv_2082_);
v___x_2087_ = lean_apply_4(v_toBind_2081_, lean_box(0), lean_box(0), v_getOptions_2084_, v___f_2086_);
return v___x_2087_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__6___boxed(lean_object* v_inst_2088_, lean_object* v_inst_2089_, lean_object* v_id_2090_, lean_object* v_toPure_2091_, lean_object* v_enableLog_2092_, lean_object* v___f_2093_, lean_object* v_inst_2094_, lean_object* v_inst_2095_, lean_object* v_inst_2096_, lean_object* v_inst_2097_, lean_object* v_toBind_2098_, lean_object* v_getEnv_2099_, lean_object* v_____do__lift_2100_){
_start:
{
uint8_t v_enableLog_boxed_2101_; lean_object* v_res_2102_; 
v_enableLog_boxed_2101_ = lean_unbox(v_enableLog_2092_);
v_res_2102_ = l_Lean_resolveGlobalName___redArg___lam__6(v_inst_2088_, v_inst_2089_, v_id_2090_, v_toPure_2091_, v_enableLog_boxed_2101_, v___f_2093_, v_inst_2094_, v_inst_2095_, v_inst_2096_, v_inst_2097_, v_toBind_2098_, v_getEnv_2099_, v_____do__lift_2100_);
return v_res_2102_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg(lean_object* v_inst_2104_, lean_object* v_inst_2105_, lean_object* v_inst_2106_, lean_object* v_inst_2107_, lean_object* v_inst_2108_, lean_object* v_inst_2109_, lean_object* v_id_2110_, uint8_t v_enableLog_2111_){
_start:
{
lean_object* v_toApplicative_2112_; lean_object* v_toBind_2113_; lean_object* v_getEnv_2114_; lean_object* v_toPure_2115_; lean_object* v___f_2116_; lean_object* v___x_2117_; lean_object* v___f_2118_; lean_object* v___x_2119_; 
v_toApplicative_2112_ = lean_ctor_get(v_inst_2104_, 0);
v_toBind_2113_ = lean_ctor_get(v_inst_2104_, 1);
lean_inc_n(v_toBind_2113_, 2);
v_getEnv_2114_ = lean_ctor_get(v_inst_2106_, 0);
lean_inc_n(v_getEnv_2114_, 2);
v_toPure_2115_ = lean_ctor_get(v_toApplicative_2112_, 1);
lean_inc(v_toPure_2115_);
v___f_2116_ = ((lean_object*)(l_Lean_resolveGlobalName___redArg___closed__0));
v___x_2117_ = lean_box(v_enableLog_2111_);
v___f_2118_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalName___redArg___lam__6___boxed), 13, 12);
lean_closure_set(v___f_2118_, 0, v_inst_2107_);
lean_closure_set(v___f_2118_, 1, v_inst_2105_);
lean_closure_set(v___f_2118_, 2, v_id_2110_);
lean_closure_set(v___f_2118_, 3, v_toPure_2115_);
lean_closure_set(v___f_2118_, 4, v___x_2117_);
lean_closure_set(v___f_2118_, 5, v___f_2116_);
lean_closure_set(v___f_2118_, 6, v_inst_2104_);
lean_closure_set(v___f_2118_, 7, v_inst_2106_);
lean_closure_set(v___f_2118_, 8, v_inst_2108_);
lean_closure_set(v___f_2118_, 9, v_inst_2109_);
lean_closure_set(v___f_2118_, 10, v_toBind_2113_);
lean_closure_set(v___f_2118_, 11, v_getEnv_2114_);
v___x_2119_ = lean_apply_4(v_toBind_2113_, lean_box(0), lean_box(0), v_getEnv_2114_, v___f_2118_);
return v___x_2119_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___boxed(lean_object* v_inst_2120_, lean_object* v_inst_2121_, lean_object* v_inst_2122_, lean_object* v_inst_2123_, lean_object* v_inst_2124_, lean_object* v_inst_2125_, lean_object* v_id_2126_, lean_object* v_enableLog_2127_){
_start:
{
uint8_t v_enableLog_boxed_2128_; lean_object* v_res_2129_; 
v_enableLog_boxed_2128_ = lean_unbox(v_enableLog_2127_);
v_res_2129_ = l_Lean_resolveGlobalName___redArg(v_inst_2120_, v_inst_2121_, v_inst_2122_, v_inst_2123_, v_inst_2124_, v_inst_2125_, v_id_2126_, v_enableLog_boxed_2128_);
return v_res_2129_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName(lean_object* v_m_2130_, lean_object* v_inst_2131_, lean_object* v_inst_2132_, lean_object* v_inst_2133_, lean_object* v_inst_2134_, lean_object* v_inst_2135_, lean_object* v_inst_2136_, lean_object* v_id_2137_, uint8_t v_enableLog_2138_){
_start:
{
lean_object* v___x_2139_; 
v___x_2139_ = l_Lean_resolveGlobalName___redArg(v_inst_2131_, v_inst_2132_, v_inst_2133_, v_inst_2134_, v_inst_2135_, v_inst_2136_, v_id_2137_, v_enableLog_2138_);
return v___x_2139_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___boxed(lean_object* v_m_2140_, lean_object* v_inst_2141_, lean_object* v_inst_2142_, lean_object* v_inst_2143_, lean_object* v_inst_2144_, lean_object* v_inst_2145_, lean_object* v_inst_2146_, lean_object* v_id_2147_, lean_object* v_enableLog_2148_){
_start:
{
uint8_t v_enableLog_boxed_2149_; lean_object* v_res_2150_; 
v_enableLog_boxed_2149_ = lean_unbox(v_enableLog_2148_);
v_res_2150_ = l_Lean_resolveGlobalName(v_m_2140_, v_inst_2141_, v_inst_2142_, v_inst_2143_, v_inst_2144_, v_inst_2145_, v_inst_2146_, v_id_2147_, v_enableLog_boxed_2149_);
return v_res_2150_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__0(lean_object* v_toPure_2151_, lean_object* v_nss_2152_, lean_object* v_____r_2153_){
_start:
{
lean_object* v___x_2154_; 
v___x_2154_ = lean_apply_2(v_toPure_2151_, lean_box(0), v_nss_2152_);
return v___x_2154_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__1(lean_object* v_____do__lift_2157_, lean_object* v_____do__lift_2158_, lean_object* v_id_2159_, uint8_t v_allowEmpty_2160_, lean_object* v_toPure_2161_, lean_object* v_inst_2162_, lean_object* v_inst_2163_, lean_object* v_toBind_2164_, lean_object* v_____do__lift_2165_){
_start:
{
lean_object* v_nss_2166_; 
lean_inc(v_id_2159_);
v_nss_2166_ = l_Lean_ResolveName_resolveNamespace(v_____do__lift_2157_, v_____do__lift_2158_, v_____do__lift_2165_, v_id_2159_);
if (v_allowEmpty_2160_ == 0)
{
uint8_t v___x_2167_; 
v___x_2167_ = l_List_isEmpty___redArg(v_nss_2166_);
if (v___x_2167_ == 0)
{
lean_object* v___x_2168_; 
lean_dec(v_toBind_2164_);
lean_dec_ref(v_inst_2163_);
lean_dec_ref(v_inst_2162_);
lean_dec(v_id_2159_);
v___x_2168_ = lean_apply_2(v_toPure_2161_, lean_box(0), v_nss_2166_);
return v___x_2168_;
}
else
{
lean_object* v___f_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; 
v___f_2169_ = lean_alloc_closure((void*)(l_Lean_resolveNamespaceCore___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2169_, 0, v_toPure_2161_);
lean_closure_set(v___f_2169_, 1, v_nss_2166_);
v___x_2170_ = ((lean_object*)(l_Lean_resolveNamespaceCore___redArg___lam__1___closed__0));
v___x_2171_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_id_2159_, v___x_2167_);
v___x_2172_ = lean_string_append(v___x_2170_, v___x_2171_);
lean_dec_ref(v___x_2171_);
v___x_2173_ = ((lean_object*)(l_Lean_resolveNamespaceCore___redArg___lam__1___closed__1));
v___x_2174_ = lean_string_append(v___x_2172_, v___x_2173_);
v___x_2175_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2175_, 0, v___x_2174_);
v___x_2176_ = l_Lean_MessageData_ofFormat(v___x_2175_);
v___x_2177_ = l_Lean_throwError___redArg(v_inst_2162_, v_inst_2163_, v___x_2176_);
v___x_2178_ = lean_apply_4(v_toBind_2164_, lean_box(0), lean_box(0), v___x_2177_, v___f_2169_);
return v___x_2178_;
}
}
else
{
lean_object* v___x_2179_; 
lean_dec(v_toBind_2164_);
lean_dec_ref(v_inst_2163_);
lean_dec_ref(v_inst_2162_);
lean_dec(v_id_2159_);
v___x_2179_ = lean_apply_2(v_toPure_2161_, lean_box(0), v_nss_2166_);
return v___x_2179_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__1___boxed(lean_object* v_____do__lift_2180_, lean_object* v_____do__lift_2181_, lean_object* v_id_2182_, lean_object* v_allowEmpty_2183_, lean_object* v_toPure_2184_, lean_object* v_inst_2185_, lean_object* v_inst_2186_, lean_object* v_toBind_2187_, lean_object* v_____do__lift_2188_){
_start:
{
uint8_t v_allowEmpty_boxed_2189_; lean_object* v_res_2190_; 
v_allowEmpty_boxed_2189_ = lean_unbox(v_allowEmpty_2183_);
v_res_2190_ = l_Lean_resolveNamespaceCore___redArg___lam__1(v_____do__lift_2180_, v_____do__lift_2181_, v_id_2182_, v_allowEmpty_boxed_2189_, v_toPure_2184_, v_inst_2185_, v_inst_2186_, v_toBind_2187_, v_____do__lift_2188_);
return v_res_2190_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__2(lean_object* v_____do__lift_2191_, lean_object* v_id_2192_, uint8_t v_allowEmpty_2193_, lean_object* v_toPure_2194_, lean_object* v_inst_2195_, lean_object* v_inst_2196_, lean_object* v_toBind_2197_, lean_object* v_getOpenDecls_2198_, lean_object* v_____do__lift_2199_){
_start:
{
lean_object* v___x_2200_; lean_object* v___f_2201_; lean_object* v___x_2202_; 
v___x_2200_ = lean_box(v_allowEmpty_2193_);
lean_inc(v_toBind_2197_);
v___f_2201_ = lean_alloc_closure((void*)(l_Lean_resolveNamespaceCore___redArg___lam__1___boxed), 9, 8);
lean_closure_set(v___f_2201_, 0, v_____do__lift_2191_);
lean_closure_set(v___f_2201_, 1, v_____do__lift_2199_);
lean_closure_set(v___f_2201_, 2, v_id_2192_);
lean_closure_set(v___f_2201_, 3, v___x_2200_);
lean_closure_set(v___f_2201_, 4, v_toPure_2194_);
lean_closure_set(v___f_2201_, 5, v_inst_2195_);
lean_closure_set(v___f_2201_, 6, v_inst_2196_);
lean_closure_set(v___f_2201_, 7, v_toBind_2197_);
v___x_2202_ = lean_apply_4(v_toBind_2197_, lean_box(0), lean_box(0), v_getOpenDecls_2198_, v___f_2201_);
return v___x_2202_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__2___boxed(lean_object* v_____do__lift_2203_, lean_object* v_id_2204_, lean_object* v_allowEmpty_2205_, lean_object* v_toPure_2206_, lean_object* v_inst_2207_, lean_object* v_inst_2208_, lean_object* v_toBind_2209_, lean_object* v_getOpenDecls_2210_, lean_object* v_____do__lift_2211_){
_start:
{
uint8_t v_allowEmpty_boxed_2212_; lean_object* v_res_2213_; 
v_allowEmpty_boxed_2212_ = lean_unbox(v_allowEmpty_2205_);
v_res_2213_ = l_Lean_resolveNamespaceCore___redArg___lam__2(v_____do__lift_2203_, v_id_2204_, v_allowEmpty_boxed_2212_, v_toPure_2206_, v_inst_2207_, v_inst_2208_, v_toBind_2209_, v_getOpenDecls_2210_, v_____do__lift_2211_);
return v_res_2213_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__3(lean_object* v_inst_2214_, lean_object* v_id_2215_, uint8_t v_allowEmpty_2216_, lean_object* v_toPure_2217_, lean_object* v_inst_2218_, lean_object* v_inst_2219_, lean_object* v_toBind_2220_, lean_object* v_____do__lift_2221_){
_start:
{
lean_object* v_getCurrNamespace_2222_; lean_object* v_getOpenDecls_2223_; lean_object* v___x_2224_; lean_object* v___f_2225_; lean_object* v___x_2226_; 
v_getCurrNamespace_2222_ = lean_ctor_get(v_inst_2214_, 0);
lean_inc(v_getCurrNamespace_2222_);
v_getOpenDecls_2223_ = lean_ctor_get(v_inst_2214_, 1);
lean_inc(v_getOpenDecls_2223_);
lean_dec_ref(v_inst_2214_);
v___x_2224_ = lean_box(v_allowEmpty_2216_);
lean_inc(v_toBind_2220_);
v___f_2225_ = lean_alloc_closure((void*)(l_Lean_resolveNamespaceCore___redArg___lam__2___boxed), 9, 8);
lean_closure_set(v___f_2225_, 0, v_____do__lift_2221_);
lean_closure_set(v___f_2225_, 1, v_id_2215_);
lean_closure_set(v___f_2225_, 2, v___x_2224_);
lean_closure_set(v___f_2225_, 3, v_toPure_2217_);
lean_closure_set(v___f_2225_, 4, v_inst_2218_);
lean_closure_set(v___f_2225_, 5, v_inst_2219_);
lean_closure_set(v___f_2225_, 6, v_toBind_2220_);
lean_closure_set(v___f_2225_, 7, v_getOpenDecls_2223_);
v___x_2226_ = lean_apply_4(v_toBind_2220_, lean_box(0), lean_box(0), v_getCurrNamespace_2222_, v___f_2225_);
return v___x_2226_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__3___boxed(lean_object* v_inst_2227_, lean_object* v_id_2228_, lean_object* v_allowEmpty_2229_, lean_object* v_toPure_2230_, lean_object* v_inst_2231_, lean_object* v_inst_2232_, lean_object* v_toBind_2233_, lean_object* v_____do__lift_2234_){
_start:
{
uint8_t v_allowEmpty_boxed_2235_; lean_object* v_res_2236_; 
v_allowEmpty_boxed_2235_ = lean_unbox(v_allowEmpty_2229_);
v_res_2236_ = l_Lean_resolveNamespaceCore___redArg___lam__3(v_inst_2227_, v_id_2228_, v_allowEmpty_boxed_2235_, v_toPure_2230_, v_inst_2231_, v_inst_2232_, v_toBind_2233_, v_____do__lift_2234_);
return v_res_2236_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg(lean_object* v_inst_2237_, lean_object* v_inst_2238_, lean_object* v_inst_2239_, lean_object* v_inst_2240_, lean_object* v_id_2241_, uint8_t v_allowEmpty_2242_){
_start:
{
lean_object* v_toApplicative_2243_; lean_object* v_toBind_2244_; lean_object* v_getEnv_2245_; lean_object* v_toPure_2246_; lean_object* v___x_2247_; lean_object* v___f_2248_; lean_object* v___x_2249_; 
v_toApplicative_2243_ = lean_ctor_get(v_inst_2237_, 0);
v_toBind_2244_ = lean_ctor_get(v_inst_2237_, 1);
lean_inc_n(v_toBind_2244_, 2);
v_getEnv_2245_ = lean_ctor_get(v_inst_2239_, 0);
lean_inc(v_getEnv_2245_);
lean_dec_ref(v_inst_2239_);
v_toPure_2246_ = lean_ctor_get(v_toApplicative_2243_, 1);
lean_inc(v_toPure_2246_);
v___x_2247_ = lean_box(v_allowEmpty_2242_);
v___f_2248_ = lean_alloc_closure((void*)(l_Lean_resolveNamespaceCore___redArg___lam__3___boxed), 8, 7);
lean_closure_set(v___f_2248_, 0, v_inst_2238_);
lean_closure_set(v___f_2248_, 1, v_id_2241_);
lean_closure_set(v___f_2248_, 2, v___x_2247_);
lean_closure_set(v___f_2248_, 3, v_toPure_2246_);
lean_closure_set(v___f_2248_, 4, v_inst_2237_);
lean_closure_set(v___f_2248_, 5, v_inst_2240_);
lean_closure_set(v___f_2248_, 6, v_toBind_2244_);
v___x_2249_ = lean_apply_4(v_toBind_2244_, lean_box(0), lean_box(0), v_getEnv_2245_, v___f_2248_);
return v___x_2249_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___boxed(lean_object* v_inst_2250_, lean_object* v_inst_2251_, lean_object* v_inst_2252_, lean_object* v_inst_2253_, lean_object* v_id_2254_, lean_object* v_allowEmpty_2255_){
_start:
{
uint8_t v_allowEmpty_boxed_2256_; lean_object* v_res_2257_; 
v_allowEmpty_boxed_2256_ = lean_unbox(v_allowEmpty_2255_);
v_res_2257_ = l_Lean_resolveNamespaceCore___redArg(v_inst_2250_, v_inst_2251_, v_inst_2252_, v_inst_2253_, v_id_2254_, v_allowEmpty_boxed_2256_);
return v_res_2257_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore(lean_object* v_m_2258_, lean_object* v_inst_2259_, lean_object* v_inst_2260_, lean_object* v_inst_2261_, lean_object* v_inst_2262_, lean_object* v_id_2263_, uint8_t v_allowEmpty_2264_){
_start:
{
lean_object* v___x_2265_; 
v___x_2265_ = l_Lean_resolveNamespaceCore___redArg(v_inst_2259_, v_inst_2260_, v_inst_2261_, v_inst_2262_, v_id_2263_, v_allowEmpty_2264_);
return v___x_2265_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___boxed(lean_object* v_m_2266_, lean_object* v_inst_2267_, lean_object* v_inst_2268_, lean_object* v_inst_2269_, lean_object* v_inst_2270_, lean_object* v_id_2271_, lean_object* v_allowEmpty_2272_){
_start:
{
uint8_t v_allowEmpty_boxed_2273_; lean_object* v_res_2274_; 
v_allowEmpty_boxed_2273_ = lean_unbox(v_allowEmpty_2272_);
v_res_2274_ = l_Lean_resolveNamespaceCore(v_m_2266_, v_inst_2267_, v_inst_2268_, v_inst_2269_, v_inst_2270_, v_id_2271_, v_allowEmpty_boxed_2273_);
return v_res_2274_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg___lam__0(lean_object* v_x_2275_){
_start:
{
if (lean_obj_tag(v_x_2275_) == 0)
{
lean_object* v_ns_2276_; lean_object* v___x_2278_; uint8_t v_isShared_2279_; uint8_t v_isSharedCheck_2283_; 
v_ns_2276_ = lean_ctor_get(v_x_2275_, 0);
v_isSharedCheck_2283_ = !lean_is_exclusive(v_x_2275_);
if (v_isSharedCheck_2283_ == 0)
{
v___x_2278_ = v_x_2275_;
v_isShared_2279_ = v_isSharedCheck_2283_;
goto v_resetjp_2277_;
}
else
{
lean_inc(v_ns_2276_);
lean_dec(v_x_2275_);
v___x_2278_ = lean_box(0);
v_isShared_2279_ = v_isSharedCheck_2283_;
goto v_resetjp_2277_;
}
v_resetjp_2277_:
{
lean_object* v___x_2281_; 
if (v_isShared_2279_ == 0)
{
lean_ctor_set_tag(v___x_2278_, 1);
v___x_2281_ = v___x_2278_;
goto v_reusejp_2280_;
}
else
{
lean_object* v_reuseFailAlloc_2282_; 
v_reuseFailAlloc_2282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2282_, 0, v_ns_2276_);
v___x_2281_ = v_reuseFailAlloc_2282_;
goto v_reusejp_2280_;
}
v_reusejp_2280_:
{
return v___x_2281_;
}
}
}
else
{
lean_object* v___x_2284_; 
lean_dec_ref(v_x_2275_);
v___x_2284_ = lean_box(0);
return v___x_2284_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg___lam__1(lean_object* v_x_2285_, lean_object* v_withRef_2286_, lean_object* v___x_2287_, lean_object* v_oldRef_2288_){
_start:
{
lean_object* v_ref_2289_; lean_object* v___x_2290_; 
v_ref_2289_ = l_Lean_replaceRef(v_x_2285_, v_oldRef_2288_);
v___x_2290_ = lean_apply_3(v_withRef_2286_, lean_box(0), v_ref_2289_, v___x_2287_);
return v___x_2290_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg___lam__1___boxed(lean_object* v_x_2291_, lean_object* v_withRef_2292_, lean_object* v___x_2293_, lean_object* v_oldRef_2294_){
_start:
{
lean_object* v_res_2295_; 
v_res_2295_ = l_Lean_resolveNamespace___redArg___lam__1(v_x_2291_, v_withRef_2292_, v___x_2293_, v_oldRef_2294_);
lean_dec(v_oldRef_2294_);
lean_dec(v_x_2291_);
return v_res_2295_;
}
}
static lean_object* _init_l_Lean_resolveNamespace___redArg___closed__4(void){
_start:
{
lean_object* v___x_2302_; lean_object* v___x_2303_; 
v___x_2302_ = ((lean_object*)(l_Lean_resolveNamespace___redArg___closed__3));
v___x_2303_ = l_Lean_MessageData_ofFormat(v___x_2302_);
return v___x_2303_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg(lean_object* v_inst_2304_, lean_object* v_inst_2305_, lean_object* v_inst_2306_, lean_object* v_inst_2307_, lean_object* v_x_2308_){
_start:
{
if (lean_obj_tag(v_x_2308_) == 3)
{
lean_object* v_toApplicative_2309_; lean_object* v_toBind_2310_; lean_object* v_toPure_2311_; lean_object* v_toMonadRef_2312_; lean_object* v_val_2313_; lean_object* v_preresolved_2314_; lean_object* v___f_2315_; lean_object* v___x_2316_; lean_object* v_pre_2317_; uint8_t v___x_2318_; 
v_toApplicative_2309_ = lean_ctor_get(v_inst_2304_, 0);
v_toBind_2310_ = lean_ctor_get(v_inst_2304_, 1);
lean_inc(v_toBind_2310_);
v_toPure_2311_ = lean_ctor_get(v_toApplicative_2309_, 1);
v_toMonadRef_2312_ = lean_ctor_get(v_inst_2307_, 1);
v_val_2313_ = lean_ctor_get(v_x_2308_, 2);
v_preresolved_2314_ = lean_ctor_get(v_x_2308_, 3);
v___f_2315_ = ((lean_object*)(l_Lean_resolveNamespace___redArg___closed__0));
v___x_2316_ = ((lean_object*)(l_Lean_resolveNamespace___redArg___closed__1));
lean_inc(v_preresolved_2314_);
v_pre_2317_ = l_List_filterMapTR_go___redArg(v___f_2315_, v_preresolved_2314_, v___x_2316_);
v___x_2318_ = l_List_isEmpty___redArg(v_pre_2317_);
if (v___x_2318_ == 0)
{
lean_object* v___x_2319_; 
lean_inc(v_toPure_2311_);
lean_dec(v_toBind_2310_);
lean_dec_ref_known(v_x_2308_, 4);
lean_dec_ref(v_inst_2307_);
lean_dec_ref(v_inst_2306_);
lean_dec_ref(v_inst_2305_);
lean_dec_ref(v_inst_2304_);
v___x_2319_ = lean_apply_2(v_toPure_2311_, lean_box(0), v_pre_2317_);
return v___x_2319_;
}
else
{
lean_object* v_getRef_2320_; lean_object* v_withRef_2321_; uint8_t v___x_2322_; lean_object* v___x_2323_; lean_object* v___f_2324_; lean_object* v___x_2325_; 
lean_dec(v_pre_2317_);
v_getRef_2320_ = lean_ctor_get(v_toMonadRef_2312_, 0);
lean_inc(v_getRef_2320_);
v_withRef_2321_ = lean_ctor_get(v_toMonadRef_2312_, 1);
lean_inc(v_withRef_2321_);
v___x_2322_ = 0;
lean_inc(v_val_2313_);
v___x_2323_ = l_Lean_resolveNamespaceCore___redArg(v_inst_2304_, v_inst_2305_, v_inst_2306_, v_inst_2307_, v_val_2313_, v___x_2322_);
v___f_2324_ = lean_alloc_closure((void*)(l_Lean_resolveNamespace___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_2324_, 0, v_x_2308_);
lean_closure_set(v___f_2324_, 1, v_withRef_2321_);
lean_closure_set(v___f_2324_, 2, v___x_2323_);
v___x_2325_ = lean_apply_4(v_toBind_2310_, lean_box(0), lean_box(0), v_getRef_2320_, v___f_2324_);
return v___x_2325_;
}
}
else
{
lean_object* v___x_2326_; lean_object* v___x_2327_; 
lean_dec_ref(v_inst_2306_);
lean_dec_ref(v_inst_2305_);
v___x_2326_ = lean_obj_once(&l_Lean_resolveNamespace___redArg___closed__4, &l_Lean_resolveNamespace___redArg___closed__4_once, _init_l_Lean_resolveNamespace___redArg___closed__4);
v___x_2327_ = l_Lean_throwErrorAt___redArg(v_inst_2304_, v_inst_2307_, v_x_2308_, v___x_2326_);
return v___x_2327_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespace(lean_object* v_m_2328_, lean_object* v_inst_2329_, lean_object* v_inst_2330_, lean_object* v_inst_2331_, lean_object* v_inst_2332_, lean_object* v_x_2333_){
_start:
{
lean_object* v___x_2334_; 
v___x_2334_ = l_Lean_resolveNamespace___redArg(v_inst_2329_, v_inst_2330_, v_inst_2331_, v_inst_2332_, v_x_2333_);
return v___x_2334_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace___redArg___lam__0(lean_object* v_id_2337_, lean_object* v___f_2338_, lean_object* v_inst_2339_, lean_object* v_inst_2340_, lean_object* v_toPure_2341_, lean_object* v_____do__lift_2342_){
_start:
{
if (lean_obj_tag(v_____do__lift_2342_) == 1)
{
lean_object* v_tail_2358_; 
v_tail_2358_ = lean_ctor_get(v_____do__lift_2342_, 1);
if (lean_obj_tag(v_tail_2358_) == 0)
{
lean_object* v_head_2359_; lean_object* v___x_2360_; 
lean_dec_ref(v_inst_2340_);
lean_dec_ref(v_inst_2339_);
lean_dec_ref(v___f_2338_);
v_head_2359_ = lean_ctor_get(v_____do__lift_2342_, 0);
lean_inc(v_head_2359_);
lean_dec_ref_known(v_____do__lift_2342_, 2);
v___x_2360_ = lean_apply_2(v_toPure_2341_, lean_box(0), v_head_2359_);
return v___x_2360_;
}
else
{
lean_dec(v_toPure_2341_);
goto v___jp_2343_;
}
}
else
{
lean_dec(v_toPure_2341_);
goto v___jp_2343_;
}
v___jp_2343_:
{
lean_object* v___x_2344_; lean_object* v___x_2345_; uint8_t v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; 
v___x_2344_ = ((lean_object*)(l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__0));
v___x_2345_ = l_Lean_TSyntax_getId(v_id_2337_);
v___x_2346_ = 1;
v___x_2347_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2345_, v___x_2346_);
v___x_2348_ = lean_string_append(v___x_2344_, v___x_2347_);
lean_dec_ref(v___x_2347_);
v___x_2349_ = ((lean_object*)(l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__1));
v___x_2350_ = lean_string_append(v___x_2348_, v___x_2349_);
v___x_2351_ = l_List_toString___redArg(v___f_2338_, v_____do__lift_2342_);
v___x_2352_ = lean_string_append(v___x_2350_, v___x_2351_);
lean_dec_ref(v___x_2351_);
v___x_2353_ = ((lean_object*)(l_Lean_resolveNamespaceCore___redArg___lam__1___closed__1));
v___x_2354_ = lean_string_append(v___x_2352_, v___x_2353_);
v___x_2355_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2355_, 0, v___x_2354_);
v___x_2356_ = l_Lean_MessageData_ofFormat(v___x_2355_);
v___x_2357_ = l_Lean_throwError___redArg(v_inst_2339_, v_inst_2340_, v___x_2356_);
return v___x_2357_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace___redArg___lam__0___boxed(lean_object* v_id_2361_, lean_object* v___f_2362_, lean_object* v_inst_2363_, lean_object* v_inst_2364_, lean_object* v_toPure_2365_, lean_object* v_____do__lift_2366_){
_start:
{
lean_object* v_res_2367_; 
v_res_2367_ = l_Lean_resolveUniqueNamespace___redArg___lam__0(v_id_2361_, v___f_2362_, v_inst_2363_, v_inst_2364_, v_toPure_2365_, v_____do__lift_2366_);
lean_dec(v_id_2361_);
return v_res_2367_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace___redArg(lean_object* v_inst_2369_, lean_object* v_inst_2370_, lean_object* v_inst_2371_, lean_object* v_inst_2372_, lean_object* v_id_2373_){
_start:
{
lean_object* v_toApplicative_2374_; lean_object* v_toBind_2375_; lean_object* v_toPure_2376_; lean_object* v___f_2377_; lean_object* v___x_2378_; lean_object* v___f_2379_; lean_object* v___x_2380_; 
v_toApplicative_2374_ = lean_ctor_get(v_inst_2369_, 0);
v_toBind_2375_ = lean_ctor_get(v_inst_2369_, 1);
lean_inc(v_toBind_2375_);
v_toPure_2376_ = lean_ctor_get(v_toApplicative_2374_, 1);
lean_inc(v_toPure_2376_);
v___f_2377_ = ((lean_object*)(l_Lean_resolveUniqueNamespace___redArg___closed__0));
lean_inc(v_id_2373_);
lean_inc_ref(v_inst_2372_);
lean_inc_ref(v_inst_2369_);
v___x_2378_ = l_Lean_resolveNamespace___redArg(v_inst_2369_, v_inst_2370_, v_inst_2371_, v_inst_2372_, v_id_2373_);
v___f_2379_ = lean_alloc_closure((void*)(l_Lean_resolveUniqueNamespace___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_2379_, 0, v_id_2373_);
lean_closure_set(v___f_2379_, 1, v___f_2377_);
lean_closure_set(v___f_2379_, 2, v_inst_2369_);
lean_closure_set(v___f_2379_, 3, v_inst_2372_);
lean_closure_set(v___f_2379_, 4, v_toPure_2376_);
v___x_2380_ = lean_apply_4(v_toBind_2375_, lean_box(0), lean_box(0), v___x_2378_, v___f_2379_);
return v___x_2380_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace(lean_object* v_m_2381_, lean_object* v_inst_2382_, lean_object* v_inst_2383_, lean_object* v_inst_2384_, lean_object* v_inst_2385_, lean_object* v_id_2386_){
_start:
{
lean_object* v___x_2387_; 
v___x_2387_ = l_Lean_resolveUniqueNamespace___redArg(v_inst_2382_, v_inst_2383_, v_inst_2384_, v_inst_2385_, v_id_2386_);
return v___x_2387_;
}
}
LEAN_EXPORT uint8_t l_Lean_filterFieldList___redArg___lam__0(lean_object* v_x_2388_){
_start:
{
lean_object* v_snd_2389_; uint8_t v___x_2390_; 
v_snd_2389_ = lean_ctor_get(v_x_2388_, 1);
v___x_2390_ = l_List_isEmpty___redArg(v_snd_2389_);
return v___x_2390_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__0___boxed(lean_object* v_x_2391_){
_start:
{
uint8_t v_res_2392_; lean_object* v_r_2393_; 
v_res_2392_ = l_Lean_filterFieldList___redArg___lam__0(v_x_2391_);
lean_dec_ref(v_x_2391_);
v_r_2393_ = lean_box(v_res_2392_);
return v_r_2393_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__1(lean_object* v_x_2394_){
_start:
{
lean_object* v_fst_2395_; 
v_fst_2395_ = lean_ctor_get(v_x_2394_, 0);
lean_inc(v_fst_2395_);
return v_fst_2395_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__1___boxed(lean_object* v_x_2396_){
_start:
{
lean_object* v_res_2397_; 
v_res_2397_ = l_Lean_filterFieldList___redArg___lam__1(v_x_2396_);
lean_dec_ref(v_x_2396_);
return v_res_2397_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__2(lean_object* v___f_2398_, lean_object* v_cs_2399_, lean_object* v_toPure_2400_, lean_object* v_____r_2401_){
_start:
{
lean_object* v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; 
v___x_2402_ = lean_box(0);
v___x_2403_ = l_List_mapTR_loop___redArg(v___f_2398_, v_cs_2399_, v___x_2402_);
v___x_2404_ = lean_apply_2(v_toPure_2400_, lean_box(0), v___x_2403_);
return v___x_2404_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__3(lean_object* v___f_2405_, lean_object* v_____r_2406_){
_start:
{
lean_object* v___x_2407_; 
v___x_2407_ = lean_apply_1(v___f_2405_, v_____r_2406_);
return v___x_2407_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__4(lean_object* v_inst_2408_, lean_object* v_inst_2409_, lean_object* v_inst_2410_, lean_object* v_n_2411_, lean_object* v_toBind_2412_, lean_object* v___f_2413_, lean_object* v_____do__lift_2414_){
_start:
{
lean_object* v___x_2415_; lean_object* v___x_2416_; 
v___x_2415_ = l_Lean_throwUnknownConstantAt___redArg(v_inst_2408_, v_inst_2409_, v_inst_2410_, v_____do__lift_2414_, v_n_2411_);
v___x_2416_ = lean_apply_4(v_toBind_2412_, lean_box(0), lean_box(0), v___x_2415_, v___f_2413_);
return v___x_2416_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg(lean_object* v_inst_2419_, lean_object* v_inst_2420_, lean_object* v_inst_2421_, lean_object* v_n_2422_, lean_object* v_cs_2423_){
_start:
{
lean_object* v_toApplicative_2424_; lean_object* v_toBind_2425_; lean_object* v_toPure_2426_; lean_object* v_toMonadRef_2427_; lean_object* v___f_2428_; lean_object* v___f_2429_; lean_object* v___x_2430_; lean_object* v_cs_2431_; lean_object* v___f_2432_; uint8_t v___x_2433_; 
v_toApplicative_2424_ = lean_ctor_get(v_inst_2419_, 0);
v_toBind_2425_ = lean_ctor_get(v_inst_2419_, 1);
lean_inc(v_toBind_2425_);
v_toPure_2426_ = lean_ctor_get(v_toApplicative_2424_, 1);
v_toMonadRef_2427_ = lean_ctor_get(v_inst_2421_, 1);
v___f_2428_ = ((lean_object*)(l_Lean_filterFieldList___redArg___closed__0));
v___f_2429_ = ((lean_object*)(l_Lean_filterFieldList___redArg___closed__1));
v___x_2430_ = lean_box(0);
v_cs_2431_ = l_List_filterTR_loop___redArg(v___f_2428_, v_cs_2423_, v___x_2430_);
lean_inc(v_toPure_2426_);
lean_inc(v_cs_2431_);
v___f_2432_ = lean_alloc_closure((void*)(l_Lean_filterFieldList___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2432_, 0, v___f_2429_);
lean_closure_set(v___f_2432_, 1, v_cs_2431_);
lean_closure_set(v___f_2432_, 2, v_toPure_2426_);
v___x_2433_ = l_List_isEmpty___redArg(v_cs_2431_);
if (v___x_2433_ == 0)
{
lean_object* v___x_2434_; lean_object* v___x_2435_; 
lean_inc(v_toPure_2426_);
lean_dec_ref(v___f_2432_);
lean_dec(v_toBind_2425_);
lean_dec(v_n_2422_);
lean_dec_ref(v_inst_2421_);
lean_dec_ref(v_inst_2420_);
lean_dec_ref(v_inst_2419_);
v___x_2434_ = lean_box(0);
v___x_2435_ = l_Lean_filterFieldList___redArg___lam__2(v___f_2429_, v_cs_2431_, v_toPure_2426_, v___x_2434_);
return v___x_2435_;
}
else
{
lean_object* v_getRef_2436_; lean_object* v___f_2437_; lean_object* v___f_2438_; lean_object* v___x_2439_; 
lean_dec(v_cs_2431_);
v_getRef_2436_ = lean_ctor_get(v_toMonadRef_2427_, 0);
lean_inc(v_getRef_2436_);
v___f_2437_ = lean_alloc_closure((void*)(l_Lean_filterFieldList___redArg___lam__3), 2, 1);
lean_closure_set(v___f_2437_, 0, v___f_2432_);
lean_inc(v_toBind_2425_);
v___f_2438_ = lean_alloc_closure((void*)(l_Lean_filterFieldList___redArg___lam__4), 7, 6);
lean_closure_set(v___f_2438_, 0, v_inst_2419_);
lean_closure_set(v___f_2438_, 1, v_inst_2420_);
lean_closure_set(v___f_2438_, 2, v_inst_2421_);
lean_closure_set(v___f_2438_, 3, v_n_2422_);
lean_closure_set(v___f_2438_, 4, v_toBind_2425_);
lean_closure_set(v___f_2438_, 5, v___f_2437_);
v___x_2439_ = lean_apply_4(v_toBind_2425_, lean_box(0), lean_box(0), v_getRef_2436_, v___f_2438_);
return v___x_2439_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList(lean_object* v_m_2440_, lean_object* v_inst_2441_, lean_object* v_inst_2442_, lean_object* v_inst_2443_, lean_object* v_n_2444_, lean_object* v_cs_2445_){
_start:
{
lean_object* v___x_2446_; 
v___x_2446_ = l_Lean_filterFieldList___redArg(v_inst_2441_, v_inst_2442_, v_inst_2443_, v_n_2444_, v_cs_2445_);
return v___x_2446_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg___lam__0(lean_object* v_inst_2447_, lean_object* v_inst_2448_, lean_object* v_inst_2449_, lean_object* v_n_2450_, lean_object* v_cs_2451_){
_start:
{
lean_object* v___x_2452_; 
v___x_2452_ = l_Lean_filterFieldList___redArg(v_inst_2447_, v_inst_2448_, v_inst_2449_, v_n_2450_, v_cs_2451_);
return v___x_2452_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg(lean_object* v_inst_2453_, lean_object* v_inst_2454_, lean_object* v_inst_2455_, lean_object* v_inst_2456_, lean_object* v_inst_2457_, lean_object* v_inst_2458_, lean_object* v_inst_2459_, lean_object* v_n_2460_){
_start:
{
lean_object* v_toBind_2461_; lean_object* v___f_2462_; uint8_t v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; 
v_toBind_2461_ = lean_ctor_get(v_inst_2453_, 1);
lean_inc(v_toBind_2461_);
lean_inc(v_n_2460_);
lean_inc_ref(v_inst_2455_);
lean_inc_ref(v_inst_2453_);
v___f_2462_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg___lam__0), 5, 4);
lean_closure_set(v___f_2462_, 0, v_inst_2453_);
lean_closure_set(v___f_2462_, 1, v_inst_2455_);
lean_closure_set(v___f_2462_, 2, v_inst_2459_);
lean_closure_set(v___f_2462_, 3, v_n_2460_);
v___x_2463_ = 1;
v___x_2464_ = l_Lean_resolveGlobalName___redArg(v_inst_2453_, v_inst_2454_, v_inst_2455_, v_inst_2456_, v_inst_2457_, v_inst_2458_, v_n_2460_, v___x_2463_);
v___x_2465_ = lean_apply_4(v_toBind_2461_, lean_box(0), lean_box(0), v___x_2464_, v___f_2462_);
return v___x_2465_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore(lean_object* v_m_2466_, lean_object* v_inst_2467_, lean_object* v_inst_2468_, lean_object* v_inst_2469_, lean_object* v_inst_2470_, lean_object* v_inst_2471_, lean_object* v_inst_2472_, lean_object* v_inst_2473_, lean_object* v_n_2474_){
_start:
{
lean_object* v___x_2475_; 
v___x_2475_ = l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg(v_inst_2467_, v_inst_2468_, v_inst_2469_, v_inst_2470_, v_inst_2471_, v_inst_2472_, v_inst_2473_, v_n_2474_);
return v___x_2475_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureNoOverload___redArg___lam__0(lean_object* v_declName_2476_){
_start:
{
lean_object* v___x_2477_; lean_object* v___x_2478_; 
v___x_2477_ = lean_box(0);
v___x_2478_ = l_Lean_mkConst(v_declName_2476_, v___x_2477_);
return v___x_2478_;
}
}
static lean_object* _init_l_Lean_ensureNoOverload___redArg___closed__2(void){
_start:
{
lean_object* v___x_2481_; lean_object* v___x_2482_; 
v___x_2481_ = ((lean_object*)(l_Lean_ensureNoOverload___redArg___closed__1));
v___x_2482_ = l_Lean_stringToMessageData(v___x_2481_);
return v___x_2482_;
}
}
static lean_object* _init_l_Lean_ensureNoOverload___redArg___closed__4(void){
_start:
{
lean_object* v___x_2484_; lean_object* v___x_2485_; 
v___x_2484_ = ((lean_object*)(l_Lean_ensureNoOverload___redArg___closed__3));
v___x_2485_ = l_Lean_stringToMessageData(v___x_2484_);
return v___x_2485_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureNoOverload___redArg(lean_object* v_inst_2487_, lean_object* v_inst_2488_, lean_object* v_n_2489_, lean_object* v_cs_2490_){
_start:
{
lean_object* v_toApplicative_2491_; lean_object* v_toPure_2492_; lean_object* v___f_2493_; 
v_toApplicative_2491_ = lean_ctor_get(v_inst_2487_, 0);
v_toPure_2492_ = lean_ctor_get(v_toApplicative_2491_, 1);
v___f_2493_ = ((lean_object*)(l_Lean_ensureNoOverload___redArg___closed__0));
if (lean_obj_tag(v_cs_2490_) == 1)
{
lean_object* v_tail_2507_; 
v_tail_2507_ = lean_ctor_get(v_cs_2490_, 1);
if (lean_obj_tag(v_tail_2507_) == 0)
{
lean_object* v_head_2508_; lean_object* v___x_2509_; 
lean_inc(v_toPure_2492_);
lean_dec(v_n_2489_);
lean_dec_ref(v_inst_2488_);
lean_dec_ref(v_inst_2487_);
v_head_2508_ = lean_ctor_get(v_cs_2490_, 0);
lean_inc(v_head_2508_);
lean_dec_ref_known(v_cs_2490_, 2);
v___x_2509_ = lean_apply_2(v_toPure_2492_, lean_box(0), v_head_2508_);
return v___x_2509_;
}
else
{
goto v___jp_2494_;
}
}
else
{
goto v___jp_2494_;
}
v___jp_2494_:
{
lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; 
v___x_2495_ = lean_obj_once(&l_Lean_ensureNoOverload___redArg___closed__2, &l_Lean_ensureNoOverload___redArg___closed__2_once, _init_l_Lean_ensureNoOverload___redArg___closed__2);
v___x_2496_ = l_Lean_MessageData_ofName(v_n_2489_);
v___x_2497_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2497_, 0, v___x_2495_);
lean_ctor_set(v___x_2497_, 1, v___x_2496_);
v___x_2498_ = lean_obj_once(&l_Lean_ensureNoOverload___redArg___closed__4, &l_Lean_ensureNoOverload___redArg___closed__4_once, _init_l_Lean_ensureNoOverload___redArg___closed__4);
v___x_2499_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2499_, 0, v___x_2497_);
lean_ctor_set(v___x_2499_, 1, v___x_2498_);
v___x_2500_ = lean_box(0);
v___x_2501_ = l_List_mapTR_loop___redArg(v___f_2493_, v_cs_2490_, v___x_2500_);
v___x_2502_ = ((lean_object*)(l_Lean_ensureNoOverload___redArg___closed__5));
v___x_2503_ = l_List_mapTR_loop___redArg(v___x_2502_, v___x_2501_, v___x_2500_);
v___x_2504_ = l_Lean_MessageData_ofList(v___x_2503_);
v___x_2505_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2505_, 0, v___x_2499_);
lean_ctor_set(v___x_2505_, 1, v___x_2504_);
v___x_2506_ = l_Lean_throwError___redArg(v_inst_2487_, v_inst_2488_, v___x_2505_);
return v___x_2506_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ensureNoOverload(lean_object* v_m_2510_, lean_object* v_inst_2511_, lean_object* v_inst_2512_, lean_object* v_n_2513_, lean_object* v_cs_2514_){
_start:
{
lean_object* v___x_2515_; 
v___x_2515_ = l_Lean_ensureNoOverload___redArg(v_inst_2511_, v_inst_2512_, v_n_2513_, v_cs_2514_);
return v___x_2515_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverloadCore___redArg___lam__0(lean_object* v_inst_2516_, lean_object* v_inst_2517_, lean_object* v_n_2518_, lean_object* v_____do__lift_2519_){
_start:
{
lean_object* v___x_2520_; 
v___x_2520_ = l_Lean_ensureNoOverload___redArg(v_inst_2516_, v_inst_2517_, v_n_2518_, v_____do__lift_2519_);
return v___x_2520_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverloadCore___redArg(lean_object* v_inst_2521_, lean_object* v_inst_2522_, lean_object* v_inst_2523_, lean_object* v_inst_2524_, lean_object* v_inst_2525_, lean_object* v_inst_2526_, lean_object* v_inst_2527_, lean_object* v_n_2528_){
_start:
{
lean_object* v_toBind_2529_; lean_object* v___f_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; 
v_toBind_2529_ = lean_ctor_get(v_inst_2521_, 1);
lean_inc(v_toBind_2529_);
lean_inc(v_n_2528_);
lean_inc_ref(v_inst_2527_);
lean_inc_ref(v_inst_2521_);
v___f_2530_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalConstNoOverloadCore___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2530_, 0, v_inst_2521_);
lean_closure_set(v___f_2530_, 1, v_inst_2527_);
lean_closure_set(v___f_2530_, 2, v_n_2528_);
v___x_2531_ = l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg(v_inst_2521_, v_inst_2522_, v_inst_2523_, v_inst_2524_, v_inst_2525_, v_inst_2526_, v_inst_2527_, v_n_2528_);
v___x_2532_ = lean_apply_4(v_toBind_2529_, lean_box(0), lean_box(0), v___x_2531_, v___f_2530_);
return v___x_2532_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverloadCore(lean_object* v_m_2533_, lean_object* v_inst_2534_, lean_object* v_inst_2535_, lean_object* v_inst_2536_, lean_object* v_inst_2537_, lean_object* v_inst_2538_, lean_object* v_inst_2539_, lean_object* v_inst_2540_, lean_object* v_n_2541_){
_start:
{
lean_object* v___x_2542_; 
v___x_2542_ = l_Lean_resolveGlobalConstNoOverloadCore___redArg(v_inst_2534_, v_inst_2535_, v_inst_2536_, v_inst_2537_, v_inst_2538_, v_inst_2539_, v_inst_2540_, v_n_2541_);
return v___x_2542_;
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__0(lean_object* v_x_2543_){
_start:
{
if (lean_obj_tag(v_x_2543_) == 1)
{
lean_object* v_fields_2544_; 
v_fields_2544_ = lean_ctor_get(v_x_2543_, 1);
if (lean_obj_tag(v_fields_2544_) == 0)
{
lean_object* v_n_2545_; lean_object* v___x_2546_; 
v_n_2545_ = lean_ctor_get(v_x_2543_, 0);
lean_inc(v_n_2545_);
v___x_2546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2546_, 0, v_n_2545_);
return v___x_2546_;
}
else
{
lean_object* v___x_2547_; 
v___x_2547_ = lean_box(0);
return v___x_2547_;
}
}
else
{
lean_object* v___x_2548_; 
v___x_2548_ = lean_box(0);
return v___x_2548_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__0___boxed(lean_object* v_x_2549_){
_start:
{
lean_object* v_res_2550_; 
v_res_2550_ = l_Lean_preprocessSyntaxAndResolve___redArg___lam__0(v_x_2549_);
lean_dec_ref(v_x_2549_);
return v_res_2550_;
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__1(lean_object* v_stx_2551_, lean_object* v_withRef_2552_, lean_object* v___x_2553_, lean_object* v_oldRef_2554_){
_start:
{
lean_object* v_ref_2555_; lean_object* v___x_2556_; 
v_ref_2555_ = l_Lean_replaceRef(v_stx_2551_, v_oldRef_2554_);
v___x_2556_ = lean_apply_3(v_withRef_2552_, lean_box(0), v_ref_2555_, v___x_2553_);
return v___x_2556_;
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__1___boxed(lean_object* v_stx_2557_, lean_object* v_withRef_2558_, lean_object* v___x_2559_, lean_object* v_oldRef_2560_){
_start:
{
lean_object* v_res_2561_; 
v_res_2561_ = l_Lean_preprocessSyntaxAndResolve___redArg___lam__1(v_stx_2557_, v_withRef_2558_, v___x_2559_, v_oldRef_2560_);
lean_dec(v_oldRef_2560_);
lean_dec(v_stx_2557_);
return v_res_2561_;
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg(lean_object* v_inst_2563_, lean_object* v_inst_2564_, lean_object* v_stx_2565_, lean_object* v_k_2566_){
_start:
{
if (lean_obj_tag(v_stx_2565_) == 3)
{
lean_object* v_toApplicative_2567_; lean_object* v_toBind_2568_; lean_object* v_toPure_2569_; lean_object* v_toMonadRef_2570_; lean_object* v_val_2571_; lean_object* v_preresolved_2572_; lean_object* v___f_2573_; lean_object* v___x_2574_; lean_object* v_pre_2575_; uint8_t v___x_2576_; 
v_toApplicative_2567_ = lean_ctor_get(v_inst_2563_, 0);
lean_inc_ref(v_toApplicative_2567_);
v_toBind_2568_ = lean_ctor_get(v_inst_2563_, 1);
lean_inc(v_toBind_2568_);
lean_dec_ref(v_inst_2563_);
v_toPure_2569_ = lean_ctor_get(v_toApplicative_2567_, 1);
lean_inc(v_toPure_2569_);
lean_dec_ref(v_toApplicative_2567_);
v_toMonadRef_2570_ = lean_ctor_get(v_inst_2564_, 1);
lean_inc_ref(v_toMonadRef_2570_);
lean_dec_ref(v_inst_2564_);
v_val_2571_ = lean_ctor_get(v_stx_2565_, 2);
v_preresolved_2572_ = lean_ctor_get(v_stx_2565_, 3);
v___f_2573_ = ((lean_object*)(l_Lean_preprocessSyntaxAndResolve___redArg___closed__0));
v___x_2574_ = ((lean_object*)(l_Lean_resolveNamespace___redArg___closed__1));
lean_inc(v_preresolved_2572_);
v_pre_2575_ = l_List_filterMapTR_go___redArg(v___f_2573_, v_preresolved_2572_, v___x_2574_);
v___x_2576_ = l_List_isEmpty___redArg(v_pre_2575_);
if (v___x_2576_ == 0)
{
lean_object* v___x_2577_; 
lean_dec_ref(v_toMonadRef_2570_);
lean_dec_ref_known(v_stx_2565_, 4);
lean_dec(v_toBind_2568_);
lean_dec(v_k_2566_);
v___x_2577_ = lean_apply_2(v_toPure_2569_, lean_box(0), v_pre_2575_);
return v___x_2577_;
}
else
{
lean_object* v_getRef_2578_; lean_object* v_withRef_2579_; lean_object* v___x_2580_; lean_object* v___f_2581_; lean_object* v___x_2582_; 
lean_dec(v_pre_2575_);
lean_dec(v_toPure_2569_);
v_getRef_2578_ = lean_ctor_get(v_toMonadRef_2570_, 0);
lean_inc(v_getRef_2578_);
v_withRef_2579_ = lean_ctor_get(v_toMonadRef_2570_, 1);
lean_inc(v_withRef_2579_);
lean_dec_ref(v_toMonadRef_2570_);
lean_inc(v_val_2571_);
v___x_2580_ = lean_apply_1(v_k_2566_, v_val_2571_);
v___f_2581_ = lean_alloc_closure((void*)(l_Lean_preprocessSyntaxAndResolve___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_2581_, 0, v_stx_2565_);
lean_closure_set(v___f_2581_, 1, v_withRef_2579_);
lean_closure_set(v___f_2581_, 2, v___x_2580_);
v___x_2582_ = lean_apply_4(v_toBind_2568_, lean_box(0), lean_box(0), v_getRef_2578_, v___f_2581_);
return v___x_2582_;
}
}
else
{
lean_object* v___x_2583_; lean_object* v___x_2584_; 
lean_dec(v_k_2566_);
v___x_2583_ = lean_obj_once(&l_Lean_resolveNamespace___redArg___closed__4, &l_Lean_resolveNamespace___redArg___closed__4_once, _init_l_Lean_resolveNamespace___redArg___closed__4);
v___x_2584_ = l_Lean_throwErrorAt___redArg(v_inst_2563_, v_inst_2564_, v_stx_2565_, v___x_2583_);
return v___x_2584_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve(lean_object* v_m_2585_, lean_object* v_inst_2586_, lean_object* v_inst_2587_, lean_object* v_stx_2588_, lean_object* v_k_2589_){
_start:
{
lean_object* v___x_2590_; 
v___x_2590_ = l_Lean_preprocessSyntaxAndResolve___redArg(v_inst_2586_, v_inst_2587_, v_stx_2588_, v_k_2589_);
return v___x_2590_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst___redArg(lean_object* v_inst_2591_, lean_object* v_inst_2592_, lean_object* v_inst_2593_, lean_object* v_inst_2594_, lean_object* v_inst_2595_, lean_object* v_inst_2596_, lean_object* v_inst_2597_, lean_object* v_stx_2598_){
_start:
{
lean_object* v___x_2599_; lean_object* v___x_2600_; 
lean_inc_ref(v_inst_2597_);
lean_inc_ref(v_inst_2591_);
v___x_2599_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore), 9, 8);
lean_closure_set(v___x_2599_, 0, lean_box(0));
lean_closure_set(v___x_2599_, 1, v_inst_2591_);
lean_closure_set(v___x_2599_, 2, v_inst_2592_);
lean_closure_set(v___x_2599_, 3, v_inst_2593_);
lean_closure_set(v___x_2599_, 4, v_inst_2594_);
lean_closure_set(v___x_2599_, 5, v_inst_2595_);
lean_closure_set(v___x_2599_, 6, v_inst_2596_);
lean_closure_set(v___x_2599_, 7, v_inst_2597_);
v___x_2600_ = l_Lean_preprocessSyntaxAndResolve___redArg(v_inst_2591_, v_inst_2597_, v_stx_2598_, v___x_2599_);
return v___x_2600_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst(lean_object* v_m_2601_, lean_object* v_inst_2602_, lean_object* v_inst_2603_, lean_object* v_inst_2604_, lean_object* v_inst_2605_, lean_object* v_inst_2606_, lean_object* v_inst_2607_, lean_object* v_inst_2608_, lean_object* v_stx_2609_){
_start:
{
lean_object* v___x_2610_; 
v___x_2610_ = l_Lean_resolveGlobalConst___redArg(v_inst_2602_, v_inst_2603_, v_inst_2604_, v_inst_2605_, v_inst_2606_, v_inst_2607_, v_inst_2608_, v_stx_2609_);
return v___x_2610_;
}
}
static lean_object* _init_l_Lean_ensureNonAmbiguous___redArg___closed__1(void){
_start:
{
lean_object* v___x_2612_; lean_object* v___x_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; 
v___x_2612_ = ((lean_object*)(l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__2));
v___x_2613_ = lean_unsigned_to_nat(11u);
v___x_2614_ = lean_unsigned_to_nat(474u);
v___x_2615_ = ((lean_object*)(l_Lean_ensureNonAmbiguous___redArg___closed__0));
v___x_2616_ = ((lean_object*)(l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__0));
v___x_2617_ = l_mkPanicMessageWithDecl(v___x_2616_, v___x_2615_, v___x_2614_, v___x_2613_, v___x_2612_);
return v___x_2617_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureNonAmbiguous___redArg(lean_object* v_inst_2621_, lean_object* v_inst_2622_, lean_object* v_id_2623_, lean_object* v_cs_2624_){
_start:
{
if (lean_obj_tag(v_cs_2624_) == 0)
{
lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; 
lean_dec(v_id_2623_);
lean_dec_ref(v_inst_2622_);
v___x_2625_ = lean_box(0);
v___x_2626_ = l_instInhabitedOfMonad___redArg(v_inst_2621_, v___x_2625_);
v___x_2627_ = lean_obj_once(&l_Lean_ensureNonAmbiguous___redArg___closed__1, &l_Lean_ensureNonAmbiguous___redArg___closed__1_once, _init_l_Lean_ensureNonAmbiguous___redArg___closed__1);
v___x_2628_ = l_panic___redArg(v___x_2626_, v___x_2627_);
lean_dec(v___x_2626_);
return v___x_2628_;
}
else
{
lean_object* v_tail_2629_; 
v_tail_2629_ = lean_ctor_get(v_cs_2624_, 1);
if (lean_obj_tag(v_tail_2629_) == 0)
{
lean_object* v_toApplicative_2630_; lean_object* v_toPure_2631_; lean_object* v_head_2632_; lean_object* v___x_2633_; 
v_toApplicative_2630_ = lean_ctor_get(v_inst_2621_, 0);
lean_inc_ref(v_toApplicative_2630_);
lean_dec(v_id_2623_);
lean_dec_ref(v_inst_2622_);
lean_dec_ref(v_inst_2621_);
v_toPure_2631_ = lean_ctor_get(v_toApplicative_2630_, 1);
lean_inc(v_toPure_2631_);
lean_dec_ref(v_toApplicative_2630_);
v_head_2632_ = lean_ctor_get(v_cs_2624_, 0);
lean_inc(v_head_2632_);
lean_dec_ref_known(v_cs_2624_, 2);
v___x_2633_ = lean_apply_2(v_toPure_2631_, lean_box(0), v_head_2632_);
return v___x_2633_;
}
else
{
lean_object* v___f_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; uint8_t v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; lean_object* v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; 
v___f_2634_ = ((lean_object*)(l_Lean_ensureNoOverload___redArg___closed__0));
v___x_2635_ = ((lean_object*)(l_Lean_ensureNonAmbiguous___redArg___closed__2));
v___x_2636_ = ((lean_object*)(l_Lean_ensureNonAmbiguous___redArg___closed__3));
v___x_2637_ = lean_box(0);
v___x_2638_ = 0;
lean_inc(v_id_2623_);
v___x_2639_ = l_Lean_Syntax_formatStx(v_id_2623_, v___x_2637_, v___x_2638_);
v___x_2640_ = l_Std_Format_defWidth;
v___x_2641_ = lean_unsigned_to_nat(0u);
v___x_2642_ = l_Std_Format_pretty(v___x_2639_, v___x_2640_, v___x_2641_, v___x_2641_);
v___x_2643_ = lean_string_append(v___x_2636_, v___x_2642_);
lean_dec_ref(v___x_2642_);
v___x_2644_ = ((lean_object*)(l_Lean_ensureNonAmbiguous___redArg___closed__4));
v___x_2645_ = lean_string_append(v___x_2643_, v___x_2644_);
v___x_2646_ = lean_box(0);
v___x_2647_ = l_List_mapTR_loop___redArg(v___f_2634_, v_cs_2624_, v___x_2646_);
v___x_2648_ = l_List_toString___redArg(v___x_2635_, v___x_2647_);
v___x_2649_ = lean_string_append(v___x_2645_, v___x_2648_);
lean_dec_ref(v___x_2648_);
v___x_2650_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2650_, 0, v___x_2649_);
v___x_2651_ = l_Lean_MessageData_ofFormat(v___x_2650_);
v___x_2652_ = l_Lean_throwErrorAt___redArg(v_inst_2621_, v_inst_2622_, v_id_2623_, v___x_2651_);
return v___x_2652_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ensureNonAmbiguous(lean_object* v_m_2653_, lean_object* v_inst_2654_, lean_object* v_inst_2655_, lean_object* v_id_2656_, lean_object* v_cs_2657_){
_start:
{
lean_object* v___x_2658_; 
v___x_2658_ = l_Lean_ensureNonAmbiguous___redArg(v_inst_2654_, v_inst_2655_, v_id_2656_, v_cs_2657_);
return v___x_2658_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverload___redArg___lam__0(lean_object* v_inst_2659_, lean_object* v_inst_2660_, lean_object* v_id_2661_, lean_object* v_____do__lift_2662_){
_start:
{
lean_object* v___x_2663_; 
v___x_2663_ = l_Lean_ensureNonAmbiguous___redArg(v_inst_2659_, v_inst_2660_, v_id_2661_, v_____do__lift_2662_);
return v___x_2663_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverload___redArg(lean_object* v_inst_2664_, lean_object* v_inst_2665_, lean_object* v_inst_2666_, lean_object* v_inst_2667_, lean_object* v_inst_2668_, lean_object* v_inst_2669_, lean_object* v_inst_2670_, lean_object* v_id_2671_){
_start:
{
lean_object* v_toBind_2672_; lean_object* v___f_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; 
v_toBind_2672_ = lean_ctor_get(v_inst_2664_, 1);
lean_inc(v_toBind_2672_);
lean_inc(v_id_2671_);
lean_inc_ref(v_inst_2670_);
lean_inc_ref(v_inst_2664_);
v___f_2673_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalConstNoOverload___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2673_, 0, v_inst_2664_);
lean_closure_set(v___f_2673_, 1, v_inst_2670_);
lean_closure_set(v___f_2673_, 2, v_id_2671_);
v___x_2674_ = l_Lean_resolveGlobalConst___redArg(v_inst_2664_, v_inst_2665_, v_inst_2666_, v_inst_2667_, v_inst_2668_, v_inst_2669_, v_inst_2670_, v_id_2671_);
v___x_2675_ = lean_apply_4(v_toBind_2672_, lean_box(0), lean_box(0), v___x_2674_, v___f_2673_);
return v___x_2675_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverload(lean_object* v_m_2676_, lean_object* v_inst_2677_, lean_object* v_inst_2678_, lean_object* v_inst_2679_, lean_object* v_inst_2680_, lean_object* v_inst_2681_, lean_object* v_inst_2682_, lean_object* v_inst_2683_, lean_object* v_id_2684_){
_start:
{
lean_object* v___x_2685_; 
v___x_2685_ = l_Lean_resolveGlobalConstNoOverload___redArg(v_inst_2677_, v_inst_2678_, v_inst_2679_, v_inst_2680_, v_inst_2681_, v_inst_2682_, v_inst_2683_, v_id_2684_);
return v___x_2685_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___redArg(lean_object* v_inst_2686_, lean_object* v_inst_2687_, lean_object* v_inst_2688_, lean_object* v_inst_2689_, lean_object* v_inst_2690_, lean_object* v_inst_2691_, lean_object* v_view_2692_, lean_object* v_n_2693_, lean_object* v_projs_2694_){
_start:
{
if (lean_obj_tag(v_projs_2694_) == 0)
{
lean_object* v_toApplicative_2695_; lean_object* v_toPure_2696_; uint8_t v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; 
v_toApplicative_2695_ = lean_ctor_get(v_inst_2686_, 0);
lean_inc_ref(v_toApplicative_2695_);
lean_dec(v_n_2693_);
lean_dec_ref(v_view_2692_);
lean_dec(v_inst_2691_);
lean_dec_ref(v_inst_2690_);
lean_dec_ref(v_inst_2689_);
lean_dec_ref(v_inst_2688_);
lean_dec_ref(v_inst_2687_);
lean_dec_ref(v_inst_2686_);
v_toPure_2696_ = lean_ctor_get(v_toApplicative_2695_, 1);
lean_inc(v_toPure_2696_);
lean_dec_ref(v_toApplicative_2695_);
v___x_2697_ = 0;
v___x_2698_ = lean_box(v___x_2697_);
v___x_2699_ = lean_apply_2(v_toPure_2696_, lean_box(0), v___x_2698_);
return v___x_2699_;
}
else
{
lean_object* v_toApplicative_2700_; lean_object* v_toBind_2701_; lean_object* v_toPure_2702_; lean_object* v_head_2703_; lean_object* v_tail_2704_; lean_object* v_imported_2705_; lean_object* v_ctx_2706_; lean_object* v_scopes_2707_; lean_object* v___f_2708_; lean_object* v___x_2709_; lean_object* v___f_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; uint8_t v___x_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; 
v_toApplicative_2700_ = lean_ctor_get(v_inst_2686_, 0);
v_toBind_2701_ = lean_ctor_get(v_inst_2686_, 1);
lean_inc(v_toBind_2701_);
v_toPure_2702_ = lean_ctor_get(v_toApplicative_2700_, 1);
v_head_2703_ = lean_ctor_get(v_projs_2694_, 0);
lean_inc(v_head_2703_);
v_tail_2704_ = lean_ctor_get(v_projs_2694_, 1);
lean_inc(v_tail_2704_);
lean_dec_ref_known(v_projs_2694_, 2);
v_imported_2705_ = lean_ctor_get(v_view_2692_, 1);
lean_inc(v_imported_2705_);
v_ctx_2706_ = lean_ctor_get(v_view_2692_, 2);
lean_inc(v_ctx_2706_);
v_scopes_2707_ = lean_ctor_get(v_view_2692_, 3);
lean_inc(v_scopes_2707_);
v___f_2708_ = ((lean_object*)(l_Lean_filterFieldList___redArg___closed__0));
v___x_2709_ = l_Lean_Name_str___override(v_n_2693_, v_head_2703_);
lean_inc(v_toPure_2702_);
lean_inc(v___x_2709_);
lean_inc(v_inst_2691_);
lean_inc_ref(v_inst_2690_);
lean_inc_ref(v_inst_2689_);
lean_inc_ref(v_inst_2688_);
lean_inc_ref(v_inst_2687_);
lean_inc_ref(v_inst_2686_);
v___f_2710_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___redArg___lam__1), 12, 11);
lean_closure_set(v___f_2710_, 0, v___f_2708_);
lean_closure_set(v___f_2710_, 1, v_inst_2686_);
lean_closure_set(v___f_2710_, 2, v_inst_2687_);
lean_closure_set(v___f_2710_, 3, v_inst_2688_);
lean_closure_set(v___f_2710_, 4, v_inst_2689_);
lean_closure_set(v___f_2710_, 5, v_inst_2690_);
lean_closure_set(v___f_2710_, 6, v_inst_2691_);
lean_closure_set(v___f_2710_, 7, v_view_2692_);
lean_closure_set(v___f_2710_, 8, v___x_2709_);
lean_closure_set(v___f_2710_, 9, v_tail_2704_);
lean_closure_set(v___f_2710_, 10, v_toPure_2702_);
v___x_2711_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2711_, 0, v___x_2709_);
lean_ctor_set(v___x_2711_, 1, v_imported_2705_);
lean_ctor_set(v___x_2711_, 2, v_ctx_2706_);
lean_ctor_set(v___x_2711_, 3, v_scopes_2707_);
v___x_2712_ = l_Lean_MacroScopesView_review(v___x_2711_);
v___x_2713_ = 0;
v___x_2714_ = l_Lean_resolveGlobalName___redArg(v_inst_2686_, v_inst_2687_, v_inst_2688_, v_inst_2689_, v_inst_2690_, v_inst_2691_, v___x_2712_, v___x_2713_);
v___x_2715_ = lean_apply_4(v_toBind_2701_, lean_box(0), lean_box(0), v___x_2714_, v___f_2710_);
return v___x_2715_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___redArg___lam__1(lean_object* v___f_2716_, lean_object* v_inst_2717_, lean_object* v_inst_2718_, lean_object* v_inst_2719_, lean_object* v_inst_2720_, lean_object* v_inst_2721_, lean_object* v_inst_2722_, lean_object* v_view_2723_, lean_object* v___x_2724_, lean_object* v_tail_2725_, lean_object* v_toPure_2726_, lean_object* v_r_2727_){
_start:
{
uint8_t v___x_2728_; 
v___x_2728_ = l_List_any___redArg(v_r_2727_, v___f_2716_);
if (v___x_2728_ == 0)
{
lean_object* v___x_2729_; 
lean_dec(v_toPure_2726_);
v___x_2729_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___redArg(v_inst_2717_, v_inst_2718_, v_inst_2719_, v_inst_2720_, v_inst_2721_, v_inst_2722_, v_view_2723_, v___x_2724_, v_tail_2725_);
return v___x_2729_;
}
else
{
lean_object* v___x_2730_; lean_object* v___x_2731_; 
lean_dec(v_tail_2725_);
lean_dec(v___x_2724_);
lean_dec_ref(v_view_2723_);
lean_dec(v_inst_2722_);
lean_dec_ref(v_inst_2721_);
lean_dec_ref(v_inst_2720_);
lean_dec_ref(v_inst_2719_);
lean_dec_ref(v_inst_2718_);
lean_dec_ref(v_inst_2717_);
v___x_2730_ = lean_box(v___x_2728_);
v___x_2731_ = lean_apply_2(v_toPure_2726_, lean_box(0), v___x_2730_);
return v___x_2731_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove(lean_object* v_m_2732_, lean_object* v_inst_2733_, lean_object* v_inst_2734_, lean_object* v_inst_2735_, lean_object* v_inst_2736_, lean_object* v_inst_2737_, lean_object* v_inst_2738_, lean_object* v_view_2739_, lean_object* v_n_2740_, lean_object* v_projs_2741_){
_start:
{
lean_object* v___x_2742_; 
v___x_2742_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___redArg(v_inst_2733_, v_inst_2734_, v_inst_2735_, v_inst_2736_, v_inst_2737_, v_inst_2738_, v_view_2739_, v_n_2740_, v_projs_2741_);
return v___x_2742_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__0(lean_object* v_projs_2743_, lean_object* v_00___2744_){
_start:
{
uint8_t v___x_2745_; 
v___x_2745_ = l_List_isEmpty___redArg(v_projs_2743_);
if (v___x_2745_ == 0)
{
uint8_t v___x_2746_; 
v___x_2746_ = 1;
return v___x_2746_;
}
else
{
uint8_t v___x_2747_; 
v___x_2747_ = 0;
return v___x_2747_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__0___boxed(lean_object* v_projs_2748_, lean_object* v_00___2749_){
_start:
{
uint8_t v_res_2750_; lean_object* v_r_2751_; 
v_res_2750_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__0(v_projs_2748_, v_00___2749_);
lean_dec(v_projs_2748_);
v_r_2751_ = lean_box(v_res_2750_);
return v_r_2751_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__2(lean_object* v___f_2752_, uint8_t v_globalDeclFound_2753_, lean_object* v_localDecl_x3f_2754_, lean_object* v_findLocalDecl_x3f_2755_, lean_object* v_givenNameView_2756_, uint8_t v___x_2757_, uint8_t v_____do__lift_2758_){
_start:
{
if (v_____do__lift_2758_ == 0)
{
lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; 
lean_dec_ref(v_givenNameView_2756_);
lean_dec_ref(v_findLocalDecl_x3f_2755_);
v___x_2759_ = lean_box(0);
v___x_2760_ = lean_box(v_globalDeclFound_2753_);
v___x_2761_ = lean_apply_3(v___f_2752_, v___x_2759_, v___x_2760_, v_localDecl_x3f_2754_);
return v___x_2761_;
}
else
{
lean_object* v___x_2762_; lean_object* v_localDecl_x3f_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; 
lean_dec(v_localDecl_x3f_2754_);
v___x_2762_ = lean_box(v___x_2757_);
v_localDecl_x3f_2763_ = lean_apply_2(v_findLocalDecl_x3f_2755_, v_givenNameView_2756_, v___x_2762_);
v___x_2764_ = lean_box(0);
v___x_2765_ = lean_box(v___x_2757_);
v___x_2766_ = lean_apply_3(v___f_2752_, v___x_2764_, v___x_2765_, v_localDecl_x3f_2763_);
return v___x_2766_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__2___boxed(lean_object* v___f_2767_, lean_object* v_globalDeclFound_2768_, lean_object* v_localDecl_x3f_2769_, lean_object* v_findLocalDecl_x3f_2770_, lean_object* v_givenNameView_2771_, lean_object* v___x_2772_, lean_object* v_____do__lift_2773_){
_start:
{
uint8_t v_globalDeclFound_boxed_2774_; uint8_t v___x_273__boxed_2775_; uint8_t v_____do__lift_274__boxed_2776_; lean_object* v_res_2777_; 
v_globalDeclFound_boxed_2774_ = lean_unbox(v_globalDeclFound_2768_);
v___x_273__boxed_2775_ = lean_unbox(v___x_2772_);
v_____do__lift_274__boxed_2776_ = lean_unbox(v_____do__lift_2773_);
v_res_2777_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__2(v___f_2767_, v_globalDeclFound_boxed_2774_, v_localDecl_x3f_2769_, v_findLocalDecl_x3f_2770_, v_givenNameView_2771_, v___x_273__boxed_2775_, v_____do__lift_274__boxed_2776_);
return v_res_2777_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__1___boxed(lean_object* v_n_2778_, lean_object* v_projs_2779_, lean_object* v_inst_2780_, lean_object* v_inst_2781_, lean_object* v_inst_2782_, lean_object* v_inst_2783_, lean_object* v_inst_2784_, lean_object* v_inst_2785_, lean_object* v_view_2786_, lean_object* v_findLocalDecl_x3f_2787_, lean_object* v_toPure_2788_, lean_object* v_____r_2789_, lean_object* v_globalDeclFound_2790_, lean_object* v_localDecl_x3f_2791_){
_start:
{
uint8_t v_globalDeclFound_boxed_2792_; lean_object* v_res_2793_; 
v_globalDeclFound_boxed_2792_ = lean_unbox(v_globalDeclFound_2790_);
v_res_2793_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__1(v_n_2778_, v_projs_2779_, v_inst_2780_, v_inst_2781_, v_inst_2782_, v_inst_2783_, v_inst_2784_, v_inst_2785_, v_view_2786_, v_findLocalDecl_x3f_2787_, v_toPure_2788_, v_____r_2789_, v_globalDeclFound_boxed_2792_, v_localDecl_x3f_2791_);
return v_res_2793_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg(lean_object* v_inst_2794_, lean_object* v_inst_2795_, lean_object* v_inst_2796_, lean_object* v_inst_2797_, lean_object* v_inst_2798_, lean_object* v_inst_2799_, lean_object* v_view_2800_, lean_object* v_findLocalDecl_x3f_2801_, lean_object* v_n_2802_, lean_object* v_projs_2803_, uint8_t v_globalDeclFound_2804_){
_start:
{
lean_object* v_toApplicative_2805_; lean_object* v_imported_2806_; lean_object* v_ctx_2807_; lean_object* v_scopes_2808_; lean_object* v_toBind_2809_; lean_object* v_toPure_2810_; lean_object* v_givenNameView_2811_; lean_object* v___f_2812_; lean_object* v___y_2814_; uint8_t v___y_2818_; 
v_toApplicative_2805_ = lean_ctor_get(v_inst_2794_, 0);
v_imported_2806_ = lean_ctor_get(v_view_2800_, 1);
v_ctx_2807_ = lean_ctor_get(v_view_2800_, 2);
v_scopes_2808_ = lean_ctor_get(v_view_2800_, 3);
v_toBind_2809_ = lean_ctor_get(v_inst_2794_, 1);
v_toPure_2810_ = lean_ctor_get(v_toApplicative_2805_, 1);
lean_inc(v_scopes_2808_);
lean_inc(v_ctx_2807_);
lean_inc(v_imported_2806_);
lean_inc_n(v_n_2802_, 2);
v_givenNameView_2811_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_givenNameView_2811_, 0, v_n_2802_);
lean_ctor_set(v_givenNameView_2811_, 1, v_imported_2806_);
lean_ctor_set(v_givenNameView_2811_, 2, v_ctx_2807_);
lean_ctor_set(v_givenNameView_2811_, 3, v_scopes_2808_);
lean_inc(v_toPure_2810_);
lean_inc_ref(v_findLocalDecl_x3f_2801_);
lean_inc_ref(v_view_2800_);
lean_inc(v_inst_2799_);
lean_inc_ref(v_inst_2798_);
lean_inc_ref(v_inst_2797_);
lean_inc_ref(v_inst_2796_);
lean_inc_ref(v_inst_2795_);
lean_inc_ref(v_inst_2794_);
lean_inc(v_projs_2803_);
v___f_2812_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__1___boxed), 14, 11);
lean_closure_set(v___f_2812_, 0, v_n_2802_);
lean_closure_set(v___f_2812_, 1, v_projs_2803_);
lean_closure_set(v___f_2812_, 2, v_inst_2794_);
lean_closure_set(v___f_2812_, 3, v_inst_2795_);
lean_closure_set(v___f_2812_, 4, v_inst_2796_);
lean_closure_set(v___f_2812_, 5, v_inst_2797_);
lean_closure_set(v___f_2812_, 6, v_inst_2798_);
lean_closure_set(v___f_2812_, 7, v_inst_2799_);
lean_closure_set(v___f_2812_, 8, v_view_2800_);
lean_closure_set(v___f_2812_, 9, v_findLocalDecl_x3f_2801_);
lean_closure_set(v___f_2812_, 10, v_toPure_2810_);
if (v_globalDeclFound_2804_ == 0)
{
v___y_2818_ = v_globalDeclFound_2804_;
goto v___jp_2817_;
}
else
{
lean_object* v___x_2830_; uint8_t v___x_2831_; 
v___x_2830_ = lean_box(0);
v___x_2831_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__0(v_projs_2803_, v___x_2830_);
v___y_2818_ = v___x_2831_;
goto v___jp_2817_;
}
v___jp_2813_:
{
lean_object* v___x_2815_; lean_object* v___x_2816_; 
v___x_2815_ = lean_box(0);
v___x_2816_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__1(v_n_2802_, v_projs_2803_, v_inst_2794_, v_inst_2795_, v_inst_2796_, v_inst_2797_, v_inst_2798_, v_inst_2799_, v_view_2800_, v_findLocalDecl_x3f_2801_, v_toPure_2810_, v___x_2815_, v_globalDeclFound_2804_, v___y_2814_);
return v___x_2816_;
}
v___jp_2817_:
{
lean_object* v___x_2819_; lean_object* v_localDecl_x3f_2820_; 
v___x_2819_ = lean_box(v___y_2818_);
lean_inc_ref(v_findLocalDecl_x3f_2801_);
lean_inc_ref(v_givenNameView_2811_);
v_localDecl_x3f_2820_ = lean_apply_2(v_findLocalDecl_x3f_2801_, v_givenNameView_2811_, v___x_2819_);
if (v_globalDeclFound_2804_ == 0)
{
lean_object* v___x_2821_; uint8_t v___x_2822_; 
v___x_2821_ = lean_box(0);
v___x_2822_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__0(v_projs_2803_, v___x_2821_);
if (v___x_2822_ == 0)
{
lean_inc(v_toPure_2810_);
lean_dec_ref(v___f_2812_);
lean_dec_ref_known(v_givenNameView_2811_, 4);
v___y_2814_ = v_localDecl_x3f_2820_;
goto v___jp_2813_;
}
else
{
if (lean_obj_tag(v_localDecl_x3f_2820_) == 0)
{
lean_inc(v_toPure_2810_);
lean_dec_ref(v___f_2812_);
lean_dec_ref_known(v_givenNameView_2811_, 4);
v___y_2814_ = v_localDecl_x3f_2820_;
goto v___jp_2813_;
}
else
{
lean_object* v_val_2823_; uint8_t v___x_2824_; 
v_val_2823_ = lean_ctor_get(v_localDecl_x3f_2820_, 0);
lean_inc(v_val_2823_);
v___x_2824_ = l_Lean_LocalDecl_isAuxDecl(v_val_2823_);
lean_dec(v_val_2823_);
if (v___x_2824_ == 0)
{
lean_inc(v_toPure_2810_);
lean_dec_ref(v___f_2812_);
lean_dec_ref_known(v_givenNameView_2811_, 4);
v___y_2814_ = v_localDecl_x3f_2820_;
goto v___jp_2813_;
}
else
{
lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___f_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; 
lean_inc(v_toBind_2809_);
v___x_2825_ = lean_box(v_globalDeclFound_2804_);
v___x_2826_ = lean_box(v___x_2822_);
v___f_2827_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__2___boxed), 7, 6);
lean_closure_set(v___f_2827_, 0, v___f_2812_);
lean_closure_set(v___f_2827_, 1, v___x_2825_);
lean_closure_set(v___f_2827_, 2, v_localDecl_x3f_2820_);
lean_closure_set(v___f_2827_, 3, v_findLocalDecl_x3f_2801_);
lean_closure_set(v___f_2827_, 4, v_givenNameView_2811_);
lean_closure_set(v___f_2827_, 5, v___x_2826_);
v___x_2828_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___redArg(v_inst_2794_, v_inst_2795_, v_inst_2796_, v_inst_2797_, v_inst_2798_, v_inst_2799_, v_view_2800_, v_n_2802_, v_projs_2803_);
v___x_2829_ = lean_apply_4(v_toBind_2809_, lean_box(0), lean_box(0), v___x_2828_, v___f_2827_);
return v___x_2829_;
}
}
}
}
else
{
lean_inc(v_toPure_2810_);
lean_dec_ref(v___f_2812_);
lean_dec_ref_known(v_givenNameView_2811_, 4);
v___y_2814_ = v_localDecl_x3f_2820_;
goto v___jp_2813_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__1(lean_object* v_n_2832_, lean_object* v_projs_2833_, lean_object* v_inst_2834_, lean_object* v_inst_2835_, lean_object* v_inst_2836_, lean_object* v_inst_2837_, lean_object* v_inst_2838_, lean_object* v_inst_2839_, lean_object* v_view_2840_, lean_object* v_findLocalDecl_x3f_2841_, lean_object* v_toPure_2842_, lean_object* v_____r_2843_, uint8_t v_globalDeclFound_2844_, lean_object* v_localDecl_x3f_2845_){
_start:
{
if (lean_obj_tag(v_localDecl_x3f_2845_) == 0)
{
if (lean_obj_tag(v_n_2832_) == 1)
{
lean_object* v_pre_2846_; lean_object* v_str_2847_; lean_object* v___x_2848_; lean_object* v___x_2849_; 
lean_dec(v_toPure_2842_);
v_pre_2846_ = lean_ctor_get(v_n_2832_, 0);
lean_inc(v_pre_2846_);
v_str_2847_ = lean_ctor_get(v_n_2832_, 1);
lean_inc_ref(v_str_2847_);
lean_dec_ref_known(v_n_2832_, 2);
v___x_2848_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2848_, 0, v_str_2847_);
lean_ctor_set(v___x_2848_, 1, v_projs_2833_);
v___x_2849_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg(v_inst_2834_, v_inst_2835_, v_inst_2836_, v_inst_2837_, v_inst_2838_, v_inst_2839_, v_view_2840_, v_findLocalDecl_x3f_2841_, v_pre_2846_, v___x_2848_, v_globalDeclFound_2844_);
return v___x_2849_;
}
else
{
lean_object* v___x_2850_; lean_object* v___x_2851_; 
lean_dec_ref(v_findLocalDecl_x3f_2841_);
lean_dec_ref(v_view_2840_);
lean_dec(v_inst_2839_);
lean_dec_ref(v_inst_2838_);
lean_dec_ref(v_inst_2837_);
lean_dec_ref(v_inst_2836_);
lean_dec_ref(v_inst_2835_);
lean_dec_ref(v_inst_2834_);
lean_dec(v_projs_2833_);
lean_dec(v_n_2832_);
v___x_2850_ = lean_box(0);
v___x_2851_ = lean_apply_2(v_toPure_2842_, lean_box(0), v___x_2850_);
return v___x_2851_;
}
}
else
{
lean_object* v_val_2852_; lean_object* v___x_2854_; uint8_t v_isShared_2855_; uint8_t v_isSharedCheck_2862_; 
lean_dec_ref(v_findLocalDecl_x3f_2841_);
lean_dec_ref(v_view_2840_);
lean_dec(v_inst_2839_);
lean_dec_ref(v_inst_2838_);
lean_dec_ref(v_inst_2837_);
lean_dec_ref(v_inst_2836_);
lean_dec_ref(v_inst_2835_);
lean_dec_ref(v_inst_2834_);
lean_dec(v_n_2832_);
v_val_2852_ = lean_ctor_get(v_localDecl_x3f_2845_, 0);
v_isSharedCheck_2862_ = !lean_is_exclusive(v_localDecl_x3f_2845_);
if (v_isSharedCheck_2862_ == 0)
{
v___x_2854_ = v_localDecl_x3f_2845_;
v_isShared_2855_ = v_isSharedCheck_2862_;
goto v_resetjp_2853_;
}
else
{
lean_inc(v_val_2852_);
lean_dec(v_localDecl_x3f_2845_);
v___x_2854_ = lean_box(0);
v_isShared_2855_ = v_isSharedCheck_2862_;
goto v_resetjp_2853_;
}
v_resetjp_2853_:
{
lean_object* v___x_2856_; lean_object* v___x_2857_; lean_object* v___x_2859_; 
v___x_2856_ = l_Lean_LocalDecl_toExpr(v_val_2852_);
v___x_2857_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2857_, 0, v___x_2856_);
lean_ctor_set(v___x_2857_, 1, v_projs_2833_);
if (v_isShared_2855_ == 0)
{
lean_ctor_set(v___x_2854_, 0, v___x_2857_);
v___x_2859_ = v___x_2854_;
goto v_reusejp_2858_;
}
else
{
lean_object* v_reuseFailAlloc_2861_; 
v_reuseFailAlloc_2861_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2861_, 0, v___x_2857_);
v___x_2859_ = v_reuseFailAlloc_2861_;
goto v_reusejp_2858_;
}
v_reusejp_2858_:
{
lean_object* v___x_2860_; 
v___x_2860_ = lean_apply_2(v_toPure_2842_, lean_box(0), v___x_2859_);
return v___x_2860_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___boxed(lean_object* v_inst_2863_, lean_object* v_inst_2864_, lean_object* v_inst_2865_, lean_object* v_inst_2866_, lean_object* v_inst_2867_, lean_object* v_inst_2868_, lean_object* v_view_2869_, lean_object* v_findLocalDecl_x3f_2870_, lean_object* v_n_2871_, lean_object* v_projs_2872_, lean_object* v_globalDeclFound_2873_){
_start:
{
uint8_t v_globalDeclFound_boxed_2874_; lean_object* v_res_2875_; 
v_globalDeclFound_boxed_2874_ = lean_unbox(v_globalDeclFound_2873_);
v_res_2875_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg(v_inst_2863_, v_inst_2864_, v_inst_2865_, v_inst_2866_, v_inst_2867_, v_inst_2868_, v_view_2869_, v_findLocalDecl_x3f_2870_, v_n_2871_, v_projs_2872_, v_globalDeclFound_boxed_2874_);
return v_res_2875_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop(lean_object* v_m_2876_, lean_object* v_inst_2877_, lean_object* v_inst_2878_, lean_object* v_inst_2879_, lean_object* v_inst_2880_, lean_object* v_inst_2881_, lean_object* v_inst_2882_, lean_object* v_view_2883_, lean_object* v_findLocalDecl_x3f_2884_, lean_object* v_n_2885_, lean_object* v_projs_2886_, uint8_t v_globalDeclFound_2887_){
_start:
{
lean_object* v___x_2888_; 
v___x_2888_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg(v_inst_2877_, v_inst_2878_, v_inst_2879_, v_inst_2880_, v_inst_2881_, v_inst_2882_, v_view_2883_, v_findLocalDecl_x3f_2884_, v_n_2885_, v_projs_2886_, v_globalDeclFound_2887_);
return v___x_2888_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___boxed(lean_object* v_m_2889_, lean_object* v_inst_2890_, lean_object* v_inst_2891_, lean_object* v_inst_2892_, lean_object* v_inst_2893_, lean_object* v_inst_2894_, lean_object* v_inst_2895_, lean_object* v_view_2896_, lean_object* v_findLocalDecl_x3f_2897_, lean_object* v_n_2898_, lean_object* v_projs_2899_, lean_object* v_globalDeclFound_2900_){
_start:
{
uint8_t v_globalDeclFound_boxed_2901_; lean_object* v_res_2902_; 
v_globalDeclFound_boxed_2901_ = lean_unbox(v_globalDeclFound_2900_);
v_res_2902_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop(v_m_2889_, v_inst_2890_, v_inst_2891_, v_inst_2892_, v_inst_2893_, v_inst_2894_, v_inst_2895_, v_view_2896_, v_findLocalDecl_x3f_2897_, v_n_2898_, v_projs_2899_, v_globalDeclFound_boxed_2901_);
return v_res_2902_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_go(lean_object* v_localDecl_2903_, lean_object* v_givenNameView_2904_, lean_object* v_fullDeclName_2905_, lean_object* v_ns_2906_){
_start:
{
lean_object* v_name_2907_; lean_object* v_imported_2908_; lean_object* v_ctx_2909_; lean_object* v_scopes_2910_; lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; uint8_t v___x_2914_; 
v_name_2907_ = lean_ctor_get(v_givenNameView_2904_, 0);
v_imported_2908_ = lean_ctor_get(v_givenNameView_2904_, 1);
v_ctx_2909_ = lean_ctor_get(v_givenNameView_2904_, 2);
v_scopes_2910_ = lean_ctor_get(v_givenNameView_2904_, 3);
lean_inc(v_name_2907_);
lean_inc(v_ns_2906_);
v___x_2911_ = l_Lean_Name_append(v_ns_2906_, v_name_2907_);
lean_inc(v_scopes_2910_);
lean_inc(v_ctx_2909_);
lean_inc(v_imported_2908_);
v___x_2912_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2912_, 0, v___x_2911_);
lean_ctor_set(v___x_2912_, 1, v_imported_2908_);
lean_ctor_set(v___x_2912_, 2, v_ctx_2909_);
lean_ctor_set(v___x_2912_, 3, v_scopes_2910_);
v___x_2913_ = l_Lean_MacroScopesView_review(v___x_2912_);
v___x_2914_ = lean_name_eq(v___x_2913_, v_fullDeclName_2905_);
lean_dec(v___x_2913_);
if (v___x_2914_ == 0)
{
if (lean_obj_tag(v_ns_2906_) == 1)
{
lean_object* v_pre_2915_; 
v_pre_2915_ = lean_ctor_get(v_ns_2906_, 0);
lean_inc(v_pre_2915_);
lean_dec_ref_known(v_ns_2906_, 2);
v_ns_2906_ = v_pre_2915_;
goto _start;
}
else
{
lean_object* v___x_2917_; 
lean_dec(v_ns_2906_);
lean_dec_ref(v_givenNameView_2904_);
lean_dec_ref(v_localDecl_2903_);
v___x_2917_ = lean_box(0);
return v___x_2917_;
}
}
else
{
lean_object* v___x_2918_; 
lean_dec(v_ns_2906_);
lean_dec_ref(v_givenNameView_2904_);
v___x_2918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2918_, 0, v_localDecl_2903_);
return v___x_2918_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_go___boxed(lean_object* v_localDecl_2919_, lean_object* v_givenNameView_2920_, lean_object* v_fullDeclName_2921_, lean_object* v_ns_2922_){
_start:
{
lean_object* v_res_2923_; 
v_res_2923_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_go(v_localDecl_2919_, v_givenNameView_2920_, v_fullDeclName_2921_, v_ns_2922_);
lean_dec(v_fullDeclName_2921_);
return v_res_2923_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__0(lean_object* v_localDecl_2924_, lean_object* v_givenName_2925_){
_start:
{
lean_object* v___x_2926_; uint8_t v___x_2927_; 
v___x_2926_ = l_Lean_LocalDecl_userName(v_localDecl_2924_);
v___x_2927_ = lean_name_eq(v___x_2926_, v_givenName_2925_);
lean_dec(v___x_2926_);
if (v___x_2927_ == 0)
{
lean_object* v___x_2928_; 
lean_dec_ref(v_localDecl_2924_);
v___x_2928_ = lean_box(0);
return v___x_2928_;
}
else
{
lean_object* v___x_2929_; 
v___x_2929_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2929_, 0, v_localDecl_2924_);
return v___x_2929_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__0___boxed(lean_object* v_localDecl_2930_, lean_object* v_givenName_2931_){
_start:
{
lean_object* v_res_2932_; 
v_res_2932_ = l_Lean_resolveLocalName___redArg___lam__0(v_localDecl_2930_, v_givenName_2931_);
lean_dec(v_givenName_2931_);
return v_res_2932_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__1(lean_object* v_matchLocalDecl_x3f_2933_, lean_object* v_givenName_2934_, uint8_t v_skipAuxDecl_2935_, lean_object* v___f_2936_, lean_object* v_auxDeclToFullName_2937_, lean_object* v_currNamespace_2938_, lean_object* v_givenNameView_2939_, lean_object* v_x_2940_){
_start:
{
if (lean_obj_tag(v_x_2940_) == 0)
{
lean_dec_ref(v_givenNameView_2939_);
lean_dec(v_currNamespace_2938_);
lean_dec(v_auxDeclToFullName_2937_);
lean_dec_ref(v___f_2936_);
lean_dec(v_givenName_2934_);
lean_dec_ref(v_matchLocalDecl_x3f_2933_);
return v_x_2940_;
}
else
{
lean_object* v_val_2941_; uint8_t v___x_2942_; 
v_val_2941_ = lean_ctor_get(v_x_2940_, 0);
v___x_2942_ = l_Lean_LocalDecl_isAuxDecl(v_val_2941_);
if (v___x_2942_ == 0)
{
lean_object* v___x_2943_; 
lean_inc(v_val_2941_);
lean_dec_ref_known(v_x_2940_, 1);
lean_dec_ref(v_givenNameView_2939_);
lean_dec(v_currNamespace_2938_);
lean_dec(v_auxDeclToFullName_2937_);
lean_dec_ref(v___f_2936_);
v___x_2943_ = lean_apply_2(v_matchLocalDecl_x3f_2933_, v_val_2941_, v_givenName_2934_);
return v___x_2943_;
}
else
{
if (v_skipAuxDecl_2935_ == 0)
{
lean_object* v___x_2944_; lean_object* v___x_2945_; 
v___x_2944_ = l_Lean_LocalDecl_fvarId(v_val_2941_);
v___x_2945_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v___f_2936_, v_auxDeclToFullName_2937_, v___x_2944_);
if (lean_obj_tag(v___x_2945_) == 1)
{
lean_object* v_val_2946_; lean_object* v_fullDeclView_2947_; lean_object* v_name_2948_; lean_object* v_imported_2949_; lean_object* v_ctx_2950_; lean_object* v_scopes_2951_; lean_object* v___x_2953_; uint8_t v_isShared_2954_; uint8_t v_isSharedCheck_2971_; 
lean_dec(v_givenName_2934_);
lean_dec_ref(v_matchLocalDecl_x3f_2933_);
v_val_2946_ = lean_ctor_get(v___x_2945_, 0);
lean_inc(v_val_2946_);
lean_dec_ref_known(v___x_2945_, 1);
v_fullDeclView_2947_ = l_Lean_extractMacroScopes(v_val_2946_);
v_name_2948_ = lean_ctor_get(v_fullDeclView_2947_, 0);
v_imported_2949_ = lean_ctor_get(v_fullDeclView_2947_, 1);
v_ctx_2950_ = lean_ctor_get(v_fullDeclView_2947_, 2);
v_scopes_2951_ = lean_ctor_get(v_fullDeclView_2947_, 3);
v_isSharedCheck_2971_ = !lean_is_exclusive(v_fullDeclView_2947_);
if (v_isSharedCheck_2971_ == 0)
{
v___x_2953_ = v_fullDeclView_2947_;
v_isShared_2954_ = v_isSharedCheck_2971_;
goto v_resetjp_2952_;
}
else
{
lean_inc(v_scopes_2951_);
lean_inc(v_ctx_2950_);
lean_inc(v_imported_2949_);
lean_inc(v_name_2948_);
lean_dec(v_fullDeclView_2947_);
v___x_2953_ = lean_box(0);
v_isShared_2954_ = v_isSharedCheck_2971_;
goto v_resetjp_2952_;
}
v_resetjp_2952_:
{
lean_object* v___y_2956_; lean_object* v___x_2969_; 
lean_inc(v_name_2948_);
v___x_2969_ = l_Lean_privateToUserName_x3f(v_name_2948_);
if (lean_obj_tag(v___x_2969_) == 0)
{
v___y_2956_ = v_name_2948_;
goto v___jp_2955_;
}
else
{
lean_object* v_val_2970_; 
lean_dec(v_name_2948_);
v_val_2970_ = lean_ctor_get(v___x_2969_, 0);
lean_inc(v_val_2970_);
lean_dec_ref_known(v___x_2969_, 1);
v___y_2956_ = v_val_2970_;
goto v___jp_2955_;
}
v___jp_2955_:
{
lean_object* v_fullDeclView_2958_; 
if (v_isShared_2954_ == 0)
{
lean_ctor_set(v___x_2953_, 0, v___y_2956_);
v_fullDeclView_2958_ = v___x_2953_;
goto v_reusejp_2957_;
}
else
{
lean_object* v_reuseFailAlloc_2968_; 
v_reuseFailAlloc_2968_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2968_, 0, v___y_2956_);
lean_ctor_set(v_reuseFailAlloc_2968_, 1, v_imported_2949_);
lean_ctor_set(v_reuseFailAlloc_2968_, 2, v_ctx_2950_);
lean_ctor_set(v_reuseFailAlloc_2968_, 3, v_scopes_2951_);
v_fullDeclView_2958_ = v_reuseFailAlloc_2968_;
goto v_reusejp_2957_;
}
v_reusejp_2957_:
{
lean_object* v_fullDeclName_2959_; uint8_t v___x_2960_; 
lean_inc_ref(v_fullDeclView_2958_);
v_fullDeclName_2959_ = l_Lean_MacroScopesView_review(v_fullDeclView_2958_);
v___x_2960_ = l_Lean_Name_isPrefixOf(v_currNamespace_2938_, v_fullDeclName_2959_);
if (v___x_2960_ == 0)
{
lean_object* v___x_2961_; 
lean_inc(v_val_2941_);
lean_dec_ref(v_fullDeclView_2958_);
lean_dec_ref_known(v_x_2940_, 1);
v___x_2961_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_go(v_val_2941_, v_givenNameView_2939_, v_fullDeclName_2959_, v_currNamespace_2938_);
lean_dec(v_fullDeclName_2959_);
return v___x_2961_;
}
else
{
lean_object* v___x_2962_; lean_object* v_localDeclNameView_2963_; uint8_t v___x_2964_; 
lean_dec(v_fullDeclName_2959_);
lean_dec(v_currNamespace_2938_);
v___x_2962_ = l_Lean_LocalDecl_userName(v_val_2941_);
v_localDeclNameView_2963_ = l_Lean_extractMacroScopes(v___x_2962_);
v___x_2964_ = l_Lean_MacroScopesView_isSuffixOf(v_localDeclNameView_2963_, v_givenNameView_2939_);
lean_dec_ref(v_localDeclNameView_2963_);
if (v___x_2964_ == 0)
{
lean_object* v___x_2965_; 
lean_dec_ref(v_fullDeclView_2958_);
lean_dec_ref_known(v_x_2940_, 1);
lean_dec_ref(v_givenNameView_2939_);
v___x_2965_ = lean_box(0);
return v___x_2965_;
}
else
{
uint8_t v___x_2966_; 
v___x_2966_ = l_Lean_MacroScopesView_isSuffixOf(v_givenNameView_2939_, v_fullDeclView_2958_);
lean_dec_ref(v_fullDeclView_2958_);
lean_dec_ref(v_givenNameView_2939_);
if (v___x_2966_ == 0)
{
lean_object* v___x_2967_; 
lean_dec_ref_known(v_x_2940_, 1);
v___x_2967_ = lean_box(0);
return v___x_2967_;
}
else
{
return v_x_2940_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2972_; 
lean_inc(v_val_2941_);
lean_dec(v___x_2945_);
lean_dec_ref_known(v_x_2940_, 1);
lean_dec_ref(v_givenNameView_2939_);
lean_dec(v_currNamespace_2938_);
v___x_2972_ = lean_apply_2(v_matchLocalDecl_x3f_2933_, v_val_2941_, v_givenName_2934_);
return v___x_2972_;
}
}
else
{
lean_object* v___x_2973_; 
lean_dec_ref_known(v_x_2940_, 1);
lean_dec_ref(v_givenNameView_2939_);
lean_dec(v_currNamespace_2938_);
lean_dec(v_auxDeclToFullName_2937_);
lean_dec_ref(v___f_2936_);
lean_dec(v_givenName_2934_);
lean_dec_ref(v_matchLocalDecl_x3f_2933_);
v___x_2973_ = lean_box(0);
return v___x_2973_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__1___boxed(lean_object* v_matchLocalDecl_x3f_2974_, lean_object* v_givenName_2975_, lean_object* v_skipAuxDecl_2976_, lean_object* v___f_2977_, lean_object* v_auxDeclToFullName_2978_, lean_object* v_currNamespace_2979_, lean_object* v_givenNameView_2980_, lean_object* v_x_2981_){
_start:
{
uint8_t v_skipAuxDecl_boxed_2982_; lean_object* v_res_2983_; 
v_skipAuxDecl_boxed_2982_ = lean_unbox(v_skipAuxDecl_2976_);
v_res_2983_ = l_Lean_resolveLocalName___redArg___lam__1(v_matchLocalDecl_x3f_2974_, v_givenName_2975_, v_skipAuxDecl_boxed_2982_, v___f_2977_, v_auxDeclToFullName_2978_, v_currNamespace_2979_, v_givenNameView_2980_, v_x_2981_);
return v_res_2983_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__2(lean_object* v_localDecl_x3f_2984_, lean_object* v_matchLocalDecl_x3f_2985_, lean_object* v_givenName_2986_, lean_object* v_x_2987_){
_start:
{
if (lean_obj_tag(v_x_2987_) == 0)
{
lean_dec(v_givenName_2986_);
lean_dec_ref(v_matchLocalDecl_x3f_2985_);
return v_x_2987_;
}
else
{
lean_object* v_val_2988_; uint8_t v___x_2989_; 
v_val_2988_ = lean_ctor_get(v_x_2987_, 0);
lean_inc(v_val_2988_);
lean_dec_ref_known(v_x_2987_, 1);
v___x_2989_ = l_Lean_LocalDecl_isAuxDecl(v_val_2988_);
if (v___x_2989_ == 0)
{
lean_dec(v_val_2988_);
lean_dec(v_givenName_2986_);
lean_dec_ref(v_matchLocalDecl_x3f_2985_);
lean_inc(v_localDecl_x3f_2984_);
return v_localDecl_x3f_2984_;
}
else
{
lean_object* v___x_2990_; 
v___x_2990_ = lean_apply_2(v_matchLocalDecl_x3f_2985_, v_val_2988_, v_givenName_2986_);
return v___x_2990_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__2___boxed(lean_object* v_localDecl_x3f_2991_, lean_object* v_matchLocalDecl_x3f_2992_, lean_object* v_givenName_2993_, lean_object* v_x_2994_){
_start:
{
lean_object* v_res_2995_; 
v_res_2995_ = l_Lean_resolveLocalName___redArg___lam__2(v_localDecl_x3f_2991_, v_matchLocalDecl_x3f_2992_, v_givenName_2993_, v_x_2994_);
lean_dec(v_localDecl_x3f_2991_);
return v_res_2995_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__3(lean_object* v_lctx_3015_, lean_object* v_matchLocalDecl_x3f_3016_, lean_object* v___f_3017_, lean_object* v_auxDeclToFullName_3018_, lean_object* v_currNamespace_3019_, lean_object* v_givenNameView_3020_, uint8_t v_skipAuxDecl_3021_){
_start:
{
lean_object* v_decls_3022_; lean_object* v_givenName_3023_; lean_object* v___x_3024_; lean_object* v___f_3025_; lean_object* v___x_3026_; lean_object* v_localDecl_x3f_3027_; 
v_decls_3022_ = lean_ctor_get(v_lctx_3015_, 1);
lean_inc_ref_n(v_decls_3022_, 2);
lean_dec_ref(v_lctx_3015_);
lean_inc_ref(v_givenNameView_3020_);
v_givenName_3023_ = l_Lean_MacroScopesView_review(v_givenNameView_3020_);
v___x_3024_ = lean_box(v_skipAuxDecl_3021_);
lean_inc(v_givenName_3023_);
lean_inc_ref(v_matchLocalDecl_x3f_3016_);
v___f_3025_ = lean_alloc_closure((void*)(l_Lean_resolveLocalName___redArg___lam__1___boxed), 8, 7);
lean_closure_set(v___f_3025_, 0, v_matchLocalDecl_x3f_3016_);
lean_closure_set(v___f_3025_, 1, v_givenName_3023_);
lean_closure_set(v___f_3025_, 2, v___x_3024_);
lean_closure_set(v___f_3025_, 3, v___f_3017_);
lean_closure_set(v___f_3025_, 4, v_auxDeclToFullName_3018_);
lean_closure_set(v___f_3025_, 5, v_currNamespace_3019_);
lean_closure_set(v___f_3025_, 6, v_givenNameView_3020_);
v___x_3026_ = ((lean_object*)(l_Lean_resolveLocalName___redArg___lam__3___closed__9));
v_localDecl_x3f_3027_ = l_Lean_PersistentArray_findSomeRevM_x3f___redArg(v___x_3026_, v_decls_3022_, v___f_3025_);
if (lean_obj_tag(v_localDecl_x3f_3027_) == 0)
{
if (v_skipAuxDecl_3021_ == 0)
{
lean_object* v___f_3028_; lean_object* v___x_3029_; 
v___f_3028_ = lean_alloc_closure((void*)(l_Lean_resolveLocalName___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_3028_, 0, v_localDecl_x3f_3027_);
lean_closure_set(v___f_3028_, 1, v_matchLocalDecl_x3f_3016_);
lean_closure_set(v___f_3028_, 2, v_givenName_3023_);
v___x_3029_ = l_Lean_PersistentArray_findSomeRevM_x3f___redArg(v___x_3026_, v_decls_3022_, v___f_3028_);
return v___x_3029_;
}
else
{
lean_dec(v_givenName_3023_);
lean_dec_ref(v_decls_3022_);
lean_dec_ref(v_matchLocalDecl_x3f_3016_);
return v_localDecl_x3f_3027_;
}
}
else
{
lean_dec(v_givenName_3023_);
lean_dec_ref(v_decls_3022_);
lean_dec_ref(v_matchLocalDecl_x3f_3016_);
return v_localDecl_x3f_3027_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__3___boxed(lean_object* v_lctx_3030_, lean_object* v_matchLocalDecl_x3f_3031_, lean_object* v___f_3032_, lean_object* v_auxDeclToFullName_3033_, lean_object* v_currNamespace_3034_, lean_object* v_givenNameView_3035_, lean_object* v_skipAuxDecl_3036_){
_start:
{
uint8_t v_skipAuxDecl_boxed_3037_; lean_object* v_res_3038_; 
v_skipAuxDecl_boxed_3037_ = lean_unbox(v_skipAuxDecl_3036_);
v_res_3038_ = l_Lean_resolveLocalName___redArg___lam__3(v_lctx_3030_, v_matchLocalDecl_x3f_3031_, v___f_3032_, v_auxDeclToFullName_3033_, v_currNamespace_3034_, v_givenNameView_3035_, v_skipAuxDecl_boxed_3037_);
return v_res_3038_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__4(lean_object* v_n_3039_, lean_object* v_lctx_3040_, lean_object* v_matchLocalDecl_x3f_3041_, lean_object* v___f_3042_, lean_object* v_auxDeclToFullName_3043_, lean_object* v_inst_3044_, lean_object* v_inst_3045_, lean_object* v_inst_3046_, lean_object* v_inst_3047_, lean_object* v_inst_3048_, lean_object* v_inst_3049_, lean_object* v_currNamespace_3050_){
_start:
{
lean_object* v_view_3051_; lean_object* v_name_3052_; lean_object* v_findLocalDecl_x3f_3053_; lean_object* v___x_3054_; uint8_t v___x_3055_; lean_object* v___x_3056_; 
v_view_3051_ = l_Lean_extractMacroScopes(v_n_3039_);
v_name_3052_ = lean_ctor_get(v_view_3051_, 0);
lean_inc(v_name_3052_);
v_findLocalDecl_x3f_3053_ = lean_alloc_closure((void*)(l_Lean_resolveLocalName___redArg___lam__3___boxed), 7, 5);
lean_closure_set(v_findLocalDecl_x3f_3053_, 0, v_lctx_3040_);
lean_closure_set(v_findLocalDecl_x3f_3053_, 1, v_matchLocalDecl_x3f_3041_);
lean_closure_set(v_findLocalDecl_x3f_3053_, 2, v___f_3042_);
lean_closure_set(v_findLocalDecl_x3f_3053_, 3, v_auxDeclToFullName_3043_);
lean_closure_set(v_findLocalDecl_x3f_3053_, 4, v_currNamespace_3050_);
v___x_3054_ = lean_box(0);
v___x_3055_ = 0;
v___x_3056_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg(v_inst_3044_, v_inst_3045_, v_inst_3046_, v_inst_3047_, v_inst_3048_, v_inst_3049_, v_view_3051_, v_findLocalDecl_x3f_3053_, v_name_3052_, v___x_3054_, v___x_3055_);
return v___x_3056_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__5(lean_object* v_inst_3057_, lean_object* v_n_3058_, lean_object* v_lctx_3059_, lean_object* v_matchLocalDecl_x3f_3060_, lean_object* v___f_3061_, lean_object* v_inst_3062_, lean_object* v_inst_3063_, lean_object* v_inst_3064_, lean_object* v_inst_3065_, lean_object* v_inst_3066_, lean_object* v_toBind_3067_, lean_object* v_____do__lift_3068_){
_start:
{
lean_object* v_auxDeclToFullName_3069_; lean_object* v_getCurrNamespace_3070_; lean_object* v___f_3071_; lean_object* v___x_3072_; 
v_auxDeclToFullName_3069_ = lean_ctor_get(v_____do__lift_3068_, 2);
lean_inc(v_auxDeclToFullName_3069_);
lean_dec_ref(v_____do__lift_3068_);
v_getCurrNamespace_3070_ = lean_ctor_get(v_inst_3057_, 0);
lean_inc(v_getCurrNamespace_3070_);
v___f_3071_ = lean_alloc_closure((void*)(l_Lean_resolveLocalName___redArg___lam__4), 12, 11);
lean_closure_set(v___f_3071_, 0, v_n_3058_);
lean_closure_set(v___f_3071_, 1, v_lctx_3059_);
lean_closure_set(v___f_3071_, 2, v_matchLocalDecl_x3f_3060_);
lean_closure_set(v___f_3071_, 3, v___f_3061_);
lean_closure_set(v___f_3071_, 4, v_auxDeclToFullName_3069_);
lean_closure_set(v___f_3071_, 5, v_inst_3062_);
lean_closure_set(v___f_3071_, 6, v_inst_3057_);
lean_closure_set(v___f_3071_, 7, v_inst_3063_);
lean_closure_set(v___f_3071_, 8, v_inst_3064_);
lean_closure_set(v___f_3071_, 9, v_inst_3065_);
lean_closure_set(v___f_3071_, 10, v_inst_3066_);
v___x_3072_ = lean_apply_4(v_toBind_3067_, lean_box(0), lean_box(0), v_getCurrNamespace_3070_, v___f_3071_);
return v___x_3072_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__6(lean_object* v_inst_3073_, lean_object* v_n_3074_, lean_object* v_matchLocalDecl_x3f_3075_, lean_object* v___f_3076_, lean_object* v_inst_3077_, lean_object* v_inst_3078_, lean_object* v_inst_3079_, lean_object* v_inst_3080_, lean_object* v_inst_3081_, lean_object* v_toBind_3082_, lean_object* v_inst_3083_, lean_object* v_lctx_3084_){
_start:
{
lean_object* v___f_3085_; lean_object* v___x_3086_; 
lean_inc(v_toBind_3082_);
v___f_3085_ = lean_alloc_closure((void*)(l_Lean_resolveLocalName___redArg___lam__5), 12, 11);
lean_closure_set(v___f_3085_, 0, v_inst_3073_);
lean_closure_set(v___f_3085_, 1, v_n_3074_);
lean_closure_set(v___f_3085_, 2, v_lctx_3084_);
lean_closure_set(v___f_3085_, 3, v_matchLocalDecl_x3f_3075_);
lean_closure_set(v___f_3085_, 4, v___f_3076_);
lean_closure_set(v___f_3085_, 5, v_inst_3077_);
lean_closure_set(v___f_3085_, 6, v_inst_3078_);
lean_closure_set(v___f_3085_, 7, v_inst_3079_);
lean_closure_set(v___f_3085_, 8, v_inst_3080_);
lean_closure_set(v___f_3085_, 9, v_inst_3081_);
lean_closure_set(v___f_3085_, 10, v_toBind_3082_);
v___x_3086_ = lean_apply_4(v_toBind_3082_, lean_box(0), lean_box(0), v_inst_3083_, v___f_3085_);
return v___x_3086_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg(lean_object* v_inst_3089_, lean_object* v_inst_3090_, lean_object* v_inst_3091_, lean_object* v_inst_3092_, lean_object* v_inst_3093_, lean_object* v_inst_3094_, lean_object* v_inst_3095_, lean_object* v_n_3096_){
_start:
{
lean_object* v_toBind_3097_; lean_object* v___f_3098_; lean_object* v_matchLocalDecl_x3f_3099_; lean_object* v___f_3100_; lean_object* v___x_3101_; 
v_toBind_3097_ = lean_ctor_get(v_inst_3089_, 1);
lean_inc_n(v_toBind_3097_, 2);
v___f_3098_ = ((lean_object*)(l_Lean_resolveLocalName___redArg___closed__0));
v_matchLocalDecl_x3f_3099_ = ((lean_object*)(l_Lean_resolveLocalName___redArg___closed__1));
lean_inc(v_inst_3095_);
v___f_3100_ = lean_alloc_closure((void*)(l_Lean_resolveLocalName___redArg___lam__6), 12, 11);
lean_closure_set(v___f_3100_, 0, v_inst_3090_);
lean_closure_set(v___f_3100_, 1, v_n_3096_);
lean_closure_set(v___f_3100_, 2, v_matchLocalDecl_x3f_3099_);
lean_closure_set(v___f_3100_, 3, v___f_3098_);
lean_closure_set(v___f_3100_, 4, v_inst_3089_);
lean_closure_set(v___f_3100_, 5, v_inst_3091_);
lean_closure_set(v___f_3100_, 6, v_inst_3092_);
lean_closure_set(v___f_3100_, 7, v_inst_3093_);
lean_closure_set(v___f_3100_, 8, v_inst_3094_);
lean_closure_set(v___f_3100_, 9, v_toBind_3097_);
lean_closure_set(v___f_3100_, 10, v_inst_3095_);
v___x_3101_ = lean_apply_4(v_toBind_3097_, lean_box(0), lean_box(0), v_inst_3095_, v___f_3100_);
return v___x_3101_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName(lean_object* v_m_3102_, lean_object* v_inst_3103_, lean_object* v_inst_3104_, lean_object* v_inst_3105_, lean_object* v_inst_3106_, lean_object* v_inst_3107_, lean_object* v_inst_3108_, lean_object* v_inst_3109_, lean_object* v_n_3110_){
_start:
{
lean_object* v___x_3111_; 
v___x_3111_ = l_Lean_resolveLocalName___redArg(v_inst_3103_, v_inst_3104_, v_inst_3105_, v_inst_3106_, v_inst_3107_, v_inst_3108_, v_inst_3109_, v_n_3110_);
return v___x_3111_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__0(lean_object* v_toPure_3112_, uint8_t v_____do__lift_3113_){
_start:
{
lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; 
v___x_3114_ = lean_box(v_____do__lift_3113_);
v___x_3115_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3115_, 0, v___x_3114_);
v___x_3116_ = lean_apply_2(v_toPure_3112_, lean_box(0), v___x_3115_);
return v___x_3116_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__0___boxed(lean_object* v_toPure_3117_, lean_object* v_____do__lift_3118_){
_start:
{
uint8_t v_____do__lift_1060__boxed_3119_; lean_object* v_res_3120_; 
v_____do__lift_1060__boxed_3119_ = lean_unbox(v_____do__lift_3118_);
v_res_3120_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__0(v_toPure_3117_, v_____do__lift_1060__boxed_3119_);
return v_res_3120_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__1(lean_object* v_toPure_3121_, lean_object* v___y_3122_, lean_object* v_____do__lift_3123_){
_start:
{
if (lean_obj_tag(v_____do__lift_3123_) == 0)
{
lean_object* v___x_3124_; lean_object* v___x_3125_; 
lean_dec(v___y_3122_);
v___x_3124_ = lean_box(0);
v___x_3125_ = lean_apply_2(v_toPure_3121_, lean_box(0), v___x_3124_);
return v___x_3125_;
}
else
{
lean_object* v___x_3127_; uint8_t v_isShared_3128_; uint8_t v_isSharedCheck_3133_; 
v_isSharedCheck_3133_ = !lean_is_exclusive(v_____do__lift_3123_);
if (v_isSharedCheck_3133_ == 0)
{
lean_object* v_unused_3134_; 
v_unused_3134_ = lean_ctor_get(v_____do__lift_3123_, 0);
lean_dec(v_unused_3134_);
v___x_3127_ = v_____do__lift_3123_;
v_isShared_3128_ = v_isSharedCheck_3133_;
goto v_resetjp_3126_;
}
else
{
lean_dec(v_____do__lift_3123_);
v___x_3127_ = lean_box(0);
v_isShared_3128_ = v_isSharedCheck_3133_;
goto v_resetjp_3126_;
}
v_resetjp_3126_:
{
lean_object* v___x_3130_; 
if (v_isShared_3128_ == 0)
{
lean_ctor_set(v___x_3127_, 0, v___y_3122_);
v___x_3130_ = v___x_3127_;
goto v_reusejp_3129_;
}
else
{
lean_object* v_reuseFailAlloc_3132_; 
v_reuseFailAlloc_3132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3132_, 0, v___y_3122_);
v___x_3130_ = v_reuseFailAlloc_3132_;
goto v_reusejp_3129_;
}
v_reusejp_3129_:
{
lean_object* v___x_3131_; 
v___x_3131_ = lean_apply_2(v_toPure_3121_, lean_box(0), v___x_3130_);
return v___x_3131_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2(lean_object* v_toPure_3137_, lean_object* v_toBind_3138_, lean_object* v___f_3139_, lean_object* v_____do__lift_3140_){
_start:
{
if (lean_obj_tag(v_____do__lift_3140_) == 0)
{
lean_object* v___x_3141_; lean_object* v___x_3142_; 
lean_dec(v___f_3139_);
lean_dec(v_toBind_3138_);
v___x_3141_ = lean_box(0);
v___x_3142_ = lean_apply_2(v_toPure_3137_, lean_box(0), v___x_3141_);
return v___x_3142_;
}
else
{
lean_object* v_val_3143_; uint8_t v___x_3144_; 
v_val_3143_ = lean_ctor_get(v_____do__lift_3140_, 0);
v___x_3144_ = lean_unbox(v_val_3143_);
if (v___x_3144_ == 0)
{
lean_object* v___x_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; 
v___x_3145_ = lean_box(0);
v___x_3146_ = lean_apply_2(v_toPure_3137_, lean_box(0), v___x_3145_);
v___x_3147_ = lean_apply_4(v_toBind_3138_, lean_box(0), lean_box(0), v___x_3146_, v___f_3139_);
return v___x_3147_;
}
else
{
lean_object* v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; 
v___x_3148_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___closed__0));
v___x_3149_ = lean_apply_2(v_toPure_3137_, lean_box(0), v___x_3148_);
v___x_3150_ = lean_apply_4(v_toBind_3138_, lean_box(0), lean_box(0), v___x_3149_, v___f_3139_);
return v___x_3150_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___boxed(lean_object* v_toPure_3151_, lean_object* v_toBind_3152_, lean_object* v___f_3153_, lean_object* v_____do__lift_3154_){
_start:
{
lean_object* v_res_3155_; 
v_res_3155_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2(v_toPure_3151_, v_toBind_3152_, v___f_3153_, v_____do__lift_3154_);
lean_dec(v_____do__lift_3154_);
return v_res_3155_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__3(lean_object* v_toPure_3156_, lean_object* v_filter_3157_, lean_object* v___y_3158_, lean_object* v_toBind_3159_, lean_object* v___f_3160_, lean_object* v___f_3161_, lean_object* v_____do__lift_3162_){
_start:
{
if (lean_obj_tag(v_____do__lift_3162_) == 0)
{
lean_object* v___x_3163_; lean_object* v___x_3164_; 
lean_dec(v___f_3161_);
lean_dec(v___f_3160_);
lean_dec(v_toBind_3159_);
lean_dec(v___y_3158_);
lean_dec(v_filter_3157_);
v___x_3163_ = lean_box(0);
v___x_3164_ = lean_apply_2(v_toPure_3156_, lean_box(0), v___x_3163_);
return v___x_3164_;
}
else
{
lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___x_3167_; 
lean_dec(v_toPure_3156_);
v___x_3165_ = lean_apply_1(v_filter_3157_, v___y_3158_);
lean_inc(v_toBind_3159_);
v___x_3166_ = lean_apply_4(v_toBind_3159_, lean_box(0), lean_box(0), v___x_3165_, v___f_3160_);
v___x_3167_ = lean_apply_4(v_toBind_3159_, lean_box(0), lean_box(0), v___x_3166_, v___f_3161_);
return v___x_3167_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__3___boxed(lean_object* v_toPure_3168_, lean_object* v_filter_3169_, lean_object* v___y_3170_, lean_object* v_toBind_3171_, lean_object* v___f_3172_, lean_object* v___f_3173_, lean_object* v_____do__lift_3174_){
_start:
{
lean_object* v_res_3175_; 
v_res_3175_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__3(v_toPure_3168_, v_filter_3169_, v___y_3170_, v_toBind_3171_, v___f_3172_, v___f_3173_, v_____do__lift_3174_);
lean_dec(v_____do__lift_3174_);
return v_res_3175_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__4(lean_object* v_toPure_3176_, lean_object* v_n_u2080_3177_, lean_object* v_toBind_3178_, lean_object* v___f_3179_, lean_object* v_____do__lift_3180_){
_start:
{
if (lean_obj_tag(v_____do__lift_3180_) == 0)
{
lean_object* v___x_3184_; lean_object* v___x_3185_; 
lean_dec(v___f_3179_);
lean_dec(v_toBind_3178_);
v___x_3184_ = lean_box(0);
v___x_3185_ = lean_apply_2(v_toPure_3176_, lean_box(0), v___x_3184_);
return v___x_3185_;
}
else
{
lean_object* v_val_3186_; 
v_val_3186_ = lean_ctor_get(v_____do__lift_3180_, 0);
if (lean_obj_tag(v_val_3186_) == 1)
{
lean_object* v_tail_3187_; 
v_tail_3187_ = lean_ctor_get(v_val_3186_, 1);
if (lean_obj_tag(v_tail_3187_) == 0)
{
lean_object* v_head_3188_; lean_object* v_fst_3189_; uint8_t v___x_3190_; 
v_head_3188_ = lean_ctor_get(v_val_3186_, 0);
v_fst_3189_ = lean_ctor_get(v_head_3188_, 0);
v___x_3190_ = lean_name_eq(v_fst_3189_, v_n_u2080_3177_);
if (v___x_3190_ == 0)
{
lean_object* v___x_3191_; lean_object* v___x_3192_; lean_object* v___x_3193_; 
v___x_3191_ = lean_box(0);
v___x_3192_ = lean_apply_2(v_toPure_3176_, lean_box(0), v___x_3191_);
v___x_3193_ = lean_apply_4(v_toBind_3178_, lean_box(0), lean_box(0), v___x_3192_, v___f_3179_);
return v___x_3193_;
}
else
{
lean_object* v___x_3194_; lean_object* v___x_3195_; lean_object* v___x_3196_; 
v___x_3194_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___closed__0));
v___x_3195_ = lean_apply_2(v_toPure_3176_, lean_box(0), v___x_3194_);
v___x_3196_ = lean_apply_4(v_toBind_3178_, lean_box(0), lean_box(0), v___x_3195_, v___f_3179_);
return v___x_3196_;
}
}
else
{
lean_dec(v___f_3179_);
lean_dec(v_toBind_3178_);
goto v___jp_3181_;
}
}
else
{
lean_dec(v___f_3179_);
lean_dec(v_toBind_3178_);
goto v___jp_3181_;
}
}
v___jp_3181_:
{
lean_object* v___x_3182_; lean_object* v___x_3183_; 
v___x_3182_ = lean_box(0);
v___x_3183_ = lean_apply_2(v_toPure_3176_, lean_box(0), v___x_3182_);
return v___x_3183_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__4___boxed(lean_object* v_toPure_3197_, lean_object* v_n_u2080_3198_, lean_object* v_toBind_3199_, lean_object* v___f_3200_, lean_object* v_____do__lift_3201_){
_start:
{
lean_object* v_res_3202_; 
v_res_3202_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__4(v_toPure_3197_, v_n_u2080_3198_, v_toBind_3199_, v___f_3200_, v_____do__lift_3201_);
lean_dec(v_____do__lift_3201_);
lean_dec(v_n_u2080_3198_);
return v_res_3202_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg(lean_object* v_inst_3203_, lean_object* v_inst_3204_, lean_object* v_inst_3205_, lean_object* v_inst_3206_, lean_object* v_inst_3207_, lean_object* v_inst_3208_, lean_object* v_n_u2080_3209_, lean_object* v_filter_3210_, lean_object* v_view_x3f_3211_, lean_object* v_n_3212_){
_start:
{
lean_object* v___f_3213_; lean_object* v___f_3214_; lean_object* v___f_3215_; lean_object* v___f_3216_; lean_object* v___f_3217_; lean_object* v___x_3218_; lean_object* v___x_3219_; lean_object* v___x_3220_; lean_object* v___x_3221_; lean_object* v___x_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; lean_object* v_toApplicative_3225_; lean_object* v_getEnv_3226_; lean_object* v_modifyEnv_3227_; lean_object* v___x_3229_; uint8_t v_isShared_3230_; uint8_t v_isSharedCheck_3265_; 
lean_inc_ref_n(v_inst_3203_, 8);
v___f_3213_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_3213_, 0, v_inst_3203_);
v___f_3214_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__3), 5, 1);
lean_closure_set(v___f_3214_, 0, v_inst_3203_);
v___f_3215_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__6), 5, 1);
lean_closure_set(v___f_3215_, 0, v_inst_3203_);
v___f_3216_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__9), 5, 1);
lean_closure_set(v___f_3216_, 0, v_inst_3203_);
v___f_3217_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__11), 5, 1);
lean_closure_set(v___f_3217_, 0, v_inst_3203_);
v___x_3218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3218_, 0, v___f_3213_);
lean_ctor_set(v___x_3218_, 1, v___f_3214_);
v___x_3219_ = lean_alloc_closure((void*)(l_OptionT_pure), 4, 2);
lean_closure_set(v___x_3219_, 0, lean_box(0));
lean_closure_set(v___x_3219_, 1, v_inst_3203_);
v___x_3220_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3220_, 0, v___x_3218_);
lean_ctor_set(v___x_3220_, 1, v___x_3219_);
lean_ctor_set(v___x_3220_, 2, v___f_3215_);
lean_ctor_set(v___x_3220_, 3, v___f_3216_);
lean_ctor_set(v___x_3220_, 4, v___f_3217_);
v___x_3221_ = lean_alloc_closure((void*)(l_OptionT_bind), 6, 2);
lean_closure_set(v___x_3221_, 0, lean_box(0));
lean_closure_set(v___x_3221_, 1, v_inst_3203_);
v___x_3222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3222_, 0, v___x_3220_);
lean_ctor_set(v___x_3222_, 1, v___x_3221_);
v___x_3223_ = lean_alloc_closure((void*)(l_OptionT_lift), 4, 2);
lean_closure_set(v___x_3223_, 0, lean_box(0));
lean_closure_set(v___x_3223_, 1, v_inst_3203_);
lean_inc_ref(v___x_3223_);
v___x_3224_ = l_Lean_instMonadResolveNameOfMonadLift___redArg(v___x_3223_, v_inst_3204_);
v_toApplicative_3225_ = lean_ctor_get(v_inst_3203_, 0);
lean_inc_ref(v_toApplicative_3225_);
v_getEnv_3226_ = lean_ctor_get(v_inst_3205_, 0);
v_modifyEnv_3227_ = lean_ctor_get(v_inst_3205_, 1);
v_isSharedCheck_3265_ = !lean_is_exclusive(v_inst_3205_);
if (v_isSharedCheck_3265_ == 0)
{
v___x_3229_ = v_inst_3205_;
v_isShared_3230_ = v_isSharedCheck_3265_;
goto v_resetjp_3228_;
}
else
{
lean_inc(v_modifyEnv_3227_);
lean_inc(v_getEnv_3226_);
lean_dec(v_inst_3205_);
v___x_3229_ = lean_box(0);
v_isShared_3230_ = v_isSharedCheck_3265_;
goto v_resetjp_3228_;
}
v_resetjp_3228_:
{
lean_object* v_toBind_3231_; lean_object* v_toPure_3232_; lean_object* v___f_3233_; lean_object* v___f_3234_; lean_object* v___f_3235_; lean_object* v___x_3236_; lean_object* v___x_3238_; 
v_toBind_3231_ = lean_ctor_get(v_inst_3203_, 1);
lean_inc_n(v_toBind_3231_, 2);
lean_dec_ref(v_inst_3203_);
v_toPure_3232_ = lean_ctor_get(v_toApplicative_3225_, 1);
lean_inc_n(v_toPure_3232_, 3);
lean_dec_ref(v_toApplicative_3225_);
lean_inc_ref(v___x_3223_);
v___f_3233_ = lean_alloc_closure((void*)(l_Lean_instMonadEnvOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3233_, 0, v_modifyEnv_3227_);
lean_closure_set(v___f_3233_, 1, v___x_3223_);
v___f_3234_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3234_, 0, v_toPure_3232_);
v___f_3235_ = lean_alloc_closure((void*)(l_OptionT_lift___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3235_, 0, v_toPure_3232_);
v___x_3236_ = lean_apply_4(v_toBind_3231_, lean_box(0), lean_box(0), v_getEnv_3226_, v___f_3235_);
if (v_isShared_3230_ == 0)
{
lean_ctor_set(v___x_3229_, 1, v___f_3233_);
lean_ctor_set(v___x_3229_, 0, v___x_3236_);
v___x_3238_ = v___x_3229_;
goto v_reusejp_3237_;
}
else
{
lean_object* v_reuseFailAlloc_3264_; 
v_reuseFailAlloc_3264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3264_, 0, v___x_3236_);
lean_ctor_set(v_reuseFailAlloc_3264_, 1, v___f_3233_);
v___x_3238_ = v_reuseFailAlloc_3264_;
goto v_reusejp_3237_;
}
v_reusejp_3237_:
{
lean_object* v___x_3239_; lean_object* v___x_3240_; lean_object* v___f_3241_; lean_object* v___y_3243_; 
lean_inc_ref_n(v___x_3223_, 2);
v___x_3239_ = l_Lean_instMonadOptionsOfMonadLift___redArg(v___x_3223_, v_inst_3206_);
v___x_3240_ = l_Lean_instMonadLogOfMonadLift___redArg(v___x_3223_, v_inst_3207_);
v___f_3241_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3241_, 0, v_inst_3208_);
lean_closure_set(v___f_3241_, 1, v___x_3223_);
if (lean_obj_tag(v_view_x3f_3211_) == 1)
{
lean_object* v_val_3251_; lean_object* v_imported_3252_; lean_object* v_ctx_3253_; lean_object* v_scopes_3254_; lean_object* v___x_3256_; uint8_t v_isShared_3257_; uint8_t v_isSharedCheck_3262_; 
v_val_3251_ = lean_ctor_get(v_view_x3f_3211_, 0);
lean_inc(v_val_3251_);
lean_dec_ref_known(v_view_x3f_3211_, 1);
v_imported_3252_ = lean_ctor_get(v_val_3251_, 1);
v_ctx_3253_ = lean_ctor_get(v_val_3251_, 2);
v_scopes_3254_ = lean_ctor_get(v_val_3251_, 3);
v_isSharedCheck_3262_ = !lean_is_exclusive(v_val_3251_);
if (v_isSharedCheck_3262_ == 0)
{
lean_object* v_unused_3263_; 
v_unused_3263_ = lean_ctor_get(v_val_3251_, 0);
lean_dec(v_unused_3263_);
v___x_3256_ = v_val_3251_;
v_isShared_3257_ = v_isSharedCheck_3262_;
goto v_resetjp_3255_;
}
else
{
lean_inc(v_scopes_3254_);
lean_inc(v_ctx_3253_);
lean_inc(v_imported_3252_);
lean_dec(v_val_3251_);
v___x_3256_ = lean_box(0);
v_isShared_3257_ = v_isSharedCheck_3262_;
goto v_resetjp_3255_;
}
v_resetjp_3255_:
{
lean_object* v___x_3259_; 
if (v_isShared_3257_ == 0)
{
lean_ctor_set(v___x_3256_, 0, v_n_3212_);
v___x_3259_ = v___x_3256_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3261_; 
v_reuseFailAlloc_3261_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3261_, 0, v_n_3212_);
lean_ctor_set(v_reuseFailAlloc_3261_, 1, v_imported_3252_);
lean_ctor_set(v_reuseFailAlloc_3261_, 2, v_ctx_3253_);
lean_ctor_set(v_reuseFailAlloc_3261_, 3, v_scopes_3254_);
v___x_3259_ = v_reuseFailAlloc_3261_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
lean_object* v___x_3260_; 
v___x_3260_ = l_Lean_MacroScopesView_review(v___x_3259_);
v___y_3243_ = v___x_3260_;
goto v___jp_3242_;
}
}
}
else
{
lean_dec(v_view_x3f_3211_);
v___y_3243_ = v_n_3212_;
goto v___jp_3242_;
}
v___jp_3242_:
{
lean_object* v___f_3244_; lean_object* v___f_3245_; lean_object* v___f_3246_; lean_object* v___f_3247_; uint8_t v___x_3248_; lean_object* v___x_3249_; lean_object* v___x_3250_; 
lean_inc_n(v___y_3243_, 2);
lean_inc_n(v_toPure_3232_, 3);
v___f_3244_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3244_, 0, v_toPure_3232_);
lean_closure_set(v___f_3244_, 1, v___y_3243_);
lean_inc_n(v_toBind_3231_, 3);
v___f_3245_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_3245_, 0, v_toPure_3232_);
lean_closure_set(v___f_3245_, 1, v_toBind_3231_);
lean_closure_set(v___f_3245_, 2, v___f_3244_);
v___f_3246_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__3___boxed), 7, 6);
lean_closure_set(v___f_3246_, 0, v_toPure_3232_);
lean_closure_set(v___f_3246_, 1, v_filter_3210_);
lean_closure_set(v___f_3246_, 2, v___y_3243_);
lean_closure_set(v___f_3246_, 3, v_toBind_3231_);
lean_closure_set(v___f_3246_, 4, v___f_3234_);
lean_closure_set(v___f_3246_, 5, v___f_3245_);
v___f_3247_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__4___boxed), 5, 4);
lean_closure_set(v___f_3247_, 0, v_toPure_3232_);
lean_closure_set(v___f_3247_, 1, v_n_u2080_3209_);
lean_closure_set(v___f_3247_, 2, v_toBind_3231_);
lean_closure_set(v___f_3247_, 3, v___f_3246_);
v___x_3248_ = 0;
v___x_3249_ = l_Lean_resolveGlobalName___redArg(v___x_3222_, v___x_3224_, v___x_3238_, v___x_3239_, v___x_3240_, v___f_3241_, v___y_3243_, v___x_3248_);
v___x_3250_ = lean_apply_4(v_toBind_3231_, lean_box(0), lean_box(0), v___x_3249_, v___f_3247_);
return v___x_3250_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve(lean_object* v_m_3266_, lean_object* v_inst_3267_, lean_object* v_inst_3268_, lean_object* v_inst_3269_, lean_object* v_inst_3270_, lean_object* v_inst_3271_, lean_object* v_inst_3272_, lean_object* v_n_u2080_3273_, lean_object* v_filter_3274_, lean_object* v_view_x3f_3275_, lean_object* v_n_3276_){
_start:
{
lean_object* v___x_3277_; 
v___x_3277_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg(v_inst_3267_, v_inst_3268_, v_inst_3269_, v_inst_3270_, v_inst_3271_, v_inst_3272_, v_n_u2080_3273_, v_filter_3274_, v_view_x3f_3275_, v_n_3276_);
return v___x_3277_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0(lean_object* v_toPure_3282_, lean_object* v_____x_3283_){
_start:
{
if (lean_obj_tag(v_____x_3283_) == 0)
{
lean_object* v___x_3284_; lean_object* v___x_3285_; 
v___x_3284_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0___closed__1));
v___x_3285_ = lean_apply_2(v_toPure_3282_, lean_box(0), v___x_3284_);
return v___x_3285_;
}
else
{
lean_object* v___x_3286_; 
v___x_3286_ = lean_apply_2(v_toPure_3282_, lean_box(0), v_____x_3283_);
return v___x_3286_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1(lean_object* v_toPure_3287_, lean_object* v_____do__lift_3288_){
_start:
{
if (lean_obj_tag(v_____do__lift_3288_) == 0)
{
lean_object* v___x_3289_; lean_object* v___x_3290_; 
v___x_3289_ = lean_box(0);
v___x_3290_ = lean_apply_2(v_toPure_3287_, lean_box(0), v___x_3289_);
return v___x_3290_;
}
else
{
lean_object* v_val_3291_; lean_object* v___x_3293_; uint8_t v_isShared_3294_; uint8_t v_isSharedCheck_3300_; 
v_val_3291_ = lean_ctor_get(v_____do__lift_3288_, 0);
v_isSharedCheck_3300_ = !lean_is_exclusive(v_____do__lift_3288_);
if (v_isSharedCheck_3300_ == 0)
{
v___x_3293_ = v_____do__lift_3288_;
v_isShared_3294_ = v_isSharedCheck_3300_;
goto v_resetjp_3292_;
}
else
{
lean_inc(v_val_3291_);
lean_dec(v_____do__lift_3288_);
v___x_3293_ = lean_box(0);
v_isShared_3294_ = v_isSharedCheck_3300_;
goto v_resetjp_3292_;
}
v_resetjp_3292_:
{
lean_object* v___x_3295_; lean_object* v___x_3297_; 
v___x_3295_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3295_, 0, v_val_3291_);
if (v_isShared_3294_ == 0)
{
lean_ctor_set(v___x_3293_, 0, v___x_3295_);
v___x_3297_ = v___x_3293_;
goto v_reusejp_3296_;
}
else
{
lean_object* v_reuseFailAlloc_3299_; 
v_reuseFailAlloc_3299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3299_, 0, v___x_3295_);
v___x_3297_ = v_reuseFailAlloc_3299_;
goto v_reusejp_3296_;
}
v_reusejp_3296_:
{
lean_object* v___x_3298_; 
v___x_3298_ = lean_apply_2(v_toPure_3287_, lean_box(0), v___x_3297_);
return v___x_3298_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__2(lean_object* v_toPure_3301_, lean_object* v___x_3302_, lean_object* v_____do__lift_3303_){
_start:
{
if (lean_obj_tag(v_____do__lift_3303_) == 0)
{
lean_object* v___x_3304_; 
v___x_3304_ = lean_apply_2(v_toPure_3301_, lean_box(0), v___x_3302_);
return v___x_3304_;
}
else
{
lean_object* v_val_3305_; lean_object* v_fst_3306_; lean_object* v___x_3307_; 
lean_dec(v___x_3302_);
v_val_3305_ = lean_ctor_get(v_____do__lift_3303_, 0);
lean_inc(v_val_3305_);
lean_dec_ref_known(v_____do__lift_3303_, 1);
v_fst_3306_ = lean_ctor_get(v_val_3305_, 0);
lean_inc(v_fst_3306_);
lean_dec(v_val_3305_);
v___x_3307_ = lean_apply_2(v_toPure_3301_, lean_box(0), v_fst_3306_);
return v___x_3307_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__3(lean_object* v_toPure_3308_, lean_object* v___x_3309_, lean_object* v___x_3310_, lean_object* v_____do__lift_3311_){
_start:
{
if (lean_obj_tag(v_____do__lift_3311_) == 0)
{
lean_object* v___x_3312_; lean_object* v___x_3313_; 
lean_dec(v___x_3310_);
lean_dec(v___x_3309_);
v___x_3312_ = lean_box(0);
v___x_3313_ = lean_apply_2(v_toPure_3308_, lean_box(0), v___x_3312_);
return v___x_3313_;
}
else
{
lean_object* v_val_3314_; lean_object* v___x_3316_; uint8_t v_isShared_3317_; uint8_t v_isSharedCheck_3345_; 
v_val_3314_ = lean_ctor_get(v_____do__lift_3311_, 0);
v_isSharedCheck_3345_ = !lean_is_exclusive(v_____do__lift_3311_);
if (v_isSharedCheck_3345_ == 0)
{
v___x_3316_ = v_____do__lift_3311_;
v_isShared_3317_ = v_isSharedCheck_3345_;
goto v_resetjp_3315_;
}
else
{
lean_inc(v_val_3314_);
lean_dec(v_____do__lift_3311_);
v___x_3316_ = lean_box(0);
v_isShared_3317_ = v_isSharedCheck_3345_;
goto v_resetjp_3315_;
}
v_resetjp_3315_:
{
if (lean_obj_tag(v_val_3314_) == 0)
{
lean_object* v_a_3318_; lean_object* v___x_3320_; uint8_t v_isShared_3321_; uint8_t v_isSharedCheck_3331_; 
lean_dec(v___x_3310_);
v_a_3318_ = lean_ctor_get(v_val_3314_, 0);
v_isSharedCheck_3331_ = !lean_is_exclusive(v_val_3314_);
if (v_isSharedCheck_3331_ == 0)
{
v___x_3320_ = v_val_3314_;
v_isShared_3321_ = v_isSharedCheck_3331_;
goto v_resetjp_3319_;
}
else
{
lean_inc(v_a_3318_);
lean_dec(v_val_3314_);
v___x_3320_ = lean_box(0);
v_isShared_3321_ = v_isSharedCheck_3331_;
goto v_resetjp_3319_;
}
v_resetjp_3319_:
{
lean_object* v___x_3323_; 
if (v_isShared_3317_ == 0)
{
lean_ctor_set(v___x_3316_, 0, v_a_3318_);
v___x_3323_ = v___x_3316_;
goto v_reusejp_3322_;
}
else
{
lean_object* v_reuseFailAlloc_3330_; 
v_reuseFailAlloc_3330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3330_, 0, v_a_3318_);
v___x_3323_ = v_reuseFailAlloc_3330_;
goto v_reusejp_3322_;
}
v_reusejp_3322_:
{
lean_object* v___x_3324_; lean_object* v___x_3326_; 
v___x_3324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3324_, 0, v___x_3323_);
lean_ctor_set(v___x_3324_, 1, v___x_3309_);
if (v_isShared_3321_ == 0)
{
lean_ctor_set(v___x_3320_, 0, v___x_3324_);
v___x_3326_ = v___x_3320_;
goto v_reusejp_3325_;
}
else
{
lean_object* v_reuseFailAlloc_3329_; 
v_reuseFailAlloc_3329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3329_, 0, v___x_3324_);
v___x_3326_ = v_reuseFailAlloc_3329_;
goto v_reusejp_3325_;
}
v_reusejp_3325_:
{
lean_object* v___x_3327_; lean_object* v___x_3328_; 
v___x_3327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3327_, 0, v___x_3326_);
v___x_3328_ = lean_apply_2(v_toPure_3308_, lean_box(0), v___x_3327_);
return v___x_3328_;
}
}
}
}
else
{
lean_object* v___x_3333_; uint8_t v_isShared_3334_; uint8_t v_isSharedCheck_3343_; 
v_isSharedCheck_3343_ = !lean_is_exclusive(v_val_3314_);
if (v_isSharedCheck_3343_ == 0)
{
lean_object* v_unused_3344_; 
v_unused_3344_ = lean_ctor_get(v_val_3314_, 0);
lean_dec(v_unused_3344_);
v___x_3333_ = v_val_3314_;
v_isShared_3334_ = v_isSharedCheck_3343_;
goto v_resetjp_3332_;
}
else
{
lean_dec(v_val_3314_);
v___x_3333_ = lean_box(0);
v_isShared_3334_ = v_isSharedCheck_3343_;
goto v_resetjp_3332_;
}
v_resetjp_3332_:
{
lean_object* v___x_3335_; lean_object* v___x_3337_; 
v___x_3335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3335_, 0, v___x_3310_);
lean_ctor_set(v___x_3335_, 1, v___x_3309_);
if (v_isShared_3334_ == 0)
{
lean_ctor_set(v___x_3333_, 0, v___x_3335_);
v___x_3337_ = v___x_3333_;
goto v_reusejp_3336_;
}
else
{
lean_object* v_reuseFailAlloc_3342_; 
v_reuseFailAlloc_3342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3342_, 0, v___x_3335_);
v___x_3337_ = v_reuseFailAlloc_3342_;
goto v_reusejp_3336_;
}
v_reusejp_3336_:
{
lean_object* v___x_3339_; 
if (v_isShared_3317_ == 0)
{
lean_ctor_set(v___x_3316_, 0, v___x_3337_);
v___x_3339_ = v___x_3316_;
goto v_reusejp_3338_;
}
else
{
lean_object* v_reuseFailAlloc_3341_; 
v_reuseFailAlloc_3341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3341_, 0, v___x_3337_);
v___x_3339_ = v_reuseFailAlloc_3341_;
goto v_reusejp_3338_;
}
v_reusejp_3338_:
{
lean_object* v___x_3340_; 
v___x_3340_ = lean_apply_2(v_toPure_3308_, lean_box(0), v___x_3339_);
return v___x_3340_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__4(lean_object* v_toPure_3346_, lean_object* v___x_3347_, lean_object* v_inst_3348_, lean_object* v_inst_3349_, lean_object* v_inst_3350_, lean_object* v_inst_3351_, lean_object* v_inst_3352_, lean_object* v_inst_3353_, lean_object* v_n_u2080_3354_, lean_object* v_filter_3355_, lean_object* v_view_x3f_3356_, lean_object* v_toBind_3357_, lean_object* v___f_3358_, lean_object* v___f_3359_, lean_object* v_a_3360_, lean_object* v_x_3361_, lean_object* v___y_3362_){
_start:
{
lean_object* v_snd_3363_; lean_object* v___x_3364_; lean_object* v___f_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; 
v_snd_3363_ = lean_ctor_get(v___y_3362_, 1);
lean_inc(v_snd_3363_);
lean_dec_ref(v___y_3362_);
v___x_3364_ = l_Lean_Name_appendCore(v_a_3360_, v_snd_3363_);
lean_inc(v___x_3364_);
v___f_3365_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__3), 4, 3);
lean_closure_set(v___f_3365_, 0, v_toPure_3346_);
lean_closure_set(v___f_3365_, 1, v___x_3364_);
lean_closure_set(v___f_3365_, 2, v___x_3347_);
v___x_3366_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg(v_inst_3348_, v_inst_3349_, v_inst_3350_, v_inst_3351_, v_inst_3352_, v_inst_3353_, v_n_u2080_3354_, v_filter_3355_, v_view_x3f_3356_, v___x_3364_);
lean_inc_n(v_toBind_3357_, 2);
v___x_3367_ = lean_apply_4(v_toBind_3357_, lean_box(0), lean_box(0), v___x_3366_, v___f_3358_);
v___x_3368_ = lean_apply_4(v_toBind_3357_, lean_box(0), lean_box(0), v___x_3367_, v___f_3359_);
v___x_3369_ = lean_apply_4(v_toBind_3357_, lean_box(0), lean_box(0), v___x_3368_, v___f_3365_);
return v___x_3369_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__4___boxed(lean_object** _args){
lean_object* v_toPure_3370_ = _args[0];
lean_object* v___x_3371_ = _args[1];
lean_object* v_inst_3372_ = _args[2];
lean_object* v_inst_3373_ = _args[3];
lean_object* v_inst_3374_ = _args[4];
lean_object* v_inst_3375_ = _args[5];
lean_object* v_inst_3376_ = _args[6];
lean_object* v_inst_3377_ = _args[7];
lean_object* v_n_u2080_3378_ = _args[8];
lean_object* v_filter_3379_ = _args[9];
lean_object* v_view_x3f_3380_ = _args[10];
lean_object* v_toBind_3381_ = _args[11];
lean_object* v___f_3382_ = _args[12];
lean_object* v___f_3383_ = _args[13];
lean_object* v_a_3384_ = _args[14];
lean_object* v_x_3385_ = _args[15];
lean_object* v___y_3386_ = _args[16];
_start:
{
lean_object* v_res_3387_; 
v_res_3387_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__4(v_toPure_3370_, v___x_3371_, v_inst_3372_, v_inst_3373_, v_inst_3374_, v_inst_3375_, v_inst_3376_, v_inst_3377_, v_n_u2080_3378_, v_filter_3379_, v_view_x3f_3380_, v_toBind_3381_, v___f_3382_, v___f_3383_, v_a_3384_, v_x_3385_, v___y_3386_);
lean_dec(v_a_3384_);
return v_res_3387_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__5(lean_object* v_toPure_3391_, lean_object* v_n_3392_, lean_object* v_inst_3393_, lean_object* v_inst_3394_, lean_object* v_inst_3395_, lean_object* v_inst_3396_, lean_object* v_inst_3397_, lean_object* v_inst_3398_, lean_object* v_n_u2080_3399_, lean_object* v_filter_3400_, lean_object* v_view_x3f_3401_, lean_object* v_toBind_3402_, lean_object* v___f_3403_, lean_object* v___f_3404_, lean_object* v___x_3405_, lean_object* v_____do__lift_3406_){
_start:
{
if (lean_obj_tag(v_____do__lift_3406_) == 0)
{
lean_object* v___x_3407_; lean_object* v___x_3408_; 
lean_dec_ref(v___x_3405_);
lean_dec(v___f_3404_);
lean_dec(v___f_3403_);
lean_dec(v_toBind_3402_);
lean_dec(v_view_x3f_3401_);
lean_dec(v_filter_3400_);
lean_dec(v_n_u2080_3399_);
lean_dec(v_inst_3398_);
lean_dec_ref(v_inst_3397_);
lean_dec_ref(v_inst_3396_);
lean_dec_ref(v_inst_3395_);
lean_dec_ref(v_inst_3394_);
lean_dec_ref(v_inst_3393_);
lean_dec(v_n_3392_);
v___x_3407_ = lean_box(0);
v___x_3408_ = lean_apply_2(v_toPure_3391_, lean_box(0), v___x_3407_);
return v___x_3408_;
}
else
{
lean_object* v___x_3409_; lean_object* v___x_3410_; lean_object* v___x_3411_; lean_object* v___f_3412_; lean_object* v___f_3413_; lean_object* v___x_3414_; lean_object* v___x_3415_; lean_object* v___x_3416_; 
v___x_3409_ = l_Lean_privateToUserName(v_n_3392_);
v___x_3410_ = l_Lean_Name_componentsRev(v___x_3409_);
v___x_3411_ = lean_box(0);
lean_inc(v_toPure_3391_);
v___f_3412_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__2), 3, 2);
lean_closure_set(v___f_3412_, 0, v_toPure_3391_);
lean_closure_set(v___f_3412_, 1, v___x_3411_);
lean_inc(v_toBind_3402_);
v___f_3413_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__4___boxed), 17, 14);
lean_closure_set(v___f_3413_, 0, v_toPure_3391_);
lean_closure_set(v___f_3413_, 1, v___x_3411_);
lean_closure_set(v___f_3413_, 2, v_inst_3393_);
lean_closure_set(v___f_3413_, 3, v_inst_3394_);
lean_closure_set(v___f_3413_, 4, v_inst_3395_);
lean_closure_set(v___f_3413_, 5, v_inst_3396_);
lean_closure_set(v___f_3413_, 6, v_inst_3397_);
lean_closure_set(v___f_3413_, 7, v_inst_3398_);
lean_closure_set(v___f_3413_, 8, v_n_u2080_3399_);
lean_closure_set(v___f_3413_, 9, v_filter_3400_);
lean_closure_set(v___f_3413_, 10, v_view_x3f_3401_);
lean_closure_set(v___f_3413_, 11, v_toBind_3402_);
lean_closure_set(v___f_3413_, 12, v___f_3403_);
lean_closure_set(v___f_3413_, 13, v___f_3404_);
v___x_3414_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__5___closed__0));
v___x_3415_ = l_List_forIn_x27_loop___redArg(v___x_3405_, v___f_3413_, v___x_3410_, v___x_3414_);
lean_dec(v___x_3410_);
v___x_3416_ = lean_apply_4(v_toBind_3402_, lean_box(0), lean_box(0), v___x_3415_, v___f_3412_);
return v___x_3416_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__5___boxed(lean_object* v_toPure_3417_, lean_object* v_n_3418_, lean_object* v_inst_3419_, lean_object* v_inst_3420_, lean_object* v_inst_3421_, lean_object* v_inst_3422_, lean_object* v_inst_3423_, lean_object* v_inst_3424_, lean_object* v_n_u2080_3425_, lean_object* v_filter_3426_, lean_object* v_view_x3f_3427_, lean_object* v_toBind_3428_, lean_object* v___f_3429_, lean_object* v___f_3430_, lean_object* v___x_3431_, lean_object* v_____do__lift_3432_){
_start:
{
lean_object* v_res_3433_; 
v_res_3433_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__5(v_toPure_3417_, v_n_3418_, v_inst_3419_, v_inst_3420_, v_inst_3421_, v_inst_3422_, v_inst_3423_, v_inst_3424_, v_n_u2080_3425_, v_filter_3426_, v_view_x3f_3427_, v_toBind_3428_, v___f_3429_, v___f_3430_, v___x_3431_, v_____do__lift_3432_);
lean_dec(v_____do__lift_3432_);
return v_res_3433_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg(lean_object* v_inst_3434_, lean_object* v_inst_3435_, lean_object* v_inst_3436_, lean_object* v_inst_3437_, lean_object* v_inst_3438_, lean_object* v_inst_3439_, lean_object* v_n_u2080_3440_, lean_object* v_filter_3441_, lean_object* v_view_x3f_3442_, lean_object* v_n_3443_){
_start:
{
lean_object* v___f_3444_; lean_object* v___f_3445_; lean_object* v___f_3446_; lean_object* v___f_3447_; lean_object* v___f_3448_; lean_object* v___x_3449_; lean_object* v___x_3450_; lean_object* v___x_3451_; lean_object* v___x_3452_; lean_object* v___x_3453_; lean_object* v___y_3455_; uint8_t v___x_3463_; 
lean_inc_ref_n(v_inst_3434_, 7);
v___f_3444_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_3444_, 0, v_inst_3434_);
v___f_3445_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__3), 5, 1);
lean_closure_set(v___f_3445_, 0, v_inst_3434_);
v___f_3446_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__6), 5, 1);
lean_closure_set(v___f_3446_, 0, v_inst_3434_);
v___f_3447_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__9), 5, 1);
lean_closure_set(v___f_3447_, 0, v_inst_3434_);
v___f_3448_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__11), 5, 1);
lean_closure_set(v___f_3448_, 0, v_inst_3434_);
v___x_3449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3449_, 0, v___f_3444_);
lean_ctor_set(v___x_3449_, 1, v___f_3445_);
v___x_3450_ = lean_alloc_closure((void*)(l_OptionT_pure), 4, 2);
lean_closure_set(v___x_3450_, 0, lean_box(0));
lean_closure_set(v___x_3450_, 1, v_inst_3434_);
v___x_3451_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3451_, 0, v___x_3449_);
lean_ctor_set(v___x_3451_, 1, v___x_3450_);
lean_ctor_set(v___x_3451_, 2, v___f_3446_);
lean_ctor_set(v___x_3451_, 3, v___f_3447_);
lean_ctor_set(v___x_3451_, 4, v___f_3448_);
v___x_3452_ = lean_alloc_closure((void*)(l_OptionT_bind), 6, 2);
lean_closure_set(v___x_3452_, 0, lean_box(0));
lean_closure_set(v___x_3452_, 1, v_inst_3434_);
v___x_3453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3453_, 0, v___x_3451_);
lean_ctor_set(v___x_3453_, 1, v___x_3452_);
v___x_3463_ = l_Lean_Name_hasMacroScopes(v_n_3443_);
if (v___x_3463_ == 0)
{
lean_object* v_toApplicative_3464_; lean_object* v_toPure_3465_; lean_object* v___x_3466_; lean_object* v___x_3467_; 
v_toApplicative_3464_ = lean_ctor_get(v_inst_3434_, 0);
v_toPure_3465_ = lean_ctor_get(v_toApplicative_3464_, 1);
v___x_3466_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___closed__0));
lean_inc(v_toPure_3465_);
v___x_3467_ = lean_apply_2(v_toPure_3465_, lean_box(0), v___x_3466_);
v___y_3455_ = v___x_3467_;
goto v___jp_3454_;
}
else
{
lean_object* v_toApplicative_3468_; lean_object* v_toPure_3469_; lean_object* v___x_3470_; lean_object* v___x_3471_; 
v_toApplicative_3468_ = lean_ctor_get(v_inst_3434_, 0);
v_toPure_3469_ = lean_ctor_get(v_toApplicative_3468_, 1);
v___x_3470_ = lean_box(0);
lean_inc(v_toPure_3469_);
v___x_3471_ = lean_apply_2(v_toPure_3469_, lean_box(0), v___x_3470_);
v___y_3455_ = v___x_3471_;
goto v___jp_3454_;
}
v___jp_3454_:
{
lean_object* v_toApplicative_3456_; lean_object* v_toBind_3457_; lean_object* v_toPure_3458_; lean_object* v___f_3459_; lean_object* v___f_3460_; lean_object* v___f_3461_; lean_object* v___x_3462_; 
v_toApplicative_3456_ = lean_ctor_get(v_inst_3434_, 0);
v_toBind_3457_ = lean_ctor_get(v_inst_3434_, 1);
lean_inc_n(v_toBind_3457_, 2);
v_toPure_3458_ = lean_ctor_get(v_toApplicative_3456_, 1);
lean_inc_n(v_toPure_3458_, 3);
v___f_3459_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3459_, 0, v_toPure_3458_);
v___f_3460_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1), 2, 1);
lean_closure_set(v___f_3460_, 0, v_toPure_3458_);
v___f_3461_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__5___boxed), 16, 15);
lean_closure_set(v___f_3461_, 0, v_toPure_3458_);
lean_closure_set(v___f_3461_, 1, v_n_3443_);
lean_closure_set(v___f_3461_, 2, v_inst_3434_);
lean_closure_set(v___f_3461_, 3, v_inst_3435_);
lean_closure_set(v___f_3461_, 4, v_inst_3436_);
lean_closure_set(v___f_3461_, 5, v_inst_3437_);
lean_closure_set(v___f_3461_, 6, v_inst_3438_);
lean_closure_set(v___f_3461_, 7, v_inst_3439_);
lean_closure_set(v___f_3461_, 8, v_n_u2080_3440_);
lean_closure_set(v___f_3461_, 9, v_filter_3441_);
lean_closure_set(v___f_3461_, 10, v_view_x3f_3442_);
lean_closure_set(v___f_3461_, 11, v_toBind_3457_);
lean_closure_set(v___f_3461_, 12, v___f_3460_);
lean_closure_set(v___f_3461_, 13, v___f_3459_);
lean_closure_set(v___f_3461_, 14, v___x_3453_);
v___x_3462_ = lean_apply_4(v_toBind_3457_, lean_box(0), lean_box(0), v___y_3455_, v___f_3461_);
return v___x_3462_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore(lean_object* v_m_3472_, lean_object* v_inst_3473_, lean_object* v_inst_3474_, lean_object* v_inst_3475_, lean_object* v_inst_3476_, lean_object* v_inst_3477_, lean_object* v_inst_3478_, lean_object* v_n_u2080_3479_, lean_object* v_filter_3480_, lean_object* v_view_x3f_3481_, lean_object* v_n_3482_){
_start:
{
lean_object* v___x_3483_; 
v___x_3483_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg(v_inst_3473_, v_inst_3474_, v_inst_3475_, v_inst_3476_, v_inst_3477_, v_inst_3478_, v_n_u2080_3479_, v_filter_3480_, v_view_x3f_3481_, v_n_3482_);
return v___x_3483_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__0(lean_object* v_n_u2081_3484_, lean_object* v_x1_3485_, lean_object* v_x2_3486_){
_start:
{
lean_object* v___x_3487_; lean_object* v___x_3488_; uint8_t v___x_3489_; 
v___x_3487_ = l_Lean_Name_getPrefix(v_x2_3486_);
v___x_3488_ = l_Lean_Name_getPrefix(v_n_u2081_3484_);
v___x_3489_ = l_Lean_Name_isPrefixOf(v___x_3487_, v___x_3488_);
lean_dec(v___x_3488_);
lean_dec(v___x_3487_);
if (v___x_3489_ == 0)
{
lean_dec(v_x2_3486_);
return v_x1_3485_;
}
else
{
lean_object* v___x_3490_; 
v___x_3490_ = lean_array_push(v_x1_3485_, v_x2_3486_);
return v___x_3490_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__0___boxed(lean_object* v_n_u2081_3491_, lean_object* v_x1_3492_, lean_object* v_x2_3493_){
_start:
{
lean_object* v_res_3494_; 
v_res_3494_ = l_Lean_unresolveNameGlobal_x3f___redArg___lam__0(v_n_u2081_3491_, v_x1_3492_, v_x2_3493_);
lean_dec(v_n_u2081_3491_);
return v_res_3494_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__1(lean_object* v_view_3495_, lean_object* v_n_u2081_3496_, lean_object* v_inst_3497_, lean_object* v_inst_3498_, lean_object* v_inst_3499_, lean_object* v_inst_3500_, lean_object* v_inst_3501_, lean_object* v_inst_3502_, lean_object* v_n_u2080_3503_, lean_object* v_filter_3504_, lean_object* v_toPure_3505_, lean_object* v_____do__lift_3506_){
_start:
{
if (lean_obj_tag(v_____do__lift_3506_) == 0)
{
lean_object* v___x_3507_; lean_object* v___x_3508_; lean_object* v___x_3509_; lean_object* v___x_3510_; 
lean_dec(v_toPure_3505_);
v___x_3507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3507_, 0, v_view_3495_);
v___x_3508_ = l_Lean_rootNamespace;
v___x_3509_ = l_Lean_Name_append(v___x_3508_, v_n_u2081_3496_);
v___x_3510_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg(v_inst_3497_, v_inst_3498_, v_inst_3499_, v_inst_3500_, v_inst_3501_, v_inst_3502_, v_n_u2080_3503_, v_filter_3504_, v___x_3507_, v___x_3509_);
return v___x_3510_;
}
else
{
lean_object* v___x_3511_; 
lean_dec(v_filter_3504_);
lean_dec(v_n_u2080_3503_);
lean_dec(v_inst_3502_);
lean_dec_ref(v_inst_3501_);
lean_dec_ref(v_inst_3500_);
lean_dec_ref(v_inst_3499_);
lean_dec_ref(v_inst_3498_);
lean_dec_ref(v_inst_3497_);
lean_dec(v_n_u2081_3496_);
lean_dec_ref(v_view_3495_);
v___x_3511_ = lean_apply_2(v_toPure_3505_, lean_box(0), v_____do__lift_3506_);
return v___x_3511_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__2(lean_object* v_toPure_3512_, lean_object* v_inst_3513_, lean_object* v_inst_3514_, lean_object* v_inst_3515_, lean_object* v_inst_3516_, lean_object* v_inst_3517_, lean_object* v_inst_3518_, lean_object* v_n_u2080_3519_, lean_object* v_filter_3520_, lean_object* v___x_3521_, lean_object* v_toBind_3522_, lean_object* v___f_3523_, uint8_t v_allowHorizAliases_3524_, lean_object* v___f_3525_, lean_object* v_____do__lift_3526_){
_start:
{
lean_object* v_aliases_3528_; 
if (lean_obj_tag(v_____do__lift_3526_) == 0)
{
lean_object* v___x_3534_; lean_object* v___x_3535_; 
lean_dec_ref(v___f_3525_);
lean_dec(v___f_3523_);
lean_dec(v_toBind_3522_);
lean_dec_ref(v___x_3521_);
lean_dec(v_filter_3520_);
lean_dec(v_n_u2080_3519_);
lean_dec(v_inst_3518_);
lean_dec_ref(v_inst_3517_);
lean_dec_ref(v_inst_3516_);
lean_dec_ref(v_inst_3515_);
lean_dec_ref(v_inst_3514_);
lean_dec_ref(v_inst_3513_);
v___x_3534_ = lean_box(0);
v___x_3535_ = lean_apply_2(v_toPure_3512_, lean_box(0), v___x_3534_);
return v___x_3535_;
}
else
{
lean_object* v_val_3536_; lean_object* v___x_3537_; lean_object* v___x_3538_; 
lean_dec(v_toPure_3512_);
v_val_3536_ = lean_ctor_get(v_____do__lift_3526_, 0);
lean_inc(v_val_3536_);
lean_dec_ref_known(v_____do__lift_3526_, 1);
lean_inc(v_n_u2080_3519_);
v___x_3537_ = l_Lean_getRevAliases(v_val_3536_, v_n_u2080_3519_);
v___x_3538_ = lean_array_mk(v___x_3537_);
if (v_allowHorizAliases_3524_ == 0)
{
lean_object* v___x_3539_; lean_object* v___x_3540_; lean_object* v___x_3541_; lean_object* v___x_3542_; uint8_t v___x_3543_; 
v___x_3539_ = lean_unsigned_to_nat(0u);
v___x_3540_ = lean_array_get_size(v___x_3538_);
v___x_3541_ = ((lean_object*)(l_Lean_resolveNamespace___redArg___closed__1));
v___x_3542_ = ((lean_object*)(l_Lean_resolveLocalName___redArg___lam__3___closed__9));
v___x_3543_ = lean_nat_dec_lt(v___x_3539_, v___x_3540_);
if (v___x_3543_ == 0)
{
lean_dec_ref(v___x_3538_);
lean_dec_ref(v___f_3525_);
v_aliases_3528_ = v___x_3541_;
goto v___jp_3527_;
}
else
{
size_t v___x_3544_; size_t v___x_3545_; lean_object* v___x_3546_; 
v___x_3544_ = ((size_t)0ULL);
v___x_3545_ = lean_usize_of_nat(v___x_3540_);
v___x_3546_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3542_, v___f_3525_, v___x_3538_, v___x_3544_, v___x_3545_, v___x_3541_);
v_aliases_3528_ = v___x_3546_;
goto v___jp_3527_;
}
}
else
{
lean_dec_ref(v___f_3525_);
v_aliases_3528_ = v___x_3538_;
goto v___jp_3527_;
}
}
v___jp_3527_:
{
lean_object* v___x_3529_; lean_object* v___x_3530_; lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; 
v___x_3529_ = lean_box(0);
v___x_3530_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore), 11, 10);
lean_closure_set(v___x_3530_, 0, lean_box(0));
lean_closure_set(v___x_3530_, 1, v_inst_3513_);
lean_closure_set(v___x_3530_, 2, v_inst_3514_);
lean_closure_set(v___x_3530_, 3, v_inst_3515_);
lean_closure_set(v___x_3530_, 4, v_inst_3516_);
lean_closure_set(v___x_3530_, 5, v_inst_3517_);
lean_closure_set(v___x_3530_, 6, v_inst_3518_);
lean_closure_set(v___x_3530_, 7, v_n_u2080_3519_);
lean_closure_set(v___x_3530_, 8, v_filter_3520_);
lean_closure_set(v___x_3530_, 9, v___x_3529_);
v___x_3531_ = lean_unsigned_to_nat(0u);
v___x_3532_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go(lean_box(0), lean_box(0), lean_box(0), v___x_3521_, v___x_3530_, v_aliases_3528_, v___x_3531_);
v___x_3533_ = lean_apply_4(v_toBind_3522_, lean_box(0), lean_box(0), v___x_3532_, v___f_3523_);
return v___x_3533_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__2___boxed(lean_object* v_toPure_3547_, lean_object* v_inst_3548_, lean_object* v_inst_3549_, lean_object* v_inst_3550_, lean_object* v_inst_3551_, lean_object* v_inst_3552_, lean_object* v_inst_3553_, lean_object* v_n_u2080_3554_, lean_object* v_filter_3555_, lean_object* v___x_3556_, lean_object* v_toBind_3557_, lean_object* v___f_3558_, lean_object* v_allowHorizAliases_3559_, lean_object* v___f_3560_, lean_object* v_____do__lift_3561_){
_start:
{
uint8_t v_allowHorizAliases_boxed_3562_; lean_object* v_res_3563_; 
v_allowHorizAliases_boxed_3562_ = lean_unbox(v_allowHorizAliases_3559_);
v_res_3563_ = l_Lean_unresolveNameGlobal_x3f___redArg___lam__2(v_toPure_3547_, v_inst_3548_, v_inst_3549_, v_inst_3550_, v_inst_3551_, v_inst_3552_, v_inst_3553_, v_n_u2080_3554_, v_filter_3555_, v___x_3556_, v_toBind_3557_, v___f_3558_, v_allowHorizAliases_boxed_3562_, v___f_3560_, v_____do__lift_3561_);
return v_res_3563_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__3(lean_object* v_toPure_3564_, lean_object* v_____do__lift_3565_){
_start:
{
lean_object* v___x_3566_; lean_object* v___x_3567_; 
v___x_3566_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3566_, 0, v_____do__lift_3565_);
v___x_3567_ = lean_apply_2(v_toPure_3564_, lean_box(0), v___x_3566_);
return v___x_3567_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__4(lean_object* v_n_u2081_3568_, lean_object* v_inst_3569_, lean_object* v_inst_3570_, lean_object* v_inst_3571_, lean_object* v_inst_3572_, lean_object* v_inst_3573_, lean_object* v_inst_3574_, lean_object* v_n_u2080_3575_, lean_object* v_filter_3576_, lean_object* v___x_3577_, lean_object* v_toPure_3578_, lean_object* v_____do__lift_3579_){
_start:
{
if (lean_obj_tag(v_____do__lift_3579_) == 0)
{
lean_object* v___x_3580_; lean_object* v___x_3581_; lean_object* v___x_3582_; 
lean_dec(v_toPure_3578_);
v___x_3580_ = l_Lean_rootNamespace;
v___x_3581_ = l_Lean_Name_append(v___x_3580_, v_n_u2081_3568_);
v___x_3582_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg(v_inst_3569_, v_inst_3570_, v_inst_3571_, v_inst_3572_, v_inst_3573_, v_inst_3574_, v_n_u2080_3575_, v_filter_3576_, v___x_3577_, v___x_3581_);
return v___x_3582_;
}
else
{
lean_object* v___x_3583_; 
lean_dec(v___x_3577_);
lean_dec(v_filter_3576_);
lean_dec(v_n_u2080_3575_);
lean_dec(v_inst_3574_);
lean_dec_ref(v_inst_3573_);
lean_dec_ref(v_inst_3572_);
lean_dec_ref(v_inst_3571_);
lean_dec_ref(v_inst_3570_);
lean_dec_ref(v_inst_3569_);
lean_dec(v_n_u2081_3568_);
v___x_3583_ = lean_apply_2(v_toPure_3578_, lean_box(0), v_____do__lift_3579_);
return v___x_3583_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg(lean_object* v_inst_3584_, lean_object* v_inst_3585_, lean_object* v_inst_3586_, lean_object* v_inst_3587_, lean_object* v_inst_3588_, lean_object* v_inst_3589_, lean_object* v_n_u2080_3590_, uint8_t v_fullNames_3591_, uint8_t v_allowHorizAliases_3592_, lean_object* v_filter_3593_){
_start:
{
lean_object* v_view_3594_; lean_object* v_name_3595_; lean_object* v_n_u2081_3596_; lean_object* v___x_3597_; 
lean_inc(v_n_u2080_3590_);
v_view_3594_ = l_Lean_extractMacroScopes(v_n_u2080_3590_);
v_name_3595_ = lean_ctor_get(v_view_3594_, 0);
lean_inc(v_name_3595_);
v_n_u2081_3596_ = l_Lean_privateToUserName(v_name_3595_);
lean_inc_ref(v_inst_3584_);
v___x_3597_ = l_OptionT_instAlternative___redArg(v_inst_3584_);
if (v_fullNames_3591_ == 0)
{
lean_object* v_toApplicative_3598_; lean_object* v_getEnv_3599_; lean_object* v_toBind_3600_; lean_object* v_toPure_3601_; lean_object* v___f_3602_; lean_object* v___f_3603_; lean_object* v___x_3604_; lean_object* v___f_3605_; lean_object* v___f_3606_; lean_object* v___x_3607_; lean_object* v___x_3608_; 
v_toApplicative_3598_ = lean_ctor_get(v_inst_3584_, 0);
v_getEnv_3599_ = lean_ctor_get(v_inst_3586_, 0);
lean_inc(v_getEnv_3599_);
v_toBind_3600_ = lean_ctor_get(v_inst_3584_, 1);
lean_inc_n(v_toBind_3600_, 3);
v_toPure_3601_ = lean_ctor_get(v_toApplicative_3598_, 1);
lean_inc_n(v_toPure_3601_, 3);
lean_inc(v_n_u2081_3596_);
v___f_3602_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal_x3f___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3602_, 0, v_n_u2081_3596_);
lean_inc(v_filter_3593_);
lean_inc(v_n_u2080_3590_);
lean_inc(v_inst_3589_);
lean_inc_ref(v_inst_3588_);
lean_inc_ref(v_inst_3587_);
lean_inc_ref(v_inst_3586_);
lean_inc_ref(v_inst_3585_);
lean_inc_ref(v_inst_3584_);
v___f_3603_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal_x3f___redArg___lam__1), 12, 11);
lean_closure_set(v___f_3603_, 0, v_view_3594_);
lean_closure_set(v___f_3603_, 1, v_n_u2081_3596_);
lean_closure_set(v___f_3603_, 2, v_inst_3584_);
lean_closure_set(v___f_3603_, 3, v_inst_3585_);
lean_closure_set(v___f_3603_, 4, v_inst_3586_);
lean_closure_set(v___f_3603_, 5, v_inst_3587_);
lean_closure_set(v___f_3603_, 6, v_inst_3588_);
lean_closure_set(v___f_3603_, 7, v_inst_3589_);
lean_closure_set(v___f_3603_, 8, v_n_u2080_3590_);
lean_closure_set(v___f_3603_, 9, v_filter_3593_);
lean_closure_set(v___f_3603_, 10, v_toPure_3601_);
v___x_3604_ = lean_box(v_allowHorizAliases_3592_);
v___f_3605_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal_x3f___redArg___lam__2___boxed), 15, 14);
lean_closure_set(v___f_3605_, 0, v_toPure_3601_);
lean_closure_set(v___f_3605_, 1, v_inst_3584_);
lean_closure_set(v___f_3605_, 2, v_inst_3585_);
lean_closure_set(v___f_3605_, 3, v_inst_3586_);
lean_closure_set(v___f_3605_, 4, v_inst_3587_);
lean_closure_set(v___f_3605_, 5, v_inst_3588_);
lean_closure_set(v___f_3605_, 6, v_inst_3589_);
lean_closure_set(v___f_3605_, 7, v_n_u2080_3590_);
lean_closure_set(v___f_3605_, 8, v_filter_3593_);
lean_closure_set(v___f_3605_, 9, v___x_3597_);
lean_closure_set(v___f_3605_, 10, v_toBind_3600_);
lean_closure_set(v___f_3605_, 11, v___f_3603_);
lean_closure_set(v___f_3605_, 12, v___x_3604_);
lean_closure_set(v___f_3605_, 13, v___f_3602_);
v___f_3606_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal_x3f___redArg___lam__3), 2, 1);
lean_closure_set(v___f_3606_, 0, v_toPure_3601_);
v___x_3607_ = lean_apply_4(v_toBind_3600_, lean_box(0), lean_box(0), v_getEnv_3599_, v___f_3606_);
v___x_3608_ = lean_apply_4(v_toBind_3600_, lean_box(0), lean_box(0), v___x_3607_, v___f_3605_);
return v___x_3608_;
}
else
{
lean_object* v_toApplicative_3609_; lean_object* v_toBind_3610_; lean_object* v_toPure_3611_; lean_object* v___x_3612_; lean_object* v___x_3613_; lean_object* v___f_3614_; lean_object* v___x_3615_; 
lean_dec_ref(v___x_3597_);
v_toApplicative_3609_ = lean_ctor_get(v_inst_3584_, 0);
v_toBind_3610_ = lean_ctor_get(v_inst_3584_, 1);
lean_inc(v_toBind_3610_);
v_toPure_3611_ = lean_ctor_get(v_toApplicative_3609_, 1);
lean_inc(v_toPure_3611_);
v___x_3612_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3612_, 0, v_view_3594_);
lean_inc(v_n_u2081_3596_);
lean_inc_ref(v___x_3612_);
lean_inc(v_filter_3593_);
lean_inc(v_n_u2080_3590_);
lean_inc(v_inst_3589_);
lean_inc_ref(v_inst_3588_);
lean_inc_ref(v_inst_3587_);
lean_inc_ref(v_inst_3586_);
lean_inc_ref(v_inst_3585_);
lean_inc_ref(v_inst_3584_);
v___x_3613_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg(v_inst_3584_, v_inst_3585_, v_inst_3586_, v_inst_3587_, v_inst_3588_, v_inst_3589_, v_n_u2080_3590_, v_filter_3593_, v___x_3612_, v_n_u2081_3596_);
v___f_3614_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal_x3f___redArg___lam__4), 12, 11);
lean_closure_set(v___f_3614_, 0, v_n_u2081_3596_);
lean_closure_set(v___f_3614_, 1, v_inst_3584_);
lean_closure_set(v___f_3614_, 2, v_inst_3585_);
lean_closure_set(v___f_3614_, 3, v_inst_3586_);
lean_closure_set(v___f_3614_, 4, v_inst_3587_);
lean_closure_set(v___f_3614_, 5, v_inst_3588_);
lean_closure_set(v___f_3614_, 6, v_inst_3589_);
lean_closure_set(v___f_3614_, 7, v_n_u2080_3590_);
lean_closure_set(v___f_3614_, 8, v_filter_3593_);
lean_closure_set(v___f_3614_, 9, v___x_3612_);
lean_closure_set(v___f_3614_, 10, v_toPure_3611_);
v___x_3615_ = lean_apply_4(v_toBind_3610_, lean_box(0), lean_box(0), v___x_3613_, v___f_3614_);
return v___x_3615_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___boxed(lean_object* v_inst_3616_, lean_object* v_inst_3617_, lean_object* v_inst_3618_, lean_object* v_inst_3619_, lean_object* v_inst_3620_, lean_object* v_inst_3621_, lean_object* v_n_u2080_3622_, lean_object* v_fullNames_3623_, lean_object* v_allowHorizAliases_3624_, lean_object* v_filter_3625_){
_start:
{
uint8_t v_fullNames_boxed_3626_; uint8_t v_allowHorizAliases_boxed_3627_; lean_object* v_res_3628_; 
v_fullNames_boxed_3626_ = lean_unbox(v_fullNames_3623_);
v_allowHorizAliases_boxed_3627_ = lean_unbox(v_allowHorizAliases_3624_);
v_res_3628_ = l_Lean_unresolveNameGlobal_x3f___redArg(v_inst_3616_, v_inst_3617_, v_inst_3618_, v_inst_3619_, v_inst_3620_, v_inst_3621_, v_n_u2080_3622_, v_fullNames_boxed_3626_, v_allowHorizAliases_boxed_3627_, v_filter_3625_);
return v_res_3628_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f(lean_object* v_m_3629_, lean_object* v_inst_3630_, lean_object* v_inst_3631_, lean_object* v_inst_3632_, lean_object* v_inst_3633_, lean_object* v_inst_3634_, lean_object* v_inst_3635_, lean_object* v_n_u2080_3636_, uint8_t v_fullNames_3637_, uint8_t v_allowHorizAliases_3638_, lean_object* v_filter_3639_){
_start:
{
lean_object* v___x_3640_; 
v___x_3640_ = l_Lean_unresolveNameGlobal_x3f___redArg(v_inst_3630_, v_inst_3631_, v_inst_3632_, v_inst_3633_, v_inst_3634_, v_inst_3635_, v_n_u2080_3636_, v_fullNames_3637_, v_allowHorizAliases_3638_, v_filter_3639_);
return v___x_3640_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___boxed(lean_object* v_m_3641_, lean_object* v_inst_3642_, lean_object* v_inst_3643_, lean_object* v_inst_3644_, lean_object* v_inst_3645_, lean_object* v_inst_3646_, lean_object* v_inst_3647_, lean_object* v_n_u2080_3648_, lean_object* v_fullNames_3649_, lean_object* v_allowHorizAliases_3650_, lean_object* v_filter_3651_){
_start:
{
uint8_t v_fullNames_boxed_3652_; uint8_t v_allowHorizAliases_boxed_3653_; lean_object* v_res_3654_; 
v_fullNames_boxed_3652_ = lean_unbox(v_fullNames_3649_);
v_allowHorizAliases_boxed_3653_ = lean_unbox(v_allowHorizAliases_3650_);
v_res_3654_ = l_Lean_unresolveNameGlobal_x3f(v_m_3641_, v_inst_3642_, v_inst_3643_, v_inst_3644_, v_inst_3645_, v_inst_3646_, v_inst_3647_, v_n_u2080_3648_, v_fullNames_boxed_3652_, v_allowHorizAliases_boxed_3653_, v_filter_3651_);
return v_res_3654_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___redArg___lam__0(lean_object* v_toPure_3655_, lean_object* v_n_u2080_3656_, lean_object* v_n_x3f_3657_){
_start:
{
if (lean_obj_tag(v_n_x3f_3657_) == 0)
{
lean_object* v___x_3658_; 
v___x_3658_ = lean_apply_2(v_toPure_3655_, lean_box(0), v_n_u2080_3656_);
return v___x_3658_;
}
else
{
lean_object* v_val_3659_; lean_object* v___x_3660_; 
lean_dec(v_n_u2080_3656_);
v_val_3659_ = lean_ctor_get(v_n_x3f_3657_, 0);
lean_inc(v_val_3659_);
lean_dec_ref_known(v_n_x3f_3657_, 1);
v___x_3660_ = lean_apply_2(v_toPure_3655_, lean_box(0), v_val_3659_);
return v___x_3660_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___redArg(lean_object* v_inst_3661_, lean_object* v_inst_3662_, lean_object* v_inst_3663_, lean_object* v_inst_3664_, lean_object* v_inst_3665_, lean_object* v_inst_3666_, lean_object* v_n_u2080_3667_, uint8_t v_fullNames_3668_, uint8_t v_allowHorizAliases_3669_, lean_object* v_filter_3670_){
_start:
{
lean_object* v_toApplicative_3671_; lean_object* v_toBind_3672_; lean_object* v_toPure_3673_; lean_object* v___x_3674_; lean_object* v___f_3675_; lean_object* v___x_3676_; 
v_toApplicative_3671_ = lean_ctor_get(v_inst_3661_, 0);
v_toBind_3672_ = lean_ctor_get(v_inst_3661_, 1);
lean_inc(v_toBind_3672_);
v_toPure_3673_ = lean_ctor_get(v_toApplicative_3671_, 1);
lean_inc(v_toPure_3673_);
lean_inc(v_n_u2080_3667_);
v___x_3674_ = l_Lean_unresolveNameGlobal_x3f___redArg(v_inst_3661_, v_inst_3662_, v_inst_3663_, v_inst_3664_, v_inst_3665_, v_inst_3666_, v_n_u2080_3667_, v_fullNames_3668_, v_allowHorizAliases_3669_, v_filter_3670_);
v___f_3675_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3675_, 0, v_toPure_3673_);
lean_closure_set(v___f_3675_, 1, v_n_u2080_3667_);
v___x_3676_ = lean_apply_4(v_toBind_3672_, lean_box(0), lean_box(0), v___x_3674_, v___f_3675_);
return v___x_3676_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___redArg___boxed(lean_object* v_inst_3677_, lean_object* v_inst_3678_, lean_object* v_inst_3679_, lean_object* v_inst_3680_, lean_object* v_inst_3681_, lean_object* v_inst_3682_, lean_object* v_n_u2080_3683_, lean_object* v_fullNames_3684_, lean_object* v_allowHorizAliases_3685_, lean_object* v_filter_3686_){
_start:
{
uint8_t v_fullNames_boxed_3687_; uint8_t v_allowHorizAliases_boxed_3688_; lean_object* v_res_3689_; 
v_fullNames_boxed_3687_ = lean_unbox(v_fullNames_3684_);
v_allowHorizAliases_boxed_3688_ = lean_unbox(v_allowHorizAliases_3685_);
v_res_3689_ = l_Lean_unresolveNameGlobal___redArg(v_inst_3677_, v_inst_3678_, v_inst_3679_, v_inst_3680_, v_inst_3681_, v_inst_3682_, v_n_u2080_3683_, v_fullNames_boxed_3687_, v_allowHorizAliases_boxed_3688_, v_filter_3686_);
return v_res_3689_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal(lean_object* v_m_3690_, lean_object* v_inst_3691_, lean_object* v_inst_3692_, lean_object* v_inst_3693_, lean_object* v_inst_3694_, lean_object* v_inst_3695_, lean_object* v_inst_3696_, lean_object* v_n_u2080_3697_, uint8_t v_fullNames_3698_, uint8_t v_allowHorizAliases_3699_, lean_object* v_filter_3700_){
_start:
{
lean_object* v___x_3701_; 
v___x_3701_ = l_Lean_unresolveNameGlobal___redArg(v_inst_3691_, v_inst_3692_, v_inst_3693_, v_inst_3694_, v_inst_3695_, v_inst_3696_, v_n_u2080_3697_, v_fullNames_3698_, v_allowHorizAliases_3699_, v_filter_3700_);
return v___x_3701_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___boxed(lean_object* v_m_3702_, lean_object* v_inst_3703_, lean_object* v_inst_3704_, lean_object* v_inst_3705_, lean_object* v_inst_3706_, lean_object* v_inst_3707_, lean_object* v_inst_3708_, lean_object* v_n_u2080_3709_, lean_object* v_fullNames_3710_, lean_object* v_allowHorizAliases_3711_, lean_object* v_filter_3712_){
_start:
{
uint8_t v_fullNames_boxed_3713_; uint8_t v_allowHorizAliases_boxed_3714_; lean_object* v_res_3715_; 
v_fullNames_boxed_3713_ = lean_unbox(v_fullNames_3710_);
v_allowHorizAliases_boxed_3714_ = lean_unbox(v_allowHorizAliases_3711_);
v_res_3715_ = l_Lean_unresolveNameGlobal(v_m_3702_, v_inst_3703_, v_inst_3704_, v_inst_3705_, v_inst_3706_, v_inst_3707_, v_inst_3708_, v_n_u2080_3709_, v_fullNames_boxed_3713_, v_allowHorizAliases_boxed_3714_, v_filter_3712_);
return v_res_3715_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0(lean_object* v_toFunctor_3717_, lean_object* v_inst_3718_, lean_object* v_inst_3719_, lean_object* v_inst_3720_, lean_object* v_inst_3721_, lean_object* v_inst_3722_, lean_object* v_inst_3723_, lean_object* v_inst_3724_, lean_object* v_n_3725_){
_start:
{
lean_object* v_map_3726_; lean_object* v___x_3727_; lean_object* v___x_3728_; lean_object* v___x_3729_; 
v_map_3726_ = lean_ctor_get(v_toFunctor_3717_, 0);
lean_inc(v_map_3726_);
lean_dec_ref(v_toFunctor_3717_);
v___x_3727_ = ((lean_object*)(l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0___closed__0));
v___x_3728_ = l_Lean_resolveLocalName___redArg(v_inst_3718_, v_inst_3719_, v_inst_3720_, v_inst_3721_, v_inst_3722_, v_inst_3723_, v_inst_3724_, v_n_3725_);
v___x_3729_ = lean_apply_4(v_map_3726_, lean_box(0), lean_box(0), v___x_3727_, v___x_3728_);
return v___x_3729_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg(lean_object* v_inst_3730_, lean_object* v_inst_3731_, lean_object* v_inst_3732_, lean_object* v_inst_3733_, lean_object* v_inst_3734_, lean_object* v_inst_3735_, lean_object* v_inst_3736_, lean_object* v_n_u2080_3737_, uint8_t v_fullNames_3738_){
_start:
{
lean_object* v_toApplicative_3739_; lean_object* v_toFunctor_3740_; uint8_t v___x_3741_; lean_object* v___f_3742_; lean_object* v___x_3743_; 
v_toApplicative_3739_ = lean_ctor_get(v_inst_3730_, 0);
v_toFunctor_3740_ = lean_ctor_get(v_toApplicative_3739_, 0);
v___x_3741_ = 0;
lean_inc(v_inst_3735_);
lean_inc_ref(v_inst_3734_);
lean_inc_ref(v_inst_3733_);
lean_inc_ref(v_inst_3732_);
lean_inc_ref(v_inst_3731_);
lean_inc_ref(v_inst_3730_);
lean_inc_ref(v_toFunctor_3740_);
v___f_3742_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0), 9, 8);
lean_closure_set(v___f_3742_, 0, v_toFunctor_3740_);
lean_closure_set(v___f_3742_, 1, v_inst_3730_);
lean_closure_set(v___f_3742_, 2, v_inst_3731_);
lean_closure_set(v___f_3742_, 3, v_inst_3732_);
lean_closure_set(v___f_3742_, 4, v_inst_3733_);
lean_closure_set(v___f_3742_, 5, v_inst_3734_);
lean_closure_set(v___f_3742_, 6, v_inst_3735_);
lean_closure_set(v___f_3742_, 7, v_inst_3736_);
v___x_3743_ = l_Lean_unresolveNameGlobal_x3f___redArg(v_inst_3730_, v_inst_3731_, v_inst_3732_, v_inst_3733_, v_inst_3734_, v_inst_3735_, v_n_u2080_3737_, v_fullNames_3738_, v___x_3741_, v___f_3742_);
return v___x_3743_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___boxed(lean_object* v_inst_3744_, lean_object* v_inst_3745_, lean_object* v_inst_3746_, lean_object* v_inst_3747_, lean_object* v_inst_3748_, lean_object* v_inst_3749_, lean_object* v_inst_3750_, lean_object* v_n_u2080_3751_, lean_object* v_fullNames_3752_){
_start:
{
uint8_t v_fullNames_boxed_3753_; lean_object* v_res_3754_; 
v_fullNames_boxed_3753_ = lean_unbox(v_fullNames_3752_);
v_res_3754_ = l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg(v_inst_3744_, v_inst_3745_, v_inst_3746_, v_inst_3747_, v_inst_3748_, v_inst_3749_, v_inst_3750_, v_n_u2080_3751_, v_fullNames_boxed_3753_);
return v_res_3754_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f(lean_object* v_m_3755_, lean_object* v_inst_3756_, lean_object* v_inst_3757_, lean_object* v_inst_3758_, lean_object* v_inst_3759_, lean_object* v_inst_3760_, lean_object* v_inst_3761_, lean_object* v_inst_3762_, lean_object* v_n_u2080_3763_, uint8_t v_fullNames_3764_){
_start:
{
lean_object* v___x_3765_; 
v___x_3765_ = l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg(v_inst_3756_, v_inst_3757_, v_inst_3758_, v_inst_3759_, v_inst_3760_, v_inst_3761_, v_inst_3762_, v_n_u2080_3763_, v_fullNames_3764_);
return v___x_3765_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___boxed(lean_object* v_m_3766_, lean_object* v_inst_3767_, lean_object* v_inst_3768_, lean_object* v_inst_3769_, lean_object* v_inst_3770_, lean_object* v_inst_3771_, lean_object* v_inst_3772_, lean_object* v_inst_3773_, lean_object* v_n_u2080_3774_, lean_object* v_fullNames_3775_){
_start:
{
uint8_t v_fullNames_boxed_3776_; lean_object* v_res_3777_; 
v_fullNames_boxed_3776_ = lean_unbox(v_fullNames_3775_);
v_res_3777_ = l_Lean_unresolveNameGlobalAvoidingLocals_x3f(v_m_3766_, v_inst_3767_, v_inst_3768_, v_inst_3769_, v_inst_3770_, v_inst_3771_, v_inst_3772_, v_inst_3773_, v_n_u2080_3774_, v_fullNames_boxed_3776_);
return v_res_3777_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals___redArg(lean_object* v_inst_3778_, lean_object* v_inst_3779_, lean_object* v_inst_3780_, lean_object* v_inst_3781_, lean_object* v_inst_3782_, lean_object* v_inst_3783_, lean_object* v_inst_3784_, lean_object* v_n_u2080_3785_, uint8_t v_fullNames_3786_){
_start:
{
lean_object* v_toApplicative_3787_; lean_object* v_toBind_3788_; lean_object* v_toPure_3789_; lean_object* v___x_3790_; lean_object* v___f_3791_; lean_object* v___x_3792_; 
v_toApplicative_3787_ = lean_ctor_get(v_inst_3778_, 0);
v_toBind_3788_ = lean_ctor_get(v_inst_3778_, 1);
lean_inc(v_toBind_3788_);
v_toPure_3789_ = lean_ctor_get(v_toApplicative_3787_, 1);
lean_inc(v_toPure_3789_);
lean_inc(v_n_u2080_3785_);
v___x_3790_ = l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg(v_inst_3778_, v_inst_3779_, v_inst_3780_, v_inst_3781_, v_inst_3782_, v_inst_3783_, v_inst_3784_, v_n_u2080_3785_, v_fullNames_3786_);
v___f_3791_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3791_, 0, v_toPure_3789_);
lean_closure_set(v___f_3791_, 1, v_n_u2080_3785_);
v___x_3792_ = lean_apply_4(v_toBind_3788_, lean_box(0), lean_box(0), v___x_3790_, v___f_3791_);
return v___x_3792_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals___redArg___boxed(lean_object* v_inst_3793_, lean_object* v_inst_3794_, lean_object* v_inst_3795_, lean_object* v_inst_3796_, lean_object* v_inst_3797_, lean_object* v_inst_3798_, lean_object* v_inst_3799_, lean_object* v_n_u2080_3800_, lean_object* v_fullNames_3801_){
_start:
{
uint8_t v_fullNames_boxed_3802_; lean_object* v_res_3803_; 
v_fullNames_boxed_3802_ = lean_unbox(v_fullNames_3801_);
v_res_3803_ = l_Lean_unresolveNameGlobalAvoidingLocals___redArg(v_inst_3793_, v_inst_3794_, v_inst_3795_, v_inst_3796_, v_inst_3797_, v_inst_3798_, v_inst_3799_, v_n_u2080_3800_, v_fullNames_boxed_3802_);
return v_res_3803_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals(lean_object* v_m_3804_, lean_object* v_inst_3805_, lean_object* v_inst_3806_, lean_object* v_inst_3807_, lean_object* v_inst_3808_, lean_object* v_inst_3809_, lean_object* v_inst_3810_, lean_object* v_inst_3811_, lean_object* v_n_u2080_3812_, uint8_t v_fullNames_3813_){
_start:
{
lean_object* v___x_3814_; 
v___x_3814_ = l_Lean_unresolveNameGlobalAvoidingLocals___redArg(v_inst_3805_, v_inst_3806_, v_inst_3807_, v_inst_3808_, v_inst_3809_, v_inst_3810_, v_inst_3811_, v_n_u2080_3812_, v_fullNames_3813_);
return v___x_3814_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals___boxed(lean_object* v_m_3815_, lean_object* v_inst_3816_, lean_object* v_inst_3817_, lean_object* v_inst_3818_, lean_object* v_inst_3819_, lean_object* v_inst_3820_, lean_object* v_inst_3821_, lean_object* v_inst_3822_, lean_object* v_n_u2080_3823_, lean_object* v_fullNames_3824_){
_start:
{
uint8_t v_fullNames_boxed_3825_; lean_object* v_res_3826_; 
v_fullNames_boxed_3825_ = lean_unbox(v_fullNames_3824_);
v_res_3826_ = l_Lean_unresolveNameGlobalAvoidingLocals(v_m_3815_, v_inst_3816_, v_inst_3817_, v_inst_3818_, v_inst_3819_, v_inst_3820_, v_inst_3821_, v_inst_3822_, v_n_u2080_3823_, v_fullNames_boxed_3825_);
return v_res_3826_;
}
}
lean_object* runtime_initialize_Lean_Modifiers(uint8_t builtin);
lean_object* runtime_initialize_Lean_Exception(uint8_t builtin);
lean_object* runtime_initialize_Lean_Namespace(uint8_t builtin);
lean_object* runtime_initialize_Lean_Log(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_UsedByChecks(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_ResolveName(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Modifiers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Namespace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_2351709485____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_reservedNamePredicatesRef = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_reservedNamePredicatesRef);
lean_dec_ref(res);
res = l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_3876355841____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_reservedNamePredicatesExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_reservedNamePredicatesExt);
lean_dec_ref(res);
res = l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_aliasExtension = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_aliasExtension);
lean_dec_ref(res);
res = l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_ResolveName_backward_privateInPublic = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_ResolveName_backward_privateInPublic);
lean_dec_ref(res);
res = l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_ResolveName_backward_privateInPublic_warn = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_ResolveName_backward_privateInPublic_warn);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_ResolveName(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Modifiers(uint8_t builtin);
lean_object* initialize_Lean_Exception(uint8_t builtin);
lean_object* initialize_Lean_Namespace(uint8_t builtin);
lean_object* initialize_Lean_Log(uint8_t builtin);
lean_object* initialize_Lean_Util_UsedByChecks(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_ResolveName(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Modifiers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Namespace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_ResolveName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_ResolveName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_ResolveName(builtin);
}
#ifdef __cplusplus
}
#endif
