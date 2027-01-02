// Lean compiler output
// Module: Lean.MonadEnv
// Imports: import Init.Control.Do public import Lean.Elab.Exception public import Lean.Log public import Lean.AuxRecursor public import Lean.Compiler.Old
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
lean_object* l_Lean_Environment_findConstKind_x3f(lean_object*, lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_findConstSigData(lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Lean_ConstantInfo_levelParams(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_throwUnknownConstant___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Environment_findAsync_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_AsyncConstantInfo_toConstantInfo(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Environment_evalConst___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ofExcept___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isProp(lean_object*);
lean_object* l_Lean_InductiveVal_numTypeFormers(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_allM___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_findConstVal_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_mkRecName(lean_object*);
lean_object* l_instMonadExceptOfMonadExceptOf___redArg(lean_object*);
lean_object* l_Lean_Elab_throwAbortCommand___redArg(lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_Environment_evalConstCheck___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_unlockAsync(lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_withEnv___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_withEnv___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_withEnv___redArg___closed__0 = (const lean_object*)&l_Lean_withEnv___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_isInductiveCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInductiveCore___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInductive___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInductive___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInductive(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_isRecCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRecCore___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_withoutModifyingEnv_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_withoutModifyingEnv_x27___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_withoutModifyingEnv_x27___redArg___closed__0 = (const lean_object*)&l_Lean_withoutModifyingEnv_x27___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConst___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConst___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstSigData___redArg___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstSigData___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstSigData___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstSigData___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstSigData(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstSigData___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstInduct___redArg___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstInduct___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstInduct___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstInduct(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstCtor___redArg___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstCtor___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstCtor___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstCtor(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstRec___redArg___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstRec___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstRec___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstRec(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_hasConst___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_hasConst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstVal___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstVal___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstVal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_isInductiveCore_x3f_spec__0(lean_object*);
static const lean_string_object l_Lean_isInductiveCore_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean.MonadEnv"};
static const lean_object* l_Lean_isInductiveCore_x3f___closed__0 = (const lean_object*)&l_Lean_isInductiveCore_x3f___closed__0_value;
static const lean_string_object l_Lean_isInductiveCore_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.isInductiveCore\?"};
static const lean_object* l_Lean_isInductiveCore_x3f___closed__1 = (const lean_object*)&l_Lean_isInductiveCore_x3f___closed__1_value;
static const lean_string_object l_Lean_isInductiveCore_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_isInductiveCore_x3f___closed__2 = (const lean_object*)&l_Lean_isInductiveCore_x3f___closed__2_value;
static lean_once_cell_t l_Lean_isInductiveCore_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_isInductiveCore_x3f___closed__3;
LEAN_EXPORT lean_object* l_Lean_isInductiveCore_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInductive_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInductive_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInductive_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_isDefn_x3f___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Lean.isDefn\?"};
static const lean_object* l_Lean_isDefn_x3f___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_isDefn_x3f___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_isDefn_x3f___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_isDefn_x3f___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_isDefn_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isDefn_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isDefn_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isDefn_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_isCtor_x3f___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Lean.isCtor\?"};
static const lean_object* l_Lean_isCtor_x3f___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_isCtor_x3f___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_isCtor_x3f___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_isCtor_x3f___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_isCtor_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isCtor_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isCtor_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isCtor_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_isRec_x3f___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Lean.isRec\?"};
static const lean_object* l_Lean_isRec_x3f___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_isRec_x3f___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_isRec_x3f___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_isRec_x3f___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_isRec_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_mkConstWithLevelParams___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkLevelParam, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkConstWithLevelParams___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_mkConstWithLevelParams___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_mkConstWithLevelParams___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkConstWithLevelParams___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkConstWithLevelParams(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getConstInfoDefn___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_getConstInfoDefn___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_getConstInfoDefn___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_getConstInfoDefn___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoDefn___redArg___lam__0___closed__1;
static const lean_string_object l_Lean_getConstInfoDefn___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "` is not a definition"};
static const lean_object* l_Lean_getConstInfoDefn___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_getConstInfoDefn___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_getConstInfoDefn___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoDefn___redArg___lam__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_getConstInfoDefn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoDefn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoDefn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getConstInfoInduct___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "` is not an inductive type"};
static const lean_object* l_Lean_getConstInfoInduct___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_getConstInfoInduct___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_getConstInfoInduct___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoInduct___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getConstInfoCtor___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "` is not a constructor"};
static const lean_object* l_Lean_getConstInfoCtor___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_getConstInfoCtor___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_getConstInfoCtor___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoCtor___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getConstInfoRec___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "` is not a recursor"};
static const lean_object* l_Lean_getConstInfoRec___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_getConstInfoRec___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_getConstInfoRec___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoRec___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_getConstInfoRec___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoRec___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoRec(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstStructure___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstStructure___redArg___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstStructure___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstStructure___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstStructure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstNonRecStructure___redArg___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstNonRecStructure___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstNonRecStructure___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_matchConstNonRecStructure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_has_compile_error(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasCompileError___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_evalConst___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_stringToMessageData, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_evalConst___redArg___closed__0 = (const lean_object*)&l_Lean_evalConst___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_evalConst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConstCheck___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConstCheck___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConstCheck___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConstCheck___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConstCheck(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isLargeEliminating___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isLargeEliminating___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isLargeEliminating___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isLargeEliminating___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isLargeEliminating(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isEnumType___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isEnumType___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isEnumType___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isEnumType___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isEnumType___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isEnumType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___redArg___lam__0(lean_object* v_env_1_, lean_object* v_x_2_){
_start:
{
lean_inc_ref(v_env_1_);
return v_env_1_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___redArg___lam__0___boxed(lean_object* v_env_3_, lean_object* v_x_4_){
_start:
{
lean_object* v_res_5_; 
v_res_5_ = l_Lean_setEnv___redArg___lam__0(v_env_3_, v_x_4_);
lean_dec_ref(v_x_4_);
lean_dec_ref(v_env_3_);
return v_res_5_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___redArg(lean_object* v_inst_6_, lean_object* v_env_7_){
_start:
{
lean_object* v_modifyEnv_8_; lean_object* v___f_9_; lean_object* v___x_10_; 
v_modifyEnv_8_ = lean_ctor_get(v_inst_6_, 1);
lean_inc(v_modifyEnv_8_);
lean_dec_ref(v_inst_6_);
v___f_9_ = lean_alloc_closure((void*)(l_Lean_setEnv___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_9_, 0, v_env_7_);
v___x_10_ = lean_apply_1(v_modifyEnv_8_, v___f_9_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv(lean_object* v_m_11_, lean_object* v_inst_12_, lean_object* v_env_13_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = l_Lean_setEnv___redArg(v_inst_12_, v_env_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__0(lean_object* v_x_15_){
_start:
{
lean_object* v_fst_16_; 
v_fst_16_ = lean_ctor_get(v_x_15_, 0);
lean_inc(v_fst_16_);
return v_fst_16_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__0___boxed(lean_object* v_x_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l_Lean_withEnv___redArg___lam__0(v_x_17_);
lean_dec_ref(v_x_17_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__1(lean_object* v_x_19_, lean_object* v_____r_20_){
_start:
{
lean_inc(v_x_19_);
return v_x_19_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__1___boxed(lean_object* v_x_21_, lean_object* v_____r_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l_Lean_withEnv___redArg___lam__1(v_x_21_, v_____r_22_);
lean_dec(v_x_21_);
return v_res_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__2(lean_object* v___x_24_, lean_object* v_x_25_){
_start:
{
lean_inc(v___x_24_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__2___boxed(lean_object* v___x_26_, lean_object* v_x_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l_Lean_withEnv___redArg___lam__2(v___x_26_, v_x_27_);
lean_dec(v_x_27_);
lean_dec(v___x_26_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg___lam__3(lean_object* v_toFunctor_29_, lean_object* v_inst_30_, lean_object* v_env_31_, lean_object* v_toBind_32_, lean_object* v___f_33_, lean_object* v_inst_34_, lean_object* v___f_35_, lean_object* v_saved_36_){
_start:
{
lean_object* v_map_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___f_41_; lean_object* v_y_42_; lean_object* v___x_43_; 
v_map_37_ = lean_ctor_get(v_toFunctor_29_, 0);
lean_inc(v_map_37_);
lean_dec_ref(v_toFunctor_29_);
lean_inc_ref(v_inst_30_);
v___x_38_ = l_Lean_setEnv___redArg(v_inst_30_, v_env_31_);
v___x_39_ = lean_apply_4(v_toBind_32_, lean_box(0), lean_box(0), v___x_38_, v___f_33_);
v___x_40_ = l_Lean_setEnv___redArg(v_inst_30_, v_saved_36_);
v___f_41_ = lean_alloc_closure((void*)(l_Lean_withEnv___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_41_, 0, v___x_40_);
v_y_42_ = lean_apply_4(v_inst_34_, lean_box(0), lean_box(0), v___x_39_, v___f_41_);
v___x_43_ = lean_apply_4(v_map_37_, lean_box(0), lean_box(0), v___f_35_, v_y_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___redArg(lean_object* v_inst_45_, lean_object* v_inst_46_, lean_object* v_inst_47_, lean_object* v_env_48_, lean_object* v_x_49_){
_start:
{
lean_object* v_toApplicative_50_; lean_object* v_toBind_51_; lean_object* v_getEnv_52_; lean_object* v_toFunctor_53_; lean_object* v___f_54_; lean_object* v___f_55_; lean_object* v___f_56_; lean_object* v___x_57_; 
v_toApplicative_50_ = lean_ctor_get(v_inst_45_, 0);
lean_inc_ref(v_toApplicative_50_);
v_toBind_51_ = lean_ctor_get(v_inst_45_, 1);
lean_inc_n(v_toBind_51_, 2);
lean_dec_ref(v_inst_45_);
v_getEnv_52_ = lean_ctor_get(v_inst_47_, 0);
lean_inc(v_getEnv_52_);
v_toFunctor_53_ = lean_ctor_get(v_toApplicative_50_, 0);
lean_inc_ref(v_toFunctor_53_);
lean_dec_ref(v_toApplicative_50_);
v___f_54_ = ((lean_object*)(l_Lean_withEnv___redArg___closed__0));
v___f_55_ = lean_alloc_closure((void*)(l_Lean_withEnv___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_55_, 0, v_x_49_);
v___f_56_ = lean_alloc_closure((void*)(l_Lean_withEnv___redArg___lam__3), 8, 7);
lean_closure_set(v___f_56_, 0, v_toFunctor_53_);
lean_closure_set(v___f_56_, 1, v_inst_47_);
lean_closure_set(v___f_56_, 2, v_env_48_);
lean_closure_set(v___f_56_, 3, v_toBind_51_);
lean_closure_set(v___f_56_, 4, v___f_55_);
lean_closure_set(v___f_56_, 5, v_inst_46_);
lean_closure_set(v___f_56_, 6, v___f_54_);
v___x_57_ = lean_apply_4(v_toBind_51_, lean_box(0), lean_box(0), v_getEnv_52_, v___f_56_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv(lean_object* v_m_58_, lean_object* v_00_u03b1_59_, lean_object* v_inst_60_, lean_object* v_inst_61_, lean_object* v_inst_62_, lean_object* v_env_63_, lean_object* v_x_64_){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = l_Lean_withEnv___redArg(v_inst_60_, v_inst_61_, v_inst_62_, v_env_63_, v_x_64_);
return v___x_65_;
}
}
LEAN_EXPORT uint8_t l_Lean_isInductiveCore(lean_object* v_env_66_, lean_object* v_declName_67_){
_start:
{
lean_object* v___x_68_; 
v___x_68_ = l_Lean_Environment_findConstKind_x3f(v_env_66_, v_declName_67_);
if (lean_obj_tag(v___x_68_) == 1)
{
lean_object* v_val_69_; uint8_t v___x_70_; 
v_val_69_ = lean_ctor_get(v___x_68_, 0);
lean_inc(v_val_69_);
lean_dec_ref_known(v___x_68_, 1);
v___x_70_ = lean_unbox(v_val_69_);
lean_dec(v_val_69_);
if (v___x_70_ == 5)
{
uint8_t v___x_71_; 
v___x_71_ = 1;
return v___x_71_;
}
else
{
uint8_t v___x_72_; 
v___x_72_ = 0;
return v___x_72_;
}
}
else
{
uint8_t v___x_73_; 
lean_dec(v___x_68_);
v___x_73_ = 0;
return v___x_73_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isInductiveCore___boxed(lean_object* v_env_74_, lean_object* v_declName_75_){
_start:
{
uint8_t v_res_76_; lean_object* v_r_77_; 
v_res_76_ = l_Lean_isInductiveCore(v_env_74_, v_declName_75_);
v_r_77_ = lean_box(v_res_76_);
return v_r_77_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInductive___redArg___lam__0(lean_object* v_declName_78_, lean_object* v_toPure_79_, lean_object* v_____do__lift_80_){
_start:
{
uint8_t v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; 
v___x_81_ = l_Lean_isInductiveCore(v_____do__lift_80_, v_declName_78_);
v___x_82_ = lean_box(v___x_81_);
v___x_83_ = lean_apply_2(v_toPure_79_, lean_box(0), v___x_82_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInductive___redArg(lean_object* v_inst_84_, lean_object* v_inst_85_, lean_object* v_declName_86_){
_start:
{
lean_object* v_toApplicative_87_; lean_object* v_toBind_88_; lean_object* v_getEnv_89_; lean_object* v_toPure_90_; lean_object* v___f_91_; lean_object* v___x_92_; 
v_toApplicative_87_ = lean_ctor_get(v_inst_84_, 0);
lean_inc_ref(v_toApplicative_87_);
v_toBind_88_ = lean_ctor_get(v_inst_84_, 1);
lean_inc(v_toBind_88_);
lean_dec_ref(v_inst_84_);
v_getEnv_89_ = lean_ctor_get(v_inst_85_, 0);
lean_inc(v_getEnv_89_);
lean_dec_ref(v_inst_85_);
v_toPure_90_ = lean_ctor_get(v_toApplicative_87_, 1);
lean_inc(v_toPure_90_);
lean_dec_ref(v_toApplicative_87_);
v___f_91_ = lean_alloc_closure((void*)(l_Lean_isInductive___redArg___lam__0), 3, 2);
lean_closure_set(v___f_91_, 0, v_declName_86_);
lean_closure_set(v___f_91_, 1, v_toPure_90_);
v___x_92_ = lean_apply_4(v_toBind_88_, lean_box(0), lean_box(0), v_getEnv_89_, v___f_91_);
return v___x_92_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInductive(lean_object* v_m_93_, lean_object* v_inst_94_, lean_object* v_inst_95_, lean_object* v_declName_96_){
_start:
{
lean_object* v___x_97_; 
v___x_97_ = l_Lean_isInductive___redArg(v_inst_94_, v_inst_95_, v_declName_96_);
return v___x_97_;
}
}
LEAN_EXPORT uint8_t l_Lean_isRecCore(lean_object* v_env_98_, lean_object* v_declName_99_){
_start:
{
lean_object* v___x_100_; 
v___x_100_ = l_Lean_Environment_findConstKind_x3f(v_env_98_, v_declName_99_);
if (lean_obj_tag(v___x_100_) == 1)
{
lean_object* v_val_101_; uint8_t v___x_102_; 
v_val_101_ = lean_ctor_get(v___x_100_, 0);
lean_inc(v_val_101_);
lean_dec_ref_known(v___x_100_, 1);
v___x_102_ = lean_unbox(v_val_101_);
lean_dec(v_val_101_);
if (v___x_102_ == 7)
{
uint8_t v___x_103_; 
v___x_103_ = 1;
return v___x_103_;
}
else
{
uint8_t v___x_104_; 
v___x_104_ = 0;
return v___x_104_;
}
}
else
{
uint8_t v___x_105_; 
lean_dec(v___x_100_);
v___x_105_ = 0;
return v___x_105_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isRecCore___boxed(lean_object* v_env_106_, lean_object* v_declName_107_){
_start:
{
uint8_t v_res_108_; lean_object* v_r_109_; 
v_res_108_ = l_Lean_isRecCore(v_env_106_, v_declName_107_);
v_r_109_ = lean_box(v_res_108_);
return v_r_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___redArg___lam__0(lean_object* v_declName_110_, lean_object* v_toPure_111_, lean_object* v_____do__lift_112_){
_start:
{
uint8_t v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; 
v___x_113_ = l_Lean_isRecCore(v_____do__lift_112_, v_declName_110_);
v___x_114_ = lean_box(v___x_113_);
v___x_115_ = lean_apply_2(v_toPure_111_, lean_box(0), v___x_114_);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___redArg(lean_object* v_inst_116_, lean_object* v_inst_117_, lean_object* v_declName_118_){
_start:
{
lean_object* v_toApplicative_119_; lean_object* v_toBind_120_; lean_object* v_getEnv_121_; lean_object* v_toPure_122_; lean_object* v___f_123_; lean_object* v___x_124_; 
v_toApplicative_119_ = lean_ctor_get(v_inst_116_, 0);
lean_inc_ref(v_toApplicative_119_);
v_toBind_120_ = lean_ctor_get(v_inst_116_, 1);
lean_inc(v_toBind_120_);
lean_dec_ref(v_inst_116_);
v_getEnv_121_ = lean_ctor_get(v_inst_117_, 0);
lean_inc(v_getEnv_121_);
lean_dec_ref(v_inst_117_);
v_toPure_122_ = lean_ctor_get(v_toApplicative_119_, 1);
lean_inc(v_toPure_122_);
lean_dec_ref(v_toApplicative_119_);
v___f_123_ = lean_alloc_closure((void*)(l_Lean_isRec___redArg___lam__0), 3, 2);
lean_closure_set(v___f_123_, 0, v_declName_118_);
lean_closure_set(v___f_123_, 1, v_toPure_122_);
v___x_124_ = lean_apply_4(v_toBind_120_, lean_box(0), lean_box(0), v_getEnv_121_, v___f_123_);
return v___x_124_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec(lean_object* v_m_125_, lean_object* v_inst_126_, lean_object* v_inst_127_, lean_object* v_declName_128_){
_start:
{
lean_object* v___x_129_; 
v___x_129_ = l_Lean_isRec___redArg(v_inst_126_, v_inst_127_, v_declName_128_);
return v___x_129_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv___redArg___lam__0(lean_object* v_inst_130_, lean_object* v_inst_131_, lean_object* v_inst_132_, lean_object* v_x_133_, lean_object* v_____do__lift_134_){
_start:
{
lean_object* v___x_135_; lean_object* v___x_136_; 
v___x_135_ = l_Lean_Environment_unlockAsync(v_____do__lift_134_);
v___x_136_ = l_Lean_withEnv___redArg(v_inst_130_, v_inst_131_, v_inst_132_, v___x_135_, v_x_133_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv___redArg(lean_object* v_inst_137_, lean_object* v_inst_138_, lean_object* v_inst_139_, lean_object* v_x_140_){
_start:
{
lean_object* v_toBind_141_; lean_object* v_getEnv_142_; lean_object* v___f_143_; lean_object* v___x_144_; 
v_toBind_141_ = lean_ctor_get(v_inst_137_, 1);
lean_inc(v_toBind_141_);
v_getEnv_142_ = lean_ctor_get(v_inst_138_, 0);
lean_inc(v_getEnv_142_);
v___f_143_ = lean_alloc_closure((void*)(l_Lean_withoutModifyingEnv___redArg___lam__0), 5, 4);
lean_closure_set(v___f_143_, 0, v_inst_137_);
lean_closure_set(v___f_143_, 1, v_inst_139_);
lean_closure_set(v___f_143_, 2, v_inst_138_);
lean_closure_set(v___f_143_, 3, v_x_140_);
v___x_144_ = lean_apply_4(v_toBind_141_, lean_box(0), lean_box(0), v_getEnv_142_, v___f_143_);
return v___x_144_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv(lean_object* v_m_145_, lean_object* v_inst_146_, lean_object* v_inst_147_, lean_object* v_inst_148_, lean_object* v_00_u03b1_149_, lean_object* v_x_150_){
_start:
{
lean_object* v_toBind_151_; lean_object* v_getEnv_152_; lean_object* v___f_153_; lean_object* v___x_154_; 
v_toBind_151_ = lean_ctor_get(v_inst_146_, 1);
lean_inc(v_toBind_151_);
v_getEnv_152_ = lean_ctor_get(v_inst_147_, 0);
lean_inc(v_getEnv_152_);
v___f_153_ = lean_alloc_closure((void*)(l_Lean_withoutModifyingEnv___redArg___lam__0), 5, 4);
lean_closure_set(v___f_153_, 0, v_inst_146_);
lean_closure_set(v___f_153_, 1, v_inst_148_);
lean_closure_set(v___f_153_, 2, v_inst_147_);
lean_closure_set(v___f_153_, 3, v_x_150_);
v___x_154_ = lean_apply_4(v_toBind_151_, lean_box(0), lean_box(0), v_getEnv_152_, v___f_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__0(lean_object* v_x_155_){
_start:
{
lean_object* v_fst_156_; 
v_fst_156_ = lean_ctor_get(v_x_155_, 0);
lean_inc(v_fst_156_);
return v_fst_156_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__0___boxed(lean_object* v_x_157_){
_start:
{
lean_object* v_res_158_; 
v_res_158_ = l_Lean_withoutModifyingEnv_x27___redArg___lam__0(v_x_157_);
lean_dec_ref(v_x_157_);
return v_res_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__1(lean_object* v_a_159_, lean_object* v_toPure_160_, lean_object* v_____do__lift_161_){
_start:
{
lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; 
v___x_162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_162_, 0, v_a_159_);
lean_ctor_set(v___x_162_, 1, v_____do__lift_161_);
v___x_163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_163_, 0, v___x_162_);
v___x_164_ = lean_apply_2(v_toPure_160_, lean_box(0), v___x_163_);
return v___x_164_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__2(lean_object* v_toPure_165_, lean_object* v_toBind_166_, lean_object* v_getEnv_167_, lean_object* v_a_168_){
_start:
{
lean_object* v___f_169_; lean_object* v___x_170_; 
v___f_169_ = lean_alloc_closure((void*)(l_Lean_withoutModifyingEnv_x27___redArg___lam__1), 3, 2);
lean_closure_set(v___f_169_, 0, v_a_168_);
lean_closure_set(v___f_169_, 1, v_toPure_165_);
v___x_170_ = lean_apply_4(v_toBind_166_, lean_box(0), lean_box(0), v_getEnv_167_, v___f_169_);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__3(lean_object* v_toPure_171_, lean_object* v_e_172_){
_start:
{
lean_object* v_a_173_; lean_object* v___x_174_; 
v_a_173_ = lean_ctor_get(v_e_172_, 0);
lean_inc(v_a_173_);
lean_dec_ref(v_e_172_);
v___x_174_ = lean_apply_2(v_toPure_171_, lean_box(0), v_a_173_);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__4(lean_object* v___x_175_, lean_object* v_x_176_){
_start:
{
lean_inc(v___x_175_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__4___boxed(lean_object* v___x_177_, lean_object* v_x_178_){
_start:
{
lean_object* v_res_179_; 
v_res_179_ = l_Lean_withoutModifyingEnv_x27___redArg___lam__4(v___x_177_, v_x_178_);
lean_dec(v_x_178_);
lean_dec(v___x_177_);
return v_res_179_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg___lam__5(lean_object* v_toFunctor_180_, lean_object* v_toBind_181_, lean_object* v_x_182_, lean_object* v___f_183_, lean_object* v_inst_184_, lean_object* v_inst_185_, lean_object* v___f_186_, lean_object* v___f_187_, lean_object* v_env_188_){
_start:
{
lean_object* v_map_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___f_192_; lean_object* v_y_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
v_map_189_ = lean_ctor_get(v_toFunctor_180_, 0);
lean_inc(v_map_189_);
lean_dec_ref(v_toFunctor_180_);
lean_inc(v_toBind_181_);
v___x_190_ = lean_apply_4(v_toBind_181_, lean_box(0), lean_box(0), v_x_182_, v___f_183_);
v___x_191_ = l_Lean_setEnv___redArg(v_inst_184_, v_env_188_);
v___f_192_ = lean_alloc_closure((void*)(l_Lean_withoutModifyingEnv_x27___redArg___lam__4___boxed), 2, 1);
lean_closure_set(v___f_192_, 0, v___x_191_);
v_y_193_ = lean_apply_4(v_inst_185_, lean_box(0), lean_box(0), v___x_190_, v___f_192_);
v___x_194_ = lean_apply_4(v_map_189_, lean_box(0), lean_box(0), v___f_186_, v_y_193_);
v___x_195_ = lean_apply_4(v_toBind_181_, lean_box(0), lean_box(0), v___x_194_, v___f_187_);
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27___redArg(lean_object* v_inst_197_, lean_object* v_inst_198_, lean_object* v_inst_199_, lean_object* v_x_200_){
_start:
{
lean_object* v_toApplicative_201_; lean_object* v_toBind_202_; lean_object* v_getEnv_203_; lean_object* v_toFunctor_204_; lean_object* v_toPure_205_; lean_object* v___f_206_; lean_object* v___f_207_; lean_object* v___f_208_; lean_object* v___f_209_; lean_object* v___x_210_; 
v_toApplicative_201_ = lean_ctor_get(v_inst_197_, 0);
lean_inc_ref(v_toApplicative_201_);
v_toBind_202_ = lean_ctor_get(v_inst_197_, 1);
lean_inc_n(v_toBind_202_, 3);
lean_dec_ref(v_inst_197_);
v_getEnv_203_ = lean_ctor_get(v_inst_198_, 0);
lean_inc_n(v_getEnv_203_, 2);
v_toFunctor_204_ = lean_ctor_get(v_toApplicative_201_, 0);
lean_inc_ref(v_toFunctor_204_);
v_toPure_205_ = lean_ctor_get(v_toApplicative_201_, 1);
lean_inc_n(v_toPure_205_, 2);
lean_dec_ref(v_toApplicative_201_);
v___f_206_ = ((lean_object*)(l_Lean_withoutModifyingEnv_x27___redArg___closed__0));
v___f_207_ = lean_alloc_closure((void*)(l_Lean_withoutModifyingEnv_x27___redArg___lam__2), 4, 3);
lean_closure_set(v___f_207_, 0, v_toPure_205_);
lean_closure_set(v___f_207_, 1, v_toBind_202_);
lean_closure_set(v___f_207_, 2, v_getEnv_203_);
v___f_208_ = lean_alloc_closure((void*)(l_Lean_withoutModifyingEnv_x27___redArg___lam__3), 2, 1);
lean_closure_set(v___f_208_, 0, v_toPure_205_);
v___f_209_ = lean_alloc_closure((void*)(l_Lean_withoutModifyingEnv_x27___redArg___lam__5), 9, 8);
lean_closure_set(v___f_209_, 0, v_toFunctor_204_);
lean_closure_set(v___f_209_, 1, v_toBind_202_);
lean_closure_set(v___f_209_, 2, v_x_200_);
lean_closure_set(v___f_209_, 3, v___f_207_);
lean_closure_set(v___f_209_, 4, v_inst_198_);
lean_closure_set(v___f_209_, 5, v_inst_199_);
lean_closure_set(v___f_209_, 6, v___f_206_);
lean_closure_set(v___f_209_, 7, v___f_208_);
v___x_210_ = lean_apply_4(v_toBind_202_, lean_box(0), lean_box(0), v_getEnv_203_, v___f_209_);
return v___x_210_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutModifyingEnv_x27(lean_object* v_m_211_, lean_object* v_inst_212_, lean_object* v_inst_213_, lean_object* v_inst_214_, lean_object* v_00_u03b1_215_, lean_object* v_x_216_){
_start:
{
lean_object* v_toApplicative_217_; lean_object* v_toBind_218_; lean_object* v_getEnv_219_; lean_object* v_toFunctor_220_; lean_object* v_toPure_221_; lean_object* v___f_222_; lean_object* v___f_223_; lean_object* v___f_224_; lean_object* v___f_225_; lean_object* v___x_226_; 
v_toApplicative_217_ = lean_ctor_get(v_inst_212_, 0);
lean_inc_ref(v_toApplicative_217_);
v_toBind_218_ = lean_ctor_get(v_inst_212_, 1);
lean_inc_n(v_toBind_218_, 3);
lean_dec_ref(v_inst_212_);
v_getEnv_219_ = lean_ctor_get(v_inst_213_, 0);
lean_inc_n(v_getEnv_219_, 2);
v_toFunctor_220_ = lean_ctor_get(v_toApplicative_217_, 0);
lean_inc_ref(v_toFunctor_220_);
v_toPure_221_ = lean_ctor_get(v_toApplicative_217_, 1);
lean_inc_n(v_toPure_221_, 2);
lean_dec_ref(v_toApplicative_217_);
v___f_222_ = ((lean_object*)(l_Lean_withoutModifyingEnv_x27___redArg___closed__0));
v___f_223_ = lean_alloc_closure((void*)(l_Lean_withoutModifyingEnv_x27___redArg___lam__2), 4, 3);
lean_closure_set(v___f_223_, 0, v_toPure_221_);
lean_closure_set(v___f_223_, 1, v_toBind_218_);
lean_closure_set(v___f_223_, 2, v_getEnv_219_);
v___f_224_ = lean_alloc_closure((void*)(l_Lean_withoutModifyingEnv_x27___redArg___lam__3), 2, 1);
lean_closure_set(v___f_224_, 0, v_toPure_221_);
v___f_225_ = lean_alloc_closure((void*)(l_Lean_withoutModifyingEnv_x27___redArg___lam__5), 9, 8);
lean_closure_set(v___f_225_, 0, v_toFunctor_220_);
lean_closure_set(v___f_225_, 1, v_toBind_218_);
lean_closure_set(v___f_225_, 2, v_x_216_);
lean_closure_set(v___f_225_, 3, v___f_223_);
lean_closure_set(v___f_225_, 4, v_inst_213_);
lean_closure_set(v___f_225_, 5, v_inst_214_);
lean_closure_set(v___f_225_, 6, v___f_222_);
lean_closure_set(v___f_225_, 7, v___f_224_);
v___x_226_ = lean_apply_4(v_toBind_218_, lean_box(0), lean_box(0), v_getEnv_219_, v___f_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Lean_matchConst___redArg___lam__0(lean_object* v_declName_227_, lean_object* v_failK_228_, lean_object* v_k_229_, lean_object* v_us_230_, lean_object* v_____do__lift_231_){
_start:
{
uint8_t v___x_232_; lean_object* v___x_233_; 
v___x_232_ = 0;
v___x_233_ = l_Lean_Environment_find_x3f(v_____do__lift_231_, v_declName_227_, v___x_232_);
if (lean_obj_tag(v___x_233_) == 0)
{
lean_object* v___x_234_; lean_object* v___x_235_; 
lean_dec(v_us_230_);
lean_dec(v_k_229_);
v___x_234_ = lean_box(0);
v___x_235_ = lean_apply_1(v_failK_228_, v___x_234_);
return v___x_235_;
}
else
{
lean_object* v_val_236_; lean_object* v___x_237_; 
lean_dec(v_failK_228_);
v_val_236_ = lean_ctor_get(v___x_233_, 0);
lean_inc(v_val_236_);
lean_dec_ref_known(v___x_233_, 1);
v___x_237_ = lean_apply_2(v_k_229_, v_val_236_, v_us_230_);
return v___x_237_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConst___redArg(lean_object* v_inst_238_, lean_object* v_inst_239_, lean_object* v_e_240_, lean_object* v_failK_241_, lean_object* v_k_242_){
_start:
{
if (lean_obj_tag(v_e_240_) == 4)
{
lean_object* v_toBind_243_; lean_object* v_declName_244_; lean_object* v_us_245_; lean_object* v_getEnv_246_; lean_object* v___f_247_; lean_object* v___x_248_; 
v_toBind_243_ = lean_ctor_get(v_inst_238_, 1);
lean_inc(v_toBind_243_);
lean_dec_ref(v_inst_238_);
v_declName_244_ = lean_ctor_get(v_e_240_, 0);
lean_inc(v_declName_244_);
v_us_245_ = lean_ctor_get(v_e_240_, 1);
lean_inc(v_us_245_);
lean_dec_ref_known(v_e_240_, 2);
v_getEnv_246_ = lean_ctor_get(v_inst_239_, 0);
lean_inc(v_getEnv_246_);
lean_dec_ref(v_inst_239_);
v___f_247_ = lean_alloc_closure((void*)(l_Lean_matchConst___redArg___lam__0), 5, 4);
lean_closure_set(v___f_247_, 0, v_declName_244_);
lean_closure_set(v___f_247_, 1, v_failK_241_);
lean_closure_set(v___f_247_, 2, v_k_242_);
lean_closure_set(v___f_247_, 3, v_us_245_);
v___x_248_ = lean_apply_4(v_toBind_243_, lean_box(0), lean_box(0), v_getEnv_246_, v___f_247_);
return v___x_248_;
}
else
{
lean_object* v___x_249_; lean_object* v___x_250_; 
lean_dec(v_k_242_);
lean_dec_ref(v_e_240_);
lean_dec_ref(v_inst_239_);
lean_dec_ref(v_inst_238_);
v___x_249_ = lean_box(0);
v___x_250_ = lean_apply_1(v_failK_241_, v___x_249_);
return v___x_250_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConst(lean_object* v_m_251_, lean_object* v_00_u03b1_252_, lean_object* v_inst_253_, lean_object* v_inst_254_, lean_object* v_e_255_, lean_object* v_failK_256_, lean_object* v_k_257_){
_start:
{
if (lean_obj_tag(v_e_255_) == 4)
{
lean_object* v_toBind_258_; lean_object* v_declName_259_; lean_object* v_us_260_; lean_object* v_getEnv_261_; lean_object* v___f_262_; lean_object* v___x_263_; 
v_toBind_258_ = lean_ctor_get(v_inst_253_, 1);
lean_inc(v_toBind_258_);
lean_dec_ref(v_inst_253_);
v_declName_259_ = lean_ctor_get(v_e_255_, 0);
lean_inc(v_declName_259_);
v_us_260_ = lean_ctor_get(v_e_255_, 1);
lean_inc(v_us_260_);
lean_dec_ref_known(v_e_255_, 2);
v_getEnv_261_ = lean_ctor_get(v_inst_254_, 0);
lean_inc(v_getEnv_261_);
lean_dec_ref(v_inst_254_);
v___f_262_ = lean_alloc_closure((void*)(l_Lean_matchConst___redArg___lam__0), 5, 4);
lean_closure_set(v___f_262_, 0, v_declName_259_);
lean_closure_set(v___f_262_, 1, v_failK_256_);
lean_closure_set(v___f_262_, 2, v_k_257_);
lean_closure_set(v___f_262_, 3, v_us_260_);
v___x_263_ = lean_apply_4(v_toBind_258_, lean_box(0), lean_box(0), v_getEnv_261_, v___f_262_);
return v___x_263_;
}
else
{
lean_object* v___x_264_; lean_object* v___x_265_; 
lean_dec(v_k_257_);
lean_dec_ref(v_e_255_);
lean_dec_ref(v_inst_254_);
lean_dec_ref(v_inst_253_);
v___x_264_ = lean_box(0);
v___x_265_ = lean_apply_1(v_failK_256_, v___x_264_);
return v___x_265_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstSigData___redArg___lam__0(uint8_t v_kind_266_, lean_object* v_declName_267_, lean_object* v_sel_268_, lean_object* v_failK_269_, lean_object* v_k_270_, lean_object* v_us_271_, lean_object* v_____do__lift_272_){
_start:
{
lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; 
v___x_273_ = lean_box(v_kind_266_);
v___x_274_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_274_, 0, v___x_273_);
v___x_275_ = l_Lean_Environment_findConstSigData(v_____do__lift_272_, v_declName_267_, v___x_274_);
lean_dec_ref_known(v___x_274_, 1);
v___x_276_ = lean_apply_1(v_sel_268_, v___x_275_);
if (lean_obj_tag(v___x_276_) == 0)
{
lean_object* v___x_277_; lean_object* v___x_278_; 
lean_dec(v_us_271_);
lean_dec(v_k_270_);
v___x_277_ = lean_box(0);
v___x_278_ = lean_apply_1(v_failK_269_, v___x_277_);
return v___x_278_;
}
else
{
lean_object* v_val_279_; lean_object* v___x_280_; 
lean_dec(v_failK_269_);
v_val_279_ = lean_ctor_get(v___x_276_, 0);
lean_inc(v_val_279_);
lean_dec_ref_known(v___x_276_, 1);
v___x_280_ = lean_apply_2(v_k_270_, v_val_279_, v_us_271_);
return v___x_280_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstSigData___redArg___lam__0___boxed(lean_object* v_kind_281_, lean_object* v_declName_282_, lean_object* v_sel_283_, lean_object* v_failK_284_, lean_object* v_k_285_, lean_object* v_us_286_, lean_object* v_____do__lift_287_){
_start:
{
uint8_t v_kind_boxed_288_; lean_object* v_res_289_; 
v_kind_boxed_288_ = lean_unbox(v_kind_281_);
v_res_289_ = l_Lean_matchConstSigData___redArg___lam__0(v_kind_boxed_288_, v_declName_282_, v_sel_283_, v_failK_284_, v_k_285_, v_us_286_, v_____do__lift_287_);
return v_res_289_;
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstSigData___redArg(lean_object* v_inst_290_, lean_object* v_inst_291_, lean_object* v_e_292_, lean_object* v_failK_293_, uint8_t v_kind_294_, lean_object* v_sel_295_, lean_object* v_k_296_){
_start:
{
if (lean_obj_tag(v_e_292_) == 4)
{
lean_object* v_toBind_297_; lean_object* v_declName_298_; lean_object* v_us_299_; lean_object* v_getEnv_300_; lean_object* v___x_301_; lean_object* v___f_302_; lean_object* v___x_303_; 
v_toBind_297_ = lean_ctor_get(v_inst_290_, 1);
lean_inc(v_toBind_297_);
lean_dec_ref(v_inst_290_);
v_declName_298_ = lean_ctor_get(v_e_292_, 0);
lean_inc(v_declName_298_);
v_us_299_ = lean_ctor_get(v_e_292_, 1);
lean_inc(v_us_299_);
lean_dec_ref_known(v_e_292_, 2);
v_getEnv_300_ = lean_ctor_get(v_inst_291_, 0);
lean_inc(v_getEnv_300_);
lean_dec_ref(v_inst_291_);
v___x_301_ = lean_box(v_kind_294_);
v___f_302_ = lean_alloc_closure((void*)(l_Lean_matchConstSigData___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_302_, 0, v___x_301_);
lean_closure_set(v___f_302_, 1, v_declName_298_);
lean_closure_set(v___f_302_, 2, v_sel_295_);
lean_closure_set(v___f_302_, 3, v_failK_293_);
lean_closure_set(v___f_302_, 4, v_k_296_);
lean_closure_set(v___f_302_, 5, v_us_299_);
v___x_303_ = lean_apply_4(v_toBind_297_, lean_box(0), lean_box(0), v_getEnv_300_, v___f_302_);
return v___x_303_;
}
else
{
lean_object* v___x_304_; lean_object* v___x_305_; 
lean_dec(v_k_296_);
lean_dec_ref(v_sel_295_);
lean_dec_ref(v_e_292_);
lean_dec_ref(v_inst_291_);
lean_dec_ref(v_inst_290_);
v___x_304_ = lean_box(0);
v___x_305_ = lean_apply_1(v_failK_293_, v___x_304_);
return v___x_305_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstSigData___redArg___boxed(lean_object* v_inst_306_, lean_object* v_inst_307_, lean_object* v_e_308_, lean_object* v_failK_309_, lean_object* v_kind_310_, lean_object* v_sel_311_, lean_object* v_k_312_){
_start:
{
uint8_t v_kind_boxed_313_; lean_object* v_res_314_; 
v_kind_boxed_313_ = lean_unbox(v_kind_310_);
v_res_314_ = l_Lean_matchConstSigData___redArg(v_inst_306_, v_inst_307_, v_e_308_, v_failK_309_, v_kind_boxed_313_, v_sel_311_, v_k_312_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstSigData(lean_object* v_m_315_, lean_object* v_00_u03b1_316_, lean_object* v_00_u03b2_317_, lean_object* v_inst_318_, lean_object* v_inst_319_, lean_object* v_e_320_, lean_object* v_failK_321_, uint8_t v_kind_322_, lean_object* v_sel_323_, lean_object* v_k_324_){
_start:
{
if (lean_obj_tag(v_e_320_) == 4)
{
lean_object* v_toBind_325_; lean_object* v_declName_326_; lean_object* v_us_327_; lean_object* v_getEnv_328_; lean_object* v___x_329_; lean_object* v___f_330_; lean_object* v___x_331_; 
v_toBind_325_ = lean_ctor_get(v_inst_318_, 1);
lean_inc(v_toBind_325_);
lean_dec_ref(v_inst_318_);
v_declName_326_ = lean_ctor_get(v_e_320_, 0);
lean_inc(v_declName_326_);
v_us_327_ = lean_ctor_get(v_e_320_, 1);
lean_inc(v_us_327_);
lean_dec_ref_known(v_e_320_, 2);
v_getEnv_328_ = lean_ctor_get(v_inst_319_, 0);
lean_inc(v_getEnv_328_);
lean_dec_ref(v_inst_319_);
v___x_329_ = lean_box(v_kind_322_);
v___f_330_ = lean_alloc_closure((void*)(l_Lean_matchConstSigData___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_330_, 0, v___x_329_);
lean_closure_set(v___f_330_, 1, v_declName_326_);
lean_closure_set(v___f_330_, 2, v_sel_323_);
lean_closure_set(v___f_330_, 3, v_failK_321_);
lean_closure_set(v___f_330_, 4, v_k_324_);
lean_closure_set(v___f_330_, 5, v_us_327_);
v___x_331_ = lean_apply_4(v_toBind_325_, lean_box(0), lean_box(0), v_getEnv_328_, v___f_330_);
return v___x_331_;
}
else
{
lean_object* v___x_332_; lean_object* v___x_333_; 
lean_dec(v_k_324_);
lean_dec_ref(v_sel_323_);
lean_dec_ref(v_e_320_);
lean_dec_ref(v_inst_319_);
lean_dec_ref(v_inst_318_);
v___x_332_ = lean_box(0);
v___x_333_ = lean_apply_1(v_failK_321_, v___x_332_);
return v___x_333_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstSigData___boxed(lean_object* v_m_334_, lean_object* v_00_u03b1_335_, lean_object* v_00_u03b2_336_, lean_object* v_inst_337_, lean_object* v_inst_338_, lean_object* v_e_339_, lean_object* v_failK_340_, lean_object* v_kind_341_, lean_object* v_sel_342_, lean_object* v_k_343_){
_start:
{
uint8_t v_kind_boxed_344_; lean_object* v_res_345_; 
v_kind_boxed_344_ = lean_unbox(v_kind_341_);
v_res_345_ = l_Lean_matchConstSigData(v_m_334_, v_00_u03b1_335_, v_00_u03b2_336_, v_inst_337_, v_inst_338_, v_e_339_, v_failK_340_, v_kind_boxed_344_, v_sel_342_, v_k_343_);
return v_res_345_;
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstInduct___redArg___lam__0(uint8_t v___x_346_, lean_object* v_declName_347_, lean_object* v_k_348_, lean_object* v_us_349_, lean_object* v_failK_350_, lean_object* v_____do__lift_351_){
_start:
{
lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; 
v___x_352_ = lean_box(v___x_346_);
v___x_353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_353_, 0, v___x_352_);
v___x_354_ = l_Lean_Environment_findConstSigData(v_____do__lift_351_, v_declName_347_, v___x_353_);
lean_dec_ref_known(v___x_353_, 1);
if (lean_obj_tag(v___x_354_) == 6)
{
lean_object* v_val_355_; lean_object* v___x_356_; 
lean_dec(v_failK_350_);
v_val_355_ = lean_ctor_get(v___x_354_, 0);
lean_inc_ref(v_val_355_);
lean_dec_ref_known(v___x_354_, 1);
v___x_356_ = lean_apply_2(v_k_348_, v_val_355_, v_us_349_);
return v___x_356_;
}
else
{
lean_object* v___x_357_; lean_object* v___x_358_; 
lean_dec(v___x_354_);
lean_dec(v_us_349_);
lean_dec(v_k_348_);
v___x_357_ = lean_box(0);
v___x_358_ = lean_apply_1(v_failK_350_, v___x_357_);
return v___x_358_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstInduct___redArg___lam__0___boxed(lean_object* v___x_359_, lean_object* v_declName_360_, lean_object* v_k_361_, lean_object* v_us_362_, lean_object* v_failK_363_, lean_object* v_____do__lift_364_){
_start:
{
uint8_t v___x_90__boxed_365_; lean_object* v_res_366_; 
v___x_90__boxed_365_ = lean_unbox(v___x_359_);
v_res_366_ = l_Lean_matchConstInduct___redArg___lam__0(v___x_90__boxed_365_, v_declName_360_, v_k_361_, v_us_362_, v_failK_363_, v_____do__lift_364_);
return v_res_366_;
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstInduct___redArg(lean_object* v_inst_367_, lean_object* v_inst_368_, lean_object* v_e_369_, lean_object* v_failK_370_, lean_object* v_k_371_){
_start:
{
if (lean_obj_tag(v_e_369_) == 4)
{
lean_object* v_toBind_372_; lean_object* v_declName_373_; lean_object* v_us_374_; lean_object* v_getEnv_375_; uint8_t v___x_376_; lean_object* v___x_377_; lean_object* v___f_378_; lean_object* v___x_379_; 
v_toBind_372_ = lean_ctor_get(v_inst_367_, 1);
lean_inc(v_toBind_372_);
lean_dec_ref(v_inst_367_);
v_declName_373_ = lean_ctor_get(v_e_369_, 0);
lean_inc(v_declName_373_);
v_us_374_ = lean_ctor_get(v_e_369_, 1);
lean_inc(v_us_374_);
lean_dec_ref_known(v_e_369_, 2);
v_getEnv_375_ = lean_ctor_get(v_inst_368_, 0);
lean_inc(v_getEnv_375_);
lean_dec_ref(v_inst_368_);
v___x_376_ = 5;
v___x_377_ = lean_box(v___x_376_);
v___f_378_ = lean_alloc_closure((void*)(l_Lean_matchConstInduct___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_378_, 0, v___x_377_);
lean_closure_set(v___f_378_, 1, v_declName_373_);
lean_closure_set(v___f_378_, 2, v_k_371_);
lean_closure_set(v___f_378_, 3, v_us_374_);
lean_closure_set(v___f_378_, 4, v_failK_370_);
v___x_379_ = lean_apply_4(v_toBind_372_, lean_box(0), lean_box(0), v_getEnv_375_, v___f_378_);
return v___x_379_;
}
else
{
lean_object* v___x_380_; lean_object* v___x_381_; 
lean_dec(v_k_371_);
lean_dec_ref(v_e_369_);
lean_dec_ref(v_inst_368_);
lean_dec_ref(v_inst_367_);
v___x_380_ = lean_box(0);
v___x_381_ = lean_apply_1(v_failK_370_, v___x_380_);
return v___x_381_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstInduct(lean_object* v_m_382_, lean_object* v_00_u03b1_383_, lean_object* v_inst_384_, lean_object* v_inst_385_, lean_object* v_e_386_, lean_object* v_failK_387_, lean_object* v_k_388_){
_start:
{
if (lean_obj_tag(v_e_386_) == 4)
{
lean_object* v_toBind_389_; lean_object* v_declName_390_; lean_object* v_us_391_; lean_object* v_getEnv_392_; uint8_t v___x_393_; lean_object* v___x_394_; lean_object* v___f_395_; lean_object* v___x_396_; 
v_toBind_389_ = lean_ctor_get(v_inst_384_, 1);
lean_inc(v_toBind_389_);
lean_dec_ref(v_inst_384_);
v_declName_390_ = lean_ctor_get(v_e_386_, 0);
lean_inc(v_declName_390_);
v_us_391_ = lean_ctor_get(v_e_386_, 1);
lean_inc(v_us_391_);
lean_dec_ref_known(v_e_386_, 2);
v_getEnv_392_ = lean_ctor_get(v_inst_385_, 0);
lean_inc(v_getEnv_392_);
lean_dec_ref(v_inst_385_);
v___x_393_ = 5;
v___x_394_ = lean_box(v___x_393_);
v___f_395_ = lean_alloc_closure((void*)(l_Lean_matchConstInduct___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_395_, 0, v___x_394_);
lean_closure_set(v___f_395_, 1, v_declName_390_);
lean_closure_set(v___f_395_, 2, v_k_388_);
lean_closure_set(v___f_395_, 3, v_us_391_);
lean_closure_set(v___f_395_, 4, v_failK_387_);
v___x_396_ = lean_apply_4(v_toBind_389_, lean_box(0), lean_box(0), v_getEnv_392_, v___f_395_);
return v___x_396_;
}
else
{
lean_object* v___x_397_; lean_object* v___x_398_; 
lean_dec(v_k_388_);
lean_dec_ref(v_e_386_);
lean_dec_ref(v_inst_385_);
lean_dec_ref(v_inst_384_);
v___x_397_ = lean_box(0);
v___x_398_ = lean_apply_1(v_failK_387_, v___x_397_);
return v___x_398_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstCtor___redArg___lam__0(uint8_t v___x_399_, lean_object* v_declName_400_, lean_object* v_k_401_, lean_object* v_us_402_, lean_object* v_failK_403_, lean_object* v_____do__lift_404_){
_start:
{
lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
v___x_405_ = lean_box(v___x_399_);
v___x_406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_406_, 0, v___x_405_);
v___x_407_ = l_Lean_Environment_findConstSigData(v_____do__lift_404_, v_declName_400_, v___x_406_);
lean_dec_ref_known(v___x_406_, 1);
if (lean_obj_tag(v___x_407_) == 7)
{
lean_object* v_val_408_; lean_object* v___x_409_; 
lean_dec(v_failK_403_);
v_val_408_ = lean_ctor_get(v___x_407_, 0);
lean_inc_ref(v_val_408_);
lean_dec_ref_known(v___x_407_, 1);
v___x_409_ = lean_apply_2(v_k_401_, v_val_408_, v_us_402_);
return v___x_409_;
}
else
{
lean_object* v___x_410_; lean_object* v___x_411_; 
lean_dec(v___x_407_);
lean_dec(v_us_402_);
lean_dec(v_k_401_);
v___x_410_ = lean_box(0);
v___x_411_ = lean_apply_1(v_failK_403_, v___x_410_);
return v___x_411_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstCtor___redArg___lam__0___boxed(lean_object* v___x_412_, lean_object* v_declName_413_, lean_object* v_k_414_, lean_object* v_us_415_, lean_object* v_failK_416_, lean_object* v_____do__lift_417_){
_start:
{
uint8_t v___x_90__boxed_418_; lean_object* v_res_419_; 
v___x_90__boxed_418_ = lean_unbox(v___x_412_);
v_res_419_ = l_Lean_matchConstCtor___redArg___lam__0(v___x_90__boxed_418_, v_declName_413_, v_k_414_, v_us_415_, v_failK_416_, v_____do__lift_417_);
return v_res_419_;
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstCtor___redArg(lean_object* v_inst_420_, lean_object* v_inst_421_, lean_object* v_e_422_, lean_object* v_failK_423_, lean_object* v_k_424_){
_start:
{
if (lean_obj_tag(v_e_422_) == 4)
{
lean_object* v_toBind_425_; lean_object* v_declName_426_; lean_object* v_us_427_; lean_object* v_getEnv_428_; uint8_t v___x_429_; lean_object* v___x_430_; lean_object* v___f_431_; lean_object* v___x_432_; 
v_toBind_425_ = lean_ctor_get(v_inst_420_, 1);
lean_inc(v_toBind_425_);
lean_dec_ref(v_inst_420_);
v_declName_426_ = lean_ctor_get(v_e_422_, 0);
lean_inc(v_declName_426_);
v_us_427_ = lean_ctor_get(v_e_422_, 1);
lean_inc(v_us_427_);
lean_dec_ref_known(v_e_422_, 2);
v_getEnv_428_ = lean_ctor_get(v_inst_421_, 0);
lean_inc(v_getEnv_428_);
lean_dec_ref(v_inst_421_);
v___x_429_ = 6;
v___x_430_ = lean_box(v___x_429_);
v___f_431_ = lean_alloc_closure((void*)(l_Lean_matchConstCtor___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_431_, 0, v___x_430_);
lean_closure_set(v___f_431_, 1, v_declName_426_);
lean_closure_set(v___f_431_, 2, v_k_424_);
lean_closure_set(v___f_431_, 3, v_us_427_);
lean_closure_set(v___f_431_, 4, v_failK_423_);
v___x_432_ = lean_apply_4(v_toBind_425_, lean_box(0), lean_box(0), v_getEnv_428_, v___f_431_);
return v___x_432_;
}
else
{
lean_object* v___x_433_; lean_object* v___x_434_; 
lean_dec(v_k_424_);
lean_dec_ref(v_e_422_);
lean_dec_ref(v_inst_421_);
lean_dec_ref(v_inst_420_);
v___x_433_ = lean_box(0);
v___x_434_ = lean_apply_1(v_failK_423_, v___x_433_);
return v___x_434_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstCtor(lean_object* v_m_435_, lean_object* v_00_u03b1_436_, lean_object* v_inst_437_, lean_object* v_inst_438_, lean_object* v_e_439_, lean_object* v_failK_440_, lean_object* v_k_441_){
_start:
{
if (lean_obj_tag(v_e_439_) == 4)
{
lean_object* v_toBind_442_; lean_object* v_declName_443_; lean_object* v_us_444_; lean_object* v_getEnv_445_; uint8_t v___x_446_; lean_object* v___x_447_; lean_object* v___f_448_; lean_object* v___x_449_; 
v_toBind_442_ = lean_ctor_get(v_inst_437_, 1);
lean_inc(v_toBind_442_);
lean_dec_ref(v_inst_437_);
v_declName_443_ = lean_ctor_get(v_e_439_, 0);
lean_inc(v_declName_443_);
v_us_444_ = lean_ctor_get(v_e_439_, 1);
lean_inc(v_us_444_);
lean_dec_ref_known(v_e_439_, 2);
v_getEnv_445_ = lean_ctor_get(v_inst_438_, 0);
lean_inc(v_getEnv_445_);
lean_dec_ref(v_inst_438_);
v___x_446_ = 6;
v___x_447_ = lean_box(v___x_446_);
v___f_448_ = lean_alloc_closure((void*)(l_Lean_matchConstCtor___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_448_, 0, v___x_447_);
lean_closure_set(v___f_448_, 1, v_declName_443_);
lean_closure_set(v___f_448_, 2, v_k_441_);
lean_closure_set(v___f_448_, 3, v_us_444_);
lean_closure_set(v___f_448_, 4, v_failK_440_);
v___x_449_ = lean_apply_4(v_toBind_442_, lean_box(0), lean_box(0), v_getEnv_445_, v___f_448_);
return v___x_449_;
}
else
{
lean_object* v___x_450_; lean_object* v___x_451_; 
lean_dec(v_k_441_);
lean_dec_ref(v_e_439_);
lean_dec_ref(v_inst_438_);
lean_dec_ref(v_inst_437_);
v___x_450_ = lean_box(0);
v___x_451_ = lean_apply_1(v_failK_440_, v___x_450_);
return v___x_451_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstRec___redArg___lam__0(uint8_t v___x_452_, lean_object* v_declName_453_, lean_object* v_k_454_, lean_object* v_us_455_, lean_object* v_failK_456_, lean_object* v_____do__lift_457_){
_start:
{
lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_458_ = lean_box(v___x_452_);
v___x_459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_459_, 0, v___x_458_);
v___x_460_ = l_Lean_Environment_findConstSigData(v_____do__lift_457_, v_declName_453_, v___x_459_);
lean_dec_ref_known(v___x_459_, 1);
if (lean_obj_tag(v___x_460_) == 8)
{
lean_object* v_val_461_; lean_object* v___x_462_; 
lean_dec(v_failK_456_);
v_val_461_ = lean_ctor_get(v___x_460_, 0);
lean_inc_ref(v_val_461_);
lean_dec_ref_known(v___x_460_, 1);
v___x_462_ = lean_apply_2(v_k_454_, v_val_461_, v_us_455_);
return v___x_462_;
}
else
{
lean_object* v___x_463_; lean_object* v___x_464_; 
lean_dec(v___x_460_);
lean_dec(v_us_455_);
lean_dec(v_k_454_);
v___x_463_ = lean_box(0);
v___x_464_ = lean_apply_1(v_failK_456_, v___x_463_);
return v___x_464_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstRec___redArg___lam__0___boxed(lean_object* v___x_465_, lean_object* v_declName_466_, lean_object* v_k_467_, lean_object* v_us_468_, lean_object* v_failK_469_, lean_object* v_____do__lift_470_){
_start:
{
uint8_t v___x_90__boxed_471_; lean_object* v_res_472_; 
v___x_90__boxed_471_ = lean_unbox(v___x_465_);
v_res_472_ = l_Lean_matchConstRec___redArg___lam__0(v___x_90__boxed_471_, v_declName_466_, v_k_467_, v_us_468_, v_failK_469_, v_____do__lift_470_);
return v_res_472_;
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstRec___redArg(lean_object* v_inst_473_, lean_object* v_inst_474_, lean_object* v_e_475_, lean_object* v_failK_476_, lean_object* v_k_477_){
_start:
{
if (lean_obj_tag(v_e_475_) == 4)
{
lean_object* v_toBind_478_; lean_object* v_declName_479_; lean_object* v_us_480_; lean_object* v_getEnv_481_; uint8_t v___x_482_; lean_object* v___x_483_; lean_object* v___f_484_; lean_object* v___x_485_; 
v_toBind_478_ = lean_ctor_get(v_inst_473_, 1);
lean_inc(v_toBind_478_);
lean_dec_ref(v_inst_473_);
v_declName_479_ = lean_ctor_get(v_e_475_, 0);
lean_inc(v_declName_479_);
v_us_480_ = lean_ctor_get(v_e_475_, 1);
lean_inc(v_us_480_);
lean_dec_ref_known(v_e_475_, 2);
v_getEnv_481_ = lean_ctor_get(v_inst_474_, 0);
lean_inc(v_getEnv_481_);
lean_dec_ref(v_inst_474_);
v___x_482_ = 7;
v___x_483_ = lean_box(v___x_482_);
v___f_484_ = lean_alloc_closure((void*)(l_Lean_matchConstRec___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_484_, 0, v___x_483_);
lean_closure_set(v___f_484_, 1, v_declName_479_);
lean_closure_set(v___f_484_, 2, v_k_477_);
lean_closure_set(v___f_484_, 3, v_us_480_);
lean_closure_set(v___f_484_, 4, v_failK_476_);
v___x_485_ = lean_apply_4(v_toBind_478_, lean_box(0), lean_box(0), v_getEnv_481_, v___f_484_);
return v___x_485_;
}
else
{
lean_object* v___x_486_; lean_object* v___x_487_; 
lean_dec(v_k_477_);
lean_dec_ref(v_e_475_);
lean_dec_ref(v_inst_474_);
lean_dec_ref(v_inst_473_);
v___x_486_ = lean_box(0);
v___x_487_ = lean_apply_1(v_failK_476_, v___x_486_);
return v___x_487_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstRec(lean_object* v_m_488_, lean_object* v_00_u03b1_489_, lean_object* v_inst_490_, lean_object* v_inst_491_, lean_object* v_e_492_, lean_object* v_failK_493_, lean_object* v_k_494_){
_start:
{
if (lean_obj_tag(v_e_492_) == 4)
{
lean_object* v_toBind_495_; lean_object* v_declName_496_; lean_object* v_us_497_; lean_object* v_getEnv_498_; uint8_t v___x_499_; lean_object* v___x_500_; lean_object* v___f_501_; lean_object* v___x_502_; 
v_toBind_495_ = lean_ctor_get(v_inst_490_, 1);
lean_inc(v_toBind_495_);
lean_dec_ref(v_inst_490_);
v_declName_496_ = lean_ctor_get(v_e_492_, 0);
lean_inc(v_declName_496_);
v_us_497_ = lean_ctor_get(v_e_492_, 1);
lean_inc(v_us_497_);
lean_dec_ref_known(v_e_492_, 2);
v_getEnv_498_ = lean_ctor_get(v_inst_491_, 0);
lean_inc(v_getEnv_498_);
lean_dec_ref(v_inst_491_);
v___x_499_ = 7;
v___x_500_ = lean_box(v___x_499_);
v___f_501_ = lean_alloc_closure((void*)(l_Lean_matchConstRec___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_501_, 0, v___x_500_);
lean_closure_set(v___f_501_, 1, v_declName_496_);
lean_closure_set(v___f_501_, 2, v_k_494_);
lean_closure_set(v___f_501_, 3, v_us_497_);
lean_closure_set(v___f_501_, 4, v_failK_493_);
v___x_502_ = lean_apply_4(v_toBind_495_, lean_box(0), lean_box(0), v_getEnv_498_, v___f_501_);
return v___x_502_;
}
else
{
lean_object* v___x_503_; lean_object* v___x_504_; 
lean_dec(v_k_494_);
lean_dec_ref(v_e_492_);
lean_dec_ref(v_inst_491_);
lean_dec_ref(v_inst_490_);
v___x_503_ = lean_box(0);
v___x_504_ = lean_apply_1(v_failK_493_, v___x_503_);
return v___x_504_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___redArg___lam__0(lean_object* v_constName_505_, uint8_t v_skipRealize_506_, lean_object* v_toPure_507_, lean_object* v_____do__lift_508_){
_start:
{
uint8_t v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; 
v___x_509_ = l_Lean_Environment_contains(v_____do__lift_508_, v_constName_505_, v_skipRealize_506_);
v___x_510_ = lean_box(v___x_509_);
v___x_511_ = lean_apply_2(v_toPure_507_, lean_box(0), v___x_510_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___redArg___lam__0___boxed(lean_object* v_constName_512_, lean_object* v_skipRealize_513_, lean_object* v_toPure_514_, lean_object* v_____do__lift_515_){
_start:
{
uint8_t v_skipRealize_boxed_516_; lean_object* v_res_517_; 
v_skipRealize_boxed_516_ = lean_unbox(v_skipRealize_513_);
v_res_517_ = l_Lean_hasConst___redArg___lam__0(v_constName_512_, v_skipRealize_boxed_516_, v_toPure_514_, v_____do__lift_515_);
return v_res_517_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___redArg(lean_object* v_inst_518_, lean_object* v_inst_519_, lean_object* v_constName_520_, uint8_t v_skipRealize_521_){
_start:
{
lean_object* v_toApplicative_522_; lean_object* v_toBind_523_; lean_object* v_getEnv_524_; lean_object* v_toPure_525_; lean_object* v___x_526_; lean_object* v___f_527_; lean_object* v___x_528_; 
v_toApplicative_522_ = lean_ctor_get(v_inst_518_, 0);
lean_inc_ref(v_toApplicative_522_);
v_toBind_523_ = lean_ctor_get(v_inst_518_, 1);
lean_inc(v_toBind_523_);
lean_dec_ref(v_inst_518_);
v_getEnv_524_ = lean_ctor_get(v_inst_519_, 0);
lean_inc(v_getEnv_524_);
lean_dec_ref(v_inst_519_);
v_toPure_525_ = lean_ctor_get(v_toApplicative_522_, 1);
lean_inc(v_toPure_525_);
lean_dec_ref(v_toApplicative_522_);
v___x_526_ = lean_box(v_skipRealize_521_);
v___f_527_ = lean_alloc_closure((void*)(l_Lean_hasConst___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_527_, 0, v_constName_520_);
lean_closure_set(v___f_527_, 1, v___x_526_);
lean_closure_set(v___f_527_, 2, v_toPure_525_);
v___x_528_ = lean_apply_4(v_toBind_523_, lean_box(0), lean_box(0), v_getEnv_524_, v___f_527_);
return v___x_528_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___redArg___boxed(lean_object* v_inst_529_, lean_object* v_inst_530_, lean_object* v_constName_531_, lean_object* v_skipRealize_532_){
_start:
{
uint8_t v_skipRealize_boxed_533_; lean_object* v_res_534_; 
v_skipRealize_boxed_533_ = lean_unbox(v_skipRealize_532_);
v_res_534_ = l_Lean_hasConst___redArg(v_inst_529_, v_inst_530_, v_constName_531_, v_skipRealize_boxed_533_);
return v_res_534_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst(lean_object* v_m_535_, lean_object* v_inst_536_, lean_object* v_inst_537_, lean_object* v_constName_538_, uint8_t v_skipRealize_539_){
_start:
{
lean_object* v___x_540_; 
v___x_540_ = l_Lean_hasConst___redArg(v_inst_536_, v_inst_537_, v_constName_538_, v_skipRealize_539_);
return v___x_540_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___boxed(lean_object* v_m_541_, lean_object* v_inst_542_, lean_object* v_inst_543_, lean_object* v_constName_544_, lean_object* v_skipRealize_545_){
_start:
{
uint8_t v_skipRealize_boxed_546_; lean_object* v_res_547_; 
v_skipRealize_boxed_546_ = lean_unbox(v_skipRealize_545_);
v_res_547_ = l_Lean_hasConst(v_m_541_, v_inst_542_, v_inst_543_, v_constName_544_, v_skipRealize_boxed_546_);
return v_res_547_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___redArg___lam__0(lean_object* v_constName_548_, lean_object* v_inst_549_, lean_object* v_inst_550_, lean_object* v_inst_551_, lean_object* v_toPure_552_, lean_object* v_____do__lift_553_){
_start:
{
uint8_t v___x_554_; lean_object* v___x_555_; 
v___x_554_ = 0;
lean_inc(v_constName_548_);
v___x_555_ = l_Lean_Environment_find_x3f(v_____do__lift_553_, v_constName_548_, v___x_554_);
if (lean_obj_tag(v___x_555_) == 0)
{
lean_object* v___x_556_; 
lean_dec(v_toPure_552_);
v___x_556_ = l_Lean_throwUnknownConstant___redArg(v_inst_549_, v_inst_550_, v_inst_551_, v_constName_548_);
return v___x_556_;
}
else
{
lean_object* v_val_557_; lean_object* v___x_558_; 
lean_dec_ref(v_inst_551_);
lean_dec_ref(v_inst_550_);
lean_dec_ref(v_inst_549_);
lean_dec(v_constName_548_);
v_val_557_ = lean_ctor_get(v___x_555_, 0);
lean_inc(v_val_557_);
lean_dec_ref_known(v___x_555_, 1);
v___x_558_ = lean_apply_2(v_toPure_552_, lean_box(0), v_val_557_);
return v___x_558_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___redArg(lean_object* v_inst_559_, lean_object* v_inst_560_, lean_object* v_inst_561_, lean_object* v_constName_562_){
_start:
{
lean_object* v_toApplicative_563_; lean_object* v_toBind_564_; lean_object* v_getEnv_565_; lean_object* v_toPure_566_; lean_object* v___f_567_; lean_object* v___x_568_; 
v_toApplicative_563_ = lean_ctor_get(v_inst_559_, 0);
v_toBind_564_ = lean_ctor_get(v_inst_559_, 1);
lean_inc(v_toBind_564_);
v_getEnv_565_ = lean_ctor_get(v_inst_560_, 0);
lean_inc(v_getEnv_565_);
v_toPure_566_ = lean_ctor_get(v_toApplicative_563_, 1);
lean_inc(v_toPure_566_);
v___f_567_ = lean_alloc_closure((void*)(l_Lean_getConstInfo___redArg___lam__0), 6, 5);
lean_closure_set(v___f_567_, 0, v_constName_562_);
lean_closure_set(v___f_567_, 1, v_inst_559_);
lean_closure_set(v___f_567_, 2, v_inst_560_);
lean_closure_set(v___f_567_, 3, v_inst_561_);
lean_closure_set(v___f_567_, 4, v_toPure_566_);
v___x_568_ = lean_apply_4(v_toBind_564_, lean_box(0), lean_box(0), v_getEnv_565_, v___f_567_);
return v___x_568_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo(lean_object* v_m_569_, lean_object* v_inst_570_, lean_object* v_inst_571_, lean_object* v_inst_572_, lean_object* v_constName_573_){
_start:
{
lean_object* v___x_574_; 
v___x_574_ = l_Lean_getConstInfo___redArg(v_inst_570_, v_inst_571_, v_inst_572_, v_constName_573_);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstVal___redArg___lam__0(lean_object* v_constName_575_, lean_object* v_inst_576_, lean_object* v_inst_577_, lean_object* v_inst_578_, lean_object* v_toPure_579_, lean_object* v_____do__lift_580_){
_start:
{
uint8_t v___x_581_; lean_object* v___x_582_; 
v___x_581_ = 0;
lean_inc(v_constName_575_);
v___x_582_ = l_Lean_Environment_findConstVal_x3f(v_____do__lift_580_, v_constName_575_, v___x_581_);
if (lean_obj_tag(v___x_582_) == 0)
{
lean_object* v___x_583_; 
lean_dec(v_toPure_579_);
v___x_583_ = l_Lean_throwUnknownConstant___redArg(v_inst_576_, v_inst_577_, v_inst_578_, v_constName_575_);
return v___x_583_;
}
else
{
lean_object* v_val_584_; lean_object* v___x_585_; 
lean_dec_ref(v_inst_578_);
lean_dec_ref(v_inst_577_);
lean_dec_ref(v_inst_576_);
lean_dec(v_constName_575_);
v_val_584_ = lean_ctor_get(v___x_582_, 0);
lean_inc(v_val_584_);
lean_dec_ref_known(v___x_582_, 1);
v___x_585_ = lean_apply_2(v_toPure_579_, lean_box(0), v_val_584_);
return v___x_585_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstVal___redArg(lean_object* v_inst_586_, lean_object* v_inst_587_, lean_object* v_inst_588_, lean_object* v_constName_589_){
_start:
{
lean_object* v_toApplicative_590_; lean_object* v_toBind_591_; lean_object* v_getEnv_592_; lean_object* v_toPure_593_; lean_object* v___f_594_; lean_object* v___x_595_; 
v_toApplicative_590_ = lean_ctor_get(v_inst_586_, 0);
v_toBind_591_ = lean_ctor_get(v_inst_586_, 1);
lean_inc(v_toBind_591_);
v_getEnv_592_ = lean_ctor_get(v_inst_587_, 0);
lean_inc(v_getEnv_592_);
v_toPure_593_ = lean_ctor_get(v_toApplicative_590_, 1);
lean_inc(v_toPure_593_);
v___f_594_ = lean_alloc_closure((void*)(l_Lean_getConstVal___redArg___lam__0), 6, 5);
lean_closure_set(v___f_594_, 0, v_constName_589_);
lean_closure_set(v___f_594_, 1, v_inst_586_);
lean_closure_set(v___f_594_, 2, v_inst_587_);
lean_closure_set(v___f_594_, 3, v_inst_588_);
lean_closure_set(v___f_594_, 4, v_toPure_593_);
v___x_595_ = lean_apply_4(v_toBind_591_, lean_box(0), lean_box(0), v_getEnv_592_, v___f_594_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstVal(lean_object* v_m_596_, lean_object* v_inst_597_, lean_object* v_inst_598_, lean_object* v_inst_599_, lean_object* v_constName_600_){
_start:
{
lean_object* v___x_601_; 
v___x_601_ = l_Lean_getConstVal___redArg(v_inst_597_, v_inst_598_, v_inst_599_, v_constName_600_);
return v___x_601_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___redArg___lam__0(lean_object* v_constName_602_, uint8_t v_skipRealize_603_, lean_object* v_inst_604_, lean_object* v_inst_605_, lean_object* v_inst_606_, lean_object* v_toPure_607_, lean_object* v_____do__lift_608_){
_start:
{
lean_object* v___x_609_; 
lean_inc(v_constName_602_);
v___x_609_ = l_Lean_Environment_findAsync_x3f(v_____do__lift_608_, v_constName_602_, v_skipRealize_603_);
if (lean_obj_tag(v___x_609_) == 0)
{
lean_object* v___x_610_; 
lean_dec(v_toPure_607_);
v___x_610_ = l_Lean_throwUnknownConstant___redArg(v_inst_604_, v_inst_605_, v_inst_606_, v_constName_602_);
return v___x_610_;
}
else
{
lean_object* v_val_611_; lean_object* v___x_612_; 
lean_dec_ref(v_inst_606_);
lean_dec_ref(v_inst_605_);
lean_dec_ref(v_inst_604_);
lean_dec(v_constName_602_);
v_val_611_ = lean_ctor_get(v___x_609_, 0);
lean_inc(v_val_611_);
lean_dec_ref_known(v___x_609_, 1);
v___x_612_ = lean_apply_2(v_toPure_607_, lean_box(0), v_val_611_);
return v___x_612_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___redArg___lam__0___boxed(lean_object* v_constName_613_, lean_object* v_skipRealize_614_, lean_object* v_inst_615_, lean_object* v_inst_616_, lean_object* v_inst_617_, lean_object* v_toPure_618_, lean_object* v_____do__lift_619_){
_start:
{
uint8_t v_skipRealize_boxed_620_; lean_object* v_res_621_; 
v_skipRealize_boxed_620_ = lean_unbox(v_skipRealize_614_);
v_res_621_ = l_Lean_getAsyncConstInfo___redArg___lam__0(v_constName_613_, v_skipRealize_boxed_620_, v_inst_615_, v_inst_616_, v_inst_617_, v_toPure_618_, v_____do__lift_619_);
return v_res_621_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___redArg(lean_object* v_inst_622_, lean_object* v_inst_623_, lean_object* v_inst_624_, lean_object* v_constName_625_, uint8_t v_skipRealize_626_){
_start:
{
lean_object* v_toApplicative_627_; lean_object* v_toBind_628_; lean_object* v_getEnv_629_; lean_object* v_toPure_630_; lean_object* v___x_631_; lean_object* v___f_632_; lean_object* v___x_633_; 
v_toApplicative_627_ = lean_ctor_get(v_inst_622_, 0);
v_toBind_628_ = lean_ctor_get(v_inst_622_, 1);
lean_inc(v_toBind_628_);
v_getEnv_629_ = lean_ctor_get(v_inst_623_, 0);
lean_inc(v_getEnv_629_);
v_toPure_630_ = lean_ctor_get(v_toApplicative_627_, 1);
lean_inc(v_toPure_630_);
v___x_631_ = lean_box(v_skipRealize_626_);
v___f_632_ = lean_alloc_closure((void*)(l_Lean_getAsyncConstInfo___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_632_, 0, v_constName_625_);
lean_closure_set(v___f_632_, 1, v___x_631_);
lean_closure_set(v___f_632_, 2, v_inst_622_);
lean_closure_set(v___f_632_, 3, v_inst_623_);
lean_closure_set(v___f_632_, 4, v_inst_624_);
lean_closure_set(v___f_632_, 5, v_toPure_630_);
v___x_633_ = lean_apply_4(v_toBind_628_, lean_box(0), lean_box(0), v_getEnv_629_, v___f_632_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___redArg___boxed(lean_object* v_inst_634_, lean_object* v_inst_635_, lean_object* v_inst_636_, lean_object* v_constName_637_, lean_object* v_skipRealize_638_){
_start:
{
uint8_t v_skipRealize_boxed_639_; lean_object* v_res_640_; 
v_skipRealize_boxed_639_ = lean_unbox(v_skipRealize_638_);
v_res_640_ = l_Lean_getAsyncConstInfo___redArg(v_inst_634_, v_inst_635_, v_inst_636_, v_constName_637_, v_skipRealize_boxed_639_);
return v_res_640_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo(lean_object* v_m_641_, lean_object* v_inst_642_, lean_object* v_inst_643_, lean_object* v_inst_644_, lean_object* v_constName_645_, uint8_t v_skipRealize_646_){
_start:
{
lean_object* v___x_647_; 
v___x_647_ = l_Lean_getAsyncConstInfo___redArg(v_inst_642_, v_inst_643_, v_inst_644_, v_constName_645_, v_skipRealize_646_);
return v___x_647_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___boxed(lean_object* v_m_648_, lean_object* v_inst_649_, lean_object* v_inst_650_, lean_object* v_inst_651_, lean_object* v_constName_652_, lean_object* v_skipRealize_653_){
_start:
{
uint8_t v_skipRealize_boxed_654_; lean_object* v_res_655_; 
v_skipRealize_boxed_654_ = lean_unbox(v_skipRealize_653_);
v_res_655_ = l_Lean_getAsyncConstInfo(v_m_648_, v_inst_649_, v_inst_650_, v_inst_651_, v_constName_652_, v_skipRealize_boxed_654_);
return v_res_655_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_isInductiveCore_x3f_spec__0(lean_object* v_msg_656_){
_start:
{
lean_object* v___x_657_; lean_object* v___x_658_; 
v___x_657_ = lean_box(0);
v___x_658_ = lean_panic_fn_borrowed(v___x_657_, v_msg_656_);
return v___x_658_;
}
}
static lean_object* _init_l_Lean_isInductiveCore_x3f___closed__3(void){
_start:
{
lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; 
v___x_662_ = ((lean_object*)(l_Lean_isInductiveCore_x3f___closed__2));
v___x_663_ = lean_unsigned_to_nat(11u);
v___x_664_ = lean_unsigned_to_nat(106u);
v___x_665_ = ((lean_object*)(l_Lean_isInductiveCore_x3f___closed__1));
v___x_666_ = ((lean_object*)(l_Lean_isInductiveCore_x3f___closed__0));
v___x_667_ = l_mkPanicMessageWithDecl(v___x_666_, v___x_665_, v___x_664_, v___x_663_, v___x_662_);
return v___x_667_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInductiveCore_x3f(lean_object* v_env_668_, lean_object* v_declName_669_){
_start:
{
uint8_t v___x_670_; lean_object* v___x_671_; 
v___x_670_ = 0;
v___x_671_ = l_Lean_Environment_findAsync_x3f(v_env_668_, v_declName_669_, v___x_670_);
if (lean_obj_tag(v___x_671_) == 1)
{
lean_object* v_val_672_; lean_object* v___x_674_; uint8_t v_isShared_675_; uint8_t v_isSharedCheck_685_; 
v_val_672_ = lean_ctor_get(v___x_671_, 0);
v_isSharedCheck_685_ = !lean_is_exclusive(v___x_671_);
if (v_isSharedCheck_685_ == 0)
{
v___x_674_ = v___x_671_;
v_isShared_675_ = v_isSharedCheck_685_;
goto v_resetjp_673_;
}
else
{
lean_inc(v_val_672_);
lean_dec(v___x_671_);
v___x_674_ = lean_box(0);
v_isShared_675_ = v_isSharedCheck_685_;
goto v_resetjp_673_;
}
v_resetjp_673_:
{
uint8_t v_kind_676_; 
v_kind_676_ = lean_ctor_get_uint8(v_val_672_, sizeof(void*)*3);
if (v_kind_676_ == 5)
{
lean_object* v___x_677_; 
v___x_677_ = l_Lean_AsyncConstantInfo_toConstantInfo(v_val_672_);
if (lean_obj_tag(v___x_677_) == 5)
{
lean_object* v_val_678_; lean_object* v___x_680_; 
v_val_678_ = lean_ctor_get(v___x_677_, 0);
lean_inc_ref(v_val_678_);
lean_dec_ref_known(v___x_677_, 1);
if (v_isShared_675_ == 0)
{
lean_ctor_set(v___x_674_, 0, v_val_678_);
v___x_680_ = v___x_674_;
goto v_reusejp_679_;
}
else
{
lean_object* v_reuseFailAlloc_681_; 
v_reuseFailAlloc_681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_681_, 0, v_val_678_);
v___x_680_ = v_reuseFailAlloc_681_;
goto v_reusejp_679_;
}
v_reusejp_679_:
{
return v___x_680_;
}
}
else
{
lean_object* v___x_682_; lean_object* v___x_683_; 
lean_dec_ref(v___x_677_);
lean_del_object(v___x_674_);
v___x_682_ = lean_obj_once(&l_Lean_isInductiveCore_x3f___closed__3, &l_Lean_isInductiveCore_x3f___closed__3_once, _init_l_Lean_isInductiveCore_x3f___closed__3);
v___x_683_ = l_panic___at___00Lean_isInductiveCore_x3f_spec__0(v___x_682_);
return v___x_683_;
}
}
else
{
lean_object* v___x_684_; 
lean_del_object(v___x_674_);
lean_dec(v_val_672_);
v___x_684_ = lean_box(0);
return v___x_684_;
}
}
}
else
{
lean_object* v___x_686_; 
lean_dec(v___x_671_);
v___x_686_ = lean_box(0);
return v___x_686_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isInductive_x3f___redArg___lam__0(lean_object* v_declName_687_, lean_object* v_toPure_688_, lean_object* v_____do__lift_689_){
_start:
{
lean_object* v___x_690_; lean_object* v___x_691_; 
v___x_690_ = l_Lean_isInductiveCore_x3f(v_____do__lift_689_, v_declName_687_);
v___x_691_ = lean_apply_2(v_toPure_688_, lean_box(0), v___x_690_);
return v___x_691_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInductive_x3f___redArg(lean_object* v_inst_692_, lean_object* v_inst_693_, lean_object* v_declName_694_){
_start:
{
lean_object* v_toApplicative_695_; lean_object* v_toBind_696_; lean_object* v_getEnv_697_; lean_object* v_toPure_698_; lean_object* v___f_699_; lean_object* v___x_700_; 
v_toApplicative_695_ = lean_ctor_get(v_inst_692_, 0);
lean_inc_ref(v_toApplicative_695_);
v_toBind_696_ = lean_ctor_get(v_inst_692_, 1);
lean_inc(v_toBind_696_);
lean_dec_ref(v_inst_692_);
v_getEnv_697_ = lean_ctor_get(v_inst_693_, 0);
lean_inc(v_getEnv_697_);
lean_dec_ref(v_inst_693_);
v_toPure_698_ = lean_ctor_get(v_toApplicative_695_, 1);
lean_inc(v_toPure_698_);
lean_dec_ref(v_toApplicative_695_);
v___f_699_ = lean_alloc_closure((void*)(l_Lean_isInductive_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_699_, 0, v_declName_694_);
lean_closure_set(v___f_699_, 1, v_toPure_698_);
v___x_700_ = lean_apply_4(v_toBind_696_, lean_box(0), lean_box(0), v_getEnv_697_, v___f_699_);
return v___x_700_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInductive_x3f(lean_object* v_m_701_, lean_object* v_inst_702_, lean_object* v_inst_703_, lean_object* v_declName_704_){
_start:
{
lean_object* v___x_705_; 
v___x_705_ = l_Lean_isInductive_x3f___redArg(v_inst_702_, v_inst_703_, v_declName_704_);
return v___x_705_;
}
}
static lean_object* _init_l_Lean_isDefn_x3f___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
v___x_707_ = ((lean_object*)(l_Lean_isInductiveCore_x3f___closed__2));
v___x_708_ = lean_unsigned_to_nat(11u);
v___x_709_ = lean_unsigned_to_nat(116u);
v___x_710_ = ((lean_object*)(l_Lean_isDefn_x3f___redArg___lam__0___closed__0));
v___x_711_ = ((lean_object*)(l_Lean_isInductiveCore_x3f___closed__0));
v___x_712_ = l_mkPanicMessageWithDecl(v___x_711_, v___x_710_, v___x_709_, v___x_708_, v___x_707_);
return v___x_712_;
}
}
LEAN_EXPORT lean_object* l_Lean_isDefn_x3f___redArg___lam__0(lean_object* v_toPure_713_, lean_object* v_constName_714_, lean_object* v___x_715_, lean_object* v_____do__lift_716_){
_start:
{
uint8_t v___x_720_; lean_object* v___x_721_; 
v___x_720_ = 0;
v___x_721_ = l_Lean_Environment_findAsync_x3f(v_____do__lift_716_, v_constName_714_, v___x_720_);
if (lean_obj_tag(v___x_721_) == 1)
{
lean_object* v_val_722_; lean_object* v___x_724_; uint8_t v_isShared_725_; uint8_t v_isSharedCheck_735_; 
v_val_722_ = lean_ctor_get(v___x_721_, 0);
v_isSharedCheck_735_ = !lean_is_exclusive(v___x_721_);
if (v_isSharedCheck_735_ == 0)
{
v___x_724_ = v___x_721_;
v_isShared_725_ = v_isSharedCheck_735_;
goto v_resetjp_723_;
}
else
{
lean_inc(v_val_722_);
lean_dec(v___x_721_);
v___x_724_ = lean_box(0);
v_isShared_725_ = v_isSharedCheck_735_;
goto v_resetjp_723_;
}
v_resetjp_723_:
{
uint8_t v_kind_726_; 
v_kind_726_ = lean_ctor_get_uint8(v_val_722_, sizeof(void*)*3);
if (v_kind_726_ == 0)
{
lean_object* v___x_727_; 
v___x_727_ = l_Lean_AsyncConstantInfo_toConstantInfo(v_val_722_);
if (lean_obj_tag(v___x_727_) == 1)
{
lean_object* v_val_728_; lean_object* v___x_730_; 
v_val_728_ = lean_ctor_get(v___x_727_, 0);
lean_inc_ref(v_val_728_);
lean_dec_ref_known(v___x_727_, 1);
if (v_isShared_725_ == 0)
{
lean_ctor_set(v___x_724_, 0, v_val_728_);
v___x_730_ = v___x_724_;
goto v_reusejp_729_;
}
else
{
lean_object* v_reuseFailAlloc_732_; 
v_reuseFailAlloc_732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_732_, 0, v_val_728_);
v___x_730_ = v_reuseFailAlloc_732_;
goto v_reusejp_729_;
}
v_reusejp_729_:
{
lean_object* v___x_731_; 
v___x_731_ = lean_apply_2(v_toPure_713_, lean_box(0), v___x_730_);
return v___x_731_;
}
}
else
{
lean_object* v___x_733_; lean_object* v___x_734_; 
lean_dec_ref(v___x_727_);
lean_del_object(v___x_724_);
lean_dec(v_toPure_713_);
v___x_733_ = lean_obj_once(&l_Lean_isDefn_x3f___redArg___lam__0___closed__1, &l_Lean_isDefn_x3f___redArg___lam__0___closed__1_once, _init_l_Lean_isDefn_x3f___redArg___lam__0___closed__1);
v___x_734_ = l_panic___redArg(v___x_715_, v___x_733_);
return v___x_734_;
}
}
else
{
lean_del_object(v___x_724_);
lean_dec(v_val_722_);
goto v___jp_717_;
}
}
}
else
{
lean_dec(v___x_721_);
goto v___jp_717_;
}
v___jp_717_:
{
lean_object* v___x_718_; lean_object* v___x_719_; 
v___x_718_ = lean_box(0);
v___x_719_ = lean_apply_2(v_toPure_713_, lean_box(0), v___x_718_);
return v___x_719_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isDefn_x3f___redArg___lam__0___boxed(lean_object* v_toPure_736_, lean_object* v_constName_737_, lean_object* v___x_738_, lean_object* v_____do__lift_739_){
_start:
{
lean_object* v_res_740_; 
v_res_740_ = l_Lean_isDefn_x3f___redArg___lam__0(v_toPure_736_, v_constName_737_, v___x_738_, v_____do__lift_739_);
lean_dec(v___x_738_);
return v_res_740_;
}
}
LEAN_EXPORT lean_object* l_Lean_isDefn_x3f___redArg(lean_object* v_inst_741_, lean_object* v_inst_742_, lean_object* v_constName_743_){
_start:
{
lean_object* v_toApplicative_744_; lean_object* v_toBind_745_; lean_object* v_getEnv_746_; lean_object* v_toPure_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___f_750_; lean_object* v___x_751_; 
v_toApplicative_744_ = lean_ctor_get(v_inst_741_, 0);
v_toBind_745_ = lean_ctor_get(v_inst_741_, 1);
lean_inc(v_toBind_745_);
v_getEnv_746_ = lean_ctor_get(v_inst_742_, 0);
lean_inc(v_getEnv_746_);
lean_dec_ref(v_inst_742_);
v_toPure_747_ = lean_ctor_get(v_toApplicative_744_, 1);
lean_inc(v_toPure_747_);
v___x_748_ = lean_box(0);
v___x_749_ = l_instInhabitedOfMonad___redArg(v_inst_741_, v___x_748_);
v___f_750_ = lean_alloc_closure((void*)(l_Lean_isDefn_x3f___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_750_, 0, v_toPure_747_);
lean_closure_set(v___f_750_, 1, v_constName_743_);
lean_closure_set(v___f_750_, 2, v___x_749_);
v___x_751_ = lean_apply_4(v_toBind_745_, lean_box(0), lean_box(0), v_getEnv_746_, v___f_750_);
return v___x_751_;
}
}
LEAN_EXPORT lean_object* l_Lean_isDefn_x3f(lean_object* v_m_752_, lean_object* v_inst_753_, lean_object* v_inst_754_, lean_object* v_constName_755_){
_start:
{
lean_object* v___x_756_; 
v___x_756_ = l_Lean_isDefn_x3f___redArg(v_inst_753_, v_inst_754_, v_constName_755_);
return v___x_756_;
}
}
static lean_object* _init_l_Lean_isCtor_x3f___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; 
v___x_758_ = ((lean_object*)(l_Lean_isInductiveCore_x3f___closed__2));
v___x_759_ = lean_unsigned_to_nat(11u);
v___x_760_ = lean_unsigned_to_nat(123u);
v___x_761_ = ((lean_object*)(l_Lean_isCtor_x3f___redArg___lam__0___closed__0));
v___x_762_ = ((lean_object*)(l_Lean_isInductiveCore_x3f___closed__0));
v___x_763_ = l_mkPanicMessageWithDecl(v___x_762_, v___x_761_, v___x_760_, v___x_759_, v___x_758_);
return v___x_763_;
}
}
LEAN_EXPORT lean_object* l_Lean_isCtor_x3f___redArg___lam__0(lean_object* v_toPure_764_, lean_object* v_constName_765_, lean_object* v___x_766_, lean_object* v_____do__lift_767_){
_start:
{
uint8_t v___x_771_; lean_object* v___x_772_; 
v___x_771_ = 0;
v___x_772_ = l_Lean_Environment_findAsync_x3f(v_____do__lift_767_, v_constName_765_, v___x_771_);
if (lean_obj_tag(v___x_772_) == 1)
{
lean_object* v_val_773_; lean_object* v___x_775_; uint8_t v_isShared_776_; uint8_t v_isSharedCheck_786_; 
v_val_773_ = lean_ctor_get(v___x_772_, 0);
v_isSharedCheck_786_ = !lean_is_exclusive(v___x_772_);
if (v_isSharedCheck_786_ == 0)
{
v___x_775_ = v___x_772_;
v_isShared_776_ = v_isSharedCheck_786_;
goto v_resetjp_774_;
}
else
{
lean_inc(v_val_773_);
lean_dec(v___x_772_);
v___x_775_ = lean_box(0);
v_isShared_776_ = v_isSharedCheck_786_;
goto v_resetjp_774_;
}
v_resetjp_774_:
{
uint8_t v_kind_777_; 
v_kind_777_ = lean_ctor_get_uint8(v_val_773_, sizeof(void*)*3);
if (v_kind_777_ == 6)
{
lean_object* v___x_778_; 
v___x_778_ = l_Lean_AsyncConstantInfo_toConstantInfo(v_val_773_);
if (lean_obj_tag(v___x_778_) == 6)
{
lean_object* v_val_779_; lean_object* v___x_781_; 
v_val_779_ = lean_ctor_get(v___x_778_, 0);
lean_inc_ref(v_val_779_);
lean_dec_ref_known(v___x_778_, 1);
if (v_isShared_776_ == 0)
{
lean_ctor_set(v___x_775_, 0, v_val_779_);
v___x_781_ = v___x_775_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_783_; 
v_reuseFailAlloc_783_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_783_, 0, v_val_779_);
v___x_781_ = v_reuseFailAlloc_783_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
lean_object* v___x_782_; 
v___x_782_ = lean_apply_2(v_toPure_764_, lean_box(0), v___x_781_);
return v___x_782_;
}
}
else
{
lean_object* v___x_784_; lean_object* v___x_785_; 
lean_dec_ref(v___x_778_);
lean_del_object(v___x_775_);
lean_dec(v_toPure_764_);
v___x_784_ = lean_obj_once(&l_Lean_isCtor_x3f___redArg___lam__0___closed__1, &l_Lean_isCtor_x3f___redArg___lam__0___closed__1_once, _init_l_Lean_isCtor_x3f___redArg___lam__0___closed__1);
v___x_785_ = l_panic___redArg(v___x_766_, v___x_784_);
return v___x_785_;
}
}
else
{
lean_del_object(v___x_775_);
lean_dec(v_val_773_);
goto v___jp_768_;
}
}
}
else
{
lean_dec(v___x_772_);
goto v___jp_768_;
}
v___jp_768_:
{
lean_object* v___x_769_; lean_object* v___x_770_; 
v___x_769_ = lean_box(0);
v___x_770_ = lean_apply_2(v_toPure_764_, lean_box(0), v___x_769_);
return v___x_770_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isCtor_x3f___redArg___lam__0___boxed(lean_object* v_toPure_787_, lean_object* v_constName_788_, lean_object* v___x_789_, lean_object* v_____do__lift_790_){
_start:
{
lean_object* v_res_791_; 
v_res_791_ = l_Lean_isCtor_x3f___redArg___lam__0(v_toPure_787_, v_constName_788_, v___x_789_, v_____do__lift_790_);
lean_dec(v___x_789_);
return v_res_791_;
}
}
LEAN_EXPORT lean_object* l_Lean_isCtor_x3f___redArg(lean_object* v_inst_792_, lean_object* v_inst_793_, lean_object* v_constName_794_){
_start:
{
lean_object* v_toApplicative_795_; lean_object* v_toBind_796_; lean_object* v_getEnv_797_; lean_object* v_toPure_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___f_801_; lean_object* v___x_802_; 
v_toApplicative_795_ = lean_ctor_get(v_inst_792_, 0);
v_toBind_796_ = lean_ctor_get(v_inst_792_, 1);
lean_inc(v_toBind_796_);
v_getEnv_797_ = lean_ctor_get(v_inst_793_, 0);
lean_inc(v_getEnv_797_);
lean_dec_ref(v_inst_793_);
v_toPure_798_ = lean_ctor_get(v_toApplicative_795_, 1);
lean_inc(v_toPure_798_);
v___x_799_ = lean_box(0);
v___x_800_ = l_instInhabitedOfMonad___redArg(v_inst_792_, v___x_799_);
v___f_801_ = lean_alloc_closure((void*)(l_Lean_isCtor_x3f___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_801_, 0, v_toPure_798_);
lean_closure_set(v___f_801_, 1, v_constName_794_);
lean_closure_set(v___f_801_, 2, v___x_800_);
v___x_802_ = lean_apply_4(v_toBind_796_, lean_box(0), lean_box(0), v_getEnv_797_, v___f_801_);
return v___x_802_;
}
}
LEAN_EXPORT lean_object* l_Lean_isCtor_x3f(lean_object* v_m_803_, lean_object* v_inst_804_, lean_object* v_inst_805_, lean_object* v_constName_806_){
_start:
{
lean_object* v___x_807_; 
v___x_807_ = l_Lean_isCtor_x3f___redArg(v_inst_804_, v_inst_805_, v_constName_806_);
return v___x_807_;
}
}
static lean_object* _init_l_Lean_isRec_x3f___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; 
v___x_809_ = ((lean_object*)(l_Lean_isInductiveCore_x3f___closed__2));
v___x_810_ = lean_unsigned_to_nat(11u);
v___x_811_ = lean_unsigned_to_nat(130u);
v___x_812_ = ((lean_object*)(l_Lean_isRec_x3f___redArg___lam__0___closed__0));
v___x_813_ = ((lean_object*)(l_Lean_isInductiveCore_x3f___closed__0));
v___x_814_ = l_mkPanicMessageWithDecl(v___x_813_, v___x_812_, v___x_811_, v___x_810_, v___x_809_);
return v___x_814_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec_x3f___redArg___lam__0(lean_object* v_toPure_815_, lean_object* v_constName_816_, lean_object* v___x_817_, lean_object* v_____do__lift_818_){
_start:
{
uint8_t v___x_822_; lean_object* v___x_823_; 
v___x_822_ = 0;
v___x_823_ = l_Lean_Environment_findAsync_x3f(v_____do__lift_818_, v_constName_816_, v___x_822_);
if (lean_obj_tag(v___x_823_) == 1)
{
lean_object* v_val_824_; lean_object* v___x_826_; uint8_t v_isShared_827_; uint8_t v_isSharedCheck_837_; 
v_val_824_ = lean_ctor_get(v___x_823_, 0);
v_isSharedCheck_837_ = !lean_is_exclusive(v___x_823_);
if (v_isSharedCheck_837_ == 0)
{
v___x_826_ = v___x_823_;
v_isShared_827_ = v_isSharedCheck_837_;
goto v_resetjp_825_;
}
else
{
lean_inc(v_val_824_);
lean_dec(v___x_823_);
v___x_826_ = lean_box(0);
v_isShared_827_ = v_isSharedCheck_837_;
goto v_resetjp_825_;
}
v_resetjp_825_:
{
uint8_t v_kind_828_; 
v_kind_828_ = lean_ctor_get_uint8(v_val_824_, sizeof(void*)*3);
if (v_kind_828_ == 7)
{
lean_object* v___x_829_; 
v___x_829_ = l_Lean_AsyncConstantInfo_toConstantInfo(v_val_824_);
if (lean_obj_tag(v___x_829_) == 7)
{
lean_object* v_val_830_; lean_object* v___x_832_; 
v_val_830_ = lean_ctor_get(v___x_829_, 0);
lean_inc_ref(v_val_830_);
lean_dec_ref_known(v___x_829_, 1);
if (v_isShared_827_ == 0)
{
lean_ctor_set(v___x_826_, 0, v_val_830_);
v___x_832_ = v___x_826_;
goto v_reusejp_831_;
}
else
{
lean_object* v_reuseFailAlloc_834_; 
v_reuseFailAlloc_834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_834_, 0, v_val_830_);
v___x_832_ = v_reuseFailAlloc_834_;
goto v_reusejp_831_;
}
v_reusejp_831_:
{
lean_object* v___x_833_; 
v___x_833_ = lean_apply_2(v_toPure_815_, lean_box(0), v___x_832_);
return v___x_833_;
}
}
else
{
lean_object* v___x_835_; lean_object* v___x_836_; 
lean_dec_ref(v___x_829_);
lean_del_object(v___x_826_);
lean_dec(v_toPure_815_);
v___x_835_ = lean_obj_once(&l_Lean_isRec_x3f___redArg___lam__0___closed__1, &l_Lean_isRec_x3f___redArg___lam__0___closed__1_once, _init_l_Lean_isRec_x3f___redArg___lam__0___closed__1);
v___x_836_ = l_panic___redArg(v___x_817_, v___x_835_);
return v___x_836_;
}
}
else
{
lean_del_object(v___x_826_);
lean_dec(v_val_824_);
goto v___jp_819_;
}
}
}
else
{
lean_dec(v___x_823_);
goto v___jp_819_;
}
v___jp_819_:
{
lean_object* v___x_820_; lean_object* v___x_821_; 
v___x_820_ = lean_box(0);
v___x_821_ = lean_apply_2(v_toPure_815_, lean_box(0), v___x_820_);
return v___x_821_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isRec_x3f___redArg___lam__0___boxed(lean_object* v_toPure_838_, lean_object* v_constName_839_, lean_object* v___x_840_, lean_object* v_____do__lift_841_){
_start:
{
lean_object* v_res_842_; 
v_res_842_ = l_Lean_isRec_x3f___redArg___lam__0(v_toPure_838_, v_constName_839_, v___x_840_, v_____do__lift_841_);
lean_dec(v___x_840_);
return v_res_842_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec_x3f___redArg(lean_object* v_inst_843_, lean_object* v_inst_844_, lean_object* v_constName_845_){
_start:
{
lean_object* v_toApplicative_846_; lean_object* v_toBind_847_; lean_object* v_getEnv_848_; lean_object* v_toPure_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___f_852_; lean_object* v___x_853_; 
v_toApplicative_846_ = lean_ctor_get(v_inst_843_, 0);
v_toBind_847_ = lean_ctor_get(v_inst_843_, 1);
lean_inc(v_toBind_847_);
v_getEnv_848_ = lean_ctor_get(v_inst_844_, 0);
lean_inc(v_getEnv_848_);
lean_dec_ref(v_inst_844_);
v_toPure_849_ = lean_ctor_get(v_toApplicative_846_, 1);
lean_inc(v_toPure_849_);
v___x_850_ = lean_box(0);
v___x_851_ = l_instInhabitedOfMonad___redArg(v_inst_843_, v___x_850_);
v___f_852_ = lean_alloc_closure((void*)(l_Lean_isRec_x3f___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_852_, 0, v_toPure_849_);
lean_closure_set(v___f_852_, 1, v_constName_845_);
lean_closure_set(v___f_852_, 2, v___x_851_);
v___x_853_ = lean_apply_4(v_toBind_847_, lean_box(0), lean_box(0), v_getEnv_848_, v___f_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec_x3f(lean_object* v_m_854_, lean_object* v_inst_855_, lean_object* v_inst_856_, lean_object* v_constName_857_){
_start:
{
lean_object* v___x_858_; 
v___x_858_ = l_Lean_isRec_x3f___redArg(v_inst_855_, v_inst_856_, v_constName_857_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkConstWithLevelParams___redArg___lam__0(lean_object* v_constName_860_, lean_object* v_toPure_861_, lean_object* v_info_862_){
_start:
{
lean_object* v_levelParams_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; 
v_levelParams_863_ = lean_ctor_get(v_info_862_, 1);
lean_inc(v_levelParams_863_);
lean_dec_ref(v_info_862_);
v___x_864_ = ((lean_object*)(l_Lean_mkConstWithLevelParams___redArg___lam__0___closed__0));
v___x_865_ = lean_box(0);
v___x_866_ = l_List_mapTR_loop___redArg(v___x_864_, v_levelParams_863_, v___x_865_);
v___x_867_ = l_Lean_mkConst(v_constName_860_, v___x_866_);
v___x_868_ = lean_apply_2(v_toPure_861_, lean_box(0), v___x_867_);
return v___x_868_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkConstWithLevelParams___redArg(lean_object* v_inst_869_, lean_object* v_inst_870_, lean_object* v_inst_871_, lean_object* v_constName_872_){
_start:
{
lean_object* v_toApplicative_873_; lean_object* v_toBind_874_; lean_object* v_toPure_875_; lean_object* v___x_876_; lean_object* v___f_877_; lean_object* v___x_878_; 
v_toApplicative_873_ = lean_ctor_get(v_inst_869_, 0);
v_toBind_874_ = lean_ctor_get(v_inst_869_, 1);
lean_inc(v_toBind_874_);
v_toPure_875_ = lean_ctor_get(v_toApplicative_873_, 1);
lean_inc(v_toPure_875_);
lean_inc(v_constName_872_);
v___x_876_ = l_Lean_getConstVal___redArg(v_inst_869_, v_inst_870_, v_inst_871_, v_constName_872_);
v___f_877_ = lean_alloc_closure((void*)(l_Lean_mkConstWithLevelParams___redArg___lam__0), 3, 2);
lean_closure_set(v___f_877_, 0, v_constName_872_);
lean_closure_set(v___f_877_, 1, v_toPure_875_);
v___x_878_ = lean_apply_4(v_toBind_874_, lean_box(0), lean_box(0), v___x_876_, v___f_877_);
return v___x_878_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkConstWithLevelParams(lean_object* v_m_879_, lean_object* v_inst_880_, lean_object* v_inst_881_, lean_object* v_inst_882_, lean_object* v_constName_883_){
_start:
{
lean_object* v___x_884_; 
v___x_884_ = l_Lean_mkConstWithLevelParams___redArg(v_inst_880_, v_inst_881_, v_inst_882_, v_constName_883_);
return v___x_884_;
}
}
static lean_object* _init_l_Lean_getConstInfoDefn___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_886_; lean_object* v___x_887_; 
v___x_886_ = ((lean_object*)(l_Lean_getConstInfoDefn___redArg___lam__0___closed__0));
v___x_887_ = l_Lean_stringToMessageData(v___x_886_);
return v___x_887_;
}
}
static lean_object* _init_l_Lean_getConstInfoDefn___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_889_; lean_object* v___x_890_; 
v___x_889_ = ((lean_object*)(l_Lean_getConstInfoDefn___redArg___lam__0___closed__2));
v___x_890_ = l_Lean_stringToMessageData(v___x_889_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoDefn___redArg___lam__0(lean_object* v_constName_891_, lean_object* v_inst_892_, lean_object* v_inst_893_, lean_object* v_toPure_894_, lean_object* v_____do__lift_895_){
_start:
{
if (lean_obj_tag(v_____do__lift_895_) == 0)
{
lean_object* v___x_896_; uint8_t v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; 
lean_dec(v_toPure_894_);
v___x_896_ = lean_obj_once(&l_Lean_getConstInfoDefn___redArg___lam__0___closed__1, &l_Lean_getConstInfoDefn___redArg___lam__0___closed__1_once, _init_l_Lean_getConstInfoDefn___redArg___lam__0___closed__1);
v___x_897_ = 0;
v___x_898_ = l_Lean_MessageData_ofConstName(v_constName_891_, v___x_897_);
v___x_899_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_899_, 0, v___x_896_);
lean_ctor_set(v___x_899_, 1, v___x_898_);
v___x_900_ = lean_obj_once(&l_Lean_getConstInfoDefn___redArg___lam__0___closed__3, &l_Lean_getConstInfoDefn___redArg___lam__0___closed__3_once, _init_l_Lean_getConstInfoDefn___redArg___lam__0___closed__3);
v___x_901_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_901_, 0, v___x_899_);
lean_ctor_set(v___x_901_, 1, v___x_900_);
v___x_902_ = l_Lean_throwError___redArg(v_inst_892_, v_inst_893_, v___x_901_);
return v___x_902_;
}
else
{
lean_object* v_val_903_; lean_object* v___x_904_; 
lean_dec_ref(v_inst_893_);
lean_dec_ref(v_inst_892_);
lean_dec(v_constName_891_);
v_val_903_ = lean_ctor_get(v_____do__lift_895_, 0);
lean_inc(v_val_903_);
lean_dec_ref_known(v_____do__lift_895_, 1);
v___x_904_ = lean_apply_2(v_toPure_894_, lean_box(0), v_val_903_);
return v___x_904_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoDefn___redArg(lean_object* v_inst_905_, lean_object* v_inst_906_, lean_object* v_inst_907_, lean_object* v_constName_908_){
_start:
{
lean_object* v_toApplicative_909_; lean_object* v_toBind_910_; lean_object* v_getEnv_911_; lean_object* v_toPure_912_; lean_object* v___x_913_; lean_object* v___f_914_; lean_object* v___x_915_; lean_object* v___f_916_; lean_object* v___x_917_; lean_object* v___x_918_; 
v_toApplicative_909_ = lean_ctor_get(v_inst_905_, 0);
v_toBind_910_ = lean_ctor_get(v_inst_905_, 1);
lean_inc_n(v_toBind_910_, 2);
v_getEnv_911_ = lean_ctor_get(v_inst_906_, 0);
lean_inc(v_getEnv_911_);
lean_dec_ref(v_inst_906_);
v_toPure_912_ = lean_ctor_get(v_toApplicative_909_, 1);
lean_inc_n(v_toPure_912_, 2);
v___x_913_ = lean_box(0);
lean_inc_ref(v_inst_905_);
lean_inc(v_constName_908_);
v___f_914_ = lean_alloc_closure((void*)(l_Lean_getConstInfoDefn___redArg___lam__0), 5, 4);
lean_closure_set(v___f_914_, 0, v_constName_908_);
lean_closure_set(v___f_914_, 1, v_inst_905_);
lean_closure_set(v___f_914_, 2, v_inst_907_);
lean_closure_set(v___f_914_, 3, v_toPure_912_);
v___x_915_ = l_instInhabitedOfMonad___redArg(v_inst_905_, v___x_913_);
v___f_916_ = lean_alloc_closure((void*)(l_Lean_isDefn_x3f___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_916_, 0, v_toPure_912_);
lean_closure_set(v___f_916_, 1, v_constName_908_);
lean_closure_set(v___f_916_, 2, v___x_915_);
v___x_917_ = lean_apply_4(v_toBind_910_, lean_box(0), lean_box(0), v_getEnv_911_, v___f_916_);
v___x_918_ = lean_apply_4(v_toBind_910_, lean_box(0), lean_box(0), v___x_917_, v___f_914_);
return v___x_918_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoDefn(lean_object* v_m_919_, lean_object* v_inst_920_, lean_object* v_inst_921_, lean_object* v_inst_922_, lean_object* v_constName_923_){
_start:
{
lean_object* v___x_924_; 
v___x_924_ = l_Lean_getConstInfoDefn___redArg(v_inst_920_, v_inst_921_, v_inst_922_, v_constName_923_);
return v___x_924_;
}
}
static lean_object* _init_l_Lean_getConstInfoInduct___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_926_; lean_object* v___x_927_; 
v___x_926_ = ((lean_object*)(l_Lean_getConstInfoInduct___redArg___lam__0___closed__0));
v___x_927_ = l_Lean_stringToMessageData(v___x_926_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___redArg___lam__0(lean_object* v_constName_928_, lean_object* v_inst_929_, lean_object* v_inst_930_, lean_object* v_toPure_931_, lean_object* v_____do__lift_932_){
_start:
{
if (lean_obj_tag(v_____do__lift_932_) == 0)
{
lean_object* v___x_933_; uint8_t v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; 
lean_dec(v_toPure_931_);
v___x_933_ = lean_obj_once(&l_Lean_getConstInfoDefn___redArg___lam__0___closed__1, &l_Lean_getConstInfoDefn___redArg___lam__0___closed__1_once, _init_l_Lean_getConstInfoDefn___redArg___lam__0___closed__1);
v___x_934_ = 0;
v___x_935_ = l_Lean_MessageData_ofConstName(v_constName_928_, v___x_934_);
v___x_936_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_936_, 0, v___x_933_);
lean_ctor_set(v___x_936_, 1, v___x_935_);
v___x_937_ = lean_obj_once(&l_Lean_getConstInfoInduct___redArg___lam__0___closed__1, &l_Lean_getConstInfoInduct___redArg___lam__0___closed__1_once, _init_l_Lean_getConstInfoInduct___redArg___lam__0___closed__1);
v___x_938_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_938_, 0, v___x_936_);
lean_ctor_set(v___x_938_, 1, v___x_937_);
v___x_939_ = l_Lean_throwError___redArg(v_inst_929_, v_inst_930_, v___x_938_);
return v___x_939_;
}
else
{
lean_object* v_val_940_; lean_object* v___x_941_; 
lean_dec_ref(v_inst_930_);
lean_dec_ref(v_inst_929_);
lean_dec(v_constName_928_);
v_val_940_ = lean_ctor_get(v_____do__lift_932_, 0);
lean_inc(v_val_940_);
lean_dec_ref_known(v_____do__lift_932_, 1);
v___x_941_ = lean_apply_2(v_toPure_931_, lean_box(0), v_val_940_);
return v___x_941_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___redArg___lam__1(lean_object* v_constName_942_, lean_object* v_toPure_943_, lean_object* v_____do__lift_944_){
_start:
{
lean_object* v___x_945_; lean_object* v___x_946_; 
v___x_945_ = l_Lean_isInductiveCore_x3f(v_____do__lift_944_, v_constName_942_);
v___x_946_ = lean_apply_2(v_toPure_943_, lean_box(0), v___x_945_);
return v___x_946_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___redArg(lean_object* v_inst_947_, lean_object* v_inst_948_, lean_object* v_inst_949_, lean_object* v_constName_950_){
_start:
{
lean_object* v_toApplicative_951_; lean_object* v_toBind_952_; lean_object* v_getEnv_953_; lean_object* v_toPure_954_; lean_object* v___f_955_; lean_object* v___f_956_; lean_object* v___x_957_; lean_object* v___x_958_; 
v_toApplicative_951_ = lean_ctor_get(v_inst_947_, 0);
v_toBind_952_ = lean_ctor_get(v_inst_947_, 1);
lean_inc_n(v_toBind_952_, 2);
v_getEnv_953_ = lean_ctor_get(v_inst_948_, 0);
lean_inc(v_getEnv_953_);
lean_dec_ref(v_inst_948_);
v_toPure_954_ = lean_ctor_get(v_toApplicative_951_, 1);
lean_inc_n(v_toPure_954_, 2);
lean_inc(v_constName_950_);
v___f_955_ = lean_alloc_closure((void*)(l_Lean_getConstInfoInduct___redArg___lam__0), 5, 4);
lean_closure_set(v___f_955_, 0, v_constName_950_);
lean_closure_set(v___f_955_, 1, v_inst_947_);
lean_closure_set(v___f_955_, 2, v_inst_949_);
lean_closure_set(v___f_955_, 3, v_toPure_954_);
v___f_956_ = lean_alloc_closure((void*)(l_Lean_getConstInfoInduct___redArg___lam__1), 3, 2);
lean_closure_set(v___f_956_, 0, v_constName_950_);
lean_closure_set(v___f_956_, 1, v_toPure_954_);
v___x_957_ = lean_apply_4(v_toBind_952_, lean_box(0), lean_box(0), v_getEnv_953_, v___f_956_);
v___x_958_ = lean_apply_4(v_toBind_952_, lean_box(0), lean_box(0), v___x_957_, v___f_955_);
return v___x_958_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct(lean_object* v_m_959_, lean_object* v_inst_960_, lean_object* v_inst_961_, lean_object* v_inst_962_, lean_object* v_constName_963_){
_start:
{
lean_object* v___x_964_; 
v___x_964_ = l_Lean_getConstInfoInduct___redArg(v_inst_960_, v_inst_961_, v_inst_962_, v_constName_963_);
return v___x_964_;
}
}
static lean_object* _init_l_Lean_getConstInfoCtor___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_966_; lean_object* v___x_967_; 
v___x_966_ = ((lean_object*)(l_Lean_getConstInfoCtor___redArg___lam__0___closed__0));
v___x_967_ = l_Lean_stringToMessageData(v___x_966_);
return v___x_967_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___redArg___lam__0(lean_object* v_constName_968_, lean_object* v_inst_969_, lean_object* v_inst_970_, lean_object* v_toPure_971_, lean_object* v_____do__lift_972_){
_start:
{
if (lean_obj_tag(v_____do__lift_972_) == 0)
{
lean_object* v___x_973_; uint8_t v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; 
lean_dec(v_toPure_971_);
v___x_973_ = lean_obj_once(&l_Lean_getConstInfoDefn___redArg___lam__0___closed__1, &l_Lean_getConstInfoDefn___redArg___lam__0___closed__1_once, _init_l_Lean_getConstInfoDefn___redArg___lam__0___closed__1);
v___x_974_ = 0;
v___x_975_ = l_Lean_MessageData_ofConstName(v_constName_968_, v___x_974_);
v___x_976_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_976_, 0, v___x_973_);
lean_ctor_set(v___x_976_, 1, v___x_975_);
v___x_977_ = lean_obj_once(&l_Lean_getConstInfoCtor___redArg___lam__0___closed__1, &l_Lean_getConstInfoCtor___redArg___lam__0___closed__1_once, _init_l_Lean_getConstInfoCtor___redArg___lam__0___closed__1);
v___x_978_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_978_, 0, v___x_976_);
lean_ctor_set(v___x_978_, 1, v___x_977_);
v___x_979_ = l_Lean_throwError___redArg(v_inst_969_, v_inst_970_, v___x_978_);
return v___x_979_;
}
else
{
lean_object* v_val_980_; lean_object* v___x_981_; 
lean_dec_ref(v_inst_970_);
lean_dec_ref(v_inst_969_);
lean_dec(v_constName_968_);
v_val_980_ = lean_ctor_get(v_____do__lift_972_, 0);
lean_inc(v_val_980_);
lean_dec_ref_known(v_____do__lift_972_, 1);
v___x_981_ = lean_apply_2(v_toPure_971_, lean_box(0), v_val_980_);
return v___x_981_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___redArg(lean_object* v_inst_982_, lean_object* v_inst_983_, lean_object* v_inst_984_, lean_object* v_constName_985_){
_start:
{
lean_object* v_toApplicative_986_; lean_object* v_toBind_987_; lean_object* v_getEnv_988_; lean_object* v_toPure_989_; lean_object* v___x_990_; lean_object* v___f_991_; lean_object* v___x_992_; lean_object* v___f_993_; lean_object* v___x_994_; lean_object* v___x_995_; 
v_toApplicative_986_ = lean_ctor_get(v_inst_982_, 0);
v_toBind_987_ = lean_ctor_get(v_inst_982_, 1);
lean_inc_n(v_toBind_987_, 2);
v_getEnv_988_ = lean_ctor_get(v_inst_983_, 0);
lean_inc(v_getEnv_988_);
lean_dec_ref(v_inst_983_);
v_toPure_989_ = lean_ctor_get(v_toApplicative_986_, 1);
lean_inc_n(v_toPure_989_, 2);
v___x_990_ = lean_box(0);
lean_inc_ref(v_inst_982_);
lean_inc(v_constName_985_);
v___f_991_ = lean_alloc_closure((void*)(l_Lean_getConstInfoCtor___redArg___lam__0), 5, 4);
lean_closure_set(v___f_991_, 0, v_constName_985_);
lean_closure_set(v___f_991_, 1, v_inst_982_);
lean_closure_set(v___f_991_, 2, v_inst_984_);
lean_closure_set(v___f_991_, 3, v_toPure_989_);
v___x_992_ = l_instInhabitedOfMonad___redArg(v_inst_982_, v___x_990_);
v___f_993_ = lean_alloc_closure((void*)(l_Lean_isCtor_x3f___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_993_, 0, v_toPure_989_);
lean_closure_set(v___f_993_, 1, v_constName_985_);
lean_closure_set(v___f_993_, 2, v___x_992_);
v___x_994_ = lean_apply_4(v_toBind_987_, lean_box(0), lean_box(0), v_getEnv_988_, v___f_993_);
v___x_995_ = lean_apply_4(v_toBind_987_, lean_box(0), lean_box(0), v___x_994_, v___f_991_);
return v___x_995_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor(lean_object* v_m_996_, lean_object* v_inst_997_, lean_object* v_inst_998_, lean_object* v_inst_999_, lean_object* v_constName_1000_){
_start:
{
lean_object* v___x_1001_; 
v___x_1001_ = l_Lean_getConstInfoCtor___redArg(v_inst_997_, v_inst_998_, v_inst_999_, v_constName_1000_);
return v___x_1001_;
}
}
static lean_object* _init_l_Lean_getConstInfoRec___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1003_; lean_object* v___x_1004_; 
v___x_1003_ = ((lean_object*)(l_Lean_getConstInfoRec___redArg___lam__0___closed__0));
v___x_1004_ = l_Lean_stringToMessageData(v___x_1003_);
return v___x_1004_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoRec___redArg___lam__0(lean_object* v_constName_1005_, lean_object* v_inst_1006_, lean_object* v_inst_1007_, lean_object* v_toPure_1008_, lean_object* v_____do__lift_1009_){
_start:
{
if (lean_obj_tag(v_____do__lift_1009_) == 0)
{
lean_object* v___x_1010_; uint8_t v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; 
lean_dec(v_toPure_1008_);
v___x_1010_ = lean_obj_once(&l_Lean_getConstInfoDefn___redArg___lam__0___closed__1, &l_Lean_getConstInfoDefn___redArg___lam__0___closed__1_once, _init_l_Lean_getConstInfoDefn___redArg___lam__0___closed__1);
v___x_1011_ = 0;
v___x_1012_ = l_Lean_MessageData_ofConstName(v_constName_1005_, v___x_1011_);
v___x_1013_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1013_, 0, v___x_1010_);
lean_ctor_set(v___x_1013_, 1, v___x_1012_);
v___x_1014_ = lean_obj_once(&l_Lean_getConstInfoRec___redArg___lam__0___closed__1, &l_Lean_getConstInfoRec___redArg___lam__0___closed__1_once, _init_l_Lean_getConstInfoRec___redArg___lam__0___closed__1);
v___x_1015_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1015_, 0, v___x_1013_);
lean_ctor_set(v___x_1015_, 1, v___x_1014_);
v___x_1016_ = l_Lean_throwError___redArg(v_inst_1006_, v_inst_1007_, v___x_1015_);
return v___x_1016_;
}
else
{
lean_object* v_val_1017_; lean_object* v___x_1018_; 
lean_dec_ref(v_inst_1007_);
lean_dec_ref(v_inst_1006_);
lean_dec(v_constName_1005_);
v_val_1017_ = lean_ctor_get(v_____do__lift_1009_, 0);
lean_inc(v_val_1017_);
lean_dec_ref_known(v_____do__lift_1009_, 1);
v___x_1018_ = lean_apply_2(v_toPure_1008_, lean_box(0), v_val_1017_);
return v___x_1018_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoRec___redArg(lean_object* v_inst_1019_, lean_object* v_inst_1020_, lean_object* v_inst_1021_, lean_object* v_constName_1022_){
_start:
{
lean_object* v_toApplicative_1023_; lean_object* v_toBind_1024_; lean_object* v_getEnv_1025_; lean_object* v_toPure_1026_; lean_object* v___x_1027_; lean_object* v___f_1028_; lean_object* v___x_1029_; lean_object* v___f_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; 
v_toApplicative_1023_ = lean_ctor_get(v_inst_1019_, 0);
v_toBind_1024_ = lean_ctor_get(v_inst_1019_, 1);
lean_inc_n(v_toBind_1024_, 2);
v_getEnv_1025_ = lean_ctor_get(v_inst_1020_, 0);
lean_inc(v_getEnv_1025_);
lean_dec_ref(v_inst_1020_);
v_toPure_1026_ = lean_ctor_get(v_toApplicative_1023_, 1);
lean_inc_n(v_toPure_1026_, 2);
v___x_1027_ = lean_box(0);
lean_inc_ref(v_inst_1019_);
lean_inc(v_constName_1022_);
v___f_1028_ = lean_alloc_closure((void*)(l_Lean_getConstInfoRec___redArg___lam__0), 5, 4);
lean_closure_set(v___f_1028_, 0, v_constName_1022_);
lean_closure_set(v___f_1028_, 1, v_inst_1019_);
lean_closure_set(v___f_1028_, 2, v_inst_1021_);
lean_closure_set(v___f_1028_, 3, v_toPure_1026_);
v___x_1029_ = l_instInhabitedOfMonad___redArg(v_inst_1019_, v___x_1027_);
v___f_1030_ = lean_alloc_closure((void*)(l_Lean_isRec_x3f___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1030_, 0, v_toPure_1026_);
lean_closure_set(v___f_1030_, 1, v_constName_1022_);
lean_closure_set(v___f_1030_, 2, v___x_1029_);
v___x_1031_ = lean_apply_4(v_toBind_1024_, lean_box(0), lean_box(0), v_getEnv_1025_, v___f_1030_);
v___x_1032_ = lean_apply_4(v_toBind_1024_, lean_box(0), lean_box(0), v___x_1031_, v___f_1028_);
return v___x_1032_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoRec(lean_object* v_m_1033_, lean_object* v_inst_1034_, lean_object* v_inst_1035_, lean_object* v_inst_1036_, lean_object* v_constName_1037_){
_start:
{
lean_object* v___x_1038_; 
v___x_1038_ = l_Lean_getConstInfoRec___redArg(v_inst_1034_, v_inst_1035_, v_inst_1036_, v_constName_1037_);
return v___x_1038_;
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstStructure___redArg___lam__0(lean_object* v_k_1039_, lean_object* v_val_1040_, lean_object* v_us_1041_, lean_object* v_failK_1042_, lean_object* v_____do__lift_1043_){
_start:
{
if (lean_obj_tag(v_____do__lift_1043_) == 6)
{
lean_object* v_val_1044_; lean_object* v___x_1045_; 
lean_dec(v_failK_1042_);
v_val_1044_ = lean_ctor_get(v_____do__lift_1043_, 0);
lean_inc_ref(v_val_1044_);
lean_dec_ref_known(v_____do__lift_1043_, 1);
v___x_1045_ = lean_apply_3(v_k_1039_, v_val_1040_, v_us_1041_, v_val_1044_);
return v___x_1045_;
}
else
{
lean_object* v___x_1046_; lean_object* v___x_1047_; 
lean_dec_ref(v_____do__lift_1043_);
lean_dec(v_us_1041_);
lean_dec_ref(v_val_1040_);
lean_dec(v_k_1039_);
v___x_1046_ = lean_box(0);
v___x_1047_ = lean_apply_1(v_failK_1042_, v___x_1046_);
return v___x_1047_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstStructure___redArg___lam__1(uint8_t v___x_1048_, lean_object* v_declName_1049_, lean_object* v_failK_1050_, lean_object* v_k_1051_, lean_object* v_us_1052_, lean_object* v_inst_1053_, lean_object* v_inst_1054_, lean_object* v_inst_1055_, lean_object* v_toBind_1056_, lean_object* v_____do__lift_1057_){
_start:
{
lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; 
v___x_1061_ = lean_box(v___x_1048_);
v___x_1062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1062_, 0, v___x_1061_);
v___x_1063_ = l_Lean_Environment_findConstSigData(v_____do__lift_1057_, v_declName_1049_, v___x_1062_);
lean_dec_ref_known(v___x_1062_, 1);
if (lean_obj_tag(v___x_1063_) == 6)
{
lean_object* v_val_1064_; lean_object* v_ctors_1065_; 
v_val_1064_ = lean_ctor_get(v___x_1063_, 0);
lean_inc_ref(v_val_1064_);
lean_dec_ref_known(v___x_1063_, 1);
v_ctors_1065_ = lean_ctor_get(v_val_1064_, 4);
if (lean_obj_tag(v_ctors_1065_) == 1)
{
lean_object* v_tail_1066_; 
v_tail_1066_ = lean_ctor_get(v_ctors_1065_, 1);
if (lean_obj_tag(v_tail_1066_) == 0)
{
lean_object* v_head_1067_; lean_object* v___f_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; 
v_head_1067_ = lean_ctor_get(v_ctors_1065_, 0);
lean_inc(v_head_1067_);
v___f_1068_ = lean_alloc_closure((void*)(l_Lean_matchConstStructure___redArg___lam__0), 5, 4);
lean_closure_set(v___f_1068_, 0, v_k_1051_);
lean_closure_set(v___f_1068_, 1, v_val_1064_);
lean_closure_set(v___f_1068_, 2, v_us_1052_);
lean_closure_set(v___f_1068_, 3, v_failK_1050_);
v___x_1069_ = l_Lean_getConstInfo___redArg(v_inst_1053_, v_inst_1054_, v_inst_1055_, v_head_1067_);
v___x_1070_ = lean_apply_4(v_toBind_1056_, lean_box(0), lean_box(0), v___x_1069_, v___f_1068_);
return v___x_1070_;
}
else
{
lean_dec_ref(v_val_1064_);
lean_dec(v_toBind_1056_);
lean_dec_ref(v_inst_1055_);
lean_dec_ref(v_inst_1054_);
lean_dec_ref(v_inst_1053_);
lean_dec(v_us_1052_);
lean_dec(v_k_1051_);
goto v___jp_1058_;
}
}
else
{
lean_dec_ref(v_val_1064_);
lean_dec(v_toBind_1056_);
lean_dec_ref(v_inst_1055_);
lean_dec_ref(v_inst_1054_);
lean_dec_ref(v_inst_1053_);
lean_dec(v_us_1052_);
lean_dec(v_k_1051_);
goto v___jp_1058_;
}
}
else
{
lean_object* v___x_1071_; lean_object* v___x_1072_; 
lean_dec(v___x_1063_);
lean_dec(v_toBind_1056_);
lean_dec_ref(v_inst_1055_);
lean_dec_ref(v_inst_1054_);
lean_dec_ref(v_inst_1053_);
lean_dec(v_us_1052_);
lean_dec(v_k_1051_);
v___x_1071_ = lean_box(0);
v___x_1072_ = lean_apply_1(v_failK_1050_, v___x_1071_);
return v___x_1072_;
}
v___jp_1058_:
{
lean_object* v___x_1059_; lean_object* v___x_1060_; 
v___x_1059_ = lean_box(0);
v___x_1060_ = lean_apply_1(v_failK_1050_, v___x_1059_);
return v___x_1060_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstStructure___redArg___lam__1___boxed(lean_object* v___x_1073_, lean_object* v_declName_1074_, lean_object* v_failK_1075_, lean_object* v_k_1076_, lean_object* v_us_1077_, lean_object* v_inst_1078_, lean_object* v_inst_1079_, lean_object* v_inst_1080_, lean_object* v_toBind_1081_, lean_object* v_____do__lift_1082_){
_start:
{
uint8_t v___x_198__boxed_1083_; lean_object* v_res_1084_; 
v___x_198__boxed_1083_ = lean_unbox(v___x_1073_);
v_res_1084_ = l_Lean_matchConstStructure___redArg___lam__1(v___x_198__boxed_1083_, v_declName_1074_, v_failK_1075_, v_k_1076_, v_us_1077_, v_inst_1078_, v_inst_1079_, v_inst_1080_, v_toBind_1081_, v_____do__lift_1082_);
return v_res_1084_;
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstStructure___redArg(lean_object* v_inst_1085_, lean_object* v_inst_1086_, lean_object* v_inst_1087_, lean_object* v_e_1088_, lean_object* v_failK_1089_, lean_object* v_k_1090_){
_start:
{
if (lean_obj_tag(v_e_1088_) == 4)
{
lean_object* v_toBind_1091_; lean_object* v_declName_1092_; lean_object* v_us_1093_; lean_object* v_getEnv_1094_; uint8_t v___x_1095_; lean_object* v___x_1096_; lean_object* v___f_1097_; lean_object* v___x_1098_; 
v_toBind_1091_ = lean_ctor_get(v_inst_1085_, 1);
lean_inc_n(v_toBind_1091_, 2);
v_declName_1092_ = lean_ctor_get(v_e_1088_, 0);
lean_inc(v_declName_1092_);
v_us_1093_ = lean_ctor_get(v_e_1088_, 1);
lean_inc(v_us_1093_);
lean_dec_ref_known(v_e_1088_, 2);
v_getEnv_1094_ = lean_ctor_get(v_inst_1086_, 0);
lean_inc(v_getEnv_1094_);
v___x_1095_ = 5;
v___x_1096_ = lean_box(v___x_1095_);
v___f_1097_ = lean_alloc_closure((void*)(l_Lean_matchConstStructure___redArg___lam__1___boxed), 10, 9);
lean_closure_set(v___f_1097_, 0, v___x_1096_);
lean_closure_set(v___f_1097_, 1, v_declName_1092_);
lean_closure_set(v___f_1097_, 2, v_failK_1089_);
lean_closure_set(v___f_1097_, 3, v_k_1090_);
lean_closure_set(v___f_1097_, 4, v_us_1093_);
lean_closure_set(v___f_1097_, 5, v_inst_1085_);
lean_closure_set(v___f_1097_, 6, v_inst_1086_);
lean_closure_set(v___f_1097_, 7, v_inst_1087_);
lean_closure_set(v___f_1097_, 8, v_toBind_1091_);
v___x_1098_ = lean_apply_4(v_toBind_1091_, lean_box(0), lean_box(0), v_getEnv_1094_, v___f_1097_);
return v___x_1098_;
}
else
{
lean_object* v___x_1099_; lean_object* v___x_1100_; 
lean_dec(v_k_1090_);
lean_dec_ref(v_e_1088_);
lean_dec_ref(v_inst_1087_);
lean_dec_ref(v_inst_1086_);
lean_dec_ref(v_inst_1085_);
v___x_1099_ = lean_box(0);
v___x_1100_ = lean_apply_1(v_failK_1089_, v___x_1099_);
return v___x_1100_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstStructure(lean_object* v_m_1101_, lean_object* v_00_u03b1_1102_, lean_object* v_inst_1103_, lean_object* v_inst_1104_, lean_object* v_inst_1105_, lean_object* v_e_1106_, lean_object* v_failK_1107_, lean_object* v_k_1108_){
_start:
{
if (lean_obj_tag(v_e_1106_) == 4)
{
lean_object* v_toBind_1109_; lean_object* v_declName_1110_; lean_object* v_us_1111_; lean_object* v_getEnv_1112_; uint8_t v___x_1113_; lean_object* v___x_1114_; lean_object* v___f_1115_; lean_object* v___x_1116_; 
v_toBind_1109_ = lean_ctor_get(v_inst_1103_, 1);
lean_inc_n(v_toBind_1109_, 2);
v_declName_1110_ = lean_ctor_get(v_e_1106_, 0);
lean_inc(v_declName_1110_);
v_us_1111_ = lean_ctor_get(v_e_1106_, 1);
lean_inc(v_us_1111_);
lean_dec_ref_known(v_e_1106_, 2);
v_getEnv_1112_ = lean_ctor_get(v_inst_1104_, 0);
lean_inc(v_getEnv_1112_);
v___x_1113_ = 5;
v___x_1114_ = lean_box(v___x_1113_);
v___f_1115_ = lean_alloc_closure((void*)(l_Lean_matchConstStructure___redArg___lam__1___boxed), 10, 9);
lean_closure_set(v___f_1115_, 0, v___x_1114_);
lean_closure_set(v___f_1115_, 1, v_declName_1110_);
lean_closure_set(v___f_1115_, 2, v_failK_1107_);
lean_closure_set(v___f_1115_, 3, v_k_1108_);
lean_closure_set(v___f_1115_, 4, v_us_1111_);
lean_closure_set(v___f_1115_, 5, v_inst_1103_);
lean_closure_set(v___f_1115_, 6, v_inst_1104_);
lean_closure_set(v___f_1115_, 7, v_inst_1105_);
lean_closure_set(v___f_1115_, 8, v_toBind_1109_);
v___x_1116_ = lean_apply_4(v_toBind_1109_, lean_box(0), lean_box(0), v_getEnv_1112_, v___f_1115_);
return v___x_1116_;
}
else
{
lean_object* v___x_1117_; lean_object* v___x_1118_; 
lean_dec(v_k_1108_);
lean_dec_ref(v_e_1106_);
lean_dec_ref(v_inst_1105_);
lean_dec_ref(v_inst_1104_);
lean_dec_ref(v_inst_1103_);
v___x_1117_ = lean_box(0);
v___x_1118_ = lean_apply_1(v_failK_1107_, v___x_1117_);
return v___x_1118_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstNonRecStructure___redArg___lam__1(uint8_t v___x_1119_, lean_object* v_declName_1120_, lean_object* v_failK_1121_, lean_object* v_k_1122_, lean_object* v_us_1123_, lean_object* v_inst_1124_, lean_object* v_inst_1125_, lean_object* v_inst_1126_, lean_object* v_toBind_1127_, lean_object* v_____do__lift_1128_){
_start:
{
lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; 
v___x_1135_ = lean_box(v___x_1119_);
v___x_1136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1136_, 0, v___x_1135_);
v___x_1137_ = l_Lean_Environment_findConstSigData(v_____do__lift_1128_, v_declName_1120_, v___x_1136_);
lean_dec_ref_known(v___x_1136_, 1);
if (lean_obj_tag(v___x_1137_) == 6)
{
lean_object* v_val_1138_; uint8_t v_isRec_1139_; 
v_val_1138_ = lean_ctor_get(v___x_1137_, 0);
lean_inc_ref(v_val_1138_);
lean_dec_ref_known(v___x_1137_, 1);
v_isRec_1139_ = lean_ctor_get_uint8(v_val_1138_, sizeof(void*)*6);
if (v_isRec_1139_ == 0)
{
lean_object* v_numIndices_1140_; lean_object* v_ctors_1141_; lean_object* v___x_1142_; uint8_t v___x_1143_; 
v_numIndices_1140_ = lean_ctor_get(v_val_1138_, 2);
v_ctors_1141_ = lean_ctor_get(v_val_1138_, 4);
v___x_1142_ = lean_unsigned_to_nat(0u);
v___x_1143_ = lean_nat_dec_eq(v_numIndices_1140_, v___x_1142_);
if (v___x_1143_ == 0)
{
lean_dec_ref(v_val_1138_);
lean_dec(v_toBind_1127_);
lean_dec_ref(v_inst_1126_);
lean_dec_ref(v_inst_1125_);
lean_dec_ref(v_inst_1124_);
lean_dec(v_us_1123_);
lean_dec(v_k_1122_);
goto v___jp_1129_;
}
else
{
if (lean_obj_tag(v_ctors_1141_) == 1)
{
lean_object* v_tail_1144_; 
v_tail_1144_ = lean_ctor_get(v_ctors_1141_, 1);
if (lean_obj_tag(v_tail_1144_) == 0)
{
lean_object* v_head_1145_; lean_object* v___f_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; 
v_head_1145_ = lean_ctor_get(v_ctors_1141_, 0);
lean_inc(v_head_1145_);
v___f_1146_ = lean_alloc_closure((void*)(l_Lean_matchConstStructure___redArg___lam__0), 5, 4);
lean_closure_set(v___f_1146_, 0, v_k_1122_);
lean_closure_set(v___f_1146_, 1, v_val_1138_);
lean_closure_set(v___f_1146_, 2, v_us_1123_);
lean_closure_set(v___f_1146_, 3, v_failK_1121_);
v___x_1147_ = l_Lean_getConstInfo___redArg(v_inst_1124_, v_inst_1125_, v_inst_1126_, v_head_1145_);
v___x_1148_ = lean_apply_4(v_toBind_1127_, lean_box(0), lean_box(0), v___x_1147_, v___f_1146_);
return v___x_1148_;
}
else
{
lean_dec_ref(v_val_1138_);
lean_dec(v_toBind_1127_);
lean_dec_ref(v_inst_1126_);
lean_dec_ref(v_inst_1125_);
lean_dec_ref(v_inst_1124_);
lean_dec(v_us_1123_);
lean_dec(v_k_1122_);
goto v___jp_1132_;
}
}
else
{
lean_dec_ref(v_val_1138_);
lean_dec(v_toBind_1127_);
lean_dec_ref(v_inst_1126_);
lean_dec_ref(v_inst_1125_);
lean_dec_ref(v_inst_1124_);
lean_dec(v_us_1123_);
lean_dec(v_k_1122_);
goto v___jp_1132_;
}
}
}
else
{
lean_dec_ref(v_val_1138_);
lean_dec(v_toBind_1127_);
lean_dec_ref(v_inst_1126_);
lean_dec_ref(v_inst_1125_);
lean_dec_ref(v_inst_1124_);
lean_dec(v_us_1123_);
lean_dec(v_k_1122_);
goto v___jp_1129_;
}
}
else
{
lean_object* v___x_1149_; lean_object* v___x_1150_; 
lean_dec(v___x_1137_);
lean_dec(v_toBind_1127_);
lean_dec_ref(v_inst_1126_);
lean_dec_ref(v_inst_1125_);
lean_dec_ref(v_inst_1124_);
lean_dec(v_us_1123_);
lean_dec(v_k_1122_);
v___x_1149_ = lean_box(0);
v___x_1150_ = lean_apply_1(v_failK_1121_, v___x_1149_);
return v___x_1150_;
}
v___jp_1129_:
{
lean_object* v___x_1130_; lean_object* v___x_1131_; 
v___x_1130_ = lean_box(0);
v___x_1131_ = lean_apply_1(v_failK_1121_, v___x_1130_);
return v___x_1131_;
}
v___jp_1132_:
{
lean_object* v___x_1133_; lean_object* v___x_1134_; 
v___x_1133_ = lean_box(0);
v___x_1134_ = lean_apply_1(v_failK_1121_, v___x_1133_);
return v___x_1134_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstNonRecStructure___redArg___lam__1___boxed(lean_object* v___x_1151_, lean_object* v_declName_1152_, lean_object* v_failK_1153_, lean_object* v_k_1154_, lean_object* v_us_1155_, lean_object* v_inst_1156_, lean_object* v_inst_1157_, lean_object* v_inst_1158_, lean_object* v_toBind_1159_, lean_object* v_____do__lift_1160_){
_start:
{
uint8_t v___x_354__boxed_1161_; lean_object* v_res_1162_; 
v___x_354__boxed_1161_ = lean_unbox(v___x_1151_);
v_res_1162_ = l_Lean_matchConstNonRecStructure___redArg___lam__1(v___x_354__boxed_1161_, v_declName_1152_, v_failK_1153_, v_k_1154_, v_us_1155_, v_inst_1156_, v_inst_1157_, v_inst_1158_, v_toBind_1159_, v_____do__lift_1160_);
return v_res_1162_;
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstNonRecStructure___redArg(lean_object* v_inst_1163_, lean_object* v_inst_1164_, lean_object* v_inst_1165_, lean_object* v_e_1166_, lean_object* v_failK_1167_, lean_object* v_k_1168_){
_start:
{
if (lean_obj_tag(v_e_1166_) == 4)
{
lean_object* v_toBind_1169_; lean_object* v_declName_1170_; lean_object* v_us_1171_; lean_object* v_getEnv_1172_; uint8_t v___x_1173_; lean_object* v___x_1174_; lean_object* v___f_1175_; lean_object* v___x_1176_; 
v_toBind_1169_ = lean_ctor_get(v_inst_1163_, 1);
lean_inc_n(v_toBind_1169_, 2);
v_declName_1170_ = lean_ctor_get(v_e_1166_, 0);
lean_inc(v_declName_1170_);
v_us_1171_ = lean_ctor_get(v_e_1166_, 1);
lean_inc(v_us_1171_);
lean_dec_ref_known(v_e_1166_, 2);
v_getEnv_1172_ = lean_ctor_get(v_inst_1164_, 0);
lean_inc(v_getEnv_1172_);
v___x_1173_ = 5;
v___x_1174_ = lean_box(v___x_1173_);
v___f_1175_ = lean_alloc_closure((void*)(l_Lean_matchConstNonRecStructure___redArg___lam__1___boxed), 10, 9);
lean_closure_set(v___f_1175_, 0, v___x_1174_);
lean_closure_set(v___f_1175_, 1, v_declName_1170_);
lean_closure_set(v___f_1175_, 2, v_failK_1167_);
lean_closure_set(v___f_1175_, 3, v_k_1168_);
lean_closure_set(v___f_1175_, 4, v_us_1171_);
lean_closure_set(v___f_1175_, 5, v_inst_1163_);
lean_closure_set(v___f_1175_, 6, v_inst_1164_);
lean_closure_set(v___f_1175_, 7, v_inst_1165_);
lean_closure_set(v___f_1175_, 8, v_toBind_1169_);
v___x_1176_ = lean_apply_4(v_toBind_1169_, lean_box(0), lean_box(0), v_getEnv_1172_, v___f_1175_);
return v___x_1176_;
}
else
{
lean_object* v___x_1177_; lean_object* v___x_1178_; 
lean_dec(v_k_1168_);
lean_dec_ref(v_e_1166_);
lean_dec_ref(v_inst_1165_);
lean_dec_ref(v_inst_1164_);
lean_dec_ref(v_inst_1163_);
v___x_1177_ = lean_box(0);
v___x_1178_ = lean_apply_1(v_failK_1167_, v___x_1177_);
return v___x_1178_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_matchConstNonRecStructure(lean_object* v_m_1179_, lean_object* v_00_u03b1_1180_, lean_object* v_inst_1181_, lean_object* v_inst_1182_, lean_object* v_inst_1183_, lean_object* v_e_1184_, lean_object* v_failK_1185_, lean_object* v_k_1186_){
_start:
{
if (lean_obj_tag(v_e_1184_) == 4)
{
lean_object* v_toBind_1187_; lean_object* v_declName_1188_; lean_object* v_us_1189_; lean_object* v_getEnv_1190_; uint8_t v___x_1191_; lean_object* v___x_1192_; lean_object* v___f_1193_; lean_object* v___x_1194_; 
v_toBind_1187_ = lean_ctor_get(v_inst_1181_, 1);
lean_inc_n(v_toBind_1187_, 2);
v_declName_1188_ = lean_ctor_get(v_e_1184_, 0);
lean_inc(v_declName_1188_);
v_us_1189_ = lean_ctor_get(v_e_1184_, 1);
lean_inc(v_us_1189_);
lean_dec_ref_known(v_e_1184_, 2);
v_getEnv_1190_ = lean_ctor_get(v_inst_1182_, 0);
lean_inc(v_getEnv_1190_);
v___x_1191_ = 5;
v___x_1192_ = lean_box(v___x_1191_);
v___f_1193_ = lean_alloc_closure((void*)(l_Lean_matchConstNonRecStructure___redArg___lam__1___boxed), 10, 9);
lean_closure_set(v___f_1193_, 0, v___x_1192_);
lean_closure_set(v___f_1193_, 1, v_declName_1188_);
lean_closure_set(v___f_1193_, 2, v_failK_1185_);
lean_closure_set(v___f_1193_, 3, v_k_1186_);
lean_closure_set(v___f_1193_, 4, v_us_1189_);
lean_closure_set(v___f_1193_, 5, v_inst_1181_);
lean_closure_set(v___f_1193_, 6, v_inst_1182_);
lean_closure_set(v___f_1193_, 7, v_inst_1183_);
lean_closure_set(v___f_1193_, 8, v_toBind_1187_);
v___x_1194_ = lean_apply_4(v_toBind_1187_, lean_box(0), lean_box(0), v_getEnv_1190_, v___f_1193_);
return v___x_1194_;
}
else
{
lean_object* v___x_1195_; lean_object* v___x_1196_; 
lean_dec(v_k_1186_);
lean_dec_ref(v_e_1184_);
lean_dec_ref(v_inst_1183_);
lean_dec_ref(v_inst_1182_);
lean_dec_ref(v_inst_1181_);
v___x_1195_ = lean_box(0);
v___x_1196_ = lean_apply_1(v_failK_1185_, v___x_1195_);
return v___x_1196_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_hasCompileError___boxed(lean_object* v_env_1199_, lean_object* v_constName_1200_){
_start:
{
uint8_t v_res_1201_; lean_object* v_r_1202_; 
v_res_1201_ = lean_has_compile_error(v_env_1199_, v_constName_1200_);
v_r_1202_ = lean_box(v_res_1201_);
return v_r_1202_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___lam__0(lean_object* v_____do__lift_1203_, lean_object* v_constName_1204_, uint8_t v_checkMeta_1205_, lean_object* v_inst_1206_, lean_object* v_inst_1207_, lean_object* v___x_1208_, lean_object* v_____do__lift_1209_){
_start:
{
lean_object* v___x_1210_; lean_object* v___x_1211_; 
v___x_1210_ = l_Lean_Environment_evalConst___redArg(v_____do__lift_1203_, v_____do__lift_1209_, v_constName_1204_, v_checkMeta_1205_);
v___x_1211_ = l_Lean_ofExcept___redArg(v_inst_1206_, v_inst_1207_, v___x_1208_, v___x_1210_);
return v___x_1211_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___lam__0___boxed(lean_object* v_____do__lift_1212_, lean_object* v_constName_1213_, lean_object* v_checkMeta_1214_, lean_object* v_inst_1215_, lean_object* v_inst_1216_, lean_object* v___x_1217_, lean_object* v_____do__lift_1218_){
_start:
{
uint8_t v_checkMeta_boxed_1219_; lean_object* v_res_1220_; 
v_checkMeta_boxed_1219_ = lean_unbox(v_checkMeta_1214_);
v_res_1220_ = l_Lean_evalConst___redArg___lam__0(v_____do__lift_1212_, v_constName_1213_, v_checkMeta_boxed_1219_, v_inst_1215_, v_inst_1216_, v___x_1217_, v_____do__lift_1218_);
lean_dec_ref(v_____do__lift_1218_);
lean_dec(v_constName_1213_);
lean_dec_ref(v_____do__lift_1212_);
return v_res_1220_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___lam__1(lean_object* v_inst_1221_, lean_object* v_constName_1222_, uint8_t v_checkMeta_1223_, lean_object* v_inst_1224_, lean_object* v_inst_1225_, lean_object* v___x_1226_, lean_object* v_toBind_1227_, lean_object* v_____do__lift_1228_){
_start:
{
lean_object* v_getOptions_1229_; lean_object* v___x_1230_; lean_object* v___f_1231_; lean_object* v___x_1232_; 
v_getOptions_1229_ = lean_ctor_get(v_inst_1221_, 0);
lean_inc(v_getOptions_1229_);
lean_dec_ref(v_inst_1221_);
v___x_1230_ = lean_box(v_checkMeta_1223_);
v___f_1231_ = lean_alloc_closure((void*)(l_Lean_evalConst___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_1231_, 0, v_____do__lift_1228_);
lean_closure_set(v___f_1231_, 1, v_constName_1222_);
lean_closure_set(v___f_1231_, 2, v___x_1230_);
lean_closure_set(v___f_1231_, 3, v_inst_1224_);
lean_closure_set(v___f_1231_, 4, v_inst_1225_);
lean_closure_set(v___f_1231_, 5, v___x_1226_);
v___x_1232_ = lean_apply_4(v_toBind_1227_, lean_box(0), lean_box(0), v_getOptions_1229_, v___f_1231_);
return v___x_1232_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___lam__1___boxed(lean_object* v_inst_1233_, lean_object* v_constName_1234_, lean_object* v_checkMeta_1235_, lean_object* v_inst_1236_, lean_object* v_inst_1237_, lean_object* v___x_1238_, lean_object* v_toBind_1239_, lean_object* v_____do__lift_1240_){
_start:
{
uint8_t v_checkMeta_boxed_1241_; lean_object* v_res_1242_; 
v_checkMeta_boxed_1241_ = lean_unbox(v_checkMeta_1235_);
v_res_1242_ = l_Lean_evalConst___redArg___lam__1(v_inst_1233_, v_constName_1234_, v_checkMeta_boxed_1241_, v_inst_1236_, v_inst_1237_, v___x_1238_, v_toBind_1239_, v_____do__lift_1240_);
return v_res_1242_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___lam__2(lean_object* v_toBind_1243_, lean_object* v_getEnv_1244_, lean_object* v___f_1245_, lean_object* v_____r_1246_){
_start:
{
lean_object* v___x_1247_; 
v___x_1247_ = lean_apply_4(v_toBind_1243_, lean_box(0), lean_box(0), v_getEnv_1244_, v___f_1245_);
return v___x_1247_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___lam__3(lean_object* v_constName_1248_, lean_object* v_toBind_1249_, lean_object* v_getEnv_1250_, lean_object* v___f_1251_, lean_object* v___x_1252_, lean_object* v___f_1253_, lean_object* v_____do__lift_1254_){
_start:
{
uint8_t v___x_1255_; 
v___x_1255_ = lean_has_compile_error(v_____do__lift_1254_, v_constName_1248_);
if (v___x_1255_ == 0)
{
lean_object* v___x_1256_; 
lean_dec(v___f_1253_);
lean_dec_ref(v___x_1252_);
v___x_1256_ = lean_apply_4(v_toBind_1249_, lean_box(0), lean_box(0), v_getEnv_1250_, v___f_1251_);
return v___x_1256_;
}
else
{
lean_object* v___x_1257_; lean_object* v___x_1258_; 
lean_dec(v___f_1251_);
lean_dec(v_getEnv_1250_);
v___x_1257_ = l_Lean_Elab_throwAbortCommand___redArg(v___x_1252_);
v___x_1258_ = lean_apply_4(v_toBind_1249_, lean_box(0), lean_box(0), v___x_1257_, v___f_1253_);
return v___x_1258_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg(lean_object* v_inst_1260_, lean_object* v_inst_1261_, lean_object* v_inst_1262_, lean_object* v_inst_1263_, lean_object* v_constName_1264_, uint8_t v_checkMeta_1265_){
_start:
{
lean_object* v_toBind_1266_; lean_object* v_getEnv_1267_; lean_object* v_toMonadExceptOf_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___f_1271_; lean_object* v___f_1272_; lean_object* v___x_1273_; lean_object* v___f_1274_; lean_object* v___x_1275_; 
v_toBind_1266_ = lean_ctor_get(v_inst_1260_, 1);
lean_inc_n(v_toBind_1266_, 4);
v_getEnv_1267_ = lean_ctor_get(v_inst_1261_, 0);
lean_inc_n(v_getEnv_1267_, 3);
lean_dec_ref(v_inst_1261_);
v_toMonadExceptOf_1268_ = lean_ctor_get(v_inst_1262_, 0);
lean_inc_ref(v_toMonadExceptOf_1268_);
v___x_1269_ = ((lean_object*)(l_Lean_evalConst___redArg___closed__0));
v___x_1270_ = lean_box(v_checkMeta_1265_);
lean_inc(v_constName_1264_);
v___f_1271_ = lean_alloc_closure((void*)(l_Lean_evalConst___redArg___lam__1___boxed), 8, 7);
lean_closure_set(v___f_1271_, 0, v_inst_1263_);
lean_closure_set(v___f_1271_, 1, v_constName_1264_);
lean_closure_set(v___f_1271_, 2, v___x_1270_);
lean_closure_set(v___f_1271_, 3, v_inst_1260_);
lean_closure_set(v___f_1271_, 4, v_inst_1262_);
lean_closure_set(v___f_1271_, 5, v___x_1269_);
lean_closure_set(v___f_1271_, 6, v_toBind_1266_);
lean_inc_ref(v___f_1271_);
v___f_1272_ = lean_alloc_closure((void*)(l_Lean_evalConst___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1272_, 0, v_toBind_1266_);
lean_closure_set(v___f_1272_, 1, v_getEnv_1267_);
lean_closure_set(v___f_1272_, 2, v___f_1271_);
v___x_1273_ = l_instMonadExceptOfMonadExceptOf___redArg(v_toMonadExceptOf_1268_);
v___f_1274_ = lean_alloc_closure((void*)(l_Lean_evalConst___redArg___lam__3), 7, 6);
lean_closure_set(v___f_1274_, 0, v_constName_1264_);
lean_closure_set(v___f_1274_, 1, v_toBind_1266_);
lean_closure_set(v___f_1274_, 2, v_getEnv_1267_);
lean_closure_set(v___f_1274_, 3, v___f_1271_);
lean_closure_set(v___f_1274_, 4, v___x_1273_);
lean_closure_set(v___f_1274_, 5, v___f_1272_);
v___x_1275_ = lean_apply_4(v_toBind_1266_, lean_box(0), lean_box(0), v_getEnv_1267_, v___f_1274_);
return v___x_1275_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___redArg___boxed(lean_object* v_inst_1276_, lean_object* v_inst_1277_, lean_object* v_inst_1278_, lean_object* v_inst_1279_, lean_object* v_constName_1280_, lean_object* v_checkMeta_1281_){
_start:
{
uint8_t v_checkMeta_boxed_1282_; lean_object* v_res_1283_; 
v_checkMeta_boxed_1282_ = lean_unbox(v_checkMeta_1281_);
v_res_1283_ = l_Lean_evalConst___redArg(v_inst_1276_, v_inst_1277_, v_inst_1278_, v_inst_1279_, v_constName_1280_, v_checkMeta_boxed_1282_);
return v_res_1283_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst(lean_object* v_m_1284_, lean_object* v_inst_1285_, lean_object* v_inst_1286_, lean_object* v_inst_1287_, lean_object* v_inst_1288_, lean_object* v_00_u03b1_1289_, lean_object* v_constName_1290_, uint8_t v_checkMeta_1291_){
_start:
{
lean_object* v___x_1292_; 
v___x_1292_ = l_Lean_evalConst___redArg(v_inst_1285_, v_inst_1286_, v_inst_1287_, v_inst_1288_, v_constName_1290_, v_checkMeta_1291_);
return v___x_1292_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___boxed(lean_object* v_m_1293_, lean_object* v_inst_1294_, lean_object* v_inst_1295_, lean_object* v_inst_1296_, lean_object* v_inst_1297_, lean_object* v_00_u03b1_1298_, lean_object* v_constName_1299_, lean_object* v_checkMeta_1300_){
_start:
{
uint8_t v_checkMeta_boxed_1301_; lean_object* v_res_1302_; 
v_checkMeta_boxed_1301_ = lean_unbox(v_checkMeta_1300_);
v_res_1302_ = l_Lean_evalConst(v_m_1293_, v_inst_1294_, v_inst_1295_, v_inst_1296_, v_inst_1297_, v_00_u03b1_1298_, v_constName_1299_, v_checkMeta_boxed_1301_);
return v_res_1302_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConstCheck___redArg___lam__0(lean_object* v_____do__lift_1303_, lean_object* v_typeName_1304_, lean_object* v_constName_1305_, lean_object* v_inst_1306_, lean_object* v_inst_1307_, lean_object* v___x_1308_, lean_object* v_____do__lift_1309_){
_start:
{
lean_object* v___x_1310_; lean_object* v___x_1311_; 
v___x_1310_ = l_Lean_Environment_evalConstCheck___redArg(v_____do__lift_1303_, v_____do__lift_1309_, v_typeName_1304_, v_constName_1305_);
v___x_1311_ = l_Lean_ofExcept___redArg(v_inst_1306_, v_inst_1307_, v___x_1308_, v___x_1310_);
return v___x_1311_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConstCheck___redArg___lam__0___boxed(lean_object* v_____do__lift_1312_, lean_object* v_typeName_1313_, lean_object* v_constName_1314_, lean_object* v_inst_1315_, lean_object* v_inst_1316_, lean_object* v___x_1317_, lean_object* v_____do__lift_1318_){
_start:
{
lean_object* v_res_1319_; 
v_res_1319_ = l_Lean_evalConstCheck___redArg___lam__0(v_____do__lift_1312_, v_typeName_1313_, v_constName_1314_, v_inst_1315_, v_inst_1316_, v___x_1317_, v_____do__lift_1318_);
lean_dec_ref(v_____do__lift_1318_);
return v_res_1319_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConstCheck___redArg___lam__1(lean_object* v_inst_1320_, lean_object* v_typeName_1321_, lean_object* v_constName_1322_, lean_object* v_inst_1323_, lean_object* v_inst_1324_, lean_object* v___x_1325_, lean_object* v_toBind_1326_, lean_object* v_____do__lift_1327_){
_start:
{
lean_object* v_getOptions_1328_; lean_object* v___f_1329_; lean_object* v___x_1330_; 
v_getOptions_1328_ = lean_ctor_get(v_inst_1320_, 0);
lean_inc(v_getOptions_1328_);
lean_dec_ref(v_inst_1320_);
v___f_1329_ = lean_alloc_closure((void*)(l_Lean_evalConstCheck___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_1329_, 0, v_____do__lift_1327_);
lean_closure_set(v___f_1329_, 1, v_typeName_1321_);
lean_closure_set(v___f_1329_, 2, v_constName_1322_);
lean_closure_set(v___f_1329_, 3, v_inst_1323_);
lean_closure_set(v___f_1329_, 4, v_inst_1324_);
lean_closure_set(v___f_1329_, 5, v___x_1325_);
v___x_1330_ = lean_apply_4(v_toBind_1326_, lean_box(0), lean_box(0), v_getOptions_1328_, v___f_1329_);
return v___x_1330_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConstCheck___redArg(lean_object* v_inst_1331_, lean_object* v_inst_1332_, lean_object* v_inst_1333_, lean_object* v_inst_1334_, lean_object* v_typeName_1335_, lean_object* v_constName_1336_){
_start:
{
lean_object* v_toBind_1337_; lean_object* v_getEnv_1338_; lean_object* v_toMonadExceptOf_1339_; lean_object* v___x_1340_; lean_object* v___f_1341_; lean_object* v___f_1342_; lean_object* v___x_1343_; lean_object* v___f_1344_; lean_object* v___x_1345_; 
v_toBind_1337_ = lean_ctor_get(v_inst_1331_, 1);
lean_inc_n(v_toBind_1337_, 4);
v_getEnv_1338_ = lean_ctor_get(v_inst_1332_, 0);
lean_inc_n(v_getEnv_1338_, 3);
lean_dec_ref(v_inst_1332_);
v_toMonadExceptOf_1339_ = lean_ctor_get(v_inst_1333_, 0);
lean_inc_ref(v_toMonadExceptOf_1339_);
v___x_1340_ = ((lean_object*)(l_Lean_evalConst___redArg___closed__0));
lean_inc(v_constName_1336_);
v___f_1341_ = lean_alloc_closure((void*)(l_Lean_evalConstCheck___redArg___lam__1), 8, 7);
lean_closure_set(v___f_1341_, 0, v_inst_1334_);
lean_closure_set(v___f_1341_, 1, v_typeName_1335_);
lean_closure_set(v___f_1341_, 2, v_constName_1336_);
lean_closure_set(v___f_1341_, 3, v_inst_1331_);
lean_closure_set(v___f_1341_, 4, v_inst_1333_);
lean_closure_set(v___f_1341_, 5, v___x_1340_);
lean_closure_set(v___f_1341_, 6, v_toBind_1337_);
lean_inc_ref(v___f_1341_);
v___f_1342_ = lean_alloc_closure((void*)(l_Lean_evalConst___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1342_, 0, v_toBind_1337_);
lean_closure_set(v___f_1342_, 1, v_getEnv_1338_);
lean_closure_set(v___f_1342_, 2, v___f_1341_);
v___x_1343_ = l_instMonadExceptOfMonadExceptOf___redArg(v_toMonadExceptOf_1339_);
v___f_1344_ = lean_alloc_closure((void*)(l_Lean_evalConst___redArg___lam__3), 7, 6);
lean_closure_set(v___f_1344_, 0, v_constName_1336_);
lean_closure_set(v___f_1344_, 1, v_toBind_1337_);
lean_closure_set(v___f_1344_, 2, v_getEnv_1338_);
lean_closure_set(v___f_1344_, 3, v___f_1341_);
lean_closure_set(v___f_1344_, 4, v___x_1343_);
lean_closure_set(v___f_1344_, 5, v___f_1342_);
v___x_1345_ = lean_apply_4(v_toBind_1337_, lean_box(0), lean_box(0), v_getEnv_1338_, v___f_1344_);
return v___x_1345_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConstCheck(lean_object* v_m_1346_, lean_object* v_inst_1347_, lean_object* v_inst_1348_, lean_object* v_inst_1349_, lean_object* v_inst_1350_, lean_object* v_00_u03b1_1351_, lean_object* v_typeName_1352_, lean_object* v_constName_1353_){
_start:
{
lean_object* v___x_1354_; 
v___x_1354_ = l_Lean_evalConstCheck___redArg(v_inst_1347_, v_inst_1348_, v_inst_1349_, v_inst_1350_, v_typeName_1352_, v_constName_1353_);
return v___x_1354_;
}
}
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___redArg___lam__0(lean_object* v_declName_1355_, lean_object* v_toPure_1356_, lean_object* v_____do__lift_1357_){
_start:
{
lean_object* v___x_1358_; 
v___x_1358_ = l_Lean_Environment_getModuleHandleFor_x3f(v_____do__lift_1357_, v_declName_1355_);
if (lean_obj_tag(v___x_1358_) == 0)
{
lean_object* v___x_1359_; lean_object* v___x_1360_; 
v___x_1359_ = lean_box(0);
v___x_1360_ = lean_apply_2(v_toPure_1356_, lean_box(0), v___x_1359_);
return v___x_1360_;
}
else
{
lean_object* v_val_1361_; lean_object* v___x_1363_; uint8_t v_isShared_1364_; uint8_t v_isSharedCheck_1370_; 
v_val_1361_ = lean_ctor_get(v___x_1358_, 0);
v_isSharedCheck_1370_ = !lean_is_exclusive(v___x_1358_);
if (v_isSharedCheck_1370_ == 0)
{
v___x_1363_ = v___x_1358_;
v_isShared_1364_ = v_isSharedCheck_1370_;
goto v_resetjp_1362_;
}
else
{
lean_inc(v_val_1361_);
lean_dec(v___x_1358_);
v___x_1363_ = lean_box(0);
v_isShared_1364_ = v_isSharedCheck_1370_;
goto v_resetjp_1362_;
}
v_resetjp_1362_:
{
lean_object* v_module_1365_; lean_object* v___x_1367_; 
v_module_1365_ = lean_ctor_get(v_val_1361_, 1);
lean_inc(v_module_1365_);
lean_dec(v_val_1361_);
if (v_isShared_1364_ == 0)
{
lean_ctor_set(v___x_1363_, 0, v_module_1365_);
v___x_1367_ = v___x_1363_;
goto v_reusejp_1366_;
}
else
{
lean_object* v_reuseFailAlloc_1369_; 
v_reuseFailAlloc_1369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1369_, 0, v_module_1365_);
v___x_1367_ = v_reuseFailAlloc_1369_;
goto v_reusejp_1366_;
}
v_reusejp_1366_:
{
lean_object* v___x_1368_; 
v___x_1368_ = lean_apply_2(v_toPure_1356_, lean_box(0), v___x_1367_);
return v___x_1368_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___redArg___lam__0___boxed(lean_object* v_declName_1371_, lean_object* v_toPure_1372_, lean_object* v_____do__lift_1373_){
_start:
{
lean_object* v_res_1374_; 
v_res_1374_ = l_Lean_findModuleOf_x3f___redArg___lam__0(v_declName_1371_, v_toPure_1372_, v_____do__lift_1373_);
lean_dec_ref(v_____do__lift_1373_);
lean_dec(v_declName_1371_);
return v_res_1374_;
}
}
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___redArg___lam__1(lean_object* v_inst_1375_, lean_object* v_toBind_1376_, lean_object* v___f_1377_, lean_object* v_____r_1378_){
_start:
{
lean_object* v_getEnv_1379_; lean_object* v___x_1380_; 
v_getEnv_1379_ = lean_ctor_get(v_inst_1375_, 0);
lean_inc(v_getEnv_1379_);
lean_dec_ref(v_inst_1375_);
v___x_1380_ = lean_apply_4(v_toBind_1376_, lean_box(0), lean_box(0), v_getEnv_1379_, v___f_1377_);
return v___x_1380_;
}
}
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___redArg(lean_object* v_inst_1381_, lean_object* v_inst_1382_, lean_object* v_inst_1383_, lean_object* v_declName_1384_){
_start:
{
lean_object* v_toApplicative_1385_; lean_object* v_toFunctor_1386_; lean_object* v_toBind_1387_; lean_object* v_toPure_1388_; lean_object* v_mapConst_1389_; lean_object* v___f_1390_; lean_object* v___f_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; 
v_toApplicative_1385_ = lean_ctor_get(v_inst_1381_, 0);
v_toFunctor_1386_ = lean_ctor_get(v_toApplicative_1385_, 0);
v_toBind_1387_ = lean_ctor_get(v_inst_1381_, 1);
lean_inc_n(v_toBind_1387_, 2);
v_toPure_1388_ = lean_ctor_get(v_toApplicative_1385_, 1);
v_mapConst_1389_ = lean_ctor_get(v_toFunctor_1386_, 1);
lean_inc(v_mapConst_1389_);
lean_inc(v_toPure_1388_);
lean_inc(v_declName_1384_);
v___f_1390_ = lean_alloc_closure((void*)(l_Lean_findModuleOf_x3f___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1390_, 0, v_declName_1384_);
lean_closure_set(v___f_1390_, 1, v_toPure_1388_);
lean_inc_ref(v_inst_1382_);
v___f_1391_ = lean_alloc_closure((void*)(l_Lean_findModuleOf_x3f___redArg___lam__1), 4, 3);
lean_closure_set(v___f_1391_, 0, v_inst_1382_);
lean_closure_set(v___f_1391_, 1, v_toBind_1387_);
lean_closure_set(v___f_1391_, 2, v___f_1390_);
v___x_1392_ = l_Lean_getConstInfo___redArg(v_inst_1381_, v_inst_1382_, v_inst_1383_, v_declName_1384_);
v___x_1393_ = lean_box(0);
v___x_1394_ = lean_apply_4(v_mapConst_1389_, lean_box(0), lean_box(0), v___x_1393_, v___x_1392_);
v___x_1395_ = lean_apply_4(v_toBind_1387_, lean_box(0), lean_box(0), v___x_1394_, v___f_1391_);
return v___x_1395_;
}
}
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f(lean_object* v_m_1396_, lean_object* v_inst_1397_, lean_object* v_inst_1398_, lean_object* v_inst_1399_, lean_object* v_declName_1400_){
_start:
{
lean_object* v___x_1401_; 
v___x_1401_ = l_Lean_findModuleOf_x3f___redArg(v_inst_1397_, v_inst_1398_, v_inst_1399_, v_declName_1400_);
return v___x_1401_;
}
}
LEAN_EXPORT lean_object* l_Lean_isLargeEliminating___redArg___lam__0(lean_object* v_val_1402_, lean_object* v_toPure_1403_, lean_object* v_recInfo_1404_){
_start:
{
lean_object* v_toConstantVal_1405_; lean_object* v_levelParams_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; uint8_t v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; 
v_toConstantVal_1405_ = lean_ctor_get(v_val_1402_, 0);
v_levelParams_1406_ = lean_ctor_get(v_toConstantVal_1405_, 1);
v___x_1407_ = l_List_lengthTR___redArg(v_levelParams_1406_);
v___x_1408_ = l_Lean_ConstantInfo_levelParams(v_recInfo_1404_);
v___x_1409_ = l_List_lengthTR___redArg(v___x_1408_);
lean_dec(v___x_1408_);
v___x_1410_ = lean_nat_dec_lt(v___x_1407_, v___x_1409_);
lean_dec(v___x_1409_);
lean_dec(v___x_1407_);
v___x_1411_ = lean_box(v___x_1410_);
v___x_1412_ = lean_apply_2(v_toPure_1403_, lean_box(0), v___x_1411_);
return v___x_1412_;
}
}
LEAN_EXPORT lean_object* l_Lean_isLargeEliminating___redArg___lam__0___boxed(lean_object* v_val_1413_, lean_object* v_toPure_1414_, lean_object* v_recInfo_1415_){
_start:
{
lean_object* v_res_1416_; 
v_res_1416_ = l_Lean_isLargeEliminating___redArg___lam__0(v_val_1413_, v_toPure_1414_, v_recInfo_1415_);
lean_dec_ref(v_recInfo_1415_);
lean_dec_ref(v_val_1413_);
return v_res_1416_;
}
}
LEAN_EXPORT lean_object* l_Lean_isLargeEliminating___redArg___lam__1(lean_object* v_toPure_1417_, lean_object* v_declName_1418_, lean_object* v_inst_1419_, lean_object* v_inst_1420_, lean_object* v_inst_1421_, lean_object* v_toBind_1422_, lean_object* v_____x_1423_){
_start:
{
if (lean_obj_tag(v_____x_1423_) == 5)
{
lean_object* v_val_1424_; lean_object* v___f_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; 
v_val_1424_ = lean_ctor_get(v_____x_1423_, 0);
lean_inc_ref(v_val_1424_);
lean_dec_ref_known(v_____x_1423_, 1);
v___f_1425_ = lean_alloc_closure((void*)(l_Lean_isLargeEliminating___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1425_, 0, v_val_1424_);
lean_closure_set(v___f_1425_, 1, v_toPure_1417_);
v___x_1426_ = l_Lean_mkRecName(v_declName_1418_);
v___x_1427_ = l_Lean_getConstInfo___redArg(v_inst_1419_, v_inst_1420_, v_inst_1421_, v___x_1426_);
v___x_1428_ = lean_apply_4(v_toBind_1422_, lean_box(0), lean_box(0), v___x_1427_, v___f_1425_);
return v___x_1428_;
}
else
{
uint8_t v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; 
lean_dec_ref(v_____x_1423_);
lean_dec(v_toBind_1422_);
lean_dec_ref(v_inst_1421_);
lean_dec_ref(v_inst_1420_);
lean_dec_ref(v_inst_1419_);
lean_dec(v_declName_1418_);
v___x_1429_ = 0;
v___x_1430_ = lean_box(v___x_1429_);
v___x_1431_ = lean_apply_2(v_toPure_1417_, lean_box(0), v___x_1430_);
return v___x_1431_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isLargeEliminating___redArg(lean_object* v_inst_1432_, lean_object* v_inst_1433_, lean_object* v_inst_1434_, lean_object* v_declName_1435_){
_start:
{
lean_object* v_toApplicative_1436_; lean_object* v_toBind_1437_; lean_object* v_toPure_1438_; lean_object* v___x_1439_; lean_object* v___f_1440_; lean_object* v___x_1441_; 
v_toApplicative_1436_ = lean_ctor_get(v_inst_1432_, 0);
v_toBind_1437_ = lean_ctor_get(v_inst_1432_, 1);
lean_inc_n(v_toBind_1437_, 2);
v_toPure_1438_ = lean_ctor_get(v_toApplicative_1436_, 1);
lean_inc(v_toPure_1438_);
lean_inc(v_declName_1435_);
lean_inc_ref(v_inst_1434_);
lean_inc_ref(v_inst_1433_);
lean_inc_ref(v_inst_1432_);
v___x_1439_ = l_Lean_getConstInfo___redArg(v_inst_1432_, v_inst_1433_, v_inst_1434_, v_declName_1435_);
v___f_1440_ = lean_alloc_closure((void*)(l_Lean_isLargeEliminating___redArg___lam__1), 7, 6);
lean_closure_set(v___f_1440_, 0, v_toPure_1438_);
lean_closure_set(v___f_1440_, 1, v_declName_1435_);
lean_closure_set(v___f_1440_, 2, v_inst_1432_);
lean_closure_set(v___f_1440_, 3, v_inst_1433_);
lean_closure_set(v___f_1440_, 4, v_inst_1434_);
lean_closure_set(v___f_1440_, 5, v_toBind_1437_);
v___x_1441_ = lean_apply_4(v_toBind_1437_, lean_box(0), lean_box(0), v___x_1439_, v___f_1440_);
return v___x_1441_;
}
}
LEAN_EXPORT lean_object* l_Lean_isLargeEliminating(lean_object* v_m_1442_, lean_object* v_inst_1443_, lean_object* v_inst_1444_, lean_object* v_inst_1445_, lean_object* v_declName_1446_){
_start:
{
lean_object* v___x_1447_; 
v___x_1447_ = l_Lean_isLargeEliminating___redArg(v_inst_1443_, v_inst_1444_, v_inst_1445_, v_declName_1446_);
return v___x_1447_;
}
}
LEAN_EXPORT lean_object* l_Lean_isEnumType___redArg___lam__0(lean_object* v___x_1448_, lean_object* v_toPure_1449_, uint8_t v_isUnsafe_1450_, lean_object* v_____x_1451_){
_start:
{
if (lean_obj_tag(v_____x_1451_) == 6)
{
lean_object* v_val_1452_; lean_object* v_numFields_1453_; uint8_t v___x_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; 
v_val_1452_ = lean_ctor_get(v_____x_1451_, 0);
v_numFields_1453_ = lean_ctor_get(v_val_1452_, 4);
v___x_1454_ = lean_nat_dec_eq(v_numFields_1453_, v___x_1448_);
v___x_1455_ = lean_box(v___x_1454_);
v___x_1456_ = lean_apply_2(v_toPure_1449_, lean_box(0), v___x_1455_);
return v___x_1456_;
}
else
{
lean_object* v___x_1457_; lean_object* v___x_1458_; 
v___x_1457_ = lean_box(v_isUnsafe_1450_);
v___x_1458_ = lean_apply_2(v_toPure_1449_, lean_box(0), v___x_1457_);
return v___x_1458_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isEnumType___redArg___lam__0___boxed(lean_object* v___x_1459_, lean_object* v_toPure_1460_, lean_object* v_isUnsafe_1461_, lean_object* v_____x_1462_){
_start:
{
uint8_t v_isUnsafe_boxed_1463_; lean_object* v_res_1464_; 
v_isUnsafe_boxed_1463_ = lean_unbox(v_isUnsafe_1461_);
v_res_1464_ = l_Lean_isEnumType___redArg___lam__0(v___x_1459_, v_toPure_1460_, v_isUnsafe_boxed_1463_, v_____x_1462_);
lean_dec_ref(v_____x_1462_);
lean_dec(v___x_1459_);
return v_res_1464_;
}
}
LEAN_EXPORT lean_object* l_Lean_isEnumType___redArg___lam__1(lean_object* v_inst_1465_, lean_object* v_inst_1466_, lean_object* v_inst_1467_, lean_object* v_toBind_1468_, lean_object* v___f_1469_, lean_object* v_ctorName_1470_){
_start:
{
lean_object* v___x_1471_; lean_object* v___x_1472_; 
v___x_1471_ = l_Lean_getConstInfo___redArg(v_inst_1465_, v_inst_1466_, v_inst_1467_, v_ctorName_1470_);
v___x_1472_ = lean_apply_4(v_toBind_1468_, lean_box(0), lean_box(0), v___x_1471_, v___f_1469_);
return v___x_1472_;
}
}
LEAN_EXPORT lean_object* l_Lean_isEnumType___redArg___lam__2(lean_object* v_toPure_1473_, lean_object* v_inst_1474_, lean_object* v_inst_1475_, lean_object* v_inst_1476_, lean_object* v_toBind_1477_, lean_object* v_____do__lift_1478_){
_start:
{
if (lean_obj_tag(v_____do__lift_1478_) == 5)
{
lean_object* v_val_1479_; lean_object* v_toConstantVal_1480_; lean_object* v_numParams_1481_; lean_object* v_numIndices_1482_; lean_object* v_ctors_1483_; uint8_t v_isRec_1484_; uint8_t v_isUnsafe_1485_; lean_object* v_type_1486_; uint8_t v___x_1487_; 
v_val_1479_ = lean_ctor_get(v_____do__lift_1478_, 0);
lean_inc_ref(v_val_1479_);
lean_dec_ref_known(v_____do__lift_1478_, 1);
v_toConstantVal_1480_ = lean_ctor_get(v_val_1479_, 0);
v_numParams_1481_ = lean_ctor_get(v_val_1479_, 1);
lean_inc(v_numParams_1481_);
v_numIndices_1482_ = lean_ctor_get(v_val_1479_, 2);
lean_inc(v_numIndices_1482_);
v_ctors_1483_ = lean_ctor_get(v_val_1479_, 4);
lean_inc(v_ctors_1483_);
v_isRec_1484_ = lean_ctor_get_uint8(v_val_1479_, sizeof(void*)*6);
v_isUnsafe_1485_ = lean_ctor_get_uint8(v_val_1479_, sizeof(void*)*6 + 1);
v_type_1486_ = lean_ctor_get(v_toConstantVal_1480_, 2);
v___x_1487_ = l_Lean_Expr_isProp(v_type_1486_);
if (v___x_1487_ == 0)
{
lean_object* v___x_1488_; lean_object* v___x_1489_; uint8_t v___x_1490_; 
v___x_1488_ = l_Lean_InductiveVal_numTypeFormers(v_val_1479_);
lean_dec_ref(v_val_1479_);
v___x_1489_ = lean_unsigned_to_nat(1u);
v___x_1490_ = lean_nat_dec_eq(v___x_1488_, v___x_1489_);
lean_dec(v___x_1488_);
if (v___x_1490_ == 0)
{
lean_object* v___x_1491_; lean_object* v___x_1492_; 
lean_dec(v_ctors_1483_);
lean_dec(v_numIndices_1482_);
lean_dec(v_numParams_1481_);
lean_dec(v_toBind_1477_);
lean_dec_ref(v_inst_1476_);
lean_dec_ref(v_inst_1475_);
lean_dec_ref(v_inst_1474_);
v___x_1491_ = lean_box(v___x_1490_);
v___x_1492_ = lean_apply_2(v_toPure_1473_, lean_box(0), v___x_1491_);
return v___x_1492_;
}
else
{
lean_object* v___x_1493_; uint8_t v___x_1494_; 
v___x_1493_ = lean_unsigned_to_nat(0u);
v___x_1494_ = lean_nat_dec_eq(v_numIndices_1482_, v___x_1493_);
lean_dec(v_numIndices_1482_);
if (v___x_1494_ == 0)
{
lean_object* v___x_1495_; lean_object* v___x_1496_; 
lean_dec(v_ctors_1483_);
lean_dec(v_numParams_1481_);
lean_dec(v_toBind_1477_);
lean_dec_ref(v_inst_1476_);
lean_dec_ref(v_inst_1475_);
lean_dec_ref(v_inst_1474_);
v___x_1495_ = lean_box(v___x_1494_);
v___x_1496_ = lean_apply_2(v_toPure_1473_, lean_box(0), v___x_1495_);
return v___x_1496_;
}
else
{
uint8_t v___x_1497_; 
v___x_1497_ = lean_nat_dec_eq(v_numParams_1481_, v___x_1493_);
lean_dec(v_numParams_1481_);
if (v___x_1497_ == 0)
{
lean_object* v___x_1498_; lean_object* v___x_1499_; 
lean_dec(v_ctors_1483_);
lean_dec(v_toBind_1477_);
lean_dec_ref(v_inst_1476_);
lean_dec_ref(v_inst_1475_);
lean_dec_ref(v_inst_1474_);
v___x_1498_ = lean_box(v___x_1497_);
v___x_1499_ = lean_apply_2(v_toPure_1473_, lean_box(0), v___x_1498_);
return v___x_1499_;
}
else
{
uint8_t v___x_1500_; 
v___x_1500_ = l_List_isEmpty___redArg(v_ctors_1483_);
if (v___x_1500_ == 0)
{
if (v_isRec_1484_ == 0)
{
if (v_isUnsafe_1485_ == 0)
{
lean_object* v___x_1501_; lean_object* v___f_1502_; lean_object* v___f_1503_; lean_object* v___x_1504_; 
v___x_1501_ = lean_box(v_isUnsafe_1485_);
v___f_1502_ = lean_alloc_closure((void*)(l_Lean_isEnumType___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1502_, 0, v___x_1493_);
lean_closure_set(v___f_1502_, 1, v_toPure_1473_);
lean_closure_set(v___f_1502_, 2, v___x_1501_);
lean_inc_ref(v_inst_1474_);
v___f_1503_ = lean_alloc_closure((void*)(l_Lean_isEnumType___redArg___lam__1), 6, 5);
lean_closure_set(v___f_1503_, 0, v_inst_1474_);
lean_closure_set(v___f_1503_, 1, v_inst_1475_);
lean_closure_set(v___f_1503_, 2, v_inst_1476_);
lean_closure_set(v___f_1503_, 3, v_toBind_1477_);
lean_closure_set(v___f_1503_, 4, v___f_1502_);
v___x_1504_ = l_List_allM___redArg(v_inst_1474_, v___f_1503_, v_ctors_1483_);
return v___x_1504_;
}
else
{
lean_object* v___x_1505_; lean_object* v___x_1506_; 
lean_dec(v_ctors_1483_);
lean_dec(v_toBind_1477_);
lean_dec_ref(v_inst_1476_);
lean_dec_ref(v_inst_1475_);
lean_dec_ref(v_inst_1474_);
v___x_1505_ = lean_box(v_isRec_1484_);
v___x_1506_ = lean_apply_2(v_toPure_1473_, lean_box(0), v___x_1505_);
return v___x_1506_;
}
}
else
{
lean_object* v___x_1507_; lean_object* v___x_1508_; 
lean_dec(v_ctors_1483_);
lean_dec(v_toBind_1477_);
lean_dec_ref(v_inst_1476_);
lean_dec_ref(v_inst_1475_);
lean_dec_ref(v_inst_1474_);
v___x_1507_ = lean_box(v___x_1500_);
v___x_1508_ = lean_apply_2(v_toPure_1473_, lean_box(0), v___x_1507_);
return v___x_1508_;
}
}
else
{
lean_object* v___x_1509_; lean_object* v___x_1510_; 
lean_dec(v_ctors_1483_);
lean_dec(v_toBind_1477_);
lean_dec_ref(v_inst_1476_);
lean_dec_ref(v_inst_1475_);
lean_dec_ref(v_inst_1474_);
v___x_1509_ = lean_box(v___x_1487_);
v___x_1510_ = lean_apply_2(v_toPure_1473_, lean_box(0), v___x_1509_);
return v___x_1510_;
}
}
}
}
}
else
{
uint8_t v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; 
lean_dec(v_ctors_1483_);
lean_dec(v_numIndices_1482_);
lean_dec(v_numParams_1481_);
lean_dec_ref(v_val_1479_);
lean_dec(v_toBind_1477_);
lean_dec_ref(v_inst_1476_);
lean_dec_ref(v_inst_1475_);
lean_dec_ref(v_inst_1474_);
v___x_1511_ = 0;
v___x_1512_ = lean_box(v___x_1511_);
v___x_1513_ = lean_apply_2(v_toPure_1473_, lean_box(0), v___x_1512_);
return v___x_1513_;
}
}
else
{
uint8_t v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; 
lean_dec_ref(v_____do__lift_1478_);
lean_dec(v_toBind_1477_);
lean_dec_ref(v_inst_1476_);
lean_dec_ref(v_inst_1475_);
lean_dec_ref(v_inst_1474_);
v___x_1514_ = 0;
v___x_1515_ = lean_box(v___x_1514_);
v___x_1516_ = lean_apply_2(v_toPure_1473_, lean_box(0), v___x_1515_);
return v___x_1516_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isEnumType___redArg(lean_object* v_inst_1517_, lean_object* v_inst_1518_, lean_object* v_inst_1519_, lean_object* v_declName_1520_){
_start:
{
lean_object* v_toApplicative_1521_; lean_object* v_toBind_1522_; lean_object* v_toPure_1523_; lean_object* v___x_1524_; lean_object* v___f_1525_; lean_object* v___x_1526_; 
v_toApplicative_1521_ = lean_ctor_get(v_inst_1517_, 0);
v_toBind_1522_ = lean_ctor_get(v_inst_1517_, 1);
lean_inc_n(v_toBind_1522_, 2);
v_toPure_1523_ = lean_ctor_get(v_toApplicative_1521_, 1);
lean_inc(v_toPure_1523_);
lean_inc_ref(v_inst_1519_);
lean_inc_ref(v_inst_1518_);
lean_inc_ref(v_inst_1517_);
v___x_1524_ = l_Lean_getConstInfo___redArg(v_inst_1517_, v_inst_1518_, v_inst_1519_, v_declName_1520_);
v___f_1525_ = lean_alloc_closure((void*)(l_Lean_isEnumType___redArg___lam__2), 6, 5);
lean_closure_set(v___f_1525_, 0, v_toPure_1523_);
lean_closure_set(v___f_1525_, 1, v_inst_1517_);
lean_closure_set(v___f_1525_, 2, v_inst_1518_);
lean_closure_set(v___f_1525_, 3, v_inst_1519_);
lean_closure_set(v___f_1525_, 4, v_toBind_1522_);
v___x_1526_ = lean_apply_4(v_toBind_1522_, lean_box(0), lean_box(0), v___x_1524_, v___f_1525_);
return v___x_1526_;
}
}
LEAN_EXPORT lean_object* l_Lean_isEnumType(lean_object* v_m_1527_, lean_object* v_inst_1528_, lean_object* v_inst_1529_, lean_object* v_inst_1530_, lean_object* v_declName_1531_){
_start:
{
lean_object* v___x_1532_; 
v___x_1532_ = l_Lean_isEnumType___redArg(v_inst_1528_, v_inst_1529_, v_inst_1530_, v_declName_1531_);
return v___x_1532_;
}
}
lean_object* runtime_initialize_Init_Control_Do(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Exception(uint8_t builtin);
lean_object* runtime_initialize_Lean_Log(uint8_t builtin);
lean_object* runtime_initialize_Lean_AuxRecursor(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_Old(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_MonadEnv(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Control_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_AuxRecursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_Old(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_MonadEnv(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Control_Do(uint8_t builtin);
lean_object* initialize_Lean_Elab_Exception(uint8_t builtin);
lean_object* initialize_Lean_Log(uint8_t builtin);
lean_object* initialize_Lean_AuxRecursor(uint8_t builtin);
lean_object* initialize_Lean_Compiler_Old(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_MonadEnv(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Control_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_AuxRecursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_Old(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_MonadEnv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_MonadEnv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_MonadEnv(builtin);
}
#ifdef __cplusplus
}
#endif
