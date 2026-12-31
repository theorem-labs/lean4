// Lean compiler output
// Module: Lake.Build.Job.Cont
// Imports: public import Lake.Build.Job.Monad public import Lake.Util.BuildSlots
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
lean_object* lean_task_pure(lean_object*);
lean_object* l_Lake_JobState_merge(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
extern lean_object* l_ByteArray_empty;
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_IO_FS_Stream_ofBuffer(lean_object*);
lean_object* lean_get_set_stdout(lean_object*);
lean_object* lean_get_set_stderr(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* lean_io_map_task(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_task_bind(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
extern lean_object* l_Lake_maxCompilePrio;
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_io_get_task_state(lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* l_Lake_Job_bindM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Function_comp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_lift___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_lift___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_lift___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_lift(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadLiftJobM___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadLiftJobM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_JobK_instMonadLiftJobM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonadLiftJobM___redArg___lam__0___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_instMonadLiftJobM___redArg___closed__0 = (const lean_object*)&l_Lake_JobK_instMonadLiftJobM___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadLiftJobM___redArg();
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadLiftJobM___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadLiftJobM(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__4(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__5(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__7(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__12(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__10(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__13(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_JobK_instMonad___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonad___redArg___lam__1___boxed, .m_arity = 14, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_instMonad___redArg___closed__0 = (const lean_object*)&l_Lake_JobK_instMonad___redArg___closed__0_value;
static const lean_closure_object l_Lake_JobK_instMonad___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonad___redArg___lam__3___boxed, .m_arity = 14, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_instMonad___redArg___closed__1 = (const lean_object*)&l_Lake_JobK_instMonad___redArg___closed__1_value;
static const lean_closure_object l_Lake_JobK_instMonad___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonad___redArg___lam__4___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_instMonad___redArg___closed__2 = (const lean_object*)&l_Lake_JobK_instMonad___redArg___closed__2_value;
static const lean_closure_object l_Lake_JobK_instMonad___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonad___redArg___lam__6___boxed, .m_arity = 14, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_instMonad___redArg___closed__3 = (const lean_object*)&l_Lake_JobK_instMonad___redArg___closed__3_value;
static const lean_closure_object l_Lake_JobK_instMonad___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonad___redArg___lam__7___boxed, .m_arity = 11, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_instMonad___redArg___closed__4 = (const lean_object*)&l_Lake_JobK_instMonad___redArg___closed__4_value;
static const lean_closure_object l_Lake_JobK_instMonad___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonad___redArg___lam__9___boxed, .m_arity = 16, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Lake_JobK_instMonad___redArg___closed__4_value),((lean_object*)&l_Lake_JobK_instMonad___redArg___closed__3_value)} };
static const lean_object* l_Lake_JobK_instMonad___redArg___closed__5 = (const lean_object*)&l_Lake_JobK_instMonad___redArg___closed__5_value;
static const lean_closure_object l_Lake_JobK_instMonad___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonad___redArg___lam__11___boxed, .m_arity = 15, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lake_JobK_instMonad___redArg___closed__3_value)} };
static const lean_object* l_Lake_JobK_instMonad___redArg___closed__6 = (const lean_object*)&l_Lake_JobK_instMonad___redArg___closed__6_value;
static const lean_closure_object l_Lake_JobK_instMonad___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonad___redArg___lam__14___boxed, .m_arity = 14, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_instMonad___redArg___closed__7 = (const lean_object*)&l_Lake_JobK_instMonad___redArg___closed__7_value;
static const lean_ctor_object l_Lake_JobK_instMonad___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_JobK_instMonad___redArg___closed__0_value),((lean_object*)&l_Lake_JobK_instMonad___redArg___closed__1_value)}};
static const lean_object* l_Lake_JobK_instMonad___redArg___closed__8 = (const lean_object*)&l_Lake_JobK_instMonad___redArg___closed__8_value;
static const lean_ctor_object l_Lake_JobK_instMonad___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_JobK_instMonad___redArg___closed__8_value),((lean_object*)&l_Lake_JobK_instMonad___redArg___closed__2_value),((lean_object*)&l_Lake_JobK_instMonad___redArg___closed__5_value),((lean_object*)&l_Lake_JobK_instMonad___redArg___closed__6_value),((lean_object*)&l_Lake_JobK_instMonad___redArg___closed__7_value)}};
static const lean_object* l_Lake_JobK_instMonad___redArg___closed__9 = (const lean_object*)&l_Lake_JobK_instMonad___redArg___closed__9_value;
static const lean_ctor_object l_Lake_JobK_instMonad___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_JobK_instMonad___redArg___closed__9_value),((lean_object*)&l_Lake_JobK_instMonad___redArg___closed__3_value)}};
static const lean_object* l_Lake_JobK_instMonad___redArg___closed__10 = (const lean_object*)&l_Lake_JobK_instMonad___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg();
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_JobK_instMonad___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_JobK_instMonad___closed__0;
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___lam__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_JobK_instMonadExceptOfPos___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonadExceptOfPos___redArg___lam__0___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___closed__0 = (const lean_object*)&l_Lake_JobK_instMonadExceptOfPos___redArg___closed__0_value;
static const lean_closure_object l_Lake_JobK_instMonadExceptOfPos___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonadExceptOfPos___redArg___lam__2___boxed, .m_arity = 13, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___closed__1 = (const lean_object*)&l_Lake_JobK_instMonadExceptOfPos___redArg___closed__1_value;
static const lean_ctor_object l_Lake_JobK_instMonadExceptOfPos___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_JobK_instMonadExceptOfPos___redArg___closed__0_value),((lean_object*)&l_Lake_JobK_instMonadExceptOfPos___redArg___closed__1_value)}};
static const lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___closed__2 = (const lean_object*)&l_Lake_JobK_instMonadExceptOfPos___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg();
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_JobK_instMonadExceptOfPos___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_JobK_instMonadExceptOfPos___closed__0;
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__3(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_JobK_instMonadFinally___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonadFinally___redArg___lam__4___boxed, .m_arity = 14, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_instMonadFinally___redArg___closed__0 = (const lean_object*)&l_Lake_JobK_instMonadFinally___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg();
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___lam__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_JobK_instMonadStateOfJobState___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonadStateOfJobState___redArg___lam__0___boxed, .m_arity = 10, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___closed__0 = (const lean_object*)&l_Lake_JobK_instMonadStateOfJobState___redArg___closed__0_value;
static const lean_closure_object l_Lake_JobK_instMonadStateOfJobState___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonadStateOfJobState___redArg___lam__1___boxed, .m_arity = 11, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___closed__1 = (const lean_object*)&l_Lake_JobK_instMonadStateOfJobState___redArg___closed__1_value;
static const lean_closure_object l_Lake_JobK_instMonadStateOfJobState___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_instMonadStateOfJobState___redArg___lam__2___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___closed__2 = (const lean_object*)&l_Lake_JobK_instMonadStateOfJobState___redArg___closed__2_value;
static const lean_ctor_object l_Lake_JobK_instMonadStateOfJobState___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_JobK_instMonadStateOfJobState___redArg___closed__0_value),((lean_object*)&l_Lake_JobK_instMonadStateOfJobState___redArg___closed__1_value),((lean_object*)&l_Lake_JobK_instMonadStateOfJobState___redArg___closed__2_value)}};
static const lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___closed__3 = (const lean_object*)&l_Lake_JobK_instMonadStateOfJobState___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg();
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_JobK_instMonadStateOfJobState___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_JobK_instMonadStateOfJobState___closed__0;
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resumePrio(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resumePrio___boxed(lean_object*);
static const lean_string_object l_panic___at___00__private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_panic___at___00__private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter_spec__0___closed__0 = (const lean_object*)&l_panic___at___00__private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__0;
static const lean_string_object l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "stdout/stderr:\n"};
static const lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__1 = (const lean_object*)&l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__1_value;
static const lean_string_object l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Init.Data.String.Basic"};
static const lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__2 = (const lean_object*)&l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__2_value;
static const lean_string_object l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "String.fromUTF8!"};
static const lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__3 = (const lean_object*)&l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__3_value;
static const lean_string_object l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid UTF-8 string"};
static const lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__4 = (const lean_object*)&l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__4_value;
static lean_once_cell_t l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__5;
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__0_value;
static const lean_array_object l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__2_value;
static lean_once_cell_t l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__3;
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_await___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_await___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_await___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_await(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitTask___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitTask___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitTask___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitTask(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_JobK_block___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_JobK_block___redArg___lam__0___closed__0;
LEAN_EXPORT lean_object* l_Lake_JobK_block___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_block___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_block___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_block___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_JobK_block___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_block___redArg___lam__0___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_block___redArg___closed__0 = (const lean_object*)&l_Lake_JobK_block___redArg___closed__0_value;
static const lean_closure_object l_Lake_JobK_block___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_block___redArg___lam__1___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobK_block___redArg___closed__1 = (const lean_object*)&l_Lake_JobK_block___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_JobK_block___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_block___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_block(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_block___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_finish___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_finish___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_finish(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_finish___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMonadWaitTaskJobK___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMonadWaitTaskJobK___redArg___lam__0___boxed, .m_arity = 13, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadWaitTaskJobK___redArg___closed__0 = (const lean_object*)&l_Lake_instMonadWaitTaskJobK___redArg___closed__0_value;
static const lean_closure_object l_Lake_instMonadWaitTaskJobK___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMonadWaitTaskJobK___redArg___lam__4___boxed, .m_arity = 15, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadWaitTaskJobK___redArg___closed__1 = (const lean_object*)&l_Lake_instMonadWaitTaskJobK___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instMonadWaitTaskJobK___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instMonadWaitTaskJobK___redArg___closed__0_value),((lean_object*)&l_Lake_instMonadWaitTaskJobK___redArg___closed__1_value)}};
static const lean_object* l_Lake_instMonadWaitTaskJobK___redArg___closed__2 = (const lean_object*)&l_Lake_instMonadWaitTaskJobK___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg();
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_instMonadWaitTaskJobK___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instMonadWaitTaskJobK___closed__0;
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK(lean_object*);
static const lean_closure_object l_Lake_instMonadJobKJobM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_block___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadJobKJobM___closed__0 = (const lean_object*)&l_Lake_instMonadJobKJobM___closed__0_value;
static const lean_closure_object l_Lake_instMonadJobKJobM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_lift, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadJobKJobM___closed__1 = (const lean_object*)&l_Lake_instMonadJobKJobM___closed__1_value;
static const lean_ctor_object l_Lake_instMonadJobKJobM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instMonadJobKJobM___closed__0_value),((lean_object*)&l_Lake_instMonadJobKJobM___closed__1_value)}};
static const lean_object* l_Lake_instMonadJobKJobM___closed__2 = (const lean_object*)&l_Lake_instMonadJobKJobM___closed__2_value;
LEAN_EXPORT const lean_object* l_Lake_instMonadJobKJobM = (const lean_object*)&l_Lake_instMonadJobKJobM___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMonadJobKJobK___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMonadJobKJobK___redArg___lam__0___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadJobKJobK___redArg___closed__0 = (const lean_object*)&l_Lake_instMonadJobKJobK___redArg___closed__0_value;
static const lean_closure_object l_Lake_instMonadJobKJobK___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMonadJobKJobK___redArg___lam__1___boxed, .m_arity = 13, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadJobKJobK___redArg___closed__1 = (const lean_object*)&l_Lake_instMonadJobKJobK___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instMonadJobKJobK___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instMonadJobKJobK___redArg___closed__0_value),((lean_object*)&l_Lake_instMonadJobKJobK___redArg___closed__1_value)}};
static const lean_object* l_Lake_instMonadJobKJobK___redArg___closed__2 = (const lean_object*)&l_Lake_instMonadJobKJobK___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK___redArg();
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_instMonadJobKJobK___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instMonadJobKJobK___closed__0;
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK(lean_object*);
static const lean_closure_object l_Lake_Job_mapK___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobK_finish___boxed, .m_arity = 9, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_Job_mapK___redArg___lam__1___closed__0 = (const lean_object*)&l_Lake_Job_mapK___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Job_mapK___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapK___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapK___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapK___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapK(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapK___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobK_lift___redArg___lam__0(lean_object* v_x_1_, uint8_t v_x_2_, lean_object* v_ok_3_, lean_object* v_err_4_, lean_object* v___y_5_, lean_object* v___y_6_, lean_object* v___y_7_, lean_object* v___y_8_, lean_object* v___y_9_, lean_object* v___y_10_){
_start:
{
lean_object* v___x_12_; 
lean_inc_ref(v___y_9_);
lean_inc(v___y_8_);
lean_inc(v___y_7_);
lean_inc(v___y_6_);
lean_inc_ref(v___y_5_);
v___x_12_ = lean_apply_7(v_x_1_, v___y_5_, v___y_6_, v___y_7_, v___y_8_, v___y_9_, v___y_10_, lean_box(0));
if (lean_obj_tag(v___x_12_) == 0)
{
lean_object* v_a_13_; lean_object* v_a_14_; lean_object* v___x_15_; 
lean_dec_ref(v_err_4_);
v_a_13_ = lean_ctor_get(v___x_12_, 0);
lean_inc(v_a_13_);
v_a_14_ = lean_ctor_get(v___x_12_, 1);
lean_inc(v_a_14_);
lean_dec_ref_known(v___x_12_, 2);
lean_inc_ref(v___y_9_);
lean_inc(v___y_8_);
lean_inc(v___y_7_);
lean_inc(v___y_6_);
v___x_15_ = lean_apply_8(v_ok_3_, v_a_13_, v___y_5_, v___y_6_, v___y_7_, v___y_8_, v___y_9_, v_a_14_, lean_box(0));
return v___x_15_;
}
else
{
lean_object* v_a_16_; lean_object* v_a_17_; lean_object* v___x_18_; 
lean_dec_ref(v_ok_3_);
v_a_16_ = lean_ctor_get(v___x_12_, 0);
lean_inc(v_a_16_);
v_a_17_ = lean_ctor_get(v___x_12_, 1);
lean_inc(v_a_17_);
lean_dec_ref_known(v___x_12_, 2);
lean_inc_ref(v___y_9_);
lean_inc(v___y_8_);
lean_inc(v___y_7_);
lean_inc(v___y_6_);
v___x_18_ = lean_apply_8(v_err_4_, v_a_16_, v___y_5_, v___y_6_, v___y_7_, v___y_8_, v___y_9_, v_a_17_, lean_box(0));
return v___x_18_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_lift___redArg___lam__0___boxed(lean_object* v_x_19_, lean_object* v_x_20_, lean_object* v_ok_21_, lean_object* v_err_22_, lean_object* v___y_23_, lean_object* v___y_24_, lean_object* v___y_25_, lean_object* v___y_26_, lean_object* v___y_27_, lean_object* v___y_28_, lean_object* v___y_29_){
_start:
{
uint8_t v_x_145__boxed_30_; lean_object* v_res_31_; 
v_x_145__boxed_30_ = lean_unbox(v_x_20_);
v_res_31_ = l_Lake_JobK_lift___redArg___lam__0(v_x_19_, v_x_145__boxed_30_, v_ok_21_, v_err_22_, v___y_23_, v___y_24_, v___y_25_, v___y_26_, v___y_27_, v___y_28_);
lean_dec_ref(v___y_27_);
lean_dec(v___y_26_);
lean_dec(v___y_25_);
lean_dec(v___y_24_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_lift___redArg(lean_object* v_x_32_){
_start:
{
lean_object* v___f_33_; 
v___f_33_ = lean_alloc_closure((void*)(l_Lake_JobK_lift___redArg___lam__0___boxed), 11, 1);
lean_closure_set(v___f_33_, 0, v_x_32_);
return v___f_33_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_lift(lean_object* v_00_u03b1_34_, lean_object* v_00_u03c1_35_, lean_object* v_x_36_){
_start:
{
lean_object* v___f_37_; 
v___f_37_ = lean_alloc_closure((void*)(l_Lake_JobK_lift___redArg___lam__0___boxed), 11, 1);
lean_closure_set(v___f_37_, 0, v_x_36_);
return v___f_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadLiftJobM___redArg___lam__0(lean_object* v_00_u03b1_38_, lean_object* v___y_39_, uint8_t v___y_40_, lean_object* v___y_41_, lean_object* v___y_42_, lean_object* v___y_43_, lean_object* v___y_44_, lean_object* v___y_45_, lean_object* v___y_46_, lean_object* v___y_47_, lean_object* v___y_48_){
_start:
{
lean_object* v___x_50_; 
lean_inc_ref(v___y_47_);
lean_inc(v___y_46_);
lean_inc(v___y_45_);
lean_inc(v___y_44_);
lean_inc_ref(v___y_43_);
v___x_50_ = lean_apply_7(v___y_39_, v___y_43_, v___y_44_, v___y_45_, v___y_46_, v___y_47_, v___y_48_, lean_box(0));
if (lean_obj_tag(v___x_50_) == 0)
{
lean_object* v_a_51_; lean_object* v_a_52_; lean_object* v___x_53_; 
lean_dec_ref(v___y_42_);
v_a_51_ = lean_ctor_get(v___x_50_, 0);
lean_inc(v_a_51_);
v_a_52_ = lean_ctor_get(v___x_50_, 1);
lean_inc(v_a_52_);
lean_dec_ref_known(v___x_50_, 2);
lean_inc_ref(v___y_47_);
lean_inc(v___y_46_);
lean_inc(v___y_45_);
lean_inc(v___y_44_);
v___x_53_ = lean_apply_8(v___y_41_, v_a_51_, v___y_43_, v___y_44_, v___y_45_, v___y_46_, v___y_47_, v_a_52_, lean_box(0));
return v___x_53_;
}
else
{
lean_object* v_a_54_; lean_object* v_a_55_; lean_object* v___x_56_; 
lean_dec_ref(v___y_41_);
v_a_54_ = lean_ctor_get(v___x_50_, 0);
lean_inc(v_a_54_);
v_a_55_ = lean_ctor_get(v___x_50_, 1);
lean_inc(v_a_55_);
lean_dec_ref_known(v___x_50_, 2);
lean_inc_ref(v___y_47_);
lean_inc(v___y_46_);
lean_inc(v___y_45_);
lean_inc(v___y_44_);
v___x_56_ = lean_apply_8(v___y_42_, v_a_54_, v___y_43_, v___y_44_, v___y_45_, v___y_46_, v___y_47_, v_a_55_, lean_box(0));
return v___x_56_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadLiftJobM___redArg___lam__0___boxed(lean_object* v_00_u03b1_57_, lean_object* v___y_58_, lean_object* v___y_59_, lean_object* v___y_60_, lean_object* v___y_61_, lean_object* v___y_62_, lean_object* v___y_63_, lean_object* v___y_64_, lean_object* v___y_65_, lean_object* v___y_66_, lean_object* v___y_67_, lean_object* v___y_68_){
_start:
{
uint8_t v___y_71__boxed_69_; lean_object* v_res_70_; 
v___y_71__boxed_69_ = lean_unbox(v___y_59_);
v_res_70_ = l_Lake_JobK_instMonadLiftJobM___redArg___lam__0(v_00_u03b1_57_, v___y_58_, v___y_71__boxed_69_, v___y_60_, v___y_61_, v___y_62_, v___y_63_, v___y_64_, v___y_65_, v___y_66_, v___y_67_);
lean_dec_ref(v___y_66_);
lean_dec(v___y_65_);
lean_dec(v___y_64_);
lean_dec(v___y_63_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadLiftJobM___redArg(){
_start:
{
lean_object* v___f_73_; 
v___f_73_ = ((lean_object*)(l_Lake_JobK_instMonadLiftJobM___redArg___closed__0));
return v___f_73_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadLiftJobM___redArg___boxed(lean_object* v___dummy_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l_Lake_JobK_instMonadLiftJobM___redArg();
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadLiftJobM(lean_object* v_00_u03c1_76_){
_start:
{
lean_object* v___f_77_; 
v___f_77_ = ((lean_object*)(l_Lake_JobK_instMonadLiftJobM___redArg___closed__0));
return v___f_77_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__0(lean_object* v_f_78_, lean_object* v___y_79_, lean_object* v_a_80_, lean_object* v___y_81_, lean_object* v___y_82_, lean_object* v___y_83_, lean_object* v___y_84_, lean_object* v___y_85_, lean_object* v___y_86_){
_start:
{
lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_88_ = lean_apply_1(v_f_78_, v_a_80_);
lean_inc_ref(v___y_85_);
lean_inc(v___y_84_);
lean_inc(v___y_83_);
lean_inc(v___y_82_);
v___x_89_ = lean_apply_8(v___y_79_, v___x_88_, v___y_81_, v___y_82_, v___y_83_, v___y_84_, v___y_85_, v___y_86_, lean_box(0));
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__0___boxed(lean_object* v_f_90_, lean_object* v___y_91_, lean_object* v_a_92_, lean_object* v___y_93_, lean_object* v___y_94_, lean_object* v___y_95_, lean_object* v___y_96_, lean_object* v___y_97_, lean_object* v___y_98_, lean_object* v___y_99_){
_start:
{
lean_object* v_res_100_; 
v_res_100_ = l_Lake_JobK_instMonad___redArg___lam__0(v_f_90_, v___y_91_, v_a_92_, v___y_93_, v___y_94_, v___y_95_, v___y_96_, v___y_97_, v___y_98_);
lean_dec_ref(v___y_97_);
lean_dec(v___y_96_);
lean_dec(v___y_95_);
lean_dec(v___y_94_);
return v_res_100_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__1(lean_object* v_00_u03b1_101_, lean_object* v_00_u03b2_102_, lean_object* v_f_103_, lean_object* v_x_104_, uint8_t v___y_105_, lean_object* v___y_106_, lean_object* v___y_107_, lean_object* v___y_108_, lean_object* v___y_109_, lean_object* v___y_110_, lean_object* v___y_111_, lean_object* v___y_112_, lean_object* v___y_113_){
_start:
{
lean_object* v___f_115_; lean_object* v___x_116_; lean_object* v___x_117_; 
v___f_115_ = lean_alloc_closure((void*)(l_Lake_JobK_instMonad___redArg___lam__0___boxed), 10, 2);
lean_closure_set(v___f_115_, 0, v_f_103_);
lean_closure_set(v___f_115_, 1, v___y_106_);
v___x_116_ = lean_box(v___y_105_);
lean_inc_ref(v___y_112_);
lean_inc(v___y_111_);
lean_inc(v___y_110_);
lean_inc(v___y_109_);
v___x_117_ = lean_apply_10(v_x_104_, v___x_116_, v___f_115_, v___y_107_, v___y_108_, v___y_109_, v___y_110_, v___y_111_, v___y_112_, v___y_113_, lean_box(0));
return v___x_117_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__1___boxed(lean_object* v_00_u03b1_118_, lean_object* v_00_u03b2_119_, lean_object* v_f_120_, lean_object* v_x_121_, lean_object* v___y_122_, lean_object* v___y_123_, lean_object* v___y_124_, lean_object* v___y_125_, lean_object* v___y_126_, lean_object* v___y_127_, lean_object* v___y_128_, lean_object* v___y_129_, lean_object* v___y_130_, lean_object* v___y_131_){
_start:
{
uint8_t v___y_894__boxed_132_; lean_object* v_res_133_; 
v___y_894__boxed_132_ = lean_unbox(v___y_122_);
v_res_133_ = l_Lake_JobK_instMonad___redArg___lam__1(v_00_u03b1_118_, v_00_u03b2_119_, v_f_120_, v_x_121_, v___y_894__boxed_132_, v___y_123_, v___y_124_, v___y_125_, v___y_126_, v___y_127_, v___y_128_, v___y_129_, v___y_130_);
lean_dec_ref(v___y_129_);
lean_dec(v___y_128_);
lean_dec(v___y_127_);
lean_dec(v___y_126_);
return v_res_133_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__2(lean_object* v___y_134_, lean_object* v___y_135_, lean_object* v_a_136_, lean_object* v___y_137_, lean_object* v___y_138_, lean_object* v___y_139_, lean_object* v___y_140_, lean_object* v___y_141_, lean_object* v___y_142_){
_start:
{
lean_object* v___x_144_; 
lean_inc_ref(v___y_141_);
lean_inc(v___y_140_);
lean_inc(v___y_139_);
lean_inc(v___y_138_);
v___x_144_ = lean_apply_8(v___y_134_, v___y_135_, v___y_137_, v___y_138_, v___y_139_, v___y_140_, v___y_141_, v___y_142_, lean_box(0));
return v___x_144_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__2___boxed(lean_object* v___y_145_, lean_object* v___y_146_, lean_object* v_a_147_, lean_object* v___y_148_, lean_object* v___y_149_, lean_object* v___y_150_, lean_object* v___y_151_, lean_object* v___y_152_, lean_object* v___y_153_, lean_object* v___y_154_){
_start:
{
lean_object* v_res_155_; 
v_res_155_ = l_Lake_JobK_instMonad___redArg___lam__2(v___y_145_, v___y_146_, v_a_147_, v___y_148_, v___y_149_, v___y_150_, v___y_151_, v___y_152_, v___y_153_);
lean_dec_ref(v___y_152_);
lean_dec(v___y_151_);
lean_dec(v___y_150_);
lean_dec(v___y_149_);
lean_dec(v_a_147_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__3(lean_object* v_00_u03b1_156_, lean_object* v_00_u03b2_157_, lean_object* v___y_158_, lean_object* v___y_159_, uint8_t v___y_160_, lean_object* v___y_161_, lean_object* v___y_162_, lean_object* v___y_163_, lean_object* v___y_164_, lean_object* v___y_165_, lean_object* v___y_166_, lean_object* v___y_167_, lean_object* v___y_168_){
_start:
{
lean_object* v___f_170_; lean_object* v___x_171_; lean_object* v___x_172_; 
v___f_170_ = lean_alloc_closure((void*)(l_Lake_JobK_instMonad___redArg___lam__2___boxed), 10, 2);
lean_closure_set(v___f_170_, 0, v___y_161_);
lean_closure_set(v___f_170_, 1, v___y_158_);
v___x_171_ = lean_box(v___y_160_);
lean_inc_ref(v___y_167_);
lean_inc(v___y_166_);
lean_inc(v___y_165_);
lean_inc(v___y_164_);
v___x_172_ = lean_apply_10(v___y_159_, v___x_171_, v___f_170_, v___y_162_, v___y_163_, v___y_164_, v___y_165_, v___y_166_, v___y_167_, v___y_168_, lean_box(0));
return v___x_172_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__3___boxed(lean_object* v_00_u03b1_173_, lean_object* v_00_u03b2_174_, lean_object* v___y_175_, lean_object* v___y_176_, lean_object* v___y_177_, lean_object* v___y_178_, lean_object* v___y_179_, lean_object* v___y_180_, lean_object* v___y_181_, lean_object* v___y_182_, lean_object* v___y_183_, lean_object* v___y_184_, lean_object* v___y_185_, lean_object* v___y_186_){
_start:
{
uint8_t v___y_967__boxed_187_; lean_object* v_res_188_; 
v___y_967__boxed_187_ = lean_unbox(v___y_177_);
v_res_188_ = l_Lake_JobK_instMonad___redArg___lam__3(v_00_u03b1_173_, v_00_u03b2_174_, v___y_175_, v___y_176_, v___y_967__boxed_187_, v___y_178_, v___y_179_, v___y_180_, v___y_181_, v___y_182_, v___y_183_, v___y_184_, v___y_185_);
lean_dec_ref(v___y_184_);
lean_dec(v___y_183_);
lean_dec(v___y_182_);
lean_dec(v___y_181_);
return v_res_188_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__4(lean_object* v_00_u03b1_189_, lean_object* v_a_190_, uint8_t v___y_191_, lean_object* v___y_192_, lean_object* v___y_193_, lean_object* v___y_194_, lean_object* v___y_195_, lean_object* v___y_196_, lean_object* v___y_197_, lean_object* v___y_198_, lean_object* v___y_199_){
_start:
{
lean_object* v___x_201_; 
lean_inc_ref(v___y_198_);
lean_inc(v___y_197_);
lean_inc(v___y_196_);
lean_inc(v___y_195_);
v___x_201_ = lean_apply_8(v___y_192_, v_a_190_, v___y_194_, v___y_195_, v___y_196_, v___y_197_, v___y_198_, v___y_199_, lean_box(0));
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__4___boxed(lean_object* v_00_u03b1_202_, lean_object* v_a_203_, lean_object* v___y_204_, lean_object* v___y_205_, lean_object* v___y_206_, lean_object* v___y_207_, lean_object* v___y_208_, lean_object* v___y_209_, lean_object* v___y_210_, lean_object* v___y_211_, lean_object* v___y_212_, lean_object* v___y_213_){
_start:
{
uint8_t v___y_1012__boxed_214_; lean_object* v_res_215_; 
v___y_1012__boxed_214_ = lean_unbox(v___y_204_);
v_res_215_ = l_Lake_JobK_instMonad___redArg___lam__4(v_00_u03b1_202_, v_a_203_, v___y_1012__boxed_214_, v___y_205_, v___y_206_, v___y_207_, v___y_208_, v___y_209_, v___y_210_, v___y_211_, v___y_212_);
lean_dec_ref(v___y_211_);
lean_dec(v___y_210_);
lean_dec(v___y_209_);
lean_dec(v___y_208_);
lean_dec_ref(v___y_206_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__5(lean_object* v_f_216_, uint8_t v___y_217_, lean_object* v___y_218_, lean_object* v___y_219_, lean_object* v_a_220_, lean_object* v___y_221_, lean_object* v___y_222_, lean_object* v___y_223_, lean_object* v___y_224_, lean_object* v___y_225_, lean_object* v___y_226_){
_start:
{
lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_228_ = lean_box(v___y_217_);
lean_inc_ref(v___y_225_);
lean_inc(v___y_224_);
lean_inc(v___y_223_);
lean_inc(v___y_222_);
v___x_229_ = lean_apply_11(v_f_216_, v_a_220_, v___x_228_, v___y_218_, v___y_219_, v___y_221_, v___y_222_, v___y_223_, v___y_224_, v___y_225_, v___y_226_, lean_box(0));
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__5___boxed(lean_object* v_f_230_, lean_object* v___y_231_, lean_object* v___y_232_, lean_object* v___y_233_, lean_object* v_a_234_, lean_object* v___y_235_, lean_object* v___y_236_, lean_object* v___y_237_, lean_object* v___y_238_, lean_object* v___y_239_, lean_object* v___y_240_, lean_object* v___y_241_){
_start:
{
uint8_t v___y_1046__boxed_242_; lean_object* v_res_243_; 
v___y_1046__boxed_242_ = lean_unbox(v___y_231_);
v_res_243_ = l_Lake_JobK_instMonad___redArg___lam__5(v_f_230_, v___y_1046__boxed_242_, v___y_232_, v___y_233_, v_a_234_, v___y_235_, v___y_236_, v___y_237_, v___y_238_, v___y_239_, v___y_240_);
lean_dec_ref(v___y_239_);
lean_dec(v___y_238_);
lean_dec(v___y_237_);
lean_dec(v___y_236_);
return v_res_243_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__6(lean_object* v_00_u03b1_244_, lean_object* v_00_u03b2_245_, lean_object* v_x_246_, lean_object* v_f_247_, uint8_t v___y_248_, lean_object* v___y_249_, lean_object* v___y_250_, lean_object* v___y_251_, lean_object* v___y_252_, lean_object* v___y_253_, lean_object* v___y_254_, lean_object* v___y_255_, lean_object* v___y_256_){
_start:
{
lean_object* v___x_258_; lean_object* v___f_259_; lean_object* v___x_260_; lean_object* v___x_261_; 
v___x_258_ = lean_box(v___y_248_);
lean_inc_ref(v___y_250_);
v___f_259_ = lean_alloc_closure((void*)(l_Lake_JobK_instMonad___redArg___lam__5___boxed), 12, 4);
lean_closure_set(v___f_259_, 0, v_f_247_);
lean_closure_set(v___f_259_, 1, v___x_258_);
lean_closure_set(v___f_259_, 2, v___y_249_);
lean_closure_set(v___f_259_, 3, v___y_250_);
v___x_260_ = lean_box(v___y_248_);
lean_inc_ref(v___y_255_);
lean_inc(v___y_254_);
lean_inc(v___y_253_);
lean_inc(v___y_252_);
v___x_261_ = lean_apply_10(v_x_246_, v___x_260_, v___f_259_, v___y_250_, v___y_251_, v___y_252_, v___y_253_, v___y_254_, v___y_255_, v___y_256_, lean_box(0));
return v___x_261_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__6___boxed(lean_object* v_00_u03b1_262_, lean_object* v_00_u03b2_263_, lean_object* v_x_264_, lean_object* v_f_265_, lean_object* v___y_266_, lean_object* v___y_267_, lean_object* v___y_268_, lean_object* v___y_269_, lean_object* v___y_270_, lean_object* v___y_271_, lean_object* v___y_272_, lean_object* v___y_273_, lean_object* v___y_274_, lean_object* v___y_275_){
_start:
{
uint8_t v___y_1082__boxed_276_; lean_object* v_res_277_; 
v___y_1082__boxed_276_ = lean_unbox(v___y_266_);
v_res_277_ = l_Lake_JobK_instMonad___redArg___lam__6(v_00_u03b1_262_, v_00_u03b2_263_, v_x_264_, v_f_265_, v___y_1082__boxed_276_, v___y_267_, v___y_268_, v___y_269_, v___y_270_, v___y_271_, v___y_272_, v___y_273_, v___y_274_);
lean_dec_ref(v___y_273_);
lean_dec(v___y_272_);
lean_dec(v___y_271_);
lean_dec(v___y_270_);
return v_res_277_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__7(lean_object* v___y_278_, uint8_t v___y_279_, lean_object* v___y_280_, lean_object* v___y_281_, lean_object* v___y_282_, lean_object* v___y_283_, lean_object* v___y_284_, lean_object* v___y_285_, lean_object* v___y_286_, lean_object* v___y_287_){
_start:
{
lean_object* v___x_289_; 
v___x_289_ = lean_apply_8(v___y_280_, v___y_278_, v___y_282_, v___y_283_, v___y_284_, v___y_285_, v___y_286_, v___y_287_, lean_box(0));
return v___x_289_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__7___boxed(lean_object* v___y_290_, lean_object* v___y_291_, lean_object* v___y_292_, lean_object* v___y_293_, lean_object* v___y_294_, lean_object* v___y_295_, lean_object* v___y_296_, lean_object* v___y_297_, lean_object* v___y_298_, lean_object* v___y_299_, lean_object* v___y_300_){
_start:
{
uint8_t v___y_1125__boxed_301_; lean_object* v_res_302_; 
v___y_1125__boxed_301_ = lean_unbox(v___y_291_);
v_res_302_ = l_Lake_JobK_instMonad___redArg___lam__7(v___y_290_, v___y_1125__boxed_301_, v___y_292_, v___y_293_, v___y_294_, v___y_295_, v___y_296_, v___y_297_, v___y_298_, v___y_299_);
lean_dec_ref(v___y_293_);
return v_res_302_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__8(lean_object* v_x_303_, lean_object* v___f_304_, lean_object* v___f_305_, lean_object* v_y_306_, uint8_t v___y_307_, lean_object* v___y_308_, lean_object* v___y_309_, lean_object* v___y_310_, lean_object* v___y_311_, lean_object* v___y_312_, lean_object* v___y_313_, lean_object* v___y_314_, lean_object* v___y_315_){
_start:
{
lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_317_ = lean_box(0);
v___x_318_ = lean_apply_1(v_x_303_, v___x_317_);
v___x_319_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_319_, 0, lean_box(0));
lean_closure_set(v___x_319_, 1, lean_box(0));
lean_closure_set(v___x_319_, 2, lean_box(0));
lean_closure_set(v___x_319_, 3, v___f_304_);
lean_closure_set(v___x_319_, 4, v_y_306_);
v___x_320_ = lean_box(v___y_307_);
lean_inc_ref(v___y_314_);
lean_inc(v___y_313_);
lean_inc(v___y_312_);
lean_inc(v___y_311_);
v___x_321_ = lean_apply_14(v___f_305_, lean_box(0), lean_box(0), v___x_318_, v___x_319_, v___x_320_, v___y_308_, v___y_309_, v___y_310_, v___y_311_, v___y_312_, v___y_313_, v___y_314_, v___y_315_, lean_box(0));
return v___x_321_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__8___boxed(lean_object* v_x_322_, lean_object* v___f_323_, lean_object* v___f_324_, lean_object* v_y_325_, lean_object* v___y_326_, lean_object* v___y_327_, lean_object* v___y_328_, lean_object* v___y_329_, lean_object* v___y_330_, lean_object* v___y_331_, lean_object* v___y_332_, lean_object* v___y_333_, lean_object* v___y_334_, lean_object* v___y_335_){
_start:
{
uint8_t v___y_1161__boxed_336_; lean_object* v_res_337_; 
v___y_1161__boxed_336_ = lean_unbox(v___y_326_);
v_res_337_ = l_Lake_JobK_instMonad___redArg___lam__8(v_x_322_, v___f_323_, v___f_324_, v_y_325_, v___y_1161__boxed_336_, v___y_327_, v___y_328_, v___y_329_, v___y_330_, v___y_331_, v___y_332_, v___y_333_, v___y_334_);
lean_dec_ref(v___y_333_);
lean_dec(v___y_332_);
lean_dec(v___y_331_);
lean_dec(v___y_330_);
return v_res_337_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__9(lean_object* v___f_338_, lean_object* v___f_339_, lean_object* v_00_u03b1_340_, lean_object* v_00_u03b2_341_, lean_object* v_f_342_, lean_object* v_x_343_, uint8_t v___y_344_, lean_object* v___y_345_, lean_object* v___y_346_, lean_object* v___y_347_, lean_object* v___y_348_, lean_object* v___y_349_, lean_object* v___y_350_, lean_object* v___y_351_, lean_object* v___y_352_){
_start:
{
lean_object* v___f_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
lean_inc_ref(v___f_339_);
v___f_354_ = lean_alloc_closure((void*)(l_Lake_JobK_instMonad___redArg___lam__8___boxed), 14, 3);
lean_closure_set(v___f_354_, 0, v_x_343_);
lean_closure_set(v___f_354_, 1, v___f_338_);
lean_closure_set(v___f_354_, 2, v___f_339_);
v___x_355_ = lean_box(v___y_344_);
lean_inc_ref(v___y_351_);
lean_inc(v___y_350_);
lean_inc(v___y_349_);
lean_inc(v___y_348_);
v___x_356_ = lean_apply_14(v___f_339_, lean_box(0), lean_box(0), v_f_342_, v___f_354_, v___x_355_, v___y_345_, v___y_346_, v___y_347_, v___y_348_, v___y_349_, v___y_350_, v___y_351_, v___y_352_, lean_box(0));
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__9___boxed(lean_object* v___f_357_, lean_object* v___f_358_, lean_object* v_00_u03b1_359_, lean_object* v_00_u03b2_360_, lean_object* v_f_361_, lean_object* v_x_362_, lean_object* v___y_363_, lean_object* v___y_364_, lean_object* v___y_365_, lean_object* v___y_366_, lean_object* v___y_367_, lean_object* v___y_368_, lean_object* v___y_369_, lean_object* v___y_370_, lean_object* v___y_371_, lean_object* v___y_372_){
_start:
{
uint8_t v___y_1209__boxed_373_; lean_object* v_res_374_; 
v___y_1209__boxed_373_ = lean_unbox(v___y_363_);
v_res_374_ = l_Lake_JobK_instMonad___redArg___lam__9(v___f_357_, v___f_358_, v_00_u03b1_359_, v_00_u03b2_360_, v_f_361_, v_x_362_, v___y_1209__boxed_373_, v___y_364_, v___y_365_, v___y_366_, v___y_367_, v___y_368_, v___y_369_, v___y_370_, v___y_371_);
lean_dec_ref(v___y_370_);
lean_dec(v___y_369_);
lean_dec(v___y_368_);
lean_dec(v___y_367_);
return v_res_374_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__12(lean_object* v_a_375_, lean_object* v_x_376_, uint8_t v___y_377_, lean_object* v___y_378_, lean_object* v___y_379_, lean_object* v___y_380_, lean_object* v___y_381_, lean_object* v___y_382_, lean_object* v___y_383_, lean_object* v___y_384_, lean_object* v___y_385_){
_start:
{
lean_object* v___x_387_; 
lean_inc_ref(v___y_384_);
lean_inc(v___y_383_);
lean_inc(v___y_382_);
lean_inc(v___y_381_);
v___x_387_ = lean_apply_8(v___y_378_, v_a_375_, v___y_380_, v___y_381_, v___y_382_, v___y_383_, v___y_384_, v___y_385_, lean_box(0));
return v___x_387_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__12___boxed(lean_object* v_a_388_, lean_object* v_x_389_, lean_object* v___y_390_, lean_object* v___y_391_, lean_object* v___y_392_, lean_object* v___y_393_, lean_object* v___y_394_, lean_object* v___y_395_, lean_object* v___y_396_, lean_object* v___y_397_, lean_object* v___y_398_, lean_object* v___y_399_){
_start:
{
uint8_t v___y_1254__boxed_400_; lean_object* v_res_401_; 
v___y_1254__boxed_400_ = lean_unbox(v___y_390_);
v_res_401_ = l_Lake_JobK_instMonad___redArg___lam__12(v_a_388_, v_x_389_, v___y_1254__boxed_400_, v___y_391_, v___y_392_, v___y_393_, v___y_394_, v___y_395_, v___y_396_, v___y_397_, v___y_398_);
lean_dec_ref(v___y_397_);
lean_dec(v___y_396_);
lean_dec(v___y_395_);
lean_dec(v___y_394_);
lean_dec_ref(v___y_392_);
lean_dec(v_x_389_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__10(lean_object* v_y_402_, lean_object* v___f_403_, lean_object* v_a_404_, uint8_t v___y_405_, lean_object* v___y_406_, lean_object* v___y_407_, lean_object* v___y_408_, lean_object* v___y_409_, lean_object* v___y_410_, lean_object* v___y_411_, lean_object* v___y_412_, lean_object* v___y_413_){
_start:
{
lean_object* v___f_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; 
v___f_415_ = lean_alloc_closure((void*)(l_Lake_JobK_instMonad___redArg___lam__12___boxed), 12, 1);
lean_closure_set(v___f_415_, 0, v_a_404_);
v___x_416_ = lean_box(0);
v___x_417_ = lean_apply_1(v_y_402_, v___x_416_);
v___x_418_ = lean_box(v___y_405_);
lean_inc_ref(v___y_412_);
lean_inc(v___y_411_);
lean_inc(v___y_410_);
lean_inc(v___y_409_);
v___x_419_ = lean_apply_14(v___f_403_, lean_box(0), lean_box(0), v___x_417_, v___f_415_, v___x_418_, v___y_406_, v___y_407_, v___y_408_, v___y_409_, v___y_410_, v___y_411_, v___y_412_, v___y_413_, lean_box(0));
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__10___boxed(lean_object* v_y_420_, lean_object* v___f_421_, lean_object* v_a_422_, lean_object* v___y_423_, lean_object* v___y_424_, lean_object* v___y_425_, lean_object* v___y_426_, lean_object* v___y_427_, lean_object* v___y_428_, lean_object* v___y_429_, lean_object* v___y_430_, lean_object* v___y_431_, lean_object* v___y_432_){
_start:
{
uint8_t v___y_1289__boxed_433_; lean_object* v_res_434_; 
v___y_1289__boxed_433_ = lean_unbox(v___y_423_);
v_res_434_ = l_Lake_JobK_instMonad___redArg___lam__10(v_y_420_, v___f_421_, v_a_422_, v___y_1289__boxed_433_, v___y_424_, v___y_425_, v___y_426_, v___y_427_, v___y_428_, v___y_429_, v___y_430_, v___y_431_);
lean_dec_ref(v___y_430_);
lean_dec(v___y_429_);
lean_dec(v___y_428_);
lean_dec(v___y_427_);
return v_res_434_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__11(lean_object* v___f_435_, lean_object* v_00_u03b1_436_, lean_object* v_00_u03b2_437_, lean_object* v_x_438_, lean_object* v_y_439_, uint8_t v___y_440_, lean_object* v___y_441_, lean_object* v___y_442_, lean_object* v___y_443_, lean_object* v___y_444_, lean_object* v___y_445_, lean_object* v___y_446_, lean_object* v___y_447_, lean_object* v___y_448_){
_start:
{
lean_object* v___f_450_; lean_object* v___x_451_; lean_object* v___x_452_; 
lean_inc_ref(v___f_435_);
v___f_450_ = lean_alloc_closure((void*)(l_Lake_JobK_instMonad___redArg___lam__10___boxed), 13, 2);
lean_closure_set(v___f_450_, 0, v_y_439_);
lean_closure_set(v___f_450_, 1, v___f_435_);
v___x_451_ = lean_box(v___y_440_);
lean_inc_ref(v___y_447_);
lean_inc(v___y_446_);
lean_inc(v___y_445_);
lean_inc(v___y_444_);
v___x_452_ = lean_apply_14(v___f_435_, lean_box(0), lean_box(0), v_x_438_, v___f_450_, v___x_451_, v___y_441_, v___y_442_, v___y_443_, v___y_444_, v___y_445_, v___y_446_, v___y_447_, v___y_448_, lean_box(0));
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__11___boxed(lean_object* v___f_453_, lean_object* v_00_u03b1_454_, lean_object* v_00_u03b2_455_, lean_object* v_x_456_, lean_object* v_y_457_, lean_object* v___y_458_, lean_object* v___y_459_, lean_object* v___y_460_, lean_object* v___y_461_, lean_object* v___y_462_, lean_object* v___y_463_, lean_object* v___y_464_, lean_object* v___y_465_, lean_object* v___y_466_, lean_object* v___y_467_){
_start:
{
uint8_t v___y_1334__boxed_468_; lean_object* v_res_469_; 
v___y_1334__boxed_468_ = lean_unbox(v___y_458_);
v_res_469_ = l_Lake_JobK_instMonad___redArg___lam__11(v___f_453_, v_00_u03b1_454_, v_00_u03b2_455_, v_x_456_, v_y_457_, v___y_1334__boxed_468_, v___y_459_, v___y_460_, v___y_461_, v___y_462_, v___y_463_, v___y_464_, v___y_465_, v___y_466_);
lean_dec_ref(v___y_465_);
lean_dec(v___y_464_);
lean_dec(v___y_463_);
lean_dec(v___y_462_);
return v_res_469_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__13(lean_object* v_y_470_, uint8_t v___y_471_, lean_object* v___y_472_, lean_object* v___y_473_, lean_object* v_a_474_, lean_object* v___y_475_, lean_object* v___y_476_, lean_object* v___y_477_, lean_object* v___y_478_, lean_object* v___y_479_, lean_object* v___y_480_){
_start:
{
lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_482_ = lean_box(0);
v___x_483_ = lean_box(v___y_471_);
lean_inc_ref(v___y_479_);
lean_inc(v___y_478_);
lean_inc(v___y_477_);
lean_inc(v___y_476_);
v___x_484_ = lean_apply_11(v_y_470_, v___x_482_, v___x_483_, v___y_472_, v___y_473_, v___y_475_, v___y_476_, v___y_477_, v___y_478_, v___y_479_, v___y_480_, lean_box(0));
return v___x_484_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__13___boxed(lean_object* v_y_485_, lean_object* v___y_486_, lean_object* v___y_487_, lean_object* v___y_488_, lean_object* v_a_489_, lean_object* v___y_490_, lean_object* v___y_491_, lean_object* v___y_492_, lean_object* v___y_493_, lean_object* v___y_494_, lean_object* v___y_495_, lean_object* v___y_496_){
_start:
{
uint8_t v___y_1376__boxed_497_; lean_object* v_res_498_; 
v___y_1376__boxed_497_ = lean_unbox(v___y_486_);
v_res_498_ = l_Lake_JobK_instMonad___redArg___lam__13(v_y_485_, v___y_1376__boxed_497_, v___y_487_, v___y_488_, v_a_489_, v___y_490_, v___y_491_, v___y_492_, v___y_493_, v___y_494_, v___y_495_);
lean_dec_ref(v___y_494_);
lean_dec(v___y_493_);
lean_dec(v___y_492_);
lean_dec(v___y_491_);
lean_dec(v_a_489_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__14(lean_object* v_00_u03b1_499_, lean_object* v_00_u03b2_500_, lean_object* v_x_501_, lean_object* v_y_502_, uint8_t v___y_503_, lean_object* v___y_504_, lean_object* v___y_505_, lean_object* v___y_506_, lean_object* v___y_507_, lean_object* v___y_508_, lean_object* v___y_509_, lean_object* v___y_510_, lean_object* v___y_511_){
_start:
{
lean_object* v___x_513_; lean_object* v___f_514_; lean_object* v___x_515_; lean_object* v___x_516_; 
v___x_513_ = lean_box(v___y_503_);
lean_inc_ref(v___y_505_);
v___f_514_ = lean_alloc_closure((void*)(l_Lake_JobK_instMonad___redArg___lam__13___boxed), 12, 4);
lean_closure_set(v___f_514_, 0, v_y_502_);
lean_closure_set(v___f_514_, 1, v___x_513_);
lean_closure_set(v___f_514_, 2, v___y_504_);
lean_closure_set(v___f_514_, 3, v___y_505_);
v___x_515_ = lean_box(v___y_503_);
lean_inc_ref(v___y_510_);
lean_inc(v___y_509_);
lean_inc(v___y_508_);
lean_inc(v___y_507_);
v___x_516_ = lean_apply_10(v_x_501_, v___x_515_, v___f_514_, v___y_505_, v___y_506_, v___y_507_, v___y_508_, v___y_509_, v___y_510_, v___y_511_, lean_box(0));
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___lam__14___boxed(lean_object* v_00_u03b1_517_, lean_object* v_00_u03b2_518_, lean_object* v_x_519_, lean_object* v_y_520_, lean_object* v___y_521_, lean_object* v___y_522_, lean_object* v___y_523_, lean_object* v___y_524_, lean_object* v___y_525_, lean_object* v___y_526_, lean_object* v___y_527_, lean_object* v___y_528_, lean_object* v___y_529_, lean_object* v___y_530_){
_start:
{
uint8_t v___y_1414__boxed_531_; lean_object* v_res_532_; 
v___y_1414__boxed_531_ = lean_unbox(v___y_521_);
v_res_532_ = l_Lake_JobK_instMonad___redArg___lam__14(v_00_u03b1_517_, v_00_u03b2_518_, v_x_519_, v_y_520_, v___y_1414__boxed_531_, v___y_522_, v___y_523_, v___y_524_, v___y_525_, v___y_526_, v___y_527_, v___y_528_, v___y_529_);
lean_dec_ref(v___y_528_);
lean_dec(v___y_527_);
lean_dec(v___y_526_);
lean_dec(v___y_525_);
return v_res_532_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg(){
_start:
{
lean_object* v___x_557_; 
v___x_557_ = ((lean_object*)(l_Lake_JobK_instMonad___redArg___closed__10));
return v___x_557_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad___redArg___boxed(lean_object* v___dummy_558_){
_start:
{
lean_object* v_res_559_; 
v_res_559_ = l_Lake_JobK_instMonad___redArg();
return v_res_559_;
}
}
static lean_object* _init_l_Lake_JobK_instMonad___closed__0(void){
_start:
{
lean_object* v___x_560_; 
v___x_560_ = l_Lake_JobK_instMonad___redArg();
return v___x_560_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonad(lean_object* v_00_u03c1_561_){
_start:
{
lean_object* v___x_562_; 
v___x_562_ = lean_obj_once(&l_Lake_JobK_instMonad___closed__0, &l_Lake_JobK_instMonad___closed__0_once, _init_l_Lake_JobK_instMonad___closed__0);
return v___x_562_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___lam__0(lean_object* v_00_u03b1_563_, lean_object* v_e_564_, uint8_t v___y_565_, lean_object* v___y_566_, lean_object* v___y_567_, lean_object* v___y_568_, lean_object* v___y_569_, lean_object* v___y_570_, lean_object* v___y_571_, lean_object* v___y_572_, lean_object* v___y_573_){
_start:
{
lean_object* v___x_575_; 
lean_inc_ref(v___y_572_);
lean_inc(v___y_571_);
lean_inc(v___y_570_);
lean_inc(v___y_569_);
v___x_575_ = lean_apply_8(v___y_567_, v_e_564_, v___y_568_, v___y_569_, v___y_570_, v___y_571_, v___y_572_, v___y_573_, lean_box(0));
return v___x_575_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___lam__0___boxed(lean_object* v_00_u03b1_576_, lean_object* v_e_577_, lean_object* v___y_578_, lean_object* v___y_579_, lean_object* v___y_580_, lean_object* v___y_581_, lean_object* v___y_582_, lean_object* v___y_583_, lean_object* v___y_584_, lean_object* v___y_585_, lean_object* v___y_586_, lean_object* v___y_587_){
_start:
{
uint8_t v___y_118__boxed_588_; lean_object* v_res_589_; 
v___y_118__boxed_588_ = lean_unbox(v___y_578_);
v_res_589_ = l_Lake_JobK_instMonadExceptOfPos___redArg___lam__0(v_00_u03b1_576_, v_e_577_, v___y_118__boxed_588_, v___y_579_, v___y_580_, v___y_581_, v___y_582_, v___y_583_, v___y_584_, v___y_585_, v___y_586_);
lean_dec_ref(v___y_585_);
lean_dec(v___y_584_);
lean_dec(v___y_583_);
lean_dec(v___y_582_);
lean_dec_ref(v___y_579_);
return v_res_589_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___lam__1(lean_object* v_h_590_, uint8_t v___y_591_, lean_object* v___y_592_, lean_object* v___y_593_, lean_object* v_e_594_, lean_object* v___y_595_, lean_object* v___y_596_, lean_object* v___y_597_, lean_object* v___y_598_, lean_object* v___y_599_, lean_object* v___y_600_){
_start:
{
lean_object* v___x_602_; lean_object* v___x_603_; 
v___x_602_ = lean_box(v___y_591_);
lean_inc_ref(v___y_599_);
lean_inc(v___y_598_);
lean_inc(v___y_597_);
lean_inc(v___y_596_);
v___x_603_ = lean_apply_11(v_h_590_, v_e_594_, v___x_602_, v___y_592_, v___y_593_, v___y_595_, v___y_596_, v___y_597_, v___y_598_, v___y_599_, v___y_600_, lean_box(0));
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___lam__1___boxed(lean_object* v_h_604_, lean_object* v___y_605_, lean_object* v___y_606_, lean_object* v___y_607_, lean_object* v_e_608_, lean_object* v___y_609_, lean_object* v___y_610_, lean_object* v___y_611_, lean_object* v___y_612_, lean_object* v___y_613_, lean_object* v___y_614_, lean_object* v___y_615_){
_start:
{
uint8_t v___y_152__boxed_616_; lean_object* v_res_617_; 
v___y_152__boxed_616_ = lean_unbox(v___y_605_);
v_res_617_ = l_Lake_JobK_instMonadExceptOfPos___redArg___lam__1(v_h_604_, v___y_152__boxed_616_, v___y_606_, v___y_607_, v_e_608_, v___y_609_, v___y_610_, v___y_611_, v___y_612_, v___y_613_, v___y_614_);
lean_dec_ref(v___y_613_);
lean_dec(v___y_612_);
lean_dec(v___y_611_);
lean_dec(v___y_610_);
return v_res_617_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___lam__2(lean_object* v_00_u03b1_618_, lean_object* v_x_619_, lean_object* v_h_620_, uint8_t v___y_621_, lean_object* v___y_622_, lean_object* v___y_623_, lean_object* v___y_624_, lean_object* v___y_625_, lean_object* v___y_626_, lean_object* v___y_627_, lean_object* v___y_628_, lean_object* v___y_629_){
_start:
{
lean_object* v___x_631_; lean_object* v___f_632_; lean_object* v___x_633_; lean_object* v___x_634_; 
v___x_631_ = lean_box(v___y_621_);
lean_inc_ref(v___y_622_);
v___f_632_ = lean_alloc_closure((void*)(l_Lake_JobK_instMonadExceptOfPos___redArg___lam__1___boxed), 12, 4);
lean_closure_set(v___f_632_, 0, v_h_620_);
lean_closure_set(v___f_632_, 1, v___x_631_);
lean_closure_set(v___f_632_, 2, v___y_622_);
lean_closure_set(v___f_632_, 3, v___y_623_);
v___x_633_ = lean_box(v___y_621_);
lean_inc_ref(v___y_628_);
lean_inc(v___y_627_);
lean_inc(v___y_626_);
lean_inc(v___y_625_);
v___x_634_ = lean_apply_10(v_x_619_, v___x_633_, v___y_622_, v___f_632_, v___y_624_, v___y_625_, v___y_626_, v___y_627_, v___y_628_, v___y_629_, lean_box(0));
return v___x_634_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___lam__2___boxed(lean_object* v_00_u03b1_635_, lean_object* v_x_636_, lean_object* v_h_637_, lean_object* v___y_638_, lean_object* v___y_639_, lean_object* v___y_640_, lean_object* v___y_641_, lean_object* v___y_642_, lean_object* v___y_643_, lean_object* v___y_644_, lean_object* v___y_645_, lean_object* v___y_646_, lean_object* v___y_647_){
_start:
{
uint8_t v___y_187__boxed_648_; lean_object* v_res_649_; 
v___y_187__boxed_648_ = lean_unbox(v___y_638_);
v_res_649_ = l_Lake_JobK_instMonadExceptOfPos___redArg___lam__2(v_00_u03b1_635_, v_x_636_, v_h_637_, v___y_187__boxed_648_, v___y_639_, v___y_640_, v___y_641_, v___y_642_, v___y_643_, v___y_644_, v___y_645_, v___y_646_);
lean_dec_ref(v___y_645_);
lean_dec(v___y_644_);
lean_dec(v___y_643_);
lean_dec(v___y_642_);
return v_res_649_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg(){
_start:
{
lean_object* v___x_656_; 
v___x_656_ = ((lean_object*)(l_Lake_JobK_instMonadExceptOfPos___redArg___closed__2));
return v___x_656_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos___redArg___boxed(lean_object* v___dummy_657_){
_start:
{
lean_object* v_res_658_; 
v_res_658_ = l_Lake_JobK_instMonadExceptOfPos___redArg();
return v_res_658_;
}
}
static lean_object* _init_l_Lake_JobK_instMonadExceptOfPos___closed__0(void){
_start:
{
lean_object* v___x_659_; 
v___x_659_ = l_Lake_JobK_instMonadExceptOfPos___redArg();
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadExceptOfPos(lean_object* v_00_u03c1_660_){
_start:
{
lean_object* v___x_661_; 
v___x_661_ = lean_obj_once(&l_Lake_JobK_instMonadExceptOfPos___closed__0, &l_Lake_JobK_instMonadExceptOfPos___closed__0_once, _init_l_Lake_JobK_instMonadExceptOfPos___closed__0);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__0(lean_object* v_a_662_, lean_object* v___y_663_, lean_object* v_b_664_, lean_object* v___y_665_, lean_object* v___y_666_, lean_object* v___y_667_, lean_object* v___y_668_, lean_object* v___y_669_, lean_object* v___y_670_){
_start:
{
lean_object* v___x_672_; lean_object* v___x_673_; 
v___x_672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_672_, 0, v_a_662_);
lean_ctor_set(v___x_672_, 1, v_b_664_);
lean_inc_ref(v___y_669_);
lean_inc(v___y_668_);
lean_inc(v___y_667_);
lean_inc(v___y_666_);
v___x_673_ = lean_apply_8(v___y_663_, v___x_672_, v___y_665_, v___y_666_, v___y_667_, v___y_668_, v___y_669_, v___y_670_, lean_box(0));
return v___x_673_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__0___boxed(lean_object* v_a_674_, lean_object* v___y_675_, lean_object* v_b_676_, lean_object* v___y_677_, lean_object* v___y_678_, lean_object* v___y_679_, lean_object* v___y_680_, lean_object* v___y_681_, lean_object* v___y_682_, lean_object* v___y_683_){
_start:
{
lean_object* v_res_684_; 
v_res_684_ = l_Lake_JobK_instMonadFinally___redArg___lam__0(v_a_674_, v___y_675_, v_b_676_, v___y_677_, v___y_678_, v___y_679_, v___y_680_, v___y_681_, v___y_682_);
lean_dec_ref(v___y_681_);
lean_dec(v___y_680_);
lean_dec(v___y_679_);
lean_dec(v___y_678_);
return v_res_684_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__1(lean_object* v___y_685_, lean_object* v_f_686_, uint8_t v___y_687_, lean_object* v___y_688_, lean_object* v_a_689_, lean_object* v___y_690_, lean_object* v___y_691_, lean_object* v___y_692_, lean_object* v___y_693_, lean_object* v___y_694_, lean_object* v___y_695_){
_start:
{
lean_object* v___f_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; 
lean_inc(v_a_689_);
v___f_697_ = lean_alloc_closure((void*)(l_Lake_JobK_instMonadFinally___redArg___lam__0___boxed), 10, 2);
lean_closure_set(v___f_697_, 0, v_a_689_);
lean_closure_set(v___f_697_, 1, v___y_685_);
v___x_698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_698_, 0, v_a_689_);
v___x_699_ = lean_box(v___y_687_);
lean_inc_ref(v___y_694_);
lean_inc(v___y_693_);
lean_inc(v___y_692_);
lean_inc(v___y_691_);
v___x_700_ = lean_apply_11(v_f_686_, v___x_698_, v___x_699_, v___f_697_, v___y_688_, v___y_690_, v___y_691_, v___y_692_, v___y_693_, v___y_694_, v___y_695_, lean_box(0));
return v___x_700_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__1___boxed(lean_object* v___y_701_, lean_object* v_f_702_, lean_object* v___y_703_, lean_object* v___y_704_, lean_object* v_a_705_, lean_object* v___y_706_, lean_object* v___y_707_, lean_object* v___y_708_, lean_object* v___y_709_, lean_object* v___y_710_, lean_object* v___y_711_, lean_object* v___y_712_){
_start:
{
uint8_t v___y_213__boxed_713_; lean_object* v_res_714_; 
v___y_213__boxed_713_ = lean_unbox(v___y_703_);
v_res_714_ = l_Lake_JobK_instMonadFinally___redArg___lam__1(v___y_701_, v_f_702_, v___y_213__boxed_713_, v___y_704_, v_a_705_, v___y_706_, v___y_707_, v___y_708_, v___y_709_, v___y_710_, v___y_711_);
lean_dec_ref(v___y_710_);
lean_dec(v___y_709_);
lean_dec(v___y_708_);
lean_dec(v___y_707_);
return v_res_714_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__2(lean_object* v___y_715_, lean_object* v_e_716_, lean_object* v_x_717_, lean_object* v___y_718_, lean_object* v___y_719_, lean_object* v___y_720_, lean_object* v___y_721_, lean_object* v___y_722_, lean_object* v___y_723_){
_start:
{
lean_object* v___x_725_; 
lean_inc_ref(v___y_722_);
lean_inc(v___y_721_);
lean_inc(v___y_720_);
lean_inc(v___y_719_);
v___x_725_ = lean_apply_8(v___y_715_, v_e_716_, v___y_718_, v___y_719_, v___y_720_, v___y_721_, v___y_722_, v___y_723_, lean_box(0));
return v___x_725_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__2___boxed(lean_object* v___y_726_, lean_object* v_e_727_, lean_object* v_x_728_, lean_object* v___y_729_, lean_object* v___y_730_, lean_object* v___y_731_, lean_object* v___y_732_, lean_object* v___y_733_, lean_object* v___y_734_, lean_object* v___y_735_){
_start:
{
lean_object* v_res_736_; 
v_res_736_ = l_Lake_JobK_instMonadFinally___redArg___lam__2(v___y_726_, v_e_727_, v_x_728_, v___y_729_, v___y_730_, v___y_731_, v___y_732_, v___y_733_, v___y_734_);
lean_dec_ref(v___y_733_);
lean_dec(v___y_732_);
lean_dec(v___y_731_);
lean_dec(v___y_730_);
lean_dec(v_x_728_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__3(lean_object* v___y_737_, lean_object* v_f_738_, uint8_t v___y_739_, lean_object* v_e_740_, lean_object* v___y_741_, lean_object* v___y_742_, lean_object* v___y_743_, lean_object* v___y_744_, lean_object* v___y_745_, lean_object* v___y_746_){
_start:
{
lean_object* v___f_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; 
lean_inc_ref(v___y_737_);
v___f_748_ = lean_alloc_closure((void*)(l_Lake_JobK_instMonadFinally___redArg___lam__2___boxed), 10, 2);
lean_closure_set(v___f_748_, 0, v___y_737_);
lean_closure_set(v___f_748_, 1, v_e_740_);
v___x_749_ = lean_box(0);
v___x_750_ = lean_box(v___y_739_);
lean_inc_ref(v___y_745_);
lean_inc(v___y_744_);
lean_inc(v___y_743_);
lean_inc(v___y_742_);
v___x_751_ = lean_apply_11(v_f_738_, v___x_749_, v___x_750_, v___f_748_, v___y_737_, v___y_741_, v___y_742_, v___y_743_, v___y_744_, v___y_745_, v___y_746_, lean_box(0));
return v___x_751_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__3___boxed(lean_object* v___y_752_, lean_object* v_f_753_, lean_object* v___y_754_, lean_object* v_e_755_, lean_object* v___y_756_, lean_object* v___y_757_, lean_object* v___y_758_, lean_object* v___y_759_, lean_object* v___y_760_, lean_object* v___y_761_, lean_object* v___y_762_){
_start:
{
uint8_t v___y_280__boxed_763_; lean_object* v_res_764_; 
v___y_280__boxed_763_ = lean_unbox(v___y_754_);
v_res_764_ = l_Lake_JobK_instMonadFinally___redArg___lam__3(v___y_752_, v_f_753_, v___y_280__boxed_763_, v_e_755_, v___y_756_, v___y_757_, v___y_758_, v___y_759_, v___y_760_, v___y_761_);
lean_dec_ref(v___y_760_);
lean_dec(v___y_759_);
lean_dec(v___y_758_);
lean_dec(v___y_757_);
return v_res_764_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__4(lean_object* v_00_u03b1_765_, lean_object* v_00_u03b2_766_, lean_object* v_x_767_, lean_object* v_f_768_, uint8_t v___y_769_, lean_object* v___y_770_, lean_object* v___y_771_, lean_object* v___y_772_, lean_object* v___y_773_, lean_object* v___y_774_, lean_object* v___y_775_, lean_object* v___y_776_, lean_object* v___y_777_){
_start:
{
lean_object* v___x_779_; lean_object* v___f_780_; lean_object* v___x_781_; lean_object* v___f_782_; lean_object* v___x_783_; lean_object* v___x_784_; 
v___x_779_ = lean_box(v___y_769_);
lean_inc_ref(v___y_771_);
lean_inc_ref(v_f_768_);
v___f_780_ = lean_alloc_closure((void*)(l_Lake_JobK_instMonadFinally___redArg___lam__1___boxed), 12, 4);
lean_closure_set(v___f_780_, 0, v___y_770_);
lean_closure_set(v___f_780_, 1, v_f_768_);
lean_closure_set(v___f_780_, 2, v___x_779_);
lean_closure_set(v___f_780_, 3, v___y_771_);
v___x_781_ = lean_box(v___y_769_);
v___f_782_ = lean_alloc_closure((void*)(l_Lake_JobK_instMonadFinally___redArg___lam__3___boxed), 11, 3);
lean_closure_set(v___f_782_, 0, v___y_771_);
lean_closure_set(v___f_782_, 1, v_f_768_);
lean_closure_set(v___f_782_, 2, v___x_781_);
v___x_783_ = lean_box(v___y_769_);
lean_inc_ref(v___y_776_);
lean_inc(v___y_775_);
lean_inc(v___y_774_);
lean_inc(v___y_773_);
v___x_784_ = lean_apply_10(v_x_767_, v___x_783_, v___f_780_, v___f_782_, v___y_772_, v___y_773_, v___y_774_, v___y_775_, v___y_776_, v___y_777_, lean_box(0));
return v___x_784_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___lam__4___boxed(lean_object* v_00_u03b1_785_, lean_object* v_00_u03b2_786_, lean_object* v_x_787_, lean_object* v_f_788_, lean_object* v___y_789_, lean_object* v___y_790_, lean_object* v___y_791_, lean_object* v___y_792_, lean_object* v___y_793_, lean_object* v___y_794_, lean_object* v___y_795_, lean_object* v___y_796_, lean_object* v___y_797_, lean_object* v___y_798_){
_start:
{
uint8_t v___y_316__boxed_799_; lean_object* v_res_800_; 
v___y_316__boxed_799_ = lean_unbox(v___y_789_);
v_res_800_ = l_Lake_JobK_instMonadFinally___redArg___lam__4(v_00_u03b1_785_, v_00_u03b2_786_, v_x_787_, v_f_788_, v___y_316__boxed_799_, v___y_790_, v___y_791_, v___y_792_, v___y_793_, v___y_794_, v___y_795_, v___y_796_, v___y_797_);
lean_dec_ref(v___y_796_);
lean_dec(v___y_795_);
lean_dec(v___y_794_);
lean_dec(v___y_793_);
return v_res_800_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg(){
_start:
{
lean_object* v___f_803_; 
v___f_803_ = ((lean_object*)(l_Lake_JobK_instMonadFinally___redArg___closed__0));
return v___f_803_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally___redArg___boxed(lean_object* v___dummy_804_){
_start:
{
lean_object* v_res_805_; 
v_res_805_ = l_Lake_JobK_instMonadFinally___redArg();
return v_res_805_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadFinally(lean_object* v_00_u03c1_806_){
_start:
{
lean_object* v___f_807_; 
v___f_807_ = ((lean_object*)(l_Lake_JobK_instMonadFinally___redArg___closed__0));
return v___f_807_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___lam__0(uint8_t v_x_808_, lean_object* v_ok_809_, lean_object* v_err_810_, lean_object* v___y_811_, lean_object* v___y_812_, lean_object* v___y_813_, lean_object* v___y_814_, lean_object* v___y_815_, lean_object* v___y_816_){
_start:
{
lean_object* v___x_818_; 
lean_inc_ref(v___y_815_);
lean_inc(v___y_814_);
lean_inc(v___y_813_);
lean_inc(v___y_812_);
lean_inc_ref(v___y_816_);
v___x_818_ = lean_apply_8(v_ok_809_, v___y_816_, v___y_811_, v___y_812_, v___y_813_, v___y_814_, v___y_815_, v___y_816_, lean_box(0));
return v___x_818_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___lam__0___boxed(lean_object* v_x_819_, lean_object* v_ok_820_, lean_object* v_err_821_, lean_object* v___y_822_, lean_object* v___y_823_, lean_object* v___y_824_, lean_object* v___y_825_, lean_object* v___y_826_, lean_object* v___y_827_, lean_object* v___y_828_){
_start:
{
uint8_t v_x_719__boxed_829_; lean_object* v_res_830_; 
v_x_719__boxed_829_ = lean_unbox(v_x_819_);
v_res_830_ = l_Lake_JobK_instMonadStateOfJobState___redArg___lam__0(v_x_719__boxed_829_, v_ok_820_, v_err_821_, v___y_822_, v___y_823_, v___y_824_, v___y_825_, v___y_826_, v___y_827_);
lean_dec_ref(v___y_826_);
lean_dec(v___y_825_);
lean_dec(v___y_824_);
lean_dec(v___y_823_);
lean_dec_ref(v_err_821_);
return v_res_830_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___lam__1(lean_object* v_s_831_, uint8_t v___y_832_, lean_object* v___y_833_, lean_object* v___y_834_, lean_object* v___y_835_, lean_object* v___y_836_, lean_object* v___y_837_, lean_object* v___y_838_, lean_object* v___y_839_, lean_object* v___y_840_){
_start:
{
lean_object* v___x_842_; lean_object* v___x_843_; 
v___x_842_ = lean_box(0);
lean_inc_ref(v___y_839_);
lean_inc(v___y_838_);
lean_inc(v___y_837_);
lean_inc(v___y_836_);
v___x_843_ = lean_apply_8(v___y_833_, v___x_842_, v___y_835_, v___y_836_, v___y_837_, v___y_838_, v___y_839_, v_s_831_, lean_box(0));
return v___x_843_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___lam__1___boxed(lean_object* v_s_844_, lean_object* v___y_845_, lean_object* v___y_846_, lean_object* v___y_847_, lean_object* v___y_848_, lean_object* v___y_849_, lean_object* v___y_850_, lean_object* v___y_851_, lean_object* v___y_852_, lean_object* v___y_853_, lean_object* v___y_854_){
_start:
{
uint8_t v___y_745__boxed_855_; lean_object* v_res_856_; 
v___y_745__boxed_855_ = lean_unbox(v___y_845_);
v_res_856_ = l_Lake_JobK_instMonadStateOfJobState___redArg___lam__1(v_s_844_, v___y_745__boxed_855_, v___y_846_, v___y_847_, v___y_848_, v___y_849_, v___y_850_, v___y_851_, v___y_852_, v___y_853_);
lean_dec_ref(v___y_853_);
lean_dec_ref(v___y_852_);
lean_dec(v___y_851_);
lean_dec(v___y_850_);
lean_dec(v___y_849_);
lean_dec_ref(v___y_847_);
return v_res_856_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___lam__2(lean_object* v_00_u03b1_857_, lean_object* v_f_858_, uint8_t v___y_859_, lean_object* v___y_860_, lean_object* v___y_861_, lean_object* v___y_862_, lean_object* v___y_863_, lean_object* v___y_864_, lean_object* v___y_865_, lean_object* v___y_866_, lean_object* v___y_867_){
_start:
{
lean_object* v___x_869_; lean_object* v_fst_870_; lean_object* v_snd_871_; lean_object* v___x_872_; 
v___x_869_ = lean_apply_1(v_f_858_, v___y_867_);
v_fst_870_ = lean_ctor_get(v___x_869_, 0);
lean_inc(v_fst_870_);
v_snd_871_ = lean_ctor_get(v___x_869_, 1);
lean_inc(v_snd_871_);
lean_dec_ref(v___x_869_);
lean_inc_ref(v___y_866_);
lean_inc(v___y_865_);
lean_inc(v___y_864_);
lean_inc(v___y_863_);
v___x_872_ = lean_apply_8(v___y_860_, v_fst_870_, v___y_862_, v___y_863_, v___y_864_, v___y_865_, v___y_866_, v_snd_871_, lean_box(0));
return v___x_872_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___lam__2___boxed(lean_object* v_00_u03b1_873_, lean_object* v_f_874_, lean_object* v___y_875_, lean_object* v___y_876_, lean_object* v___y_877_, lean_object* v___y_878_, lean_object* v___y_879_, lean_object* v___y_880_, lean_object* v___y_881_, lean_object* v___y_882_, lean_object* v___y_883_, lean_object* v___y_884_){
_start:
{
uint8_t v___y_780__boxed_885_; lean_object* v_res_886_; 
v___y_780__boxed_885_ = lean_unbox(v___y_875_);
v_res_886_ = l_Lake_JobK_instMonadStateOfJobState___redArg___lam__2(v_00_u03b1_873_, v_f_874_, v___y_780__boxed_885_, v___y_876_, v___y_877_, v___y_878_, v___y_879_, v___y_880_, v___y_881_, v___y_882_, v___y_883_);
lean_dec_ref(v___y_882_);
lean_dec(v___y_881_);
lean_dec(v___y_880_);
lean_dec(v___y_879_);
lean_dec_ref(v___y_877_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg(){
_start:
{
lean_object* v___x_895_; 
v___x_895_ = ((lean_object*)(l_Lake_JobK_instMonadStateOfJobState___redArg___closed__3));
return v___x_895_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState___redArg___boxed(lean_object* v___dummy_896_){
_start:
{
lean_object* v_res_897_; 
v_res_897_ = l_Lake_JobK_instMonadStateOfJobState___redArg();
return v_res_897_;
}
}
static lean_object* _init_l_Lake_JobK_instMonadStateOfJobState___closed__0(void){
_start:
{
lean_object* v___x_898_; 
v___x_898_ = l_Lake_JobK_instMonadStateOfJobState___redArg();
return v___x_898_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_instMonadStateOfJobState(lean_object* v_00_u03c1_899_){
_start:
{
lean_object* v___x_900_; 
v___x_900_ = lean_obj_once(&l_Lake_JobK_instMonadStateOfJobState___closed__0, &l_Lake_JobK_instMonadStateOfJobState___closed__0_once, _init_l_Lake_JobK_instMonadStateOfJobState___closed__0);
return v___x_900_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resumePrio(lean_object* v_prio_901_){
_start:
{
lean_object* v___x_902_; uint8_t v___x_903_; 
v___x_902_ = l_Lake_maxCompilePrio;
v___x_903_ = lean_nat_dec_lt(v_prio_901_, v___x_902_);
if (v___x_903_ == 0)
{
lean_inc(v_prio_901_);
return v_prio_901_;
}
else
{
lean_object* v___x_904_; lean_object* v___x_905_; 
v___x_904_ = lean_unsigned_to_nat(1u);
v___x_905_ = lean_nat_add(v_prio_901_, v___x_904_);
return v___x_905_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resumePrio___boxed(lean_object* v_prio_906_){
_start:
{
lean_object* v_res_907_; 
v_res_907_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_resumePrio(v_prio_906_);
lean_dec(v_prio_906_);
return v_res_907_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter_spec__0(lean_object* v_msg_909_){
_start:
{
lean_object* v___x_910_; lean_object* v___x_911_; 
v___x_910_ = ((lean_object*)(l_panic___at___00__private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter_spec__0___closed__0));
v___x_911_ = lean_panic_fn_borrowed(v___x_910_, v_msg_909_);
return v___x_911_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__0(lean_object* v___y_912_){
_start:
{
lean_inc_ref(v___y_912_);
return v___y_912_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__0___boxed(lean_object* v___y_913_){
_start:
{
lean_object* v_res_914_; 
v_res_914_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__0(v___y_913_);
lean_dec_ref(v___y_913_);
return v_res_914_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__1(lean_object* v_a_915_, lean_object* v___y_916_){
_start:
{
if (lean_obj_tag(v___y_916_) == 0)
{
lean_object* v_a_917_; lean_object* v_a_918_; lean_object* v___x_920_; uint8_t v_isShared_921_; uint8_t v_isSharedCheck_946_; 
v_a_917_ = lean_ctor_get(v___y_916_, 0);
v_a_918_ = lean_ctor_get(v___y_916_, 1);
v_isSharedCheck_946_ = !lean_is_exclusive(v___y_916_);
if (v_isSharedCheck_946_ == 0)
{
v___x_920_ = v___y_916_;
v_isShared_921_ = v_isSharedCheck_946_;
goto v_resetjp_919_;
}
else
{
lean_inc(v_a_918_);
lean_inc(v_a_917_);
lean_dec(v___y_916_);
v___x_920_ = lean_box(0);
v_isShared_921_ = v_isSharedCheck_946_;
goto v_resetjp_919_;
}
v_resetjp_919_:
{
lean_object* v___x_922_; lean_object* v_log_923_; uint8_t v_action_924_; uint8_t v_wantsRebuild_925_; uint8_t v_canceled_926_; lean_object* v_buildTime_927_; lean_object* v_slotPrio_928_; lean_object* v_slotWait_929_; uint8_t v_built_930_; lean_object* v_trace_931_; lean_object* v___x_933_; uint8_t v_isShared_934_; uint8_t v_isSharedCheck_941_; 
lean_inc(v_a_918_);
v___x_922_ = l_Lake_JobState_merge(v_a_915_, v_a_918_);
v_log_923_ = lean_ctor_get(v___x_922_, 0);
lean_inc_ref(v_log_923_);
v_action_924_ = lean_ctor_get_uint8(v___x_922_, sizeof(void*)*5);
v_wantsRebuild_925_ = lean_ctor_get_uint8(v___x_922_, sizeof(void*)*5 + 1);
v_canceled_926_ = lean_ctor_get_uint8(v___x_922_, sizeof(void*)*5 + 2);
v_buildTime_927_ = lean_ctor_get(v___x_922_, 2);
lean_inc(v_buildTime_927_);
v_slotPrio_928_ = lean_ctor_get(v___x_922_, 3);
lean_inc(v_slotPrio_928_);
v_slotWait_929_ = lean_ctor_get(v___x_922_, 4);
lean_inc(v_slotWait_929_);
v_built_930_ = lean_ctor_get_uint8(v___x_922_, sizeof(void*)*5 + 3);
lean_dec_ref(v___x_922_);
v_trace_931_ = lean_ctor_get(v_a_918_, 1);
v_isSharedCheck_941_ = !lean_is_exclusive(v_a_918_);
if (v_isSharedCheck_941_ == 0)
{
lean_object* v_unused_942_; lean_object* v_unused_943_; lean_object* v_unused_944_; lean_object* v_unused_945_; 
v_unused_942_ = lean_ctor_get(v_a_918_, 4);
lean_dec(v_unused_942_);
v_unused_943_ = lean_ctor_get(v_a_918_, 3);
lean_dec(v_unused_943_);
v_unused_944_ = lean_ctor_get(v_a_918_, 2);
lean_dec(v_unused_944_);
v_unused_945_ = lean_ctor_get(v_a_918_, 0);
lean_dec(v_unused_945_);
v___x_933_ = v_a_918_;
v_isShared_934_ = v_isSharedCheck_941_;
goto v_resetjp_932_;
}
else
{
lean_inc(v_trace_931_);
lean_dec(v_a_918_);
v___x_933_ = lean_box(0);
v_isShared_934_ = v_isSharedCheck_941_;
goto v_resetjp_932_;
}
v_resetjp_932_:
{
lean_object* v___x_936_; 
if (v_isShared_934_ == 0)
{
lean_ctor_set(v___x_933_, 4, v_slotWait_929_);
lean_ctor_set(v___x_933_, 3, v_slotPrio_928_);
lean_ctor_set(v___x_933_, 2, v_buildTime_927_);
lean_ctor_set(v___x_933_, 0, v_log_923_);
v___x_936_ = v___x_933_;
goto v_reusejp_935_;
}
else
{
lean_object* v_reuseFailAlloc_940_; 
v_reuseFailAlloc_940_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_940_, 0, v_log_923_);
lean_ctor_set(v_reuseFailAlloc_940_, 1, v_trace_931_);
lean_ctor_set(v_reuseFailAlloc_940_, 2, v_buildTime_927_);
lean_ctor_set(v_reuseFailAlloc_940_, 3, v_slotPrio_928_);
lean_ctor_set(v_reuseFailAlloc_940_, 4, v_slotWait_929_);
v___x_936_ = v_reuseFailAlloc_940_;
goto v_reusejp_935_;
}
v_reusejp_935_:
{
lean_object* v___x_938_; 
lean_ctor_set_uint8(v___x_936_, sizeof(void*)*5, v_action_924_);
lean_ctor_set_uint8(v___x_936_, sizeof(void*)*5 + 1, v_wantsRebuild_925_);
lean_ctor_set_uint8(v___x_936_, sizeof(void*)*5 + 2, v_canceled_926_);
lean_ctor_set_uint8(v___x_936_, sizeof(void*)*5 + 3, v_built_930_);
if (v_isShared_921_ == 0)
{
lean_ctor_set(v___x_920_, 1, v___x_936_);
v___x_938_ = v___x_920_;
goto v_reusejp_937_;
}
else
{
lean_object* v_reuseFailAlloc_939_; 
v_reuseFailAlloc_939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_939_, 0, v_a_917_);
lean_ctor_set(v_reuseFailAlloc_939_, 1, v___x_936_);
v___x_938_ = v_reuseFailAlloc_939_;
goto v_reusejp_937_;
}
v_reusejp_937_:
{
return v___x_938_;
}
}
}
}
}
else
{
lean_object* v_a_947_; lean_object* v_a_948_; lean_object* v___x_950_; uint8_t v_isShared_951_; uint8_t v_isSharedCheck_979_; 
v_a_947_ = lean_ctor_get(v___y_916_, 0);
v_a_948_ = lean_ctor_get(v___y_916_, 1);
v_isSharedCheck_979_ = !lean_is_exclusive(v___y_916_);
if (v_isSharedCheck_979_ == 0)
{
v___x_950_ = v___y_916_;
v_isShared_951_ = v_isSharedCheck_979_;
goto v_resetjp_949_;
}
else
{
lean_inc(v_a_948_);
lean_inc(v_a_947_);
lean_dec(v___y_916_);
v___x_950_ = lean_box(0);
v_isShared_951_ = v_isSharedCheck_979_;
goto v_resetjp_949_;
}
v_resetjp_949_:
{
lean_object* v_log_952_; lean_object* v___x_953_; lean_object* v_log_954_; uint8_t v_action_955_; uint8_t v_wantsRebuild_956_; uint8_t v_canceled_957_; lean_object* v_buildTime_958_; lean_object* v_slotPrio_959_; lean_object* v_slotWait_960_; uint8_t v_built_961_; lean_object* v_trace_962_; lean_object* v___x_964_; uint8_t v_isShared_965_; uint8_t v_isSharedCheck_974_; 
v_log_952_ = lean_ctor_get(v_a_915_, 0);
lean_inc_ref(v_log_952_);
lean_inc(v_a_948_);
v___x_953_ = l_Lake_JobState_merge(v_a_915_, v_a_948_);
v_log_954_ = lean_ctor_get(v___x_953_, 0);
lean_inc_ref(v_log_954_);
v_action_955_ = lean_ctor_get_uint8(v___x_953_, sizeof(void*)*5);
v_wantsRebuild_956_ = lean_ctor_get_uint8(v___x_953_, sizeof(void*)*5 + 1);
v_canceled_957_ = lean_ctor_get_uint8(v___x_953_, sizeof(void*)*5 + 2);
v_buildTime_958_ = lean_ctor_get(v___x_953_, 2);
lean_inc(v_buildTime_958_);
v_slotPrio_959_ = lean_ctor_get(v___x_953_, 3);
lean_inc(v_slotPrio_959_);
v_slotWait_960_ = lean_ctor_get(v___x_953_, 4);
lean_inc(v_slotWait_960_);
v_built_961_ = lean_ctor_get_uint8(v___x_953_, sizeof(void*)*5 + 3);
lean_dec_ref(v___x_953_);
v_trace_962_ = lean_ctor_get(v_a_948_, 1);
v_isSharedCheck_974_ = !lean_is_exclusive(v_a_948_);
if (v_isSharedCheck_974_ == 0)
{
lean_object* v_unused_975_; lean_object* v_unused_976_; lean_object* v_unused_977_; lean_object* v_unused_978_; 
v_unused_975_ = lean_ctor_get(v_a_948_, 4);
lean_dec(v_unused_975_);
v_unused_976_ = lean_ctor_get(v_a_948_, 3);
lean_dec(v_unused_976_);
v_unused_977_ = lean_ctor_get(v_a_948_, 2);
lean_dec(v_unused_977_);
v_unused_978_ = lean_ctor_get(v_a_948_, 0);
lean_dec(v_unused_978_);
v___x_964_ = v_a_948_;
v_isShared_965_ = v_isSharedCheck_974_;
goto v_resetjp_963_;
}
else
{
lean_inc(v_trace_962_);
lean_dec(v_a_948_);
v___x_964_ = lean_box(0);
v_isShared_965_ = v_isSharedCheck_974_;
goto v_resetjp_963_;
}
v_resetjp_963_:
{
lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_969_; 
v___x_966_ = lean_array_get_size(v_log_952_);
lean_dec_ref(v_log_952_);
v___x_967_ = lean_nat_add(v___x_966_, v_a_947_);
lean_dec(v_a_947_);
if (v_isShared_965_ == 0)
{
lean_ctor_set(v___x_964_, 4, v_slotWait_960_);
lean_ctor_set(v___x_964_, 3, v_slotPrio_959_);
lean_ctor_set(v___x_964_, 2, v_buildTime_958_);
lean_ctor_set(v___x_964_, 0, v_log_954_);
v___x_969_ = v___x_964_;
goto v_reusejp_968_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v_log_954_);
lean_ctor_set(v_reuseFailAlloc_973_, 1, v_trace_962_);
lean_ctor_set(v_reuseFailAlloc_973_, 2, v_buildTime_958_);
lean_ctor_set(v_reuseFailAlloc_973_, 3, v_slotPrio_959_);
lean_ctor_set(v_reuseFailAlloc_973_, 4, v_slotWait_960_);
v___x_969_ = v_reuseFailAlloc_973_;
goto v_reusejp_968_;
}
v_reusejp_968_:
{
lean_object* v___x_971_; 
lean_ctor_set_uint8(v___x_969_, sizeof(void*)*5, v_action_955_);
lean_ctor_set_uint8(v___x_969_, sizeof(void*)*5 + 1, v_wantsRebuild_956_);
lean_ctor_set_uint8(v___x_969_, sizeof(void*)*5 + 2, v_canceled_957_);
lean_ctor_set_uint8(v___x_969_, sizeof(void*)*5 + 3, v_built_961_);
if (v_isShared_951_ == 0)
{
lean_ctor_set(v___x_950_, 1, v___x_969_);
lean_ctor_set(v___x_950_, 0, v___x_967_);
v___x_971_ = v___x_950_;
goto v_reusejp_970_;
}
else
{
lean_object* v_reuseFailAlloc_972_; 
v_reuseFailAlloc_972_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_972_, 0, v___x_967_);
lean_ctor_set(v_reuseFailAlloc_972_, 1, v___x_969_);
v___x_971_ = v_reuseFailAlloc_972_;
goto v_reusejp_970_;
}
v_reusejp_970_:
{
return v___x_971_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__2(lean_object* v_val_980_, lean_object* v_val_981_, lean_object* v_a_x3f_982_, lean_object* v___y_983_){
_start:
{
lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; 
v___x_985_ = lean_get_set_stdout(v_val_980_);
lean_dec_ref(v___x_985_);
v___x_986_ = lean_box(0);
v___x_987_ = lean_get_set_stderr(v_val_981_);
lean_dec_ref(v___x_987_);
v___x_988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_988_, 0, v___x_986_);
lean_ctor_set(v___x_988_, 1, v___y_983_);
return v___x_988_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__2___boxed(lean_object* v_val_989_, lean_object* v_val_990_, lean_object* v_a_x3f_991_, lean_object* v___y_992_, lean_object* v___y_993_){
_start:
{
lean_object* v_res_994_; 
v_res_994_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__2(v_val_989_, v_val_990_, v_a_x3f_991_, v___y_992_);
lean_dec(v_a_x3f_991_);
return v_res_994_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__3(lean_object* v_a_995_, lean_object* v_____r_996_, lean_object* v___y_997_, lean_object* v___y_998_, lean_object* v___y_999_, lean_object* v___y_1000_, lean_object* v___y_1001_, lean_object* v___y_1002_){
_start:
{
lean_object* v___x_1004_; 
v___x_1004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1004_, 0, v_a_995_);
lean_ctor_set(v___x_1004_, 1, v___y_1002_);
return v___x_1004_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__3___boxed(lean_object* v_a_1005_, lean_object* v_____r_1006_, lean_object* v___y_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_, lean_object* v___y_1010_, lean_object* v___y_1011_, lean_object* v___y_1012_, lean_object* v___y_1013_){
_start:
{
lean_object* v_res_1014_; 
v_res_1014_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__3(v_a_1005_, v_____r_1006_, v___y_1007_, v___y_1008_, v___y_1009_, v___y_1010_, v___y_1011_, v___y_1012_);
lean_dec_ref(v___y_1011_);
lean_dec(v___y_1010_);
lean_dec(v___y_1009_);
lean_dec(v___y_1008_);
lean_dec_ref(v___y_1007_);
return v_res_1014_;
}
}
static lean_object* _init_l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__0(void){
_start:
{
lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; 
v___x_1015_ = lean_unsigned_to_nat(0u);
v___x_1016_ = l_ByteArray_empty;
v___x_1017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1017_, 0, v___x_1016_);
lean_ctor_set(v___x_1017_, 1, v___x_1015_);
return v___x_1017_;
}
}
static lean_object* _init_l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__5(void){
_start:
{
lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; 
v___x_1022_ = ((lean_object*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__4));
v___x_1023_ = lean_unsigned_to_nat(46u);
v___x_1024_ = lean_unsigned_to_nat(193u);
v___x_1025_ = ((lean_object*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__3));
v___x_1026_ = ((lean_object*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__2));
v___x_1027_ = l_mkPanicMessageWithDecl(v___x_1026_, v___x_1025_, v___x_1024_, v___x_1023_, v___x_1022_);
return v___x_1027_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4(uint8_t v___x_1028_, lean_object* v_k_1029_, lean_object* v_a_1030_, lean_object* v_a_1031_, lean_object* v_a_1032_, lean_object* v_a_1033_, lean_object* v_a_1034_, lean_object* v_a_1035_, lean_object* v_a_1036_){
_start:
{
lean_object* v_a_1039_; lean_object* v_a_1040_; lean_object* v___y_1044_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___x_1052_ = lean_unsigned_to_nat(0u);
v___x_1053_ = lean_obj_once(&l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__0, &l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__0_once, _init_l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__0);
v___x_1054_ = lean_st_mk_ref(v___x_1053_);
lean_inc(v___x_1054_);
v___x_1055_ = l_IO_FS_Stream_ofBuffer(v___x_1054_);
lean_inc_ref(v___x_1055_);
v___x_1056_ = lean_get_set_stdout(v___x_1055_);
v___x_1057_ = lean_get_set_stderr(v___x_1055_);
lean_inc_ref(v_a_1034_);
lean_inc(v_a_1033_);
lean_inc(v_a_1032_);
lean_inc(v_a_1031_);
lean_inc_ref(v_a_1030_);
v___x_1058_ = lean_apply_8(v_k_1029_, v_a_1036_, v_a_1030_, v_a_1031_, v_a_1032_, v_a_1033_, v_a_1034_, v_a_1035_, lean_box(0));
if (lean_obj_tag(v___x_1058_) == 0)
{
lean_object* v_a_1059_; lean_object* v_a_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v_a_1063_; lean_object* v_log_1064_; uint8_t v_action_1065_; uint8_t v_wantsRebuild_1066_; uint8_t v_canceled_1067_; lean_object* v_trace_1068_; lean_object* v_buildTime_1069_; lean_object* v_slotPrio_1070_; lean_object* v_slotWait_1071_; uint8_t v_built_1072_; lean_object* v___x_1073_; lean_object* v___y_1075_; lean_object* v_data_1102_; uint8_t v___x_1103_; 
v_a_1059_ = lean_ctor_get(v___x_1058_, 0);
lean_inc_n(v_a_1059_, 2);
v_a_1060_ = lean_ctor_get(v___x_1058_, 1);
lean_inc(v_a_1060_);
lean_dec_ref_known(v___x_1058_, 2);
v___x_1061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1061_, 0, v_a_1059_);
v___x_1062_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__2(v___x_1056_, v___x_1057_, v___x_1061_, v_a_1060_);
lean_dec_ref_known(v___x_1061_, 1);
v_a_1063_ = lean_ctor_get(v___x_1062_, 1);
lean_inc(v_a_1063_);
lean_dec_ref(v___x_1062_);
v_log_1064_ = lean_ctor_get(v_a_1063_, 0);
v_action_1065_ = lean_ctor_get_uint8(v_a_1063_, sizeof(void*)*5);
v_wantsRebuild_1066_ = lean_ctor_get_uint8(v_a_1063_, sizeof(void*)*5 + 1);
v_canceled_1067_ = lean_ctor_get_uint8(v_a_1063_, sizeof(void*)*5 + 2);
v_trace_1068_ = lean_ctor_get(v_a_1063_, 1);
v_buildTime_1069_ = lean_ctor_get(v_a_1063_, 2);
v_slotPrio_1070_ = lean_ctor_get(v_a_1063_, 3);
v_slotWait_1071_ = lean_ctor_get(v_a_1063_, 4);
v_built_1072_ = lean_ctor_get_uint8(v_a_1063_, sizeof(void*)*5 + 3);
v___x_1073_ = lean_st_ref_get(v___x_1054_);
lean_dec(v___x_1054_);
v_data_1102_ = lean_ctor_get(v___x_1073_, 0);
lean_inc_ref(v_data_1102_);
lean_dec(v___x_1073_);
v___x_1103_ = lean_string_validate_utf8(v_data_1102_);
if (v___x_1103_ == 0)
{
lean_object* v___x_1104_; lean_object* v___x_1105_; 
lean_dec_ref(v_data_1102_);
v___x_1104_ = lean_obj_once(&l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__5, &l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__5_once, _init_l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__5);
v___x_1105_ = l_panic___at___00__private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter_spec__0(v___x_1104_);
v___y_1075_ = v___x_1105_;
goto v___jp_1074_;
}
else
{
lean_object* v___x_1106_; 
v___x_1106_ = lean_string_from_utf8_unchecked(v_data_1102_);
v___y_1075_ = v___x_1106_;
goto v___jp_1074_;
}
v___jp_1074_:
{
lean_object* v___x_1076_; uint8_t v___x_1077_; 
v___x_1076_ = lean_string_utf8_byte_size(v___y_1075_);
v___x_1077_ = lean_nat_dec_eq(v___x_1076_, v___x_1052_);
if (v___x_1077_ == 0)
{
lean_object* v___x_1079_; uint8_t v_isShared_1080_; uint8_t v_isSharedCheck_1094_; 
lean_inc(v_slotWait_1071_);
lean_inc(v_slotPrio_1070_);
lean_inc(v_buildTime_1069_);
lean_inc_ref(v_trace_1068_);
lean_inc_ref(v_log_1064_);
v_isSharedCheck_1094_ = !lean_is_exclusive(v_a_1063_);
if (v_isSharedCheck_1094_ == 0)
{
lean_object* v_unused_1095_; lean_object* v_unused_1096_; lean_object* v_unused_1097_; lean_object* v_unused_1098_; lean_object* v_unused_1099_; 
v_unused_1095_ = lean_ctor_get(v_a_1063_, 4);
lean_dec(v_unused_1095_);
v_unused_1096_ = lean_ctor_get(v_a_1063_, 3);
lean_dec(v_unused_1096_);
v_unused_1097_ = lean_ctor_get(v_a_1063_, 2);
lean_dec(v_unused_1097_);
v_unused_1098_ = lean_ctor_get(v_a_1063_, 1);
lean_dec(v_unused_1098_);
v_unused_1099_ = lean_ctor_get(v_a_1063_, 0);
lean_dec(v_unused_1099_);
v___x_1079_ = v_a_1063_;
v_isShared_1080_ = v_isSharedCheck_1094_;
goto v_resetjp_1078_;
}
else
{
lean_dec(v_a_1063_);
v___x_1079_ = lean_box(0);
v_isShared_1080_ = v_isSharedCheck_1094_;
goto v_resetjp_1078_;
}
v_resetjp_1078_:
{
lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; uint8_t v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1091_; 
v___x_1081_ = ((lean_object*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___closed__1));
v___x_1082_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1082_, 0, v___y_1075_);
lean_ctor_set(v___x_1082_, 1, v___x_1052_);
lean_ctor_set(v___x_1082_, 2, v___x_1076_);
v___x_1083_ = l_String_Slice_trimAscii(v___x_1082_);
v___x_1084_ = l_String_Slice_toString(v___x_1083_);
lean_dec_ref(v___x_1083_);
v___x_1085_ = lean_string_append(v___x_1081_, v___x_1084_);
lean_dec_ref(v___x_1084_);
v___x_1086_ = 1;
v___x_1087_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1087_, 0, v___x_1085_);
lean_ctor_set_uint8(v___x_1087_, sizeof(void*)*1, v___x_1086_);
v___x_1088_ = lean_box(0);
v___x_1089_ = lean_array_push(v_log_1064_, v___x_1087_);
if (v_isShared_1080_ == 0)
{
lean_ctor_set(v___x_1079_, 0, v___x_1089_);
v___x_1091_ = v___x_1079_;
goto v_reusejp_1090_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v___x_1089_);
lean_ctor_set(v_reuseFailAlloc_1093_, 1, v_trace_1068_);
lean_ctor_set(v_reuseFailAlloc_1093_, 2, v_buildTime_1069_);
lean_ctor_set(v_reuseFailAlloc_1093_, 3, v_slotPrio_1070_);
lean_ctor_set(v_reuseFailAlloc_1093_, 4, v_slotWait_1071_);
lean_ctor_set_uint8(v_reuseFailAlloc_1093_, sizeof(void*)*5, v_action_1065_);
lean_ctor_set_uint8(v_reuseFailAlloc_1093_, sizeof(void*)*5 + 1, v_wantsRebuild_1066_);
lean_ctor_set_uint8(v_reuseFailAlloc_1093_, sizeof(void*)*5 + 2, v_canceled_1067_);
lean_ctor_set_uint8(v_reuseFailAlloc_1093_, sizeof(void*)*5 + 3, v_built_1072_);
v___x_1091_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1090_;
}
v_reusejp_1090_:
{
lean_object* v___x_1092_; 
v___x_1092_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__3(v_a_1059_, v___x_1088_, v_a_1030_, v_a_1031_, v_a_1032_, v_a_1033_, v_a_1034_, v___x_1091_);
lean_dec_ref(v_a_1030_);
v___y_1044_ = v___x_1092_;
goto v___jp_1043_;
}
}
}
else
{
lean_object* v___x_1100_; lean_object* v___x_1101_; 
lean_dec_ref(v___y_1075_);
v___x_1100_ = lean_box(0);
v___x_1101_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__3(v_a_1059_, v___x_1100_, v_a_1030_, v_a_1031_, v_a_1032_, v_a_1033_, v_a_1034_, v_a_1063_);
lean_dec_ref(v_a_1030_);
v___y_1044_ = v___x_1101_;
goto v___jp_1043_;
}
}
}
else
{
lean_object* v_a_1107_; lean_object* v_a_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v_a_1111_; 
lean_dec(v___x_1054_);
lean_dec_ref(v_a_1030_);
v_a_1107_ = lean_ctor_get(v___x_1058_, 0);
lean_inc(v_a_1107_);
v_a_1108_ = lean_ctor_get(v___x_1058_, 1);
lean_inc(v_a_1108_);
lean_dec_ref_known(v___x_1058_, 2);
v___x_1109_ = lean_box(0);
v___x_1110_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__2(v___x_1056_, v___x_1057_, v___x_1109_, v_a_1108_);
v_a_1111_ = lean_ctor_get(v___x_1110_, 1);
lean_inc(v_a_1111_);
lean_dec_ref(v___x_1110_);
v_a_1039_ = v_a_1107_;
v_a_1040_ = v_a_1111_;
goto v___jp_1038_;
}
v___jp_1038_:
{
lean_object* v___x_1041_; lean_object* v___x_1042_; 
v___x_1041_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1041_, 0, v_a_1039_);
lean_ctor_set(v___x_1041_, 1, v_a_1040_);
v___x_1042_ = lean_task_pure(v___x_1041_);
return v___x_1042_;
}
v___jp_1043_:
{
if (lean_obj_tag(v___y_1044_) == 0)
{
lean_object* v_a_1045_; lean_object* v_a_1046_; lean_object* v___f_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; 
v_a_1045_ = lean_ctor_get(v___y_1044_, 0);
lean_inc(v_a_1045_);
v_a_1046_ = lean_ctor_get(v___y_1044_, 1);
lean_inc(v_a_1046_);
lean_dec_ref_known(v___y_1044_, 2);
v___f_1047_ = lean_alloc_closure((void*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1047_, 0, v_a_1046_);
v___x_1048_ = lean_unsigned_to_nat(0u);
v___x_1049_ = lean_task_map(v___f_1047_, v_a_1045_, v___x_1048_, v___x_1028_);
return v___x_1049_;
}
else
{
lean_object* v_a_1050_; lean_object* v_a_1051_; 
v_a_1050_ = lean_ctor_get(v___y_1044_, 0);
lean_inc(v_a_1050_);
v_a_1051_ = lean_ctor_get(v___y_1044_, 1);
lean_inc(v_a_1051_);
lean_dec_ref_known(v___y_1044_, 2);
v_a_1039_ = v_a_1050_;
v_a_1040_ = v_a_1051_;
goto v___jp_1038_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___boxed(lean_object* v___x_1112_, lean_object* v_k_1113_, lean_object* v_a_1114_, lean_object* v_a_1115_, lean_object* v_a_1116_, lean_object* v_a_1117_, lean_object* v_a_1118_, lean_object* v_a_1119_, lean_object* v_a_1120_, lean_object* v___y_1121_){
_start:
{
uint8_t v___x_26024__boxed_1122_; lean_object* v_res_1123_; 
v___x_26024__boxed_1122_ = lean_unbox(v___x_1112_);
v_res_1123_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4(v___x_26024__boxed_1122_, v_k_1113_, v_a_1114_, v_a_1115_, v_a_1116_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1120_);
lean_dec_ref(v_a_1118_);
lean_dec(v_a_1117_);
lean_dec(v_a_1116_);
lean_dec(v_a_1115_);
return v_res_1123_;
}
}
static lean_object* _init_l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__3(void){
_start:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; 
v___x_1128_ = ((lean_object*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__2));
v___x_1129_ = l_Lake_BuildTrace_nil(v___x_1128_);
return v___x_1129_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg(lean_object* v_t_1130_, uint8_t v_dedicated_1131_, lean_object* v_k_1132_, lean_object* v_a_1133_, lean_object* v_a_1134_, lean_object* v_a_1135_, lean_object* v_a_1136_, lean_object* v_a_1137_, lean_object* v_a_1138_){
_start:
{
lean_object* v___f_1140_; uint8_t v___x_1141_; lean_object* v___x_1142_; lean_object* v___f_1143_; lean_object* v___y_1145_; 
v___f_1140_ = ((lean_object*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__0));
v___x_1141_ = 1;
v___x_1142_ = lean_box(v___x_1141_);
lean_inc_ref(v_a_1138_);
lean_inc_ref(v_a_1137_);
lean_inc(v_a_1136_);
lean_inc(v_a_1135_);
lean_inc(v_a_1134_);
v___f_1143_ = lean_alloc_closure((void*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___lam__4___boxed), 10, 8);
lean_closure_set(v___f_1143_, 0, v___x_1142_);
lean_closure_set(v___f_1143_, 1, v_k_1132_);
lean_closure_set(v___f_1143_, 2, v_a_1133_);
lean_closure_set(v___f_1143_, 3, v_a_1134_);
lean_closure_set(v___f_1143_, 4, v_a_1135_);
lean_closure_set(v___f_1143_, 5, v_a_1136_);
lean_closure_set(v___f_1143_, 6, v_a_1137_);
lean_closure_set(v___f_1143_, 7, v_a_1138_);
if (v_dedicated_1131_ == 0)
{
lean_object* v_slotPrio_1166_; lean_object* v___x_1167_; 
v_slotPrio_1166_ = lean_ctor_get(v_a_1138_, 3);
v___x_1167_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_resumePrio(v_slotPrio_1166_);
v___y_1145_ = v___x_1167_;
goto v___jp_1144_;
}
else
{
lean_object* v___x_1168_; 
v___x_1168_ = lean_unsigned_to_nat(9u);
v___y_1145_ = v___x_1168_;
goto v___jp_1144_;
}
v___jp_1144_:
{
uint8_t v___x_1146_; lean_object* v___x_1147_; lean_object* v_slotPrio_1148_; lean_object* v___x_1150_; uint8_t v_isShared_1151_; uint8_t v_isSharedCheck_1161_; 
v___x_1146_ = 0;
v___x_1147_ = lean_io_map_task(v___f_1143_, v_t_1130_, v___y_1145_, v___x_1146_);
v_slotPrio_1148_ = lean_ctor_get(v_a_1138_, 3);
v_isSharedCheck_1161_ = !lean_is_exclusive(v_a_1138_);
if (v_isSharedCheck_1161_ == 0)
{
lean_object* v_unused_1162_; lean_object* v_unused_1163_; lean_object* v_unused_1164_; lean_object* v_unused_1165_; 
v_unused_1162_ = lean_ctor_get(v_a_1138_, 4);
lean_dec(v_unused_1162_);
v_unused_1163_ = lean_ctor_get(v_a_1138_, 2);
lean_dec(v_unused_1163_);
v_unused_1164_ = lean_ctor_get(v_a_1138_, 1);
lean_dec(v_unused_1164_);
v_unused_1165_ = lean_ctor_get(v_a_1138_, 0);
lean_dec(v_unused_1165_);
v___x_1150_ = v_a_1138_;
v_isShared_1151_ = v_isSharedCheck_1161_;
goto v_resetjp_1149_;
}
else
{
lean_inc(v_slotPrio_1148_);
lean_dec(v_a_1138_);
v___x_1150_ = lean_box(0);
v_isShared_1151_ = v_isSharedCheck_1161_;
goto v_resetjp_1149_;
}
v_resetjp_1149_:
{
lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; uint8_t v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1158_; 
v___x_1152_ = lean_unsigned_to_nat(0u);
v___x_1153_ = lean_task_bind(v___x_1147_, v___f_1140_, v___x_1152_, v___x_1141_);
v___x_1154_ = ((lean_object*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__1));
v___x_1155_ = 0;
v___x_1156_ = lean_obj_once(&l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__3, &l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__3_once, _init_l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__3);
if (v_isShared_1151_ == 0)
{
lean_ctor_set(v___x_1150_, 4, v___x_1152_);
lean_ctor_set(v___x_1150_, 2, v___x_1152_);
lean_ctor_set(v___x_1150_, 1, v___x_1156_);
lean_ctor_set(v___x_1150_, 0, v___x_1154_);
v___x_1158_ = v___x_1150_;
goto v_reusejp_1157_;
}
else
{
lean_object* v_reuseFailAlloc_1160_; 
v_reuseFailAlloc_1160_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1160_, 0, v___x_1154_);
lean_ctor_set(v_reuseFailAlloc_1160_, 1, v___x_1156_);
lean_ctor_set(v_reuseFailAlloc_1160_, 2, v___x_1152_);
lean_ctor_set(v_reuseFailAlloc_1160_, 3, v_slotPrio_1148_);
lean_ctor_set(v_reuseFailAlloc_1160_, 4, v___x_1152_);
v___x_1158_ = v_reuseFailAlloc_1160_;
goto v_reusejp_1157_;
}
v_reusejp_1157_:
{
lean_object* v___x_1159_; 
lean_ctor_set_uint8(v___x_1158_, sizeof(void*)*5, v___x_1155_);
lean_ctor_set_uint8(v___x_1158_, sizeof(void*)*5 + 1, v___x_1146_);
lean_ctor_set_uint8(v___x_1158_, sizeof(void*)*5 + 2, v___x_1146_);
lean_ctor_set_uint8(v___x_1158_, sizeof(void*)*5 + 3, v___x_1146_);
v___x_1159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1159_, 0, v___x_1153_);
lean_ctor_set(v___x_1159_, 1, v___x_1158_);
return v___x_1159_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___boxed(lean_object* v_t_1169_, lean_object* v_dedicated_1170_, lean_object* v_k_1171_, lean_object* v_a_1172_, lean_object* v_a_1173_, lean_object* v_a_1174_, lean_object* v_a_1175_, lean_object* v_a_1176_, lean_object* v_a_1177_, lean_object* v_a_1178_){
_start:
{
uint8_t v_dedicated_boxed_1179_; lean_object* v_res_1180_; 
v_dedicated_boxed_1179_ = lean_unbox(v_dedicated_1170_);
v_res_1180_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg(v_t_1169_, v_dedicated_boxed_1179_, v_k_1171_, v_a_1172_, v_a_1173_, v_a_1174_, v_a_1175_, v_a_1176_, v_a_1177_);
lean_dec_ref(v_a_1176_);
lean_dec(v_a_1175_);
lean_dec(v_a_1174_);
lean_dec(v_a_1173_);
return v_res_1180_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter(lean_object* v_00_u03b1_1181_, lean_object* v_00_u03c1_1182_, lean_object* v_t_1183_, uint8_t v_dedicated_1184_, lean_object* v_k_1185_, lean_object* v_a_1186_, lean_object* v_a_1187_, lean_object* v_a_1188_, lean_object* v_a_1189_, lean_object* v_a_1190_, lean_object* v_a_1191_){
_start:
{
lean_object* v___x_1193_; 
v___x_1193_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg(v_t_1183_, v_dedicated_1184_, v_k_1185_, v_a_1186_, v_a_1187_, v_a_1188_, v_a_1189_, v_a_1190_, v_a_1191_);
return v___x_1193_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___boxed(lean_object* v_00_u03b1_1194_, lean_object* v_00_u03c1_1195_, lean_object* v_t_1196_, lean_object* v_dedicated_1197_, lean_object* v_k_1198_, lean_object* v_a_1199_, lean_object* v_a_1200_, lean_object* v_a_1201_, lean_object* v_a_1202_, lean_object* v_a_1203_, lean_object* v_a_1204_, lean_object* v_a_1205_){
_start:
{
uint8_t v_dedicated_boxed_1206_; lean_object* v_res_1207_; 
v_dedicated_boxed_1206_ = lean_unbox(v_dedicated_1197_);
v_res_1207_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter(v_00_u03b1_1194_, v_00_u03c1_1195_, v_t_1196_, v_dedicated_boxed_1206_, v_k_1198_, v_a_1199_, v_a_1200_, v_a_1201_, v_a_1202_, v_a_1203_, v_a_1204_);
lean_dec_ref(v_a_1203_);
lean_dec(v_a_1202_);
lean_dec(v_a_1201_);
lean_dec(v_a_1200_);
return v_res_1207_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_await___redArg___lam__0(lean_object* v_t_1208_, uint8_t v_x_1209_, lean_object* v_ok_1210_, lean_object* v_x_1211_, lean_object* v___y_1212_, lean_object* v___y_1213_, lean_object* v___y_1214_, lean_object* v___y_1215_, lean_object* v___y_1216_, lean_object* v___y_1217_){
_start:
{
uint8_t v___x_1219_; uint8_t v___x_1220_; 
v___x_1219_ = 0;
v___x_1220_ = lean_io_get_task_state(v_t_1208_);
if (v___x_1220_ == 2)
{
lean_object* v___x_1221_; lean_object* v___x_1222_; 
v___x_1221_ = lean_task_get_own(v_t_1208_);
lean_inc_ref(v___y_1216_);
lean_inc(v___y_1215_);
lean_inc(v___y_1214_);
lean_inc(v___y_1213_);
v___x_1222_ = lean_apply_8(v_ok_1210_, v___x_1221_, v___y_1212_, v___y_1213_, v___y_1214_, v___y_1215_, v___y_1216_, v___y_1217_, lean_box(0));
return v___x_1222_;
}
else
{
lean_object* v___x_1223_; 
v___x_1223_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg(v_t_1208_, v___x_1219_, v_ok_1210_, v___y_1212_, v___y_1213_, v___y_1214_, v___y_1215_, v___y_1216_, v___y_1217_);
return v___x_1223_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_await___redArg___lam__0___boxed(lean_object* v_t_1224_, lean_object* v_x_1225_, lean_object* v_ok_1226_, lean_object* v_x_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_, lean_object* v___y_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_, lean_object* v___y_1234_){
_start:
{
uint8_t v_x_1150__boxed_1235_; lean_object* v_res_1236_; 
v_x_1150__boxed_1235_ = lean_unbox(v_x_1225_);
v_res_1236_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_await___redArg___lam__0(v_t_1224_, v_x_1150__boxed_1235_, v_ok_1226_, v_x_1227_, v___y_1228_, v___y_1229_, v___y_1230_, v___y_1231_, v___y_1232_, v___y_1233_);
lean_dec_ref(v___y_1232_);
lean_dec(v___y_1231_);
lean_dec(v___y_1230_);
lean_dec(v___y_1229_);
lean_dec_ref(v_x_1227_);
return v_res_1236_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_await___redArg(lean_object* v_t_1237_){
_start:
{
lean_object* v___f_1238_; 
v___f_1238_ = lean_alloc_closure((void*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_await___redArg___lam__0___boxed), 11, 1);
lean_closure_set(v___f_1238_, 0, v_t_1237_);
return v___f_1238_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_await(lean_object* v_00_u03b1_1239_, lean_object* v_00_u03c1_1240_, lean_object* v_t_1241_){
_start:
{
lean_object* v___f_1242_; 
v___f_1242_ = lean_alloc_closure((void*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_await___redArg___lam__0___boxed), 11, 1);
lean_closure_set(v___f_1242_, 0, v_t_1241_);
return v___f_1242_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___lam__0(lean_object* v_k_1243_, lean_object* v_x_1244_, lean_object* v___y_1245_, lean_object* v___y_1246_, lean_object* v___y_1247_, lean_object* v___y_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_){
_start:
{
lean_object* v___x_1252_; 
lean_inc_ref(v___y_1249_);
lean_inc(v___y_1248_);
lean_inc(v___y_1247_);
lean_inc(v___y_1246_);
v___x_1252_ = lean_apply_7(v_k_1243_, v___y_1245_, v___y_1246_, v___y_1247_, v___y_1248_, v___y_1249_, v___y_1250_, lean_box(0));
return v___x_1252_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___lam__0___boxed(lean_object* v_k_1253_, lean_object* v_x_1254_, lean_object* v___y_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_, lean_object* v___y_1259_, lean_object* v___y_1260_, lean_object* v___y_1261_){
_start:
{
lean_object* v_res_1262_; 
v_res_1262_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___lam__0(v_k_1253_, v_x_1254_, v___y_1255_, v___y_1256_, v___y_1257_, v___y_1258_, v___y_1259_, v___y_1260_);
lean_dec_ref(v___y_1259_);
lean_dec(v___y_1258_);
lean_dec(v___y_1257_);
lean_dec(v___y_1256_);
return v_res_1262_;
}
}
static lean_object* _init_l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___closed__0(void){
_start:
{
lean_object* v___x_1263_; lean_object* v___x_1264_; 
v___x_1263_ = lean_box(0);
v___x_1264_ = lean_task_pure(v___x_1263_);
return v___x_1264_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg(lean_object* v_k_1265_, lean_object* v_a_1266_, lean_object* v_a_1267_, lean_object* v_a_1268_, lean_object* v_a_1269_, lean_object* v_a_1270_, lean_object* v_a_1271_){
_start:
{
lean_object* v___f_1273_; lean_object* v___x_1274_; uint8_t v___x_1275_; lean_object* v___x_1276_; 
v___f_1273_ = lean_alloc_closure((void*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___lam__0___boxed), 9, 1);
lean_closure_set(v___f_1273_, 0, v_k_1265_);
v___x_1274_ = lean_obj_once(&l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___closed__0, &l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___closed__0_once, _init_l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___closed__0);
v___x_1275_ = 0;
v___x_1276_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg(v___x_1274_, v___x_1275_, v___f_1273_, v_a_1266_, v_a_1267_, v_a_1268_, v_a_1269_, v_a_1270_, v_a_1271_);
return v___x_1276_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg___boxed(lean_object* v_k_1277_, lean_object* v_a_1278_, lean_object* v_a_1279_, lean_object* v_a_1280_, lean_object* v_a_1281_, lean_object* v_a_1282_, lean_object* v_a_1283_, lean_object* v_a_1284_){
_start:
{
lean_object* v_res_1285_; 
v_res_1285_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg(v_k_1277_, v_a_1278_, v_a_1279_, v_a_1280_, v_a_1281_, v_a_1282_, v_a_1283_);
lean_dec_ref(v_a_1282_);
lean_dec(v_a_1281_);
lean_dec(v_a_1280_);
lean_dec(v_a_1279_);
return v_res_1285_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume(lean_object* v_00_u03c1_1286_, lean_object* v_k_1287_, lean_object* v_a_1288_, lean_object* v_a_1289_, lean_object* v_a_1290_, lean_object* v_a_1291_, lean_object* v_a_1292_, lean_object* v_a_1293_){
_start:
{
lean_object* v___x_1295_; 
v___x_1295_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg(v_k_1287_, v_a_1288_, v_a_1289_, v_a_1290_, v_a_1291_, v_a_1292_, v_a_1293_);
return v___x_1295_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___boxed(lean_object* v_00_u03c1_1296_, lean_object* v_k_1297_, lean_object* v_a_1298_, lean_object* v_a_1299_, lean_object* v_a_1300_, lean_object* v_a_1301_, lean_object* v_a_1302_, lean_object* v_a_1303_, lean_object* v_a_1304_){
_start:
{
lean_object* v_res_1305_; 
v_res_1305_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume(v_00_u03c1_1296_, v_k_1297_, v_a_1298_, v_a_1299_, v_a_1300_, v_a_1301_, v_a_1302_, v_a_1303_);
lean_dec_ref(v_a_1302_);
lean_dec(v_a_1301_);
lean_dec(v_a_1300_);
lean_dec(v_a_1299_);
return v_res_1305_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitTask___redArg___lam__0(lean_object* v_start_1306_, lean_object* v_blocking_1307_, uint8_t v_block_1308_, lean_object* v_ok_1309_, lean_object* v_err_1310_, lean_object* v___y_1311_, lean_object* v___y_1312_, lean_object* v___y_1313_, lean_object* v___y_1314_, lean_object* v___y_1315_, lean_object* v___y_1316_){
_start:
{
if (v_block_1308_ == 0)
{
lean_object* v___x_1318_; lean_object* v___x_1319_; 
lean_dec_ref(v_blocking_1307_);
v___x_1318_ = lean_apply_1(v_start_1306_, lean_box(0));
v___x_1319_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_await___redArg___lam__0(v___x_1318_, v_block_1308_, v_ok_1309_, v_err_1310_, v___y_1311_, v___y_1312_, v___y_1313_, v___y_1314_, v___y_1315_, v___y_1316_);
return v___x_1319_;
}
else
{
lean_object* v___x_1320_; lean_object* v___x_1321_; 
lean_dec_ref(v_start_1306_);
v___x_1320_ = lean_apply_1(v_blocking_1307_, lean_box(0));
lean_inc_ref(v___y_1315_);
lean_inc(v___y_1314_);
lean_inc(v___y_1313_);
lean_inc(v___y_1312_);
v___x_1321_ = lean_apply_8(v_ok_1309_, v___x_1320_, v___y_1311_, v___y_1312_, v___y_1313_, v___y_1314_, v___y_1315_, v___y_1316_, lean_box(0));
return v___x_1321_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitTask___redArg___lam__0___boxed(lean_object* v_start_1322_, lean_object* v_blocking_1323_, lean_object* v_block_1324_, lean_object* v_ok_1325_, lean_object* v_err_1326_, lean_object* v___y_1327_, lean_object* v___y_1328_, lean_object* v___y_1329_, lean_object* v___y_1330_, lean_object* v___y_1331_, lean_object* v___y_1332_, lean_object* v___y_1333_){
_start:
{
uint8_t v_block_boxed_1334_; lean_object* v_res_1335_; 
v_block_boxed_1334_ = lean_unbox(v_block_1324_);
v_res_1335_ = l_Lake_JobK_waitTask___redArg___lam__0(v_start_1322_, v_blocking_1323_, v_block_boxed_1334_, v_ok_1325_, v_err_1326_, v___y_1327_, v___y_1328_, v___y_1329_, v___y_1330_, v___y_1331_, v___y_1332_);
lean_dec_ref(v___y_1331_);
lean_dec(v___y_1330_);
lean_dec(v___y_1329_);
lean_dec(v___y_1328_);
lean_dec_ref(v_err_1326_);
return v_res_1335_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitTask___redArg(lean_object* v_start_1336_, lean_object* v_blocking_1337_){
_start:
{
lean_object* v___f_1338_; 
v___f_1338_ = lean_alloc_closure((void*)(l_Lake_JobK_waitTask___redArg___lam__0___boxed), 12, 2);
lean_closure_set(v___f_1338_, 0, v_start_1336_);
lean_closure_set(v___f_1338_, 1, v_blocking_1337_);
return v___f_1338_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitTask(lean_object* v_00_u03b1_1339_, lean_object* v_00_u03c1_1340_, lean_object* v_start_1341_, lean_object* v_blocking_1342_){
_start:
{
lean_object* v___f_1343_; 
v___f_1343_ = lean_alloc_closure((void*)(l_Lake_JobK_waitTask___redArg___lam__0___boxed), 12, 2);
lean_closure_set(v___f_1343_, 0, v_start_1341_);
lean_closure_set(v___f_1343_, 1, v_blocking_1342_);
return v___f_1343_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__0(lean_object* v_err_1344_, lean_object* v_e_1345_, lean_object* v___y_1346_, lean_object* v___y_1347_, lean_object* v___y_1348_, lean_object* v___y_1349_, lean_object* v___y_1350_, lean_object* v___y_1351_){
_start:
{
lean_object* v___x_1353_; lean_object* v___x_1354_; 
v___x_1353_ = lean_apply_1(v_err_1344_, v_e_1345_);
v___x_1354_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg(v___x_1353_, v___y_1346_, v___y_1347_, v___y_1348_, v___y_1349_, v___y_1350_, v___y_1351_);
return v___x_1354_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__0___boxed(lean_object* v_err_1355_, lean_object* v_e_1356_, lean_object* v___y_1357_, lean_object* v___y_1358_, lean_object* v___y_1359_, lean_object* v___y_1360_, lean_object* v___y_1361_, lean_object* v___y_1362_, lean_object* v___y_1363_){
_start:
{
lean_object* v_res_1364_; 
v_res_1364_ = l_Lake_JobK_waitHolding___redArg___lam__0(v_err_1355_, v_e_1356_, v___y_1357_, v___y_1358_, v___y_1359_, v___y_1360_, v___y_1361_, v___y_1362_);
lean_dec_ref(v___y_1361_);
lean_dec(v___y_1360_);
lean_dec(v___y_1359_);
lean_dec(v___y_1358_);
return v_res_1364_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__1(lean_object* v_ok_1365_, lean_object* v_b_1366_, lean_object* v___y_1367_, lean_object* v___y_1368_, lean_object* v___y_1369_, lean_object* v___y_1370_, lean_object* v___y_1371_, lean_object* v___y_1372_){
_start:
{
lean_object* v___x_1374_; lean_object* v___x_1375_; 
v___x_1374_ = lean_apply_1(v_ok_1365_, v_b_1366_);
v___x_1375_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg(v___x_1374_, v___y_1367_, v___y_1368_, v___y_1369_, v___y_1370_, v___y_1371_, v___y_1372_);
return v___x_1375_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__1___boxed(lean_object* v_ok_1376_, lean_object* v_b_1377_, lean_object* v___y_1378_, lean_object* v___y_1379_, lean_object* v___y_1380_, lean_object* v___y_1381_, lean_object* v___y_1382_, lean_object* v___y_1383_, lean_object* v___y_1384_){
_start:
{
lean_object* v_res_1385_; 
v_res_1385_ = l_Lake_JobK_waitHolding___redArg___lam__1(v_ok_1376_, v_b_1377_, v___y_1378_, v___y_1379_, v___y_1380_, v___y_1381_, v___y_1382_, v___y_1383_);
lean_dec_ref(v___y_1382_);
lean_dec(v___y_1381_);
lean_dec(v___y_1380_);
lean_dec(v___y_1379_);
return v_res_1385_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__2(lean_object* v_hold_1386_, uint8_t v___x_1387_, lean_object* v___f_1388_, lean_object* v___f_1389_, lean_object* v_a_1390_, lean_object* v___y_1391_, lean_object* v___y_1392_, lean_object* v___y_1393_, lean_object* v___y_1394_, lean_object* v___y_1395_, lean_object* v___y_1396_){
_start:
{
lean_object* v___x_1398_; lean_object* v___x_1399_; 
v___x_1398_ = lean_box(v___x_1387_);
lean_inc_ref(v___y_1395_);
lean_inc(v___y_1394_);
lean_inc(v___y_1393_);
lean_inc(v___y_1392_);
v___x_1399_ = lean_apply_11(v_hold_1386_, v_a_1390_, v___x_1398_, v___f_1388_, v___f_1389_, v___y_1391_, v___y_1392_, v___y_1393_, v___y_1394_, v___y_1395_, v___y_1396_, lean_box(0));
return v___x_1399_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__2___boxed(lean_object* v_hold_1400_, lean_object* v___x_1401_, lean_object* v___f_1402_, lean_object* v___f_1403_, lean_object* v_a_1404_, lean_object* v___y_1405_, lean_object* v___y_1406_, lean_object* v___y_1407_, lean_object* v___y_1408_, lean_object* v___y_1409_, lean_object* v___y_1410_, lean_object* v___y_1411_){
_start:
{
uint8_t v___x_5267__boxed_1412_; lean_object* v_res_1413_; 
v___x_5267__boxed_1412_ = lean_unbox(v___x_1401_);
v_res_1413_ = l_Lake_JobK_waitHolding___redArg___lam__2(v_hold_1400_, v___x_5267__boxed_1412_, v___f_1402_, v___f_1403_, v_a_1404_, v___y_1405_, v___y_1406_, v___y_1407_, v___y_1408_, v___y_1409_, v___y_1410_);
lean_dec_ref(v___y_1409_);
lean_dec(v___y_1408_);
lean_dec(v___y_1407_);
lean_dec(v___y_1406_);
return v_res_1413_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__3(lean_object* v_hold_1414_, lean_object* v_start_1415_, lean_object* v_blocking_1416_, uint8_t v_block_1417_, lean_object* v_ok_1418_, lean_object* v_err_1419_, lean_object* v___y_1420_, lean_object* v___y_1421_, lean_object* v___y_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_, lean_object* v___y_1425_){
_start:
{
uint8_t v___x_1427_; 
v___x_1427_ = 1;
if (v_block_1417_ == 0)
{
lean_object* v___f_1428_; lean_object* v___f_1429_; lean_object* v___x_1430_; lean_object* v___f_1431_; lean_object* v___x_1432_; uint8_t v___x_1433_; 
lean_dec_ref(v_blocking_1416_);
lean_inc_ref(v_err_1419_);
v___f_1428_ = lean_alloc_closure((void*)(l_Lake_JobK_waitHolding___redArg___lam__0___boxed), 9, 1);
lean_closure_set(v___f_1428_, 0, v_err_1419_);
lean_inc_ref(v_ok_1418_);
v___f_1429_ = lean_alloc_closure((void*)(l_Lake_JobK_waitHolding___redArg___lam__1___boxed), 9, 1);
lean_closure_set(v___f_1429_, 0, v_ok_1418_);
v___x_1430_ = lean_box(v___x_1427_);
lean_inc_ref(v_hold_1414_);
v___f_1431_ = lean_alloc_closure((void*)(l_Lake_JobK_waitHolding___redArg___lam__2___boxed), 12, 4);
lean_closure_set(v___f_1431_, 0, v_hold_1414_);
lean_closure_set(v___f_1431_, 1, v___x_1430_);
lean_closure_set(v___f_1431_, 2, v___f_1429_);
lean_closure_set(v___f_1431_, 3, v___f_1428_);
v___x_1432_ = lean_apply_1(v_start_1415_, lean_box(0));
v___x_1433_ = lean_io_get_task_state(v___x_1432_);
if (v___x_1433_ == 2)
{
lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; 
lean_dec_ref(v___f_1431_);
v___x_1434_ = lean_task_get_own(v___x_1432_);
v___x_1435_ = lean_box(v___x_1427_);
lean_inc_ref(v___y_1424_);
lean_inc(v___y_1423_);
lean_inc(v___y_1422_);
lean_inc(v___y_1421_);
v___x_1436_ = lean_apply_11(v_hold_1414_, v___x_1434_, v___x_1435_, v_ok_1418_, v_err_1419_, v___y_1420_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, lean_box(0));
return v___x_1436_;
}
else
{
lean_object* v___x_1437_; 
lean_dec_ref(v_err_1419_);
lean_dec_ref(v_ok_1418_);
lean_dec_ref(v_hold_1414_);
v___x_1437_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg(v___x_1432_, v___x_1427_, v___f_1431_, v___y_1420_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_);
return v___x_1437_;
}
}
else
{
lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1440_; 
lean_dec_ref(v_start_1415_);
v___x_1438_ = lean_apply_1(v_blocking_1416_, lean_box(0));
v___x_1439_ = lean_box(v___x_1427_);
lean_inc_ref(v___y_1424_);
lean_inc(v___y_1423_);
lean_inc(v___y_1422_);
lean_inc(v___y_1421_);
v___x_1440_ = lean_apply_11(v_hold_1414_, v___x_1438_, v___x_1439_, v_ok_1418_, v_err_1419_, v___y_1420_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, lean_box(0));
return v___x_1440_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg___lam__3___boxed(lean_object* v_hold_1441_, lean_object* v_start_1442_, lean_object* v_blocking_1443_, lean_object* v_block_1444_, lean_object* v_ok_1445_, lean_object* v_err_1446_, lean_object* v___y_1447_, lean_object* v___y_1448_, lean_object* v___y_1449_, lean_object* v___y_1450_, lean_object* v___y_1451_, lean_object* v___y_1452_, lean_object* v___y_1453_){
_start:
{
uint8_t v_block_boxed_1454_; lean_object* v_res_1455_; 
v_block_boxed_1454_ = lean_unbox(v_block_1444_);
v_res_1455_ = l_Lake_JobK_waitHolding___redArg___lam__3(v_hold_1441_, v_start_1442_, v_blocking_1443_, v_block_boxed_1454_, v_ok_1445_, v_err_1446_, v___y_1447_, v___y_1448_, v___y_1449_, v___y_1450_, v___y_1451_, v___y_1452_);
lean_dec_ref(v___y_1451_);
lean_dec(v___y_1450_);
lean_dec(v___y_1449_);
lean_dec(v___y_1448_);
return v_res_1455_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding___redArg(lean_object* v_start_1456_, lean_object* v_blocking_1457_, lean_object* v_hold_1458_){
_start:
{
lean_object* v___f_1459_; 
v___f_1459_ = lean_alloc_closure((void*)(l_Lake_JobK_waitHolding___redArg___lam__3___boxed), 13, 3);
lean_closure_set(v___f_1459_, 0, v_hold_1458_);
lean_closure_set(v___f_1459_, 1, v_start_1456_);
lean_closure_set(v___f_1459_, 2, v_blocking_1457_);
return v___f_1459_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_waitHolding(lean_object* v_00_u03b1_1460_, lean_object* v_00_u03c1_1461_, lean_object* v_00_u03b2_1462_, lean_object* v_start_1463_, lean_object* v_blocking_1464_, lean_object* v_hold_1465_){
_start:
{
lean_object* v___f_1466_; 
v___f_1466_ = lean_alloc_closure((void*)(l_Lake_JobK_waitHolding___redArg___lam__3___boxed), 13, 3);
lean_closure_set(v___f_1466_, 0, v_hold_1465_);
lean_closure_set(v___f_1466_, 1, v_start_1463_);
lean_closure_set(v___f_1466_, 2, v_blocking_1464_);
return v___f_1466_;
}
}
static lean_object* _init_l_Lake_JobK_block___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; uint8_t v___x_1470_; uint8_t v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; 
v___x_1467_ = lean_unsigned_to_nat(8u);
v___x_1468_ = lean_unsigned_to_nat(0u);
v___x_1469_ = lean_obj_once(&l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__3, &l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__3_once, _init_l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__3);
v___x_1470_ = 0;
v___x_1471_ = 0;
v___x_1472_ = ((lean_object*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__1));
v___x_1473_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_1473_, 0, v___x_1472_);
lean_ctor_set(v___x_1473_, 1, v___x_1469_);
lean_ctor_set(v___x_1473_, 2, v___x_1468_);
lean_ctor_set(v___x_1473_, 3, v___x_1467_);
lean_ctor_set(v___x_1473_, 4, v___x_1468_);
lean_ctor_set_uint8(v___x_1473_, sizeof(void*)*5, v___x_1471_);
lean_ctor_set_uint8(v___x_1473_, sizeof(void*)*5 + 1, v___x_1470_);
lean_ctor_set_uint8(v___x_1473_, sizeof(void*)*5 + 2, v___x_1470_);
lean_ctor_set_uint8(v___x_1473_, sizeof(void*)*5 + 3, v___x_1470_);
return v___x_1473_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_block___redArg___lam__0(lean_object* v_a_1474_, lean_object* v___y_1475_, lean_object* v___y_1476_, lean_object* v___y_1477_, lean_object* v___y_1478_, lean_object* v___y_1479_, lean_object* v___y_1480_){
_start:
{
lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; 
v___x_1482_ = lean_obj_once(&l_Lake_JobK_block___redArg___lam__0___closed__0, &l_Lake_JobK_block___redArg___lam__0___closed__0_once, _init_l_Lake_JobK_block___redArg___lam__0___closed__0);
v___x_1483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1483_, 0, v_a_1474_);
lean_ctor_set(v___x_1483_, 1, v___x_1482_);
v___x_1484_ = lean_task_pure(v___x_1483_);
v___x_1485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1485_, 0, v___x_1484_);
lean_ctor_set(v___x_1485_, 1, v___y_1480_);
return v___x_1485_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_block___redArg___lam__0___boxed(lean_object* v_a_1486_, lean_object* v___y_1487_, lean_object* v___y_1488_, lean_object* v___y_1489_, lean_object* v___y_1490_, lean_object* v___y_1491_, lean_object* v___y_1492_, lean_object* v___y_1493_){
_start:
{
lean_object* v_res_1494_; 
v_res_1494_ = l_Lake_JobK_block___redArg___lam__0(v_a_1486_, v___y_1487_, v___y_1488_, v___y_1489_, v___y_1490_, v___y_1491_, v___y_1492_);
lean_dec_ref(v___y_1491_);
lean_dec(v___y_1490_);
lean_dec(v___y_1489_);
lean_dec(v___y_1488_);
lean_dec_ref(v___y_1487_);
return v_res_1494_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_block___redArg___lam__1(lean_object* v_e_1495_, lean_object* v___y_1496_, lean_object* v___y_1497_, lean_object* v___y_1498_, lean_object* v___y_1499_, lean_object* v___y_1500_, lean_object* v___y_1501_){
_start:
{
lean_object* v___x_1503_; 
v___x_1503_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1503_, 0, v_e_1495_);
lean_ctor_set(v___x_1503_, 1, v___y_1501_);
return v___x_1503_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_block___redArg___lam__1___boxed(lean_object* v_e_1504_, lean_object* v___y_1505_, lean_object* v___y_1506_, lean_object* v___y_1507_, lean_object* v___y_1508_, lean_object* v___y_1509_, lean_object* v___y_1510_, lean_object* v___y_1511_){
_start:
{
lean_object* v_res_1512_; 
v_res_1512_ = l_Lake_JobK_block___redArg___lam__1(v_e_1504_, v___y_1505_, v___y_1506_, v___y_1507_, v___y_1508_, v___y_1509_, v___y_1510_);
lean_dec_ref(v___y_1509_);
lean_dec(v___y_1508_);
lean_dec(v___y_1507_);
lean_dec(v___y_1506_);
lean_dec_ref(v___y_1505_);
return v_res_1512_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_block___redArg(lean_object* v_x_1515_, lean_object* v_a_1516_, lean_object* v_a_1517_, lean_object* v_a_1518_, lean_object* v_a_1519_, lean_object* v_a_1520_, lean_object* v_a_1521_){
_start:
{
lean_object* v___f_1523_; lean_object* v___f_1524_; uint8_t v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; 
v___f_1523_ = ((lean_object*)(l_Lake_JobK_block___redArg___closed__0));
v___f_1524_ = ((lean_object*)(l_Lake_JobK_block___redArg___closed__1));
v___x_1525_ = 1;
v___x_1526_ = lean_box(v___x_1525_);
lean_inc_ref(v_a_1520_);
lean_inc(v_a_1519_);
lean_inc(v_a_1518_);
lean_inc(v_a_1517_);
v___x_1527_ = lean_apply_10(v_x_1515_, v___x_1526_, v___f_1523_, v___f_1524_, v_a_1516_, v_a_1517_, v_a_1518_, v_a_1519_, v_a_1520_, v_a_1521_, lean_box(0));
if (lean_obj_tag(v___x_1527_) == 0)
{
lean_object* v_a_1528_; lean_object* v_a_1529_; lean_object* v___x_1530_; 
v_a_1528_ = lean_ctor_get(v___x_1527_, 0);
lean_inc(v_a_1528_);
v_a_1529_ = lean_ctor_get(v___x_1527_, 1);
lean_inc(v_a_1529_);
lean_dec_ref_known(v___x_1527_, 2);
v___x_1530_ = lean_task_get_own(v_a_1528_);
if (lean_obj_tag(v___x_1530_) == 0)
{
lean_object* v_a_1531_; lean_object* v___x_1533_; uint8_t v_isShared_1534_; uint8_t v_isSharedCheck_1538_; 
v_a_1531_ = lean_ctor_get(v___x_1530_, 0);
v_isSharedCheck_1538_ = !lean_is_exclusive(v___x_1530_);
if (v_isSharedCheck_1538_ == 0)
{
lean_object* v_unused_1539_; 
v_unused_1539_ = lean_ctor_get(v___x_1530_, 1);
lean_dec(v_unused_1539_);
v___x_1533_ = v___x_1530_;
v_isShared_1534_ = v_isSharedCheck_1538_;
goto v_resetjp_1532_;
}
else
{
lean_inc(v_a_1531_);
lean_dec(v___x_1530_);
v___x_1533_ = lean_box(0);
v_isShared_1534_ = v_isSharedCheck_1538_;
goto v_resetjp_1532_;
}
v_resetjp_1532_:
{
lean_object* v___x_1536_; 
if (v_isShared_1534_ == 0)
{
lean_ctor_set(v___x_1533_, 1, v_a_1529_);
v___x_1536_ = v___x_1533_;
goto v_reusejp_1535_;
}
else
{
lean_object* v_reuseFailAlloc_1537_; 
v_reuseFailAlloc_1537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1537_, 0, v_a_1531_);
lean_ctor_set(v_reuseFailAlloc_1537_, 1, v_a_1529_);
v___x_1536_ = v_reuseFailAlloc_1537_;
goto v_reusejp_1535_;
}
v_reusejp_1535_:
{
return v___x_1536_;
}
}
}
else
{
lean_object* v_a_1540_; lean_object* v___x_1542_; uint8_t v_isShared_1543_; uint8_t v_isSharedCheck_1547_; 
v_a_1540_ = lean_ctor_get(v___x_1530_, 0);
v_isSharedCheck_1547_ = !lean_is_exclusive(v___x_1530_);
if (v_isSharedCheck_1547_ == 0)
{
lean_object* v_unused_1548_; 
v_unused_1548_ = lean_ctor_get(v___x_1530_, 1);
lean_dec(v_unused_1548_);
v___x_1542_ = v___x_1530_;
v_isShared_1543_ = v_isSharedCheck_1547_;
goto v_resetjp_1541_;
}
else
{
lean_inc(v_a_1540_);
lean_dec(v___x_1530_);
v___x_1542_ = lean_box(0);
v_isShared_1543_ = v_isSharedCheck_1547_;
goto v_resetjp_1541_;
}
v_resetjp_1541_:
{
lean_object* v___x_1545_; 
if (v_isShared_1543_ == 0)
{
lean_ctor_set(v___x_1542_, 1, v_a_1529_);
v___x_1545_ = v___x_1542_;
goto v_reusejp_1544_;
}
else
{
lean_object* v_reuseFailAlloc_1546_; 
v_reuseFailAlloc_1546_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1546_, 0, v_a_1540_);
lean_ctor_set(v_reuseFailAlloc_1546_, 1, v_a_1529_);
v___x_1545_ = v_reuseFailAlloc_1546_;
goto v_reusejp_1544_;
}
v_reusejp_1544_:
{
return v___x_1545_;
}
}
}
}
else
{
lean_object* v_a_1549_; lean_object* v_a_1550_; lean_object* v___x_1552_; uint8_t v_isShared_1553_; uint8_t v_isSharedCheck_1557_; 
v_a_1549_ = lean_ctor_get(v___x_1527_, 0);
v_a_1550_ = lean_ctor_get(v___x_1527_, 1);
v_isSharedCheck_1557_ = !lean_is_exclusive(v___x_1527_);
if (v_isSharedCheck_1557_ == 0)
{
v___x_1552_ = v___x_1527_;
v_isShared_1553_ = v_isSharedCheck_1557_;
goto v_resetjp_1551_;
}
else
{
lean_inc(v_a_1550_);
lean_inc(v_a_1549_);
lean_dec(v___x_1527_);
v___x_1552_ = lean_box(0);
v_isShared_1553_ = v_isSharedCheck_1557_;
goto v_resetjp_1551_;
}
v_resetjp_1551_:
{
lean_object* v___x_1555_; 
if (v_isShared_1553_ == 0)
{
v___x_1555_ = v___x_1552_;
goto v_reusejp_1554_;
}
else
{
lean_object* v_reuseFailAlloc_1556_; 
v_reuseFailAlloc_1556_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1556_, 0, v_a_1549_);
lean_ctor_set(v_reuseFailAlloc_1556_, 1, v_a_1550_);
v___x_1555_ = v_reuseFailAlloc_1556_;
goto v_reusejp_1554_;
}
v_reusejp_1554_:
{
return v___x_1555_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_block___redArg___boxed(lean_object* v_x_1558_, lean_object* v_a_1559_, lean_object* v_a_1560_, lean_object* v_a_1561_, lean_object* v_a_1562_, lean_object* v_a_1563_, lean_object* v_a_1564_, lean_object* v_a_1565_){
_start:
{
lean_object* v_res_1566_; 
v_res_1566_ = l_Lake_JobK_block___redArg(v_x_1558_, v_a_1559_, v_a_1560_, v_a_1561_, v_a_1562_, v_a_1563_, v_a_1564_);
lean_dec_ref(v_a_1563_);
lean_dec(v_a_1562_);
lean_dec(v_a_1561_);
lean_dec(v_a_1560_);
return v_res_1566_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_block(lean_object* v_00_u03b1_1567_, lean_object* v_x_1568_, lean_object* v_a_1569_, lean_object* v_a_1570_, lean_object* v_a_1571_, lean_object* v_a_1572_, lean_object* v_a_1573_, lean_object* v_a_1574_){
_start:
{
lean_object* v___x_1576_; 
v___x_1576_ = l_Lake_JobK_block___redArg(v_x_1568_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_, v_a_1573_, v_a_1574_);
return v___x_1576_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_block___boxed(lean_object* v_00_u03b1_1577_, lean_object* v_x_1578_, lean_object* v_a_1579_, lean_object* v_a_1580_, lean_object* v_a_1581_, lean_object* v_a_1582_, lean_object* v_a_1583_, lean_object* v_a_1584_, lean_object* v_a_1585_){
_start:
{
lean_object* v_res_1586_; 
v_res_1586_ = l_Lake_JobK_block(v_00_u03b1_1577_, v_x_1578_, v_a_1579_, v_a_1580_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_);
lean_dec_ref(v_a_1583_);
lean_dec(v_a_1582_);
lean_dec(v_a_1581_);
lean_dec(v_a_1580_);
return v_res_1586_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_finish___redArg(lean_object* v_a_1587_, lean_object* v_a_1588_){
_start:
{
lean_object* v_trace_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; uint8_t v___x_1593_; uint8_t v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; 
v_trace_1590_ = lean_ctor_get(v_a_1588_, 1);
v___x_1591_ = lean_unsigned_to_nat(0u);
v___x_1592_ = ((lean_object*)(l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg___closed__1));
v___x_1593_ = 0;
v___x_1594_ = 0;
v___x_1595_ = lean_unsigned_to_nat(8u);
lean_inc_ref(v_trace_1590_);
v___x_1596_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_1596_, 0, v___x_1592_);
lean_ctor_set(v___x_1596_, 1, v_trace_1590_);
lean_ctor_set(v___x_1596_, 2, v___x_1591_);
lean_ctor_set(v___x_1596_, 3, v___x_1595_);
lean_ctor_set(v___x_1596_, 4, v___x_1591_);
lean_ctor_set_uint8(v___x_1596_, sizeof(void*)*5, v___x_1593_);
lean_ctor_set_uint8(v___x_1596_, sizeof(void*)*5 + 1, v___x_1594_);
lean_ctor_set_uint8(v___x_1596_, sizeof(void*)*5 + 2, v___x_1594_);
lean_ctor_set_uint8(v___x_1596_, sizeof(void*)*5 + 3, v___x_1594_);
v___x_1597_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1597_, 0, v_a_1587_);
lean_ctor_set(v___x_1597_, 1, v___x_1596_);
v___x_1598_ = lean_task_pure(v___x_1597_);
v___x_1599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1599_, 0, v___x_1598_);
lean_ctor_set(v___x_1599_, 1, v_a_1588_);
return v___x_1599_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_finish___redArg___boxed(lean_object* v_a_1600_, lean_object* v_a_1601_, lean_object* v_a_1602_){
_start:
{
lean_object* v_res_1603_; 
v_res_1603_ = l_Lake_JobK_finish___redArg(v_a_1600_, v_a_1601_);
return v_res_1603_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_finish(lean_object* v_00_u03c1_1604_, lean_object* v_a_1605_, lean_object* v_a_1606_, lean_object* v_a_1607_, lean_object* v_a_1608_, lean_object* v_a_1609_, lean_object* v_a_1610_, lean_object* v_a_1611_){
_start:
{
lean_object* v___x_1613_; 
v___x_1613_ = l_Lake_JobK_finish___redArg(v_a_1605_, v_a_1611_);
return v___x_1613_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobK_finish___boxed(lean_object* v_00_u03c1_1614_, lean_object* v_a_1615_, lean_object* v_a_1616_, lean_object* v_a_1617_, lean_object* v_a_1618_, lean_object* v_a_1619_, lean_object* v_a_1620_, lean_object* v_a_1621_, lean_object* v_a_1622_){
_start:
{
lean_object* v_res_1623_; 
v_res_1623_ = l_Lake_JobK_finish(v_00_u03c1_1614_, v_a_1615_, v_a_1616_, v_a_1617_, v_a_1618_, v_a_1619_, v_a_1620_, v_a_1621_);
lean_dec_ref(v_a_1620_);
lean_dec(v_a_1619_);
lean_dec(v_a_1618_);
lean_dec(v_a_1617_);
lean_dec_ref(v_a_1616_);
return v_res_1623_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__0(lean_object* v_00_u03b1_1624_, lean_object* v___y_1625_, lean_object* v___y_1626_, uint8_t v___y_1627_, lean_object* v___y_1628_, lean_object* v___y_1629_, lean_object* v___y_1630_, lean_object* v___y_1631_, lean_object* v___y_1632_, lean_object* v___y_1633_, lean_object* v___y_1634_, lean_object* v___y_1635_){
_start:
{
if (v___y_1627_ == 0)
{
lean_object* v___x_1637_; lean_object* v___x_1638_; 
lean_dec_ref(v___y_1626_);
v___x_1637_ = lean_apply_1(v___y_1625_, lean_box(0));
v___x_1638_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_await___redArg___lam__0(v___x_1637_, v___y_1627_, v___y_1628_, v___y_1629_, v___y_1630_, v___y_1631_, v___y_1632_, v___y_1633_, v___y_1634_, v___y_1635_);
return v___x_1638_;
}
else
{
lean_object* v___x_1639_; lean_object* v___x_1640_; 
lean_dec_ref(v___y_1625_);
v___x_1639_ = lean_apply_1(v___y_1626_, lean_box(0));
lean_inc_ref(v___y_1634_);
lean_inc(v___y_1633_);
lean_inc(v___y_1632_);
lean_inc(v___y_1631_);
v___x_1640_ = lean_apply_8(v___y_1628_, v___x_1639_, v___y_1630_, v___y_1631_, v___y_1632_, v___y_1633_, v___y_1634_, v___y_1635_, lean_box(0));
return v___x_1640_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__0___boxed(lean_object* v_00_u03b1_1641_, lean_object* v___y_1642_, lean_object* v___y_1643_, lean_object* v___y_1644_, lean_object* v___y_1645_, lean_object* v___y_1646_, lean_object* v___y_1647_, lean_object* v___y_1648_, lean_object* v___y_1649_, lean_object* v___y_1650_, lean_object* v___y_1651_, lean_object* v___y_1652_, lean_object* v___y_1653_){
_start:
{
uint8_t v___y_350__boxed_1654_; lean_object* v_res_1655_; 
v___y_350__boxed_1654_ = lean_unbox(v___y_1644_);
v_res_1655_ = l_Lake_instMonadWaitTaskJobK___redArg___lam__0(v_00_u03b1_1641_, v___y_1642_, v___y_1643_, v___y_350__boxed_1654_, v___y_1645_, v___y_1646_, v___y_1647_, v___y_1648_, v___y_1649_, v___y_1650_, v___y_1651_, v___y_1652_);
lean_dec_ref(v___y_1651_);
lean_dec(v___y_1650_);
lean_dec(v___y_1649_);
lean_dec(v___y_1648_);
lean_dec_ref(v___y_1646_);
return v_res_1655_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__1(lean_object* v___y_1656_, lean_object* v_e_1657_, lean_object* v___y_1658_, lean_object* v___y_1659_, lean_object* v___y_1660_, lean_object* v___y_1661_, lean_object* v___y_1662_, lean_object* v___y_1663_){
_start:
{
lean_object* v___x_1665_; lean_object* v___x_1666_; 
v___x_1665_ = lean_apply_1(v___y_1656_, v_e_1657_);
v___x_1666_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg(v___x_1665_, v___y_1658_, v___y_1659_, v___y_1660_, v___y_1661_, v___y_1662_, v___y_1663_);
return v___x_1666_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__1___boxed(lean_object* v___y_1667_, lean_object* v_e_1668_, lean_object* v___y_1669_, lean_object* v___y_1670_, lean_object* v___y_1671_, lean_object* v___y_1672_, lean_object* v___y_1673_, lean_object* v___y_1674_, lean_object* v___y_1675_){
_start:
{
lean_object* v_res_1676_; 
v_res_1676_ = l_Lake_instMonadWaitTaskJobK___redArg___lam__1(v___y_1667_, v_e_1668_, v___y_1669_, v___y_1670_, v___y_1671_, v___y_1672_, v___y_1673_, v___y_1674_);
lean_dec_ref(v___y_1673_);
lean_dec(v___y_1672_);
lean_dec(v___y_1671_);
lean_dec(v___y_1670_);
return v_res_1676_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__2(lean_object* v___y_1677_, lean_object* v_b_1678_, lean_object* v___y_1679_, lean_object* v___y_1680_, lean_object* v___y_1681_, lean_object* v___y_1682_, lean_object* v___y_1683_, lean_object* v___y_1684_){
_start:
{
lean_object* v___x_1686_; lean_object* v___x_1687_; 
v___x_1686_ = lean_apply_1(v___y_1677_, v_b_1678_);
v___x_1687_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_resume___redArg(v___x_1686_, v___y_1679_, v___y_1680_, v___y_1681_, v___y_1682_, v___y_1683_, v___y_1684_);
return v___x_1687_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__2___boxed(lean_object* v___y_1688_, lean_object* v_b_1689_, lean_object* v___y_1690_, lean_object* v___y_1691_, lean_object* v___y_1692_, lean_object* v___y_1693_, lean_object* v___y_1694_, lean_object* v___y_1695_, lean_object* v___y_1696_){
_start:
{
lean_object* v_res_1697_; 
v_res_1697_ = l_Lake_instMonadWaitTaskJobK___redArg___lam__2(v___y_1688_, v_b_1689_, v___y_1690_, v___y_1691_, v___y_1692_, v___y_1693_, v___y_1694_, v___y_1695_);
lean_dec_ref(v___y_1694_);
lean_dec(v___y_1693_);
lean_dec(v___y_1692_);
lean_dec(v___y_1691_);
return v_res_1697_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__3(lean_object* v___y_1698_, uint8_t v___x_1699_, lean_object* v___f_1700_, lean_object* v___f_1701_, lean_object* v_a_1702_, lean_object* v___y_1703_, lean_object* v___y_1704_, lean_object* v___y_1705_, lean_object* v___y_1706_, lean_object* v___y_1707_, lean_object* v___y_1708_){
_start:
{
lean_object* v___x_1710_; lean_object* v___x_1711_; 
v___x_1710_ = lean_box(v___x_1699_);
lean_inc_ref(v___y_1707_);
lean_inc(v___y_1706_);
lean_inc(v___y_1705_);
lean_inc(v___y_1704_);
v___x_1711_ = lean_apply_11(v___y_1698_, v_a_1702_, v___x_1710_, v___f_1700_, v___f_1701_, v___y_1703_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_, lean_box(0));
return v___x_1711_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__3___boxed(lean_object* v___y_1712_, lean_object* v___x_1713_, lean_object* v___f_1714_, lean_object* v___f_1715_, lean_object* v_a_1716_, lean_object* v___y_1717_, lean_object* v___y_1718_, lean_object* v___y_1719_, lean_object* v___y_1720_, lean_object* v___y_1721_, lean_object* v___y_1722_, lean_object* v___y_1723_){
_start:
{
uint8_t v___x_451__boxed_1724_; lean_object* v_res_1725_; 
v___x_451__boxed_1724_ = lean_unbox(v___x_1713_);
v_res_1725_ = l_Lake_instMonadWaitTaskJobK___redArg___lam__3(v___y_1712_, v___x_451__boxed_1724_, v___f_1714_, v___f_1715_, v_a_1716_, v___y_1717_, v___y_1718_, v___y_1719_, v___y_1720_, v___y_1721_, v___y_1722_);
lean_dec_ref(v___y_1721_);
lean_dec(v___y_1720_);
lean_dec(v___y_1719_);
lean_dec(v___y_1718_);
return v_res_1725_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__4(lean_object* v_00_u03b1_1726_, lean_object* v_00_u03b2_1727_, lean_object* v___y_1728_, lean_object* v___y_1729_, lean_object* v___y_1730_, uint8_t v___y_1731_, lean_object* v___y_1732_, lean_object* v___y_1733_, lean_object* v___y_1734_, lean_object* v___y_1735_, lean_object* v___y_1736_, lean_object* v___y_1737_, lean_object* v___y_1738_, lean_object* v___y_1739_){
_start:
{
uint8_t v___x_1741_; 
v___x_1741_ = 1;
if (v___y_1731_ == 0)
{
lean_object* v___f_1742_; lean_object* v___f_1743_; lean_object* v___x_1744_; lean_object* v___f_1745_; lean_object* v___x_1746_; uint8_t v___x_1747_; 
lean_dec_ref(v___y_1729_);
lean_inc_ref(v___y_1733_);
v___f_1742_ = lean_alloc_closure((void*)(l_Lake_instMonadWaitTaskJobK___redArg___lam__1___boxed), 9, 1);
lean_closure_set(v___f_1742_, 0, v___y_1733_);
lean_inc_ref(v___y_1732_);
v___f_1743_ = lean_alloc_closure((void*)(l_Lake_instMonadWaitTaskJobK___redArg___lam__2___boxed), 9, 1);
lean_closure_set(v___f_1743_, 0, v___y_1732_);
v___x_1744_ = lean_box(v___x_1741_);
lean_inc_ref(v___y_1730_);
v___f_1745_ = lean_alloc_closure((void*)(l_Lake_instMonadWaitTaskJobK___redArg___lam__3___boxed), 12, 4);
lean_closure_set(v___f_1745_, 0, v___y_1730_);
lean_closure_set(v___f_1745_, 1, v___x_1744_);
lean_closure_set(v___f_1745_, 2, v___f_1743_);
lean_closure_set(v___f_1745_, 3, v___f_1742_);
v___x_1746_ = lean_apply_1(v___y_1728_, lean_box(0));
v___x_1747_ = lean_io_get_task_state(v___x_1746_);
if (v___x_1747_ == 2)
{
lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; 
lean_dec_ref(v___f_1745_);
v___x_1748_ = lean_task_get_own(v___x_1746_);
v___x_1749_ = lean_box(v___x_1741_);
lean_inc_ref(v___y_1738_);
lean_inc(v___y_1737_);
lean_inc(v___y_1736_);
lean_inc(v___y_1735_);
v___x_1750_ = lean_apply_11(v___y_1730_, v___x_1748_, v___x_1749_, v___y_1732_, v___y_1733_, v___y_1734_, v___y_1735_, v___y_1736_, v___y_1737_, v___y_1738_, v___y_1739_, lean_box(0));
return v___x_1750_;
}
else
{
lean_object* v___x_1751_; 
lean_dec_ref(v___y_1733_);
lean_dec_ref(v___y_1732_);
lean_dec_ref(v___y_1730_);
v___x_1751_ = l___private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter___redArg(v___x_1746_, v___x_1741_, v___f_1745_, v___y_1734_, v___y_1735_, v___y_1736_, v___y_1737_, v___y_1738_, v___y_1739_);
return v___x_1751_;
}
}
else
{
lean_object* v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; 
lean_dec_ref(v___y_1728_);
v___x_1752_ = lean_apply_1(v___y_1729_, lean_box(0));
v___x_1753_ = lean_box(v___x_1741_);
lean_inc_ref(v___y_1738_);
lean_inc(v___y_1737_);
lean_inc(v___y_1736_);
lean_inc(v___y_1735_);
v___x_1754_ = lean_apply_11(v___y_1730_, v___x_1752_, v___x_1753_, v___y_1732_, v___y_1733_, v___y_1734_, v___y_1735_, v___y_1736_, v___y_1737_, v___y_1738_, v___y_1739_, lean_box(0));
return v___x_1754_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___lam__4___boxed(lean_object* v_00_u03b1_1755_, lean_object* v_00_u03b2_1756_, lean_object* v___y_1757_, lean_object* v___y_1758_, lean_object* v___y_1759_, lean_object* v___y_1760_, lean_object* v___y_1761_, lean_object* v___y_1762_, lean_object* v___y_1763_, lean_object* v___y_1764_, lean_object* v___y_1765_, lean_object* v___y_1766_, lean_object* v___y_1767_, lean_object* v___y_1768_, lean_object* v___y_1769_){
_start:
{
uint8_t v___y_492__boxed_1770_; lean_object* v_res_1771_; 
v___y_492__boxed_1770_ = lean_unbox(v___y_1760_);
v_res_1771_ = l_Lake_instMonadWaitTaskJobK___redArg___lam__4(v_00_u03b1_1755_, v_00_u03b2_1756_, v___y_1757_, v___y_1758_, v___y_1759_, v___y_492__boxed_1770_, v___y_1761_, v___y_1762_, v___y_1763_, v___y_1764_, v___y_1765_, v___y_1766_, v___y_1767_, v___y_1768_);
lean_dec_ref(v___y_1767_);
lean_dec(v___y_1766_);
lean_dec(v___y_1765_);
lean_dec(v___y_1764_);
return v_res_1771_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg(){
_start:
{
lean_object* v___x_1778_; 
v___x_1778_ = ((lean_object*)(l_Lake_instMonadWaitTaskJobK___redArg___closed__2));
return v___x_1778_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK___redArg___boxed(lean_object* v___dummy_1779_){
_start:
{
lean_object* v_res_1780_; 
v_res_1780_ = l_Lake_instMonadWaitTaskJobK___redArg();
return v_res_1780_;
}
}
static lean_object* _init_l_Lake_instMonadWaitTaskJobK___closed__0(void){
_start:
{
lean_object* v___x_1781_; 
v___x_1781_ = l_Lake_instMonadWaitTaskJobK___redArg();
return v___x_1781_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskJobK(lean_object* v_00_u03c1_1782_){
_start:
{
lean_object* v___x_1783_; 
v___x_1783_ = lean_obj_once(&l_Lake_instMonadWaitTaskJobK___closed__0, &l_Lake_instMonadWaitTaskJobK___closed__0_once, _init_l_Lake_instMonadWaitTaskJobK___closed__0);
return v___x_1783_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK___redArg___lam__0(lean_object* v_00_u03b2_1790_, lean_object* v_x_1791_, uint8_t v___y_1792_, lean_object* v___y_1793_, lean_object* v___y_1794_, lean_object* v___y_1795_, lean_object* v___y_1796_, lean_object* v___y_1797_, lean_object* v___y_1798_, lean_object* v___y_1799_, lean_object* v___y_1800_){
_start:
{
lean_object* v___x_1802_; lean_object* v___x_1803_; 
v___x_1802_ = lean_box(v___y_1792_);
lean_inc_ref(v___y_1799_);
lean_inc(v___y_1798_);
lean_inc(v___y_1797_);
lean_inc(v___y_1796_);
v___x_1803_ = lean_apply_10(v_x_1791_, v___x_1802_, v___y_1793_, v___y_1794_, v___y_1795_, v___y_1796_, v___y_1797_, v___y_1798_, v___y_1799_, v___y_1800_, lean_box(0));
return v___x_1803_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK___redArg___lam__0___boxed(lean_object* v_00_u03b2_1804_, lean_object* v_x_1805_, lean_object* v___y_1806_, lean_object* v___y_1807_, lean_object* v___y_1808_, lean_object* v___y_1809_, lean_object* v___y_1810_, lean_object* v___y_1811_, lean_object* v___y_1812_, lean_object* v___y_1813_, lean_object* v___y_1814_, lean_object* v___y_1815_){
_start:
{
uint8_t v___y_57__boxed_1816_; lean_object* v_res_1817_; 
v___y_57__boxed_1816_ = lean_unbox(v___y_1806_);
v_res_1817_ = l_Lake_instMonadJobKJobK___redArg___lam__0(v_00_u03b2_1804_, v_x_1805_, v___y_57__boxed_1816_, v___y_1807_, v___y_1808_, v___y_1809_, v___y_1810_, v___y_1811_, v___y_1812_, v___y_1813_, v___y_1814_);
lean_dec_ref(v___y_1813_);
lean_dec(v___y_1812_);
lean_dec(v___y_1811_);
lean_dec(v___y_1810_);
return v_res_1817_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK___redArg___lam__1(lean_object* v_00_u03b1_1818_, lean_object* v_00_u03b2_1819_, lean_object* v_x_1820_, uint8_t v___y_1821_, lean_object* v___y_1822_, lean_object* v___y_1823_, lean_object* v___y_1824_, lean_object* v___y_1825_, lean_object* v___y_1826_, lean_object* v___y_1827_, lean_object* v___y_1828_, lean_object* v___y_1829_){
_start:
{
lean_object* v___x_1831_; lean_object* v___x_1832_; 
v___x_1831_ = lean_box(v___y_1821_);
lean_inc_ref(v___y_1828_);
lean_inc(v___y_1827_);
lean_inc(v___y_1826_);
lean_inc(v___y_1825_);
v___x_1832_ = lean_apply_10(v_x_1820_, v___x_1831_, v___y_1822_, v___y_1823_, v___y_1824_, v___y_1825_, v___y_1826_, v___y_1827_, v___y_1828_, v___y_1829_, lean_box(0));
return v___x_1832_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK___redArg___lam__1___boxed(lean_object* v_00_u03b1_1833_, lean_object* v_00_u03b2_1834_, lean_object* v_x_1835_, lean_object* v___y_1836_, lean_object* v___y_1837_, lean_object* v___y_1838_, lean_object* v___y_1839_, lean_object* v___y_1840_, lean_object* v___y_1841_, lean_object* v___y_1842_, lean_object* v___y_1843_, lean_object* v___y_1844_, lean_object* v___y_1845_){
_start:
{
uint8_t v___y_95__boxed_1846_; lean_object* v_res_1847_; 
v___y_95__boxed_1846_ = lean_unbox(v___y_1836_);
v_res_1847_ = l_Lake_instMonadJobKJobK___redArg___lam__1(v_00_u03b1_1833_, v_00_u03b2_1834_, v_x_1835_, v___y_95__boxed_1846_, v___y_1837_, v___y_1838_, v___y_1839_, v___y_1840_, v___y_1841_, v___y_1842_, v___y_1843_, v___y_1844_);
lean_dec_ref(v___y_1843_);
lean_dec(v___y_1842_);
lean_dec(v___y_1841_);
lean_dec(v___y_1840_);
return v_res_1847_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK___redArg(){
_start:
{
lean_object* v___x_1854_; 
v___x_1854_ = ((lean_object*)(l_Lake_instMonadJobKJobK___redArg___closed__2));
return v___x_1854_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK___redArg___boxed(lean_object* v___dummy_1855_){
_start:
{
lean_object* v_res_1856_; 
v_res_1856_ = l_Lake_instMonadJobKJobK___redArg();
return v_res_1856_;
}
}
static lean_object* _init_l_Lake_instMonadJobKJobK___closed__0(void){
_start:
{
lean_object* v___x_1857_; 
v___x_1857_ = l_Lake_instMonadJobKJobK___redArg();
return v___x_1857_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadJobKJobK(lean_object* v_00_u03c1_1858_){
_start:
{
lean_object* v___x_1859_; 
v___x_1859_ = lean_obj_once(&l_Lake_instMonadJobKJobK___closed__0, &l_Lake_instMonadJobKJobK___closed__0_once, _init_l_Lake_instMonadJobKJobK___closed__0);
return v___x_1859_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapK___redArg___lam__1(lean_object* v_f_1861_, lean_object* v___f_1862_, lean_object* v_inst_1863_, lean_object* v_a_1864_, lean_object* v___y_1865_, lean_object* v___y_1866_, lean_object* v___y_1867_, lean_object* v___y_1868_, lean_object* v___y_1869_, lean_object* v___y_1870_){
_start:
{
uint8_t v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; 
v___x_1872_ = 0;
v___x_1873_ = ((lean_object*)(l_Lake_Job_mapK___redArg___lam__1___closed__0));
v___x_1874_ = lean_box(v___x_1872_);
lean_inc_ref(v___y_1869_);
lean_inc(v___y_1868_);
lean_inc(v___y_1867_);
lean_inc(v___y_1866_);
v___x_1875_ = lean_apply_11(v_f_1861_, v_a_1864_, v___x_1874_, v___x_1873_, v___f_1862_, v___y_1865_, v___y_1866_, v___y_1867_, v___y_1868_, v___y_1869_, v___y_1870_, lean_box(0));
if (lean_obj_tag(v___x_1875_) == 0)
{
lean_object* v_a_1876_; lean_object* v_a_1877_; lean_object* v___x_1879_; uint8_t v_isShared_1880_; uint8_t v_isSharedCheck_1886_; 
v_a_1876_ = lean_ctor_get(v___x_1875_, 0);
v_a_1877_ = lean_ctor_get(v___x_1875_, 1);
v_isSharedCheck_1886_ = !lean_is_exclusive(v___x_1875_);
if (v_isSharedCheck_1886_ == 0)
{
v___x_1879_ = v___x_1875_;
v_isShared_1880_ = v_isSharedCheck_1886_;
goto v_resetjp_1878_;
}
else
{
lean_inc(v_a_1877_);
lean_inc(v_a_1876_);
lean_dec(v___x_1875_);
v___x_1879_ = lean_box(0);
v_isShared_1880_ = v_isSharedCheck_1886_;
goto v_resetjp_1878_;
}
v_resetjp_1878_:
{
lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1884_; 
v___x_1881_ = ((lean_object*)(l_panic___at___00__private_Lake_Build_Job_Cont_0__Lake_JobK_continueAfter_spec__0___closed__0));
v___x_1882_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1882_, 0, v_a_1876_);
lean_ctor_set(v___x_1882_, 1, v_inst_1863_);
lean_ctor_set(v___x_1882_, 2, v___x_1881_);
lean_ctor_set_uint8(v___x_1882_, sizeof(void*)*3, v___x_1872_);
if (v_isShared_1880_ == 0)
{
lean_ctor_set(v___x_1879_, 0, v___x_1882_);
v___x_1884_ = v___x_1879_;
goto v_reusejp_1883_;
}
else
{
lean_object* v_reuseFailAlloc_1885_; 
v_reuseFailAlloc_1885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1885_, 0, v___x_1882_);
lean_ctor_set(v_reuseFailAlloc_1885_, 1, v_a_1877_);
v___x_1884_ = v_reuseFailAlloc_1885_;
goto v_reusejp_1883_;
}
v_reusejp_1883_:
{
return v___x_1884_;
}
}
}
else
{
lean_object* v_a_1887_; lean_object* v_a_1888_; lean_object* v___x_1890_; uint8_t v_isShared_1891_; uint8_t v_isSharedCheck_1895_; 
lean_dec(v_inst_1863_);
v_a_1887_ = lean_ctor_get(v___x_1875_, 0);
v_a_1888_ = lean_ctor_get(v___x_1875_, 1);
v_isSharedCheck_1895_ = !lean_is_exclusive(v___x_1875_);
if (v_isSharedCheck_1895_ == 0)
{
v___x_1890_ = v___x_1875_;
v_isShared_1891_ = v_isSharedCheck_1895_;
goto v_resetjp_1889_;
}
else
{
lean_inc(v_a_1888_);
lean_inc(v_a_1887_);
lean_dec(v___x_1875_);
v___x_1890_ = lean_box(0);
v_isShared_1891_ = v_isSharedCheck_1895_;
goto v_resetjp_1889_;
}
v_resetjp_1889_:
{
lean_object* v___x_1893_; 
if (v_isShared_1891_ == 0)
{
v___x_1893_ = v___x_1890_;
goto v_reusejp_1892_;
}
else
{
lean_object* v_reuseFailAlloc_1894_; 
v_reuseFailAlloc_1894_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1894_, 0, v_a_1887_);
lean_ctor_set(v_reuseFailAlloc_1894_, 1, v_a_1888_);
v___x_1893_ = v_reuseFailAlloc_1894_;
goto v_reusejp_1892_;
}
v_reusejp_1892_:
{
return v___x_1893_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapK___redArg___lam__1___boxed(lean_object* v_f_1896_, lean_object* v___f_1897_, lean_object* v_inst_1898_, lean_object* v_a_1899_, lean_object* v___y_1900_, lean_object* v___y_1901_, lean_object* v___y_1902_, lean_object* v___y_1903_, lean_object* v___y_1904_, lean_object* v___y_1905_, lean_object* v___y_1906_){
_start:
{
lean_object* v_res_1907_; 
v_res_1907_ = l_Lake_Job_mapK___redArg___lam__1(v_f_1896_, v___f_1897_, v_inst_1898_, v_a_1899_, v___y_1900_, v___y_1901_, v___y_1902_, v___y_1903_, v___y_1904_, v___y_1905_);
lean_dec_ref(v___y_1904_);
lean_dec(v___y_1903_);
lean_dec(v___y_1902_);
lean_dec(v___y_1901_);
return v_res_1907_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapK___redArg(lean_object* v_inst_1908_, lean_object* v_self_1909_, lean_object* v_f_1910_, lean_object* v_prio_1911_, uint8_t v_sync_1912_, lean_object* v_a_1913_, lean_object* v_a_1914_, lean_object* v_a_1915_, lean_object* v_a_1916_, lean_object* v_a_1917_, lean_object* v_a_1918_){
_start:
{
lean_object* v___f_1920_; lean_object* v___f_1921_; lean_object* v___x_1922_; 
v___f_1920_ = ((lean_object*)(l_Lake_JobK_block___redArg___closed__1));
lean_inc(v_inst_1908_);
v___f_1921_ = lean_alloc_closure((void*)(l_Lake_Job_mapK___redArg___lam__1___boxed), 11, 3);
lean_closure_set(v___f_1921_, 0, v_f_1910_);
lean_closure_set(v___f_1921_, 1, v___f_1920_);
lean_closure_set(v___f_1921_, 2, v_inst_1908_);
v___x_1922_ = l_Lake_Job_bindM___redArg(v_inst_1908_, v_self_1909_, v___f_1921_, v_prio_1911_, v_sync_1912_, v_a_1913_, v_a_1914_, v_a_1915_, v_a_1916_, v_a_1917_, v_a_1918_);
return v___x_1922_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapK___redArg___boxed(lean_object* v_inst_1923_, lean_object* v_self_1924_, lean_object* v_f_1925_, lean_object* v_prio_1926_, lean_object* v_sync_1927_, lean_object* v_a_1928_, lean_object* v_a_1929_, lean_object* v_a_1930_, lean_object* v_a_1931_, lean_object* v_a_1932_, lean_object* v_a_1933_, lean_object* v_a_1934_){
_start:
{
uint8_t v_sync_boxed_1935_; lean_object* v_res_1936_; 
v_sync_boxed_1935_ = lean_unbox(v_sync_1927_);
v_res_1936_ = l_Lake_Job_mapK___redArg(v_inst_1923_, v_self_1924_, v_f_1925_, v_prio_1926_, v_sync_boxed_1935_, v_a_1928_, v_a_1929_, v_a_1930_, v_a_1931_, v_a_1932_, v_a_1933_);
lean_dec_ref(v_a_1933_);
lean_dec_ref(v_a_1932_);
lean_dec(v_a_1931_);
lean_dec(v_a_1930_);
lean_dec(v_a_1929_);
return v_res_1936_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapK(lean_object* v_00_u03b2_1937_, lean_object* v_00_u03b1_1938_, lean_object* v_inst_1939_, lean_object* v_self_1940_, lean_object* v_f_1941_, lean_object* v_prio_1942_, uint8_t v_sync_1943_, lean_object* v_a_1944_, lean_object* v_a_1945_, lean_object* v_a_1946_, lean_object* v_a_1947_, lean_object* v_a_1948_, lean_object* v_a_1949_){
_start:
{
lean_object* v___x_1951_; 
v___x_1951_ = l_Lake_Job_mapK___redArg(v_inst_1939_, v_self_1940_, v_f_1941_, v_prio_1942_, v_sync_1943_, v_a_1944_, v_a_1945_, v_a_1946_, v_a_1947_, v_a_1948_, v_a_1949_);
return v___x_1951_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapK___boxed(lean_object* v_00_u03b2_1952_, lean_object* v_00_u03b1_1953_, lean_object* v_inst_1954_, lean_object* v_self_1955_, lean_object* v_f_1956_, lean_object* v_prio_1957_, lean_object* v_sync_1958_, lean_object* v_a_1959_, lean_object* v_a_1960_, lean_object* v_a_1961_, lean_object* v_a_1962_, lean_object* v_a_1963_, lean_object* v_a_1964_, lean_object* v_a_1965_){
_start:
{
uint8_t v_sync_boxed_1966_; lean_object* v_res_1967_; 
v_sync_boxed_1966_ = lean_unbox(v_sync_1958_);
v_res_1967_ = l_Lake_Job_mapK(v_00_u03b2_1952_, v_00_u03b1_1953_, v_inst_1954_, v_self_1955_, v_f_1956_, v_prio_1957_, v_sync_boxed_1966_, v_a_1959_, v_a_1960_, v_a_1961_, v_a_1962_, v_a_1963_, v_a_1964_);
lean_dec_ref(v_a_1964_);
lean_dec_ref(v_a_1963_);
lean_dec(v_a_1962_);
lean_dec(v_a_1961_);
lean_dec(v_a_1960_);
return v_res_1967_;
}
}
lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_BuildSlots(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Job_Cont(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_BuildSlots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Job_Cont(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* initialize_Lake_Util_BuildSlots(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Job_Cont(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_BuildSlots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Cont(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Job_Cont(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Job_Cont(builtin);
}
#ifdef __cplusplus
}
#endif
