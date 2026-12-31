// Lean compiler output
// Module: Lean.Meta.Tactic.Rewrite
// Imports: public import Lean.Meta.AppBuilder public import Lean.Meta.MatchUtil public import Lean.Meta.KAbstract public import Lean.Meta.Tactic.Apply public import Lean.Meta.BinderNameHint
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
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isExprDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_inlineExpr(lean_object*, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_MVarId_checkNotAssigned(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_forallMetaTelescopeReducing(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_appendParentTag(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getMVarsNoDelayed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Meta_postprocessAppMVars(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
lean_object* l_Lean_Meta_getLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_mkApp6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
extern lean_object* l_Lean_Meta_tactic_skipAssignedInstances;
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_indentD(lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
lean_object* l_Lean_Meta_throwTacticEx___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkLambda(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Meta_check(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
uint8_t l_Lean_Expr_hasBinderNameHint(lean_object*);
lean_object* l_Lean_Expr_resolveBinderNameHint(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
uint64_t l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(lean_object*);
lean_object* l_Lean_Meta_addPPExplicitToExposeDiff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_kabstract(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_kabstractEqualMatchers(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t l_Lean_Expr_isMVar(lean_object*);
lean_object* l_Lean_Meta_matchEq_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isProp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqSymm(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isAppOfArity(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_appFn_x21(lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_MVarId_rewrite_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_MVarId_rewrite_spec__7___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_rewrite_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_rewrite_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_MVarId_rewrite_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_MVarId_rewrite_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__0;
static const lean_string_object l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__14___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_MVarId_rewrite_spec__4_spec__6(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_MVarId_rewrite_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_MVarId_rewrite_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_MVarId_rewrite_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 84, .m_capacity = 84, .m_length = 83, .m_data = "Invalid rewrite argument: Expected an equality or iff proof or definition name, but"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__0 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__0_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__1;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "is "};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__2 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__2_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__3;
static const lean_array_object l_Lean_MVarId_rewrite___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__4 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__4_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "congrArg"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__5 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__5_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__5_value),LEAN_SCALAR_PTR_LITERAL(188, 17, 22, 243, 206, 91, 171, 36)}};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__6 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__6_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Motive is dependent:"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__7 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__7_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__8;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 122, .m_capacity = 122, .m_length = 121, .m_data = "The rewrite tactic cannot substitute terms on which the type of the target expression depends. The type of the expression"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__9 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__9_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__10;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "\ndepends on the value"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__11 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__11_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__12;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_a"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__13 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__13_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__2___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__13_value),LEAN_SCALAR_PTR_LITERAL(228, 106, 112, 29, 6, 211, 214, 169)}};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__14 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__14_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "motive is not type correct:"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__15 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__15_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__16;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\nError: "};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__17 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__17_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__18;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 353, .m_capacity = 353, .m_length = 352, .m_data = "\n\nExplanation: The rewrite tactic rewrites an expression 'e' using an equality 'a = b' by the following process. First, it looks for all 'a' in 'e'. Second, it tries to abstract these occurrences of 'a' to create a function 'm := fun _a => ...', called the *motive*, with the property that 'm a' is definitionally equal to 'e'. Third, we observe that '"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__19 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__19_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__20;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "' implies that 'm a = m b', which can be used with lemmas such as '"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__21 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__21_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__22;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__23 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__23_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mpr"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__24 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__24_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__2___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__23_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__2___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__25_value_aux_0),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__24_value),LEAN_SCALAR_PTR_LITERAL(146, 109, 21, 40, 70, 113, 251, 6)}};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__25 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__25_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 348, .m_capacity = 348, .m_length = 347, .m_data = "' to change the goal. However, if 'e' depends on specific properties of 'a', then the motive 'm' might not typecheck.\n\nPossible solutions: use rewrite's 'occs' configuration option to limit which occurrences are rewritten, or use 'simp' or 'conv' mode, which have strategies for certain kinds of dependencies (these tactics can handle proofs and '"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__26 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__26_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__27;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Decidable"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__28 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__28_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__2___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__28_value),LEAN_SCALAR_PTR_LITERAL(87, 187, 205, 215, 218, 218, 68, 60)}};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__29 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__29_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 118, .m_capacity = 118, .m_length = 117, .m_data = "' instances whose types depend on the rewritten term, and 'simp' can apply user-defined '@[congr]' theorems as well)."};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__30 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__30_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__31;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Did not find an occurrence of the pattern"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__32 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__32_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__33;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "\nin the target expression"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__34 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__34_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__35;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__36 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__36_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__37 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__37_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "equalMatchers"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__38 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__38_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__39 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__39_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__2___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__39_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__40 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__40_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "found the pattern only with a module's equal matchers"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__41 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__41_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__42;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 77, .m_capacity = 77, .m_length = 76, .m_data = "Invalid rewrite argument: The pattern to be substituted is a metavariable (`"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__43 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__43_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__44;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "`) in this equality"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__45 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__45_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__46_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__46;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "a value of type"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__47 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__47_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "a proof of"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__48 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__48_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Iff"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__49 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__49_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__2___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__49_value),LEAN_SCALAR_PTR_LITERAL(19, 54, 203, 28, 77, 25, 163, 137)}};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__50 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__50_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__2___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "propext"};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__51 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__51_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__2___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__51_value),LEAN_SCALAR_PTR_LITERAL(53, 150, 49, 30, 125, 3, 39, 172)}};
static const lean_object* l_Lean_MVarId_rewrite___lam__2___closed__52 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__52_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__2___closed__53_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__2___closed__53;
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_rewrite___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "rewrite"};
static const lean_object* l_Lean_MVarId_rewrite___closed__0 = (const lean_object*)&l_Lean_MVarId_rewrite___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___closed__0_value),LEAN_SCALAR_PTR_LITERAL(109, 67, 55, 19, 78, 216, 184, 166)}};
static const lean_object* l_Lean_MVarId_rewrite___closed__1 = (const lean_object*)&l_Lean_MVarId_rewrite___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__36_value),LEAN_SCALAR_PTR_LITERAL(211, 174, 49, 251, 64, 24, 251, 1)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value_aux_0),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__37_value),LEAN_SCALAR_PTR_LITERAL(194, 95, 140, 15, 16, 100, 236, 219)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value_aux_1),((lean_object*)&l_Lean_MVarId_rewrite___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 217, 76, 146, 76, 97, 209, 167)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value_aux_2),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__38_value),LEAN_SCALAR_PTR_LITERAL(155, 135, 205, 66, 141, 51, 48, 196)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__36_value),LEAN_SCALAR_PTR_LITERAL(30, 196, 118, 96, 111, 225, 34, 188)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__37_value),LEAN_SCALAR_PTR_LITERAL(195, 68, 87, 56, 63, 220, 109, 253)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Rewrite"};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(65, 144, 182, 185, 5, 28, 231, 154)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(100, 220, 47, 198, 102, 98, 134, 167)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(197, 166, 49, 223, 29, 233, 213, 175)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__36_value),LEAN_SCALAR_PTR_LITERAL(173, 200, 20, 245, 157, 44, 91, 214)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(4, 84, 41, 183, 152, 171, 17, 27)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(141, 176, 38, 186, 42, 80, 244, 28)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(120, 160, 243, 112, 30, 90, 217, 244)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__36_value),LEAN_SCALAR_PTR_LITERAL(84, 120, 193, 244, 121, 29, 195, 173)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),((lean_object*)&l_Lean_MVarId_rewrite___lam__2___closed__37_value),LEAN_SCALAR_PTR_LITERAL(1, 205, 167, 184, 151, 143, 243, 55)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(171, 160, 141, 197, 225, 58, 67, 39)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__25_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__25_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(lean_object* v_e_1_, lean_object* v___y_2_){
_start:
{
uint8_t v___x_4_; 
v___x_4_ = l_Lean_Expr_hasMVar(v_e_1_);
if (v___x_4_ == 0)
{
lean_object* v___x_5_; 
v___x_5_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5_, 0, v_e_1_);
return v___x_5_;
}
else
{
lean_object* v___x_6_; lean_object* v_mctx_7_; lean_object* v___x_8_; lean_object* v_fst_9_; lean_object* v_snd_10_; lean_object* v___x_11_; lean_object* v_cache_12_; lean_object* v_zetaDeltaFVarIds_13_; lean_object* v_postponed_14_; lean_object* v_diag_15_; lean_object* v___x_17_; uint8_t v_isShared_18_; uint8_t v_isSharedCheck_24_; 
v___x_6_ = lean_st_ref_get(v___y_2_);
v_mctx_7_ = lean_ctor_get(v___x_6_, 0);
lean_inc_ref(v_mctx_7_);
lean_dec(v___x_6_);
v___x_8_ = l_Lean_instantiateMVarsCore(v_mctx_7_, v_e_1_);
v_fst_9_ = lean_ctor_get(v___x_8_, 0);
lean_inc(v_fst_9_);
v_snd_10_ = lean_ctor_get(v___x_8_, 1);
lean_inc(v_snd_10_);
lean_dec_ref(v___x_8_);
v___x_11_ = lean_st_ref_take(v___y_2_);
v_cache_12_ = lean_ctor_get(v___x_11_, 1);
v_zetaDeltaFVarIds_13_ = lean_ctor_get(v___x_11_, 2);
v_postponed_14_ = lean_ctor_get(v___x_11_, 3);
v_diag_15_ = lean_ctor_get(v___x_11_, 4);
v_isSharedCheck_24_ = !lean_is_exclusive(v___x_11_);
if (v_isSharedCheck_24_ == 0)
{
lean_object* v_unused_25_; 
v_unused_25_ = lean_ctor_get(v___x_11_, 0);
lean_dec(v_unused_25_);
v___x_17_ = v___x_11_;
v_isShared_18_ = v_isSharedCheck_24_;
goto v_resetjp_16_;
}
else
{
lean_inc(v_diag_15_);
lean_inc(v_postponed_14_);
lean_inc(v_zetaDeltaFVarIds_13_);
lean_inc(v_cache_12_);
lean_dec(v___x_11_);
v___x_17_ = lean_box(0);
v_isShared_18_ = v_isSharedCheck_24_;
goto v_resetjp_16_;
}
v_resetjp_16_:
{
lean_object* v___x_20_; 
if (v_isShared_18_ == 0)
{
lean_ctor_set(v___x_17_, 0, v_snd_10_);
v___x_20_ = v___x_17_;
goto v_reusejp_19_;
}
else
{
lean_object* v_reuseFailAlloc_23_; 
v_reuseFailAlloc_23_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_23_, 0, v_snd_10_);
lean_ctor_set(v_reuseFailAlloc_23_, 1, v_cache_12_);
lean_ctor_set(v_reuseFailAlloc_23_, 2, v_zetaDeltaFVarIds_13_);
lean_ctor_set(v_reuseFailAlloc_23_, 3, v_postponed_14_);
lean_ctor_set(v_reuseFailAlloc_23_, 4, v_diag_15_);
v___x_20_ = v_reuseFailAlloc_23_;
goto v_reusejp_19_;
}
v_reusejp_19_:
{
lean_object* v___x_21_; lean_object* v___x_22_; 
v___x_21_ = lean_st_ref_put(v___y_2_, v___x_20_);
v___x_22_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_22_, 0, v_fst_9_);
return v___x_22_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg___boxed(lean_object* v_e_26_, lean_object* v___y_27_, lean_object* v___y_28_){
_start:
{
lean_object* v_res_29_; 
v_res_29_ = l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(v_e_26_, v___y_27_);
lean_dec(v___y_27_);
return v_res_29_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1(lean_object* v_e_30_, lean_object* v___y_31_, lean_object* v___y_32_, lean_object* v___y_33_, lean_object* v___y_34_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(v_e_30_, v___y_32_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___boxed(lean_object* v_e_37_, lean_object* v___y_38_, lean_object* v___y_39_, lean_object* v___y_40_, lean_object* v___y_41_, lean_object* v___y_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1(v_e_37_, v___y_38_, v___y_39_, v___y_40_, v___y_41_);
lean_dec(v___y_41_);
lean_dec_ref(v___y_40_);
lean_dec(v___y_39_);
lean_dec_ref(v___y_38_);
return v_res_43_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_MVarId_rewrite_spec__7(lean_object* v_opts_44_, lean_object* v_opt_45_){
_start:
{
lean_object* v_name_46_; lean_object* v_defValue_47_; lean_object* v_map_48_; lean_object* v___x_49_; 
v_name_46_ = lean_ctor_get(v_opt_45_, 0);
v_defValue_47_ = lean_ctor_get(v_opt_45_, 1);
v_map_48_ = lean_ctor_get(v_opts_44_, 0);
v___x_49_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_48_, v_name_46_);
if (lean_obj_tag(v___x_49_) == 0)
{
uint8_t v___x_50_; 
v___x_50_ = lean_unbox(v_defValue_47_);
return v___x_50_;
}
else
{
lean_object* v_val_51_; 
v_val_51_ = lean_ctor_get(v___x_49_, 0);
lean_inc(v_val_51_);
lean_dec_ref_known(v___x_49_, 1);
if (lean_obj_tag(v_val_51_) == 1)
{
uint8_t v_v_52_; 
v_v_52_ = lean_ctor_get_uint8(v_val_51_, 0);
lean_dec_ref_known(v_val_51_, 0);
return v_v_52_;
}
else
{
uint8_t v___x_53_; 
lean_dec(v_val_51_);
v___x_53_ = lean_unbox(v_defValue_47_);
return v___x_53_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_MVarId_rewrite_spec__7___boxed(lean_object* v_opts_54_, lean_object* v_opt_55_){
_start:
{
uint8_t v_res_56_; lean_object* v_r_57_; 
v_res_56_ = l_Lean_Option_get___at___00Lean_MVarId_rewrite_spec__7(v_opts_54_, v_opt_55_);
lean_dec_ref(v_opt_55_);
lean_dec_ref(v_opts_54_);
v_r_57_ = lean_box(v_res_56_);
return v_r_57_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__10___redArg(lean_object* v_mvarId_58_, lean_object* v_x_59_, lean_object* v___y_60_, lean_object* v___y_61_, lean_object* v___y_62_, lean_object* v___y_63_){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_58_, v_x_59_, v___y_60_, v___y_61_, v___y_62_, v___y_63_);
if (lean_obj_tag(v___x_65_) == 0)
{
lean_object* v_a_66_; lean_object* v___x_68_; uint8_t v_isShared_69_; uint8_t v_isSharedCheck_73_; 
v_a_66_ = lean_ctor_get(v___x_65_, 0);
v_isSharedCheck_73_ = !lean_is_exclusive(v___x_65_);
if (v_isSharedCheck_73_ == 0)
{
v___x_68_ = v___x_65_;
v_isShared_69_ = v_isSharedCheck_73_;
goto v_resetjp_67_;
}
else
{
lean_inc(v_a_66_);
lean_dec(v___x_65_);
v___x_68_ = lean_box(0);
v_isShared_69_ = v_isSharedCheck_73_;
goto v_resetjp_67_;
}
v_resetjp_67_:
{
lean_object* v___x_71_; 
if (v_isShared_69_ == 0)
{
v___x_71_ = v___x_68_;
goto v_reusejp_70_;
}
else
{
lean_object* v_reuseFailAlloc_72_; 
v_reuseFailAlloc_72_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_72_, 0, v_a_66_);
v___x_71_ = v_reuseFailAlloc_72_;
goto v_reusejp_70_;
}
v_reusejp_70_:
{
return v___x_71_;
}
}
}
else
{
lean_object* v_a_74_; lean_object* v___x_76_; uint8_t v_isShared_77_; uint8_t v_isSharedCheck_81_; 
v_a_74_ = lean_ctor_get(v___x_65_, 0);
v_isSharedCheck_81_ = !lean_is_exclusive(v___x_65_);
if (v_isSharedCheck_81_ == 0)
{
v___x_76_ = v___x_65_;
v_isShared_77_ = v_isSharedCheck_81_;
goto v_resetjp_75_;
}
else
{
lean_inc(v_a_74_);
lean_dec(v___x_65_);
v___x_76_ = lean_box(0);
v_isShared_77_ = v_isSharedCheck_81_;
goto v_resetjp_75_;
}
v_resetjp_75_:
{
lean_object* v___x_79_; 
if (v_isShared_77_ == 0)
{
v___x_79_ = v___x_76_;
goto v_reusejp_78_;
}
else
{
lean_object* v_reuseFailAlloc_80_; 
v_reuseFailAlloc_80_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_80_, 0, v_a_74_);
v___x_79_ = v_reuseFailAlloc_80_;
goto v_reusejp_78_;
}
v_reusejp_78_:
{
return v___x_79_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__10___redArg___boxed(lean_object* v_mvarId_82_, lean_object* v_x_83_, lean_object* v___y_84_, lean_object* v___y_85_, lean_object* v___y_86_, lean_object* v___y_87_, lean_object* v___y_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__10___redArg(v_mvarId_82_, v_x_83_, v___y_84_, v___y_85_, v___y_86_, v___y_87_);
lean_dec(v___y_87_);
lean_dec_ref(v___y_86_);
lean_dec(v___y_85_);
lean_dec_ref(v___y_84_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__10(lean_object* v_00_u03b1_90_, lean_object* v_mvarId_91_, lean_object* v_x_92_, lean_object* v___y_93_, lean_object* v___y_94_, lean_object* v___y_95_, lean_object* v___y_96_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__10___redArg(v_mvarId_91_, v_x_92_, v___y_93_, v___y_94_, v___y_95_, v___y_96_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__10___boxed(lean_object* v_00_u03b1_99_, lean_object* v_mvarId_100_, lean_object* v_x_101_, lean_object* v___y_102_, lean_object* v___y_103_, lean_object* v___y_104_, lean_object* v___y_105_, lean_object* v___y_106_){
_start:
{
lean_object* v_res_107_; 
v_res_107_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__10(v_00_u03b1_99_, v_mvarId_100_, v_x_101_, v___y_102_, v___y_103_, v___y_104_, v___y_105_);
lean_dec(v___y_105_);
lean_dec_ref(v___y_104_);
lean_dec(v___y_103_);
lean_dec_ref(v___y_102_);
return v_res_107_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__0(lean_object* v_config_108_, lean_object* v_oldConfig_109_){
_start:
{
uint8_t v_foApprox_110_; uint8_t v_ctxApprox_111_; uint8_t v_quasiPatternApprox_112_; uint8_t v_constApprox_113_; uint8_t v_isDefEqStuckEx_114_; uint8_t v_unificationHints_115_; uint8_t v_proofIrrelevance_116_; uint8_t v_assignSyntheticOpaque_117_; uint8_t v_etaStruct_118_; uint8_t v_univApprox_119_; uint8_t v_iota_120_; uint8_t v_beta_121_; uint8_t v_proj_122_; uint8_t v_zeta_123_; uint8_t v_zetaDelta_124_; uint8_t v_zetaUnused_125_; uint8_t v_zetaHave_126_; uint8_t v_canUnfoldPredicateConfig_127_; lean_object* v___x_129_; uint8_t v_isShared_130_; uint8_t v_isSharedCheck_136_; 
v_foApprox_110_ = lean_ctor_get_uint8(v_oldConfig_109_, 0);
v_ctxApprox_111_ = lean_ctor_get_uint8(v_oldConfig_109_, 1);
v_quasiPatternApprox_112_ = lean_ctor_get_uint8(v_oldConfig_109_, 2);
v_constApprox_113_ = lean_ctor_get_uint8(v_oldConfig_109_, 3);
v_isDefEqStuckEx_114_ = lean_ctor_get_uint8(v_oldConfig_109_, 4);
v_unificationHints_115_ = lean_ctor_get_uint8(v_oldConfig_109_, 5);
v_proofIrrelevance_116_ = lean_ctor_get_uint8(v_oldConfig_109_, 6);
v_assignSyntheticOpaque_117_ = lean_ctor_get_uint8(v_oldConfig_109_, 7);
v_etaStruct_118_ = lean_ctor_get_uint8(v_oldConfig_109_, 10);
v_univApprox_119_ = lean_ctor_get_uint8(v_oldConfig_109_, 11);
v_iota_120_ = lean_ctor_get_uint8(v_oldConfig_109_, 12);
v_beta_121_ = lean_ctor_get_uint8(v_oldConfig_109_, 13);
v_proj_122_ = lean_ctor_get_uint8(v_oldConfig_109_, 14);
v_zeta_123_ = lean_ctor_get_uint8(v_oldConfig_109_, 15);
v_zetaDelta_124_ = lean_ctor_get_uint8(v_oldConfig_109_, 16);
v_zetaUnused_125_ = lean_ctor_get_uint8(v_oldConfig_109_, 17);
v_zetaHave_126_ = lean_ctor_get_uint8(v_oldConfig_109_, 18);
v_canUnfoldPredicateConfig_127_ = lean_ctor_get_uint8(v_oldConfig_109_, 19);
v_isSharedCheck_136_ = !lean_is_exclusive(v_oldConfig_109_);
if (v_isSharedCheck_136_ == 0)
{
v___x_129_ = v_oldConfig_109_;
v_isShared_130_ = v_isSharedCheck_136_;
goto v_resetjp_128_;
}
else
{
lean_dec(v_oldConfig_109_);
v___x_129_ = lean_box(0);
v_isShared_130_ = v_isSharedCheck_136_;
goto v_resetjp_128_;
}
v_resetjp_128_:
{
uint8_t v_transparency_131_; uint8_t v_offsetCnstrs_132_; lean_object* v___x_134_; 
v_transparency_131_ = lean_ctor_get_uint8(v_config_108_, sizeof(void*)*1);
v_offsetCnstrs_132_ = lean_ctor_get_uint8(v_config_108_, sizeof(void*)*1 + 1);
if (v_isShared_130_ == 0)
{
v___x_134_ = v___x_129_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_135_; 
v_reuseFailAlloc_135_ = lean_alloc_ctor(0, 0, 20);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 0, v_foApprox_110_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 1, v_ctxApprox_111_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 2, v_quasiPatternApprox_112_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 3, v_constApprox_113_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 4, v_isDefEqStuckEx_114_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 5, v_unificationHints_115_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 6, v_proofIrrelevance_116_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 7, v_assignSyntheticOpaque_117_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 10, v_etaStruct_118_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 11, v_univApprox_119_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 12, v_iota_120_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 13, v_beta_121_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 14, v_proj_122_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 15, v_zeta_123_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 16, v_zetaDelta_124_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 17, v_zetaUnused_125_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 18, v_zetaHave_126_);
lean_ctor_set_uint8(v_reuseFailAlloc_135_, 19, v_canUnfoldPredicateConfig_127_);
v___x_134_ = v_reuseFailAlloc_135_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
lean_ctor_set_uint8(v___x_134_, 8, v_offsetCnstrs_132_);
lean_ctor_set_uint8(v___x_134_, 9, v_transparency_131_);
return v___x_134_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__0___boxed(lean_object* v_config_137_, lean_object* v_oldConfig_138_){
_start:
{
lean_object* v_res_139_; 
v_res_139_ = l_Lean_MVarId_rewrite___lam__0(v_config_137_, v_oldConfig_138_);
lean_dec_ref(v_config_137_);
return v_res_139_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__1(lean_object* v_eAbst_140_, lean_object* v_a_141_, lean_object* v_a_142_, lean_object* v___y_143_, lean_object* v___y_144_, lean_object* v___y_145_, lean_object* v___y_146_){
_start:
{
lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_148_ = lean_expr_instantiate1(v_eAbst_140_, v_a_142_);
lean_inc(v___y_146_);
lean_inc_ref(v___y_145_);
lean_inc(v___y_144_);
lean_inc_ref(v___y_143_);
v___x_149_ = lean_infer_type(v___x_148_, v___y_143_, v___y_144_, v___y_145_, v___y_146_);
if (lean_obj_tag(v___x_149_) == 0)
{
lean_object* v_a_150_; lean_object* v___x_151_; 
v_a_150_ = lean_ctor_get(v___x_149_, 0);
lean_inc(v_a_150_);
lean_dec_ref_known(v___x_149_, 1);
v___x_151_ = l_Lean_Meta_isExprDefEq(v_a_150_, v_a_141_, v___y_143_, v___y_144_, v___y_145_, v___y_146_);
return v___x_151_;
}
else
{
lean_object* v_a_152_; lean_object* v___x_154_; uint8_t v_isShared_155_; uint8_t v_isSharedCheck_159_; 
lean_dec_ref(v_a_141_);
v_a_152_ = lean_ctor_get(v___x_149_, 0);
v_isSharedCheck_159_ = !lean_is_exclusive(v___x_149_);
if (v_isSharedCheck_159_ == 0)
{
v___x_154_ = v___x_149_;
v_isShared_155_ = v_isSharedCheck_159_;
goto v_resetjp_153_;
}
else
{
lean_inc(v_a_152_);
lean_dec(v___x_149_);
v___x_154_ = lean_box(0);
v_isShared_155_ = v_isSharedCheck_159_;
goto v_resetjp_153_;
}
v_resetjp_153_:
{
lean_object* v___x_157_; 
if (v_isShared_155_ == 0)
{
v___x_157_ = v___x_154_;
goto v_reusejp_156_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v_a_152_);
v___x_157_ = v_reuseFailAlloc_158_;
goto v_reusejp_156_;
}
v_reusejp_156_:
{
return v___x_157_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__1___boxed(lean_object* v_eAbst_160_, lean_object* v_a_161_, lean_object* v_a_162_, lean_object* v___y_163_, lean_object* v___y_164_, lean_object* v___y_165_, lean_object* v___y_166_, lean_object* v___y_167_){
_start:
{
lean_object* v_res_168_; 
v_res_168_ = l_Lean_MVarId_rewrite___lam__1(v_eAbst_160_, v_a_161_, v_a_162_, v___y_163_, v___y_164_, v___y_165_, v___y_166_);
lean_dec(v___y_166_);
lean_dec_ref(v___y_165_);
lean_dec(v___y_164_);
lean_dec_ref(v___y_163_);
lean_dec_ref(v_a_162_);
lean_dec_ref(v_eAbst_160_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_rewrite_spec__3(size_t v_sz_169_, size_t v_i_170_, lean_object* v_bs_171_){
_start:
{
uint8_t v___x_172_; 
v___x_172_ = lean_usize_dec_lt(v_i_170_, v_sz_169_);
if (v___x_172_ == 0)
{
return v_bs_171_;
}
else
{
lean_object* v_v_173_; lean_object* v___x_174_; lean_object* v_bs_x27_175_; lean_object* v___x_176_; size_t v___x_177_; size_t v___x_178_; lean_object* v___x_179_; 
v_v_173_ = lean_array_uget(v_bs_171_, v_i_170_);
v___x_174_ = lean_unsigned_to_nat(0u);
v_bs_x27_175_ = lean_array_uset(v_bs_171_, v_i_170_, v___x_174_);
v___x_176_ = l_Lean_Expr_mvarId_x21(v_v_173_);
lean_dec(v_v_173_);
v___x_177_ = ((size_t)1ULL);
v___x_178_ = lean_usize_add(v_i_170_, v___x_177_);
v___x_179_ = lean_array_uset(v_bs_x27_175_, v_i_170_, v___x_176_);
v_i_170_ = v___x_178_;
v_bs_171_ = v___x_179_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_rewrite_spec__3___boxed(lean_object* v_sz_181_, lean_object* v_i_182_, lean_object* v_bs_183_){
_start:
{
size_t v_sz_boxed_184_; size_t v_i_boxed_185_; lean_object* v_res_186_; 
v_sz_boxed_184_ = lean_unbox_usize(v_sz_181_);
lean_dec(v_sz_181_);
v_i_boxed_185_ = lean_unbox_usize(v_i_182_);
lean_dec(v_i_182_);
v_res_186_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_rewrite_spec__3(v_sz_boxed_184_, v_i_boxed_185_, v_bs_183_);
return v_res_186_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_MVarId_rewrite_spec__2_spec__3(lean_object* v_msgData_187_, lean_object* v___y_188_, lean_object* v___y_189_, lean_object* v___y_190_, lean_object* v___y_191_){
_start:
{
lean_object* v___x_193_; lean_object* v_env_194_; uint8_t v___x_195_; lean_object* v_env_196_; lean_object* v___x_197_; lean_object* v_toCold_198_; lean_object* v_mctx_199_; lean_object* v_lctx_200_; lean_object* v_options_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; 
v___x_193_ = lean_st_ref_get(v___y_191_);
v_env_194_ = lean_ctor_get(v___x_193_, 0);
lean_inc_ref(v_env_194_);
lean_dec(v___x_193_);
v___x_195_ = 0;
v_env_196_ = l_Lean_Environment_setRecordingDeps(v_env_194_, v___x_195_);
v___x_197_ = lean_st_ref_get(v___y_189_);
v_toCold_198_ = lean_ctor_get(v___y_190_, 0);
v_mctx_199_ = lean_ctor_get(v___x_197_, 0);
lean_inc_ref(v_mctx_199_);
lean_dec(v___x_197_);
v_lctx_200_ = lean_ctor_get(v___y_188_, 2);
v_options_201_ = lean_ctor_get(v_toCold_198_, 2);
lean_inc_ref(v_options_201_);
lean_inc_ref(v_lctx_200_);
v___x_202_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_202_, 0, v_env_196_);
lean_ctor_set(v___x_202_, 1, v_mctx_199_);
lean_ctor_set(v___x_202_, 2, v_lctx_200_);
lean_ctor_set(v___x_202_, 3, v_options_201_);
v___x_203_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_203_, 0, v___x_202_);
lean_ctor_set(v___x_203_, 1, v_msgData_187_);
v___x_204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_204_, 0, v___x_203_);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_MVarId_rewrite_spec__2_spec__3___boxed(lean_object* v_msgData_205_, lean_object* v___y_206_, lean_object* v___y_207_, lean_object* v___y_208_, lean_object* v___y_209_, lean_object* v___y_210_){
_start:
{
lean_object* v_res_211_; 
v_res_211_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_MVarId_rewrite_spec__2_spec__3(v_msgData_205_, v___y_206_, v___y_207_, v___y_208_, v___y_209_);
lean_dec(v___y_209_);
lean_dec_ref(v___y_208_);
lean_dec(v___y_207_);
lean_dec_ref(v___y_206_);
return v_res_211_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__0(void){
_start:
{
lean_object* v___x_212_; double v___x_213_; 
v___x_212_ = lean_unsigned_to_nat(0u);
v___x_213_ = lean_float_of_nat(v___x_212_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9(lean_object* v_cls_217_, lean_object* v_msg_218_, lean_object* v___y_219_, lean_object* v___y_220_, lean_object* v___y_221_, lean_object* v___y_222_){
_start:
{
lean_object* v_ref_224_; lean_object* v___x_225_; lean_object* v_a_226_; lean_object* v___x_228_; uint8_t v_isShared_229_; uint8_t v_isSharedCheck_271_; 
v_ref_224_ = lean_ctor_get(v___y_221_, 2);
v___x_225_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_MVarId_rewrite_spec__2_spec__3(v_msg_218_, v___y_219_, v___y_220_, v___y_221_, v___y_222_);
v_a_226_ = lean_ctor_get(v___x_225_, 0);
v_isSharedCheck_271_ = !lean_is_exclusive(v___x_225_);
if (v_isSharedCheck_271_ == 0)
{
v___x_228_ = v___x_225_;
v_isShared_229_ = v_isSharedCheck_271_;
goto v_resetjp_227_;
}
else
{
lean_inc(v_a_226_);
lean_dec(v___x_225_);
v___x_228_ = lean_box(0);
v_isShared_229_ = v_isSharedCheck_271_;
goto v_resetjp_227_;
}
v_resetjp_227_:
{
lean_object* v___x_230_; lean_object* v_traceState_231_; lean_object* v_env_232_; lean_object* v_nextMacroScope_233_; lean_object* v_ngen_234_; lean_object* v_auxDeclNGen_235_; lean_object* v_cache_236_; lean_object* v_recordedDeps_237_; lean_object* v_messages_238_; lean_object* v_infoState_239_; lean_object* v_snapshotTasks_240_; lean_object* v___x_242_; uint8_t v_isShared_243_; uint8_t v_isSharedCheck_270_; 
v___x_230_ = lean_st_ref_take(v___y_222_);
v_traceState_231_ = lean_ctor_get(v___x_230_, 4);
v_env_232_ = lean_ctor_get(v___x_230_, 0);
v_nextMacroScope_233_ = lean_ctor_get(v___x_230_, 1);
v_ngen_234_ = lean_ctor_get(v___x_230_, 2);
v_auxDeclNGen_235_ = lean_ctor_get(v___x_230_, 3);
v_cache_236_ = lean_ctor_get(v___x_230_, 5);
v_recordedDeps_237_ = lean_ctor_get(v___x_230_, 6);
v_messages_238_ = lean_ctor_get(v___x_230_, 7);
v_infoState_239_ = lean_ctor_get(v___x_230_, 8);
v_snapshotTasks_240_ = lean_ctor_get(v___x_230_, 9);
v_isSharedCheck_270_ = !lean_is_exclusive(v___x_230_);
if (v_isSharedCheck_270_ == 0)
{
v___x_242_ = v___x_230_;
v_isShared_243_ = v_isSharedCheck_270_;
goto v_resetjp_241_;
}
else
{
lean_inc(v_snapshotTasks_240_);
lean_inc(v_infoState_239_);
lean_inc(v_messages_238_);
lean_inc(v_recordedDeps_237_);
lean_inc(v_cache_236_);
lean_inc(v_traceState_231_);
lean_inc(v_auxDeclNGen_235_);
lean_inc(v_ngen_234_);
lean_inc(v_nextMacroScope_233_);
lean_inc(v_env_232_);
lean_dec(v___x_230_);
v___x_242_ = lean_box(0);
v_isShared_243_ = v_isSharedCheck_270_;
goto v_resetjp_241_;
}
v_resetjp_241_:
{
uint64_t v_tid_244_; lean_object* v_traces_245_; lean_object* v___x_247_; uint8_t v_isShared_248_; uint8_t v_isSharedCheck_269_; 
v_tid_244_ = lean_ctor_get_uint64(v_traceState_231_, sizeof(void*)*1);
v_traces_245_ = lean_ctor_get(v_traceState_231_, 0);
v_isSharedCheck_269_ = !lean_is_exclusive(v_traceState_231_);
if (v_isSharedCheck_269_ == 0)
{
v___x_247_ = v_traceState_231_;
v_isShared_248_ = v_isSharedCheck_269_;
goto v_resetjp_246_;
}
else
{
lean_inc(v_traces_245_);
lean_dec(v_traceState_231_);
v___x_247_ = lean_box(0);
v_isShared_248_ = v_isSharedCheck_269_;
goto v_resetjp_246_;
}
v_resetjp_246_:
{
lean_object* v___x_249_; lean_object* v___x_250_; double v___x_251_; uint8_t v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_260_; 
v___x_249_ = lean_box(0);
v___x_250_ = lean_box(0);
v___x_251_ = lean_float_once(&l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__0, &l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__0_once, _init_l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__0);
v___x_252_ = 0;
v___x_253_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__1));
v___x_254_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_254_, 0, v_cls_217_);
lean_ctor_set(v___x_254_, 1, v___x_250_);
lean_ctor_set(v___x_254_, 2, v___x_253_);
lean_ctor_set_float(v___x_254_, sizeof(void*)*3, v___x_251_);
lean_ctor_set_float(v___x_254_, sizeof(void*)*3 + 8, v___x_251_);
lean_ctor_set_uint8(v___x_254_, sizeof(void*)*3 + 16, v___x_252_);
v___x_255_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___closed__2));
v___x_256_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_256_, 0, v___x_254_);
lean_ctor_set(v___x_256_, 1, v_a_226_);
lean_ctor_set(v___x_256_, 2, v___x_255_);
lean_inc(v_ref_224_);
v___x_257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_257_, 0, v_ref_224_);
lean_ctor_set(v___x_257_, 1, v___x_256_);
v___x_258_ = l_Lean_PersistentArray_push___redArg(v_traces_245_, v___x_257_);
if (v_isShared_248_ == 0)
{
lean_ctor_set(v___x_247_, 0, v___x_258_);
v___x_260_ = v___x_247_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v___x_258_);
lean_ctor_set_uint64(v_reuseFailAlloc_268_, sizeof(void*)*1, v_tid_244_);
v___x_260_ = v_reuseFailAlloc_268_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
lean_object* v___x_262_; 
if (v_isShared_243_ == 0)
{
lean_ctor_set(v___x_242_, 4, v___x_260_);
v___x_262_ = v___x_242_;
goto v_reusejp_261_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v_env_232_);
lean_ctor_set(v_reuseFailAlloc_267_, 1, v_nextMacroScope_233_);
lean_ctor_set(v_reuseFailAlloc_267_, 2, v_ngen_234_);
lean_ctor_set(v_reuseFailAlloc_267_, 3, v_auxDeclNGen_235_);
lean_ctor_set(v_reuseFailAlloc_267_, 4, v___x_260_);
lean_ctor_set(v_reuseFailAlloc_267_, 5, v_cache_236_);
lean_ctor_set(v_reuseFailAlloc_267_, 6, v_recordedDeps_237_);
lean_ctor_set(v_reuseFailAlloc_267_, 7, v_messages_238_);
lean_ctor_set(v_reuseFailAlloc_267_, 8, v_infoState_239_);
lean_ctor_set(v_reuseFailAlloc_267_, 9, v_snapshotTasks_240_);
v___x_262_ = v_reuseFailAlloc_267_;
goto v_reusejp_261_;
}
v_reusejp_261_:
{
lean_object* v___x_263_; lean_object* v___x_265_; 
v___x_263_ = lean_st_ref_put(v___y_222_, v___x_262_);
if (v_isShared_229_ == 0)
{
lean_ctor_set(v___x_228_, 0, v___x_249_);
v___x_265_ = v___x_228_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v___x_249_);
v___x_265_ = v_reuseFailAlloc_266_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
return v___x_265_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9___boxed(lean_object* v_cls_272_, lean_object* v_msg_273_, lean_object* v___y_274_, lean_object* v___y_275_, lean_object* v___y_276_, lean_object* v___y_277_, lean_object* v___y_278_){
_start:
{
lean_object* v_res_279_; 
v_res_279_ = l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9(v_cls_272_, v_msg_273_, v___y_274_, v___y_275_, v___y_276_, v___y_277_);
lean_dec(v___y_277_);
lean_dec_ref(v___y_276_);
lean_dec(v___y_275_);
lean_dec_ref(v___y_274_);
return v_res_279_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__14___redArg(lean_object* v_keys_280_, lean_object* v_i_281_, lean_object* v_k_282_){
_start:
{
lean_object* v___x_283_; uint8_t v___x_284_; 
v___x_283_ = lean_array_get_size(v_keys_280_);
v___x_284_ = lean_nat_dec_lt(v_i_281_, v___x_283_);
if (v___x_284_ == 0)
{
lean_dec(v_i_281_);
return v___x_284_;
}
else
{
lean_object* v_k_x27_285_; uint8_t v___x_286_; 
v_k_x27_285_ = lean_array_fget_borrowed(v_keys_280_, v_i_281_);
v___x_286_ = l_Lean_instBEqMVarId_beq(v_k_282_, v_k_x27_285_);
if (v___x_286_ == 0)
{
lean_object* v___x_287_; lean_object* v___x_288_; 
v___x_287_ = lean_unsigned_to_nat(1u);
v___x_288_ = lean_nat_add(v_i_281_, v___x_287_);
lean_dec(v_i_281_);
v_i_281_ = v___x_288_;
goto _start;
}
else
{
lean_dec(v_i_281_);
return v___x_284_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__14___redArg___boxed(lean_object* v_keys_290_, lean_object* v_i_291_, lean_object* v_k_292_){
_start:
{
uint8_t v_res_293_; lean_object* v_r_294_; 
v_res_293_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__14___redArg(v_keys_290_, v_i_291_, v_k_292_);
lean_dec(v_k_292_);
lean_dec_ref(v_keys_290_);
v_r_294_ = lean_box(v_res_293_);
return v_r_294_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg(lean_object* v_x_295_, size_t v_x_296_, lean_object* v_x_297_){
_start:
{
if (lean_obj_tag(v_x_295_) == 0)
{
lean_object* v_es_298_; lean_object* v___x_299_; size_t v___x_300_; size_t v___x_301_; lean_object* v_j_302_; lean_object* v___x_303_; 
v_es_298_ = lean_ctor_get(v_x_295_, 0);
v___x_299_ = lean_box(2);
v___x_300_ = ((size_t)31ULL);
v___x_301_ = lean_usize_land(v_x_296_, v___x_300_);
v_j_302_ = lean_usize_to_nat(v___x_301_);
v___x_303_ = lean_array_get_borrowed(v___x_299_, v_es_298_, v_j_302_);
lean_dec(v_j_302_);
switch(lean_obj_tag(v___x_303_))
{
case 0:
{
lean_object* v_key_304_; uint8_t v___x_305_; 
v_key_304_ = lean_ctor_get(v___x_303_, 0);
v___x_305_ = l_Lean_instBEqMVarId_beq(v_x_297_, v_key_304_);
return v___x_305_;
}
case 1:
{
lean_object* v_node_306_; size_t v___x_307_; size_t v___x_308_; 
v_node_306_ = lean_ctor_get(v___x_303_, 0);
v___x_307_ = ((size_t)5ULL);
v___x_308_ = lean_usize_shift_right(v_x_296_, v___x_307_);
v_x_295_ = v_node_306_;
v_x_296_ = v___x_308_;
goto _start;
}
default: 
{
uint8_t v___x_310_; 
v___x_310_ = 0;
return v___x_310_;
}
}
}
else
{
lean_object* v_ks_311_; lean_object* v___x_312_; uint8_t v___x_313_; 
v_ks_311_ = lean_ctor_get(v_x_295_, 0);
v___x_312_ = lean_unsigned_to_nat(0u);
v___x_313_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__14___redArg(v_ks_311_, v___x_312_, v_x_297_);
return v___x_313_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg___boxed(lean_object* v_x_314_, lean_object* v_x_315_, lean_object* v_x_316_){
_start:
{
size_t v_x_21540__boxed_317_; uint8_t v_res_318_; lean_object* v_r_319_; 
v_x_21540__boxed_317_ = lean_unbox_usize(v_x_315_);
lean_dec(v_x_315_);
v_res_318_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg(v_x_314_, v_x_21540__boxed_317_, v_x_316_);
lean_dec(v_x_316_);
lean_dec_ref(v_x_314_);
v_r_319_ = lean_box(v_res_318_);
return v_r_319_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg(lean_object* v_x_320_, lean_object* v_x_321_){
_start:
{
uint64_t v___x_322_; size_t v___x_323_; uint8_t v___x_324_; 
v___x_322_ = l_Lean_instHashableMVarId_hash(v_x_321_);
v___x_323_ = lean_uint64_to_usize(v___x_322_);
v___x_324_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg(v_x_320_, v___x_323_, v_x_321_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg___boxed(lean_object* v_x_325_, lean_object* v_x_326_){
_start:
{
uint8_t v_res_327_; lean_object* v_r_328_; 
v_res_327_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg(v_x_325_, v_x_326_);
lean_dec(v_x_326_);
lean_dec_ref(v_x_325_);
v_r_328_ = lean_box(v_res_327_);
return v_r_328_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg(lean_object* v_mvarId_329_, lean_object* v___y_330_){
_start:
{
lean_object* v___x_332_; lean_object* v_mctx_333_; lean_object* v_eAssignment_334_; uint8_t v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; 
v___x_332_ = lean_st_ref_get(v___y_330_);
v_mctx_333_ = lean_ctor_get(v___x_332_, 0);
lean_inc_ref(v_mctx_333_);
lean_dec(v___x_332_);
v_eAssignment_334_ = lean_ctor_get(v_mctx_333_, 8);
lean_inc_ref(v_eAssignment_334_);
lean_dec_ref(v_mctx_333_);
v___x_335_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg(v_eAssignment_334_, v_mvarId_329_);
lean_dec_ref(v_eAssignment_334_);
v___x_336_ = lean_box(v___x_335_);
v___x_337_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_337_, 0, v___x_336_);
return v___x_337_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg___boxed(lean_object* v_mvarId_338_, lean_object* v___y_339_, lean_object* v___y_340_){
_start:
{
lean_object* v_res_341_; 
v_res_341_ = l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg(v_mvarId_338_, v___y_339_);
lean_dec(v___y_339_);
lean_dec(v_mvarId_338_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__6(lean_object* v_as_342_, size_t v_i_343_, size_t v_stop_344_, lean_object* v_b_345_, lean_object* v___y_346_, lean_object* v___y_347_, lean_object* v___y_348_, lean_object* v___y_349_){
_start:
{
lean_object* v_a_352_; uint8_t v___x_356_; 
v___x_356_ = lean_usize_dec_eq(v_i_343_, v_stop_344_);
if (v___x_356_ == 0)
{
lean_object* v___x_357_; lean_object* v___x_358_; 
v___x_357_ = lean_array_uget_borrowed(v_as_342_, v_i_343_);
v___x_358_ = l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg(v___x_357_, v___y_347_);
if (lean_obj_tag(v___x_358_) == 0)
{
lean_object* v_a_359_; uint8_t v___x_360_; 
v_a_359_ = lean_ctor_get(v___x_358_, 0);
lean_inc(v_a_359_);
lean_dec_ref_known(v___x_358_, 1);
v___x_360_ = lean_unbox(v_a_359_);
lean_dec(v_a_359_);
if (v___x_360_ == 0)
{
lean_object* v___x_361_; 
lean_inc(v___x_357_);
v___x_361_ = lean_array_push(v_b_345_, v___x_357_);
v_a_352_ = v___x_361_;
goto v___jp_351_;
}
else
{
v_a_352_ = v_b_345_;
goto v___jp_351_;
}
}
else
{
lean_object* v_a_362_; lean_object* v___x_364_; uint8_t v_isShared_365_; uint8_t v_isSharedCheck_369_; 
lean_dec_ref(v_b_345_);
v_a_362_ = lean_ctor_get(v___x_358_, 0);
v_isSharedCheck_369_ = !lean_is_exclusive(v___x_358_);
if (v_isSharedCheck_369_ == 0)
{
v___x_364_ = v___x_358_;
v_isShared_365_ = v_isSharedCheck_369_;
goto v_resetjp_363_;
}
else
{
lean_inc(v_a_362_);
lean_dec(v___x_358_);
v___x_364_ = lean_box(0);
v_isShared_365_ = v_isSharedCheck_369_;
goto v_resetjp_363_;
}
v_resetjp_363_:
{
lean_object* v___x_367_; 
if (v_isShared_365_ == 0)
{
v___x_367_ = v___x_364_;
goto v_reusejp_366_;
}
else
{
lean_object* v_reuseFailAlloc_368_; 
v_reuseFailAlloc_368_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_368_, 0, v_a_362_);
v___x_367_ = v_reuseFailAlloc_368_;
goto v_reusejp_366_;
}
v_reusejp_366_:
{
return v___x_367_;
}
}
}
}
else
{
lean_object* v___x_370_; 
v___x_370_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_370_, 0, v_b_345_);
return v___x_370_;
}
v___jp_351_:
{
size_t v___x_353_; size_t v___x_354_; 
v___x_353_ = ((size_t)1ULL);
v___x_354_ = lean_usize_add(v_i_343_, v___x_353_);
v_i_343_ = v___x_354_;
v_b_345_ = v_a_352_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__6___boxed(lean_object* v_as_371_, lean_object* v_i_372_, lean_object* v_stop_373_, lean_object* v_b_374_, lean_object* v___y_375_, lean_object* v___y_376_, lean_object* v___y_377_, lean_object* v___y_378_, lean_object* v___y_379_){
_start:
{
size_t v_i_boxed_380_; size_t v_stop_boxed_381_; lean_object* v_res_382_; 
v_i_boxed_380_ = lean_unbox_usize(v_i_372_);
lean_dec(v_i_372_);
v_stop_boxed_381_ = lean_unbox_usize(v_stop_373_);
lean_dec(v_stop_373_);
v_res_382_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__6(v_as_371_, v_i_boxed_380_, v_stop_boxed_381_, v_b_374_, v___y_375_, v___y_376_, v___y_377_, v___y_378_);
lean_dec(v___y_378_);
lean_dec_ref(v___y_377_);
lean_dec(v___y_376_);
lean_dec_ref(v___y_375_);
lean_dec_ref(v_as_371_);
return v_res_382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___redArg___lam__0(lean_object* v_k_383_, lean_object* v_b_384_, lean_object* v___y_385_, lean_object* v___y_386_, lean_object* v___y_387_, lean_object* v___y_388_){
_start:
{
lean_object* v___x_390_; 
lean_inc(v___y_388_);
lean_inc_ref(v___y_387_);
lean_inc(v___y_386_);
lean_inc_ref(v___y_385_);
v___x_390_ = lean_apply_6(v_k_383_, v_b_384_, v___y_385_, v___y_386_, v___y_387_, v___y_388_, lean_box(0));
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___redArg___lam__0___boxed(lean_object* v_k_391_, lean_object* v_b_392_, lean_object* v___y_393_, lean_object* v___y_394_, lean_object* v___y_395_, lean_object* v___y_396_, lean_object* v___y_397_){
_start:
{
lean_object* v_res_398_; 
v_res_398_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___redArg___lam__0(v_k_391_, v_b_392_, v___y_393_, v___y_394_, v___y_395_, v___y_396_);
lean_dec(v___y_396_);
lean_dec_ref(v___y_395_);
lean_dec(v___y_394_);
lean_dec_ref(v___y_393_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___redArg(lean_object* v_name_399_, uint8_t v_bi_400_, lean_object* v_type_401_, lean_object* v_k_402_, uint8_t v_kind_403_, lean_object* v___y_404_, lean_object* v___y_405_, lean_object* v___y_406_, lean_object* v___y_407_){
_start:
{
lean_object* v___f_409_; lean_object* v___x_410_; 
v___f_409_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___redArg___lam__0___boxed), 7, 1);
lean_closure_set(v___f_409_, 0, v_k_402_);
v___x_410_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_399_, v_bi_400_, v_type_401_, v___f_409_, v_kind_403_, v___y_404_, v___y_405_, v___y_406_, v___y_407_);
if (lean_obj_tag(v___x_410_) == 0)
{
lean_object* v_a_411_; lean_object* v___x_413_; uint8_t v_isShared_414_; uint8_t v_isSharedCheck_418_; 
v_a_411_ = lean_ctor_get(v___x_410_, 0);
v_isSharedCheck_418_ = !lean_is_exclusive(v___x_410_);
if (v_isSharedCheck_418_ == 0)
{
v___x_413_ = v___x_410_;
v_isShared_414_ = v_isSharedCheck_418_;
goto v_resetjp_412_;
}
else
{
lean_inc(v_a_411_);
lean_dec(v___x_410_);
v___x_413_ = lean_box(0);
v_isShared_414_ = v_isSharedCheck_418_;
goto v_resetjp_412_;
}
v_resetjp_412_:
{
lean_object* v___x_416_; 
if (v_isShared_414_ == 0)
{
v___x_416_ = v___x_413_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_417_; 
v_reuseFailAlloc_417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_417_, 0, v_a_411_);
v___x_416_ = v_reuseFailAlloc_417_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
return v___x_416_;
}
}
}
else
{
lean_object* v_a_419_; lean_object* v___x_421_; uint8_t v_isShared_422_; uint8_t v_isSharedCheck_426_; 
v_a_419_ = lean_ctor_get(v___x_410_, 0);
v_isSharedCheck_426_ = !lean_is_exclusive(v___x_410_);
if (v_isSharedCheck_426_ == 0)
{
v___x_421_ = v___x_410_;
v_isShared_422_ = v_isSharedCheck_426_;
goto v_resetjp_420_;
}
else
{
lean_inc(v_a_419_);
lean_dec(v___x_410_);
v___x_421_ = lean_box(0);
v_isShared_422_ = v_isSharedCheck_426_;
goto v_resetjp_420_;
}
v_resetjp_420_:
{
lean_object* v___x_424_; 
if (v_isShared_422_ == 0)
{
v___x_424_ = v___x_421_;
goto v_reusejp_423_;
}
else
{
lean_object* v_reuseFailAlloc_425_; 
v_reuseFailAlloc_425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_425_, 0, v_a_419_);
v___x_424_ = v_reuseFailAlloc_425_;
goto v_reusejp_423_;
}
v_reusejp_423_:
{
return v___x_424_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___redArg___boxed(lean_object* v_name_427_, lean_object* v_bi_428_, lean_object* v_type_429_, lean_object* v_k_430_, lean_object* v_kind_431_, lean_object* v___y_432_, lean_object* v___y_433_, lean_object* v___y_434_, lean_object* v___y_435_, lean_object* v___y_436_){
_start:
{
uint8_t v_bi_boxed_437_; uint8_t v_kind_boxed_438_; lean_object* v_res_439_; 
v_bi_boxed_437_ = lean_unbox(v_bi_428_);
v_kind_boxed_438_ = lean_unbox(v_kind_431_);
v_res_439_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___redArg(v_name_427_, v_bi_boxed_437_, v_type_429_, v_k_430_, v_kind_boxed_438_, v___y_432_, v___y_433_, v___y_434_, v___y_435_);
lean_dec(v___y_435_);
lean_dec_ref(v___y_434_);
lean_dec(v___y_433_);
lean_dec_ref(v___y_432_);
return v_res_439_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8___redArg(lean_object* v_name_440_, lean_object* v_type_441_, lean_object* v_k_442_, lean_object* v___y_443_, lean_object* v___y_444_, lean_object* v___y_445_, lean_object* v___y_446_){
_start:
{
uint8_t v___x_448_; uint8_t v___x_449_; lean_object* v___x_450_; 
v___x_448_ = 0;
v___x_449_ = 0;
v___x_450_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___redArg(v_name_440_, v___x_448_, v_type_441_, v_k_442_, v___x_449_, v___y_443_, v___y_444_, v___y_445_, v___y_446_);
return v___x_450_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8___redArg___boxed(lean_object* v_name_451_, lean_object* v_type_452_, lean_object* v_k_453_, lean_object* v___y_454_, lean_object* v___y_455_, lean_object* v___y_456_, lean_object* v___y_457_, lean_object* v___y_458_){
_start:
{
lean_object* v_res_459_; 
v_res_459_ = l_Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8___redArg(v_name_451_, v_type_452_, v_k_453_, v___y_454_, v___y_455_, v___y_456_, v___y_457_);
lean_dec(v___y_457_);
lean_dec_ref(v___y_456_);
lean_dec(v___y_455_);
lean_dec_ref(v___y_454_);
return v_res_459_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_MVarId_rewrite_spec__4_spec__6(lean_object* v_a_460_, lean_object* v_as_461_, size_t v_i_462_, size_t v_stop_463_){
_start:
{
uint8_t v___x_464_; 
v___x_464_ = lean_usize_dec_eq(v_i_462_, v_stop_463_);
if (v___x_464_ == 0)
{
lean_object* v___x_465_; uint8_t v___x_466_; 
v___x_465_ = lean_array_uget_borrowed(v_as_461_, v_i_462_);
v___x_466_ = l_Lean_instBEqMVarId_beq(v_a_460_, v___x_465_);
if (v___x_466_ == 0)
{
size_t v___x_467_; size_t v___x_468_; 
v___x_467_ = ((size_t)1ULL);
v___x_468_ = lean_usize_add(v_i_462_, v___x_467_);
v_i_462_ = v___x_468_;
goto _start;
}
else
{
return v___x_466_;
}
}
else
{
uint8_t v___x_470_; 
v___x_470_ = 0;
return v___x_470_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_MVarId_rewrite_spec__4_spec__6___boxed(lean_object* v_a_471_, lean_object* v_as_472_, lean_object* v_i_473_, lean_object* v_stop_474_){
_start:
{
size_t v_i_boxed_475_; size_t v_stop_boxed_476_; uint8_t v_res_477_; lean_object* v_r_478_; 
v_i_boxed_475_ = lean_unbox_usize(v_i_473_);
lean_dec(v_i_473_);
v_stop_boxed_476_ = lean_unbox_usize(v_stop_474_);
lean_dec(v_stop_474_);
v_res_477_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_MVarId_rewrite_spec__4_spec__6(v_a_471_, v_as_472_, v_i_boxed_475_, v_stop_boxed_476_);
lean_dec_ref(v_as_472_);
lean_dec(v_a_471_);
v_r_478_ = lean_box(v_res_477_);
return v_r_478_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_MVarId_rewrite_spec__4(lean_object* v_as_479_, lean_object* v_a_480_){
_start:
{
lean_object* v___x_481_; lean_object* v___x_482_; uint8_t v___x_483_; 
v___x_481_ = lean_unsigned_to_nat(0u);
v___x_482_ = lean_array_get_size(v_as_479_);
v___x_483_ = lean_nat_dec_lt(v___x_481_, v___x_482_);
if (v___x_483_ == 0)
{
return v___x_483_;
}
else
{
size_t v___x_484_; size_t v___x_485_; uint8_t v___x_486_; 
v___x_484_ = ((size_t)0ULL);
v___x_485_ = lean_usize_of_nat(v___x_482_);
v___x_486_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_MVarId_rewrite_spec__4_spec__6(v_a_480_, v_as_479_, v___x_484_, v___x_485_);
return v___x_486_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_MVarId_rewrite_spec__4___boxed(lean_object* v_as_487_, lean_object* v_a_488_){
_start:
{
uint8_t v_res_489_; lean_object* v_r_490_; 
v_res_489_ = l_Array_contains___at___00Lean_MVarId_rewrite_spec__4(v_as_487_, v_a_488_);
lean_dec(v_a_488_);
lean_dec_ref(v_as_487_);
v_r_490_ = lean_box(v_res_489_);
return v_r_490_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__5(lean_object* v_a_491_, lean_object* v_as_492_, size_t v_i_493_, size_t v_stop_494_, lean_object* v_b_495_){
_start:
{
lean_object* v___y_497_; uint8_t v___x_501_; 
v___x_501_ = lean_usize_dec_eq(v_i_493_, v_stop_494_);
if (v___x_501_ == 0)
{
lean_object* v___x_502_; uint8_t v___x_503_; 
v___x_502_ = lean_array_uget_borrowed(v_as_492_, v_i_493_);
v___x_503_ = l_Array_contains___at___00Lean_MVarId_rewrite_spec__4(v_a_491_, v___x_502_);
if (v___x_503_ == 0)
{
lean_object* v___x_504_; 
lean_inc(v___x_502_);
v___x_504_ = lean_array_push(v_b_495_, v___x_502_);
v___y_497_ = v___x_504_;
goto v___jp_496_;
}
else
{
v___y_497_ = v_b_495_;
goto v___jp_496_;
}
}
else
{
return v_b_495_;
}
v___jp_496_:
{
size_t v___x_498_; size_t v___x_499_; 
v___x_498_ = ((size_t)1ULL);
v___x_499_ = lean_usize_add(v_i_493_, v___x_498_);
v_i_493_ = v___x_499_;
v_b_495_ = v___y_497_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__5___boxed(lean_object* v_a_505_, lean_object* v_as_506_, lean_object* v_i_507_, lean_object* v_stop_508_, lean_object* v_b_509_){
_start:
{
size_t v_i_boxed_510_; size_t v_stop_boxed_511_; lean_object* v_res_512_; 
v_i_boxed_510_ = lean_unbox_usize(v_i_507_);
lean_dec(v_i_507_);
v_stop_boxed_511_ = lean_unbox_usize(v_stop_508_);
lean_dec(v_stop_508_);
v_res_512_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__5(v_a_505_, v_as_506_, v_i_boxed_510_, v_stop_boxed_511_, v_b_509_);
lean_dec_ref(v_as_506_);
lean_dec_ref(v_a_505_);
return v_res_512_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg(lean_object* v_msg_513_, lean_object* v___y_514_, lean_object* v___y_515_, lean_object* v___y_516_, lean_object* v___y_517_){
_start:
{
lean_object* v_ref_519_; lean_object* v___x_520_; lean_object* v_a_521_; lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_529_; 
v_ref_519_ = lean_ctor_get(v___y_516_, 2);
v___x_520_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_MVarId_rewrite_spec__2_spec__3(v_msg_513_, v___y_514_, v___y_515_, v___y_516_, v___y_517_);
v_a_521_ = lean_ctor_get(v___x_520_, 0);
v_isSharedCheck_529_ = !lean_is_exclusive(v___x_520_);
if (v_isSharedCheck_529_ == 0)
{
v___x_523_ = v___x_520_;
v_isShared_524_ = v_isSharedCheck_529_;
goto v_resetjp_522_;
}
else
{
lean_inc(v_a_521_);
lean_dec(v___x_520_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_529_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
lean_object* v___x_525_; lean_object* v___x_527_; 
lean_inc(v_ref_519_);
v___x_525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_525_, 0, v_ref_519_);
lean_ctor_set(v___x_525_, 1, v_a_521_);
if (v_isShared_524_ == 0)
{
lean_ctor_set_tag(v___x_523_, 1);
lean_ctor_set(v___x_523_, 0, v___x_525_);
v___x_527_ = v___x_523_;
goto v_reusejp_526_;
}
else
{
lean_object* v_reuseFailAlloc_528_; 
v_reuseFailAlloc_528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_528_, 0, v___x_525_);
v___x_527_ = v_reuseFailAlloc_528_;
goto v_reusejp_526_;
}
v_reusejp_526_:
{
return v___x_527_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg___boxed(lean_object* v_msg_530_, lean_object* v___y_531_, lean_object* v___y_532_, lean_object* v___y_533_, lean_object* v___y_534_, lean_object* v___y_535_){
_start:
{
lean_object* v_res_536_; 
v_res_536_ = l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg(v_msg_530_, v___y_531_, v___y_532_, v___y_533_, v___y_534_);
lean_dec(v___y_534_);
lean_dec_ref(v___y_533_);
lean_dec(v___y_532_);
lean_dec_ref(v___y_531_);
return v_res_536_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__1(void){
_start:
{
lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_538_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__0));
v___x_539_ = l_Lean_stringToMessageData(v___x_538_);
return v___x_539_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__3(void){
_start:
{
lean_object* v___x_541_; lean_object* v___x_542_; 
v___x_541_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__2));
v___x_542_ = l_Lean_stringToMessageData(v___x_541_);
return v___x_542_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__8(void){
_start:
{
lean_object* v___x_549_; lean_object* v___x_550_; 
v___x_549_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__7));
v___x_550_ = l_Lean_stringToMessageData(v___x_549_);
return v___x_550_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__10(void){
_start:
{
lean_object* v___x_552_; lean_object* v___x_553_; 
v___x_552_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__9));
v___x_553_ = l_Lean_stringToMessageData(v___x_552_);
return v___x_553_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__12(void){
_start:
{
lean_object* v___x_555_; lean_object* v___x_556_; 
v___x_555_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__11));
v___x_556_ = l_Lean_stringToMessageData(v___x_555_);
return v___x_556_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__16(void){
_start:
{
lean_object* v___x_561_; lean_object* v___x_562_; 
v___x_561_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__15));
v___x_562_ = l_Lean_stringToMessageData(v___x_561_);
return v___x_562_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__18(void){
_start:
{
lean_object* v___x_564_; lean_object* v___x_565_; 
v___x_564_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__17));
v___x_565_ = l_Lean_stringToMessageData(v___x_564_);
return v___x_565_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__20(void){
_start:
{
lean_object* v___x_567_; lean_object* v___x_568_; 
v___x_567_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__19));
v___x_568_ = l_Lean_stringToMessageData(v___x_567_);
return v___x_568_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__22(void){
_start:
{
lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_570_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__21));
v___x_571_ = l_Lean_stringToMessageData(v___x_570_);
return v___x_571_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__27(void){
_start:
{
lean_object* v___x_578_; lean_object* v___x_579_; 
v___x_578_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__26));
v___x_579_ = l_Lean_stringToMessageData(v___x_578_);
return v___x_579_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__31(void){
_start:
{
lean_object* v___x_584_; lean_object* v___x_585_; 
v___x_584_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__30));
v___x_585_ = l_Lean_stringToMessageData(v___x_584_);
return v___x_585_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__33(void){
_start:
{
lean_object* v___x_587_; lean_object* v___x_588_; 
v___x_587_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__32));
v___x_588_ = l_Lean_stringToMessageData(v___x_587_);
return v___x_588_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__35(void){
_start:
{
lean_object* v___x_590_; lean_object* v___x_591_; 
v___x_590_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__34));
v___x_591_ = l_Lean_stringToMessageData(v___x_590_);
return v___x_591_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__42(void){
_start:
{
lean_object* v___x_599_; lean_object* v___x_600_; 
v___x_599_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__41));
v___x_600_ = l_Lean_stringToMessageData(v___x_599_);
return v___x_600_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__44(void){
_start:
{
lean_object* v___x_602_; lean_object* v___x_603_; 
v___x_602_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__43));
v___x_603_ = l_Lean_stringToMessageData(v___x_602_);
return v___x_603_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__46(void){
_start:
{
lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_605_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__45));
v___x_606_ = l_Lean_stringToMessageData(v___x_605_);
return v___x_606_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__2___closed__53(void){
_start:
{
lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; 
v___x_615_ = lean_box(0);
v___x_616_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__52));
v___x_617_ = l_Lean_mkConst(v___x_616_, v___x_615_);
return v___x_617_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__2(lean_object* v_mvarId_618_, lean_object* v___x_619_, lean_object* v_heq_620_, lean_object* v___f_621_, lean_object* v_e_622_, lean_object* v_config_623_, lean_object* v___x_624_, uint8_t v_symm_625_, lean_object* v___y_626_, lean_object* v___y_627_, lean_object* v___y_628_, lean_object* v___y_629_){
_start:
{
lean_object* v___y_632_; lean_object* v___y_633_; lean_object* v___y_634_; lean_object* v___y_635_; lean_object* v___y_636_; lean_object* v___y_637_; lean_object* v___y_638_; lean_object* v___y_651_; lean_object* v___y_652_; lean_object* v___y_653_; lean_object* v___y_654_; lean_object* v___x_659_; 
lean_inc(v___x_619_);
lean_inc(v_mvarId_618_);
v___x_659_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_618_, v___x_619_, v___y_626_, v___y_627_, v___y_628_, v___y_629_);
if (lean_obj_tag(v___x_659_) == 0)
{
lean_object* v___x_660_; 
lean_dec_ref_known(v___x_659_, 1);
lean_inc(v___y_629_);
lean_inc_ref(v___y_628_);
lean_inc(v___y_627_);
lean_inc_ref(v___y_626_);
lean_inc_ref(v_heq_620_);
v___x_660_ = lean_infer_type(v_heq_620_, v___y_626_, v___y_627_, v___y_628_, v___y_629_);
if (lean_obj_tag(v___x_660_) == 0)
{
lean_object* v_a_661_; lean_object* v___x_662_; lean_object* v_a_663_; lean_object* v___x_665_; uint8_t v_isShared_666_; uint8_t v_isSharedCheck_1200_; 
v_a_661_ = lean_ctor_get(v___x_660_, 0);
lean_inc(v_a_661_);
lean_dec_ref_known(v___x_660_, 1);
v___x_662_ = l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(v_a_661_, v___y_627_);
v_a_663_ = lean_ctor_get(v___x_662_, 0);
v_isSharedCheck_1200_ = !lean_is_exclusive(v___x_662_);
if (v_isSharedCheck_1200_ == 0)
{
v___x_665_ = v___x_662_;
v_isShared_666_ = v_isSharedCheck_1200_;
goto v_resetjp_664_;
}
else
{
lean_inc(v_a_663_);
lean_dec(v___x_662_);
v___x_665_ = lean_box(0);
v_isShared_666_ = v_isSharedCheck_1200_;
goto v_resetjp_664_;
}
v_resetjp_664_:
{
lean_object* v___x_667_; uint8_t v___x_668_; lean_object* v___x_669_; 
v___x_667_ = lean_box(0);
v___x_668_ = 0;
v___x_669_ = l_Lean_Meta_forallMetaTelescopeReducing(v_a_663_, v___x_667_, v___x_668_, v___y_626_, v___y_627_, v___y_628_, v___y_629_);
if (lean_obj_tag(v___x_669_) == 0)
{
lean_object* v_a_670_; lean_object* v_snd_671_; lean_object* v_fst_672_; lean_object* v___x_674_; uint8_t v_isShared_675_; uint8_t v_isSharedCheck_1191_; 
v_a_670_ = lean_ctor_get(v___x_669_, 0);
lean_inc(v_a_670_);
lean_dec_ref_known(v___x_669_, 1);
v_snd_671_ = lean_ctor_get(v_a_670_, 1);
v_fst_672_ = lean_ctor_get(v_a_670_, 0);
v_isSharedCheck_1191_ = !lean_is_exclusive(v_a_670_);
if (v_isSharedCheck_1191_ == 0)
{
v___x_674_ = v_a_670_;
v_isShared_675_ = v_isSharedCheck_1191_;
goto v_resetjp_673_;
}
else
{
lean_inc(v_snd_671_);
lean_inc(v_fst_672_);
lean_dec(v_a_670_);
v___x_674_ = lean_box(0);
v_isShared_675_ = v_isSharedCheck_1191_;
goto v_resetjp_673_;
}
v_resetjp_673_:
{
lean_object* v_fst_676_; lean_object* v_snd_677_; lean_object* v___x_679_; uint8_t v_isShared_680_; uint8_t v_isSharedCheck_1190_; 
v_fst_676_ = lean_ctor_get(v_snd_671_, 0);
v_snd_677_ = lean_ctor_get(v_snd_671_, 1);
v_isSharedCheck_1190_ = !lean_is_exclusive(v_snd_671_);
if (v_isSharedCheck_1190_ == 0)
{
v___x_679_ = v_snd_671_;
v_isShared_680_ = v_isSharedCheck_1190_;
goto v_resetjp_678_;
}
else
{
lean_inc(v_snd_677_);
lean_inc(v_fst_676_);
lean_dec(v_snd_671_);
v___x_679_ = lean_box(0);
v_isShared_680_ = v_isSharedCheck_1190_;
goto v_resetjp_678_;
}
v_resetjp_678_:
{
size_t v___y_682_; lean_object* v___y_683_; lean_object* v___y_684_; lean_object* v___y_685_; lean_object* v___y_686_; lean_object* v___y_687_; lean_object* v___y_688_; lean_object* v___y_689_; lean_object* v_a_690_; lean_object* v___y_716_; lean_object* v___y_717_; lean_object* v___y_718_; lean_object* v___y_719_; lean_object* v___y_720_; lean_object* v___y_721_; uint8_t v___y_722_; lean_object* v___y_752_; lean_object* v___y_753_; lean_object* v___y_754_; lean_object* v___y_755_; lean_object* v___y_756_; lean_object* v___y_757_; lean_object* v___y_758_; lean_object* v___y_759_; lean_object* v___y_760_; lean_object* v___y_761_; lean_object* v___y_762_; lean_object* v___y_799_; lean_object* v___y_800_; lean_object* v___y_801_; lean_object* v___y_802_; lean_object* v___y_803_; lean_object* v___y_804_; lean_object* v___y_805_; lean_object* v___y_806_; lean_object* v___y_807_; lean_object* v___y_808_; lean_object* v___y_809_; lean_object* v___y_810_; lean_object* v___y_811_; lean_object* v___y_812_; lean_object* v___y_850_; lean_object* v___y_851_; lean_object* v___y_852_; lean_object* v___y_853_; lean_object* v___y_854_; lean_object* v___y_855_; lean_object* v___y_856_; lean_object* v_eNew_857_; lean_object* v___y_858_; lean_object* v___y_859_; lean_object* v___y_860_; lean_object* v___y_861_; lean_object* v___y_927_; lean_object* v___y_928_; lean_object* v___y_929_; lean_object* v___y_930_; lean_object* v___y_931_; lean_object* v___y_932_; lean_object* v___y_933_; lean_object* v___y_934_; lean_object* v___y_935_; lean_object* v___y_936_; lean_object* v___y_952_; lean_object* v___y_953_; lean_object* v___y_954_; lean_object* v___y_955_; lean_object* v___y_956_; lean_object* v_eAbst_957_; lean_object* v___y_958_; lean_object* v___y_959_; lean_object* v___y_960_; lean_object* v___y_961_; lean_object* v___y_1014_; lean_object* v___y_1015_; lean_object* v___y_1016_; lean_object* v___y_1017_; lean_object* v___y_1018_; lean_object* v___y_1019_; lean_object* v___y_1020_; lean_object* v___y_1021_; lean_object* v___y_1086_; lean_object* v_heq_1087_; lean_object* v_heqType_1088_; lean_object* v_lhs_1089_; lean_object* v_rhs_1090_; lean_object* v___y_1091_; lean_object* v___y_1092_; lean_object* v___y_1093_; lean_object* v___y_1094_; lean_object* v_heq_1114_; lean_object* v_heqType_1115_; lean_object* v___y_1116_; lean_object* v___y_1117_; lean_object* v___y_1118_; lean_object* v___y_1119_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; uint8_t v___x_1174_; 
lean_inc_ref(v_heq_620_);
v___x_1171_ = l_Lean_mkAppN(v_heq_620_, v_fst_672_);
v___x_1172_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__50));
v___x_1173_ = lean_unsigned_to_nat(2u);
v___x_1174_ = l_Lean_Expr_isAppOfArity(v_snd_677_, v___x_1172_, v___x_1173_);
if (v___x_1174_ == 0)
{
v_heq_1114_ = v___x_1171_;
v_heqType_1115_ = v_snd_677_;
v___y_1116_ = v___y_626_;
v___y_1117_ = v___y_627_;
v___y_1118_ = v___y_628_;
v___y_1119_ = v___y_629_;
goto v___jp_1113_;
}
else
{
lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; 
v___x_1175_ = l_Lean_Expr_appFn_x21(v_snd_677_);
v___x_1176_ = l_Lean_Expr_appArg_x21(v___x_1175_);
lean_dec_ref(v___x_1175_);
v___x_1177_ = l_Lean_Expr_appArg_x21(v_snd_677_);
lean_dec(v_snd_677_);
lean_inc_ref(v___x_1177_);
lean_inc_ref(v___x_1176_);
v___x_1178_ = l_Lean_Meta_mkEq(v___x_1176_, v___x_1177_, v___y_626_, v___y_627_, v___y_628_, v___y_629_);
if (lean_obj_tag(v___x_1178_) == 0)
{
lean_object* v_a_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; 
v_a_1179_ = lean_ctor_get(v___x_1178_, 0);
lean_inc(v_a_1179_);
lean_dec_ref_known(v___x_1178_, 1);
v___x_1180_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__53, &l_Lean_MVarId_rewrite___lam__2___closed__53_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__53);
v___x_1181_ = l_Lean_mkApp3(v___x_1180_, v___x_1176_, v___x_1177_, v___x_1171_);
v_heq_1114_ = v___x_1181_;
v_heqType_1115_ = v_a_1179_;
v___y_1116_ = v___y_626_;
v___y_1117_ = v___y_627_;
v___y_1118_ = v___y_628_;
v___y_1119_ = v___y_629_;
goto v___jp_1113_;
}
else
{
lean_object* v_a_1182_; lean_object* v___x_1184_; uint8_t v_isShared_1185_; uint8_t v_isSharedCheck_1189_; 
lean_dec_ref(v___x_1177_);
lean_dec_ref(v___x_1176_);
lean_dec_ref(v___x_1171_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec(v___y_629_);
lean_dec_ref(v___y_628_);
lean_dec(v___y_627_);
lean_dec_ref(v___y_626_);
lean_dec_ref(v___x_624_);
lean_dec_ref(v_config_623_);
lean_dec_ref(v_e_622_);
lean_dec_ref(v___f_621_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_1182_ = lean_ctor_get(v___x_1178_, 0);
v_isSharedCheck_1189_ = !lean_is_exclusive(v___x_1178_);
if (v_isSharedCheck_1189_ == 0)
{
v___x_1184_ = v___x_1178_;
v_isShared_1185_ = v_isSharedCheck_1189_;
goto v_resetjp_1183_;
}
else
{
lean_inc(v_a_1182_);
lean_dec(v___x_1178_);
v___x_1184_ = lean_box(0);
v_isShared_1185_ = v_isSharedCheck_1189_;
goto v_resetjp_1183_;
}
v_resetjp_1183_:
{
lean_object* v___x_1187_; 
if (v_isShared_1185_ == 0)
{
v___x_1187_ = v___x_1184_;
goto v_reusejp_1186_;
}
else
{
lean_object* v_reuseFailAlloc_1188_; 
v_reuseFailAlloc_1188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1188_, 0, v_a_1182_);
v___x_1187_ = v_reuseFailAlloc_1188_;
goto v_reusejp_1186_;
}
v_reusejp_1186_:
{
return v___x_1187_;
}
}
}
}
v___jp_681_:
{
lean_object* v___x_691_; 
v___x_691_ = l_Lean_Meta_appendParentTag(v_mvarId_618_, v_fst_672_, v_fst_676_, v___y_689_, v___y_684_, v___y_687_, v___y_686_);
lean_dec(v_fst_676_);
lean_dec(v_fst_672_);
if (lean_obj_tag(v___x_691_) == 0)
{
lean_object* v___x_692_; 
lean_dec_ref_known(v___x_691_, 1);
v___x_692_ = l_Lean_Meta_getMVarsNoDelayed(v_heq_620_, v___y_689_, v___y_684_, v___y_687_, v___y_686_);
lean_dec(v___y_686_);
lean_dec_ref(v___y_687_);
lean_dec(v___y_684_);
lean_dec_ref(v___y_689_);
if (lean_obj_tag(v___x_692_) == 0)
{
lean_object* v_a_693_; lean_object* v___x_694_; lean_object* v___x_695_; uint8_t v___x_696_; 
v_a_693_ = lean_ctor_get(v___x_692_, 0);
lean_inc(v_a_693_);
lean_dec_ref_known(v___x_692_, 1);
v___x_694_ = lean_array_get_size(v_a_693_);
v___x_695_ = lean_mk_empty_array_with_capacity(v___y_688_);
v___x_696_ = lean_nat_dec_lt(v___y_688_, v___x_694_);
if (v___x_696_ == 0)
{
lean_dec(v_a_693_);
v___y_651_ = v___y_683_;
v___y_652_ = v___y_685_;
v___y_653_ = v_a_690_;
v___y_654_ = v___x_695_;
goto v___jp_650_;
}
else
{
size_t v___x_697_; lean_object* v___x_698_; 
v___x_697_ = lean_usize_of_nat(v___x_694_);
v___x_698_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__5(v_a_690_, v_a_693_, v___y_682_, v___x_697_, v___x_695_);
lean_dec(v_a_693_);
v___y_651_ = v___y_683_;
v___y_652_ = v___y_685_;
v___y_653_ = v_a_690_;
v___y_654_ = v___x_698_;
goto v___jp_650_;
}
}
else
{
lean_object* v_a_699_; lean_object* v___x_701_; uint8_t v_isShared_702_; uint8_t v_isSharedCheck_706_; 
lean_dec_ref(v_a_690_);
lean_dec_ref(v___y_685_);
lean_dec_ref(v___y_683_);
v_a_699_ = lean_ctor_get(v___x_692_, 0);
v_isSharedCheck_706_ = !lean_is_exclusive(v___x_692_);
if (v_isSharedCheck_706_ == 0)
{
v___x_701_ = v___x_692_;
v_isShared_702_ = v_isSharedCheck_706_;
goto v_resetjp_700_;
}
else
{
lean_inc(v_a_699_);
lean_dec(v___x_692_);
v___x_701_ = lean_box(0);
v_isShared_702_ = v_isSharedCheck_706_;
goto v_resetjp_700_;
}
v_resetjp_700_:
{
lean_object* v___x_704_; 
if (v_isShared_702_ == 0)
{
v___x_704_ = v___x_701_;
goto v_reusejp_703_;
}
else
{
lean_object* v_reuseFailAlloc_705_; 
v_reuseFailAlloc_705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_705_, 0, v_a_699_);
v___x_704_ = v_reuseFailAlloc_705_;
goto v_reusejp_703_;
}
v_reusejp_703_:
{
return v___x_704_;
}
}
}
}
else
{
lean_object* v_a_707_; lean_object* v___x_709_; uint8_t v_isShared_710_; uint8_t v_isSharedCheck_714_; 
lean_dec_ref(v_a_690_);
lean_dec_ref(v___y_689_);
lean_dec_ref(v___y_687_);
lean_dec(v___y_686_);
lean_dec_ref(v___y_685_);
lean_dec(v___y_684_);
lean_dec_ref(v___y_683_);
lean_dec_ref(v_heq_620_);
v_a_707_ = lean_ctor_get(v___x_691_, 0);
v_isSharedCheck_714_ = !lean_is_exclusive(v___x_691_);
if (v_isSharedCheck_714_ == 0)
{
v___x_709_ = v___x_691_;
v_isShared_710_ = v_isSharedCheck_714_;
goto v_resetjp_708_;
}
else
{
lean_inc(v_a_707_);
lean_dec(v___x_691_);
v___x_709_ = lean_box(0);
v_isShared_710_ = v_isSharedCheck_714_;
goto v_resetjp_708_;
}
v_resetjp_708_:
{
lean_object* v___x_712_; 
if (v_isShared_710_ == 0)
{
v___x_712_ = v___x_709_;
goto v_reusejp_711_;
}
else
{
lean_object* v_reuseFailAlloc_713_; 
v_reuseFailAlloc_713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_713_, 0, v_a_707_);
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
v___jp_715_:
{
uint8_t v___x_723_; lean_object* v___x_724_; 
v___x_723_ = 0;
lean_inc(v_fst_676_);
lean_inc(v_mvarId_618_);
v___x_724_ = l_Lean_Meta_postprocessAppMVars(v___x_619_, v_mvarId_618_, v_fst_672_, v_fst_676_, v___y_722_, v___x_723_, v___y_721_, v___y_717_, v___y_720_, v___y_719_);
if (lean_obj_tag(v___x_724_) == 0)
{
size_t v_sz_725_; size_t v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; uint8_t v___x_731_; 
lean_dec_ref_known(v___x_724_, 1);
v_sz_725_ = lean_array_size(v_fst_672_);
v___x_726_ = ((size_t)0ULL);
lean_inc(v_fst_672_);
v___x_727_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_rewrite_spec__3(v_sz_725_, v___x_726_, v_fst_672_);
v___x_728_ = lean_unsigned_to_nat(0u);
v___x_729_ = lean_array_get_size(v___x_727_);
v___x_730_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__4));
v___x_731_ = lean_nat_dec_lt(v___x_728_, v___x_729_);
if (v___x_731_ == 0)
{
lean_dec_ref(v___x_727_);
v___y_682_ = v___x_726_;
v___y_683_ = v___y_716_;
v___y_684_ = v___y_717_;
v___y_685_ = v___y_718_;
v___y_686_ = v___y_719_;
v___y_687_ = v___y_720_;
v___y_688_ = v___x_728_;
v___y_689_ = v___y_721_;
v_a_690_ = v___x_730_;
goto v___jp_681_;
}
else
{
size_t v___x_732_; lean_object* v___x_733_; 
v___x_732_ = lean_usize_of_nat(v___x_729_);
v___x_733_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__6(v___x_727_, v___x_726_, v___x_732_, v___x_730_, v___y_721_, v___y_717_, v___y_720_, v___y_719_);
lean_dec_ref(v___x_727_);
if (lean_obj_tag(v___x_733_) == 0)
{
lean_object* v_a_734_; 
v_a_734_ = lean_ctor_get(v___x_733_, 0);
lean_inc(v_a_734_);
lean_dec_ref_known(v___x_733_, 1);
v___y_682_ = v___x_726_;
v___y_683_ = v___y_716_;
v___y_684_ = v___y_717_;
v___y_685_ = v___y_718_;
v___y_686_ = v___y_719_;
v___y_687_ = v___y_720_;
v___y_688_ = v___x_728_;
v___y_689_ = v___y_721_;
v_a_690_ = v_a_734_;
goto v___jp_681_;
}
else
{
lean_object* v_a_735_; lean_object* v___x_737_; uint8_t v_isShared_738_; uint8_t v_isSharedCheck_742_; 
lean_dec_ref(v___y_721_);
lean_dec_ref(v___y_720_);
lean_dec(v___y_719_);
lean_dec_ref(v___y_718_);
lean_dec(v___y_717_);
lean_dec_ref(v___y_716_);
lean_dec(v_fst_676_);
lean_dec(v_fst_672_);
lean_dec_ref(v_heq_620_);
lean_dec(v_mvarId_618_);
v_a_735_ = lean_ctor_get(v___x_733_, 0);
v_isSharedCheck_742_ = !lean_is_exclusive(v___x_733_);
if (v_isSharedCheck_742_ == 0)
{
v___x_737_ = v___x_733_;
v_isShared_738_ = v_isSharedCheck_742_;
goto v_resetjp_736_;
}
else
{
lean_inc(v_a_735_);
lean_dec(v___x_733_);
v___x_737_ = lean_box(0);
v_isShared_738_ = v_isSharedCheck_742_;
goto v_resetjp_736_;
}
v_resetjp_736_:
{
lean_object* v___x_740_; 
if (v_isShared_738_ == 0)
{
v___x_740_ = v___x_737_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_741_; 
v_reuseFailAlloc_741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_741_, 0, v_a_735_);
v___x_740_ = v_reuseFailAlloc_741_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
return v___x_740_;
}
}
}
}
}
else
{
lean_object* v_a_743_; lean_object* v___x_745_; uint8_t v_isShared_746_; uint8_t v_isSharedCheck_750_; 
lean_dec_ref(v___y_721_);
lean_dec_ref(v___y_720_);
lean_dec(v___y_719_);
lean_dec_ref(v___y_718_);
lean_dec(v___y_717_);
lean_dec_ref(v___y_716_);
lean_dec(v_fst_676_);
lean_dec(v_fst_672_);
lean_dec_ref(v_heq_620_);
lean_dec(v_mvarId_618_);
v_a_743_ = lean_ctor_get(v___x_724_, 0);
v_isSharedCheck_750_ = !lean_is_exclusive(v___x_724_);
if (v_isSharedCheck_750_ == 0)
{
v___x_745_ = v___x_724_;
v_isShared_746_ = v_isSharedCheck_750_;
goto v_resetjp_744_;
}
else
{
lean_inc(v_a_743_);
lean_dec(v___x_724_);
v___x_745_ = lean_box(0);
v_isShared_746_ = v_isSharedCheck_750_;
goto v_resetjp_744_;
}
v_resetjp_744_:
{
lean_object* v___x_748_; 
if (v_isShared_746_ == 0)
{
v___x_748_ = v___x_745_;
goto v_reusejp_747_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v_a_743_);
v___x_748_ = v_reuseFailAlloc_749_;
goto v_reusejp_747_;
}
v_reusejp_747_:
{
return v___x_748_;
}
}
}
}
v___jp_751_:
{
lean_object* v___x_763_; 
lean_inc_ref(v___y_755_);
v___x_763_ = l_Lean_Meta_getLevel(v___y_755_, v___y_759_, v___y_760_, v___y_761_, v___y_762_);
if (lean_obj_tag(v___x_763_) == 0)
{
lean_object* v_a_764_; lean_object* v___x_765_; 
v_a_764_ = lean_ctor_get(v___x_763_, 0);
lean_inc(v_a_764_);
lean_dec_ref_known(v___x_763_, 1);
lean_inc_ref(v___y_753_);
v___x_765_ = l_Lean_Meta_getLevel(v___y_753_, v___y_759_, v___y_760_, v___y_761_, v___y_762_);
if (lean_obj_tag(v___x_765_) == 0)
{
lean_object* v_a_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_770_; 
v_a_766_ = lean_ctor_get(v___x_765_, 0);
lean_inc(v_a_766_);
lean_dec_ref_known(v___x_765_, 1);
v___x_767_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__6));
v___x_768_ = lean_box(0);
if (v_isShared_680_ == 0)
{
lean_ctor_set_tag(v___x_679_, 1);
lean_ctor_set(v___x_679_, 1, v___x_768_);
lean_ctor_set(v___x_679_, 0, v_a_766_);
v___x_770_ = v___x_679_;
goto v_reusejp_769_;
}
else
{
lean_object* v_reuseFailAlloc_781_; 
v_reuseFailAlloc_781_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_781_, 0, v_a_766_);
lean_ctor_set(v_reuseFailAlloc_781_, 1, v___x_768_);
v___x_770_ = v_reuseFailAlloc_781_;
goto v_reusejp_769_;
}
v_reusejp_769_:
{
lean_object* v___x_772_; 
if (v_isShared_675_ == 0)
{
lean_ctor_set_tag(v___x_674_, 1);
lean_ctor_set(v___x_674_, 1, v___x_770_);
lean_ctor_set(v___x_674_, 0, v_a_764_);
v___x_772_ = v___x_674_;
goto v_reusejp_771_;
}
else
{
lean_object* v_reuseFailAlloc_780_; 
v_reuseFailAlloc_780_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_780_, 0, v_a_764_);
lean_ctor_set(v_reuseFailAlloc_780_, 1, v___x_770_);
v___x_772_ = v_reuseFailAlloc_780_;
goto v_reusejp_771_;
}
v_reusejp_771_:
{
lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; uint8_t v___x_777_; 
v___x_773_ = l_Lean_Expr_const___override(v___x_767_, v___x_772_);
v___x_774_ = l_Lean_mkApp6(v___x_773_, v___y_755_, v___y_753_, v___y_754_, v___y_758_, v___y_757_, v___y_752_);
v___x_775_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_761_);
v___x_776_ = l_Lean_Meta_tactic_skipAssignedInstances;
v___x_777_ = l_Lean_Option_get___at___00Lean_MVarId_rewrite_spec__7(v___x_775_, v___x_776_);
lean_dec_ref(v___x_775_);
if (v___x_777_ == 0)
{
uint8_t v___x_778_; 
v___x_778_ = 1;
v___y_716_ = v___x_774_;
v___y_717_ = v___y_760_;
v___y_718_ = v___y_756_;
v___y_719_ = v___y_762_;
v___y_720_ = v___y_761_;
v___y_721_ = v___y_759_;
v___y_722_ = v___x_778_;
goto v___jp_715_;
}
else
{
uint8_t v___x_779_; 
v___x_779_ = 0;
v___y_716_ = v___x_774_;
v___y_717_ = v___y_760_;
v___y_718_ = v___y_756_;
v___y_719_ = v___y_762_;
v___y_720_ = v___y_761_;
v___y_721_ = v___y_759_;
v___y_722_ = v___x_779_;
goto v___jp_715_;
}
}
}
}
else
{
lean_object* v_a_782_; lean_object* v___x_784_; uint8_t v_isShared_785_; uint8_t v_isSharedCheck_789_; 
lean_dec(v_a_764_);
lean_dec(v___y_762_);
lean_dec_ref(v___y_761_);
lean_dec(v___y_760_);
lean_dec_ref(v___y_759_);
lean_dec_ref(v___y_758_);
lean_dec_ref(v___y_757_);
lean_dec_ref(v___y_756_);
lean_dec_ref(v___y_755_);
lean_dec_ref(v___y_754_);
lean_dec_ref(v___y_753_);
lean_dec_ref(v___y_752_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_782_ = lean_ctor_get(v___x_765_, 0);
v_isSharedCheck_789_ = !lean_is_exclusive(v___x_765_);
if (v_isSharedCheck_789_ == 0)
{
v___x_784_ = v___x_765_;
v_isShared_785_ = v_isSharedCheck_789_;
goto v_resetjp_783_;
}
else
{
lean_inc(v_a_782_);
lean_dec(v___x_765_);
v___x_784_ = lean_box(0);
v_isShared_785_ = v_isSharedCheck_789_;
goto v_resetjp_783_;
}
v_resetjp_783_:
{
lean_object* v___x_787_; 
if (v_isShared_785_ == 0)
{
v___x_787_ = v___x_784_;
goto v_reusejp_786_;
}
else
{
lean_object* v_reuseFailAlloc_788_; 
v_reuseFailAlloc_788_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_788_, 0, v_a_782_);
v___x_787_ = v_reuseFailAlloc_788_;
goto v_reusejp_786_;
}
v_reusejp_786_:
{
return v___x_787_;
}
}
}
}
else
{
lean_object* v_a_790_; lean_object* v___x_792_; uint8_t v_isShared_793_; uint8_t v_isSharedCheck_797_; 
lean_dec(v___y_762_);
lean_dec_ref(v___y_761_);
lean_dec(v___y_760_);
lean_dec_ref(v___y_759_);
lean_dec_ref(v___y_758_);
lean_dec_ref(v___y_757_);
lean_dec_ref(v___y_756_);
lean_dec_ref(v___y_755_);
lean_dec_ref(v___y_754_);
lean_dec_ref(v___y_753_);
lean_dec_ref(v___y_752_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_790_ = lean_ctor_get(v___x_763_, 0);
v_isSharedCheck_797_ = !lean_is_exclusive(v___x_763_);
if (v_isSharedCheck_797_ == 0)
{
v___x_792_ = v___x_763_;
v_isShared_793_ = v_isSharedCheck_797_;
goto v_resetjp_791_;
}
else
{
lean_inc(v_a_790_);
lean_dec(v___x_763_);
v___x_792_ = lean_box(0);
v_isShared_793_ = v_isSharedCheck_797_;
goto v_resetjp_791_;
}
v_resetjp_791_:
{
lean_object* v___x_795_; 
if (v_isShared_793_ == 0)
{
v___x_795_ = v___x_792_;
goto v_reusejp_794_;
}
else
{
lean_object* v_reuseFailAlloc_796_; 
v_reuseFailAlloc_796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_796_, 0, v_a_790_);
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
v___jp_798_:
{
lean_object* v___x_813_; 
lean_inc_ref(v___y_808_);
v___x_813_ = l_Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8___redArg(v___y_803_, v___y_808_, v___y_812_, v___y_800_, v___y_799_, v___y_806_, v___y_805_);
if (lean_obj_tag(v___x_813_) == 0)
{
lean_object* v_a_814_; uint8_t v___x_815_; 
v_a_814_ = lean_ctor_get(v___x_813_, 0);
lean_inc(v_a_814_);
lean_dec_ref_known(v___x_813_, 1);
v___x_815_ = lean_unbox(v_a_814_);
lean_dec(v_a_814_);
if (v___x_815_ == 0)
{
lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_830_; 
v___x_816_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__8, &l_Lean_MVarId_rewrite___lam__2___closed__8_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__8);
lean_inc_ref(v___y_810_);
v___x_817_ = l_Lean_MessageData_ofExpr(v___y_810_);
v___x_818_ = l_Lean_indentD(v___x_817_);
v___x_819_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_819_, 0, v___x_816_);
lean_ctor_set(v___x_819_, 1, v___x_818_);
v___x_820_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__10, &l_Lean_MVarId_rewrite___lam__2___closed__10_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__10);
v___x_821_ = l_Lean_indentExpr(v___y_811_);
v___x_822_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_822_, 0, v___x_820_);
lean_ctor_set(v___x_822_, 1, v___x_821_);
v___x_823_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__12, &l_Lean_MVarId_rewrite___lam__2___closed__12_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__12);
v___x_824_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_824_, 0, v___x_822_);
lean_ctor_set(v___x_824_, 1, v___x_823_);
lean_inc_ref(v___y_802_);
v___x_825_ = l_Lean_indentExpr(v___y_802_);
v___x_826_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_826_, 0, v___x_824_);
lean_ctor_set(v___x_826_, 1, v___x_825_);
v___x_827_ = l_Lean_MessageData_note(v___x_826_);
v___x_828_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_828_, 0, v___x_819_);
lean_ctor_set(v___x_828_, 1, v___x_827_);
if (v_isShared_666_ == 0)
{
lean_ctor_set_tag(v___x_665_, 1);
lean_ctor_set(v___x_665_, 0, v___x_828_);
v___x_830_ = v___x_665_;
goto v_reusejp_829_;
}
else
{
lean_object* v_reuseFailAlloc_840_; 
v_reuseFailAlloc_840_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_840_, 0, v___x_828_);
v___x_830_ = v_reuseFailAlloc_840_;
goto v_reusejp_829_;
}
v_reusejp_829_:
{
lean_object* v___x_831_; 
lean_inc(v_mvarId_618_);
lean_inc(v___x_619_);
v___x_831_ = l_Lean_Meta_throwTacticEx___redArg(v___x_619_, v_mvarId_618_, v___x_830_, v___y_800_, v___y_799_, v___y_806_, v___y_805_);
if (lean_obj_tag(v___x_831_) == 0)
{
lean_dec_ref_known(v___x_831_, 1);
v___y_752_ = v___y_807_;
v___y_753_ = v___y_801_;
v___y_754_ = v___y_802_;
v___y_755_ = v___y_808_;
v___y_756_ = v___y_804_;
v___y_757_ = v___y_810_;
v___y_758_ = v___y_809_;
v___y_759_ = v___y_800_;
v___y_760_ = v___y_799_;
v___y_761_ = v___y_806_;
v___y_762_ = v___y_805_;
goto v___jp_751_;
}
else
{
lean_object* v_a_832_; lean_object* v___x_834_; uint8_t v_isShared_835_; uint8_t v_isSharedCheck_839_; 
lean_dec_ref(v___y_810_);
lean_dec_ref(v___y_809_);
lean_dec_ref(v___y_808_);
lean_dec_ref(v___y_807_);
lean_dec_ref(v___y_806_);
lean_dec(v___y_805_);
lean_dec_ref(v___y_804_);
lean_dec_ref(v___y_802_);
lean_dec_ref(v___y_801_);
lean_dec_ref(v___y_800_);
lean_dec(v___y_799_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_832_ = lean_ctor_get(v___x_831_, 0);
v_isSharedCheck_839_ = !lean_is_exclusive(v___x_831_);
if (v_isSharedCheck_839_ == 0)
{
v___x_834_ = v___x_831_;
v_isShared_835_ = v_isSharedCheck_839_;
goto v_resetjp_833_;
}
else
{
lean_inc(v_a_832_);
lean_dec(v___x_831_);
v___x_834_ = lean_box(0);
v_isShared_835_ = v_isSharedCheck_839_;
goto v_resetjp_833_;
}
v_resetjp_833_:
{
lean_object* v___x_837_; 
if (v_isShared_835_ == 0)
{
v___x_837_ = v___x_834_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v_a_832_);
v___x_837_ = v_reuseFailAlloc_838_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
return v___x_837_;
}
}
}
}
}
else
{
lean_dec_ref(v___y_811_);
lean_del_object(v___x_665_);
v___y_752_ = v___y_807_;
v___y_753_ = v___y_801_;
v___y_754_ = v___y_802_;
v___y_755_ = v___y_808_;
v___y_756_ = v___y_804_;
v___y_757_ = v___y_810_;
v___y_758_ = v___y_809_;
v___y_759_ = v___y_800_;
v___y_760_ = v___y_799_;
v___y_761_ = v___y_806_;
v___y_762_ = v___y_805_;
goto v___jp_751_;
}
}
else
{
lean_object* v_a_841_; lean_object* v___x_843_; uint8_t v_isShared_844_; uint8_t v_isSharedCheck_848_; 
lean_dec_ref(v___y_811_);
lean_dec_ref(v___y_810_);
lean_dec_ref(v___y_809_);
lean_dec_ref(v___y_808_);
lean_dec_ref(v___y_807_);
lean_dec_ref(v___y_806_);
lean_dec(v___y_805_);
lean_dec_ref(v___y_804_);
lean_dec_ref(v___y_802_);
lean_dec_ref(v___y_801_);
lean_dec_ref(v___y_800_);
lean_dec(v___y_799_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_841_ = lean_ctor_get(v___x_813_, 0);
v_isSharedCheck_848_ = !lean_is_exclusive(v___x_813_);
if (v_isSharedCheck_848_ == 0)
{
v___x_843_ = v___x_813_;
v_isShared_844_ = v_isSharedCheck_848_;
goto v_resetjp_842_;
}
else
{
lean_inc(v_a_841_);
lean_dec(v___x_813_);
v___x_843_ = lean_box(0);
v_isShared_844_ = v_isSharedCheck_848_;
goto v_resetjp_842_;
}
v_resetjp_842_:
{
lean_object* v___x_846_; 
if (v_isShared_844_ == 0)
{
v___x_846_ = v___x_843_;
goto v_reusejp_845_;
}
else
{
lean_object* v_reuseFailAlloc_847_; 
v_reuseFailAlloc_847_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_847_, 0, v_a_841_);
v___x_846_ = v_reuseFailAlloc_847_;
goto v_reusejp_845_;
}
v_reusejp_845_:
{
return v___x_846_;
}
}
}
}
v___jp_849_:
{
lean_object* v___x_862_; 
lean_inc(v___y_861_);
lean_inc_ref(v___y_860_);
lean_inc(v___y_859_);
lean_inc_ref(v___y_858_);
lean_inc_ref(v___y_856_);
v___x_862_ = lean_infer_type(v___y_856_, v___y_858_, v___y_859_, v___y_860_, v___y_861_);
if (lean_obj_tag(v___x_862_) == 0)
{
lean_object* v_a_863_; lean_object* v___f_864_; lean_object* v___x_865_; uint8_t v___x_866_; lean_object* v___x_867_; uint8_t v___x_868_; lean_object* v___x_869_; 
v_a_863_ = lean_ctor_get(v___x_862_, 0);
lean_inc_n(v_a_863_, 2);
lean_dec_ref_known(v___x_862_, 1);
v___f_864_ = lean_alloc_closure((void*)(l_Lean_MVarId_rewrite___lam__1___boxed), 8, 2);
lean_closure_set(v___f_864_, 0, v___y_850_);
lean_closure_set(v___f_864_, 1, v_a_863_);
v___x_865_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__14));
v___x_866_ = 0;
lean_inc_ref(v___y_853_);
v___x_867_ = l_Lean_mkLambda(v___x_865_, v___x_866_, v___y_853_, v___y_855_);
v___x_868_ = 0;
lean_inc_ref(v___x_867_);
v___x_869_ = l_Lean_Meta_check(v___x_867_, v___x_868_, v___y_858_, v___y_859_, v___y_860_, v___y_861_);
if (lean_obj_tag(v___x_869_) == 0)
{
lean_dec_ref_known(v___x_869_, 1);
v___y_799_ = v___y_859_;
v___y_800_ = v___y_858_;
v___y_801_ = v_a_863_;
v___y_802_ = v___y_852_;
v___y_803_ = v___x_865_;
v___y_804_ = v_eNew_857_;
v___y_805_ = v___y_861_;
v___y_806_ = v___y_860_;
v___y_807_ = v___y_851_;
v___y_808_ = v___y_853_;
v___y_809_ = v___y_854_;
v___y_810_ = v___x_867_;
v___y_811_ = v___y_856_;
v___y_812_ = v___f_864_;
goto v___jp_798_;
}
else
{
lean_object* v_a_870_; lean_object* v___x_872_; uint8_t v_isShared_873_; uint8_t v_isSharedCheck_917_; 
v_a_870_ = lean_ctor_get(v___x_869_, 0);
v_isSharedCheck_917_ = !lean_is_exclusive(v___x_869_);
if (v_isSharedCheck_917_ == 0)
{
v___x_872_ = v___x_869_;
v_isShared_873_ = v_isSharedCheck_917_;
goto v_resetjp_871_;
}
else
{
lean_inc(v_a_870_);
lean_dec(v___x_869_);
v___x_872_ = lean_box(0);
v_isShared_873_ = v_isSharedCheck_917_;
goto v_resetjp_871_;
}
v_resetjp_871_:
{
uint8_t v___x_874_; 
v___x_874_ = l_Lean_Exception_isInterrupt(v_a_870_);
if (v___x_874_ == 0)
{
uint8_t v___x_875_; 
lean_inc(v_a_870_);
v___x_875_ = l_Lean_Exception_isRuntime(v_a_870_);
if (v___x_875_ == 0)
{
lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; 
lean_del_object(v___x_872_);
v___x_876_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__16, &l_Lean_MVarId_rewrite___lam__2___closed__16_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__16);
lean_inc_ref(v___x_867_);
v___x_877_ = l_Lean_MessageData_ofExpr(v___x_867_);
v___x_878_ = l_Lean_indentD(v___x_877_);
v___x_879_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_879_, 0, v___x_876_);
lean_ctor_set(v___x_879_, 1, v___x_878_);
v___x_880_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__18, &l_Lean_MVarId_rewrite___lam__2___closed__18_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__18);
v___x_881_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_881_, 0, v___x_879_);
lean_ctor_set(v___x_881_, 1, v___x_880_);
v___x_882_ = l_Lean_Exception_toMessageData(v_a_870_);
v___x_883_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_883_, 0, v___x_881_);
lean_ctor_set(v___x_883_, 1, v___x_882_);
v___x_884_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__20, &l_Lean_MVarId_rewrite___lam__2___closed__20_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__20);
v___x_885_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_885_, 0, v___x_883_);
lean_ctor_set(v___x_885_, 1, v___x_884_);
v___x_886_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__6));
v___x_887_ = l_Lean_MessageData_ofConstName(v___x_886_, v___x_875_);
v___x_888_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_888_, 0, v___x_885_);
lean_ctor_set(v___x_888_, 1, v___x_887_);
v___x_889_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__22, &l_Lean_MVarId_rewrite___lam__2___closed__22_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__22);
v___x_890_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_890_, 0, v___x_888_);
lean_ctor_set(v___x_890_, 1, v___x_889_);
v___x_891_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__25));
v___x_892_ = l_Lean_MessageData_ofConstName(v___x_891_, v___x_875_);
v___x_893_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_893_, 0, v___x_890_);
lean_ctor_set(v___x_893_, 1, v___x_892_);
v___x_894_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__27, &l_Lean_MVarId_rewrite___lam__2___closed__27_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__27);
v___x_895_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_895_, 0, v___x_893_);
lean_ctor_set(v___x_895_, 1, v___x_894_);
v___x_896_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__29));
v___x_897_ = l_Lean_MessageData_ofConstName(v___x_896_, v___x_875_);
v___x_898_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_898_, 0, v___x_895_);
lean_ctor_set(v___x_898_, 1, v___x_897_);
v___x_899_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__31, &l_Lean_MVarId_rewrite___lam__2___closed__31_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__31);
v___x_900_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_900_, 0, v___x_898_);
lean_ctor_set(v___x_900_, 1, v___x_899_);
v___x_901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_901_, 0, v___x_900_);
lean_inc(v_mvarId_618_);
lean_inc(v___x_619_);
v___x_902_ = l_Lean_Meta_throwTacticEx___redArg(v___x_619_, v_mvarId_618_, v___x_901_, v___y_858_, v___y_859_, v___y_860_, v___y_861_);
if (lean_obj_tag(v___x_902_) == 0)
{
lean_dec_ref_known(v___x_902_, 1);
v___y_799_ = v___y_859_;
v___y_800_ = v___y_858_;
v___y_801_ = v_a_863_;
v___y_802_ = v___y_852_;
v___y_803_ = v___x_865_;
v___y_804_ = v_eNew_857_;
v___y_805_ = v___y_861_;
v___y_806_ = v___y_860_;
v___y_807_ = v___y_851_;
v___y_808_ = v___y_853_;
v___y_809_ = v___y_854_;
v___y_810_ = v___x_867_;
v___y_811_ = v___y_856_;
v___y_812_ = v___f_864_;
goto v___jp_798_;
}
else
{
lean_object* v_a_903_; lean_object* v___x_905_; uint8_t v_isShared_906_; uint8_t v_isSharedCheck_910_; 
lean_dec_ref(v___x_867_);
lean_dec_ref(v___f_864_);
lean_dec(v_a_863_);
lean_dec(v___y_861_);
lean_dec_ref(v___y_860_);
lean_dec(v___y_859_);
lean_dec_ref(v___y_858_);
lean_dec_ref(v_eNew_857_);
lean_dec_ref(v___y_856_);
lean_dec_ref(v___y_854_);
lean_dec_ref(v___y_853_);
lean_dec_ref(v___y_852_);
lean_dec_ref(v___y_851_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_903_ = lean_ctor_get(v___x_902_, 0);
v_isSharedCheck_910_ = !lean_is_exclusive(v___x_902_);
if (v_isSharedCheck_910_ == 0)
{
v___x_905_ = v___x_902_;
v_isShared_906_ = v_isSharedCheck_910_;
goto v_resetjp_904_;
}
else
{
lean_inc(v_a_903_);
lean_dec(v___x_902_);
v___x_905_ = lean_box(0);
v_isShared_906_ = v_isSharedCheck_910_;
goto v_resetjp_904_;
}
v_resetjp_904_:
{
lean_object* v___x_908_; 
if (v_isShared_906_ == 0)
{
v___x_908_ = v___x_905_;
goto v_reusejp_907_;
}
else
{
lean_object* v_reuseFailAlloc_909_; 
v_reuseFailAlloc_909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_909_, 0, v_a_903_);
v___x_908_ = v_reuseFailAlloc_909_;
goto v_reusejp_907_;
}
v_reusejp_907_:
{
return v___x_908_;
}
}
}
}
else
{
lean_object* v___x_912_; 
lean_dec_ref(v___x_867_);
lean_dec_ref(v___f_864_);
lean_dec(v_a_863_);
lean_dec(v___y_861_);
lean_dec_ref(v___y_860_);
lean_dec(v___y_859_);
lean_dec_ref(v___y_858_);
lean_dec_ref(v_eNew_857_);
lean_dec_ref(v___y_856_);
lean_dec_ref(v___y_854_);
lean_dec_ref(v___y_853_);
lean_dec_ref(v___y_852_);
lean_dec_ref(v___y_851_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
if (v_isShared_873_ == 0)
{
v___x_912_ = v___x_872_;
goto v_reusejp_911_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v_a_870_);
v___x_912_ = v_reuseFailAlloc_913_;
goto v_reusejp_911_;
}
v_reusejp_911_:
{
return v___x_912_;
}
}
}
else
{
lean_object* v___x_915_; 
lean_dec_ref(v___x_867_);
lean_dec_ref(v___f_864_);
lean_dec(v_a_863_);
lean_dec(v___y_861_);
lean_dec_ref(v___y_860_);
lean_dec(v___y_859_);
lean_dec_ref(v___y_858_);
lean_dec_ref(v_eNew_857_);
lean_dec_ref(v___y_856_);
lean_dec_ref(v___y_854_);
lean_dec_ref(v___y_853_);
lean_dec_ref(v___y_852_);
lean_dec_ref(v___y_851_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
if (v_isShared_873_ == 0)
{
v___x_915_ = v___x_872_;
goto v_reusejp_914_;
}
else
{
lean_object* v_reuseFailAlloc_916_; 
v_reuseFailAlloc_916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_916_, 0, v_a_870_);
v___x_915_ = v_reuseFailAlloc_916_;
goto v_reusejp_914_;
}
v_reusejp_914_:
{
return v___x_915_;
}
}
}
}
}
else
{
lean_object* v_a_918_; lean_object* v___x_920_; uint8_t v_isShared_921_; uint8_t v_isSharedCheck_925_; 
lean_dec(v___y_861_);
lean_dec_ref(v___y_860_);
lean_dec(v___y_859_);
lean_dec_ref(v___y_858_);
lean_dec_ref(v_eNew_857_);
lean_dec_ref(v___y_856_);
lean_dec_ref(v___y_855_);
lean_dec_ref(v___y_854_);
lean_dec_ref(v___y_853_);
lean_dec_ref(v___y_852_);
lean_dec_ref(v___y_851_);
lean_dec_ref(v___y_850_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_918_ = lean_ctor_get(v___x_862_, 0);
v_isSharedCheck_925_ = !lean_is_exclusive(v___x_862_);
if (v_isSharedCheck_925_ == 0)
{
v___x_920_ = v___x_862_;
v_isShared_921_ = v_isSharedCheck_925_;
goto v_resetjp_919_;
}
else
{
lean_inc(v_a_918_);
lean_dec(v___x_862_);
v___x_920_ = lean_box(0);
v_isShared_921_ = v_isSharedCheck_925_;
goto v_resetjp_919_;
}
v_resetjp_919_:
{
lean_object* v___x_923_; 
if (v_isShared_921_ == 0)
{
v___x_923_ = v___x_920_;
goto v_reusejp_922_;
}
else
{
lean_object* v_reuseFailAlloc_924_; 
v_reuseFailAlloc_924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_924_, 0, v_a_918_);
v___x_923_ = v_reuseFailAlloc_924_;
goto v_reusejp_922_;
}
v_reusejp_922_:
{
return v___x_923_;
}
}
}
}
v___jp_926_:
{
lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v_a_939_; uint8_t v___x_940_; 
v___x_937_ = lean_expr_instantiate1(v___y_933_, v___y_936_);
v___x_938_ = l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(v___x_937_, v___y_927_);
v_a_939_ = lean_ctor_get(v___x_938_, 0);
lean_inc(v_a_939_);
lean_dec_ref(v___x_938_);
v___x_940_ = l_Lean_Expr_hasBinderNameHint(v___y_936_);
if (v___x_940_ == 0)
{
lean_inc_ref(v___y_933_);
v___y_850_ = v___y_933_;
v___y_851_ = v___y_930_;
v___y_852_ = v___y_934_;
v___y_853_ = v___y_932_;
v___y_854_ = v___y_936_;
v___y_855_ = v___y_933_;
v___y_856_ = v___y_928_;
v_eNew_857_ = v_a_939_;
v___y_858_ = v___y_935_;
v___y_859_ = v___y_927_;
v___y_860_ = v___y_931_;
v___y_861_ = v___y_929_;
goto v___jp_849_;
}
else
{
lean_object* v___x_941_; 
v___x_941_ = l_Lean_Expr_resolveBinderNameHint(v_a_939_, v___y_931_, v___y_929_);
if (lean_obj_tag(v___x_941_) == 0)
{
lean_object* v_a_942_; 
v_a_942_ = lean_ctor_get(v___x_941_, 0);
lean_inc(v_a_942_);
lean_dec_ref_known(v___x_941_, 1);
lean_inc_ref(v___y_933_);
v___y_850_ = v___y_933_;
v___y_851_ = v___y_930_;
v___y_852_ = v___y_934_;
v___y_853_ = v___y_932_;
v___y_854_ = v___y_936_;
v___y_855_ = v___y_933_;
v___y_856_ = v___y_928_;
v_eNew_857_ = v_a_942_;
v___y_858_ = v___y_935_;
v___y_859_ = v___y_927_;
v___y_860_ = v___y_931_;
v___y_861_ = v___y_929_;
goto v___jp_849_;
}
else
{
lean_object* v_a_943_; lean_object* v___x_945_; uint8_t v_isShared_946_; uint8_t v_isSharedCheck_950_; 
lean_dec_ref(v___y_936_);
lean_dec_ref(v___y_935_);
lean_dec_ref(v___y_934_);
lean_dec_ref(v___y_933_);
lean_dec_ref(v___y_932_);
lean_dec_ref(v___y_931_);
lean_dec_ref(v___y_930_);
lean_dec(v___y_929_);
lean_dec_ref(v___y_928_);
lean_dec(v___y_927_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_943_ = lean_ctor_get(v___x_941_, 0);
v_isSharedCheck_950_ = !lean_is_exclusive(v___x_941_);
if (v_isSharedCheck_950_ == 0)
{
v___x_945_ = v___x_941_;
v_isShared_946_ = v_isSharedCheck_950_;
goto v_resetjp_944_;
}
else
{
lean_inc(v_a_943_);
lean_dec(v___x_941_);
v___x_945_ = lean_box(0);
v_isShared_946_ = v_isSharedCheck_950_;
goto v_resetjp_944_;
}
v_resetjp_944_:
{
lean_object* v___x_948_; 
if (v_isShared_946_ == 0)
{
v___x_948_ = v___x_945_;
goto v_reusejp_947_;
}
else
{
lean_object* v_reuseFailAlloc_949_; 
v_reuseFailAlloc_949_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_949_, 0, v_a_943_);
v___x_948_ = v_reuseFailAlloc_949_;
goto v_reusejp_947_;
}
v_reusejp_947_:
{
return v___x_948_;
}
}
}
}
}
v___jp_951_:
{
uint8_t v___x_962_; 
v___x_962_ = l_Lean_Expr_hasLooseBVars(v_eAbst_957_);
if (v___x_962_ == 0)
{
uint8_t v_trackZetaDelta_963_; lean_object* v_zetaDeltaSet_964_; lean_object* v_lctx_965_; lean_object* v_localInstances_966_; lean_object* v_defEqCtx_x3f_967_; lean_object* v_synthPendingDepth_968_; lean_object* v_customCanUnfoldPredicate_x3f_969_; uint8_t v_univApprox_970_; uint8_t v_inTypeClassResolution_971_; uint8_t v_cacheInferType_972_; lean_object* v___x_973_; lean_object* v___x_974_; uint64_t v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; 
v_trackZetaDelta_963_ = lean_ctor_get_uint8(v___y_958_, sizeof(void*)*7);
v_zetaDeltaSet_964_ = lean_ctor_get(v___y_958_, 1);
v_lctx_965_ = lean_ctor_get(v___y_958_, 2);
v_localInstances_966_ = lean_ctor_get(v___y_958_, 3);
v_defEqCtx_x3f_967_ = lean_ctor_get(v___y_958_, 4);
v_synthPendingDepth_968_ = lean_ctor_get(v___y_958_, 5);
v_customCanUnfoldPredicate_x3f_969_ = lean_ctor_get(v___y_958_, 6);
v_univApprox_970_ = lean_ctor_get_uint8(v___y_958_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_971_ = lean_ctor_get_uint8(v___y_958_, sizeof(void*)*7 + 2);
v_cacheInferType_972_ = lean_ctor_get_uint8(v___y_958_, sizeof(void*)*7 + 3);
v___x_973_ = l_Lean_Meta_Context_config(v___y_958_);
v___x_974_ = lean_apply_1(v___f_621_, v___x_973_);
v___x_975_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_974_);
v___x_976_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_976_, 0, v___x_974_);
lean_ctor_set_uint64(v___x_976_, sizeof(void*)*1, v___x_975_);
lean_inc(v_customCanUnfoldPredicate_x3f_969_);
lean_inc(v_synthPendingDepth_968_);
lean_inc(v_defEqCtx_x3f_967_);
lean_inc_ref(v_localInstances_966_);
lean_inc_ref(v_lctx_965_);
lean_inc(v_zetaDeltaSet_964_);
v___x_977_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_977_, 0, v___x_976_);
lean_ctor_set(v___x_977_, 1, v_zetaDeltaSet_964_);
lean_ctor_set(v___x_977_, 2, v_lctx_965_);
lean_ctor_set(v___x_977_, 3, v_localInstances_966_);
lean_ctor_set(v___x_977_, 4, v_defEqCtx_x3f_967_);
lean_ctor_set(v___x_977_, 5, v_synthPendingDepth_968_);
lean_ctor_set(v___x_977_, 6, v_customCanUnfoldPredicate_x3f_969_);
lean_ctor_set_uint8(v___x_977_, sizeof(void*)*7, v_trackZetaDelta_963_);
lean_ctor_set_uint8(v___x_977_, sizeof(void*)*7 + 1, v_univApprox_970_);
lean_ctor_set_uint8(v___x_977_, sizeof(void*)*7 + 2, v_inTypeClassResolution_971_);
lean_ctor_set_uint8(v___x_977_, sizeof(void*)*7 + 3, v_cacheInferType_972_);
lean_inc_ref(v___y_954_);
lean_inc_ref(v___y_956_);
v___x_978_ = l_Lean_Meta_addPPExplicitToExposeDiff(v___y_956_, v___y_954_, v___x_977_, v___y_959_, v___y_960_, v___y_961_);
lean_dec_ref_known(v___x_977_, 7);
if (lean_obj_tag(v___x_978_) == 0)
{
lean_object* v_a_979_; lean_object* v_fst_980_; lean_object* v_snd_981_; lean_object* v___x_983_; uint8_t v_isShared_984_; uint8_t v_isSharedCheck_1004_; 
v_a_979_ = lean_ctor_get(v___x_978_, 0);
lean_inc(v_a_979_);
lean_dec_ref_known(v___x_978_, 1);
v_fst_980_ = lean_ctor_get(v_a_979_, 0);
v_snd_981_ = lean_ctor_get(v_a_979_, 1);
v_isSharedCheck_1004_ = !lean_is_exclusive(v_a_979_);
if (v_isSharedCheck_1004_ == 0)
{
v___x_983_ = v_a_979_;
v_isShared_984_ = v_isSharedCheck_1004_;
goto v_resetjp_982_;
}
else
{
lean_inc(v_snd_981_);
lean_inc(v_fst_980_);
lean_dec(v_a_979_);
v___x_983_ = lean_box(0);
v_isShared_984_ = v_isSharedCheck_1004_;
goto v_resetjp_982_;
}
v_resetjp_982_:
{
lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_988_; 
v___x_985_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__33, &l_Lean_MVarId_rewrite___lam__2___closed__33_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__33);
v___x_986_ = l_Lean_indentExpr(v_snd_981_);
if (v_isShared_984_ == 0)
{
lean_ctor_set_tag(v___x_983_, 7);
lean_ctor_set(v___x_983_, 1, v___x_986_);
lean_ctor_set(v___x_983_, 0, v___x_985_);
v___x_988_ = v___x_983_;
goto v_reusejp_987_;
}
else
{
lean_object* v_reuseFailAlloc_1003_; 
v_reuseFailAlloc_1003_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1003_, 0, v___x_985_);
lean_ctor_set(v_reuseFailAlloc_1003_, 1, v___x_986_);
v___x_988_ = v_reuseFailAlloc_1003_;
goto v_reusejp_987_;
}
v_reusejp_987_:
{
lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; 
v___x_989_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__35, &l_Lean_MVarId_rewrite___lam__2___closed__35_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__35);
v___x_990_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_990_, 0, v___x_988_);
lean_ctor_set(v___x_990_, 1, v___x_989_);
v___x_991_ = l_Lean_indentExpr(v_fst_980_);
v___x_992_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_992_, 0, v___x_990_);
lean_ctor_set(v___x_992_, 1, v___x_991_);
v___x_993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_993_, 0, v___x_992_);
lean_inc(v_mvarId_618_);
lean_inc(v___x_619_);
v___x_994_ = l_Lean_Meta_throwTacticEx___redArg(v___x_619_, v_mvarId_618_, v___x_993_, v___y_958_, v___y_959_, v___y_960_, v___y_961_);
if (lean_obj_tag(v___x_994_) == 0)
{
lean_dec_ref_known(v___x_994_, 1);
v___y_927_ = v___y_959_;
v___y_928_ = v___y_956_;
v___y_929_ = v___y_961_;
v___y_930_ = v___y_952_;
v___y_931_ = v___y_960_;
v___y_932_ = v___y_953_;
v___y_933_ = v_eAbst_957_;
v___y_934_ = v___y_954_;
v___y_935_ = v___y_958_;
v___y_936_ = v___y_955_;
goto v___jp_926_;
}
else
{
lean_object* v_a_995_; lean_object* v___x_997_; uint8_t v_isShared_998_; uint8_t v_isSharedCheck_1002_; 
lean_dec(v___y_961_);
lean_dec_ref(v___y_960_);
lean_dec(v___y_959_);
lean_dec_ref(v___y_958_);
lean_dec_ref(v_eAbst_957_);
lean_dec_ref(v___y_956_);
lean_dec_ref(v___y_955_);
lean_dec_ref(v___y_954_);
lean_dec_ref(v___y_953_);
lean_dec_ref(v___y_952_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_995_ = lean_ctor_get(v___x_994_, 0);
v_isSharedCheck_1002_ = !lean_is_exclusive(v___x_994_);
if (v_isSharedCheck_1002_ == 0)
{
v___x_997_ = v___x_994_;
v_isShared_998_ = v_isSharedCheck_1002_;
goto v_resetjp_996_;
}
else
{
lean_inc(v_a_995_);
lean_dec(v___x_994_);
v___x_997_ = lean_box(0);
v_isShared_998_ = v_isSharedCheck_1002_;
goto v_resetjp_996_;
}
v_resetjp_996_:
{
lean_object* v___x_1000_; 
if (v_isShared_998_ == 0)
{
v___x_1000_ = v___x_997_;
goto v_reusejp_999_;
}
else
{
lean_object* v_reuseFailAlloc_1001_; 
v_reuseFailAlloc_1001_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1001_, 0, v_a_995_);
v___x_1000_ = v_reuseFailAlloc_1001_;
goto v_reusejp_999_;
}
v_reusejp_999_:
{
return v___x_1000_;
}
}
}
}
}
}
else
{
lean_object* v_a_1005_; lean_object* v___x_1007_; uint8_t v_isShared_1008_; uint8_t v_isSharedCheck_1012_; 
lean_dec(v___y_961_);
lean_dec_ref(v___y_960_);
lean_dec(v___y_959_);
lean_dec_ref(v___y_958_);
lean_dec_ref(v_eAbst_957_);
lean_dec_ref(v___y_956_);
lean_dec_ref(v___y_955_);
lean_dec_ref(v___y_954_);
lean_dec_ref(v___y_953_);
lean_dec_ref(v___y_952_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_1005_ = lean_ctor_get(v___x_978_, 0);
v_isSharedCheck_1012_ = !lean_is_exclusive(v___x_978_);
if (v_isSharedCheck_1012_ == 0)
{
v___x_1007_ = v___x_978_;
v_isShared_1008_ = v_isSharedCheck_1012_;
goto v_resetjp_1006_;
}
else
{
lean_inc(v_a_1005_);
lean_dec(v___x_978_);
v___x_1007_ = lean_box(0);
v_isShared_1008_ = v_isSharedCheck_1012_;
goto v_resetjp_1006_;
}
v_resetjp_1006_:
{
lean_object* v___x_1010_; 
if (v_isShared_1008_ == 0)
{
v___x_1010_ = v___x_1007_;
goto v_reusejp_1009_;
}
else
{
lean_object* v_reuseFailAlloc_1011_; 
v_reuseFailAlloc_1011_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1011_, 0, v_a_1005_);
v___x_1010_ = v_reuseFailAlloc_1011_;
goto v_reusejp_1009_;
}
v_reusejp_1009_:
{
return v___x_1010_;
}
}
}
}
else
{
lean_dec_ref(v___f_621_);
v___y_927_ = v___y_959_;
v___y_928_ = v___y_956_;
v___y_929_ = v___y_961_;
v___y_930_ = v___y_952_;
v___y_931_ = v___y_960_;
v___y_932_ = v___y_953_;
v___y_933_ = v_eAbst_957_;
v___y_934_ = v___y_954_;
v___y_935_ = v___y_958_;
v___y_936_ = v___y_955_;
goto v___jp_926_;
}
}
v___jp_1013_:
{
lean_object* v___x_1022_; lean_object* v_a_1023_; lean_object* v_occs_1024_; uint8_t v_trackZetaDelta_1025_; lean_object* v_zetaDeltaSet_1026_; lean_object* v_lctx_1027_; lean_object* v_localInstances_1028_; lean_object* v_defEqCtx_x3f_1029_; lean_object* v_synthPendingDepth_1030_; lean_object* v_customCanUnfoldPredicate_x3f_1031_; uint8_t v_univApprox_1032_; uint8_t v_inTypeClassResolution_1033_; uint8_t v_cacheInferType_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; uint64_t v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; 
v___x_1022_ = l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(v_e_622_, v___y_1019_);
v_a_1023_ = lean_ctor_get(v___x_1022_, 0);
lean_inc_n(v_a_1023_, 2);
lean_dec_ref(v___x_1022_);
v_occs_1024_ = lean_ctor_get(v_config_623_, 0);
lean_inc_n(v_occs_1024_, 2);
lean_dec_ref(v_config_623_);
v_trackZetaDelta_1025_ = lean_ctor_get_uint8(v___y_1018_, sizeof(void*)*7);
v_zetaDeltaSet_1026_ = lean_ctor_get(v___y_1018_, 1);
v_lctx_1027_ = lean_ctor_get(v___y_1018_, 2);
v_localInstances_1028_ = lean_ctor_get(v___y_1018_, 3);
v_defEqCtx_x3f_1029_ = lean_ctor_get(v___y_1018_, 4);
v_synthPendingDepth_1030_ = lean_ctor_get(v___y_1018_, 5);
v_customCanUnfoldPredicate_x3f_1031_ = lean_ctor_get(v___y_1018_, 6);
v_univApprox_1032_ = lean_ctor_get_uint8(v___y_1018_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_1033_ = lean_ctor_get_uint8(v___y_1018_, sizeof(void*)*7 + 2);
v_cacheInferType_1034_ = lean_ctor_get_uint8(v___y_1018_, sizeof(void*)*7 + 3);
v___x_1035_ = l_Lean_Meta_Context_config(v___y_1018_);
lean_inc_ref(v___f_621_);
v___x_1036_ = lean_apply_1(v___f_621_, v___x_1035_);
v___x_1037_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_1036_);
v___x_1038_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_1038_, 0, v___x_1036_);
lean_ctor_set_uint64(v___x_1038_, sizeof(void*)*1, v___x_1037_);
lean_inc(v_customCanUnfoldPredicate_x3f_1031_);
lean_inc(v_synthPendingDepth_1030_);
lean_inc(v_defEqCtx_x3f_1029_);
lean_inc_ref(v_localInstances_1028_);
lean_inc_ref(v_lctx_1027_);
lean_inc(v_zetaDeltaSet_1026_);
v___x_1039_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_1039_, 0, v___x_1038_);
lean_ctor_set(v___x_1039_, 1, v_zetaDeltaSet_1026_);
lean_ctor_set(v___x_1039_, 2, v_lctx_1027_);
lean_ctor_set(v___x_1039_, 3, v_localInstances_1028_);
lean_ctor_set(v___x_1039_, 4, v_defEqCtx_x3f_1029_);
lean_ctor_set(v___x_1039_, 5, v_synthPendingDepth_1030_);
lean_ctor_set(v___x_1039_, 6, v_customCanUnfoldPredicate_x3f_1031_);
lean_ctor_set_uint8(v___x_1039_, sizeof(void*)*7, v_trackZetaDelta_1025_);
lean_ctor_set_uint8(v___x_1039_, sizeof(void*)*7 + 1, v_univApprox_1032_);
lean_ctor_set_uint8(v___x_1039_, sizeof(void*)*7 + 2, v_inTypeClassResolution_1033_);
lean_ctor_set_uint8(v___x_1039_, sizeof(void*)*7 + 3, v_cacheInferType_1034_);
lean_inc_ref(v___y_1015_);
v___x_1040_ = l_Lean_Meta_kabstract(v_a_1023_, v___y_1015_, v_occs_1024_, v___x_1039_, v___y_1019_, v___y_1020_, v___y_1021_);
if (lean_obj_tag(v___x_1040_) == 0)
{
lean_object* v_a_1041_; uint8_t v___x_1042_; 
v_a_1041_ = lean_ctor_get(v___x_1040_, 0);
lean_inc(v_a_1041_);
lean_dec_ref_known(v___x_1040_, 1);
v___x_1042_ = l_Lean_Expr_hasLooseBVars(v_a_1041_);
if (v___x_1042_ == 0)
{
lean_object* v___x_1043_; 
lean_dec(v_a_1041_);
lean_inc_ref(v___y_1015_);
lean_inc(v_a_1023_);
v___x_1043_ = l_Lean_Meta_kabstractEqualMatchers(v_a_1023_, v___y_1015_, v_occs_1024_, v___x_1039_, v___y_1019_, v___y_1020_, v___y_1021_);
lean_dec_ref_known(v___x_1039_, 7);
lean_dec(v_occs_1024_);
if (lean_obj_tag(v___x_1043_) == 0)
{
lean_object* v_a_1044_; uint8_t v___x_1045_; 
v_a_1044_ = lean_ctor_get(v___x_1043_, 0);
lean_inc(v_a_1044_);
lean_dec_ref_known(v___x_1043_, 1);
v___x_1045_ = l_Lean_Expr_hasLooseBVars(v_a_1044_);
if (v___x_1045_ == 0)
{
lean_dec_ref(v___x_624_);
v___y_952_ = v___y_1014_;
v___y_953_ = v___y_1016_;
v___y_954_ = v___y_1015_;
v___y_955_ = v___y_1017_;
v___y_956_ = v_a_1023_;
v_eAbst_957_ = v_a_1044_;
v___y_958_ = v___y_1018_;
v___y_959_ = v___y_1019_;
v___y_960_ = v___y_1020_;
v___y_961_ = v___y_1021_;
goto v___jp_951_;
}
else
{
lean_object* v_toCold_1046_; lean_object* v_options_1047_; uint8_t v_hasTrace_1048_; 
v_toCold_1046_ = lean_ctor_get(v___y_1020_, 0);
v_options_1047_ = lean_ctor_get(v_toCold_1046_, 2);
v_hasTrace_1048_ = lean_ctor_get_uint8(v_options_1047_, sizeof(void*)*1);
if (v_hasTrace_1048_ == 0)
{
lean_dec_ref(v___x_624_);
v___y_952_ = v___y_1014_;
v___y_953_ = v___y_1016_;
v___y_954_ = v___y_1015_;
v___y_955_ = v___y_1017_;
v___y_956_ = v_a_1023_;
v_eAbst_957_ = v_a_1044_;
v___y_958_ = v___y_1018_;
v___y_959_ = v___y_1019_;
v___y_960_ = v___y_1020_;
v___y_961_ = v___y_1021_;
goto v___jp_951_;
}
else
{
lean_object* v_inheritedTraceOptions_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; uint8_t v___x_1056_; 
v_inheritedTraceOptions_1049_ = lean_ctor_get(v_toCold_1046_, 11);
v___x_1050_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__36));
v___x_1051_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__37));
v___x_1052_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__38));
v___x_1053_ = l_Lean_Name_mkStr4(v___x_1050_, v___x_1051_, v___x_624_, v___x_1052_);
v___x_1054_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__40));
lean_inc(v___x_1053_);
v___x_1055_ = l_Lean_Name_append(v___x_1054_, v___x_1053_);
v___x_1056_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1049_, v_options_1047_, v___x_1055_);
lean_dec(v___x_1055_);
if (v___x_1056_ == 0)
{
lean_dec(v___x_1053_);
v___y_952_ = v___y_1014_;
v___y_953_ = v___y_1016_;
v___y_954_ = v___y_1015_;
v___y_955_ = v___y_1017_;
v___y_956_ = v_a_1023_;
v_eAbst_957_ = v_a_1044_;
v___y_958_ = v___y_1018_;
v___y_959_ = v___y_1019_;
v___y_960_ = v___y_1020_;
v___y_961_ = v___y_1021_;
goto v___jp_951_;
}
else
{
lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; 
v___x_1057_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__42, &l_Lean_MVarId_rewrite___lam__2___closed__42_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__42);
lean_inc_ref(v___y_1015_);
v___x_1058_ = l_Lean_indentExpr(v___y_1015_);
v___x_1059_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1059_, 0, v___x_1057_);
lean_ctor_set(v___x_1059_, 1, v___x_1058_);
v___x_1060_ = l_Lean_addTrace___at___00Lean_MVarId_rewrite_spec__9(v___x_1053_, v___x_1059_, v___y_1018_, v___y_1019_, v___y_1020_, v___y_1021_);
if (lean_obj_tag(v___x_1060_) == 0)
{
lean_dec_ref_known(v___x_1060_, 1);
v___y_952_ = v___y_1014_;
v___y_953_ = v___y_1016_;
v___y_954_ = v___y_1015_;
v___y_955_ = v___y_1017_;
v___y_956_ = v_a_1023_;
v_eAbst_957_ = v_a_1044_;
v___y_958_ = v___y_1018_;
v___y_959_ = v___y_1019_;
v___y_960_ = v___y_1020_;
v___y_961_ = v___y_1021_;
goto v___jp_951_;
}
else
{
lean_object* v_a_1061_; lean_object* v___x_1063_; uint8_t v_isShared_1064_; uint8_t v_isSharedCheck_1068_; 
lean_dec(v_a_1044_);
lean_dec(v_a_1023_);
lean_dec(v___y_1021_);
lean_dec_ref(v___y_1020_);
lean_dec(v___y_1019_);
lean_dec_ref(v___y_1018_);
lean_dec_ref(v___y_1017_);
lean_dec_ref(v___y_1016_);
lean_dec_ref(v___y_1015_);
lean_dec_ref(v___y_1014_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v___f_621_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_1061_ = lean_ctor_get(v___x_1060_, 0);
v_isSharedCheck_1068_ = !lean_is_exclusive(v___x_1060_);
if (v_isSharedCheck_1068_ == 0)
{
v___x_1063_ = v___x_1060_;
v_isShared_1064_ = v_isSharedCheck_1068_;
goto v_resetjp_1062_;
}
else
{
lean_inc(v_a_1061_);
lean_dec(v___x_1060_);
v___x_1063_ = lean_box(0);
v_isShared_1064_ = v_isSharedCheck_1068_;
goto v_resetjp_1062_;
}
v_resetjp_1062_:
{
lean_object* v___x_1066_; 
if (v_isShared_1064_ == 0)
{
v___x_1066_ = v___x_1063_;
goto v_reusejp_1065_;
}
else
{
lean_object* v_reuseFailAlloc_1067_; 
v_reuseFailAlloc_1067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1067_, 0, v_a_1061_);
v___x_1066_ = v_reuseFailAlloc_1067_;
goto v_reusejp_1065_;
}
v_reusejp_1065_:
{
return v___x_1066_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1069_; lean_object* v___x_1071_; uint8_t v_isShared_1072_; uint8_t v_isSharedCheck_1076_; 
lean_dec(v_a_1023_);
lean_dec(v___y_1021_);
lean_dec_ref(v___y_1020_);
lean_dec(v___y_1019_);
lean_dec_ref(v___y_1018_);
lean_dec_ref(v___y_1017_);
lean_dec_ref(v___y_1016_);
lean_dec_ref(v___y_1015_);
lean_dec_ref(v___y_1014_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v___x_624_);
lean_dec_ref(v___f_621_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_1069_ = lean_ctor_get(v___x_1043_, 0);
v_isSharedCheck_1076_ = !lean_is_exclusive(v___x_1043_);
if (v_isSharedCheck_1076_ == 0)
{
v___x_1071_ = v___x_1043_;
v_isShared_1072_ = v_isSharedCheck_1076_;
goto v_resetjp_1070_;
}
else
{
lean_inc(v_a_1069_);
lean_dec(v___x_1043_);
v___x_1071_ = lean_box(0);
v_isShared_1072_ = v_isSharedCheck_1076_;
goto v_resetjp_1070_;
}
v_resetjp_1070_:
{
lean_object* v___x_1074_; 
if (v_isShared_1072_ == 0)
{
v___x_1074_ = v___x_1071_;
goto v_reusejp_1073_;
}
else
{
lean_object* v_reuseFailAlloc_1075_; 
v_reuseFailAlloc_1075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1075_, 0, v_a_1069_);
v___x_1074_ = v_reuseFailAlloc_1075_;
goto v_reusejp_1073_;
}
v_reusejp_1073_:
{
return v___x_1074_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_1039_, 7);
lean_dec(v_occs_1024_);
lean_dec_ref(v___x_624_);
v___y_952_ = v___y_1014_;
v___y_953_ = v___y_1016_;
v___y_954_ = v___y_1015_;
v___y_955_ = v___y_1017_;
v___y_956_ = v_a_1023_;
v_eAbst_957_ = v_a_1041_;
v___y_958_ = v___y_1018_;
v___y_959_ = v___y_1019_;
v___y_960_ = v___y_1020_;
v___y_961_ = v___y_1021_;
goto v___jp_951_;
}
}
else
{
lean_object* v_a_1077_; lean_object* v___x_1079_; uint8_t v_isShared_1080_; uint8_t v_isSharedCheck_1084_; 
lean_dec_ref_known(v___x_1039_, 7);
lean_dec(v_occs_1024_);
lean_dec(v_a_1023_);
lean_dec(v___y_1021_);
lean_dec_ref(v___y_1020_);
lean_dec(v___y_1019_);
lean_dec_ref(v___y_1018_);
lean_dec_ref(v___y_1017_);
lean_dec_ref(v___y_1016_);
lean_dec_ref(v___y_1015_);
lean_dec_ref(v___y_1014_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v___x_624_);
lean_dec_ref(v___f_621_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_1077_ = lean_ctor_get(v___x_1040_, 0);
v_isSharedCheck_1084_ = !lean_is_exclusive(v___x_1040_);
if (v_isSharedCheck_1084_ == 0)
{
v___x_1079_ = v___x_1040_;
v_isShared_1080_ = v_isSharedCheck_1084_;
goto v_resetjp_1078_;
}
else
{
lean_inc(v_a_1077_);
lean_dec(v___x_1040_);
v___x_1079_ = lean_box(0);
v_isShared_1080_ = v_isSharedCheck_1084_;
goto v_resetjp_1078_;
}
v_resetjp_1078_:
{
lean_object* v___x_1082_; 
if (v_isShared_1080_ == 0)
{
v___x_1082_ = v___x_1079_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v_a_1077_);
v___x_1082_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
return v___x_1082_;
}
}
}
}
v___jp_1085_:
{
lean_object* v___x_1095_; uint8_t v___x_1096_; 
v___x_1095_ = l_Lean_Expr_getAppFn(v_lhs_1089_);
v___x_1096_ = l_Lean_Expr_isMVar(v___x_1095_);
lean_dec_ref(v___x_1095_);
if (v___x_1096_ == 0)
{
lean_dec_ref(v_heqType_1088_);
v___y_1014_ = v_heq_1087_;
v___y_1015_ = v_lhs_1089_;
v___y_1016_ = v___y_1086_;
v___y_1017_ = v_rhs_1090_;
v___y_1018_ = v___y_1091_;
v___y_1019_ = v___y_1092_;
v___y_1020_ = v___y_1093_;
v___y_1021_ = v___y_1094_;
goto v___jp_1013_;
}
else
{
lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v_a_1105_; lean_object* v___x_1107_; uint8_t v_isShared_1108_; uint8_t v_isSharedCheck_1112_; 
lean_dec_ref(v_rhs_1090_);
lean_dec_ref(v_heq_1087_);
lean_dec_ref(v___y_1086_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v___x_624_);
lean_dec_ref(v_config_623_);
lean_dec_ref(v_e_622_);
lean_dec_ref(v___f_621_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v___x_1097_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__44, &l_Lean_MVarId_rewrite___lam__2___closed__44_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__44);
v___x_1098_ = l_Lean_MessageData_ofExpr(v_lhs_1089_);
v___x_1099_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1099_, 0, v___x_1097_);
lean_ctor_set(v___x_1099_, 1, v___x_1098_);
v___x_1100_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__46, &l_Lean_MVarId_rewrite___lam__2___closed__46_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__46);
v___x_1101_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1101_, 0, v___x_1099_);
lean_ctor_set(v___x_1101_, 1, v___x_1100_);
v___x_1102_ = l_Lean_indentExpr(v_heqType_1088_);
v___x_1103_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1103_, 0, v___x_1101_);
lean_ctor_set(v___x_1103_, 1, v___x_1102_);
v___x_1104_ = l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg(v___x_1103_, v___y_1091_, v___y_1092_, v___y_1093_, v___y_1094_);
lean_dec(v___y_1094_);
lean_dec_ref(v___y_1093_);
lean_dec(v___y_1092_);
lean_dec_ref(v___y_1091_);
v_a_1105_ = lean_ctor_get(v___x_1104_, 0);
v_isSharedCheck_1112_ = !lean_is_exclusive(v___x_1104_);
if (v_isSharedCheck_1112_ == 0)
{
v___x_1107_ = v___x_1104_;
v_isShared_1108_ = v_isSharedCheck_1112_;
goto v_resetjp_1106_;
}
else
{
lean_inc(v_a_1105_);
lean_dec(v___x_1104_);
v___x_1107_ = lean_box(0);
v_isShared_1108_ = v_isSharedCheck_1112_;
goto v_resetjp_1106_;
}
v_resetjp_1106_:
{
lean_object* v___x_1110_; 
if (v_isShared_1108_ == 0)
{
v___x_1110_ = v___x_1107_;
goto v_reusejp_1109_;
}
else
{
lean_object* v_reuseFailAlloc_1111_; 
v_reuseFailAlloc_1111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1111_, 0, v_a_1105_);
v___x_1110_ = v_reuseFailAlloc_1111_;
goto v_reusejp_1109_;
}
v_reusejp_1109_:
{
return v___x_1110_;
}
}
}
}
v___jp_1113_:
{
lean_object* v___x_1120_; 
lean_inc_ref(v_heqType_1115_);
v___x_1120_ = l_Lean_Meta_matchEq_x3f(v_heqType_1115_, v___y_1116_, v___y_1117_, v___y_1118_, v___y_1119_);
if (lean_obj_tag(v___x_1120_) == 0)
{
lean_object* v_a_1121_; 
v_a_1121_ = lean_ctor_get(v___x_1120_, 0);
lean_inc(v_a_1121_);
lean_dec_ref_known(v___x_1120_, 1);
if (lean_obj_tag(v_a_1121_) == 0)
{
lean_object* v___x_1122_; 
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v___x_624_);
lean_dec_ref(v_config_623_);
lean_dec_ref(v_e_622_);
lean_dec_ref(v___f_621_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
lean_inc_ref(v_heqType_1115_);
v___x_1122_ = l_Lean_Meta_isProp(v_heqType_1115_, v___y_1116_, v___y_1117_, v___y_1118_, v___y_1119_);
if (lean_obj_tag(v___x_1122_) == 0)
{
lean_object* v_a_1123_; uint8_t v___x_1124_; 
v_a_1123_ = lean_ctor_get(v___x_1122_, 0);
lean_inc(v_a_1123_);
lean_dec_ref_known(v___x_1122_, 1);
v___x_1124_ = lean_unbox(v_a_1123_);
lean_dec(v_a_1123_);
if (v___x_1124_ == 0)
{
lean_object* v___x_1125_; 
v___x_1125_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__47));
v___y_632_ = v___y_1119_;
v___y_633_ = v___y_1117_;
v___y_634_ = v___y_1116_;
v___y_635_ = v___y_1118_;
v___y_636_ = v_heqType_1115_;
v___y_637_ = v_heq_1114_;
v___y_638_ = v___x_1125_;
goto v___jp_631_;
}
else
{
lean_object* v___x_1126_; 
v___x_1126_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__2___closed__48));
v___y_632_ = v___y_1119_;
v___y_633_ = v___y_1117_;
v___y_634_ = v___y_1116_;
v___y_635_ = v___y_1118_;
v___y_636_ = v_heqType_1115_;
v___y_637_ = v_heq_1114_;
v___y_638_ = v___x_1126_;
goto v___jp_631_;
}
}
else
{
lean_object* v_a_1127_; lean_object* v___x_1129_; uint8_t v_isShared_1130_; uint8_t v_isSharedCheck_1134_; 
lean_dec(v___y_1119_);
lean_dec_ref(v___y_1118_);
lean_dec(v___y_1117_);
lean_dec_ref(v___y_1116_);
lean_dec_ref(v_heqType_1115_);
lean_dec_ref(v_heq_1114_);
v_a_1127_ = lean_ctor_get(v___x_1122_, 0);
v_isSharedCheck_1134_ = !lean_is_exclusive(v___x_1122_);
if (v_isSharedCheck_1134_ == 0)
{
v___x_1129_ = v___x_1122_;
v_isShared_1130_ = v_isSharedCheck_1134_;
goto v_resetjp_1128_;
}
else
{
lean_inc(v_a_1127_);
lean_dec(v___x_1122_);
v___x_1129_ = lean_box(0);
v_isShared_1130_ = v_isSharedCheck_1134_;
goto v_resetjp_1128_;
}
v_resetjp_1128_:
{
lean_object* v___x_1132_; 
if (v_isShared_1130_ == 0)
{
v___x_1132_ = v___x_1129_;
goto v_reusejp_1131_;
}
else
{
lean_object* v_reuseFailAlloc_1133_; 
v_reuseFailAlloc_1133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1133_, 0, v_a_1127_);
v___x_1132_ = v_reuseFailAlloc_1133_;
goto v_reusejp_1131_;
}
v_reusejp_1131_:
{
return v___x_1132_;
}
}
}
}
else
{
lean_object* v_val_1135_; lean_object* v_snd_1136_; 
v_val_1135_ = lean_ctor_get(v_a_1121_, 0);
lean_inc(v_val_1135_);
lean_dec_ref_known(v_a_1121_, 1);
v_snd_1136_ = lean_ctor_get(v_val_1135_, 1);
lean_inc(v_snd_1136_);
if (v_symm_625_ == 0)
{
lean_object* v_fst_1137_; lean_object* v_fst_1138_; lean_object* v_snd_1139_; 
v_fst_1137_ = lean_ctor_get(v_val_1135_, 0);
lean_inc(v_fst_1137_);
lean_dec(v_val_1135_);
v_fst_1138_ = lean_ctor_get(v_snd_1136_, 0);
lean_inc(v_fst_1138_);
v_snd_1139_ = lean_ctor_get(v_snd_1136_, 1);
lean_inc(v_snd_1139_);
lean_dec(v_snd_1136_);
v___y_1086_ = v_fst_1137_;
v_heq_1087_ = v_heq_1114_;
v_heqType_1088_ = v_heqType_1115_;
v_lhs_1089_ = v_fst_1138_;
v_rhs_1090_ = v_snd_1139_;
v___y_1091_ = v___y_1116_;
v___y_1092_ = v___y_1117_;
v___y_1093_ = v___y_1118_;
v___y_1094_ = v___y_1119_;
goto v___jp_1085_;
}
else
{
lean_object* v_fst_1140_; lean_object* v_fst_1141_; lean_object* v_snd_1142_; lean_object* v___x_1143_; 
lean_dec_ref(v_heqType_1115_);
v_fst_1140_ = lean_ctor_get(v_val_1135_, 0);
lean_inc(v_fst_1140_);
lean_dec(v_val_1135_);
v_fst_1141_ = lean_ctor_get(v_snd_1136_, 0);
lean_inc(v_fst_1141_);
v_snd_1142_ = lean_ctor_get(v_snd_1136_, 1);
lean_inc(v_snd_1142_);
lean_dec(v_snd_1136_);
v___x_1143_ = l_Lean_Meta_mkEqSymm(v_heq_1114_, v___y_1116_, v___y_1117_, v___y_1118_, v___y_1119_);
if (lean_obj_tag(v___x_1143_) == 0)
{
lean_object* v_a_1144_; lean_object* v___x_1145_; 
v_a_1144_ = lean_ctor_get(v___x_1143_, 0);
lean_inc(v_a_1144_);
lean_dec_ref_known(v___x_1143_, 1);
lean_inc(v_fst_1141_);
lean_inc(v_snd_1142_);
v___x_1145_ = l_Lean_Meta_mkEq(v_snd_1142_, v_fst_1141_, v___y_1116_, v___y_1117_, v___y_1118_, v___y_1119_);
if (lean_obj_tag(v___x_1145_) == 0)
{
lean_object* v_a_1146_; 
v_a_1146_ = lean_ctor_get(v___x_1145_, 0);
lean_inc(v_a_1146_);
lean_dec_ref_known(v___x_1145_, 1);
v___y_1086_ = v_fst_1140_;
v_heq_1087_ = v_a_1144_;
v_heqType_1088_ = v_a_1146_;
v_lhs_1089_ = v_snd_1142_;
v_rhs_1090_ = v_fst_1141_;
v___y_1091_ = v___y_1116_;
v___y_1092_ = v___y_1117_;
v___y_1093_ = v___y_1118_;
v___y_1094_ = v___y_1119_;
goto v___jp_1085_;
}
else
{
lean_object* v_a_1147_; lean_object* v___x_1149_; uint8_t v_isShared_1150_; uint8_t v_isSharedCheck_1154_; 
lean_dec(v_a_1144_);
lean_dec(v_snd_1142_);
lean_dec(v_fst_1141_);
lean_dec(v_fst_1140_);
lean_dec(v___y_1119_);
lean_dec_ref(v___y_1118_);
lean_dec(v___y_1117_);
lean_dec_ref(v___y_1116_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v___x_624_);
lean_dec_ref(v_config_623_);
lean_dec_ref(v_e_622_);
lean_dec_ref(v___f_621_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_1147_ = lean_ctor_get(v___x_1145_, 0);
v_isSharedCheck_1154_ = !lean_is_exclusive(v___x_1145_);
if (v_isSharedCheck_1154_ == 0)
{
v___x_1149_ = v___x_1145_;
v_isShared_1150_ = v_isSharedCheck_1154_;
goto v_resetjp_1148_;
}
else
{
lean_inc(v_a_1147_);
lean_dec(v___x_1145_);
v___x_1149_ = lean_box(0);
v_isShared_1150_ = v_isSharedCheck_1154_;
goto v_resetjp_1148_;
}
v_resetjp_1148_:
{
lean_object* v___x_1152_; 
if (v_isShared_1150_ == 0)
{
v___x_1152_ = v___x_1149_;
goto v_reusejp_1151_;
}
else
{
lean_object* v_reuseFailAlloc_1153_; 
v_reuseFailAlloc_1153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1153_, 0, v_a_1147_);
v___x_1152_ = v_reuseFailAlloc_1153_;
goto v_reusejp_1151_;
}
v_reusejp_1151_:
{
return v___x_1152_;
}
}
}
}
else
{
lean_object* v_a_1155_; lean_object* v___x_1157_; uint8_t v_isShared_1158_; uint8_t v_isSharedCheck_1162_; 
lean_dec(v_snd_1142_);
lean_dec(v_fst_1141_);
lean_dec(v_fst_1140_);
lean_dec(v___y_1119_);
lean_dec_ref(v___y_1118_);
lean_dec(v___y_1117_);
lean_dec_ref(v___y_1116_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v___x_624_);
lean_dec_ref(v_config_623_);
lean_dec_ref(v_e_622_);
lean_dec_ref(v___f_621_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_1155_ = lean_ctor_get(v___x_1143_, 0);
v_isSharedCheck_1162_ = !lean_is_exclusive(v___x_1143_);
if (v_isSharedCheck_1162_ == 0)
{
v___x_1157_ = v___x_1143_;
v_isShared_1158_ = v_isSharedCheck_1162_;
goto v_resetjp_1156_;
}
else
{
lean_inc(v_a_1155_);
lean_dec(v___x_1143_);
v___x_1157_ = lean_box(0);
v_isShared_1158_ = v_isSharedCheck_1162_;
goto v_resetjp_1156_;
}
v_resetjp_1156_:
{
lean_object* v___x_1160_; 
if (v_isShared_1158_ == 0)
{
v___x_1160_ = v___x_1157_;
goto v_reusejp_1159_;
}
else
{
lean_object* v_reuseFailAlloc_1161_; 
v_reuseFailAlloc_1161_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1161_, 0, v_a_1155_);
v___x_1160_ = v_reuseFailAlloc_1161_;
goto v_reusejp_1159_;
}
v_reusejp_1159_:
{
return v___x_1160_;
}
}
}
}
}
}
else
{
lean_object* v_a_1163_; lean_object* v___x_1165_; uint8_t v_isShared_1166_; uint8_t v_isSharedCheck_1170_; 
lean_dec(v___y_1119_);
lean_dec_ref(v___y_1118_);
lean_dec(v___y_1117_);
lean_dec_ref(v___y_1116_);
lean_dec_ref(v_heqType_1115_);
lean_dec_ref(v_heq_1114_);
lean_del_object(v___x_679_);
lean_dec(v_fst_676_);
lean_del_object(v___x_674_);
lean_dec(v_fst_672_);
lean_del_object(v___x_665_);
lean_dec_ref(v___x_624_);
lean_dec_ref(v_config_623_);
lean_dec_ref(v_e_622_);
lean_dec_ref(v___f_621_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_1163_ = lean_ctor_get(v___x_1120_, 0);
v_isSharedCheck_1170_ = !lean_is_exclusive(v___x_1120_);
if (v_isSharedCheck_1170_ == 0)
{
v___x_1165_ = v___x_1120_;
v_isShared_1166_ = v_isSharedCheck_1170_;
goto v_resetjp_1164_;
}
else
{
lean_inc(v_a_1163_);
lean_dec(v___x_1120_);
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
}
}
}
else
{
lean_object* v_a_1192_; lean_object* v___x_1194_; uint8_t v_isShared_1195_; uint8_t v_isSharedCheck_1199_; 
lean_del_object(v___x_665_);
lean_dec(v___y_629_);
lean_dec_ref(v___y_628_);
lean_dec(v___y_627_);
lean_dec_ref(v___y_626_);
lean_dec_ref(v___x_624_);
lean_dec_ref(v_config_623_);
lean_dec_ref(v_e_622_);
lean_dec_ref(v___f_621_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_1192_ = lean_ctor_get(v___x_669_, 0);
v_isSharedCheck_1199_ = !lean_is_exclusive(v___x_669_);
if (v_isSharedCheck_1199_ == 0)
{
v___x_1194_ = v___x_669_;
v_isShared_1195_ = v_isSharedCheck_1199_;
goto v_resetjp_1193_;
}
else
{
lean_inc(v_a_1192_);
lean_dec(v___x_669_);
v___x_1194_ = lean_box(0);
v_isShared_1195_ = v_isSharedCheck_1199_;
goto v_resetjp_1193_;
}
v_resetjp_1193_:
{
lean_object* v___x_1197_; 
if (v_isShared_1195_ == 0)
{
v___x_1197_ = v___x_1194_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v_a_1192_);
v___x_1197_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
return v___x_1197_;
}
}
}
}
}
else
{
lean_object* v_a_1201_; lean_object* v___x_1203_; uint8_t v_isShared_1204_; uint8_t v_isSharedCheck_1208_; 
lean_dec(v___y_629_);
lean_dec_ref(v___y_628_);
lean_dec(v___y_627_);
lean_dec_ref(v___y_626_);
lean_dec_ref(v___x_624_);
lean_dec_ref(v_config_623_);
lean_dec_ref(v_e_622_);
lean_dec_ref(v___f_621_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_1201_ = lean_ctor_get(v___x_660_, 0);
v_isSharedCheck_1208_ = !lean_is_exclusive(v___x_660_);
if (v_isSharedCheck_1208_ == 0)
{
v___x_1203_ = v___x_660_;
v_isShared_1204_ = v_isSharedCheck_1208_;
goto v_resetjp_1202_;
}
else
{
lean_inc(v_a_1201_);
lean_dec(v___x_660_);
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
else
{
lean_object* v_a_1209_; lean_object* v___x_1211_; uint8_t v_isShared_1212_; uint8_t v_isSharedCheck_1216_; 
lean_dec(v___y_629_);
lean_dec_ref(v___y_628_);
lean_dec(v___y_627_);
lean_dec_ref(v___y_626_);
lean_dec_ref(v___x_624_);
lean_dec_ref(v_config_623_);
lean_dec_ref(v_e_622_);
lean_dec_ref(v___f_621_);
lean_dec_ref(v_heq_620_);
lean_dec(v___x_619_);
lean_dec(v_mvarId_618_);
v_a_1209_ = lean_ctor_get(v___x_659_, 0);
v_isSharedCheck_1216_ = !lean_is_exclusive(v___x_659_);
if (v_isSharedCheck_1216_ == 0)
{
v___x_1211_ = v___x_659_;
v_isShared_1212_ = v_isSharedCheck_1216_;
goto v_resetjp_1210_;
}
else
{
lean_inc(v_a_1209_);
lean_dec(v___x_659_);
v___x_1211_ = lean_box(0);
v_isShared_1212_ = v_isSharedCheck_1216_;
goto v_resetjp_1210_;
}
v_resetjp_1210_:
{
lean_object* v___x_1214_; 
if (v_isShared_1212_ == 0)
{
v___x_1214_ = v___x_1211_;
goto v_reusejp_1213_;
}
else
{
lean_object* v_reuseFailAlloc_1215_; 
v_reuseFailAlloc_1215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1215_, 0, v_a_1209_);
v___x_1214_ = v_reuseFailAlloc_1215_;
goto v_reusejp_1213_;
}
v_reusejp_1213_:
{
return v___x_1214_;
}
}
}
v___jp_631_:
{
lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; 
v___x_639_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__1, &l_Lean_MVarId_rewrite___lam__2___closed__1_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__1);
v___x_640_ = lean_unsigned_to_nat(30u);
v___x_641_ = l_Lean_inlineExpr(v___y_637_, v___x_640_);
v___x_642_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_642_, 0, v___x_639_);
lean_ctor_set(v___x_642_, 1, v___x_641_);
v___x_643_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__2___closed__3, &l_Lean_MVarId_rewrite___lam__2___closed__3_once, _init_l_Lean_MVarId_rewrite___lam__2___closed__3);
v___x_644_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_644_, 0, v___x_642_);
lean_ctor_set(v___x_644_, 1, v___x_643_);
lean_inc_ref(v___y_638_);
v___x_645_ = l_Lean_stringToMessageData(v___y_638_);
v___x_646_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_646_, 0, v___x_644_);
lean_ctor_set(v___x_646_, 1, v___x_645_);
v___x_647_ = l_Lean_indentExpr(v___y_636_);
v___x_648_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_648_, 0, v___x_646_);
lean_ctor_set(v___x_648_, 1, v___x_647_);
v___x_649_ = l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg(v___x_648_, v___y_634_, v___y_633_, v___y_635_, v___y_632_);
lean_dec(v___y_632_);
lean_dec_ref(v___y_635_);
lean_dec(v___y_633_);
lean_dec_ref(v___y_634_);
return v___x_649_;
}
v___jp_650_:
{
lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; 
v___x_655_ = l_Array_append___redArg(v___y_653_, v___y_654_);
lean_dec_ref(v___y_654_);
v___x_656_ = lean_array_to_list(v___x_655_);
v___x_657_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_657_, 0, v___y_652_);
lean_ctor_set(v___x_657_, 1, v___y_651_);
lean_ctor_set(v___x_657_, 2, v___x_656_);
v___x_658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_658_, 0, v___x_657_);
return v___x_658_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__2___boxed(lean_object* v_mvarId_1217_, lean_object* v___x_1218_, lean_object* v_heq_1219_, lean_object* v___f_1220_, lean_object* v_e_1221_, lean_object* v_config_1222_, lean_object* v___x_1223_, lean_object* v_symm_1224_, lean_object* v___y_1225_, lean_object* v___y_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_){
_start:
{
uint8_t v_symm_boxed_1230_; lean_object* v_res_1231_; 
v_symm_boxed_1230_ = lean_unbox(v_symm_1224_);
v_res_1231_ = l_Lean_MVarId_rewrite___lam__2(v_mvarId_1217_, v___x_1218_, v_heq_1219_, v___f_1220_, v_e_1221_, v_config_1222_, v___x_1223_, v_symm_boxed_1230_, v___y_1225_, v___y_1226_, v___y_1227_, v___y_1228_);
return v_res_1231_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite(lean_object* v_mvarId_1235_, lean_object* v_e_1236_, lean_object* v_heq_1237_, uint8_t v_symm_1238_, lean_object* v_config_1239_, lean_object* v_a_1240_, lean_object* v_a_1241_, lean_object* v_a_1242_, lean_object* v_a_1243_){
_start:
{
lean_object* v___f_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; lean_object* v___f_1249_; lean_object* v___x_1250_; 
lean_inc_ref(v_config_1239_);
v___f_1245_ = lean_alloc_closure((void*)(l_Lean_MVarId_rewrite___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1245_, 0, v_config_1239_);
v___x_1246_ = ((lean_object*)(l_Lean_MVarId_rewrite___closed__0));
v___x_1247_ = ((lean_object*)(l_Lean_MVarId_rewrite___closed__1));
v___x_1248_ = lean_box(v_symm_1238_);
lean_inc(v_mvarId_1235_);
v___f_1249_ = lean_alloc_closure((void*)(l_Lean_MVarId_rewrite___lam__2___boxed), 13, 8);
lean_closure_set(v___f_1249_, 0, v_mvarId_1235_);
lean_closure_set(v___f_1249_, 1, v___x_1247_);
lean_closure_set(v___f_1249_, 2, v_heq_1237_);
lean_closure_set(v___f_1249_, 3, v___f_1245_);
lean_closure_set(v___f_1249_, 4, v_e_1236_);
lean_closure_set(v___f_1249_, 5, v_config_1239_);
lean_closure_set(v___f_1249_, 6, v___x_1246_);
lean_closure_set(v___f_1249_, 7, v___x_1248_);
v___x_1250_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__10___redArg(v_mvarId_1235_, v___f_1249_, v_a_1240_, v_a_1241_, v_a_1242_, v_a_1243_);
return v___x_1250_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___boxed(lean_object* v_mvarId_1251_, lean_object* v_e_1252_, lean_object* v_heq_1253_, lean_object* v_symm_1254_, lean_object* v_config_1255_, lean_object* v_a_1256_, lean_object* v_a_1257_, lean_object* v_a_1258_, lean_object* v_a_1259_, lean_object* v_a_1260_){
_start:
{
uint8_t v_symm_boxed_1261_; lean_object* v_res_1262_; 
v_symm_boxed_1261_ = lean_unbox(v_symm_1254_);
v_res_1262_ = l_Lean_MVarId_rewrite(v_mvarId_1251_, v_e_1252_, v_heq_1253_, v_symm_boxed_1261_, v_config_1255_, v_a_1256_, v_a_1257_, v_a_1258_, v_a_1259_);
lean_dec(v_a_1259_);
lean_dec_ref(v_a_1258_);
lean_dec(v_a_1257_);
lean_dec_ref(v_a_1256_);
return v_res_1262_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0(lean_object* v_mvarId_1263_, lean_object* v___y_1264_, lean_object* v___y_1265_, lean_object* v___y_1266_, lean_object* v___y_1267_){
_start:
{
lean_object* v___x_1269_; 
v___x_1269_ = l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg(v_mvarId_1263_, v___y_1265_);
return v___x_1269_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___boxed(lean_object* v_mvarId_1270_, lean_object* v___y_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_, lean_object* v___y_1274_, lean_object* v___y_1275_){
_start:
{
lean_object* v_res_1276_; 
v_res_1276_ = l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0(v_mvarId_1270_, v___y_1271_, v___y_1272_, v___y_1273_, v___y_1274_);
lean_dec(v___y_1274_);
lean_dec_ref(v___y_1273_);
lean_dec(v___y_1272_);
lean_dec_ref(v___y_1271_);
lean_dec(v_mvarId_1270_);
return v_res_1276_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2(lean_object* v_00_u03b1_1277_, lean_object* v_msg_1278_, lean_object* v___y_1279_, lean_object* v___y_1280_, lean_object* v___y_1281_, lean_object* v___y_1282_){
_start:
{
lean_object* v___x_1284_; 
v___x_1284_ = l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg(v_msg_1278_, v___y_1279_, v___y_1280_, v___y_1281_, v___y_1282_);
return v___x_1284_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___boxed(lean_object* v_00_u03b1_1285_, lean_object* v_msg_1286_, lean_object* v___y_1287_, lean_object* v___y_1288_, lean_object* v___y_1289_, lean_object* v___y_1290_, lean_object* v___y_1291_){
_start:
{
lean_object* v_res_1292_; 
v_res_1292_ = l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2(v_00_u03b1_1285_, v_msg_1286_, v___y_1287_, v___y_1288_, v___y_1289_, v___y_1290_);
lean_dec(v___y_1290_);
lean_dec_ref(v___y_1289_);
lean_dec(v___y_1288_);
lean_dec_ref(v___y_1287_);
return v_res_1292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11(lean_object* v_00_u03b1_1293_, lean_object* v_name_1294_, uint8_t v_bi_1295_, lean_object* v_type_1296_, lean_object* v_k_1297_, uint8_t v_kind_1298_, lean_object* v___y_1299_, lean_object* v___y_1300_, lean_object* v___y_1301_, lean_object* v___y_1302_){
_start:
{
lean_object* v___x_1304_; 
v___x_1304_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___redArg(v_name_1294_, v_bi_1295_, v_type_1296_, v_k_1297_, v_kind_1298_, v___y_1299_, v___y_1300_, v___y_1301_, v___y_1302_);
return v___x_1304_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11___boxed(lean_object* v_00_u03b1_1305_, lean_object* v_name_1306_, lean_object* v_bi_1307_, lean_object* v_type_1308_, lean_object* v_k_1309_, lean_object* v_kind_1310_, lean_object* v___y_1311_, lean_object* v___y_1312_, lean_object* v___y_1313_, lean_object* v___y_1314_, lean_object* v___y_1315_){
_start:
{
uint8_t v_bi_boxed_1316_; uint8_t v_kind_boxed_1317_; lean_object* v_res_1318_; 
v_bi_boxed_1316_ = lean_unbox(v_bi_1307_);
v_kind_boxed_1317_ = lean_unbox(v_kind_1310_);
v_res_1318_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8_spec__11(v_00_u03b1_1305_, v_name_1306_, v_bi_boxed_1316_, v_type_1308_, v_k_1309_, v_kind_boxed_1317_, v___y_1311_, v___y_1312_, v___y_1313_, v___y_1314_);
lean_dec(v___y_1314_);
lean_dec_ref(v___y_1313_);
lean_dec(v___y_1312_);
lean_dec_ref(v___y_1311_);
return v_res_1318_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8(lean_object* v_00_u03b1_1319_, lean_object* v_name_1320_, lean_object* v_type_1321_, lean_object* v_k_1322_, lean_object* v___y_1323_, lean_object* v___y_1324_, lean_object* v___y_1325_, lean_object* v___y_1326_){
_start:
{
lean_object* v___x_1328_; 
v___x_1328_ = l_Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8___redArg(v_name_1320_, v_type_1321_, v_k_1322_, v___y_1323_, v___y_1324_, v___y_1325_, v___y_1326_);
return v___x_1328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8___boxed(lean_object* v_00_u03b1_1329_, lean_object* v_name_1330_, lean_object* v_type_1331_, lean_object* v_k_1332_, lean_object* v___y_1333_, lean_object* v___y_1334_, lean_object* v___y_1335_, lean_object* v___y_1336_, lean_object* v___y_1337_){
_start:
{
lean_object* v_res_1338_; 
v_res_1338_ = l_Lean_Meta_withLocalDeclD___at___00Lean_MVarId_rewrite_spec__8(v_00_u03b1_1329_, v_name_1330_, v_type_1331_, v_k_1332_, v___y_1333_, v___y_1334_, v___y_1335_, v___y_1336_);
lean_dec(v___y_1336_);
lean_dec_ref(v___y_1335_);
lean_dec(v___y_1334_);
lean_dec_ref(v___y_1333_);
return v_res_1338_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0(lean_object* v_00_u03b2_1339_, lean_object* v_x_1340_, lean_object* v_x_1341_){
_start:
{
uint8_t v___x_1342_; 
v___x_1342_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg(v_x_1340_, v_x_1341_);
return v___x_1342_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1343_, lean_object* v_x_1344_, lean_object* v_x_1345_){
_start:
{
uint8_t v_res_1346_; lean_object* v_r_1347_; 
v_res_1346_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0(v_00_u03b2_1343_, v_x_1344_, v_x_1345_);
lean_dec(v_x_1345_);
lean_dec_ref(v_x_1344_);
v_r_1347_ = lean_box(v_res_1346_);
return v_r_1347_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4(lean_object* v_00_u03b2_1348_, lean_object* v_x_1349_, size_t v_x_1350_, lean_object* v_x_1351_){
_start:
{
uint8_t v___x_1352_; 
v___x_1352_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg(v_x_1349_, v_x_1350_, v_x_1351_);
return v___x_1352_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___boxed(lean_object* v_00_u03b2_1353_, lean_object* v_x_1354_, lean_object* v_x_1355_, lean_object* v_x_1356_){
_start:
{
size_t v_x_23331__boxed_1357_; uint8_t v_res_1358_; lean_object* v_r_1359_; 
v_x_23331__boxed_1357_ = lean_unbox_usize(v_x_1355_);
lean_dec(v_x_1355_);
v_res_1358_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4(v_00_u03b2_1353_, v_x_1354_, v_x_23331__boxed_1357_, v_x_1356_);
lean_dec(v_x_1356_);
lean_dec_ref(v_x_1354_);
v_r_1359_ = lean_box(v_res_1358_);
return v_r_1359_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__14(lean_object* v_00_u03b2_1360_, lean_object* v_keys_1361_, lean_object* v_vals_1362_, lean_object* v_heq_1363_, lean_object* v_i_1364_, lean_object* v_k_1365_){
_start:
{
uint8_t v___x_1366_; 
v___x_1366_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__14___redArg(v_keys_1361_, v_i_1364_, v_k_1365_);
return v___x_1366_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__14___boxed(lean_object* v_00_u03b2_1367_, lean_object* v_keys_1368_, lean_object* v_vals_1369_, lean_object* v_heq_1370_, lean_object* v_i_1371_, lean_object* v_k_1372_){
_start:
{
uint8_t v_res_1373_; lean_object* v_r_1374_; 
v_res_1373_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__14(v_00_u03b2_1367_, v_keys_1368_, v_vals_1369_, v_heq_1370_, v_i_1371_, v_k_1372_);
lean_dec(v_k_1372_);
lean_dec_ref(v_vals_1369_);
lean_dec_ref(v_keys_1368_);
v_r_1374_ = lean_box(v_res_1373_);
return v_r_1374_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; 
v___x_1427_ = lean_unsigned_to_nat(4227063165u);
v___x_1428_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_));
v___x_1429_ = l_Lean_Name_num___override(v___x_1428_, v___x_1427_);
return v___x_1429_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; 
v___x_1431_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_));
v___x_1432_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_, &l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_);
v___x_1433_ = l_Lean_Name_str___override(v___x_1432_, v___x_1431_);
return v___x_1433_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; 
v___x_1435_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_));
v___x_1436_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_, &l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_);
v___x_1437_ = l_Lean_Name_str___override(v___x_1436_, v___x_1435_);
return v___x_1437_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__25_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1440_; 
v___x_1438_ = lean_unsigned_to_nat(2u);
v___x_1439_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_, &l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_);
v___x_1440_ = l_Lean_Name_num___override(v___x_1439_, v___x_1438_);
return v___x_1440_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1442_; uint8_t v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; 
v___x_1442_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_));
v___x_1443_ = 0;
v___x_1444_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__25_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_, &l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__25_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn___closed__25_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_);
v___x_1445_ = l_Lean_registerTraceClass(v___x_1442_, v___x_1443_, v___x_1444_);
return v___x_1445_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2____boxed(lean_object* v_a_1446_){
_start:
{
lean_object* v_res_1447_; 
v_res_1447_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_();
return v_res_1447_;
}
}
lean_object* runtime_initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_MatchUtil(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_KAbstract(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Apply(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_BinderNameHint(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Rewrite(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_MatchUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_KAbstract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Apply(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_BinderNameHint(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Rewrite_4227063165____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Rewrite(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* initialize_Lean_Meta_MatchUtil(uint8_t builtin);
lean_object* initialize_Lean_Meta_KAbstract(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Apply(uint8_t builtin);
lean_object* initialize_Lean_Meta_BinderNameHint(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Rewrite(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_MatchUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_KAbstract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Apply(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_BinderNameHint(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Rewrite(builtin);
}
#ifdef __cplusplus
}
#endif
