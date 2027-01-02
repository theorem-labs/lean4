// Lean compiler output
// Module: Lake.Build.Job.Monad
// Imports: public import Lake.Build.Fetch public import Init.Task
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* lean_task_pure(lean_object*);
extern lean_object* l_Lake_instDataKindUnit;
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Task_mapList___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_JobState_merge(lean_object*, lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_task_bind(lean_object*, lean_object*, lean_object*, uint8_t);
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
lean_object* lean_io_wait(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lake_BuildTrace_mix(lean_object*, lean_object*);
extern lean_object* l_ByteArray_empty;
uint8_t l_IO_CancelToken_isSet(lean_object*);
lean_object* lean_io_bind_task(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_mk(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Array_shrink___redArg(lean_object*, lean_object*);
lean_object* l_Lake_pushLogEntry(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EquipT_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_foldrTR___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lake_JobAction_merge(uint8_t, uint8_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
uint8_t l_Lake_isCanceledFetch(lean_object*, lean_object*);
lean_object* l_instMonadBaseIO___aux__5___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonadStateOfOfPure___redArg(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Array_push___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_map_task(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_StateRefT_x27_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadLift___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadStateOfOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadStateOfOfMonadLift___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_instMonadBaseIO;
lean_object* l_Lake_EStateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instFunctor___redArg(lean_object*);
lean_object* l_Lake_EStateT_instPure___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lake_EquipT_instMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_ofFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_ofFn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_ofFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_ofFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_toFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_toFn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_toFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_toFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMonadStateOfJobStateJobM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadBaseIO___aux__5___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadStateOfJobStateJobM___closed__0 = (const lean_object*)&l_Lake_instMonadStateOfJobStateJobM___closed__0_value;
static lean_once_cell_t l_Lake_instMonadStateOfJobStateJobM___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instMonadStateOfJobStateJobM___closed__1;
static const lean_closure_object l_Lake_instMonadStateOfJobStateJobM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_EquipT_lift___boxed, .m_arity = 5, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_instMonadStateOfJobStateJobM___closed__2 = (const lean_object*)&l_Lake_instMonadStateOfJobStateJobM___closed__2_value;
static const lean_closure_object l_Lake_instMonadStateOfJobStateJobM___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ReaderT_instMonadLift___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadStateOfJobStateJobM___closed__3 = (const lean_object*)&l_Lake_instMonadStateOfJobStateJobM___closed__3_value;
static const lean_closure_object l_Lake_instMonadStateOfJobStateJobM___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_lift___boxed, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_instMonadStateOfJobStateJobM___closed__4 = (const lean_object*)&l_Lake_instMonadStateOfJobStateJobM___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_instMonadStateOfJobStateJobM;
LEAN_EXPORT lean_object* l_Lake_instMonadStateOfLogJobM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStateOfLogJobM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStateOfLogJobM___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStateOfLogJobM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStateOfLogJobM___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStateOfLogJobM___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMonadStateOfLogJobM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMonadStateOfLogJobM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadStateOfLogJobM___closed__0 = (const lean_object*)&l_Lake_instMonadStateOfLogJobM___closed__0_value;
static const lean_closure_object l_Lake_instMonadStateOfLogJobM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMonadStateOfLogJobM___lam__1___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadStateOfLogJobM___closed__1 = (const lean_object*)&l_Lake_instMonadStateOfLogJobM___closed__1_value;
static const lean_closure_object l_Lake_instMonadStateOfLogJobM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMonadStateOfLogJobM___lam__2___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadStateOfLogJobM___closed__2 = (const lean_object*)&l_Lake_instMonadStateOfLogJobM___closed__2_value;
static const lean_ctor_object l_Lake_instMonadStateOfLogJobM___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instMonadStateOfLogJobM___closed__0_value),((lean_object*)&l_Lake_instMonadStateOfLogJobM___closed__1_value),((lean_object*)&l_Lake_instMonadStateOfLogJobM___closed__2_value)}};
static const lean_object* l_Lake_instMonadStateOfLogJobM___closed__3 = (const lean_object*)&l_Lake_instMonadStateOfLogJobM___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_instMonadStateOfLogJobM = (const lean_object*)&l_Lake_instMonadStateOfLogJobM___closed__3_value;
static const lean_closure_object l_Lake_instMonadLogJobM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_pushLogEntry, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instMonadStateOfLogJobM___closed__3_value)} };
static const lean_object* l_Lake_instMonadLogJobM___closed__0 = (const lean_object*)&l_Lake_instMonadLogJobM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMonadLogJobM = (const lean_object*)&l_Lake_instMonadLogJobM___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instMonadErrorJobM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadErrorJobM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMonadErrorJobM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMonadErrorJobM___lam__0___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadErrorJobM___closed__0 = (const lean_object*)&l_Lake_instMonadErrorJobM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMonadErrorJobM = (const lean_object*)&l_Lake_instMonadErrorJobM___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instAlternativeJobM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeJobM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeJobM___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeJobM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instAlternativeJobM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instAlternativeJobM___lam__0___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instAlternativeJobM___closed__0 = (const lean_object*)&l_Lake_instAlternativeJobM___closed__0_value;
static const lean_closure_object l_Lake_instAlternativeJobM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instAlternativeJobM___lam__1___boxed, .m_arity = 10, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instAlternativeJobM___closed__1 = (const lean_object*)&l_Lake_instAlternativeJobM___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_instAlternativeJobM;
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLogIOJobM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLogIOJobM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMonadLiftLogIOJobM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMonadLiftLogIOJobM___lam__0___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadLiftLogIOJobM___closed__0 = (const lean_object*)&l_Lake_instMonadLiftLogIOJobM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMonadLiftLogIOJobM = (const lean_object*)&l_Lake_instMonadLiftLogIOJobM___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_updateAction___redArg(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_updateAction___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_updateAction(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_updateAction___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getTrace___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getTrace___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setTrace___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setTrace___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_newTrace___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_newTrace___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_newTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_newTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_modifyTrace___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_modifyTrace___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_modifyTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_modifyTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setTraceCaption___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setTraceCaption___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setTraceCaption(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setTraceCaption___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_takeTrace___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l_Lake_takeTrace___redArg___closed__0 = (const lean_object*)&l_Lake_takeTrace___redArg___closed__0_value;
static lean_once_cell_t l_Lake_takeTrace___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_takeTrace___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lake_takeTrace___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeTrace___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_swapTrace___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_swapTrace___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_swapTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_swapTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addTrace___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addTrace___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addSubTrace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addSubTrace___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addSubTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addSubTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SpawnM_ofFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SpawnM_ofFn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SpawnM_ofFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SpawnM_ofFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SpawnM_toFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SpawnM_toFn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SpawnM_toFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SpawnM_toFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_runSpawnM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_runSpawnM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_runSpawnM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_runSpawnM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMonadLiftSpawnMJobM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobM_runSpawnM___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadLiftSpawnMJobM___closed__0 = (const lean_object*)&l_Lake_instMonadLiftSpawnMJobM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMonadLiftSpawnMJobM = (const lean_object*)&l_Lake_instMonadLiftSpawnMJobM___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_FetchM_runJobM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_FetchM_runJobM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_FetchM_runJobM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_FetchM_runJobM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMonadLiftJobMFetchM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_FetchM_runJobM___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadLiftJobMFetchM___closed__0 = (const lean_object*)&l_Lake_instMonadLiftJobMFetchM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMonadLiftJobMFetchM = (const lean_object*)&l_Lake_instMonadLiftJobMFetchM___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_JobM_runFetchM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_runFetchM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_runFetchM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_runFetchM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMonadLiftFetchMJobM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobM_runFetchM___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadLiftFetchMJobM___closed__0 = (const lean_object*)&l_Lake_instMonadLiftFetchMJobM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMonadLiftFetchMJobM = (const lean_object*)&l_Lake_instMonadLiftFetchMJobM___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindTask___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindTask___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindTask___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindTask(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_panic___at___00Lake_Job_sync_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_panic___at___00Lake_Job_sync_spec__0___closed__0 = (const lean_object*)&l_panic___at___00Lake_Job_sync_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00Lake_Job_sync_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_sync___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_sync___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_sync___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_sync___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Job_sync___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Job_sync___redArg___closed__0;
static const lean_array_object l_Lake_Job_sync___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Job_sync___redArg___closed__1 = (const lean_object*)&l_Lake_Job_sync___redArg___closed__1_value;
static lean_once_cell_t l_Lake_Job_sync___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Job_sync___redArg___closed__2;
static const lean_string_object l_Lake_Job_sync___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "stdout/stderr:\n"};
static const lean_object* l_Lake_Job_sync___redArg___closed__3 = (const lean_object*)&l_Lake_Job_sync___redArg___closed__3_value;
static const lean_string_object l_Lake_Job_sync___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Init.Data.String.Basic"};
static const lean_object* l_Lake_Job_sync___redArg___closed__4 = (const lean_object*)&l_Lake_Job_sync___redArg___closed__4_value;
static const lean_string_object l_Lake_Job_sync___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "String.fromUTF8!"};
static const lean_object* l_Lake_Job_sync___redArg___closed__5 = (const lean_object*)&l_Lake_Job_sync___redArg___closed__5_value;
static const lean_string_object l_Lake_Job_sync___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid UTF-8 string"};
static const lean_object* l_Lake_Job_sync___redArg___closed__6 = (const lean_object*)&l_Lake_Job_sync___redArg___closed__6_value;
static lean_once_cell_t l_Lake_Job_sync___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Job_sync___redArg___closed__7;
LEAN_EXPORT lean_object* l_Lake_Job_sync___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_sync___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_sync(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_sync___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_async___redArg___lam__1(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_async___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_async___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_async___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_async(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_async___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_wait___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_wait___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_wait(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_wait___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_wait_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_wait_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_wait_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_wait_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__5(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Job_await___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_await___redArg___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_await___redArg___closed__0 = (const lean_object*)&l_Lake_Job_await___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_await(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_cancelJob___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_cancelJob___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_cancelJob(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_cancelJob___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_instMonadAwaitCanceledJobM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_instMonadAwaitCanceledJobM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Job_instMonadAwaitCanceledJobM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_instMonadAwaitCanceledJobM___lam__0___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_instMonadAwaitCanceledJobM___closed__0 = (const lean_object*)&l_Lake_Job_instMonadAwaitCanceledJobM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Job_instMonadAwaitCanceledJobM = (const lean_object*)&l_Lake_Job_instMonadAwaitCanceledJobM___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Job_waitUnlessCanceled_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_waitUnlessCanceled_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_waitUnlessCanceled_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_waitUnlessCanceled_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "canceled after earlier build failure"};
static const lean_object* l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult___redArg___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobResult_after___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobResult_after(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapM___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_bindM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipResults___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipResults(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_add___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_add___redArg___lam__1(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_add___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_add___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_add(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mix___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mix___redArg___lam__1(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mix___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mix___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mix(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___redArg___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Job_zipWithAll___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_zipWithAll___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_zipWithAll___redArg___closed__0 = (const lean_object*)&l_Lake_Job_zipWithAll___redArg___closed__0_value;
static const lean_closure_object l_Lake_Job_zipWithAll___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_Job_zipWithAll___redArg___closed__1 = (const lean_object*)&l_Lake_Job_zipWithAll___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Job_zipWithAllRight___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_zipWithAllRight___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_zipWithAllRight___redArg___closed__0 = (const lean_object*)&l_Lake_Job_zipWithAllRight___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mixList___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mixList___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___closed__0 = (const lean_object*)&l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Job_mixList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_mixList___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_mixList___redArg___closed__0 = (const lean_object*)&l_Lake_Job_mixList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Job_mixList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mixList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mixArray___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mixArray___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Job_mixArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_mixArray___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_mixArray___redArg___closed__0 = (const lean_object*)&l_Lake_Job_mixArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Job_mixArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mixArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_collectList___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Job_collectList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_collectList___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_collectList___redArg___closed__0 = (const lean_object*)&l_Lake_Job_collectList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Job_collectList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_collectList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Job_collectArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_push___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_Job_collectArray___redArg___closed__0 = (const lean_object*)&l_Lake_Job_collectArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Job_collectArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_collectArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Monad_0__Lake_Job_collectVector_unsafe__1___redArg();
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Monad_0__Lake_Job_collectVector_unsafe__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Monad_0__Lake_Job_collectVector_unsafe__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_collectVector___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_collectVector___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_collectVector___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_collectVector___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_collectVector(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobM_ofFn___redArg(lean_object* v_f_1_, lean_object* v_a_2_, lean_object* v_a_3_, lean_object* v_a_4_, lean_object* v_a_5_, lean_object* v_a_6_, lean_object* v_a_7_){
_start:
{
lean_object* v___x_9_; 
lean_inc_ref(v_a_6_);
lean_inc(v_a_5_);
lean_inc(v_a_4_);
lean_inc(v_a_3_);
v___x_9_ = lean_apply_7(v_f_1_, v_a_2_, v_a_3_, v_a_4_, v_a_5_, v_a_6_, v_a_7_, lean_box(0));
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_ofFn___redArg___boxed(lean_object* v_f_10_, lean_object* v_a_11_, lean_object* v_a_12_, lean_object* v_a_13_, lean_object* v_a_14_, lean_object* v_a_15_, lean_object* v_a_16_, lean_object* v_a_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l_Lake_JobM_ofFn___redArg(v_f_10_, v_a_11_, v_a_12_, v_a_13_, v_a_14_, v_a_15_, v_a_16_);
lean_dec_ref(v_a_15_);
lean_dec(v_a_14_);
lean_dec(v_a_13_);
lean_dec(v_a_12_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_ofFn(lean_object* v_00_u03b1_19_, lean_object* v_f_20_, lean_object* v_a_21_, lean_object* v_a_22_, lean_object* v_a_23_, lean_object* v_a_24_, lean_object* v_a_25_, lean_object* v_a_26_){
_start:
{
lean_object* v___x_28_; 
lean_inc_ref(v_a_25_);
lean_inc(v_a_24_);
lean_inc(v_a_23_);
lean_inc(v_a_22_);
v___x_28_ = lean_apply_7(v_f_20_, v_a_21_, v_a_22_, v_a_23_, v_a_24_, v_a_25_, v_a_26_, lean_box(0));
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_ofFn___boxed(lean_object* v_00_u03b1_29_, lean_object* v_f_30_, lean_object* v_a_31_, lean_object* v_a_32_, lean_object* v_a_33_, lean_object* v_a_34_, lean_object* v_a_35_, lean_object* v_a_36_, lean_object* v_a_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = l_Lake_JobM_ofFn(v_00_u03b1_29_, v_f_30_, v_a_31_, v_a_32_, v_a_33_, v_a_34_, v_a_35_, v_a_36_);
lean_dec_ref(v_a_35_);
lean_dec(v_a_34_);
lean_dec(v_a_33_);
lean_dec(v_a_32_);
return v_res_38_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_toFn___redArg(lean_object* v_self_39_, lean_object* v_fetch_40_, lean_object* v_pkg_x3f_41_, lean_object* v_stack_42_, lean_object* v_store_43_, lean_object* v_ctx_44_, lean_object* v_s_45_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = lean_apply_7(v_self_39_, v_fetch_40_, v_pkg_x3f_41_, v_stack_42_, v_store_43_, v_ctx_44_, v_s_45_, lean_box(0));
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_toFn___redArg___boxed(lean_object* v_self_48_, lean_object* v_fetch_49_, lean_object* v_pkg_x3f_50_, lean_object* v_stack_51_, lean_object* v_store_52_, lean_object* v_ctx_53_, lean_object* v_s_54_, lean_object* v_a_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Lake_JobM_toFn___redArg(v_self_48_, v_fetch_49_, v_pkg_x3f_50_, v_stack_51_, v_store_52_, v_ctx_53_, v_s_54_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_toFn(lean_object* v_00_u03b1_57_, lean_object* v_self_58_, lean_object* v_fetch_59_, lean_object* v_pkg_x3f_60_, lean_object* v_stack_61_, lean_object* v_store_62_, lean_object* v_ctx_63_, lean_object* v_s_64_){
_start:
{
lean_object* v___x_66_; 
v___x_66_ = lean_apply_7(v_self_58_, v_fetch_59_, v_pkg_x3f_60_, v_stack_61_, v_store_62_, v_ctx_63_, v_s_64_, lean_box(0));
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_toFn___boxed(lean_object* v_00_u03b1_67_, lean_object* v_self_68_, lean_object* v_fetch_69_, lean_object* v_pkg_x3f_70_, lean_object* v_stack_71_, lean_object* v_store_72_, lean_object* v_ctx_73_, lean_object* v_s_74_, lean_object* v_a_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Lake_JobM_toFn(v_00_u03b1_67_, v_self_68_, v_fetch_69_, v_pkg_x3f_70_, v_stack_71_, v_store_72_, v_ctx_73_, v_s_74_);
return v_res_76_;
}
}
static lean_object* _init_l_Lake_instMonadStateOfJobStateJobM___closed__1(void){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_78_ = ((lean_object*)(l_Lake_instMonadStateOfJobStateJobM___closed__0));
v___x_79_ = l_Lake_EStateT_instMonadStateOfOfPure___redArg(v___x_78_);
return v___x_79_;
}
}
static lean_object* _init_l_Lake_instMonadStateOfJobStateJobM(void){
_start:
{
lean_object* v___x_83_; lean_object* v_get_84_; lean_object* v_set_85_; lean_object* v_modifyGet_86_; lean_object* v___x_87_; lean_object* v___f_88_; lean_object* v___x_89_; lean_object* v___f_90_; lean_object* v___f_91_; lean_object* v___x_92_; lean_object* v___f_93_; lean_object* v___f_94_; lean_object* v___x_95_; lean_object* v___f_96_; lean_object* v___f_97_; lean_object* v___x_98_; lean_object* v___f_99_; lean_object* v___f_100_; lean_object* v___x_101_; lean_object* v___f_102_; lean_object* v___f_103_; lean_object* v___x_104_; lean_object* v___x_105_; 
v___x_83_ = lean_obj_once(&l_Lake_instMonadStateOfJobStateJobM___closed__1, &l_Lake_instMonadStateOfJobStateJobM___closed__1_once, _init_l_Lake_instMonadStateOfJobStateJobM___closed__1);
v_get_84_ = lean_ctor_get(v___x_83_, 0);
v_set_85_ = lean_ctor_get(v___x_83_, 1);
v_modifyGet_86_ = lean_ctor_get(v___x_83_, 2);
v___x_87_ = ((lean_object*)(l_Lake_instMonadStateOfJobStateJobM___closed__2));
v___f_88_ = ((lean_object*)(l_Lake_instMonadStateOfJobStateJobM___closed__3));
v___x_89_ = ((lean_object*)(l_Lake_instMonadStateOfJobStateJobM___closed__4));
lean_inc(v_set_85_);
v___f_90_ = lean_alloc_closure((void*)(l_instMonadStateOfOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_90_, 0, v_set_85_);
lean_closure_set(v___f_90_, 1, v___f_88_);
lean_inc(v_modifyGet_86_);
v___f_91_ = lean_alloc_closure((void*)(l_instMonadStateOfOfMonadLift___redArg___lam__1), 4, 2);
lean_closure_set(v___f_91_, 0, v_modifyGet_86_);
lean_closure_set(v___f_91_, 1, v___f_88_);
lean_inc(v_get_84_);
v___x_92_ = lean_alloc_closure((void*)(l_ReaderT_instMonadLift___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___x_92_, 0, lean_box(0));
lean_closure_set(v___x_92_, 1, v_get_84_);
v___f_93_ = lean_alloc_closure((void*)(l_instMonadStateOfOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_93_, 0, v___f_90_);
lean_closure_set(v___f_93_, 1, v___x_89_);
v___f_94_ = lean_alloc_closure((void*)(l_instMonadStateOfOfMonadLift___redArg___lam__1), 4, 2);
lean_closure_set(v___f_94_, 0, v___f_91_);
lean_closure_set(v___f_94_, 1, v___x_89_);
v___x_95_ = lean_alloc_closure((void*)(l_StateRefT_x27_lift___boxed), 6, 5);
lean_closure_set(v___x_95_, 0, lean_box(0));
lean_closure_set(v___x_95_, 1, lean_box(0));
lean_closure_set(v___x_95_, 2, lean_box(0));
lean_closure_set(v___x_95_, 3, lean_box(0));
lean_closure_set(v___x_95_, 4, v___x_92_);
v___f_96_ = lean_alloc_closure((void*)(l_instMonadStateOfOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_96_, 0, v___f_93_);
lean_closure_set(v___f_96_, 1, v___f_88_);
v___f_97_ = lean_alloc_closure((void*)(l_instMonadStateOfOfMonadLift___redArg___lam__1), 4, 2);
lean_closure_set(v___f_97_, 0, v___f_94_);
lean_closure_set(v___f_97_, 1, v___f_88_);
v___x_98_ = lean_alloc_closure((void*)(l_ReaderT_instMonadLift___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___x_98_, 0, lean_box(0));
lean_closure_set(v___x_98_, 1, v___x_95_);
v___f_99_ = lean_alloc_closure((void*)(l_instMonadStateOfOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_99_, 0, v___f_96_);
lean_closure_set(v___f_99_, 1, v___f_88_);
v___f_100_ = lean_alloc_closure((void*)(l_instMonadStateOfOfMonadLift___redArg___lam__1), 4, 2);
lean_closure_set(v___f_100_, 0, v___f_97_);
lean_closure_set(v___f_100_, 1, v___f_88_);
v___x_101_ = lean_alloc_closure((void*)(l_ReaderT_instMonadLift___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___x_101_, 0, lean_box(0));
lean_closure_set(v___x_101_, 1, v___x_98_);
v___f_102_ = lean_alloc_closure((void*)(l_instMonadStateOfOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_102_, 0, v___f_99_);
lean_closure_set(v___f_102_, 1, v___x_87_);
v___f_103_ = lean_alloc_closure((void*)(l_instMonadStateOfOfMonadLift___redArg___lam__1), 4, 2);
lean_closure_set(v___f_103_, 0, v___f_100_);
lean_closure_set(v___f_103_, 1, v___x_87_);
v___x_104_ = lean_alloc_closure((void*)(l_Lake_EquipT_lift___boxed), 5, 4);
lean_closure_set(v___x_104_, 0, lean_box(0));
lean_closure_set(v___x_104_, 1, lean_box(0));
lean_closure_set(v___x_104_, 2, lean_box(0));
lean_closure_set(v___x_104_, 3, v___x_101_);
v___x_105_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_105_, 0, v___x_104_);
lean_ctor_set(v___x_105_, 1, v___f_102_);
lean_ctor_set(v___x_105_, 2, v___f_103_);
return v___x_105_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStateOfLogJobM___lam__0(lean_object* v___y_106_, lean_object* v___y_107_, lean_object* v___y_108_, lean_object* v___y_109_, lean_object* v___y_110_, lean_object* v___y_111_){
_start:
{
lean_object* v_log_113_; lean_object* v___x_114_; 
v_log_113_ = lean_ctor_get(v___y_111_, 0);
lean_inc_ref(v_log_113_);
v___x_114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_114_, 0, v_log_113_);
lean_ctor_set(v___x_114_, 1, v___y_111_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStateOfLogJobM___lam__0___boxed(lean_object* v___y_115_, lean_object* v___y_116_, lean_object* v___y_117_, lean_object* v___y_118_, lean_object* v___y_119_, lean_object* v___y_120_, lean_object* v___y_121_){
_start:
{
lean_object* v_res_122_; 
v_res_122_ = l_Lake_instMonadStateOfLogJobM___lam__0(v___y_115_, v___y_116_, v___y_117_, v___y_118_, v___y_119_, v___y_120_);
lean_dec_ref(v___y_119_);
lean_dec(v___y_118_);
lean_dec(v___y_117_);
lean_dec(v___y_116_);
lean_dec_ref(v___y_115_);
return v_res_122_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStateOfLogJobM___lam__1(lean_object* v_log_123_, lean_object* v___y_124_, lean_object* v___y_125_, lean_object* v___y_126_, lean_object* v___y_127_, lean_object* v___y_128_, lean_object* v___y_129_){
_start:
{
uint8_t v_action_131_; uint8_t v_wantsRebuild_132_; uint8_t v_canceled_133_; lean_object* v_trace_134_; lean_object* v_buildTime_135_; lean_object* v_slotPrio_136_; lean_object* v_slotWait_137_; uint8_t v_built_138_; lean_object* v___x_140_; uint8_t v_isShared_141_; uint8_t v_isSharedCheck_147_; 
v_action_131_ = lean_ctor_get_uint8(v___y_129_, sizeof(void*)*5);
v_wantsRebuild_132_ = lean_ctor_get_uint8(v___y_129_, sizeof(void*)*5 + 1);
v_canceled_133_ = lean_ctor_get_uint8(v___y_129_, sizeof(void*)*5 + 2);
v_trace_134_ = lean_ctor_get(v___y_129_, 1);
v_buildTime_135_ = lean_ctor_get(v___y_129_, 2);
v_slotPrio_136_ = lean_ctor_get(v___y_129_, 3);
v_slotWait_137_ = lean_ctor_get(v___y_129_, 4);
v_built_138_ = lean_ctor_get_uint8(v___y_129_, sizeof(void*)*5 + 3);
v_isSharedCheck_147_ = !lean_is_exclusive(v___y_129_);
if (v_isSharedCheck_147_ == 0)
{
lean_object* v_unused_148_; 
v_unused_148_ = lean_ctor_get(v___y_129_, 0);
lean_dec(v_unused_148_);
v___x_140_ = v___y_129_;
v_isShared_141_ = v_isSharedCheck_147_;
goto v_resetjp_139_;
}
else
{
lean_inc(v_slotWait_137_);
lean_inc(v_slotPrio_136_);
lean_inc(v_buildTime_135_);
lean_inc(v_trace_134_);
lean_dec(v___y_129_);
v___x_140_ = lean_box(0);
v_isShared_141_ = v_isSharedCheck_147_;
goto v_resetjp_139_;
}
v_resetjp_139_:
{
lean_object* v___x_142_; lean_object* v___x_144_; 
v___x_142_ = lean_box(0);
if (v_isShared_141_ == 0)
{
lean_ctor_set(v___x_140_, 0, v_log_123_);
v___x_144_ = v___x_140_;
goto v_reusejp_143_;
}
else
{
lean_object* v_reuseFailAlloc_146_; 
v_reuseFailAlloc_146_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_146_, 0, v_log_123_);
lean_ctor_set(v_reuseFailAlloc_146_, 1, v_trace_134_);
lean_ctor_set(v_reuseFailAlloc_146_, 2, v_buildTime_135_);
lean_ctor_set(v_reuseFailAlloc_146_, 3, v_slotPrio_136_);
lean_ctor_set(v_reuseFailAlloc_146_, 4, v_slotWait_137_);
lean_ctor_set_uint8(v_reuseFailAlloc_146_, sizeof(void*)*5, v_action_131_);
lean_ctor_set_uint8(v_reuseFailAlloc_146_, sizeof(void*)*5 + 1, v_wantsRebuild_132_);
lean_ctor_set_uint8(v_reuseFailAlloc_146_, sizeof(void*)*5 + 2, v_canceled_133_);
lean_ctor_set_uint8(v_reuseFailAlloc_146_, sizeof(void*)*5 + 3, v_built_138_);
v___x_144_ = v_reuseFailAlloc_146_;
goto v_reusejp_143_;
}
v_reusejp_143_:
{
lean_object* v___x_145_; 
v___x_145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_145_, 0, v___x_142_);
lean_ctor_set(v___x_145_, 1, v___x_144_);
return v___x_145_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStateOfLogJobM___lam__1___boxed(lean_object* v_log_149_, lean_object* v___y_150_, lean_object* v___y_151_, lean_object* v___y_152_, lean_object* v___y_153_, lean_object* v___y_154_, lean_object* v___y_155_, lean_object* v___y_156_){
_start:
{
lean_object* v_res_157_; 
v_res_157_ = l_Lake_instMonadStateOfLogJobM___lam__1(v_log_149_, v___y_150_, v___y_151_, v___y_152_, v___y_153_, v___y_154_, v___y_155_);
lean_dec_ref(v___y_154_);
lean_dec(v___y_153_);
lean_dec(v___y_152_);
lean_dec(v___y_151_);
lean_dec_ref(v___y_150_);
return v_res_157_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStateOfLogJobM___lam__2(lean_object* v_00_u03b1_158_, lean_object* v_f_159_, lean_object* v___y_160_, lean_object* v___y_161_, lean_object* v___y_162_, lean_object* v___y_163_, lean_object* v___y_164_, lean_object* v___y_165_){
_start:
{
lean_object* v_log_167_; uint8_t v_action_168_; uint8_t v_wantsRebuild_169_; uint8_t v_canceled_170_; lean_object* v_trace_171_; lean_object* v_buildTime_172_; lean_object* v_slotPrio_173_; lean_object* v_slotWait_174_; uint8_t v_built_175_; lean_object* v___x_177_; uint8_t v_isShared_178_; uint8_t v_isSharedCheck_192_; 
v_log_167_ = lean_ctor_get(v___y_165_, 0);
v_action_168_ = lean_ctor_get_uint8(v___y_165_, sizeof(void*)*5);
v_wantsRebuild_169_ = lean_ctor_get_uint8(v___y_165_, sizeof(void*)*5 + 1);
v_canceled_170_ = lean_ctor_get_uint8(v___y_165_, sizeof(void*)*5 + 2);
v_trace_171_ = lean_ctor_get(v___y_165_, 1);
v_buildTime_172_ = lean_ctor_get(v___y_165_, 2);
v_slotPrio_173_ = lean_ctor_get(v___y_165_, 3);
v_slotWait_174_ = lean_ctor_get(v___y_165_, 4);
v_built_175_ = lean_ctor_get_uint8(v___y_165_, sizeof(void*)*5 + 3);
v_isSharedCheck_192_ = !lean_is_exclusive(v___y_165_);
if (v_isSharedCheck_192_ == 0)
{
v___x_177_ = v___y_165_;
v_isShared_178_ = v_isSharedCheck_192_;
goto v_resetjp_176_;
}
else
{
lean_inc(v_slotWait_174_);
lean_inc(v_slotPrio_173_);
lean_inc(v_buildTime_172_);
lean_inc(v_trace_171_);
lean_inc(v_log_167_);
lean_dec(v___y_165_);
v___x_177_ = lean_box(0);
v_isShared_178_ = v_isSharedCheck_192_;
goto v_resetjp_176_;
}
v_resetjp_176_:
{
lean_object* v___x_179_; lean_object* v_fst_180_; lean_object* v_snd_181_; lean_object* v___x_183_; uint8_t v_isShared_184_; uint8_t v_isSharedCheck_191_; 
v___x_179_ = lean_apply_1(v_f_159_, v_log_167_);
v_fst_180_ = lean_ctor_get(v___x_179_, 0);
v_snd_181_ = lean_ctor_get(v___x_179_, 1);
v_isSharedCheck_191_ = !lean_is_exclusive(v___x_179_);
if (v_isSharedCheck_191_ == 0)
{
v___x_183_ = v___x_179_;
v_isShared_184_ = v_isSharedCheck_191_;
goto v_resetjp_182_;
}
else
{
lean_inc(v_snd_181_);
lean_inc(v_fst_180_);
lean_dec(v___x_179_);
v___x_183_ = lean_box(0);
v_isShared_184_ = v_isSharedCheck_191_;
goto v_resetjp_182_;
}
v_resetjp_182_:
{
lean_object* v___x_186_; 
if (v_isShared_178_ == 0)
{
lean_ctor_set(v___x_177_, 0, v_snd_181_);
v___x_186_ = v___x_177_;
goto v_reusejp_185_;
}
else
{
lean_object* v_reuseFailAlloc_190_; 
v_reuseFailAlloc_190_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_190_, 0, v_snd_181_);
lean_ctor_set(v_reuseFailAlloc_190_, 1, v_trace_171_);
lean_ctor_set(v_reuseFailAlloc_190_, 2, v_buildTime_172_);
lean_ctor_set(v_reuseFailAlloc_190_, 3, v_slotPrio_173_);
lean_ctor_set(v_reuseFailAlloc_190_, 4, v_slotWait_174_);
lean_ctor_set_uint8(v_reuseFailAlloc_190_, sizeof(void*)*5, v_action_168_);
lean_ctor_set_uint8(v_reuseFailAlloc_190_, sizeof(void*)*5 + 1, v_wantsRebuild_169_);
lean_ctor_set_uint8(v_reuseFailAlloc_190_, sizeof(void*)*5 + 2, v_canceled_170_);
lean_ctor_set_uint8(v_reuseFailAlloc_190_, sizeof(void*)*5 + 3, v_built_175_);
v___x_186_ = v_reuseFailAlloc_190_;
goto v_reusejp_185_;
}
v_reusejp_185_:
{
lean_object* v___x_188_; 
if (v_isShared_184_ == 0)
{
lean_ctor_set(v___x_183_, 1, v___x_186_);
v___x_188_ = v___x_183_;
goto v_reusejp_187_;
}
else
{
lean_object* v_reuseFailAlloc_189_; 
v_reuseFailAlloc_189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_189_, 0, v_fst_180_);
lean_ctor_set(v_reuseFailAlloc_189_, 1, v___x_186_);
v___x_188_ = v_reuseFailAlloc_189_;
goto v_reusejp_187_;
}
v_reusejp_187_:
{
return v___x_188_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStateOfLogJobM___lam__2___boxed(lean_object* v_00_u03b1_193_, lean_object* v_f_194_, lean_object* v___y_195_, lean_object* v___y_196_, lean_object* v___y_197_, lean_object* v___y_198_, lean_object* v___y_199_, lean_object* v___y_200_, lean_object* v___y_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l_Lake_instMonadStateOfLogJobM___lam__2(v_00_u03b1_193_, v_f_194_, v___y_195_, v___y_196_, v___y_197_, v___y_198_, v___y_199_, v___y_200_);
lean_dec_ref(v___y_199_);
lean_dec(v___y_198_);
lean_dec(v___y_197_);
lean_dec(v___y_196_);
lean_dec_ref(v___y_195_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorJobM___lam__0(lean_object* v_00_u03b1_214_, lean_object* v___y_215_, lean_object* v___y_216_, lean_object* v___y_217_, lean_object* v___y_218_, lean_object* v___y_219_, lean_object* v___y_220_, lean_object* v___y_221_){
_start:
{
lean_object* v_log_223_; uint8_t v_action_224_; uint8_t v_wantsRebuild_225_; uint8_t v_canceled_226_; lean_object* v_trace_227_; lean_object* v_buildTime_228_; lean_object* v_slotPrio_229_; lean_object* v_slotWait_230_; uint8_t v_built_231_; lean_object* v___x_233_; uint8_t v_isShared_234_; uint8_t v_isSharedCheck_243_; 
v_log_223_ = lean_ctor_get(v___y_221_, 0);
v_action_224_ = lean_ctor_get_uint8(v___y_221_, sizeof(void*)*5);
v_wantsRebuild_225_ = lean_ctor_get_uint8(v___y_221_, sizeof(void*)*5 + 1);
v_canceled_226_ = lean_ctor_get_uint8(v___y_221_, sizeof(void*)*5 + 2);
v_trace_227_ = lean_ctor_get(v___y_221_, 1);
v_buildTime_228_ = lean_ctor_get(v___y_221_, 2);
v_slotPrio_229_ = lean_ctor_get(v___y_221_, 3);
v_slotWait_230_ = lean_ctor_get(v___y_221_, 4);
v_built_231_ = lean_ctor_get_uint8(v___y_221_, sizeof(void*)*5 + 3);
v_isSharedCheck_243_ = !lean_is_exclusive(v___y_221_);
if (v_isSharedCheck_243_ == 0)
{
v___x_233_ = v___y_221_;
v_isShared_234_ = v_isSharedCheck_243_;
goto v_resetjp_232_;
}
else
{
lean_inc(v_slotWait_230_);
lean_inc(v_slotPrio_229_);
lean_inc(v_buildTime_228_);
lean_inc(v_trace_227_);
lean_inc(v_log_223_);
lean_dec(v___y_221_);
v___x_233_ = lean_box(0);
v_isShared_234_ = v_isSharedCheck_243_;
goto v_resetjp_232_;
}
v_resetjp_232_:
{
uint8_t v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_240_; 
v___x_235_ = 3;
v___x_236_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_236_, 0, v___y_215_);
lean_ctor_set_uint8(v___x_236_, sizeof(void*)*1, v___x_235_);
v___x_237_ = lean_array_get_size(v_log_223_);
v___x_238_ = lean_array_push(v_log_223_, v___x_236_);
if (v_isShared_234_ == 0)
{
lean_ctor_set(v___x_233_, 0, v___x_238_);
v___x_240_ = v___x_233_;
goto v_reusejp_239_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v___x_238_);
lean_ctor_set(v_reuseFailAlloc_242_, 1, v_trace_227_);
lean_ctor_set(v_reuseFailAlloc_242_, 2, v_buildTime_228_);
lean_ctor_set(v_reuseFailAlloc_242_, 3, v_slotPrio_229_);
lean_ctor_set(v_reuseFailAlloc_242_, 4, v_slotWait_230_);
lean_ctor_set_uint8(v_reuseFailAlloc_242_, sizeof(void*)*5, v_action_224_);
lean_ctor_set_uint8(v_reuseFailAlloc_242_, sizeof(void*)*5 + 1, v_wantsRebuild_225_);
lean_ctor_set_uint8(v_reuseFailAlloc_242_, sizeof(void*)*5 + 2, v_canceled_226_);
lean_ctor_set_uint8(v_reuseFailAlloc_242_, sizeof(void*)*5 + 3, v_built_231_);
v___x_240_ = v_reuseFailAlloc_242_;
goto v_reusejp_239_;
}
v_reusejp_239_:
{
lean_object* v___x_241_; 
v___x_241_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_241_, 0, v___x_237_);
lean_ctor_set(v___x_241_, 1, v___x_240_);
return v___x_241_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorJobM___lam__0___boxed(lean_object* v_00_u03b1_244_, lean_object* v___y_245_, lean_object* v___y_246_, lean_object* v___y_247_, lean_object* v___y_248_, lean_object* v___y_249_, lean_object* v___y_250_, lean_object* v___y_251_, lean_object* v___y_252_){
_start:
{
lean_object* v_res_253_; 
v_res_253_ = l_Lake_instMonadErrorJobM___lam__0(v_00_u03b1_244_, v___y_245_, v___y_246_, v___y_247_, v___y_248_, v___y_249_, v___y_250_, v___y_251_);
lean_dec_ref(v___y_250_);
lean_dec(v___y_249_);
lean_dec(v___y_248_);
lean_dec(v___y_247_);
lean_dec_ref(v___y_246_);
return v_res_253_;
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeJobM___lam__0(lean_object* v_00_u03b1_256_, lean_object* v___y_257_, lean_object* v___y_258_, lean_object* v___y_259_, lean_object* v___y_260_, lean_object* v___y_261_, lean_object* v___y_262_){
_start:
{
lean_object* v_log_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v_log_264_ = lean_ctor_get(v___y_262_, 0);
v___x_265_ = lean_array_get_size(v_log_264_);
v___x_266_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
lean_ctor_set(v___x_266_, 1, v___y_262_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeJobM___lam__0___boxed(lean_object* v_00_u03b1_267_, lean_object* v___y_268_, lean_object* v___y_269_, lean_object* v___y_270_, lean_object* v___y_271_, lean_object* v___y_272_, lean_object* v___y_273_, lean_object* v___y_274_){
_start:
{
lean_object* v_res_275_; 
v_res_275_ = l_Lake_instAlternativeJobM___lam__0(v_00_u03b1_267_, v___y_268_, v___y_269_, v___y_270_, v___y_271_, v___y_272_, v___y_273_);
lean_dec_ref(v___y_272_);
lean_dec(v___y_271_);
lean_dec(v___y_270_);
lean_dec(v___y_269_);
lean_dec_ref(v___y_268_);
return v_res_275_;
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeJobM___lam__1(lean_object* v_00_u03b1_276_, lean_object* v___y_277_, lean_object* v___y_278_, lean_object* v___y_279_, lean_object* v___y_280_, lean_object* v___y_281_, lean_object* v___y_282_, lean_object* v___y_283_, lean_object* v___y_284_){
_start:
{
lean_object* v___x_286_; 
lean_inc_ref(v___y_283_);
lean_inc(v___y_282_);
lean_inc(v___y_281_);
lean_inc(v___y_280_);
lean_inc_ref(v___y_279_);
v___x_286_ = lean_apply_7(v___y_277_, v___y_279_, v___y_280_, v___y_281_, v___y_282_, v___y_283_, v___y_284_, lean_box(0));
if (lean_obj_tag(v___x_286_) == 0)
{
lean_dec_ref(v___y_279_);
lean_dec_ref(v___y_278_);
return v___x_286_;
}
else
{
lean_object* v_a_287_; lean_object* v_a_288_; lean_object* v_log_289_; uint8_t v_action_290_; uint8_t v_wantsRebuild_291_; uint8_t v_canceled_292_; lean_object* v_trace_293_; lean_object* v_buildTime_294_; lean_object* v_slotPrio_295_; lean_object* v_slotWait_296_; uint8_t v_built_297_; lean_object* v___x_299_; uint8_t v_isShared_300_; uint8_t v_isSharedCheck_307_; 
v_a_287_ = lean_ctor_get(v___x_286_, 1);
lean_inc(v_a_287_);
v_a_288_ = lean_ctor_get(v___x_286_, 0);
lean_inc(v_a_288_);
lean_dec_ref_known(v___x_286_, 2);
v_log_289_ = lean_ctor_get(v_a_287_, 0);
v_action_290_ = lean_ctor_get_uint8(v_a_287_, sizeof(void*)*5);
v_wantsRebuild_291_ = lean_ctor_get_uint8(v_a_287_, sizeof(void*)*5 + 1);
v_canceled_292_ = lean_ctor_get_uint8(v_a_287_, sizeof(void*)*5 + 2);
v_trace_293_ = lean_ctor_get(v_a_287_, 1);
v_buildTime_294_ = lean_ctor_get(v_a_287_, 2);
v_slotPrio_295_ = lean_ctor_get(v_a_287_, 3);
v_slotWait_296_ = lean_ctor_get(v_a_287_, 4);
v_built_297_ = lean_ctor_get_uint8(v_a_287_, sizeof(void*)*5 + 3);
v_isSharedCheck_307_ = !lean_is_exclusive(v_a_287_);
if (v_isSharedCheck_307_ == 0)
{
v___x_299_ = v_a_287_;
v_isShared_300_ = v_isSharedCheck_307_;
goto v_resetjp_298_;
}
else
{
lean_inc(v_slotWait_296_);
lean_inc(v_slotPrio_295_);
lean_inc(v_buildTime_294_);
lean_inc(v_trace_293_);
lean_inc(v_log_289_);
lean_dec(v_a_287_);
v___x_299_ = lean_box(0);
v_isShared_300_ = v_isSharedCheck_307_;
goto v_resetjp_298_;
}
v_resetjp_298_:
{
lean_object* v___x_301_; lean_object* v___x_303_; 
v___x_301_ = l_Array_shrink___redArg(v_log_289_, v_a_288_);
lean_dec(v_a_288_);
if (v_isShared_300_ == 0)
{
lean_ctor_set(v___x_299_, 0, v___x_301_);
v___x_303_ = v___x_299_;
goto v_reusejp_302_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v___x_301_);
lean_ctor_set(v_reuseFailAlloc_306_, 1, v_trace_293_);
lean_ctor_set(v_reuseFailAlloc_306_, 2, v_buildTime_294_);
lean_ctor_set(v_reuseFailAlloc_306_, 3, v_slotPrio_295_);
lean_ctor_set(v_reuseFailAlloc_306_, 4, v_slotWait_296_);
lean_ctor_set_uint8(v_reuseFailAlloc_306_, sizeof(void*)*5, v_action_290_);
lean_ctor_set_uint8(v_reuseFailAlloc_306_, sizeof(void*)*5 + 1, v_wantsRebuild_291_);
lean_ctor_set_uint8(v_reuseFailAlloc_306_, sizeof(void*)*5 + 2, v_canceled_292_);
lean_ctor_set_uint8(v_reuseFailAlloc_306_, sizeof(void*)*5 + 3, v_built_297_);
v___x_303_ = v_reuseFailAlloc_306_;
goto v_reusejp_302_;
}
v_reusejp_302_:
{
lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_304_ = lean_box(0);
lean_inc_ref(v___y_283_);
lean_inc(v___y_282_);
lean_inc(v___y_281_);
lean_inc(v___y_280_);
v___x_305_ = lean_apply_8(v___y_278_, v___x_304_, v___y_279_, v___y_280_, v___y_281_, v___y_282_, v___y_283_, v___x_303_, lean_box(0));
return v___x_305_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeJobM___lam__1___boxed(lean_object* v_00_u03b1_308_, lean_object* v___y_309_, lean_object* v___y_310_, lean_object* v___y_311_, lean_object* v___y_312_, lean_object* v___y_313_, lean_object* v___y_314_, lean_object* v___y_315_, lean_object* v___y_316_, lean_object* v___y_317_){
_start:
{
lean_object* v_res_318_; 
v_res_318_ = l_Lake_instAlternativeJobM___lam__1(v_00_u03b1_308_, v___y_309_, v___y_310_, v___y_311_, v___y_312_, v___y_313_, v___y_314_, v___y_315_, v___y_316_);
lean_dec_ref(v___y_315_);
lean_dec(v___y_314_);
lean_dec(v___y_313_);
lean_dec(v___y_312_);
return v_res_318_;
}
}
static lean_object* _init_l_Lake_instAlternativeJobM(void){
_start:
{
lean_object* v___x_321_; lean_object* v_toApplicative_322_; lean_object* v_toBind_323_; lean_object* v_toFunctor_324_; lean_object* v_toPure_325_; lean_object* v___f_326_; lean_object* v___f_327_; lean_object* v___f_328_; lean_object* v___f_329_; lean_object* v___x_330_; lean_object* v___f_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v_toApplicative_339_; lean_object* v___f_340_; lean_object* v___f_341_; lean_object* v___x_342_; 
v___x_321_ = l_instMonadBaseIO;
v_toApplicative_322_ = lean_ctor_get(v___x_321_, 0);
v_toBind_323_ = lean_ctor_get(v___x_321_, 1);
v_toFunctor_324_ = lean_ctor_get(v_toApplicative_322_, 0);
v_toPure_325_ = lean_ctor_get(v_toApplicative_322_, 1);
lean_inc_n(v_toBind_323_, 3);
lean_inc_n(v_toPure_325_, 5);
v___f_326_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__1), 7, 2);
lean_closure_set(v___f_326_, 0, v_toPure_325_);
lean_closure_set(v___f_326_, 1, v_toBind_323_);
v___f_327_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__3), 7, 2);
lean_closure_set(v___f_327_, 0, v_toPure_325_);
lean_closure_set(v___f_327_, 1, v_toBind_323_);
lean_inc_ref(v___f_326_);
v___f_328_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__5), 7, 2);
lean_closure_set(v___f_328_, 0, v_toPure_325_);
lean_closure_set(v___f_328_, 1, v___f_326_);
lean_inc_ref_n(v_toFunctor_324_, 2);
v___f_329_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__9), 8, 3);
lean_closure_set(v___f_329_, 0, v_toFunctor_324_);
lean_closure_set(v___f_329_, 1, v_toPure_325_);
lean_closure_set(v___f_329_, 2, v_toBind_323_);
v___x_330_ = l_Lake_EStateT_instFunctor___redArg(v_toFunctor_324_);
v___f_331_ = lean_alloc_closure((void*)(l_Lake_EStateT_instPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_331_, 0, v_toPure_325_);
v___x_332_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_332_, 0, v___x_330_);
lean_ctor_set(v___x_332_, 1, v___f_331_);
lean_ctor_set(v___x_332_, 2, v___f_329_);
lean_ctor_set(v___x_332_, 3, v___f_328_);
lean_ctor_set(v___x_332_, 4, v___f_327_);
v___x_333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_333_, 0, v___x_332_);
lean_ctor_set(v___x_333_, 1, v___f_326_);
v___x_334_ = l_ReaderT_instMonad___redArg(v___x_333_);
v___x_335_ = l_StateRefT_x27_instMonad___redArg(v___x_334_);
v___x_336_ = l_ReaderT_instMonad___redArg(v___x_335_);
v___x_337_ = l_ReaderT_instMonad___redArg(v___x_336_);
v___x_338_ = l_Lake_EquipT_instMonad___redArg(v___x_337_);
v_toApplicative_339_ = lean_ctor_get(v___x_338_, 0);
lean_inc_ref(v_toApplicative_339_);
lean_dec_ref(v___x_338_);
v___f_340_ = ((lean_object*)(l_Lake_instAlternativeJobM___closed__0));
v___f_341_ = ((lean_object*)(l_Lake_instAlternativeJobM___closed__1));
v___x_342_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_342_, 0, v_toApplicative_339_);
lean_ctor_set(v___x_342_, 1, v___f_340_);
lean_ctor_set(v___x_342_, 2, v___f_341_);
return v___x_342_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLogIOJobM___lam__0(lean_object* v_00_u03b1_343_, lean_object* v___y_344_, lean_object* v___y_345_, lean_object* v___y_346_, lean_object* v___y_347_, lean_object* v___y_348_, lean_object* v___y_349_, lean_object* v___y_350_){
_start:
{
lean_object* v_log_352_; uint8_t v_action_353_; uint8_t v_wantsRebuild_354_; uint8_t v_canceled_355_; lean_object* v_trace_356_; lean_object* v_buildTime_357_; lean_object* v_slotPrio_358_; lean_object* v_slotWait_359_; uint8_t v_built_360_; lean_object* v___x_362_; uint8_t v_isShared_363_; uint8_t v_isSharedCheck_389_; 
v_log_352_ = lean_ctor_get(v___y_350_, 0);
v_action_353_ = lean_ctor_get_uint8(v___y_350_, sizeof(void*)*5);
v_wantsRebuild_354_ = lean_ctor_get_uint8(v___y_350_, sizeof(void*)*5 + 1);
v_canceled_355_ = lean_ctor_get_uint8(v___y_350_, sizeof(void*)*5 + 2);
v_trace_356_ = lean_ctor_get(v___y_350_, 1);
v_buildTime_357_ = lean_ctor_get(v___y_350_, 2);
v_slotPrio_358_ = lean_ctor_get(v___y_350_, 3);
v_slotWait_359_ = lean_ctor_get(v___y_350_, 4);
v_built_360_ = lean_ctor_get_uint8(v___y_350_, sizeof(void*)*5 + 3);
v_isSharedCheck_389_ = !lean_is_exclusive(v___y_350_);
if (v_isSharedCheck_389_ == 0)
{
v___x_362_ = v___y_350_;
v_isShared_363_ = v_isSharedCheck_389_;
goto v_resetjp_361_;
}
else
{
lean_inc(v_slotWait_359_);
lean_inc(v_slotPrio_358_);
lean_inc(v_buildTime_357_);
lean_inc(v_trace_356_);
lean_inc(v_log_352_);
lean_dec(v___y_350_);
v___x_362_ = lean_box(0);
v_isShared_363_ = v_isSharedCheck_389_;
goto v_resetjp_361_;
}
v_resetjp_361_:
{
lean_object* v___x_364_; 
v___x_364_ = lean_apply_2(v___y_344_, v_log_352_, lean_box(0));
if (lean_obj_tag(v___x_364_) == 0)
{
lean_object* v_a_365_; lean_object* v_a_366_; lean_object* v___x_368_; uint8_t v_isShared_369_; uint8_t v_isSharedCheck_376_; 
v_a_365_ = lean_ctor_get(v___x_364_, 0);
v_a_366_ = lean_ctor_get(v___x_364_, 1);
v_isSharedCheck_376_ = !lean_is_exclusive(v___x_364_);
if (v_isSharedCheck_376_ == 0)
{
v___x_368_ = v___x_364_;
v_isShared_369_ = v_isSharedCheck_376_;
goto v_resetjp_367_;
}
else
{
lean_inc(v_a_366_);
lean_inc(v_a_365_);
lean_dec(v___x_364_);
v___x_368_ = lean_box(0);
v_isShared_369_ = v_isSharedCheck_376_;
goto v_resetjp_367_;
}
v_resetjp_367_:
{
lean_object* v___x_371_; 
if (v_isShared_363_ == 0)
{
lean_ctor_set(v___x_362_, 0, v_a_366_);
v___x_371_ = v___x_362_;
goto v_reusejp_370_;
}
else
{
lean_object* v_reuseFailAlloc_375_; 
v_reuseFailAlloc_375_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_375_, 0, v_a_366_);
lean_ctor_set(v_reuseFailAlloc_375_, 1, v_trace_356_);
lean_ctor_set(v_reuseFailAlloc_375_, 2, v_buildTime_357_);
lean_ctor_set(v_reuseFailAlloc_375_, 3, v_slotPrio_358_);
lean_ctor_set(v_reuseFailAlloc_375_, 4, v_slotWait_359_);
lean_ctor_set_uint8(v_reuseFailAlloc_375_, sizeof(void*)*5, v_action_353_);
lean_ctor_set_uint8(v_reuseFailAlloc_375_, sizeof(void*)*5 + 1, v_wantsRebuild_354_);
lean_ctor_set_uint8(v_reuseFailAlloc_375_, sizeof(void*)*5 + 2, v_canceled_355_);
lean_ctor_set_uint8(v_reuseFailAlloc_375_, sizeof(void*)*5 + 3, v_built_360_);
v___x_371_ = v_reuseFailAlloc_375_;
goto v_reusejp_370_;
}
v_reusejp_370_:
{
lean_object* v___x_373_; 
if (v_isShared_369_ == 0)
{
lean_ctor_set(v___x_368_, 1, v___x_371_);
v___x_373_ = v___x_368_;
goto v_reusejp_372_;
}
else
{
lean_object* v_reuseFailAlloc_374_; 
v_reuseFailAlloc_374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_374_, 0, v_a_365_);
lean_ctor_set(v_reuseFailAlloc_374_, 1, v___x_371_);
v___x_373_ = v_reuseFailAlloc_374_;
goto v_reusejp_372_;
}
v_reusejp_372_:
{
return v___x_373_;
}
}
}
}
else
{
lean_object* v_a_377_; lean_object* v_a_378_; lean_object* v___x_380_; uint8_t v_isShared_381_; uint8_t v_isSharedCheck_388_; 
v_a_377_ = lean_ctor_get(v___x_364_, 0);
v_a_378_ = lean_ctor_get(v___x_364_, 1);
v_isSharedCheck_388_ = !lean_is_exclusive(v___x_364_);
if (v_isSharedCheck_388_ == 0)
{
v___x_380_ = v___x_364_;
v_isShared_381_ = v_isSharedCheck_388_;
goto v_resetjp_379_;
}
else
{
lean_inc(v_a_378_);
lean_inc(v_a_377_);
lean_dec(v___x_364_);
v___x_380_ = lean_box(0);
v_isShared_381_ = v_isSharedCheck_388_;
goto v_resetjp_379_;
}
v_resetjp_379_:
{
lean_object* v___x_383_; 
if (v_isShared_363_ == 0)
{
lean_ctor_set(v___x_362_, 0, v_a_378_);
v___x_383_ = v___x_362_;
goto v_reusejp_382_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v_a_378_);
lean_ctor_set(v_reuseFailAlloc_387_, 1, v_trace_356_);
lean_ctor_set(v_reuseFailAlloc_387_, 2, v_buildTime_357_);
lean_ctor_set(v_reuseFailAlloc_387_, 3, v_slotPrio_358_);
lean_ctor_set(v_reuseFailAlloc_387_, 4, v_slotWait_359_);
lean_ctor_set_uint8(v_reuseFailAlloc_387_, sizeof(void*)*5, v_action_353_);
lean_ctor_set_uint8(v_reuseFailAlloc_387_, sizeof(void*)*5 + 1, v_wantsRebuild_354_);
lean_ctor_set_uint8(v_reuseFailAlloc_387_, sizeof(void*)*5 + 2, v_canceled_355_);
lean_ctor_set_uint8(v_reuseFailAlloc_387_, sizeof(void*)*5 + 3, v_built_360_);
v___x_383_ = v_reuseFailAlloc_387_;
goto v_reusejp_382_;
}
v_reusejp_382_:
{
lean_object* v___x_385_; 
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 1, v___x_383_);
v___x_385_ = v___x_380_;
goto v_reusejp_384_;
}
else
{
lean_object* v_reuseFailAlloc_386_; 
v_reuseFailAlloc_386_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_386_, 0, v_a_377_);
lean_ctor_set(v_reuseFailAlloc_386_, 1, v___x_383_);
v___x_385_ = v_reuseFailAlloc_386_;
goto v_reusejp_384_;
}
v_reusejp_384_:
{
return v___x_385_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLogIOJobM___lam__0___boxed(lean_object* v_00_u03b1_390_, lean_object* v___y_391_, lean_object* v___y_392_, lean_object* v___y_393_, lean_object* v___y_394_, lean_object* v___y_395_, lean_object* v___y_396_, lean_object* v___y_397_, lean_object* v___y_398_){
_start:
{
lean_object* v_res_399_; 
v_res_399_ = l_Lake_instMonadLiftLogIOJobM___lam__0(v_00_u03b1_390_, v___y_391_, v___y_392_, v___y_393_, v___y_394_, v___y_395_, v___y_396_, v___y_397_);
lean_dec_ref(v___y_396_);
lean_dec(v___y_395_);
lean_dec(v___y_394_);
lean_dec(v___y_393_);
lean_dec_ref(v___y_392_);
return v_res_399_;
}
}
LEAN_EXPORT lean_object* l_Lake_updateAction___redArg(uint8_t v_action_402_, lean_object* v_a_403_){
_start:
{
lean_object* v_log_405_; uint8_t v_action_406_; uint8_t v_wantsRebuild_407_; uint8_t v_canceled_408_; lean_object* v_trace_409_; lean_object* v_buildTime_410_; lean_object* v_slotPrio_411_; lean_object* v_slotWait_412_; uint8_t v_built_413_; lean_object* v___x_415_; uint8_t v_isShared_416_; uint8_t v_isSharedCheck_423_; 
v_log_405_ = lean_ctor_get(v_a_403_, 0);
v_action_406_ = lean_ctor_get_uint8(v_a_403_, sizeof(void*)*5);
v_wantsRebuild_407_ = lean_ctor_get_uint8(v_a_403_, sizeof(void*)*5 + 1);
v_canceled_408_ = lean_ctor_get_uint8(v_a_403_, sizeof(void*)*5 + 2);
v_trace_409_ = lean_ctor_get(v_a_403_, 1);
v_buildTime_410_ = lean_ctor_get(v_a_403_, 2);
v_slotPrio_411_ = lean_ctor_get(v_a_403_, 3);
v_slotWait_412_ = lean_ctor_get(v_a_403_, 4);
v_built_413_ = lean_ctor_get_uint8(v_a_403_, sizeof(void*)*5 + 3);
v_isSharedCheck_423_ = !lean_is_exclusive(v_a_403_);
if (v_isSharedCheck_423_ == 0)
{
v___x_415_ = v_a_403_;
v_isShared_416_ = v_isSharedCheck_423_;
goto v_resetjp_414_;
}
else
{
lean_inc(v_slotWait_412_);
lean_inc(v_slotPrio_411_);
lean_inc(v_buildTime_410_);
lean_inc(v_trace_409_);
lean_inc(v_log_405_);
lean_dec(v_a_403_);
v___x_415_ = lean_box(0);
v_isShared_416_ = v_isSharedCheck_423_;
goto v_resetjp_414_;
}
v_resetjp_414_:
{
lean_object* v___x_417_; uint8_t v___x_418_; lean_object* v___x_420_; 
v___x_417_ = lean_box(0);
v___x_418_ = l_Lake_JobAction_merge(v_action_406_, v_action_402_);
if (v_isShared_416_ == 0)
{
v___x_420_ = v___x_415_;
goto v_reusejp_419_;
}
else
{
lean_object* v_reuseFailAlloc_422_; 
v_reuseFailAlloc_422_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_422_, 0, v_log_405_);
lean_ctor_set(v_reuseFailAlloc_422_, 1, v_trace_409_);
lean_ctor_set(v_reuseFailAlloc_422_, 2, v_buildTime_410_);
lean_ctor_set(v_reuseFailAlloc_422_, 3, v_slotPrio_411_);
lean_ctor_set(v_reuseFailAlloc_422_, 4, v_slotWait_412_);
lean_ctor_set_uint8(v_reuseFailAlloc_422_, sizeof(void*)*5 + 1, v_wantsRebuild_407_);
lean_ctor_set_uint8(v_reuseFailAlloc_422_, sizeof(void*)*5 + 2, v_canceled_408_);
lean_ctor_set_uint8(v_reuseFailAlloc_422_, sizeof(void*)*5 + 3, v_built_413_);
v___x_420_ = v_reuseFailAlloc_422_;
goto v_reusejp_419_;
}
v_reusejp_419_:
{
lean_object* v___x_421_; 
lean_ctor_set_uint8(v___x_420_, sizeof(void*)*5, v___x_418_);
v___x_421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_421_, 0, v___x_417_);
lean_ctor_set(v___x_421_, 1, v___x_420_);
return v___x_421_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_updateAction___redArg___boxed(lean_object* v_action_424_, lean_object* v_a_425_, lean_object* v_a_426_){
_start:
{
uint8_t v_action_boxed_427_; lean_object* v_res_428_; 
v_action_boxed_427_ = lean_unbox(v_action_424_);
v_res_428_ = l_Lake_updateAction___redArg(v_action_boxed_427_, v_a_425_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l_Lake_updateAction(uint8_t v_action_429_, lean_object* v_a_430_, lean_object* v_a_431_, lean_object* v_a_432_, lean_object* v_a_433_, lean_object* v_a_434_, lean_object* v_a_435_){
_start:
{
lean_object* v_log_437_; uint8_t v_action_438_; uint8_t v_wantsRebuild_439_; uint8_t v_canceled_440_; lean_object* v_trace_441_; lean_object* v_buildTime_442_; lean_object* v_slotPrio_443_; lean_object* v_slotWait_444_; uint8_t v_built_445_; lean_object* v___x_447_; uint8_t v_isShared_448_; uint8_t v_isSharedCheck_455_; 
v_log_437_ = lean_ctor_get(v_a_435_, 0);
v_action_438_ = lean_ctor_get_uint8(v_a_435_, sizeof(void*)*5);
v_wantsRebuild_439_ = lean_ctor_get_uint8(v_a_435_, sizeof(void*)*5 + 1);
v_canceled_440_ = lean_ctor_get_uint8(v_a_435_, sizeof(void*)*5 + 2);
v_trace_441_ = lean_ctor_get(v_a_435_, 1);
v_buildTime_442_ = lean_ctor_get(v_a_435_, 2);
v_slotPrio_443_ = lean_ctor_get(v_a_435_, 3);
v_slotWait_444_ = lean_ctor_get(v_a_435_, 4);
v_built_445_ = lean_ctor_get_uint8(v_a_435_, sizeof(void*)*5 + 3);
v_isSharedCheck_455_ = !lean_is_exclusive(v_a_435_);
if (v_isSharedCheck_455_ == 0)
{
v___x_447_ = v_a_435_;
v_isShared_448_ = v_isSharedCheck_455_;
goto v_resetjp_446_;
}
else
{
lean_inc(v_slotWait_444_);
lean_inc(v_slotPrio_443_);
lean_inc(v_buildTime_442_);
lean_inc(v_trace_441_);
lean_inc(v_log_437_);
lean_dec(v_a_435_);
v___x_447_ = lean_box(0);
v_isShared_448_ = v_isSharedCheck_455_;
goto v_resetjp_446_;
}
v_resetjp_446_:
{
lean_object* v___x_449_; uint8_t v___x_450_; lean_object* v___x_452_; 
v___x_449_ = lean_box(0);
v___x_450_ = l_Lake_JobAction_merge(v_action_438_, v_action_429_);
if (v_isShared_448_ == 0)
{
v___x_452_ = v___x_447_;
goto v_reusejp_451_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v_log_437_);
lean_ctor_set(v_reuseFailAlloc_454_, 1, v_trace_441_);
lean_ctor_set(v_reuseFailAlloc_454_, 2, v_buildTime_442_);
lean_ctor_set(v_reuseFailAlloc_454_, 3, v_slotPrio_443_);
lean_ctor_set(v_reuseFailAlloc_454_, 4, v_slotWait_444_);
lean_ctor_set_uint8(v_reuseFailAlloc_454_, sizeof(void*)*5 + 1, v_wantsRebuild_439_);
lean_ctor_set_uint8(v_reuseFailAlloc_454_, sizeof(void*)*5 + 2, v_canceled_440_);
lean_ctor_set_uint8(v_reuseFailAlloc_454_, sizeof(void*)*5 + 3, v_built_445_);
v___x_452_ = v_reuseFailAlloc_454_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
lean_object* v___x_453_; 
lean_ctor_set_uint8(v___x_452_, sizeof(void*)*5, v___x_450_);
v___x_453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_453_, 0, v___x_449_);
lean_ctor_set(v___x_453_, 1, v___x_452_);
return v___x_453_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_updateAction___boxed(lean_object* v_action_456_, lean_object* v_a_457_, lean_object* v_a_458_, lean_object* v_a_459_, lean_object* v_a_460_, lean_object* v_a_461_, lean_object* v_a_462_, lean_object* v_a_463_){
_start:
{
uint8_t v_action_boxed_464_; lean_object* v_res_465_; 
v_action_boxed_464_ = lean_unbox(v_action_456_);
v_res_465_ = l_Lake_updateAction(v_action_boxed_464_, v_a_457_, v_a_458_, v_a_459_, v_a_460_, v_a_461_, v_a_462_);
lean_dec_ref(v_a_461_);
lean_dec(v_a_460_);
lean_dec(v_a_459_);
lean_dec(v_a_458_);
lean_dec_ref(v_a_457_);
return v_res_465_;
}
}
LEAN_EXPORT lean_object* l_Lake_getTrace___redArg(lean_object* v_a_466_){
_start:
{
lean_object* v_trace_468_; lean_object* v___x_469_; 
v_trace_468_ = lean_ctor_get(v_a_466_, 1);
lean_inc_ref(v_trace_468_);
v___x_469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_469_, 0, v_trace_468_);
lean_ctor_set(v___x_469_, 1, v_a_466_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l_Lake_getTrace___redArg___boxed(lean_object* v_a_470_, lean_object* v_a_471_){
_start:
{
lean_object* v_res_472_; 
v_res_472_ = l_Lake_getTrace___redArg(v_a_470_);
return v_res_472_;
}
}
LEAN_EXPORT lean_object* l_Lake_getTrace(lean_object* v_a_473_, lean_object* v_a_474_, lean_object* v_a_475_, lean_object* v_a_476_, lean_object* v_a_477_, lean_object* v_a_478_){
_start:
{
lean_object* v_trace_480_; lean_object* v___x_481_; 
v_trace_480_ = lean_ctor_get(v_a_478_, 1);
lean_inc_ref(v_trace_480_);
v___x_481_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_481_, 0, v_trace_480_);
lean_ctor_set(v___x_481_, 1, v_a_478_);
return v___x_481_;
}
}
LEAN_EXPORT lean_object* l_Lake_getTrace___boxed(lean_object* v_a_482_, lean_object* v_a_483_, lean_object* v_a_484_, lean_object* v_a_485_, lean_object* v_a_486_, lean_object* v_a_487_, lean_object* v_a_488_){
_start:
{
lean_object* v_res_489_; 
v_res_489_ = l_Lake_getTrace(v_a_482_, v_a_483_, v_a_484_, v_a_485_, v_a_486_, v_a_487_);
lean_dec_ref(v_a_486_);
lean_dec(v_a_485_);
lean_dec(v_a_484_);
lean_dec(v_a_483_);
lean_dec_ref(v_a_482_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l_Lake_setTrace___redArg(lean_object* v_trace_490_, lean_object* v_a_491_){
_start:
{
lean_object* v_log_493_; uint8_t v_action_494_; uint8_t v_wantsRebuild_495_; uint8_t v_canceled_496_; lean_object* v_buildTime_497_; lean_object* v_slotPrio_498_; lean_object* v_slotWait_499_; uint8_t v_built_500_; lean_object* v___x_502_; uint8_t v_isShared_503_; uint8_t v_isSharedCheck_509_; 
v_log_493_ = lean_ctor_get(v_a_491_, 0);
v_action_494_ = lean_ctor_get_uint8(v_a_491_, sizeof(void*)*5);
v_wantsRebuild_495_ = lean_ctor_get_uint8(v_a_491_, sizeof(void*)*5 + 1);
v_canceled_496_ = lean_ctor_get_uint8(v_a_491_, sizeof(void*)*5 + 2);
v_buildTime_497_ = lean_ctor_get(v_a_491_, 2);
v_slotPrio_498_ = lean_ctor_get(v_a_491_, 3);
v_slotWait_499_ = lean_ctor_get(v_a_491_, 4);
v_built_500_ = lean_ctor_get_uint8(v_a_491_, sizeof(void*)*5 + 3);
v_isSharedCheck_509_ = !lean_is_exclusive(v_a_491_);
if (v_isSharedCheck_509_ == 0)
{
lean_object* v_unused_510_; 
v_unused_510_ = lean_ctor_get(v_a_491_, 1);
lean_dec(v_unused_510_);
v___x_502_ = v_a_491_;
v_isShared_503_ = v_isSharedCheck_509_;
goto v_resetjp_501_;
}
else
{
lean_inc(v_slotWait_499_);
lean_inc(v_slotPrio_498_);
lean_inc(v_buildTime_497_);
lean_inc(v_log_493_);
lean_dec(v_a_491_);
v___x_502_ = lean_box(0);
v_isShared_503_ = v_isSharedCheck_509_;
goto v_resetjp_501_;
}
v_resetjp_501_:
{
lean_object* v___x_504_; lean_object* v___x_506_; 
v___x_504_ = lean_box(0);
if (v_isShared_503_ == 0)
{
lean_ctor_set(v___x_502_, 1, v_trace_490_);
v___x_506_ = v___x_502_;
goto v_reusejp_505_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v_log_493_);
lean_ctor_set(v_reuseFailAlloc_508_, 1, v_trace_490_);
lean_ctor_set(v_reuseFailAlloc_508_, 2, v_buildTime_497_);
lean_ctor_set(v_reuseFailAlloc_508_, 3, v_slotPrio_498_);
lean_ctor_set(v_reuseFailAlloc_508_, 4, v_slotWait_499_);
lean_ctor_set_uint8(v_reuseFailAlloc_508_, sizeof(void*)*5, v_action_494_);
lean_ctor_set_uint8(v_reuseFailAlloc_508_, sizeof(void*)*5 + 1, v_wantsRebuild_495_);
lean_ctor_set_uint8(v_reuseFailAlloc_508_, sizeof(void*)*5 + 2, v_canceled_496_);
lean_ctor_set_uint8(v_reuseFailAlloc_508_, sizeof(void*)*5 + 3, v_built_500_);
v___x_506_ = v_reuseFailAlloc_508_;
goto v_reusejp_505_;
}
v_reusejp_505_:
{
lean_object* v___x_507_; 
v___x_507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_507_, 0, v___x_504_);
lean_ctor_set(v___x_507_, 1, v___x_506_);
return v___x_507_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_setTrace___redArg___boxed(lean_object* v_trace_511_, lean_object* v_a_512_, lean_object* v_a_513_){
_start:
{
lean_object* v_res_514_; 
v_res_514_ = l_Lake_setTrace___redArg(v_trace_511_, v_a_512_);
return v_res_514_;
}
}
LEAN_EXPORT lean_object* l_Lake_setTrace(lean_object* v_trace_515_, lean_object* v_a_516_, lean_object* v_a_517_, lean_object* v_a_518_, lean_object* v_a_519_, lean_object* v_a_520_, lean_object* v_a_521_){
_start:
{
lean_object* v_log_523_; uint8_t v_action_524_; uint8_t v_wantsRebuild_525_; uint8_t v_canceled_526_; lean_object* v_buildTime_527_; lean_object* v_slotPrio_528_; lean_object* v_slotWait_529_; uint8_t v_built_530_; lean_object* v___x_532_; uint8_t v_isShared_533_; uint8_t v_isSharedCheck_539_; 
v_log_523_ = lean_ctor_get(v_a_521_, 0);
v_action_524_ = lean_ctor_get_uint8(v_a_521_, sizeof(void*)*5);
v_wantsRebuild_525_ = lean_ctor_get_uint8(v_a_521_, sizeof(void*)*5 + 1);
v_canceled_526_ = lean_ctor_get_uint8(v_a_521_, sizeof(void*)*5 + 2);
v_buildTime_527_ = lean_ctor_get(v_a_521_, 2);
v_slotPrio_528_ = lean_ctor_get(v_a_521_, 3);
v_slotWait_529_ = lean_ctor_get(v_a_521_, 4);
v_built_530_ = lean_ctor_get_uint8(v_a_521_, sizeof(void*)*5 + 3);
v_isSharedCheck_539_ = !lean_is_exclusive(v_a_521_);
if (v_isSharedCheck_539_ == 0)
{
lean_object* v_unused_540_; 
v_unused_540_ = lean_ctor_get(v_a_521_, 1);
lean_dec(v_unused_540_);
v___x_532_ = v_a_521_;
v_isShared_533_ = v_isSharedCheck_539_;
goto v_resetjp_531_;
}
else
{
lean_inc(v_slotWait_529_);
lean_inc(v_slotPrio_528_);
lean_inc(v_buildTime_527_);
lean_inc(v_log_523_);
lean_dec(v_a_521_);
v___x_532_ = lean_box(0);
v_isShared_533_ = v_isSharedCheck_539_;
goto v_resetjp_531_;
}
v_resetjp_531_:
{
lean_object* v___x_534_; lean_object* v___x_536_; 
v___x_534_ = lean_box(0);
if (v_isShared_533_ == 0)
{
lean_ctor_set(v___x_532_, 1, v_trace_515_);
v___x_536_ = v___x_532_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v_log_523_);
lean_ctor_set(v_reuseFailAlloc_538_, 1, v_trace_515_);
lean_ctor_set(v_reuseFailAlloc_538_, 2, v_buildTime_527_);
lean_ctor_set(v_reuseFailAlloc_538_, 3, v_slotPrio_528_);
lean_ctor_set(v_reuseFailAlloc_538_, 4, v_slotWait_529_);
lean_ctor_set_uint8(v_reuseFailAlloc_538_, sizeof(void*)*5, v_action_524_);
lean_ctor_set_uint8(v_reuseFailAlloc_538_, sizeof(void*)*5 + 1, v_wantsRebuild_525_);
lean_ctor_set_uint8(v_reuseFailAlloc_538_, sizeof(void*)*5 + 2, v_canceled_526_);
lean_ctor_set_uint8(v_reuseFailAlloc_538_, sizeof(void*)*5 + 3, v_built_530_);
v___x_536_ = v_reuseFailAlloc_538_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
lean_object* v___x_537_; 
v___x_537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_537_, 0, v___x_534_);
lean_ctor_set(v___x_537_, 1, v___x_536_);
return v___x_537_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_setTrace___boxed(lean_object* v_trace_541_, lean_object* v_a_542_, lean_object* v_a_543_, lean_object* v_a_544_, lean_object* v_a_545_, lean_object* v_a_546_, lean_object* v_a_547_, lean_object* v_a_548_){
_start:
{
lean_object* v_res_549_; 
v_res_549_ = l_Lake_setTrace(v_trace_541_, v_a_542_, v_a_543_, v_a_544_, v_a_545_, v_a_546_, v_a_547_);
lean_dec_ref(v_a_546_);
lean_dec(v_a_545_);
lean_dec(v_a_544_);
lean_dec(v_a_543_);
lean_dec_ref(v_a_542_);
return v_res_549_;
}
}
LEAN_EXPORT lean_object* l_Lake_newTrace___redArg(lean_object* v_caption_550_, lean_object* v_a_551_){
_start:
{
lean_object* v_log_553_; uint8_t v_action_554_; uint8_t v_wantsRebuild_555_; uint8_t v_canceled_556_; lean_object* v_buildTime_557_; lean_object* v_slotPrio_558_; lean_object* v_slotWait_559_; uint8_t v_built_560_; lean_object* v___x_562_; uint8_t v_isShared_563_; uint8_t v_isSharedCheck_570_; 
v_log_553_ = lean_ctor_get(v_a_551_, 0);
v_action_554_ = lean_ctor_get_uint8(v_a_551_, sizeof(void*)*5);
v_wantsRebuild_555_ = lean_ctor_get_uint8(v_a_551_, sizeof(void*)*5 + 1);
v_canceled_556_ = lean_ctor_get_uint8(v_a_551_, sizeof(void*)*5 + 2);
v_buildTime_557_ = lean_ctor_get(v_a_551_, 2);
v_slotPrio_558_ = lean_ctor_get(v_a_551_, 3);
v_slotWait_559_ = lean_ctor_get(v_a_551_, 4);
v_built_560_ = lean_ctor_get_uint8(v_a_551_, sizeof(void*)*5 + 3);
v_isSharedCheck_570_ = !lean_is_exclusive(v_a_551_);
if (v_isSharedCheck_570_ == 0)
{
lean_object* v_unused_571_; 
v_unused_571_ = lean_ctor_get(v_a_551_, 1);
lean_dec(v_unused_571_);
v___x_562_ = v_a_551_;
v_isShared_563_ = v_isSharedCheck_570_;
goto v_resetjp_561_;
}
else
{
lean_inc(v_slotWait_559_);
lean_inc(v_slotPrio_558_);
lean_inc(v_buildTime_557_);
lean_inc(v_log_553_);
lean_dec(v_a_551_);
v___x_562_ = lean_box(0);
v_isShared_563_ = v_isSharedCheck_570_;
goto v_resetjp_561_;
}
v_resetjp_561_:
{
lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_567_; 
v___x_564_ = l_Lake_BuildTrace_nil(v_caption_550_);
v___x_565_ = lean_box(0);
if (v_isShared_563_ == 0)
{
lean_ctor_set(v___x_562_, 1, v___x_564_);
v___x_567_ = v___x_562_;
goto v_reusejp_566_;
}
else
{
lean_object* v_reuseFailAlloc_569_; 
v_reuseFailAlloc_569_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_569_, 0, v_log_553_);
lean_ctor_set(v_reuseFailAlloc_569_, 1, v___x_564_);
lean_ctor_set(v_reuseFailAlloc_569_, 2, v_buildTime_557_);
lean_ctor_set(v_reuseFailAlloc_569_, 3, v_slotPrio_558_);
lean_ctor_set(v_reuseFailAlloc_569_, 4, v_slotWait_559_);
lean_ctor_set_uint8(v_reuseFailAlloc_569_, sizeof(void*)*5, v_action_554_);
lean_ctor_set_uint8(v_reuseFailAlloc_569_, sizeof(void*)*5 + 1, v_wantsRebuild_555_);
lean_ctor_set_uint8(v_reuseFailAlloc_569_, sizeof(void*)*5 + 2, v_canceled_556_);
lean_ctor_set_uint8(v_reuseFailAlloc_569_, sizeof(void*)*5 + 3, v_built_560_);
v___x_567_ = v_reuseFailAlloc_569_;
goto v_reusejp_566_;
}
v_reusejp_566_:
{
lean_object* v___x_568_; 
v___x_568_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_568_, 0, v___x_565_);
lean_ctor_set(v___x_568_, 1, v___x_567_);
return v___x_568_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_newTrace___redArg___boxed(lean_object* v_caption_572_, lean_object* v_a_573_, lean_object* v_a_574_){
_start:
{
lean_object* v_res_575_; 
v_res_575_ = l_Lake_newTrace___redArg(v_caption_572_, v_a_573_);
return v_res_575_;
}
}
LEAN_EXPORT lean_object* l_Lake_newTrace(lean_object* v_caption_576_, lean_object* v_a_577_, lean_object* v_a_578_, lean_object* v_a_579_, lean_object* v_a_580_, lean_object* v_a_581_, lean_object* v_a_582_){
_start:
{
lean_object* v_log_584_; uint8_t v_action_585_; uint8_t v_wantsRebuild_586_; uint8_t v_canceled_587_; lean_object* v_buildTime_588_; lean_object* v_slotPrio_589_; lean_object* v_slotWait_590_; uint8_t v_built_591_; lean_object* v___x_593_; uint8_t v_isShared_594_; uint8_t v_isSharedCheck_601_; 
v_log_584_ = lean_ctor_get(v_a_582_, 0);
v_action_585_ = lean_ctor_get_uint8(v_a_582_, sizeof(void*)*5);
v_wantsRebuild_586_ = lean_ctor_get_uint8(v_a_582_, sizeof(void*)*5 + 1);
v_canceled_587_ = lean_ctor_get_uint8(v_a_582_, sizeof(void*)*5 + 2);
v_buildTime_588_ = lean_ctor_get(v_a_582_, 2);
v_slotPrio_589_ = lean_ctor_get(v_a_582_, 3);
v_slotWait_590_ = lean_ctor_get(v_a_582_, 4);
v_built_591_ = lean_ctor_get_uint8(v_a_582_, sizeof(void*)*5 + 3);
v_isSharedCheck_601_ = !lean_is_exclusive(v_a_582_);
if (v_isSharedCheck_601_ == 0)
{
lean_object* v_unused_602_; 
v_unused_602_ = lean_ctor_get(v_a_582_, 1);
lean_dec(v_unused_602_);
v___x_593_ = v_a_582_;
v_isShared_594_ = v_isSharedCheck_601_;
goto v_resetjp_592_;
}
else
{
lean_inc(v_slotWait_590_);
lean_inc(v_slotPrio_589_);
lean_inc(v_buildTime_588_);
lean_inc(v_log_584_);
lean_dec(v_a_582_);
v___x_593_ = lean_box(0);
v_isShared_594_ = v_isSharedCheck_601_;
goto v_resetjp_592_;
}
v_resetjp_592_:
{
lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_598_; 
v___x_595_ = l_Lake_BuildTrace_nil(v_caption_576_);
v___x_596_ = lean_box(0);
if (v_isShared_594_ == 0)
{
lean_ctor_set(v___x_593_, 1, v___x_595_);
v___x_598_ = v___x_593_;
goto v_reusejp_597_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v_log_584_);
lean_ctor_set(v_reuseFailAlloc_600_, 1, v___x_595_);
lean_ctor_set(v_reuseFailAlloc_600_, 2, v_buildTime_588_);
lean_ctor_set(v_reuseFailAlloc_600_, 3, v_slotPrio_589_);
lean_ctor_set(v_reuseFailAlloc_600_, 4, v_slotWait_590_);
lean_ctor_set_uint8(v_reuseFailAlloc_600_, sizeof(void*)*5, v_action_585_);
lean_ctor_set_uint8(v_reuseFailAlloc_600_, sizeof(void*)*5 + 1, v_wantsRebuild_586_);
lean_ctor_set_uint8(v_reuseFailAlloc_600_, sizeof(void*)*5 + 2, v_canceled_587_);
lean_ctor_set_uint8(v_reuseFailAlloc_600_, sizeof(void*)*5 + 3, v_built_591_);
v___x_598_ = v_reuseFailAlloc_600_;
goto v_reusejp_597_;
}
v_reusejp_597_:
{
lean_object* v___x_599_; 
v___x_599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_599_, 0, v___x_596_);
lean_ctor_set(v___x_599_, 1, v___x_598_);
return v___x_599_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_newTrace___boxed(lean_object* v_caption_603_, lean_object* v_a_604_, lean_object* v_a_605_, lean_object* v_a_606_, lean_object* v_a_607_, lean_object* v_a_608_, lean_object* v_a_609_, lean_object* v_a_610_){
_start:
{
lean_object* v_res_611_; 
v_res_611_ = l_Lake_newTrace(v_caption_603_, v_a_604_, v_a_605_, v_a_606_, v_a_607_, v_a_608_, v_a_609_);
lean_dec_ref(v_a_608_);
lean_dec(v_a_607_);
lean_dec(v_a_606_);
lean_dec(v_a_605_);
lean_dec_ref(v_a_604_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l_Lake_modifyTrace___redArg(lean_object* v_f_612_, lean_object* v_a_613_){
_start:
{
lean_object* v_log_615_; uint8_t v_action_616_; uint8_t v_wantsRebuild_617_; uint8_t v_canceled_618_; lean_object* v_trace_619_; lean_object* v_buildTime_620_; lean_object* v_slotPrio_621_; lean_object* v_slotWait_622_; uint8_t v_built_623_; lean_object* v___x_625_; uint8_t v_isShared_626_; uint8_t v_isSharedCheck_633_; 
v_log_615_ = lean_ctor_get(v_a_613_, 0);
v_action_616_ = lean_ctor_get_uint8(v_a_613_, sizeof(void*)*5);
v_wantsRebuild_617_ = lean_ctor_get_uint8(v_a_613_, sizeof(void*)*5 + 1);
v_canceled_618_ = lean_ctor_get_uint8(v_a_613_, sizeof(void*)*5 + 2);
v_trace_619_ = lean_ctor_get(v_a_613_, 1);
v_buildTime_620_ = lean_ctor_get(v_a_613_, 2);
v_slotPrio_621_ = lean_ctor_get(v_a_613_, 3);
v_slotWait_622_ = lean_ctor_get(v_a_613_, 4);
v_built_623_ = lean_ctor_get_uint8(v_a_613_, sizeof(void*)*5 + 3);
v_isSharedCheck_633_ = !lean_is_exclusive(v_a_613_);
if (v_isSharedCheck_633_ == 0)
{
v___x_625_ = v_a_613_;
v_isShared_626_ = v_isSharedCheck_633_;
goto v_resetjp_624_;
}
else
{
lean_inc(v_slotWait_622_);
lean_inc(v_slotPrio_621_);
lean_inc(v_buildTime_620_);
lean_inc(v_trace_619_);
lean_inc(v_log_615_);
lean_dec(v_a_613_);
v___x_625_ = lean_box(0);
v_isShared_626_ = v_isSharedCheck_633_;
goto v_resetjp_624_;
}
v_resetjp_624_:
{
lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_630_; 
v___x_627_ = lean_box(0);
v___x_628_ = lean_apply_1(v_f_612_, v_trace_619_);
if (v_isShared_626_ == 0)
{
lean_ctor_set(v___x_625_, 1, v___x_628_);
v___x_630_ = v___x_625_;
goto v_reusejp_629_;
}
else
{
lean_object* v_reuseFailAlloc_632_; 
v_reuseFailAlloc_632_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_632_, 0, v_log_615_);
lean_ctor_set(v_reuseFailAlloc_632_, 1, v___x_628_);
lean_ctor_set(v_reuseFailAlloc_632_, 2, v_buildTime_620_);
lean_ctor_set(v_reuseFailAlloc_632_, 3, v_slotPrio_621_);
lean_ctor_set(v_reuseFailAlloc_632_, 4, v_slotWait_622_);
lean_ctor_set_uint8(v_reuseFailAlloc_632_, sizeof(void*)*5, v_action_616_);
lean_ctor_set_uint8(v_reuseFailAlloc_632_, sizeof(void*)*5 + 1, v_wantsRebuild_617_);
lean_ctor_set_uint8(v_reuseFailAlloc_632_, sizeof(void*)*5 + 2, v_canceled_618_);
lean_ctor_set_uint8(v_reuseFailAlloc_632_, sizeof(void*)*5 + 3, v_built_623_);
v___x_630_ = v_reuseFailAlloc_632_;
goto v_reusejp_629_;
}
v_reusejp_629_:
{
lean_object* v___x_631_; 
v___x_631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_631_, 0, v___x_627_);
lean_ctor_set(v___x_631_, 1, v___x_630_);
return v___x_631_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_modifyTrace___redArg___boxed(lean_object* v_f_634_, lean_object* v_a_635_, lean_object* v_a_636_){
_start:
{
lean_object* v_res_637_; 
v_res_637_ = l_Lake_modifyTrace___redArg(v_f_634_, v_a_635_);
return v_res_637_;
}
}
LEAN_EXPORT lean_object* l_Lake_modifyTrace(lean_object* v_f_638_, lean_object* v_a_639_, lean_object* v_a_640_, lean_object* v_a_641_, lean_object* v_a_642_, lean_object* v_a_643_, lean_object* v_a_644_){
_start:
{
lean_object* v_log_646_; uint8_t v_action_647_; uint8_t v_wantsRebuild_648_; uint8_t v_canceled_649_; lean_object* v_trace_650_; lean_object* v_buildTime_651_; lean_object* v_slotPrio_652_; lean_object* v_slotWait_653_; uint8_t v_built_654_; lean_object* v___x_656_; uint8_t v_isShared_657_; uint8_t v_isSharedCheck_664_; 
v_log_646_ = lean_ctor_get(v_a_644_, 0);
v_action_647_ = lean_ctor_get_uint8(v_a_644_, sizeof(void*)*5);
v_wantsRebuild_648_ = lean_ctor_get_uint8(v_a_644_, sizeof(void*)*5 + 1);
v_canceled_649_ = lean_ctor_get_uint8(v_a_644_, sizeof(void*)*5 + 2);
v_trace_650_ = lean_ctor_get(v_a_644_, 1);
v_buildTime_651_ = lean_ctor_get(v_a_644_, 2);
v_slotPrio_652_ = lean_ctor_get(v_a_644_, 3);
v_slotWait_653_ = lean_ctor_get(v_a_644_, 4);
v_built_654_ = lean_ctor_get_uint8(v_a_644_, sizeof(void*)*5 + 3);
v_isSharedCheck_664_ = !lean_is_exclusive(v_a_644_);
if (v_isSharedCheck_664_ == 0)
{
v___x_656_ = v_a_644_;
v_isShared_657_ = v_isSharedCheck_664_;
goto v_resetjp_655_;
}
else
{
lean_inc(v_slotWait_653_);
lean_inc(v_slotPrio_652_);
lean_inc(v_buildTime_651_);
lean_inc(v_trace_650_);
lean_inc(v_log_646_);
lean_dec(v_a_644_);
v___x_656_ = lean_box(0);
v_isShared_657_ = v_isSharedCheck_664_;
goto v_resetjp_655_;
}
v_resetjp_655_:
{
lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_661_; 
v___x_658_ = lean_box(0);
v___x_659_ = lean_apply_1(v_f_638_, v_trace_650_);
if (v_isShared_657_ == 0)
{
lean_ctor_set(v___x_656_, 1, v___x_659_);
v___x_661_ = v___x_656_;
goto v_reusejp_660_;
}
else
{
lean_object* v_reuseFailAlloc_663_; 
v_reuseFailAlloc_663_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_663_, 0, v_log_646_);
lean_ctor_set(v_reuseFailAlloc_663_, 1, v___x_659_);
lean_ctor_set(v_reuseFailAlloc_663_, 2, v_buildTime_651_);
lean_ctor_set(v_reuseFailAlloc_663_, 3, v_slotPrio_652_);
lean_ctor_set(v_reuseFailAlloc_663_, 4, v_slotWait_653_);
lean_ctor_set_uint8(v_reuseFailAlloc_663_, sizeof(void*)*5, v_action_647_);
lean_ctor_set_uint8(v_reuseFailAlloc_663_, sizeof(void*)*5 + 1, v_wantsRebuild_648_);
lean_ctor_set_uint8(v_reuseFailAlloc_663_, sizeof(void*)*5 + 2, v_canceled_649_);
lean_ctor_set_uint8(v_reuseFailAlloc_663_, sizeof(void*)*5 + 3, v_built_654_);
v___x_661_ = v_reuseFailAlloc_663_;
goto v_reusejp_660_;
}
v_reusejp_660_:
{
lean_object* v___x_662_; 
v___x_662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_662_, 0, v___x_658_);
lean_ctor_set(v___x_662_, 1, v___x_661_);
return v___x_662_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_modifyTrace___boxed(lean_object* v_f_665_, lean_object* v_a_666_, lean_object* v_a_667_, lean_object* v_a_668_, lean_object* v_a_669_, lean_object* v_a_670_, lean_object* v_a_671_, lean_object* v_a_672_){
_start:
{
lean_object* v_res_673_; 
v_res_673_ = l_Lake_modifyTrace(v_f_665_, v_a_666_, v_a_667_, v_a_668_, v_a_669_, v_a_670_, v_a_671_);
lean_dec_ref(v_a_670_);
lean_dec(v_a_669_);
lean_dec(v_a_668_);
lean_dec(v_a_667_);
lean_dec_ref(v_a_666_);
return v_res_673_;
}
}
LEAN_EXPORT lean_object* l_Lake_setTraceCaption___redArg(lean_object* v_caption_674_, lean_object* v_a_675_){
_start:
{
lean_object* v_trace_677_; lean_object* v_log_678_; uint8_t v_action_679_; uint8_t v_wantsRebuild_680_; uint8_t v_canceled_681_; lean_object* v_buildTime_682_; lean_object* v_slotPrio_683_; lean_object* v_slotWait_684_; uint8_t v_built_685_; lean_object* v___x_687_; uint8_t v_isShared_688_; uint8_t v_isSharedCheck_708_; 
v_trace_677_ = lean_ctor_get(v_a_675_, 1);
v_log_678_ = lean_ctor_get(v_a_675_, 0);
v_action_679_ = lean_ctor_get_uint8(v_a_675_, sizeof(void*)*5);
v_wantsRebuild_680_ = lean_ctor_get_uint8(v_a_675_, sizeof(void*)*5 + 1);
v_canceled_681_ = lean_ctor_get_uint8(v_a_675_, sizeof(void*)*5 + 2);
v_buildTime_682_ = lean_ctor_get(v_a_675_, 2);
v_slotPrio_683_ = lean_ctor_get(v_a_675_, 3);
v_slotWait_684_ = lean_ctor_get(v_a_675_, 4);
v_built_685_ = lean_ctor_get_uint8(v_a_675_, sizeof(void*)*5 + 3);
v_isSharedCheck_708_ = !lean_is_exclusive(v_a_675_);
if (v_isSharedCheck_708_ == 0)
{
v___x_687_ = v_a_675_;
v_isShared_688_ = v_isSharedCheck_708_;
goto v_resetjp_686_;
}
else
{
lean_inc(v_slotWait_684_);
lean_inc(v_slotPrio_683_);
lean_inc(v_buildTime_682_);
lean_inc(v_trace_677_);
lean_inc(v_log_678_);
lean_dec(v_a_675_);
v___x_687_ = lean_box(0);
v_isShared_688_ = v_isSharedCheck_708_;
goto v_resetjp_686_;
}
v_resetjp_686_:
{
lean_object* v_inputs_689_; lean_object* v_stagedInput_x3f_690_; uint8_t v_mixed_691_; lean_object* v_fileHash_x3f_692_; uint64_t v_hash_693_; lean_object* v_mtime_694_; lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_706_; 
v_inputs_689_ = lean_ctor_get(v_trace_677_, 1);
v_stagedInput_x3f_690_ = lean_ctor_get(v_trace_677_, 2);
v_mixed_691_ = lean_ctor_get_uint8(v_trace_677_, sizeof(void*)*5 + 8);
v_fileHash_x3f_692_ = lean_ctor_get(v_trace_677_, 3);
v_hash_693_ = lean_ctor_get_uint64(v_trace_677_, sizeof(void*)*5);
v_mtime_694_ = lean_ctor_get(v_trace_677_, 4);
v_isSharedCheck_706_ = !lean_is_exclusive(v_trace_677_);
if (v_isSharedCheck_706_ == 0)
{
lean_object* v_unused_707_; 
v_unused_707_ = lean_ctor_get(v_trace_677_, 0);
lean_dec(v_unused_707_);
v___x_696_ = v_trace_677_;
v_isShared_697_ = v_isSharedCheck_706_;
goto v_resetjp_695_;
}
else
{
lean_inc(v_mtime_694_);
lean_inc(v_fileHash_x3f_692_);
lean_inc(v_stagedInput_x3f_690_);
lean_inc(v_inputs_689_);
lean_dec(v_trace_677_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_706_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v___x_698_; lean_object* v___x_700_; 
v___x_698_ = lean_box(0);
if (v_isShared_697_ == 0)
{
lean_ctor_set(v___x_696_, 0, v_caption_674_);
v___x_700_ = v___x_696_;
goto v_reusejp_699_;
}
else
{
lean_object* v_reuseFailAlloc_705_; 
v_reuseFailAlloc_705_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_705_, 0, v_caption_674_);
lean_ctor_set(v_reuseFailAlloc_705_, 1, v_inputs_689_);
lean_ctor_set(v_reuseFailAlloc_705_, 2, v_stagedInput_x3f_690_);
lean_ctor_set(v_reuseFailAlloc_705_, 3, v_fileHash_x3f_692_);
lean_ctor_set(v_reuseFailAlloc_705_, 4, v_mtime_694_);
lean_ctor_set_uint8(v_reuseFailAlloc_705_, sizeof(void*)*5 + 8, v_mixed_691_);
lean_ctor_set_uint64(v_reuseFailAlloc_705_, sizeof(void*)*5, v_hash_693_);
v___x_700_ = v_reuseFailAlloc_705_;
goto v_reusejp_699_;
}
v_reusejp_699_:
{
lean_object* v___x_702_; 
if (v_isShared_688_ == 0)
{
lean_ctor_set(v___x_687_, 1, v___x_700_);
v___x_702_ = v___x_687_;
goto v_reusejp_701_;
}
else
{
lean_object* v_reuseFailAlloc_704_; 
v_reuseFailAlloc_704_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_704_, 0, v_log_678_);
lean_ctor_set(v_reuseFailAlloc_704_, 1, v___x_700_);
lean_ctor_set(v_reuseFailAlloc_704_, 2, v_buildTime_682_);
lean_ctor_set(v_reuseFailAlloc_704_, 3, v_slotPrio_683_);
lean_ctor_set(v_reuseFailAlloc_704_, 4, v_slotWait_684_);
lean_ctor_set_uint8(v_reuseFailAlloc_704_, sizeof(void*)*5, v_action_679_);
lean_ctor_set_uint8(v_reuseFailAlloc_704_, sizeof(void*)*5 + 1, v_wantsRebuild_680_);
lean_ctor_set_uint8(v_reuseFailAlloc_704_, sizeof(void*)*5 + 2, v_canceled_681_);
lean_ctor_set_uint8(v_reuseFailAlloc_704_, sizeof(void*)*5 + 3, v_built_685_);
v___x_702_ = v_reuseFailAlloc_704_;
goto v_reusejp_701_;
}
v_reusejp_701_:
{
lean_object* v___x_703_; 
v___x_703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_703_, 0, v___x_698_);
lean_ctor_set(v___x_703_, 1, v___x_702_);
return v___x_703_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_setTraceCaption___redArg___boxed(lean_object* v_caption_709_, lean_object* v_a_710_, lean_object* v_a_711_){
_start:
{
lean_object* v_res_712_; 
v_res_712_ = l_Lake_setTraceCaption___redArg(v_caption_709_, v_a_710_);
return v_res_712_;
}
}
LEAN_EXPORT lean_object* l_Lake_setTraceCaption(lean_object* v_caption_713_, lean_object* v_a_714_, lean_object* v_a_715_, lean_object* v_a_716_, lean_object* v_a_717_, lean_object* v_a_718_, lean_object* v_a_719_){
_start:
{
lean_object* v_trace_721_; lean_object* v_log_722_; uint8_t v_action_723_; uint8_t v_wantsRebuild_724_; uint8_t v_canceled_725_; lean_object* v_buildTime_726_; lean_object* v_slotPrio_727_; lean_object* v_slotWait_728_; uint8_t v_built_729_; lean_object* v___x_731_; uint8_t v_isShared_732_; uint8_t v_isSharedCheck_752_; 
v_trace_721_ = lean_ctor_get(v_a_719_, 1);
v_log_722_ = lean_ctor_get(v_a_719_, 0);
v_action_723_ = lean_ctor_get_uint8(v_a_719_, sizeof(void*)*5);
v_wantsRebuild_724_ = lean_ctor_get_uint8(v_a_719_, sizeof(void*)*5 + 1);
v_canceled_725_ = lean_ctor_get_uint8(v_a_719_, sizeof(void*)*5 + 2);
v_buildTime_726_ = lean_ctor_get(v_a_719_, 2);
v_slotPrio_727_ = lean_ctor_get(v_a_719_, 3);
v_slotWait_728_ = lean_ctor_get(v_a_719_, 4);
v_built_729_ = lean_ctor_get_uint8(v_a_719_, sizeof(void*)*5 + 3);
v_isSharedCheck_752_ = !lean_is_exclusive(v_a_719_);
if (v_isSharedCheck_752_ == 0)
{
v___x_731_ = v_a_719_;
v_isShared_732_ = v_isSharedCheck_752_;
goto v_resetjp_730_;
}
else
{
lean_inc(v_slotWait_728_);
lean_inc(v_slotPrio_727_);
lean_inc(v_buildTime_726_);
lean_inc(v_trace_721_);
lean_inc(v_log_722_);
lean_dec(v_a_719_);
v___x_731_ = lean_box(0);
v_isShared_732_ = v_isSharedCheck_752_;
goto v_resetjp_730_;
}
v_resetjp_730_:
{
lean_object* v_inputs_733_; lean_object* v_stagedInput_x3f_734_; uint8_t v_mixed_735_; lean_object* v_fileHash_x3f_736_; uint64_t v_hash_737_; lean_object* v_mtime_738_; lean_object* v___x_740_; uint8_t v_isShared_741_; uint8_t v_isSharedCheck_750_; 
v_inputs_733_ = lean_ctor_get(v_trace_721_, 1);
v_stagedInput_x3f_734_ = lean_ctor_get(v_trace_721_, 2);
v_mixed_735_ = lean_ctor_get_uint8(v_trace_721_, sizeof(void*)*5 + 8);
v_fileHash_x3f_736_ = lean_ctor_get(v_trace_721_, 3);
v_hash_737_ = lean_ctor_get_uint64(v_trace_721_, sizeof(void*)*5);
v_mtime_738_ = lean_ctor_get(v_trace_721_, 4);
v_isSharedCheck_750_ = !lean_is_exclusive(v_trace_721_);
if (v_isSharedCheck_750_ == 0)
{
lean_object* v_unused_751_; 
v_unused_751_ = lean_ctor_get(v_trace_721_, 0);
lean_dec(v_unused_751_);
v___x_740_ = v_trace_721_;
v_isShared_741_ = v_isSharedCheck_750_;
goto v_resetjp_739_;
}
else
{
lean_inc(v_mtime_738_);
lean_inc(v_fileHash_x3f_736_);
lean_inc(v_stagedInput_x3f_734_);
lean_inc(v_inputs_733_);
lean_dec(v_trace_721_);
v___x_740_ = lean_box(0);
v_isShared_741_ = v_isSharedCheck_750_;
goto v_resetjp_739_;
}
v_resetjp_739_:
{
lean_object* v___x_742_; lean_object* v___x_744_; 
v___x_742_ = lean_box(0);
if (v_isShared_741_ == 0)
{
lean_ctor_set(v___x_740_, 0, v_caption_713_);
v___x_744_ = v___x_740_;
goto v_reusejp_743_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v_caption_713_);
lean_ctor_set(v_reuseFailAlloc_749_, 1, v_inputs_733_);
lean_ctor_set(v_reuseFailAlloc_749_, 2, v_stagedInput_x3f_734_);
lean_ctor_set(v_reuseFailAlloc_749_, 3, v_fileHash_x3f_736_);
lean_ctor_set(v_reuseFailAlloc_749_, 4, v_mtime_738_);
lean_ctor_set_uint8(v_reuseFailAlloc_749_, sizeof(void*)*5 + 8, v_mixed_735_);
lean_ctor_set_uint64(v_reuseFailAlloc_749_, sizeof(void*)*5, v_hash_737_);
v___x_744_ = v_reuseFailAlloc_749_;
goto v_reusejp_743_;
}
v_reusejp_743_:
{
lean_object* v___x_746_; 
if (v_isShared_732_ == 0)
{
lean_ctor_set(v___x_731_, 1, v___x_744_);
v___x_746_ = v___x_731_;
goto v_reusejp_745_;
}
else
{
lean_object* v_reuseFailAlloc_748_; 
v_reuseFailAlloc_748_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_748_, 0, v_log_722_);
lean_ctor_set(v_reuseFailAlloc_748_, 1, v___x_744_);
lean_ctor_set(v_reuseFailAlloc_748_, 2, v_buildTime_726_);
lean_ctor_set(v_reuseFailAlloc_748_, 3, v_slotPrio_727_);
lean_ctor_set(v_reuseFailAlloc_748_, 4, v_slotWait_728_);
lean_ctor_set_uint8(v_reuseFailAlloc_748_, sizeof(void*)*5, v_action_723_);
lean_ctor_set_uint8(v_reuseFailAlloc_748_, sizeof(void*)*5 + 1, v_wantsRebuild_724_);
lean_ctor_set_uint8(v_reuseFailAlloc_748_, sizeof(void*)*5 + 2, v_canceled_725_);
lean_ctor_set_uint8(v_reuseFailAlloc_748_, sizeof(void*)*5 + 3, v_built_729_);
v___x_746_ = v_reuseFailAlloc_748_;
goto v_reusejp_745_;
}
v_reusejp_745_:
{
lean_object* v___x_747_; 
v___x_747_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_747_, 0, v___x_742_);
lean_ctor_set(v___x_747_, 1, v___x_746_);
return v___x_747_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_setTraceCaption___boxed(lean_object* v_caption_753_, lean_object* v_a_754_, lean_object* v_a_755_, lean_object* v_a_756_, lean_object* v_a_757_, lean_object* v_a_758_, lean_object* v_a_759_, lean_object* v_a_760_){
_start:
{
lean_object* v_res_761_; 
v_res_761_ = l_Lake_setTraceCaption(v_caption_753_, v_a_754_, v_a_755_, v_a_756_, v_a_757_, v_a_758_, v_a_759_);
lean_dec_ref(v_a_758_);
lean_dec(v_a_757_);
lean_dec(v_a_756_);
lean_dec(v_a_755_);
lean_dec_ref(v_a_754_);
return v_res_761_;
}
}
static lean_object* _init_l_Lake_takeTrace___redArg___closed__1(void){
_start:
{
lean_object* v___x_763_; lean_object* v___x_764_; 
v___x_763_ = ((lean_object*)(l_Lake_takeTrace___redArg___closed__0));
v___x_764_ = l_Lake_BuildTrace_nil(v___x_763_);
return v___x_764_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeTrace___redArg(lean_object* v_a_765_){
_start:
{
lean_object* v_log_767_; uint8_t v_action_768_; uint8_t v_wantsRebuild_769_; uint8_t v_canceled_770_; lean_object* v_trace_771_; lean_object* v_buildTime_772_; lean_object* v_slotPrio_773_; lean_object* v_slotWait_774_; uint8_t v_built_775_; lean_object* v___x_777_; uint8_t v_isShared_778_; uint8_t v_isSharedCheck_784_; 
v_log_767_ = lean_ctor_get(v_a_765_, 0);
v_action_768_ = lean_ctor_get_uint8(v_a_765_, sizeof(void*)*5);
v_wantsRebuild_769_ = lean_ctor_get_uint8(v_a_765_, sizeof(void*)*5 + 1);
v_canceled_770_ = lean_ctor_get_uint8(v_a_765_, sizeof(void*)*5 + 2);
v_trace_771_ = lean_ctor_get(v_a_765_, 1);
v_buildTime_772_ = lean_ctor_get(v_a_765_, 2);
v_slotPrio_773_ = lean_ctor_get(v_a_765_, 3);
v_slotWait_774_ = lean_ctor_get(v_a_765_, 4);
v_built_775_ = lean_ctor_get_uint8(v_a_765_, sizeof(void*)*5 + 3);
v_isSharedCheck_784_ = !lean_is_exclusive(v_a_765_);
if (v_isSharedCheck_784_ == 0)
{
v___x_777_ = v_a_765_;
v_isShared_778_ = v_isSharedCheck_784_;
goto v_resetjp_776_;
}
else
{
lean_inc(v_slotWait_774_);
lean_inc(v_slotPrio_773_);
lean_inc(v_buildTime_772_);
lean_inc(v_trace_771_);
lean_inc(v_log_767_);
lean_dec(v_a_765_);
v___x_777_ = lean_box(0);
v_isShared_778_ = v_isSharedCheck_784_;
goto v_resetjp_776_;
}
v_resetjp_776_:
{
lean_object* v___x_779_; lean_object* v___x_781_; 
v___x_779_ = lean_obj_once(&l_Lake_takeTrace___redArg___closed__1, &l_Lake_takeTrace___redArg___closed__1_once, _init_l_Lake_takeTrace___redArg___closed__1);
if (v_isShared_778_ == 0)
{
lean_ctor_set(v___x_777_, 1, v___x_779_);
v___x_781_ = v___x_777_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_783_; 
v_reuseFailAlloc_783_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_783_, 0, v_log_767_);
lean_ctor_set(v_reuseFailAlloc_783_, 1, v___x_779_);
lean_ctor_set(v_reuseFailAlloc_783_, 2, v_buildTime_772_);
lean_ctor_set(v_reuseFailAlloc_783_, 3, v_slotPrio_773_);
lean_ctor_set(v_reuseFailAlloc_783_, 4, v_slotWait_774_);
lean_ctor_set_uint8(v_reuseFailAlloc_783_, sizeof(void*)*5, v_action_768_);
lean_ctor_set_uint8(v_reuseFailAlloc_783_, sizeof(void*)*5 + 1, v_wantsRebuild_769_);
lean_ctor_set_uint8(v_reuseFailAlloc_783_, sizeof(void*)*5 + 2, v_canceled_770_);
lean_ctor_set_uint8(v_reuseFailAlloc_783_, sizeof(void*)*5 + 3, v_built_775_);
v___x_781_ = v_reuseFailAlloc_783_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
lean_object* v___x_782_; 
v___x_782_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_782_, 0, v_trace_771_);
lean_ctor_set(v___x_782_, 1, v___x_781_);
return v___x_782_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_takeTrace___redArg___boxed(lean_object* v_a_785_, lean_object* v_a_786_){
_start:
{
lean_object* v_res_787_; 
v_res_787_ = l_Lake_takeTrace___redArg(v_a_785_);
return v_res_787_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeTrace(lean_object* v_a_788_, lean_object* v_a_789_, lean_object* v_a_790_, lean_object* v_a_791_, lean_object* v_a_792_, lean_object* v_a_793_){
_start:
{
lean_object* v_log_795_; uint8_t v_action_796_; uint8_t v_wantsRebuild_797_; uint8_t v_canceled_798_; lean_object* v_trace_799_; lean_object* v_buildTime_800_; lean_object* v_slotPrio_801_; lean_object* v_slotWait_802_; uint8_t v_built_803_; lean_object* v___x_805_; uint8_t v_isShared_806_; uint8_t v_isSharedCheck_812_; 
v_log_795_ = lean_ctor_get(v_a_793_, 0);
v_action_796_ = lean_ctor_get_uint8(v_a_793_, sizeof(void*)*5);
v_wantsRebuild_797_ = lean_ctor_get_uint8(v_a_793_, sizeof(void*)*5 + 1);
v_canceled_798_ = lean_ctor_get_uint8(v_a_793_, sizeof(void*)*5 + 2);
v_trace_799_ = lean_ctor_get(v_a_793_, 1);
v_buildTime_800_ = lean_ctor_get(v_a_793_, 2);
v_slotPrio_801_ = lean_ctor_get(v_a_793_, 3);
v_slotWait_802_ = lean_ctor_get(v_a_793_, 4);
v_built_803_ = lean_ctor_get_uint8(v_a_793_, sizeof(void*)*5 + 3);
v_isSharedCheck_812_ = !lean_is_exclusive(v_a_793_);
if (v_isSharedCheck_812_ == 0)
{
v___x_805_ = v_a_793_;
v_isShared_806_ = v_isSharedCheck_812_;
goto v_resetjp_804_;
}
else
{
lean_inc(v_slotWait_802_);
lean_inc(v_slotPrio_801_);
lean_inc(v_buildTime_800_);
lean_inc(v_trace_799_);
lean_inc(v_log_795_);
lean_dec(v_a_793_);
v___x_805_ = lean_box(0);
v_isShared_806_ = v_isSharedCheck_812_;
goto v_resetjp_804_;
}
v_resetjp_804_:
{
lean_object* v___x_807_; lean_object* v___x_809_; 
v___x_807_ = lean_obj_once(&l_Lake_takeTrace___redArg___closed__1, &l_Lake_takeTrace___redArg___closed__1_once, _init_l_Lake_takeTrace___redArg___closed__1);
if (v_isShared_806_ == 0)
{
lean_ctor_set(v___x_805_, 1, v___x_807_);
v___x_809_ = v___x_805_;
goto v_reusejp_808_;
}
else
{
lean_object* v_reuseFailAlloc_811_; 
v_reuseFailAlloc_811_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_811_, 0, v_log_795_);
lean_ctor_set(v_reuseFailAlloc_811_, 1, v___x_807_);
lean_ctor_set(v_reuseFailAlloc_811_, 2, v_buildTime_800_);
lean_ctor_set(v_reuseFailAlloc_811_, 3, v_slotPrio_801_);
lean_ctor_set(v_reuseFailAlloc_811_, 4, v_slotWait_802_);
lean_ctor_set_uint8(v_reuseFailAlloc_811_, sizeof(void*)*5, v_action_796_);
lean_ctor_set_uint8(v_reuseFailAlloc_811_, sizeof(void*)*5 + 1, v_wantsRebuild_797_);
lean_ctor_set_uint8(v_reuseFailAlloc_811_, sizeof(void*)*5 + 2, v_canceled_798_);
lean_ctor_set_uint8(v_reuseFailAlloc_811_, sizeof(void*)*5 + 3, v_built_803_);
v___x_809_ = v_reuseFailAlloc_811_;
goto v_reusejp_808_;
}
v_reusejp_808_:
{
lean_object* v___x_810_; 
v___x_810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_810_, 0, v_trace_799_);
lean_ctor_set(v___x_810_, 1, v___x_809_);
return v___x_810_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_takeTrace___boxed(lean_object* v_a_813_, lean_object* v_a_814_, lean_object* v_a_815_, lean_object* v_a_816_, lean_object* v_a_817_, lean_object* v_a_818_, lean_object* v_a_819_){
_start:
{
lean_object* v_res_820_; 
v_res_820_ = l_Lake_takeTrace(v_a_813_, v_a_814_, v_a_815_, v_a_816_, v_a_817_, v_a_818_);
lean_dec_ref(v_a_817_);
lean_dec(v_a_816_);
lean_dec(v_a_815_);
lean_dec(v_a_814_);
lean_dec_ref(v_a_813_);
return v_res_820_;
}
}
LEAN_EXPORT lean_object* l_Lake_swapTrace___redArg(lean_object* v_trace_821_, lean_object* v_a_822_){
_start:
{
lean_object* v_log_824_; uint8_t v_action_825_; uint8_t v_wantsRebuild_826_; uint8_t v_canceled_827_; lean_object* v_trace_828_; lean_object* v_buildTime_829_; lean_object* v_slotPrio_830_; lean_object* v_slotWait_831_; uint8_t v_built_832_; lean_object* v___x_834_; uint8_t v_isShared_835_; uint8_t v_isSharedCheck_840_; 
v_log_824_ = lean_ctor_get(v_a_822_, 0);
v_action_825_ = lean_ctor_get_uint8(v_a_822_, sizeof(void*)*5);
v_wantsRebuild_826_ = lean_ctor_get_uint8(v_a_822_, sizeof(void*)*5 + 1);
v_canceled_827_ = lean_ctor_get_uint8(v_a_822_, sizeof(void*)*5 + 2);
v_trace_828_ = lean_ctor_get(v_a_822_, 1);
v_buildTime_829_ = lean_ctor_get(v_a_822_, 2);
v_slotPrio_830_ = lean_ctor_get(v_a_822_, 3);
v_slotWait_831_ = lean_ctor_get(v_a_822_, 4);
v_built_832_ = lean_ctor_get_uint8(v_a_822_, sizeof(void*)*5 + 3);
v_isSharedCheck_840_ = !lean_is_exclusive(v_a_822_);
if (v_isSharedCheck_840_ == 0)
{
v___x_834_ = v_a_822_;
v_isShared_835_ = v_isSharedCheck_840_;
goto v_resetjp_833_;
}
else
{
lean_inc(v_slotWait_831_);
lean_inc(v_slotPrio_830_);
lean_inc(v_buildTime_829_);
lean_inc(v_trace_828_);
lean_inc(v_log_824_);
lean_dec(v_a_822_);
v___x_834_ = lean_box(0);
v_isShared_835_ = v_isSharedCheck_840_;
goto v_resetjp_833_;
}
v_resetjp_833_:
{
lean_object* v___x_837_; 
if (v_isShared_835_ == 0)
{
lean_ctor_set(v___x_834_, 1, v_trace_821_);
v___x_837_ = v___x_834_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_839_; 
v_reuseFailAlloc_839_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_839_, 0, v_log_824_);
lean_ctor_set(v_reuseFailAlloc_839_, 1, v_trace_821_);
lean_ctor_set(v_reuseFailAlloc_839_, 2, v_buildTime_829_);
lean_ctor_set(v_reuseFailAlloc_839_, 3, v_slotPrio_830_);
lean_ctor_set(v_reuseFailAlloc_839_, 4, v_slotWait_831_);
lean_ctor_set_uint8(v_reuseFailAlloc_839_, sizeof(void*)*5, v_action_825_);
lean_ctor_set_uint8(v_reuseFailAlloc_839_, sizeof(void*)*5 + 1, v_wantsRebuild_826_);
lean_ctor_set_uint8(v_reuseFailAlloc_839_, sizeof(void*)*5 + 2, v_canceled_827_);
lean_ctor_set_uint8(v_reuseFailAlloc_839_, sizeof(void*)*5 + 3, v_built_832_);
v___x_837_ = v_reuseFailAlloc_839_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
lean_object* v___x_838_; 
v___x_838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_838_, 0, v_trace_828_);
lean_ctor_set(v___x_838_, 1, v___x_837_);
return v___x_838_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_swapTrace___redArg___boxed(lean_object* v_trace_841_, lean_object* v_a_842_, lean_object* v_a_843_){
_start:
{
lean_object* v_res_844_; 
v_res_844_ = l_Lake_swapTrace___redArg(v_trace_841_, v_a_842_);
return v_res_844_;
}
}
LEAN_EXPORT lean_object* l_Lake_swapTrace(lean_object* v_trace_845_, lean_object* v_a_846_, lean_object* v_a_847_, lean_object* v_a_848_, lean_object* v_a_849_, lean_object* v_a_850_, lean_object* v_a_851_){
_start:
{
lean_object* v_log_853_; uint8_t v_action_854_; uint8_t v_wantsRebuild_855_; uint8_t v_canceled_856_; lean_object* v_trace_857_; lean_object* v_buildTime_858_; lean_object* v_slotPrio_859_; lean_object* v_slotWait_860_; uint8_t v_built_861_; lean_object* v___x_863_; uint8_t v_isShared_864_; uint8_t v_isSharedCheck_869_; 
v_log_853_ = lean_ctor_get(v_a_851_, 0);
v_action_854_ = lean_ctor_get_uint8(v_a_851_, sizeof(void*)*5);
v_wantsRebuild_855_ = lean_ctor_get_uint8(v_a_851_, sizeof(void*)*5 + 1);
v_canceled_856_ = lean_ctor_get_uint8(v_a_851_, sizeof(void*)*5 + 2);
v_trace_857_ = lean_ctor_get(v_a_851_, 1);
v_buildTime_858_ = lean_ctor_get(v_a_851_, 2);
v_slotPrio_859_ = lean_ctor_get(v_a_851_, 3);
v_slotWait_860_ = lean_ctor_get(v_a_851_, 4);
v_built_861_ = lean_ctor_get_uint8(v_a_851_, sizeof(void*)*5 + 3);
v_isSharedCheck_869_ = !lean_is_exclusive(v_a_851_);
if (v_isSharedCheck_869_ == 0)
{
v___x_863_ = v_a_851_;
v_isShared_864_ = v_isSharedCheck_869_;
goto v_resetjp_862_;
}
else
{
lean_inc(v_slotWait_860_);
lean_inc(v_slotPrio_859_);
lean_inc(v_buildTime_858_);
lean_inc(v_trace_857_);
lean_inc(v_log_853_);
lean_dec(v_a_851_);
v___x_863_ = lean_box(0);
v_isShared_864_ = v_isSharedCheck_869_;
goto v_resetjp_862_;
}
v_resetjp_862_:
{
lean_object* v___x_866_; 
if (v_isShared_864_ == 0)
{
lean_ctor_set(v___x_863_, 1, v_trace_845_);
v___x_866_ = v___x_863_;
goto v_reusejp_865_;
}
else
{
lean_object* v_reuseFailAlloc_868_; 
v_reuseFailAlloc_868_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_868_, 0, v_log_853_);
lean_ctor_set(v_reuseFailAlloc_868_, 1, v_trace_845_);
lean_ctor_set(v_reuseFailAlloc_868_, 2, v_buildTime_858_);
lean_ctor_set(v_reuseFailAlloc_868_, 3, v_slotPrio_859_);
lean_ctor_set(v_reuseFailAlloc_868_, 4, v_slotWait_860_);
lean_ctor_set_uint8(v_reuseFailAlloc_868_, sizeof(void*)*5, v_action_854_);
lean_ctor_set_uint8(v_reuseFailAlloc_868_, sizeof(void*)*5 + 1, v_wantsRebuild_855_);
lean_ctor_set_uint8(v_reuseFailAlloc_868_, sizeof(void*)*5 + 2, v_canceled_856_);
lean_ctor_set_uint8(v_reuseFailAlloc_868_, sizeof(void*)*5 + 3, v_built_861_);
v___x_866_ = v_reuseFailAlloc_868_;
goto v_reusejp_865_;
}
v_reusejp_865_:
{
lean_object* v___x_867_; 
v___x_867_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_867_, 0, v_trace_857_);
lean_ctor_set(v___x_867_, 1, v___x_866_);
return v___x_867_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_swapTrace___boxed(lean_object* v_trace_870_, lean_object* v_a_871_, lean_object* v_a_872_, lean_object* v_a_873_, lean_object* v_a_874_, lean_object* v_a_875_, lean_object* v_a_876_, lean_object* v_a_877_){
_start:
{
lean_object* v_res_878_; 
v_res_878_ = l_Lake_swapTrace(v_trace_870_, v_a_871_, v_a_872_, v_a_873_, v_a_874_, v_a_875_, v_a_876_);
lean_dec_ref(v_a_875_);
lean_dec(v_a_874_);
lean_dec(v_a_873_);
lean_dec(v_a_872_);
lean_dec_ref(v_a_871_);
return v_res_878_;
}
}
LEAN_EXPORT lean_object* l_Lake_addTrace___redArg(lean_object* v_trace_879_, lean_object* v_a_880_){
_start:
{
lean_object* v_log_882_; uint8_t v_action_883_; uint8_t v_wantsRebuild_884_; uint8_t v_canceled_885_; lean_object* v_trace_886_; lean_object* v_buildTime_887_; lean_object* v_slotPrio_888_; lean_object* v_slotWait_889_; uint8_t v_built_890_; lean_object* v___x_892_; uint8_t v_isShared_893_; uint8_t v_isSharedCheck_900_; 
v_log_882_ = lean_ctor_get(v_a_880_, 0);
v_action_883_ = lean_ctor_get_uint8(v_a_880_, sizeof(void*)*5);
v_wantsRebuild_884_ = lean_ctor_get_uint8(v_a_880_, sizeof(void*)*5 + 1);
v_canceled_885_ = lean_ctor_get_uint8(v_a_880_, sizeof(void*)*5 + 2);
v_trace_886_ = lean_ctor_get(v_a_880_, 1);
v_buildTime_887_ = lean_ctor_get(v_a_880_, 2);
v_slotPrio_888_ = lean_ctor_get(v_a_880_, 3);
v_slotWait_889_ = lean_ctor_get(v_a_880_, 4);
v_built_890_ = lean_ctor_get_uint8(v_a_880_, sizeof(void*)*5 + 3);
v_isSharedCheck_900_ = !lean_is_exclusive(v_a_880_);
if (v_isSharedCheck_900_ == 0)
{
v___x_892_ = v_a_880_;
v_isShared_893_ = v_isSharedCheck_900_;
goto v_resetjp_891_;
}
else
{
lean_inc(v_slotWait_889_);
lean_inc(v_slotPrio_888_);
lean_inc(v_buildTime_887_);
lean_inc(v_trace_886_);
lean_inc(v_log_882_);
lean_dec(v_a_880_);
v___x_892_ = lean_box(0);
v_isShared_893_ = v_isSharedCheck_900_;
goto v_resetjp_891_;
}
v_resetjp_891_:
{
lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_897_; 
v___x_894_ = lean_box(0);
v___x_895_ = l_Lake_BuildTrace_mix(v_trace_886_, v_trace_879_);
if (v_isShared_893_ == 0)
{
lean_ctor_set(v___x_892_, 1, v___x_895_);
v___x_897_ = v___x_892_;
goto v_reusejp_896_;
}
else
{
lean_object* v_reuseFailAlloc_899_; 
v_reuseFailAlloc_899_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_899_, 0, v_log_882_);
lean_ctor_set(v_reuseFailAlloc_899_, 1, v___x_895_);
lean_ctor_set(v_reuseFailAlloc_899_, 2, v_buildTime_887_);
lean_ctor_set(v_reuseFailAlloc_899_, 3, v_slotPrio_888_);
lean_ctor_set(v_reuseFailAlloc_899_, 4, v_slotWait_889_);
lean_ctor_set_uint8(v_reuseFailAlloc_899_, sizeof(void*)*5, v_action_883_);
lean_ctor_set_uint8(v_reuseFailAlloc_899_, sizeof(void*)*5 + 1, v_wantsRebuild_884_);
lean_ctor_set_uint8(v_reuseFailAlloc_899_, sizeof(void*)*5 + 2, v_canceled_885_);
lean_ctor_set_uint8(v_reuseFailAlloc_899_, sizeof(void*)*5 + 3, v_built_890_);
v___x_897_ = v_reuseFailAlloc_899_;
goto v_reusejp_896_;
}
v_reusejp_896_:
{
lean_object* v___x_898_; 
v___x_898_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_898_, 0, v___x_894_);
lean_ctor_set(v___x_898_, 1, v___x_897_);
return v___x_898_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_addTrace___redArg___boxed(lean_object* v_trace_901_, lean_object* v_a_902_, lean_object* v_a_903_){
_start:
{
lean_object* v_res_904_; 
v_res_904_ = l_Lake_addTrace___redArg(v_trace_901_, v_a_902_);
return v_res_904_;
}
}
LEAN_EXPORT lean_object* l_Lake_addTrace(lean_object* v_trace_905_, lean_object* v_a_906_, lean_object* v_a_907_, lean_object* v_a_908_, lean_object* v_a_909_, lean_object* v_a_910_, lean_object* v_a_911_){
_start:
{
lean_object* v_log_913_; uint8_t v_action_914_; uint8_t v_wantsRebuild_915_; uint8_t v_canceled_916_; lean_object* v_trace_917_; lean_object* v_buildTime_918_; lean_object* v_slotPrio_919_; lean_object* v_slotWait_920_; uint8_t v_built_921_; lean_object* v___x_923_; uint8_t v_isShared_924_; uint8_t v_isSharedCheck_931_; 
v_log_913_ = lean_ctor_get(v_a_911_, 0);
v_action_914_ = lean_ctor_get_uint8(v_a_911_, sizeof(void*)*5);
v_wantsRebuild_915_ = lean_ctor_get_uint8(v_a_911_, sizeof(void*)*5 + 1);
v_canceled_916_ = lean_ctor_get_uint8(v_a_911_, sizeof(void*)*5 + 2);
v_trace_917_ = lean_ctor_get(v_a_911_, 1);
v_buildTime_918_ = lean_ctor_get(v_a_911_, 2);
v_slotPrio_919_ = lean_ctor_get(v_a_911_, 3);
v_slotWait_920_ = lean_ctor_get(v_a_911_, 4);
v_built_921_ = lean_ctor_get_uint8(v_a_911_, sizeof(void*)*5 + 3);
v_isSharedCheck_931_ = !lean_is_exclusive(v_a_911_);
if (v_isSharedCheck_931_ == 0)
{
v___x_923_ = v_a_911_;
v_isShared_924_ = v_isSharedCheck_931_;
goto v_resetjp_922_;
}
else
{
lean_inc(v_slotWait_920_);
lean_inc(v_slotPrio_919_);
lean_inc(v_buildTime_918_);
lean_inc(v_trace_917_);
lean_inc(v_log_913_);
lean_dec(v_a_911_);
v___x_923_ = lean_box(0);
v_isShared_924_ = v_isSharedCheck_931_;
goto v_resetjp_922_;
}
v_resetjp_922_:
{
lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_928_; 
v___x_925_ = lean_box(0);
v___x_926_ = l_Lake_BuildTrace_mix(v_trace_917_, v_trace_905_);
if (v_isShared_924_ == 0)
{
lean_ctor_set(v___x_923_, 1, v___x_926_);
v___x_928_ = v___x_923_;
goto v_reusejp_927_;
}
else
{
lean_object* v_reuseFailAlloc_930_; 
v_reuseFailAlloc_930_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_930_, 0, v_log_913_);
lean_ctor_set(v_reuseFailAlloc_930_, 1, v___x_926_);
lean_ctor_set(v_reuseFailAlloc_930_, 2, v_buildTime_918_);
lean_ctor_set(v_reuseFailAlloc_930_, 3, v_slotPrio_919_);
lean_ctor_set(v_reuseFailAlloc_930_, 4, v_slotWait_920_);
lean_ctor_set_uint8(v_reuseFailAlloc_930_, sizeof(void*)*5, v_action_914_);
lean_ctor_set_uint8(v_reuseFailAlloc_930_, sizeof(void*)*5 + 1, v_wantsRebuild_915_);
lean_ctor_set_uint8(v_reuseFailAlloc_930_, sizeof(void*)*5 + 2, v_canceled_916_);
lean_ctor_set_uint8(v_reuseFailAlloc_930_, sizeof(void*)*5 + 3, v_built_921_);
v___x_928_ = v_reuseFailAlloc_930_;
goto v_reusejp_927_;
}
v_reusejp_927_:
{
lean_object* v___x_929_; 
v___x_929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_929_, 0, v___x_925_);
lean_ctor_set(v___x_929_, 1, v___x_928_);
return v___x_929_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_addTrace___boxed(lean_object* v_trace_932_, lean_object* v_a_933_, lean_object* v_a_934_, lean_object* v_a_935_, lean_object* v_a_936_, lean_object* v_a_937_, lean_object* v_a_938_, lean_object* v_a_939_){
_start:
{
lean_object* v_res_940_; 
v_res_940_ = l_Lake_addTrace(v_trace_932_, v_a_933_, v_a_934_, v_a_935_, v_a_936_, v_a_937_, v_a_938_);
lean_dec_ref(v_a_937_);
lean_dec(v_a_936_);
lean_dec(v_a_935_);
lean_dec(v_a_934_);
lean_dec_ref(v_a_933_);
return v_res_940_;
}
}
LEAN_EXPORT lean_object* l_Lake_addSubTrace___redArg(lean_object* v_caption_941_, lean_object* v_x_942_, lean_object* v_a_943_, lean_object* v_a_944_, lean_object* v_a_945_, lean_object* v_a_946_, lean_object* v_a_947_, lean_object* v_a_948_){
_start:
{
lean_object* v_log_950_; uint8_t v_action_951_; uint8_t v_wantsRebuild_952_; uint8_t v_canceled_953_; lean_object* v_trace_954_; lean_object* v_buildTime_955_; lean_object* v_slotPrio_956_; lean_object* v_slotWait_957_; uint8_t v_built_958_; lean_object* v___x_960_; uint8_t v_isShared_961_; uint8_t v_isSharedCheck_993_; 
v_log_950_ = lean_ctor_get(v_a_948_, 0);
v_action_951_ = lean_ctor_get_uint8(v_a_948_, sizeof(void*)*5);
v_wantsRebuild_952_ = lean_ctor_get_uint8(v_a_948_, sizeof(void*)*5 + 1);
v_canceled_953_ = lean_ctor_get_uint8(v_a_948_, sizeof(void*)*5 + 2);
v_trace_954_ = lean_ctor_get(v_a_948_, 1);
v_buildTime_955_ = lean_ctor_get(v_a_948_, 2);
v_slotPrio_956_ = lean_ctor_get(v_a_948_, 3);
v_slotWait_957_ = lean_ctor_get(v_a_948_, 4);
v_built_958_ = lean_ctor_get_uint8(v_a_948_, sizeof(void*)*5 + 3);
v_isSharedCheck_993_ = !lean_is_exclusive(v_a_948_);
if (v_isSharedCheck_993_ == 0)
{
v___x_960_ = v_a_948_;
v_isShared_961_ = v_isSharedCheck_993_;
goto v_resetjp_959_;
}
else
{
lean_inc(v_slotWait_957_);
lean_inc(v_slotPrio_956_);
lean_inc(v_buildTime_955_);
lean_inc(v_trace_954_);
lean_inc(v_log_950_);
lean_dec(v_a_948_);
v___x_960_ = lean_box(0);
v_isShared_961_ = v_isSharedCheck_993_;
goto v_resetjp_959_;
}
v_resetjp_959_:
{
lean_object* v___x_962_; lean_object* v___x_964_; 
v___x_962_ = l_Lake_BuildTrace_nil(v_caption_941_);
if (v_isShared_961_ == 0)
{
lean_ctor_set(v___x_960_, 1, v___x_962_);
v___x_964_ = v___x_960_;
goto v_reusejp_963_;
}
else
{
lean_object* v_reuseFailAlloc_992_; 
v_reuseFailAlloc_992_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_992_, 0, v_log_950_);
lean_ctor_set(v_reuseFailAlloc_992_, 1, v___x_962_);
lean_ctor_set(v_reuseFailAlloc_992_, 2, v_buildTime_955_);
lean_ctor_set(v_reuseFailAlloc_992_, 3, v_slotPrio_956_);
lean_ctor_set(v_reuseFailAlloc_992_, 4, v_slotWait_957_);
lean_ctor_set_uint8(v_reuseFailAlloc_992_, sizeof(void*)*5, v_action_951_);
lean_ctor_set_uint8(v_reuseFailAlloc_992_, sizeof(void*)*5 + 1, v_wantsRebuild_952_);
lean_ctor_set_uint8(v_reuseFailAlloc_992_, sizeof(void*)*5 + 2, v_canceled_953_);
lean_ctor_set_uint8(v_reuseFailAlloc_992_, sizeof(void*)*5 + 3, v_built_958_);
v___x_964_ = v_reuseFailAlloc_992_;
goto v_reusejp_963_;
}
v_reusejp_963_:
{
lean_object* v___x_965_; 
lean_inc_ref(v_a_947_);
lean_inc(v_a_946_);
lean_inc(v_a_945_);
lean_inc(v_a_944_);
v___x_965_ = lean_apply_7(v_x_942_, v_a_943_, v_a_944_, v_a_945_, v_a_946_, v_a_947_, v___x_964_, lean_box(0));
if (lean_obj_tag(v___x_965_) == 0)
{
lean_object* v_a_966_; lean_object* v_a_967_; lean_object* v___x_969_; uint8_t v_isShared_970_; uint8_t v_isSharedCheck_991_; 
v_a_966_ = lean_ctor_get(v___x_965_, 1);
v_a_967_ = lean_ctor_get(v___x_965_, 0);
v_isSharedCheck_991_ = !lean_is_exclusive(v___x_965_);
if (v_isSharedCheck_991_ == 0)
{
v___x_969_ = v___x_965_;
v_isShared_970_ = v_isSharedCheck_991_;
goto v_resetjp_968_;
}
else
{
lean_inc(v_a_966_);
lean_inc(v_a_967_);
lean_dec(v___x_965_);
v___x_969_ = lean_box(0);
v_isShared_970_ = v_isSharedCheck_991_;
goto v_resetjp_968_;
}
v_resetjp_968_:
{
lean_object* v_log_971_; uint8_t v_action_972_; uint8_t v_wantsRebuild_973_; uint8_t v_canceled_974_; lean_object* v_trace_975_; lean_object* v_buildTime_976_; lean_object* v_slotPrio_977_; lean_object* v_slotWait_978_; uint8_t v_built_979_; lean_object* v___x_981_; uint8_t v_isShared_982_; uint8_t v_isSharedCheck_990_; 
v_log_971_ = lean_ctor_get(v_a_966_, 0);
v_action_972_ = lean_ctor_get_uint8(v_a_966_, sizeof(void*)*5);
v_wantsRebuild_973_ = lean_ctor_get_uint8(v_a_966_, sizeof(void*)*5 + 1);
v_canceled_974_ = lean_ctor_get_uint8(v_a_966_, sizeof(void*)*5 + 2);
v_trace_975_ = lean_ctor_get(v_a_966_, 1);
v_buildTime_976_ = lean_ctor_get(v_a_966_, 2);
v_slotPrio_977_ = lean_ctor_get(v_a_966_, 3);
v_slotWait_978_ = lean_ctor_get(v_a_966_, 4);
v_built_979_ = lean_ctor_get_uint8(v_a_966_, sizeof(void*)*5 + 3);
v_isSharedCheck_990_ = !lean_is_exclusive(v_a_966_);
if (v_isSharedCheck_990_ == 0)
{
v___x_981_ = v_a_966_;
v_isShared_982_ = v_isSharedCheck_990_;
goto v_resetjp_980_;
}
else
{
lean_inc(v_slotWait_978_);
lean_inc(v_slotPrio_977_);
lean_inc(v_buildTime_976_);
lean_inc(v_trace_975_);
lean_inc(v_log_971_);
lean_dec(v_a_966_);
v___x_981_ = lean_box(0);
v_isShared_982_ = v_isSharedCheck_990_;
goto v_resetjp_980_;
}
v_resetjp_980_:
{
lean_object* v___x_983_; lean_object* v___x_985_; 
v___x_983_ = l_Lake_BuildTrace_mix(v_trace_954_, v_trace_975_);
if (v_isShared_982_ == 0)
{
lean_ctor_set(v___x_981_, 1, v___x_983_);
v___x_985_ = v___x_981_;
goto v_reusejp_984_;
}
else
{
lean_object* v_reuseFailAlloc_989_; 
v_reuseFailAlloc_989_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_989_, 0, v_log_971_);
lean_ctor_set(v_reuseFailAlloc_989_, 1, v___x_983_);
lean_ctor_set(v_reuseFailAlloc_989_, 2, v_buildTime_976_);
lean_ctor_set(v_reuseFailAlloc_989_, 3, v_slotPrio_977_);
lean_ctor_set(v_reuseFailAlloc_989_, 4, v_slotWait_978_);
lean_ctor_set_uint8(v_reuseFailAlloc_989_, sizeof(void*)*5, v_action_972_);
lean_ctor_set_uint8(v_reuseFailAlloc_989_, sizeof(void*)*5 + 1, v_wantsRebuild_973_);
lean_ctor_set_uint8(v_reuseFailAlloc_989_, sizeof(void*)*5 + 2, v_canceled_974_);
lean_ctor_set_uint8(v_reuseFailAlloc_989_, sizeof(void*)*5 + 3, v_built_979_);
v___x_985_ = v_reuseFailAlloc_989_;
goto v_reusejp_984_;
}
v_reusejp_984_:
{
lean_object* v___x_987_; 
if (v_isShared_970_ == 0)
{
lean_ctor_set(v___x_969_, 1, v___x_985_);
v___x_987_ = v___x_969_;
goto v_reusejp_986_;
}
else
{
lean_object* v_reuseFailAlloc_988_; 
v_reuseFailAlloc_988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_988_, 0, v_a_967_);
lean_ctor_set(v_reuseFailAlloc_988_, 1, v___x_985_);
v___x_987_ = v_reuseFailAlloc_988_;
goto v_reusejp_986_;
}
v_reusejp_986_:
{
return v___x_987_;
}
}
}
}
}
else
{
lean_dec_ref(v_trace_954_);
return v___x_965_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_addSubTrace___redArg___boxed(lean_object* v_caption_994_, lean_object* v_x_995_, lean_object* v_a_996_, lean_object* v_a_997_, lean_object* v_a_998_, lean_object* v_a_999_, lean_object* v_a_1000_, lean_object* v_a_1001_, lean_object* v_a_1002_){
_start:
{
lean_object* v_res_1003_; 
v_res_1003_ = l_Lake_addSubTrace___redArg(v_caption_994_, v_x_995_, v_a_996_, v_a_997_, v_a_998_, v_a_999_, v_a_1000_, v_a_1001_);
lean_dec_ref(v_a_1000_);
lean_dec(v_a_999_);
lean_dec(v_a_998_);
lean_dec(v_a_997_);
return v_res_1003_;
}
}
LEAN_EXPORT lean_object* l_Lake_addSubTrace(lean_object* v_00_u03b1_1004_, lean_object* v_caption_1005_, lean_object* v_x_1006_, lean_object* v_a_1007_, lean_object* v_a_1008_, lean_object* v_a_1009_, lean_object* v_a_1010_, lean_object* v_a_1011_, lean_object* v_a_1012_){
_start:
{
lean_object* v_log_1014_; uint8_t v_action_1015_; uint8_t v_wantsRebuild_1016_; uint8_t v_canceled_1017_; lean_object* v_trace_1018_; lean_object* v_buildTime_1019_; lean_object* v_slotPrio_1020_; lean_object* v_slotWait_1021_; uint8_t v_built_1022_; lean_object* v___x_1024_; uint8_t v_isShared_1025_; uint8_t v_isSharedCheck_1057_; 
v_log_1014_ = lean_ctor_get(v_a_1012_, 0);
v_action_1015_ = lean_ctor_get_uint8(v_a_1012_, sizeof(void*)*5);
v_wantsRebuild_1016_ = lean_ctor_get_uint8(v_a_1012_, sizeof(void*)*5 + 1);
v_canceled_1017_ = lean_ctor_get_uint8(v_a_1012_, sizeof(void*)*5 + 2);
v_trace_1018_ = lean_ctor_get(v_a_1012_, 1);
v_buildTime_1019_ = lean_ctor_get(v_a_1012_, 2);
v_slotPrio_1020_ = lean_ctor_get(v_a_1012_, 3);
v_slotWait_1021_ = lean_ctor_get(v_a_1012_, 4);
v_built_1022_ = lean_ctor_get_uint8(v_a_1012_, sizeof(void*)*5 + 3);
v_isSharedCheck_1057_ = !lean_is_exclusive(v_a_1012_);
if (v_isSharedCheck_1057_ == 0)
{
v___x_1024_ = v_a_1012_;
v_isShared_1025_ = v_isSharedCheck_1057_;
goto v_resetjp_1023_;
}
else
{
lean_inc(v_slotWait_1021_);
lean_inc(v_slotPrio_1020_);
lean_inc(v_buildTime_1019_);
lean_inc(v_trace_1018_);
lean_inc(v_log_1014_);
lean_dec(v_a_1012_);
v___x_1024_ = lean_box(0);
v_isShared_1025_ = v_isSharedCheck_1057_;
goto v_resetjp_1023_;
}
v_resetjp_1023_:
{
lean_object* v___x_1026_; lean_object* v___x_1028_; 
v___x_1026_ = l_Lake_BuildTrace_nil(v_caption_1005_);
if (v_isShared_1025_ == 0)
{
lean_ctor_set(v___x_1024_, 1, v___x_1026_);
v___x_1028_ = v___x_1024_;
goto v_reusejp_1027_;
}
else
{
lean_object* v_reuseFailAlloc_1056_; 
v_reuseFailAlloc_1056_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1056_, 0, v_log_1014_);
lean_ctor_set(v_reuseFailAlloc_1056_, 1, v___x_1026_);
lean_ctor_set(v_reuseFailAlloc_1056_, 2, v_buildTime_1019_);
lean_ctor_set(v_reuseFailAlloc_1056_, 3, v_slotPrio_1020_);
lean_ctor_set(v_reuseFailAlloc_1056_, 4, v_slotWait_1021_);
lean_ctor_set_uint8(v_reuseFailAlloc_1056_, sizeof(void*)*5, v_action_1015_);
lean_ctor_set_uint8(v_reuseFailAlloc_1056_, sizeof(void*)*5 + 1, v_wantsRebuild_1016_);
lean_ctor_set_uint8(v_reuseFailAlloc_1056_, sizeof(void*)*5 + 2, v_canceled_1017_);
lean_ctor_set_uint8(v_reuseFailAlloc_1056_, sizeof(void*)*5 + 3, v_built_1022_);
v___x_1028_ = v_reuseFailAlloc_1056_;
goto v_reusejp_1027_;
}
v_reusejp_1027_:
{
lean_object* v___x_1029_; 
lean_inc_ref(v_a_1011_);
lean_inc(v_a_1010_);
lean_inc(v_a_1009_);
lean_inc(v_a_1008_);
v___x_1029_ = lean_apply_7(v_x_1006_, v_a_1007_, v_a_1008_, v_a_1009_, v_a_1010_, v_a_1011_, v___x_1028_, lean_box(0));
if (lean_obj_tag(v___x_1029_) == 0)
{
lean_object* v_a_1030_; lean_object* v_a_1031_; lean_object* v___x_1033_; uint8_t v_isShared_1034_; uint8_t v_isSharedCheck_1055_; 
v_a_1030_ = lean_ctor_get(v___x_1029_, 1);
v_a_1031_ = lean_ctor_get(v___x_1029_, 0);
v_isSharedCheck_1055_ = !lean_is_exclusive(v___x_1029_);
if (v_isSharedCheck_1055_ == 0)
{
v___x_1033_ = v___x_1029_;
v_isShared_1034_ = v_isSharedCheck_1055_;
goto v_resetjp_1032_;
}
else
{
lean_inc(v_a_1030_);
lean_inc(v_a_1031_);
lean_dec(v___x_1029_);
v___x_1033_ = lean_box(0);
v_isShared_1034_ = v_isSharedCheck_1055_;
goto v_resetjp_1032_;
}
v_resetjp_1032_:
{
lean_object* v_log_1035_; uint8_t v_action_1036_; uint8_t v_wantsRebuild_1037_; uint8_t v_canceled_1038_; lean_object* v_trace_1039_; lean_object* v_buildTime_1040_; lean_object* v_slotPrio_1041_; lean_object* v_slotWait_1042_; uint8_t v_built_1043_; lean_object* v___x_1045_; uint8_t v_isShared_1046_; uint8_t v_isSharedCheck_1054_; 
v_log_1035_ = lean_ctor_get(v_a_1030_, 0);
v_action_1036_ = lean_ctor_get_uint8(v_a_1030_, sizeof(void*)*5);
v_wantsRebuild_1037_ = lean_ctor_get_uint8(v_a_1030_, sizeof(void*)*5 + 1);
v_canceled_1038_ = lean_ctor_get_uint8(v_a_1030_, sizeof(void*)*5 + 2);
v_trace_1039_ = lean_ctor_get(v_a_1030_, 1);
v_buildTime_1040_ = lean_ctor_get(v_a_1030_, 2);
v_slotPrio_1041_ = lean_ctor_get(v_a_1030_, 3);
v_slotWait_1042_ = lean_ctor_get(v_a_1030_, 4);
v_built_1043_ = lean_ctor_get_uint8(v_a_1030_, sizeof(void*)*5 + 3);
v_isSharedCheck_1054_ = !lean_is_exclusive(v_a_1030_);
if (v_isSharedCheck_1054_ == 0)
{
v___x_1045_ = v_a_1030_;
v_isShared_1046_ = v_isSharedCheck_1054_;
goto v_resetjp_1044_;
}
else
{
lean_inc(v_slotWait_1042_);
lean_inc(v_slotPrio_1041_);
lean_inc(v_buildTime_1040_);
lean_inc(v_trace_1039_);
lean_inc(v_log_1035_);
lean_dec(v_a_1030_);
v___x_1045_ = lean_box(0);
v_isShared_1046_ = v_isSharedCheck_1054_;
goto v_resetjp_1044_;
}
v_resetjp_1044_:
{
lean_object* v___x_1047_; lean_object* v___x_1049_; 
v___x_1047_ = l_Lake_BuildTrace_mix(v_trace_1018_, v_trace_1039_);
if (v_isShared_1046_ == 0)
{
lean_ctor_set(v___x_1045_, 1, v___x_1047_);
v___x_1049_ = v___x_1045_;
goto v_reusejp_1048_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v_log_1035_);
lean_ctor_set(v_reuseFailAlloc_1053_, 1, v___x_1047_);
lean_ctor_set(v_reuseFailAlloc_1053_, 2, v_buildTime_1040_);
lean_ctor_set(v_reuseFailAlloc_1053_, 3, v_slotPrio_1041_);
lean_ctor_set(v_reuseFailAlloc_1053_, 4, v_slotWait_1042_);
lean_ctor_set_uint8(v_reuseFailAlloc_1053_, sizeof(void*)*5, v_action_1036_);
lean_ctor_set_uint8(v_reuseFailAlloc_1053_, sizeof(void*)*5 + 1, v_wantsRebuild_1037_);
lean_ctor_set_uint8(v_reuseFailAlloc_1053_, sizeof(void*)*5 + 2, v_canceled_1038_);
lean_ctor_set_uint8(v_reuseFailAlloc_1053_, sizeof(void*)*5 + 3, v_built_1043_);
v___x_1049_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1048_;
}
v_reusejp_1048_:
{
lean_object* v___x_1051_; 
if (v_isShared_1034_ == 0)
{
lean_ctor_set(v___x_1033_, 1, v___x_1049_);
v___x_1051_ = v___x_1033_;
goto v_reusejp_1050_;
}
else
{
lean_object* v_reuseFailAlloc_1052_; 
v_reuseFailAlloc_1052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1052_, 0, v_a_1031_);
lean_ctor_set(v_reuseFailAlloc_1052_, 1, v___x_1049_);
v___x_1051_ = v_reuseFailAlloc_1052_;
goto v_reusejp_1050_;
}
v_reusejp_1050_:
{
return v___x_1051_;
}
}
}
}
}
else
{
lean_dec_ref(v_trace_1018_);
return v___x_1029_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_addSubTrace___boxed(lean_object* v_00_u03b1_1058_, lean_object* v_caption_1059_, lean_object* v_x_1060_, lean_object* v_a_1061_, lean_object* v_a_1062_, lean_object* v_a_1063_, lean_object* v_a_1064_, lean_object* v_a_1065_, lean_object* v_a_1066_, lean_object* v_a_1067_){
_start:
{
lean_object* v_res_1068_; 
v_res_1068_ = l_Lake_addSubTrace(v_00_u03b1_1058_, v_caption_1059_, v_x_1060_, v_a_1061_, v_a_1062_, v_a_1063_, v_a_1064_, v_a_1065_, v_a_1066_);
lean_dec_ref(v_a_1065_);
lean_dec(v_a_1064_);
lean_dec(v_a_1063_);
lean_dec(v_a_1062_);
return v_res_1068_;
}
}
LEAN_EXPORT lean_object* l_Lake_SpawnM_ofFn___redArg(lean_object* v_f_1069_, lean_object* v_a_1070_, lean_object* v_a_1071_, lean_object* v_a_1072_, lean_object* v_a_1073_, lean_object* v_a_1074_, lean_object* v_a_1075_){
_start:
{
lean_object* v___x_1077_; 
lean_inc_ref(v_a_1075_);
lean_inc_ref(v_a_1074_);
lean_inc(v_a_1073_);
lean_inc(v_a_1072_);
lean_inc(v_a_1071_);
v___x_1077_ = lean_apply_7(v_f_1069_, v_a_1070_, v_a_1071_, v_a_1072_, v_a_1073_, v_a_1074_, v_a_1075_, lean_box(0));
return v___x_1077_;
}
}
LEAN_EXPORT lean_object* l_Lake_SpawnM_ofFn___redArg___boxed(lean_object* v_f_1078_, lean_object* v_a_1079_, lean_object* v_a_1080_, lean_object* v_a_1081_, lean_object* v_a_1082_, lean_object* v_a_1083_, lean_object* v_a_1084_, lean_object* v_a_1085_){
_start:
{
lean_object* v_res_1086_; 
v_res_1086_ = l_Lake_SpawnM_ofFn___redArg(v_f_1078_, v_a_1079_, v_a_1080_, v_a_1081_, v_a_1082_, v_a_1083_, v_a_1084_);
lean_dec_ref(v_a_1084_);
lean_dec_ref(v_a_1083_);
lean_dec(v_a_1082_);
lean_dec(v_a_1081_);
lean_dec(v_a_1080_);
return v_res_1086_;
}
}
LEAN_EXPORT lean_object* l_Lake_SpawnM_ofFn(lean_object* v_00_u03b1_1087_, lean_object* v_f_1088_, lean_object* v_a_1089_, lean_object* v_a_1090_, lean_object* v_a_1091_, lean_object* v_a_1092_, lean_object* v_a_1093_, lean_object* v_a_1094_){
_start:
{
lean_object* v___x_1096_; 
lean_inc_ref(v_a_1094_);
lean_inc_ref(v_a_1093_);
lean_inc(v_a_1092_);
lean_inc(v_a_1091_);
lean_inc(v_a_1090_);
v___x_1096_ = lean_apply_7(v_f_1088_, v_a_1089_, v_a_1090_, v_a_1091_, v_a_1092_, v_a_1093_, v_a_1094_, lean_box(0));
return v___x_1096_;
}
}
LEAN_EXPORT lean_object* l_Lake_SpawnM_ofFn___boxed(lean_object* v_00_u03b1_1097_, lean_object* v_f_1098_, lean_object* v_a_1099_, lean_object* v_a_1100_, lean_object* v_a_1101_, lean_object* v_a_1102_, lean_object* v_a_1103_, lean_object* v_a_1104_, lean_object* v_a_1105_){
_start:
{
lean_object* v_res_1106_; 
v_res_1106_ = l_Lake_SpawnM_ofFn(v_00_u03b1_1097_, v_f_1098_, v_a_1099_, v_a_1100_, v_a_1101_, v_a_1102_, v_a_1103_, v_a_1104_);
lean_dec_ref(v_a_1104_);
lean_dec_ref(v_a_1103_);
lean_dec(v_a_1102_);
lean_dec(v_a_1101_);
lean_dec(v_a_1100_);
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* l_Lake_SpawnM_toFn___redArg(lean_object* v_self_1107_, lean_object* v_fetch_1108_, lean_object* v_pkg_x3f_1109_, lean_object* v_stack_1110_, lean_object* v_store_1111_, lean_object* v_ctx_1112_, lean_object* v_s_1113_){
_start:
{
lean_object* v___x_1115_; 
v___x_1115_ = lean_apply_7(v_self_1107_, v_fetch_1108_, v_pkg_x3f_1109_, v_stack_1110_, v_store_1111_, v_ctx_1112_, v_s_1113_, lean_box(0));
return v___x_1115_;
}
}
LEAN_EXPORT lean_object* l_Lake_SpawnM_toFn___redArg___boxed(lean_object* v_self_1116_, lean_object* v_fetch_1117_, lean_object* v_pkg_x3f_1118_, lean_object* v_stack_1119_, lean_object* v_store_1120_, lean_object* v_ctx_1121_, lean_object* v_s_1122_, lean_object* v_a_1123_){
_start:
{
lean_object* v_res_1124_; 
v_res_1124_ = l_Lake_SpawnM_toFn___redArg(v_self_1116_, v_fetch_1117_, v_pkg_x3f_1118_, v_stack_1119_, v_store_1120_, v_ctx_1121_, v_s_1122_);
return v_res_1124_;
}
}
LEAN_EXPORT lean_object* l_Lake_SpawnM_toFn(lean_object* v_00_u03b1_1125_, lean_object* v_self_1126_, lean_object* v_fetch_1127_, lean_object* v_pkg_x3f_1128_, lean_object* v_stack_1129_, lean_object* v_store_1130_, lean_object* v_ctx_1131_, lean_object* v_s_1132_){
_start:
{
lean_object* v___x_1134_; 
v___x_1134_ = lean_apply_7(v_self_1126_, v_fetch_1127_, v_pkg_x3f_1128_, v_stack_1129_, v_store_1130_, v_ctx_1131_, v_s_1132_, lean_box(0));
return v___x_1134_;
}
}
LEAN_EXPORT lean_object* l_Lake_SpawnM_toFn___boxed(lean_object* v_00_u03b1_1135_, lean_object* v_self_1136_, lean_object* v_fetch_1137_, lean_object* v_pkg_x3f_1138_, lean_object* v_stack_1139_, lean_object* v_store_1140_, lean_object* v_ctx_1141_, lean_object* v_s_1142_, lean_object* v_a_1143_){
_start:
{
lean_object* v_res_1144_; 
v_res_1144_ = l_Lake_SpawnM_toFn(v_00_u03b1_1135_, v_self_1136_, v_fetch_1137_, v_pkg_x3f_1138_, v_stack_1139_, v_store_1140_, v_ctx_1141_, v_s_1142_);
return v_res_1144_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_runSpawnM___redArg(lean_object* v_x_1145_, lean_object* v_a_1146_, lean_object* v_a_1147_, lean_object* v_a_1148_, lean_object* v_a_1149_, lean_object* v_a_1150_, lean_object* v_a_1151_){
_start:
{
lean_object* v_trace_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; 
v_trace_1153_ = lean_ctor_get(v_a_1151_, 1);
lean_inc_ref(v_trace_1153_);
lean_inc_ref(v_a_1150_);
lean_inc(v_a_1149_);
lean_inc(v_a_1148_);
lean_inc(v_a_1147_);
v___x_1154_ = lean_apply_7(v_x_1145_, v_a_1146_, v_a_1147_, v_a_1148_, v_a_1149_, v_a_1150_, v_trace_1153_, lean_box(0));
v___x_1155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1155_, 0, v___x_1154_);
lean_ctor_set(v___x_1155_, 1, v_a_1151_);
return v___x_1155_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_runSpawnM___redArg___boxed(lean_object* v_x_1156_, lean_object* v_a_1157_, lean_object* v_a_1158_, lean_object* v_a_1159_, lean_object* v_a_1160_, lean_object* v_a_1161_, lean_object* v_a_1162_, lean_object* v_a_1163_){
_start:
{
lean_object* v_res_1164_; 
v_res_1164_ = l_Lake_JobM_runSpawnM___redArg(v_x_1156_, v_a_1157_, v_a_1158_, v_a_1159_, v_a_1160_, v_a_1161_, v_a_1162_);
lean_dec_ref(v_a_1161_);
lean_dec(v_a_1160_);
lean_dec(v_a_1159_);
lean_dec(v_a_1158_);
return v_res_1164_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_runSpawnM(lean_object* v_00_u03b1_1165_, lean_object* v_x_1166_, lean_object* v_a_1167_, lean_object* v_a_1168_, lean_object* v_a_1169_, lean_object* v_a_1170_, lean_object* v_a_1171_, lean_object* v_a_1172_){
_start:
{
lean_object* v_trace_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; 
v_trace_1174_ = lean_ctor_get(v_a_1172_, 1);
lean_inc_ref(v_trace_1174_);
lean_inc_ref(v_a_1171_);
lean_inc(v_a_1170_);
lean_inc(v_a_1169_);
lean_inc(v_a_1168_);
v___x_1175_ = lean_apply_7(v_x_1166_, v_a_1167_, v_a_1168_, v_a_1169_, v_a_1170_, v_a_1171_, v_trace_1174_, lean_box(0));
v___x_1176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1176_, 0, v___x_1175_);
lean_ctor_set(v___x_1176_, 1, v_a_1172_);
return v___x_1176_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_runSpawnM___boxed(lean_object* v_00_u03b1_1177_, lean_object* v_x_1178_, lean_object* v_a_1179_, lean_object* v_a_1180_, lean_object* v_a_1181_, lean_object* v_a_1182_, lean_object* v_a_1183_, lean_object* v_a_1184_, lean_object* v_a_1185_){
_start:
{
lean_object* v_res_1186_; 
v_res_1186_ = l_Lake_JobM_runSpawnM(v_00_u03b1_1177_, v_x_1178_, v_a_1179_, v_a_1180_, v_a_1181_, v_a_1182_, v_a_1183_, v_a_1184_);
lean_dec_ref(v_a_1183_);
lean_dec(v_a_1182_);
lean_dec(v_a_1181_);
lean_dec(v_a_1180_);
return v_res_1186_;
}
}
LEAN_EXPORT lean_object* l_Lake_FetchM_runJobM___redArg(lean_object* v_x_1189_, lean_object* v_a_1190_, lean_object* v_a_1191_, lean_object* v_a_1192_, lean_object* v_a_1193_, lean_object* v_a_1194_, lean_object* v_a_1195_){
_start:
{
uint8_t v___x_1197_; uint8_t v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; 
v___x_1197_ = 0;
v___x_1198_ = 0;
v___x_1199_ = lean_obj_once(&l_Lake_takeTrace___redArg___closed__1, &l_Lake_takeTrace___redArg___closed__1_once, _init_l_Lake_takeTrace___redArg___closed__1);
v___x_1200_ = lean_unsigned_to_nat(0u);
v___x_1201_ = lean_unsigned_to_nat(8u);
v___x_1202_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_1202_, 0, v_a_1195_);
lean_ctor_set(v___x_1202_, 1, v___x_1199_);
lean_ctor_set(v___x_1202_, 2, v___x_1200_);
lean_ctor_set(v___x_1202_, 3, v___x_1201_);
lean_ctor_set(v___x_1202_, 4, v___x_1200_);
lean_ctor_set_uint8(v___x_1202_, sizeof(void*)*5, v___x_1197_);
lean_ctor_set_uint8(v___x_1202_, sizeof(void*)*5 + 1, v___x_1198_);
lean_ctor_set_uint8(v___x_1202_, sizeof(void*)*5 + 2, v___x_1198_);
lean_ctor_set_uint8(v___x_1202_, sizeof(void*)*5 + 3, v___x_1198_);
lean_inc_ref(v_a_1194_);
lean_inc(v_a_1193_);
lean_inc(v_a_1192_);
lean_inc(v_a_1191_);
v___x_1203_ = lean_apply_7(v_x_1189_, v_a_1190_, v_a_1191_, v_a_1192_, v_a_1193_, v_a_1194_, v___x_1202_, lean_box(0));
if (lean_obj_tag(v___x_1203_) == 0)
{
lean_object* v_a_1204_; lean_object* v_a_1205_; lean_object* v___x_1207_; uint8_t v_isShared_1208_; uint8_t v_isSharedCheck_1213_; 
v_a_1204_ = lean_ctor_get(v___x_1203_, 1);
v_a_1205_ = lean_ctor_get(v___x_1203_, 0);
v_isSharedCheck_1213_ = !lean_is_exclusive(v___x_1203_);
if (v_isSharedCheck_1213_ == 0)
{
v___x_1207_ = v___x_1203_;
v_isShared_1208_ = v_isSharedCheck_1213_;
goto v_resetjp_1206_;
}
else
{
lean_inc(v_a_1204_);
lean_inc(v_a_1205_);
lean_dec(v___x_1203_);
v___x_1207_ = lean_box(0);
v_isShared_1208_ = v_isSharedCheck_1213_;
goto v_resetjp_1206_;
}
v_resetjp_1206_:
{
lean_object* v_log_1209_; lean_object* v___x_1211_; 
v_log_1209_ = lean_ctor_get(v_a_1204_, 0);
lean_inc_ref(v_log_1209_);
lean_dec(v_a_1204_);
if (v_isShared_1208_ == 0)
{
lean_ctor_set(v___x_1207_, 1, v_log_1209_);
v___x_1211_ = v___x_1207_;
goto v_reusejp_1210_;
}
else
{
lean_object* v_reuseFailAlloc_1212_; 
v_reuseFailAlloc_1212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1212_, 0, v_a_1205_);
lean_ctor_set(v_reuseFailAlloc_1212_, 1, v_log_1209_);
v___x_1211_ = v_reuseFailAlloc_1212_;
goto v_reusejp_1210_;
}
v_reusejp_1210_:
{
return v___x_1211_;
}
}
}
else
{
lean_object* v_a_1214_; lean_object* v_a_1215_; lean_object* v___x_1217_; uint8_t v_isShared_1218_; uint8_t v_isSharedCheck_1223_; 
v_a_1214_ = lean_ctor_get(v___x_1203_, 1);
v_a_1215_ = lean_ctor_get(v___x_1203_, 0);
v_isSharedCheck_1223_ = !lean_is_exclusive(v___x_1203_);
if (v_isSharedCheck_1223_ == 0)
{
v___x_1217_ = v___x_1203_;
v_isShared_1218_ = v_isSharedCheck_1223_;
goto v_resetjp_1216_;
}
else
{
lean_inc(v_a_1214_);
lean_inc(v_a_1215_);
lean_dec(v___x_1203_);
v___x_1217_ = lean_box(0);
v_isShared_1218_ = v_isSharedCheck_1223_;
goto v_resetjp_1216_;
}
v_resetjp_1216_:
{
lean_object* v_log_1219_; lean_object* v___x_1221_; 
v_log_1219_ = lean_ctor_get(v_a_1214_, 0);
lean_inc_ref(v_log_1219_);
lean_dec(v_a_1214_);
if (v_isShared_1218_ == 0)
{
lean_ctor_set(v___x_1217_, 1, v_log_1219_);
v___x_1221_ = v___x_1217_;
goto v_reusejp_1220_;
}
else
{
lean_object* v_reuseFailAlloc_1222_; 
v_reuseFailAlloc_1222_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1222_, 0, v_a_1215_);
lean_ctor_set(v_reuseFailAlloc_1222_, 1, v_log_1219_);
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
LEAN_EXPORT lean_object* l_Lake_FetchM_runJobM___redArg___boxed(lean_object* v_x_1224_, lean_object* v_a_1225_, lean_object* v_a_1226_, lean_object* v_a_1227_, lean_object* v_a_1228_, lean_object* v_a_1229_, lean_object* v_a_1230_, lean_object* v_a_1231_){
_start:
{
lean_object* v_res_1232_; 
v_res_1232_ = l_Lake_FetchM_runJobM___redArg(v_x_1224_, v_a_1225_, v_a_1226_, v_a_1227_, v_a_1228_, v_a_1229_, v_a_1230_);
lean_dec_ref(v_a_1229_);
lean_dec(v_a_1228_);
lean_dec(v_a_1227_);
lean_dec(v_a_1226_);
return v_res_1232_;
}
}
LEAN_EXPORT lean_object* l_Lake_FetchM_runJobM(lean_object* v_00_u03b1_1233_, lean_object* v_x_1234_, lean_object* v_a_1235_, lean_object* v_a_1236_, lean_object* v_a_1237_, lean_object* v_a_1238_, lean_object* v_a_1239_, lean_object* v_a_1240_){
_start:
{
uint8_t v___x_1242_; uint8_t v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; 
v___x_1242_ = 0;
v___x_1243_ = 0;
v___x_1244_ = lean_obj_once(&l_Lake_takeTrace___redArg___closed__1, &l_Lake_takeTrace___redArg___closed__1_once, _init_l_Lake_takeTrace___redArg___closed__1);
v___x_1245_ = lean_unsigned_to_nat(0u);
v___x_1246_ = lean_unsigned_to_nat(8u);
v___x_1247_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_1247_, 0, v_a_1240_);
lean_ctor_set(v___x_1247_, 1, v___x_1244_);
lean_ctor_set(v___x_1247_, 2, v___x_1245_);
lean_ctor_set(v___x_1247_, 3, v___x_1246_);
lean_ctor_set(v___x_1247_, 4, v___x_1245_);
lean_ctor_set_uint8(v___x_1247_, sizeof(void*)*5, v___x_1242_);
lean_ctor_set_uint8(v___x_1247_, sizeof(void*)*5 + 1, v___x_1243_);
lean_ctor_set_uint8(v___x_1247_, sizeof(void*)*5 + 2, v___x_1243_);
lean_ctor_set_uint8(v___x_1247_, sizeof(void*)*5 + 3, v___x_1243_);
lean_inc_ref(v_a_1239_);
lean_inc(v_a_1238_);
lean_inc(v_a_1237_);
lean_inc(v_a_1236_);
v___x_1248_ = lean_apply_7(v_x_1234_, v_a_1235_, v_a_1236_, v_a_1237_, v_a_1238_, v_a_1239_, v___x_1247_, lean_box(0));
if (lean_obj_tag(v___x_1248_) == 0)
{
lean_object* v_a_1249_; lean_object* v_a_1250_; lean_object* v___x_1252_; uint8_t v_isShared_1253_; uint8_t v_isSharedCheck_1258_; 
v_a_1249_ = lean_ctor_get(v___x_1248_, 1);
v_a_1250_ = lean_ctor_get(v___x_1248_, 0);
v_isSharedCheck_1258_ = !lean_is_exclusive(v___x_1248_);
if (v_isSharedCheck_1258_ == 0)
{
v___x_1252_ = v___x_1248_;
v_isShared_1253_ = v_isSharedCheck_1258_;
goto v_resetjp_1251_;
}
else
{
lean_inc(v_a_1249_);
lean_inc(v_a_1250_);
lean_dec(v___x_1248_);
v___x_1252_ = lean_box(0);
v_isShared_1253_ = v_isSharedCheck_1258_;
goto v_resetjp_1251_;
}
v_resetjp_1251_:
{
lean_object* v_log_1254_; lean_object* v___x_1256_; 
v_log_1254_ = lean_ctor_get(v_a_1249_, 0);
lean_inc_ref(v_log_1254_);
lean_dec(v_a_1249_);
if (v_isShared_1253_ == 0)
{
lean_ctor_set(v___x_1252_, 1, v_log_1254_);
v___x_1256_ = v___x_1252_;
goto v_reusejp_1255_;
}
else
{
lean_object* v_reuseFailAlloc_1257_; 
v_reuseFailAlloc_1257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1257_, 0, v_a_1250_);
lean_ctor_set(v_reuseFailAlloc_1257_, 1, v_log_1254_);
v___x_1256_ = v_reuseFailAlloc_1257_;
goto v_reusejp_1255_;
}
v_reusejp_1255_:
{
return v___x_1256_;
}
}
}
else
{
lean_object* v_a_1259_; lean_object* v_a_1260_; lean_object* v___x_1262_; uint8_t v_isShared_1263_; uint8_t v_isSharedCheck_1268_; 
v_a_1259_ = lean_ctor_get(v___x_1248_, 1);
v_a_1260_ = lean_ctor_get(v___x_1248_, 0);
v_isSharedCheck_1268_ = !lean_is_exclusive(v___x_1248_);
if (v_isSharedCheck_1268_ == 0)
{
v___x_1262_ = v___x_1248_;
v_isShared_1263_ = v_isSharedCheck_1268_;
goto v_resetjp_1261_;
}
else
{
lean_inc(v_a_1259_);
lean_inc(v_a_1260_);
lean_dec(v___x_1248_);
v___x_1262_ = lean_box(0);
v_isShared_1263_ = v_isSharedCheck_1268_;
goto v_resetjp_1261_;
}
v_resetjp_1261_:
{
lean_object* v_log_1264_; lean_object* v___x_1266_; 
v_log_1264_ = lean_ctor_get(v_a_1259_, 0);
lean_inc_ref(v_log_1264_);
lean_dec(v_a_1259_);
if (v_isShared_1263_ == 0)
{
lean_ctor_set(v___x_1262_, 1, v_log_1264_);
v___x_1266_ = v___x_1262_;
goto v_reusejp_1265_;
}
else
{
lean_object* v_reuseFailAlloc_1267_; 
v_reuseFailAlloc_1267_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1267_, 0, v_a_1260_);
lean_ctor_set(v_reuseFailAlloc_1267_, 1, v_log_1264_);
v___x_1266_ = v_reuseFailAlloc_1267_;
goto v_reusejp_1265_;
}
v_reusejp_1265_:
{
return v___x_1266_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_FetchM_runJobM___boxed(lean_object* v_00_u03b1_1269_, lean_object* v_x_1270_, lean_object* v_a_1271_, lean_object* v_a_1272_, lean_object* v_a_1273_, lean_object* v_a_1274_, lean_object* v_a_1275_, lean_object* v_a_1276_, lean_object* v_a_1277_){
_start:
{
lean_object* v_res_1278_; 
v_res_1278_ = l_Lake_FetchM_runJobM(v_00_u03b1_1269_, v_x_1270_, v_a_1271_, v_a_1272_, v_a_1273_, v_a_1274_, v_a_1275_, v_a_1276_);
lean_dec_ref(v_a_1275_);
lean_dec(v_a_1274_);
lean_dec(v_a_1273_);
lean_dec(v_a_1272_);
return v_res_1278_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_runFetchM___redArg(lean_object* v_x_1281_, lean_object* v_a_1282_, lean_object* v_a_1283_, lean_object* v_a_1284_, lean_object* v_a_1285_, lean_object* v_a_1286_, lean_object* v_a_1287_){
_start:
{
lean_object* v_log_1289_; uint8_t v_action_1290_; uint8_t v_wantsRebuild_1291_; uint8_t v_canceled_1292_; lean_object* v_trace_1293_; lean_object* v_buildTime_1294_; lean_object* v_slotPrio_1295_; lean_object* v_slotWait_1296_; uint8_t v_built_1297_; lean_object* v___x_1299_; uint8_t v_isShared_1300_; uint8_t v_isSharedCheck_1330_; 
v_log_1289_ = lean_ctor_get(v_a_1287_, 0);
v_action_1290_ = lean_ctor_get_uint8(v_a_1287_, sizeof(void*)*5);
v_wantsRebuild_1291_ = lean_ctor_get_uint8(v_a_1287_, sizeof(void*)*5 + 1);
v_canceled_1292_ = lean_ctor_get_uint8(v_a_1287_, sizeof(void*)*5 + 2);
v_trace_1293_ = lean_ctor_get(v_a_1287_, 1);
v_buildTime_1294_ = lean_ctor_get(v_a_1287_, 2);
v_slotPrio_1295_ = lean_ctor_get(v_a_1287_, 3);
v_slotWait_1296_ = lean_ctor_get(v_a_1287_, 4);
v_built_1297_ = lean_ctor_get_uint8(v_a_1287_, sizeof(void*)*5 + 3);
v_isSharedCheck_1330_ = !lean_is_exclusive(v_a_1287_);
if (v_isSharedCheck_1330_ == 0)
{
v___x_1299_ = v_a_1287_;
v_isShared_1300_ = v_isSharedCheck_1330_;
goto v_resetjp_1298_;
}
else
{
lean_inc(v_slotWait_1296_);
lean_inc(v_slotPrio_1295_);
lean_inc(v_buildTime_1294_);
lean_inc(v_trace_1293_);
lean_inc(v_log_1289_);
lean_dec(v_a_1287_);
v___x_1299_ = lean_box(0);
v_isShared_1300_ = v_isSharedCheck_1330_;
goto v_resetjp_1298_;
}
v_resetjp_1298_:
{
lean_object* v___x_1301_; 
lean_inc_ref(v_a_1286_);
lean_inc(v_a_1285_);
lean_inc(v_a_1284_);
lean_inc(v_a_1283_);
v___x_1301_ = lean_apply_7(v_x_1281_, v_a_1282_, v_a_1283_, v_a_1284_, v_a_1285_, v_a_1286_, v_log_1289_, lean_box(0));
if (lean_obj_tag(v___x_1301_) == 0)
{
lean_object* v_a_1302_; lean_object* v_a_1303_; lean_object* v___x_1305_; uint8_t v_isShared_1306_; uint8_t v_isSharedCheck_1313_; 
v_a_1302_ = lean_ctor_get(v___x_1301_, 0);
v_a_1303_ = lean_ctor_get(v___x_1301_, 1);
v_isSharedCheck_1313_ = !lean_is_exclusive(v___x_1301_);
if (v_isSharedCheck_1313_ == 0)
{
v___x_1305_ = v___x_1301_;
v_isShared_1306_ = v_isSharedCheck_1313_;
goto v_resetjp_1304_;
}
else
{
lean_inc(v_a_1303_);
lean_inc(v_a_1302_);
lean_dec(v___x_1301_);
v___x_1305_ = lean_box(0);
v_isShared_1306_ = v_isSharedCheck_1313_;
goto v_resetjp_1304_;
}
v_resetjp_1304_:
{
lean_object* v___x_1308_; 
if (v_isShared_1300_ == 0)
{
lean_ctor_set(v___x_1299_, 0, v_a_1303_);
v___x_1308_ = v___x_1299_;
goto v_reusejp_1307_;
}
else
{
lean_object* v_reuseFailAlloc_1312_; 
v_reuseFailAlloc_1312_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1312_, 0, v_a_1303_);
lean_ctor_set(v_reuseFailAlloc_1312_, 1, v_trace_1293_);
lean_ctor_set(v_reuseFailAlloc_1312_, 2, v_buildTime_1294_);
lean_ctor_set(v_reuseFailAlloc_1312_, 3, v_slotPrio_1295_);
lean_ctor_set(v_reuseFailAlloc_1312_, 4, v_slotWait_1296_);
lean_ctor_set_uint8(v_reuseFailAlloc_1312_, sizeof(void*)*5, v_action_1290_);
lean_ctor_set_uint8(v_reuseFailAlloc_1312_, sizeof(void*)*5 + 1, v_wantsRebuild_1291_);
lean_ctor_set_uint8(v_reuseFailAlloc_1312_, sizeof(void*)*5 + 2, v_canceled_1292_);
lean_ctor_set_uint8(v_reuseFailAlloc_1312_, sizeof(void*)*5 + 3, v_built_1297_);
v___x_1308_ = v_reuseFailAlloc_1312_;
goto v_reusejp_1307_;
}
v_reusejp_1307_:
{
lean_object* v___x_1310_; 
if (v_isShared_1306_ == 0)
{
lean_ctor_set(v___x_1305_, 1, v___x_1308_);
v___x_1310_ = v___x_1305_;
goto v_reusejp_1309_;
}
else
{
lean_object* v_reuseFailAlloc_1311_; 
v_reuseFailAlloc_1311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1311_, 0, v_a_1302_);
lean_ctor_set(v_reuseFailAlloc_1311_, 1, v___x_1308_);
v___x_1310_ = v_reuseFailAlloc_1311_;
goto v_reusejp_1309_;
}
v_reusejp_1309_:
{
return v___x_1310_;
}
}
}
}
else
{
lean_object* v_a_1314_; lean_object* v_a_1315_; lean_object* v___x_1317_; uint8_t v_isShared_1318_; uint8_t v_isSharedCheck_1329_; 
v_a_1314_ = lean_ctor_get(v___x_1301_, 0);
v_a_1315_ = lean_ctor_get(v___x_1301_, 1);
v_isSharedCheck_1329_ = !lean_is_exclusive(v___x_1301_);
if (v_isSharedCheck_1329_ == 0)
{
v___x_1317_ = v___x_1301_;
v_isShared_1318_ = v_isSharedCheck_1329_;
goto v_resetjp_1316_;
}
else
{
lean_inc(v_a_1315_);
lean_inc(v_a_1314_);
lean_dec(v___x_1301_);
v___x_1317_ = lean_box(0);
v_isShared_1318_ = v_isSharedCheck_1329_;
goto v_resetjp_1316_;
}
v_resetjp_1316_:
{
lean_object* v_cancelTk_x3f_1319_; uint8_t v___x_1320_; uint8_t v___y_1322_; 
v_cancelTk_x3f_1319_ = lean_ctor_get(v_a_1286_, 13);
v___x_1320_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_1319_, v_a_1315_);
if (v_canceled_1292_ == 0)
{
v___y_1322_ = v___x_1320_;
goto v___jp_1321_;
}
else
{
v___y_1322_ = v_canceled_1292_;
goto v___jp_1321_;
}
v___jp_1321_:
{
lean_object* v___x_1324_; 
if (v_isShared_1300_ == 0)
{
lean_ctor_set(v___x_1299_, 0, v_a_1315_);
v___x_1324_ = v___x_1299_;
goto v_reusejp_1323_;
}
else
{
lean_object* v_reuseFailAlloc_1328_; 
v_reuseFailAlloc_1328_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1328_, 0, v_a_1315_);
lean_ctor_set(v_reuseFailAlloc_1328_, 1, v_trace_1293_);
lean_ctor_set(v_reuseFailAlloc_1328_, 2, v_buildTime_1294_);
lean_ctor_set(v_reuseFailAlloc_1328_, 3, v_slotPrio_1295_);
lean_ctor_set(v_reuseFailAlloc_1328_, 4, v_slotWait_1296_);
lean_ctor_set_uint8(v_reuseFailAlloc_1328_, sizeof(void*)*5, v_action_1290_);
lean_ctor_set_uint8(v_reuseFailAlloc_1328_, sizeof(void*)*5 + 1, v_wantsRebuild_1291_);
lean_ctor_set_uint8(v_reuseFailAlloc_1328_, sizeof(void*)*5 + 3, v_built_1297_);
v___x_1324_ = v_reuseFailAlloc_1328_;
goto v_reusejp_1323_;
}
v_reusejp_1323_:
{
lean_object* v___x_1326_; 
lean_ctor_set_uint8(v___x_1324_, sizeof(void*)*5 + 2, v___y_1322_);
if (v_isShared_1318_ == 0)
{
lean_ctor_set(v___x_1317_, 1, v___x_1324_);
v___x_1326_ = v___x_1317_;
goto v_reusejp_1325_;
}
else
{
lean_object* v_reuseFailAlloc_1327_; 
v_reuseFailAlloc_1327_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1327_, 0, v_a_1314_);
lean_ctor_set(v_reuseFailAlloc_1327_, 1, v___x_1324_);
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
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_runFetchM___redArg___boxed(lean_object* v_x_1331_, lean_object* v_a_1332_, lean_object* v_a_1333_, lean_object* v_a_1334_, lean_object* v_a_1335_, lean_object* v_a_1336_, lean_object* v_a_1337_, lean_object* v_a_1338_){
_start:
{
lean_object* v_res_1339_; 
v_res_1339_ = l_Lake_JobM_runFetchM___redArg(v_x_1331_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_, v_a_1336_, v_a_1337_);
lean_dec_ref(v_a_1336_);
lean_dec(v_a_1335_);
lean_dec(v_a_1334_);
lean_dec(v_a_1333_);
return v_res_1339_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_runFetchM(lean_object* v_00_u03b1_1340_, lean_object* v_x_1341_, lean_object* v_a_1342_, lean_object* v_a_1343_, lean_object* v_a_1344_, lean_object* v_a_1345_, lean_object* v_a_1346_, lean_object* v_a_1347_){
_start:
{
lean_object* v_log_1349_; uint8_t v_action_1350_; uint8_t v_wantsRebuild_1351_; uint8_t v_canceled_1352_; lean_object* v_trace_1353_; lean_object* v_buildTime_1354_; lean_object* v_slotPrio_1355_; lean_object* v_slotWait_1356_; uint8_t v_built_1357_; lean_object* v___x_1359_; uint8_t v_isShared_1360_; uint8_t v_isSharedCheck_1390_; 
v_log_1349_ = lean_ctor_get(v_a_1347_, 0);
v_action_1350_ = lean_ctor_get_uint8(v_a_1347_, sizeof(void*)*5);
v_wantsRebuild_1351_ = lean_ctor_get_uint8(v_a_1347_, sizeof(void*)*5 + 1);
v_canceled_1352_ = lean_ctor_get_uint8(v_a_1347_, sizeof(void*)*5 + 2);
v_trace_1353_ = lean_ctor_get(v_a_1347_, 1);
v_buildTime_1354_ = lean_ctor_get(v_a_1347_, 2);
v_slotPrio_1355_ = lean_ctor_get(v_a_1347_, 3);
v_slotWait_1356_ = lean_ctor_get(v_a_1347_, 4);
v_built_1357_ = lean_ctor_get_uint8(v_a_1347_, sizeof(void*)*5 + 3);
v_isSharedCheck_1390_ = !lean_is_exclusive(v_a_1347_);
if (v_isSharedCheck_1390_ == 0)
{
v___x_1359_ = v_a_1347_;
v_isShared_1360_ = v_isSharedCheck_1390_;
goto v_resetjp_1358_;
}
else
{
lean_inc(v_slotWait_1356_);
lean_inc(v_slotPrio_1355_);
lean_inc(v_buildTime_1354_);
lean_inc(v_trace_1353_);
lean_inc(v_log_1349_);
lean_dec(v_a_1347_);
v___x_1359_ = lean_box(0);
v_isShared_1360_ = v_isSharedCheck_1390_;
goto v_resetjp_1358_;
}
v_resetjp_1358_:
{
lean_object* v___x_1361_; 
lean_inc_ref(v_a_1346_);
lean_inc(v_a_1345_);
lean_inc(v_a_1344_);
lean_inc(v_a_1343_);
v___x_1361_ = lean_apply_7(v_x_1341_, v_a_1342_, v_a_1343_, v_a_1344_, v_a_1345_, v_a_1346_, v_log_1349_, lean_box(0));
if (lean_obj_tag(v___x_1361_) == 0)
{
lean_object* v_a_1362_; lean_object* v_a_1363_; lean_object* v___x_1365_; uint8_t v_isShared_1366_; uint8_t v_isSharedCheck_1373_; 
v_a_1362_ = lean_ctor_get(v___x_1361_, 0);
v_a_1363_ = lean_ctor_get(v___x_1361_, 1);
v_isSharedCheck_1373_ = !lean_is_exclusive(v___x_1361_);
if (v_isSharedCheck_1373_ == 0)
{
v___x_1365_ = v___x_1361_;
v_isShared_1366_ = v_isSharedCheck_1373_;
goto v_resetjp_1364_;
}
else
{
lean_inc(v_a_1363_);
lean_inc(v_a_1362_);
lean_dec(v___x_1361_);
v___x_1365_ = lean_box(0);
v_isShared_1366_ = v_isSharedCheck_1373_;
goto v_resetjp_1364_;
}
v_resetjp_1364_:
{
lean_object* v___x_1368_; 
if (v_isShared_1360_ == 0)
{
lean_ctor_set(v___x_1359_, 0, v_a_1363_);
v___x_1368_ = v___x_1359_;
goto v_reusejp_1367_;
}
else
{
lean_object* v_reuseFailAlloc_1372_; 
v_reuseFailAlloc_1372_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1372_, 0, v_a_1363_);
lean_ctor_set(v_reuseFailAlloc_1372_, 1, v_trace_1353_);
lean_ctor_set(v_reuseFailAlloc_1372_, 2, v_buildTime_1354_);
lean_ctor_set(v_reuseFailAlloc_1372_, 3, v_slotPrio_1355_);
lean_ctor_set(v_reuseFailAlloc_1372_, 4, v_slotWait_1356_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*5, v_action_1350_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*5 + 1, v_wantsRebuild_1351_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*5 + 2, v_canceled_1352_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*5 + 3, v_built_1357_);
v___x_1368_ = v_reuseFailAlloc_1372_;
goto v_reusejp_1367_;
}
v_reusejp_1367_:
{
lean_object* v___x_1370_; 
if (v_isShared_1366_ == 0)
{
lean_ctor_set(v___x_1365_, 1, v___x_1368_);
v___x_1370_ = v___x_1365_;
goto v_reusejp_1369_;
}
else
{
lean_object* v_reuseFailAlloc_1371_; 
v_reuseFailAlloc_1371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1371_, 0, v_a_1362_);
lean_ctor_set(v_reuseFailAlloc_1371_, 1, v___x_1368_);
v___x_1370_ = v_reuseFailAlloc_1371_;
goto v_reusejp_1369_;
}
v_reusejp_1369_:
{
return v___x_1370_;
}
}
}
}
else
{
lean_object* v_a_1374_; lean_object* v_a_1375_; lean_object* v___x_1377_; uint8_t v_isShared_1378_; uint8_t v_isSharedCheck_1389_; 
v_a_1374_ = lean_ctor_get(v___x_1361_, 0);
v_a_1375_ = lean_ctor_get(v___x_1361_, 1);
v_isSharedCheck_1389_ = !lean_is_exclusive(v___x_1361_);
if (v_isSharedCheck_1389_ == 0)
{
v___x_1377_ = v___x_1361_;
v_isShared_1378_ = v_isSharedCheck_1389_;
goto v_resetjp_1376_;
}
else
{
lean_inc(v_a_1375_);
lean_inc(v_a_1374_);
lean_dec(v___x_1361_);
v___x_1377_ = lean_box(0);
v_isShared_1378_ = v_isSharedCheck_1389_;
goto v_resetjp_1376_;
}
v_resetjp_1376_:
{
lean_object* v_cancelTk_x3f_1379_; uint8_t v___x_1380_; uint8_t v___y_1382_; 
v_cancelTk_x3f_1379_ = lean_ctor_get(v_a_1346_, 13);
v___x_1380_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_1379_, v_a_1375_);
if (v_canceled_1352_ == 0)
{
v___y_1382_ = v___x_1380_;
goto v___jp_1381_;
}
else
{
v___y_1382_ = v_canceled_1352_;
goto v___jp_1381_;
}
v___jp_1381_:
{
lean_object* v___x_1384_; 
if (v_isShared_1360_ == 0)
{
lean_ctor_set(v___x_1359_, 0, v_a_1375_);
v___x_1384_ = v___x_1359_;
goto v_reusejp_1383_;
}
else
{
lean_object* v_reuseFailAlloc_1388_; 
v_reuseFailAlloc_1388_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1388_, 0, v_a_1375_);
lean_ctor_set(v_reuseFailAlloc_1388_, 1, v_trace_1353_);
lean_ctor_set(v_reuseFailAlloc_1388_, 2, v_buildTime_1354_);
lean_ctor_set(v_reuseFailAlloc_1388_, 3, v_slotPrio_1355_);
lean_ctor_set(v_reuseFailAlloc_1388_, 4, v_slotWait_1356_);
lean_ctor_set_uint8(v_reuseFailAlloc_1388_, sizeof(void*)*5, v_action_1350_);
lean_ctor_set_uint8(v_reuseFailAlloc_1388_, sizeof(void*)*5 + 1, v_wantsRebuild_1351_);
lean_ctor_set_uint8(v_reuseFailAlloc_1388_, sizeof(void*)*5 + 3, v_built_1357_);
v___x_1384_ = v_reuseFailAlloc_1388_;
goto v_reusejp_1383_;
}
v_reusejp_1383_:
{
lean_object* v___x_1386_; 
lean_ctor_set_uint8(v___x_1384_, sizeof(void*)*5 + 2, v___y_1382_);
if (v_isShared_1378_ == 0)
{
lean_ctor_set(v___x_1377_, 1, v___x_1384_);
v___x_1386_ = v___x_1377_;
goto v_reusejp_1385_;
}
else
{
lean_object* v_reuseFailAlloc_1387_; 
v_reuseFailAlloc_1387_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1387_, 0, v_a_1374_);
lean_ctor_set(v_reuseFailAlloc_1387_, 1, v___x_1384_);
v___x_1386_ = v_reuseFailAlloc_1387_;
goto v_reusejp_1385_;
}
v_reusejp_1385_:
{
return v___x_1386_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobM_runFetchM___boxed(lean_object* v_00_u03b1_1391_, lean_object* v_x_1392_, lean_object* v_a_1393_, lean_object* v_a_1394_, lean_object* v_a_1395_, lean_object* v_a_1396_, lean_object* v_a_1397_, lean_object* v_a_1398_, lean_object* v_a_1399_){
_start:
{
lean_object* v_res_1400_; 
v_res_1400_ = l_Lake_JobM_runFetchM(v_00_u03b1_1391_, v_x_1392_, v_a_1393_, v_a_1394_, v_a_1395_, v_a_1396_, v_a_1397_, v_a_1398_);
lean_dec_ref(v_a_1397_);
lean_dec(v_a_1396_);
lean_dec(v_a_1395_);
lean_dec(v_a_1394_);
return v_res_1400_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO___redArg___lam__0(lean_object* v_pos_1403_, lean_object* v___y_1404_){
_start:
{
lean_object* v___x_1406_; 
v___x_1406_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1406_, 0, v_pos_1403_);
lean_ctor_set(v___x_1406_, 1, v___y_1404_);
return v___x_1406_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO___redArg___lam__0___boxed(lean_object* v_pos_1407_, lean_object* v___y_1408_, lean_object* v___y_1409_){
_start:
{
lean_object* v_res_1410_; 
v_res_1410_ = l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO___redArg___lam__0(v_pos_1407_, v___y_1408_);
return v_res_1410_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO___redArg___lam__1(lean_object* v_inst_1411_, lean_object* v_00_u03b1_1412_, lean_object* v_pos_1413_){
_start:
{
lean_object* v___f_1414_; lean_object* v___x_1415_; 
v___f_1414_ = lean_alloc_closure((void*)(l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1414_, 0, v_pos_1413_);
v___x_1415_ = lean_apply_2(v_inst_1411_, lean_box(0), v___f_1414_);
return v___x_1415_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO___redArg(lean_object* v_inst_1416_){
_start:
{
lean_object* v___f_1417_; 
v___f_1417_ = lean_alloc_closure((void*)(l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1417_, 0, v_inst_1416_);
return v___f_1417_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO(lean_object* v_m_1418_, lean_object* v_inst_1419_){
_start:
{
lean_object* v___f_1420_; 
v___f_1420_ = lean_alloc_closure((void*)(l_Lake_instMonadAwaitCanceledOfMonadLiftTLogIO___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1420_, 0, v_inst_1419_);
return v___f_1420_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindTask___redArg___lam__0(lean_object* v_inst_1421_, lean_object* v_caption_1422_, uint8_t v_optional_1423_, lean_object* v_toPure_1424_, lean_object* v_____do__lift_1425_){
_start:
{
lean_object* v___x_1426_; lean_object* v___x_1427_; 
v___x_1426_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1426_, 0, v_____do__lift_1425_);
lean_ctor_set(v___x_1426_, 1, v_inst_1421_);
lean_ctor_set(v___x_1426_, 2, v_caption_1422_);
lean_ctor_set_uint8(v___x_1426_, sizeof(void*)*3, v_optional_1423_);
v___x_1427_ = lean_apply_2(v_toPure_1424_, lean_box(0), v___x_1426_);
return v___x_1427_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindTask___redArg___lam__0___boxed(lean_object* v_inst_1428_, lean_object* v_caption_1429_, lean_object* v_optional_1430_, lean_object* v_toPure_1431_, lean_object* v_____do__lift_1432_){
_start:
{
uint8_t v_optional_boxed_1433_; lean_object* v_res_1434_; 
v_optional_boxed_1433_ = lean_unbox(v_optional_1430_);
v_res_1434_ = l_Lake_Job_bindTask___redArg___lam__0(v_inst_1428_, v_caption_1429_, v_optional_boxed_1433_, v_toPure_1431_, v_____do__lift_1432_);
return v_res_1434_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindTask___redArg(lean_object* v_inst_1435_, lean_object* v_inst_1436_, lean_object* v_f_1437_, lean_object* v_self_1438_){
_start:
{
lean_object* v_toApplicative_1439_; lean_object* v_toBind_1440_; lean_object* v_task_1441_; lean_object* v_caption_1442_; uint8_t v_optional_1443_; lean_object* v_toPure_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___f_1447_; lean_object* v___x_1448_; 
v_toApplicative_1439_ = lean_ctor_get(v_inst_1435_, 0);
lean_inc_ref(v_toApplicative_1439_);
v_toBind_1440_ = lean_ctor_get(v_inst_1435_, 1);
lean_inc(v_toBind_1440_);
lean_dec_ref(v_inst_1435_);
v_task_1441_ = lean_ctor_get(v_self_1438_, 0);
lean_inc_ref(v_task_1441_);
v_caption_1442_ = lean_ctor_get(v_self_1438_, 2);
lean_inc_ref(v_caption_1442_);
v_optional_1443_ = lean_ctor_get_uint8(v_self_1438_, sizeof(void*)*3);
lean_dec_ref(v_self_1438_);
v_toPure_1444_ = lean_ctor_get(v_toApplicative_1439_, 1);
lean_inc(v_toPure_1444_);
lean_dec_ref(v_toApplicative_1439_);
v___x_1445_ = lean_apply_1(v_f_1437_, v_task_1441_);
v___x_1446_ = lean_box(v_optional_1443_);
v___f_1447_ = lean_alloc_closure((void*)(l_Lake_Job_bindTask___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1447_, 0, v_inst_1436_);
lean_closure_set(v___f_1447_, 1, v_caption_1442_);
lean_closure_set(v___f_1447_, 2, v___x_1446_);
lean_closure_set(v___f_1447_, 3, v_toPure_1444_);
v___x_1448_ = lean_apply_4(v_toBind_1440_, lean_box(0), lean_box(0), v___x_1445_, v___f_1447_);
return v___x_1448_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindTask(lean_object* v_m_1449_, lean_object* v_00_u03b2_1450_, lean_object* v_00_u03b1_1451_, lean_object* v_inst_1452_, lean_object* v_inst_1453_, lean_object* v_f_1454_, lean_object* v_self_1455_){
_start:
{
lean_object* v_toApplicative_1456_; lean_object* v_toBind_1457_; lean_object* v_task_1458_; lean_object* v_caption_1459_; uint8_t v_optional_1460_; lean_object* v_toPure_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___f_1464_; lean_object* v___x_1465_; 
v_toApplicative_1456_ = lean_ctor_get(v_inst_1452_, 0);
lean_inc_ref(v_toApplicative_1456_);
v_toBind_1457_ = lean_ctor_get(v_inst_1452_, 1);
lean_inc(v_toBind_1457_);
lean_dec_ref(v_inst_1452_);
v_task_1458_ = lean_ctor_get(v_self_1455_, 0);
lean_inc_ref(v_task_1458_);
v_caption_1459_ = lean_ctor_get(v_self_1455_, 2);
lean_inc_ref(v_caption_1459_);
v_optional_1460_ = lean_ctor_get_uint8(v_self_1455_, sizeof(void*)*3);
lean_dec_ref(v_self_1455_);
v_toPure_1461_ = lean_ctor_get(v_toApplicative_1456_, 1);
lean_inc(v_toPure_1461_);
lean_dec_ref(v_toApplicative_1456_);
v___x_1462_ = lean_apply_1(v_f_1454_, v_task_1458_);
v___x_1463_ = lean_box(v_optional_1460_);
v___f_1464_ = lean_alloc_closure((void*)(l_Lake_Job_bindTask___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1464_, 0, v_inst_1453_);
lean_closure_set(v___f_1464_, 1, v_caption_1459_);
lean_closure_set(v___f_1464_, 2, v___x_1463_);
lean_closure_set(v___f_1464_, 3, v_toPure_1461_);
v___x_1465_ = lean_apply_4(v_toBind_1457_, lean_box(0), lean_box(0), v___x_1462_, v___f_1464_);
return v___x_1465_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lake_Job_sync_spec__0(lean_object* v_msg_1467_){
_start:
{
lean_object* v___x_1468_; lean_object* v___x_1469_; 
v___x_1468_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_1469_ = lean_panic_fn_borrowed(v___x_1468_, v_msg_1467_);
return v___x_1469_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_sync___redArg___lam__0(lean_object* v_val_1470_, lean_object* v_val_1471_, lean_object* v_a_x3f_1472_, lean_object* v___y_1473_){
_start:
{
lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; 
v___x_1475_ = lean_get_set_stdout(v_val_1470_);
lean_dec_ref(v___x_1475_);
v___x_1476_ = lean_box(0);
v___x_1477_ = lean_get_set_stderr(v_val_1471_);
lean_dec_ref(v___x_1477_);
v___x_1478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1478_, 0, v___x_1476_);
lean_ctor_set(v___x_1478_, 1, v___y_1473_);
return v___x_1478_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_sync___redArg___lam__0___boxed(lean_object* v_val_1479_, lean_object* v_val_1480_, lean_object* v_a_x3f_1481_, lean_object* v___y_1482_, lean_object* v___y_1483_){
_start:
{
lean_object* v_res_1484_; 
v_res_1484_ = l_Lake_Job_sync___redArg___lam__0(v_val_1479_, v_val_1480_, v_a_x3f_1481_, v___y_1482_);
lean_dec(v_a_x3f_1481_);
return v_res_1484_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_sync___redArg___lam__1(lean_object* v_a_1485_, lean_object* v_____r_1486_, lean_object* v___y_1487_, lean_object* v___y_1488_, lean_object* v___y_1489_, lean_object* v___y_1490_, lean_object* v___y_1491_, lean_object* v___y_1492_){
_start:
{
lean_object* v___x_1494_; 
v___x_1494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1494_, 0, v_a_1485_);
lean_ctor_set(v___x_1494_, 1, v___y_1492_);
return v___x_1494_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_sync___redArg___lam__1___boxed(lean_object* v_a_1495_, lean_object* v_____r_1496_, lean_object* v___y_1497_, lean_object* v___y_1498_, lean_object* v___y_1499_, lean_object* v___y_1500_, lean_object* v___y_1501_, lean_object* v___y_1502_, lean_object* v___y_1503_){
_start:
{
lean_object* v_res_1504_; 
v_res_1504_ = l_Lake_Job_sync___redArg___lam__1(v_a_1495_, v_____r_1496_, v___y_1497_, v___y_1498_, v___y_1499_, v___y_1500_, v___y_1501_, v___y_1502_);
lean_dec_ref(v___y_1501_);
lean_dec(v___y_1500_);
lean_dec(v___y_1499_);
lean_dec(v___y_1498_);
lean_dec_ref(v___y_1497_);
return v_res_1504_;
}
}
static lean_object* _init_l_Lake_Job_sync___redArg___closed__0(void){
_start:
{
lean_object* v___x_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; 
v___x_1505_ = lean_unsigned_to_nat(0u);
v___x_1506_ = l_ByteArray_empty;
v___x_1507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1507_, 0, v___x_1506_);
lean_ctor_set(v___x_1507_, 1, v___x_1505_);
return v___x_1507_;
}
}
static lean_object* _init_l_Lake_Job_sync___redArg___closed__2(void){
_start:
{
lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; uint8_t v___x_1513_; uint8_t v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; 
v___x_1510_ = lean_unsigned_to_nat(8u);
v___x_1511_ = lean_unsigned_to_nat(0u);
v___x_1512_ = lean_obj_once(&l_Lake_takeTrace___redArg___closed__1, &l_Lake_takeTrace___redArg___closed__1_once, _init_l_Lake_takeTrace___redArg___closed__1);
v___x_1513_ = 0;
v___x_1514_ = 0;
v___x_1515_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__1));
v___x_1516_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_1516_, 0, v___x_1515_);
lean_ctor_set(v___x_1516_, 1, v___x_1512_);
lean_ctor_set(v___x_1516_, 2, v___x_1511_);
lean_ctor_set(v___x_1516_, 3, v___x_1510_);
lean_ctor_set(v___x_1516_, 4, v___x_1511_);
lean_ctor_set_uint8(v___x_1516_, sizeof(void*)*5, v___x_1514_);
lean_ctor_set_uint8(v___x_1516_, sizeof(void*)*5 + 1, v___x_1513_);
lean_ctor_set_uint8(v___x_1516_, sizeof(void*)*5 + 2, v___x_1513_);
lean_ctor_set_uint8(v___x_1516_, sizeof(void*)*5 + 3, v___x_1513_);
return v___x_1516_;
}
}
static lean_object* _init_l_Lake_Job_sync___redArg___closed__7(void){
_start:
{
lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; 
v___x_1521_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__6));
v___x_1522_ = lean_unsigned_to_nat(46u);
v___x_1523_ = lean_unsigned_to_nat(193u);
v___x_1524_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__5));
v___x_1525_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__4));
v___x_1526_ = l_mkPanicMessageWithDecl(v___x_1525_, v___x_1524_, v___x_1523_, v___x_1522_, v___x_1521_);
return v___x_1526_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_sync___redArg(lean_object* v_inst_1527_, lean_object* v_act_1528_, lean_object* v_caption_1529_, lean_object* v_a_1530_, lean_object* v_a_1531_, lean_object* v_a_1532_, lean_object* v_a_1533_, lean_object* v_a_1534_){
_start:
{
lean_object* v_val_1537_; lean_object* v_a_1542_; lean_object* v_a_1543_; lean_object* v___y_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; 
v___x_1547_ = lean_unsigned_to_nat(0u);
v___x_1548_ = lean_obj_once(&l_Lake_Job_sync___redArg___closed__0, &l_Lake_Job_sync___redArg___closed__0_once, _init_l_Lake_Job_sync___redArg___closed__0);
v___x_1549_ = lean_st_mk_ref(v___x_1548_);
lean_inc(v___x_1549_);
v___x_1550_ = l_IO_FS_Stream_ofBuffer(v___x_1549_);
lean_inc_ref(v___x_1550_);
v___x_1551_ = lean_get_set_stdout(v___x_1550_);
v___x_1552_ = lean_get_set_stderr(v___x_1550_);
v___x_1553_ = lean_obj_once(&l_Lake_Job_sync___redArg___closed__2, &l_Lake_Job_sync___redArg___closed__2_once, _init_l_Lake_Job_sync___redArg___closed__2);
lean_inc_ref(v_a_1534_);
lean_inc(v_a_1533_);
lean_inc(v_a_1532_);
lean_inc(v_a_1531_);
lean_inc_ref(v_a_1530_);
v___x_1554_ = lean_apply_7(v_act_1528_, v_a_1530_, v_a_1531_, v_a_1532_, v_a_1533_, v_a_1534_, v___x_1553_, lean_box(0));
if (lean_obj_tag(v___x_1554_) == 0)
{
lean_object* v_a_1555_; lean_object* v_a_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v_a_1559_; lean_object* v_log_1560_; uint8_t v_action_1561_; uint8_t v_wantsRebuild_1562_; uint8_t v_canceled_1563_; lean_object* v_trace_1564_; lean_object* v_buildTime_1565_; lean_object* v_slotPrio_1566_; lean_object* v_slotWait_1567_; uint8_t v_built_1568_; lean_object* v___x_1569_; lean_object* v___y_1571_; lean_object* v_data_1598_; uint8_t v___x_1599_; 
v_a_1555_ = lean_ctor_get(v___x_1554_, 0);
lean_inc_n(v_a_1555_, 2);
v_a_1556_ = lean_ctor_get(v___x_1554_, 1);
lean_inc(v_a_1556_);
lean_dec_ref_known(v___x_1554_, 2);
v___x_1557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1557_, 0, v_a_1555_);
v___x_1558_ = l_Lake_Job_sync___redArg___lam__0(v___x_1551_, v___x_1552_, v___x_1557_, v_a_1556_);
lean_dec_ref_known(v___x_1557_, 1);
v_a_1559_ = lean_ctor_get(v___x_1558_, 1);
lean_inc(v_a_1559_);
lean_dec_ref(v___x_1558_);
v_log_1560_ = lean_ctor_get(v_a_1559_, 0);
v_action_1561_ = lean_ctor_get_uint8(v_a_1559_, sizeof(void*)*5);
v_wantsRebuild_1562_ = lean_ctor_get_uint8(v_a_1559_, sizeof(void*)*5 + 1);
v_canceled_1563_ = lean_ctor_get_uint8(v_a_1559_, sizeof(void*)*5 + 2);
v_trace_1564_ = lean_ctor_get(v_a_1559_, 1);
v_buildTime_1565_ = lean_ctor_get(v_a_1559_, 2);
v_slotPrio_1566_ = lean_ctor_get(v_a_1559_, 3);
v_slotWait_1567_ = lean_ctor_get(v_a_1559_, 4);
v_built_1568_ = lean_ctor_get_uint8(v_a_1559_, sizeof(void*)*5 + 3);
v___x_1569_ = lean_st_ref_get(v___x_1549_);
lean_dec(v___x_1549_);
v_data_1598_ = lean_ctor_get(v___x_1569_, 0);
lean_inc_ref(v_data_1598_);
lean_dec(v___x_1569_);
v___x_1599_ = lean_string_validate_utf8(v_data_1598_);
if (v___x_1599_ == 0)
{
lean_object* v___x_1600_; lean_object* v___x_1601_; 
lean_dec_ref(v_data_1598_);
v___x_1600_ = lean_obj_once(&l_Lake_Job_sync___redArg___closed__7, &l_Lake_Job_sync___redArg___closed__7_once, _init_l_Lake_Job_sync___redArg___closed__7);
v___x_1601_ = l_panic___at___00Lake_Job_sync_spec__0(v___x_1600_);
v___y_1571_ = v___x_1601_;
goto v___jp_1570_;
}
else
{
lean_object* v___x_1602_; 
v___x_1602_ = lean_string_from_utf8_unchecked(v_data_1598_);
v___y_1571_ = v___x_1602_;
goto v___jp_1570_;
}
v___jp_1570_:
{
lean_object* v___x_1572_; uint8_t v___x_1573_; 
v___x_1572_ = lean_string_utf8_byte_size(v___y_1571_);
v___x_1573_ = lean_nat_dec_eq(v___x_1572_, v___x_1547_);
if (v___x_1573_ == 0)
{
lean_object* v___x_1575_; uint8_t v_isShared_1576_; uint8_t v_isSharedCheck_1590_; 
lean_inc(v_slotWait_1567_);
lean_inc(v_slotPrio_1566_);
lean_inc(v_buildTime_1565_);
lean_inc_ref(v_trace_1564_);
lean_inc_ref(v_log_1560_);
v_isSharedCheck_1590_ = !lean_is_exclusive(v_a_1559_);
if (v_isSharedCheck_1590_ == 0)
{
lean_object* v_unused_1591_; lean_object* v_unused_1592_; lean_object* v_unused_1593_; lean_object* v_unused_1594_; lean_object* v_unused_1595_; 
v_unused_1591_ = lean_ctor_get(v_a_1559_, 4);
lean_dec(v_unused_1591_);
v_unused_1592_ = lean_ctor_get(v_a_1559_, 3);
lean_dec(v_unused_1592_);
v_unused_1593_ = lean_ctor_get(v_a_1559_, 2);
lean_dec(v_unused_1593_);
v_unused_1594_ = lean_ctor_get(v_a_1559_, 1);
lean_dec(v_unused_1594_);
v_unused_1595_ = lean_ctor_get(v_a_1559_, 0);
lean_dec(v_unused_1595_);
v___x_1575_ = v_a_1559_;
v_isShared_1576_ = v_isSharedCheck_1590_;
goto v_resetjp_1574_;
}
else
{
lean_dec(v_a_1559_);
v___x_1575_ = lean_box(0);
v_isShared_1576_ = v_isSharedCheck_1590_;
goto v_resetjp_1574_;
}
v_resetjp_1574_:
{
lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; uint8_t v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1587_; 
v___x_1577_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__3));
v___x_1578_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1578_, 0, v___y_1571_);
lean_ctor_set(v___x_1578_, 1, v___x_1547_);
lean_ctor_set(v___x_1578_, 2, v___x_1572_);
v___x_1579_ = l_String_Slice_trimAscii(v___x_1578_);
v___x_1580_ = l_String_Slice_toString(v___x_1579_);
lean_dec_ref(v___x_1579_);
v___x_1581_ = lean_string_append(v___x_1577_, v___x_1580_);
lean_dec_ref(v___x_1580_);
v___x_1582_ = 1;
v___x_1583_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1583_, 0, v___x_1581_);
lean_ctor_set_uint8(v___x_1583_, sizeof(void*)*1, v___x_1582_);
v___x_1584_ = lean_box(0);
v___x_1585_ = lean_array_push(v_log_1560_, v___x_1583_);
if (v_isShared_1576_ == 0)
{
lean_ctor_set(v___x_1575_, 0, v___x_1585_);
v___x_1587_ = v___x_1575_;
goto v_reusejp_1586_;
}
else
{
lean_object* v_reuseFailAlloc_1589_; 
v_reuseFailAlloc_1589_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1589_, 0, v___x_1585_);
lean_ctor_set(v_reuseFailAlloc_1589_, 1, v_trace_1564_);
lean_ctor_set(v_reuseFailAlloc_1589_, 2, v_buildTime_1565_);
lean_ctor_set(v_reuseFailAlloc_1589_, 3, v_slotPrio_1566_);
lean_ctor_set(v_reuseFailAlloc_1589_, 4, v_slotWait_1567_);
lean_ctor_set_uint8(v_reuseFailAlloc_1589_, sizeof(void*)*5, v_action_1561_);
lean_ctor_set_uint8(v_reuseFailAlloc_1589_, sizeof(void*)*5 + 1, v_wantsRebuild_1562_);
lean_ctor_set_uint8(v_reuseFailAlloc_1589_, sizeof(void*)*5 + 2, v_canceled_1563_);
lean_ctor_set_uint8(v_reuseFailAlloc_1589_, sizeof(void*)*5 + 3, v_built_1568_);
v___x_1587_ = v_reuseFailAlloc_1589_;
goto v_reusejp_1586_;
}
v_reusejp_1586_:
{
lean_object* v___x_1588_; 
v___x_1588_ = l_Lake_Job_sync___redArg___lam__1(v_a_1555_, v___x_1584_, v_a_1530_, v_a_1531_, v_a_1532_, v_a_1533_, v_a_1534_, v___x_1587_);
lean_dec_ref(v_a_1530_);
v___y_1546_ = v___x_1588_;
goto v___jp_1545_;
}
}
}
else
{
lean_object* v___x_1596_; lean_object* v___x_1597_; 
lean_dec_ref(v___y_1571_);
v___x_1596_ = lean_box(0);
v___x_1597_ = l_Lake_Job_sync___redArg___lam__1(v_a_1555_, v___x_1596_, v_a_1530_, v_a_1531_, v_a_1532_, v_a_1533_, v_a_1534_, v_a_1559_);
lean_dec_ref(v_a_1530_);
v___y_1546_ = v___x_1597_;
goto v___jp_1545_;
}
}
}
else
{
lean_object* v_a_1603_; lean_object* v_a_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v_a_1607_; 
lean_dec(v___x_1549_);
lean_dec_ref(v_a_1530_);
v_a_1603_ = lean_ctor_get(v___x_1554_, 0);
lean_inc(v_a_1603_);
v_a_1604_ = lean_ctor_get(v___x_1554_, 1);
lean_inc(v_a_1604_);
lean_dec_ref_known(v___x_1554_, 2);
v___x_1605_ = lean_box(0);
v___x_1606_ = l_Lake_Job_sync___redArg___lam__0(v___x_1551_, v___x_1552_, v___x_1605_, v_a_1604_);
v_a_1607_ = lean_ctor_get(v___x_1606_, 1);
lean_inc(v_a_1607_);
lean_dec_ref(v___x_1606_);
v_a_1542_ = v_a_1603_;
v_a_1543_ = v_a_1607_;
goto v___jp_1541_;
}
v___jp_1536_:
{
lean_object* v___x_1538_; uint8_t v___x_1539_; lean_object* v___x_1540_; 
v___x_1538_ = lean_task_pure(v_val_1537_);
v___x_1539_ = 0;
v___x_1540_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1540_, 0, v___x_1538_);
lean_ctor_set(v___x_1540_, 1, v_inst_1527_);
lean_ctor_set(v___x_1540_, 2, v_caption_1529_);
lean_ctor_set_uint8(v___x_1540_, sizeof(void*)*3, v___x_1539_);
return v___x_1540_;
}
v___jp_1541_:
{
lean_object* v___x_1544_; 
v___x_1544_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1544_, 0, v_a_1542_);
lean_ctor_set(v___x_1544_, 1, v_a_1543_);
v_val_1537_ = v___x_1544_;
goto v___jp_1536_;
}
v___jp_1545_:
{
v_val_1537_ = v___y_1546_;
goto v___jp_1536_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_sync___redArg___boxed(lean_object* v_inst_1608_, lean_object* v_act_1609_, lean_object* v_caption_1610_, lean_object* v_a_1611_, lean_object* v_a_1612_, lean_object* v_a_1613_, lean_object* v_a_1614_, lean_object* v_a_1615_, lean_object* v_a_1616_){
_start:
{
lean_object* v_res_1617_; 
v_res_1617_ = l_Lake_Job_sync___redArg(v_inst_1608_, v_act_1609_, v_caption_1610_, v_a_1611_, v_a_1612_, v_a_1613_, v_a_1614_, v_a_1615_);
lean_dec_ref(v_a_1615_);
lean_dec(v_a_1614_);
lean_dec(v_a_1613_);
lean_dec(v_a_1612_);
return v_res_1617_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_sync(lean_object* v_00_u03b1_1618_, lean_object* v_inst_1619_, lean_object* v_act_1620_, lean_object* v_caption_1621_, lean_object* v_a_1622_, lean_object* v_a_1623_, lean_object* v_a_1624_, lean_object* v_a_1625_, lean_object* v_a_1626_, lean_object* v_a_1627_){
_start:
{
lean_object* v___x_1629_; 
v___x_1629_ = l_Lake_Job_sync___redArg(v_inst_1619_, v_act_1620_, v_caption_1621_, v_a_1622_, v_a_1623_, v_a_1624_, v_a_1625_, v_a_1626_);
return v___x_1629_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_sync___boxed(lean_object* v_00_u03b1_1630_, lean_object* v_inst_1631_, lean_object* v_act_1632_, lean_object* v_caption_1633_, lean_object* v_a_1634_, lean_object* v_a_1635_, lean_object* v_a_1636_, lean_object* v_a_1637_, lean_object* v_a_1638_, lean_object* v_a_1639_, lean_object* v_a_1640_){
_start:
{
lean_object* v_res_1641_; 
v_res_1641_ = l_Lake_Job_sync(v_00_u03b1_1630_, v_inst_1631_, v_act_1632_, v_caption_1633_, v_a_1634_, v_a_1635_, v_a_1636_, v_a_1637_, v_a_1638_, v_a_1639_);
lean_dec_ref(v_a_1639_);
lean_dec_ref(v_a_1638_);
lean_dec(v_a_1637_);
lean_dec(v_a_1636_);
lean_dec(v_a_1635_);
return v_res_1641_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_async___redArg___lam__1(lean_object* v___x_1642_, lean_object* v___x_1643_, uint8_t v___x_1644_, uint8_t v___x_1645_, lean_object* v___x_1646_, lean_object* v___x_1647_, lean_object* v_prio_1648_, lean_object* v_act_1649_, lean_object* v_a_1650_, lean_object* v_a_1651_, lean_object* v_a_1652_, lean_object* v_a_1653_, lean_object* v_a_1654_){
_start:
{
lean_object* v_a_1657_; lean_object* v_a_1658_; lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; 
v___x_1660_ = lean_st_mk_ref(v___x_1642_);
lean_inc(v___x_1660_);
v___x_1661_ = l_IO_FS_Stream_ofBuffer(v___x_1660_);
lean_inc_ref(v___x_1661_);
v___x_1662_ = lean_get_set_stdout(v___x_1661_);
v___x_1663_ = lean_get_set_stderr(v___x_1661_);
lean_inc_n(v___x_1647_, 2);
v___x_1664_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_1664_, 0, v___x_1643_);
lean_ctor_set(v___x_1664_, 1, v___x_1646_);
lean_ctor_set(v___x_1664_, 2, v___x_1647_);
lean_ctor_set(v___x_1664_, 3, v_prio_1648_);
lean_ctor_set(v___x_1664_, 4, v___x_1647_);
lean_ctor_set_uint8(v___x_1664_, sizeof(void*)*5, v___x_1644_);
lean_ctor_set_uint8(v___x_1664_, sizeof(void*)*5 + 1, v___x_1645_);
lean_ctor_set_uint8(v___x_1664_, sizeof(void*)*5 + 2, v___x_1645_);
lean_ctor_set_uint8(v___x_1664_, sizeof(void*)*5 + 3, v___x_1645_);
lean_inc_ref(v_a_1654_);
lean_inc(v_a_1653_);
lean_inc(v_a_1652_);
lean_inc(v_a_1651_);
v___x_1665_ = lean_apply_7(v_act_1649_, v_a_1650_, v_a_1651_, v_a_1652_, v_a_1653_, v_a_1654_, v___x_1664_, lean_box(0));
if (lean_obj_tag(v___x_1665_) == 0)
{
lean_object* v_a_1666_; lean_object* v_a_1667_; lean_object* v___x_1669_; uint8_t v_isShared_1670_; uint8_t v_isSharedCheck_1718_; 
v_a_1666_ = lean_ctor_get(v___x_1665_, 0);
v_a_1667_ = lean_ctor_get(v___x_1665_, 1);
v_isSharedCheck_1718_ = !lean_is_exclusive(v___x_1665_);
if (v_isSharedCheck_1718_ == 0)
{
v___x_1669_ = v___x_1665_;
v_isShared_1670_ = v_isSharedCheck_1718_;
goto v_resetjp_1668_;
}
else
{
lean_inc(v_a_1667_);
lean_inc(v_a_1666_);
lean_dec(v___x_1665_);
v___x_1669_ = lean_box(0);
v_isShared_1670_ = v_isSharedCheck_1718_;
goto v_resetjp_1668_;
}
v_resetjp_1668_:
{
lean_object* v___y_1672_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v_a_1678_; lean_object* v_log_1679_; uint8_t v_action_1680_; uint8_t v_wantsRebuild_1681_; uint8_t v_canceled_1682_; lean_object* v_trace_1683_; lean_object* v_buildTime_1684_; lean_object* v_slotPrio_1685_; lean_object* v_slotWait_1686_; uint8_t v_built_1687_; lean_object* v___x_1688_; lean_object* v___y_1690_; lean_object* v_data_1713_; uint8_t v___x_1714_; 
lean_inc(v_a_1666_);
v___x_1676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1676_, 0, v_a_1666_);
v___x_1677_ = l_Lake_Job_sync___redArg___lam__0(v___x_1662_, v___x_1663_, v___x_1676_, v_a_1667_);
lean_dec_ref_known(v___x_1676_, 1);
v_a_1678_ = lean_ctor_get(v___x_1677_, 1);
lean_inc(v_a_1678_);
lean_dec_ref(v___x_1677_);
v_log_1679_ = lean_ctor_get(v_a_1678_, 0);
v_action_1680_ = lean_ctor_get_uint8(v_a_1678_, sizeof(void*)*5);
v_wantsRebuild_1681_ = lean_ctor_get_uint8(v_a_1678_, sizeof(void*)*5 + 1);
v_canceled_1682_ = lean_ctor_get_uint8(v_a_1678_, sizeof(void*)*5 + 2);
v_trace_1683_ = lean_ctor_get(v_a_1678_, 1);
v_buildTime_1684_ = lean_ctor_get(v_a_1678_, 2);
v_slotPrio_1685_ = lean_ctor_get(v_a_1678_, 3);
v_slotWait_1686_ = lean_ctor_get(v_a_1678_, 4);
v_built_1687_ = lean_ctor_get_uint8(v_a_1678_, sizeof(void*)*5 + 3);
v___x_1688_ = lean_st_ref_get(v___x_1660_);
lean_dec(v___x_1660_);
v_data_1713_ = lean_ctor_get(v___x_1688_, 0);
lean_inc_ref(v_data_1713_);
lean_dec(v___x_1688_);
v___x_1714_ = lean_string_validate_utf8(v_data_1713_);
if (v___x_1714_ == 0)
{
lean_object* v___x_1715_; lean_object* v___x_1716_; 
lean_dec_ref(v_data_1713_);
v___x_1715_ = lean_obj_once(&l_Lake_Job_sync___redArg___closed__7, &l_Lake_Job_sync___redArg___closed__7_once, _init_l_Lake_Job_sync___redArg___closed__7);
v___x_1716_ = l_panic___at___00Lake_Job_sync_spec__0(v___x_1715_);
v___y_1690_ = v___x_1716_;
goto v___jp_1689_;
}
else
{
lean_object* v___x_1717_; 
v___x_1717_ = lean_string_from_utf8_unchecked(v_data_1713_);
v___y_1690_ = v___x_1717_;
goto v___jp_1689_;
}
v___jp_1671_:
{
lean_object* v___x_1674_; 
if (v_isShared_1670_ == 0)
{
lean_ctor_set(v___x_1669_, 1, v___y_1672_);
v___x_1674_ = v___x_1669_;
goto v_reusejp_1673_;
}
else
{
lean_object* v_reuseFailAlloc_1675_; 
v_reuseFailAlloc_1675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1675_, 0, v_a_1666_);
lean_ctor_set(v_reuseFailAlloc_1675_, 1, v___y_1672_);
v___x_1674_ = v_reuseFailAlloc_1675_;
goto v_reusejp_1673_;
}
v_reusejp_1673_:
{
return v___x_1674_;
}
}
v___jp_1689_:
{
lean_object* v___x_1691_; uint8_t v___x_1692_; 
v___x_1691_ = lean_string_utf8_byte_size(v___y_1690_);
v___x_1692_ = lean_nat_dec_eq(v___x_1691_, v___x_1647_);
if (v___x_1692_ == 0)
{
lean_object* v___x_1694_; uint8_t v_isShared_1695_; uint8_t v_isSharedCheck_1707_; 
lean_inc(v_slotWait_1686_);
lean_inc(v_slotPrio_1685_);
lean_inc(v_buildTime_1684_);
lean_inc_ref(v_trace_1683_);
lean_inc_ref(v_log_1679_);
v_isSharedCheck_1707_ = !lean_is_exclusive(v_a_1678_);
if (v_isSharedCheck_1707_ == 0)
{
lean_object* v_unused_1708_; lean_object* v_unused_1709_; lean_object* v_unused_1710_; lean_object* v_unused_1711_; lean_object* v_unused_1712_; 
v_unused_1708_ = lean_ctor_get(v_a_1678_, 4);
lean_dec(v_unused_1708_);
v_unused_1709_ = lean_ctor_get(v_a_1678_, 3);
lean_dec(v_unused_1709_);
v_unused_1710_ = lean_ctor_get(v_a_1678_, 2);
lean_dec(v_unused_1710_);
v_unused_1711_ = lean_ctor_get(v_a_1678_, 1);
lean_dec(v_unused_1711_);
v_unused_1712_ = lean_ctor_get(v_a_1678_, 0);
lean_dec(v_unused_1712_);
v___x_1694_ = v_a_1678_;
v_isShared_1695_ = v_isSharedCheck_1707_;
goto v_resetjp_1693_;
}
else
{
lean_dec(v_a_1678_);
v___x_1694_ = lean_box(0);
v_isShared_1695_ = v_isSharedCheck_1707_;
goto v_resetjp_1693_;
}
v_resetjp_1693_:
{
lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; uint8_t v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1705_; 
v___x_1696_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__3));
v___x_1697_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1697_, 0, v___y_1690_);
lean_ctor_set(v___x_1697_, 1, v___x_1647_);
lean_ctor_set(v___x_1697_, 2, v___x_1691_);
v___x_1698_ = l_String_Slice_trimAscii(v___x_1697_);
v___x_1699_ = l_String_Slice_toString(v___x_1698_);
lean_dec_ref(v___x_1698_);
v___x_1700_ = lean_string_append(v___x_1696_, v___x_1699_);
lean_dec_ref(v___x_1699_);
v___x_1701_ = 1;
v___x_1702_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1702_, 0, v___x_1700_);
lean_ctor_set_uint8(v___x_1702_, sizeof(void*)*1, v___x_1701_);
v___x_1703_ = lean_array_push(v_log_1679_, v___x_1702_);
if (v_isShared_1695_ == 0)
{
lean_ctor_set(v___x_1694_, 0, v___x_1703_);
v___x_1705_ = v___x_1694_;
goto v_reusejp_1704_;
}
else
{
lean_object* v_reuseFailAlloc_1706_; 
v_reuseFailAlloc_1706_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1706_, 0, v___x_1703_);
lean_ctor_set(v_reuseFailAlloc_1706_, 1, v_trace_1683_);
lean_ctor_set(v_reuseFailAlloc_1706_, 2, v_buildTime_1684_);
lean_ctor_set(v_reuseFailAlloc_1706_, 3, v_slotPrio_1685_);
lean_ctor_set(v_reuseFailAlloc_1706_, 4, v_slotWait_1686_);
lean_ctor_set_uint8(v_reuseFailAlloc_1706_, sizeof(void*)*5, v_action_1680_);
lean_ctor_set_uint8(v_reuseFailAlloc_1706_, sizeof(void*)*5 + 1, v_wantsRebuild_1681_);
lean_ctor_set_uint8(v_reuseFailAlloc_1706_, sizeof(void*)*5 + 2, v_canceled_1682_);
lean_ctor_set_uint8(v_reuseFailAlloc_1706_, sizeof(void*)*5 + 3, v_built_1687_);
v___x_1705_ = v_reuseFailAlloc_1706_;
goto v_reusejp_1704_;
}
v_reusejp_1704_:
{
v___y_1672_ = v___x_1705_;
goto v___jp_1671_;
}
}
}
else
{
lean_dec_ref(v___y_1690_);
lean_dec(v___x_1647_);
v___y_1672_ = v_a_1678_;
goto v___jp_1671_;
}
}
}
}
else
{
lean_object* v_a_1719_; lean_object* v_a_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v_a_1723_; 
lean_dec(v___x_1660_);
lean_dec(v___x_1647_);
v_a_1719_ = lean_ctor_get(v___x_1665_, 0);
lean_inc(v_a_1719_);
v_a_1720_ = lean_ctor_get(v___x_1665_, 1);
lean_inc(v_a_1720_);
lean_dec_ref_known(v___x_1665_, 2);
v___x_1721_ = lean_box(0);
v___x_1722_ = l_Lake_Job_sync___redArg___lam__0(v___x_1662_, v___x_1663_, v___x_1721_, v_a_1720_);
v_a_1723_ = lean_ctor_get(v___x_1722_, 1);
lean_inc(v_a_1723_);
lean_dec_ref(v___x_1722_);
v_a_1657_ = v_a_1719_;
v_a_1658_ = v_a_1723_;
goto v___jp_1656_;
}
v___jp_1656_:
{
lean_object* v___x_1659_; 
v___x_1659_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1659_, 0, v_a_1657_);
lean_ctor_set(v___x_1659_, 1, v_a_1658_);
return v___x_1659_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_async___redArg___lam__1___boxed(lean_object* v___x_1724_, lean_object* v___x_1725_, lean_object* v___x_1726_, lean_object* v___x_1727_, lean_object* v___x_1728_, lean_object* v___x_1729_, lean_object* v_prio_1730_, lean_object* v_act_1731_, lean_object* v_a_1732_, lean_object* v_a_1733_, lean_object* v_a_1734_, lean_object* v_a_1735_, lean_object* v_a_1736_, lean_object* v___y_1737_){
_start:
{
uint8_t v___x_24191__boxed_1738_; uint8_t v___x_24192__boxed_1739_; lean_object* v_res_1740_; 
v___x_24191__boxed_1738_ = lean_unbox(v___x_1726_);
v___x_24192__boxed_1739_ = lean_unbox(v___x_1727_);
v_res_1740_ = l_Lake_Job_async___redArg___lam__1(v___x_1724_, v___x_1725_, v___x_24191__boxed_1738_, v___x_24192__boxed_1739_, v___x_1728_, v___x_1729_, v_prio_1730_, v_act_1731_, v_a_1732_, v_a_1733_, v_a_1734_, v_a_1735_, v_a_1736_);
lean_dec_ref(v_a_1736_);
lean_dec(v_a_1735_);
lean_dec(v_a_1734_);
lean_dec(v_a_1733_);
return v_res_1740_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_async___redArg(lean_object* v_inst_1741_, lean_object* v_act_1742_, lean_object* v_prio_1743_, lean_object* v_caption_1744_, lean_object* v_a_1745_, lean_object* v_a_1746_, lean_object* v_a_1747_, lean_object* v_a_1748_, lean_object* v_a_1749_){
_start:
{
lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; uint8_t v___x_1754_; uint8_t v___x_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___f_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; 
v___x_1751_ = lean_unsigned_to_nat(0u);
v___x_1752_ = lean_obj_once(&l_Lake_Job_sync___redArg___closed__0, &l_Lake_Job_sync___redArg___closed__0_once, _init_l_Lake_Job_sync___redArg___closed__0);
v___x_1753_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__1));
v___x_1754_ = 0;
v___x_1755_ = 0;
v___x_1756_ = lean_obj_once(&l_Lake_takeTrace___redArg___closed__1, &l_Lake_takeTrace___redArg___closed__1_once, _init_l_Lake_takeTrace___redArg___closed__1);
v___x_1757_ = lean_box(v___x_1754_);
v___x_1758_ = lean_box(v___x_1755_);
lean_inc_ref(v_a_1749_);
lean_inc(v_a_1748_);
lean_inc(v_a_1747_);
lean_inc(v_a_1746_);
lean_inc(v_prio_1743_);
v___f_1759_ = lean_alloc_closure((void*)(l_Lake_Job_async___redArg___lam__1___boxed), 14, 13);
lean_closure_set(v___f_1759_, 0, v___x_1752_);
lean_closure_set(v___f_1759_, 1, v___x_1753_);
lean_closure_set(v___f_1759_, 2, v___x_1757_);
lean_closure_set(v___f_1759_, 3, v___x_1758_);
lean_closure_set(v___f_1759_, 4, v___x_1756_);
lean_closure_set(v___f_1759_, 5, v___x_1751_);
lean_closure_set(v___f_1759_, 6, v_prio_1743_);
lean_closure_set(v___f_1759_, 7, v_act_1742_);
lean_closure_set(v___f_1759_, 8, v_a_1745_);
lean_closure_set(v___f_1759_, 9, v_a_1746_);
lean_closure_set(v___f_1759_, 10, v_a_1747_);
lean_closure_set(v___f_1759_, 11, v_a_1748_);
lean_closure_set(v___f_1759_, 12, v_a_1749_);
v___x_1760_ = lean_io_as_task(v___f_1759_, v_prio_1743_);
v___x_1761_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1761_, 0, v___x_1760_);
lean_ctor_set(v___x_1761_, 1, v_inst_1741_);
lean_ctor_set(v___x_1761_, 2, v_caption_1744_);
lean_ctor_set_uint8(v___x_1761_, sizeof(void*)*3, v___x_1755_);
return v___x_1761_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_async___redArg___boxed(lean_object* v_inst_1762_, lean_object* v_act_1763_, lean_object* v_prio_1764_, lean_object* v_caption_1765_, lean_object* v_a_1766_, lean_object* v_a_1767_, lean_object* v_a_1768_, lean_object* v_a_1769_, lean_object* v_a_1770_, lean_object* v_a_1771_){
_start:
{
lean_object* v_res_1772_; 
v_res_1772_ = l_Lake_Job_async___redArg(v_inst_1762_, v_act_1763_, v_prio_1764_, v_caption_1765_, v_a_1766_, v_a_1767_, v_a_1768_, v_a_1769_, v_a_1770_);
lean_dec_ref(v_a_1770_);
lean_dec(v_a_1769_);
lean_dec(v_a_1768_);
lean_dec(v_a_1767_);
return v_res_1772_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_async(lean_object* v_00_u03b1_1773_, lean_object* v_inst_1774_, lean_object* v_act_1775_, lean_object* v_prio_1776_, lean_object* v_caption_1777_, lean_object* v_a_1778_, lean_object* v_a_1779_, lean_object* v_a_1780_, lean_object* v_a_1781_, lean_object* v_a_1782_, lean_object* v_a_1783_){
_start:
{
lean_object* v___x_1785_; 
v___x_1785_ = l_Lake_Job_async___redArg(v_inst_1774_, v_act_1775_, v_prio_1776_, v_caption_1777_, v_a_1778_, v_a_1779_, v_a_1780_, v_a_1781_, v_a_1782_);
return v___x_1785_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_async___boxed(lean_object* v_00_u03b1_1786_, lean_object* v_inst_1787_, lean_object* v_act_1788_, lean_object* v_prio_1789_, lean_object* v_caption_1790_, lean_object* v_a_1791_, lean_object* v_a_1792_, lean_object* v_a_1793_, lean_object* v_a_1794_, lean_object* v_a_1795_, lean_object* v_a_1796_, lean_object* v_a_1797_){
_start:
{
lean_object* v_res_1798_; 
v_res_1798_ = l_Lake_Job_async(v_00_u03b1_1786_, v_inst_1787_, v_act_1788_, v_prio_1789_, v_caption_1790_, v_a_1791_, v_a_1792_, v_a_1793_, v_a_1794_, v_a_1795_, v_a_1796_);
lean_dec_ref(v_a_1796_);
lean_dec_ref(v_a_1795_);
lean_dec(v_a_1794_);
lean_dec(v_a_1793_);
lean_dec(v_a_1792_);
return v_res_1798_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_wait___redArg(lean_object* v_self_1799_){
_start:
{
lean_object* v_task_1801_; lean_object* v___x_1802_; 
v_task_1801_ = lean_ctor_get(v_self_1799_, 0);
lean_inc_ref(v_task_1801_);
lean_dec_ref(v_self_1799_);
v___x_1802_ = lean_io_wait(v_task_1801_);
return v___x_1802_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_wait___redArg___boxed(lean_object* v_self_1803_, lean_object* v_a_1804_){
_start:
{
lean_object* v_res_1805_; 
v_res_1805_ = l_Lake_Job_wait___redArg(v_self_1803_);
return v_res_1805_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_wait(lean_object* v_00_u03b1_1806_, lean_object* v_self_1807_){
_start:
{
lean_object* v_task_1809_; lean_object* v___x_1810_; 
v_task_1809_ = lean_ctor_get(v_self_1807_, 0);
lean_inc_ref(v_task_1809_);
lean_dec_ref(v_self_1807_);
v___x_1810_ = lean_io_wait(v_task_1809_);
return v___x_1810_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_wait___boxed(lean_object* v_00_u03b1_1811_, lean_object* v_self_1812_, lean_object* v_a_1813_){
_start:
{
lean_object* v_res_1814_; 
v_res_1814_ = l_Lake_Job_wait(v_00_u03b1_1811_, v_self_1812_);
return v_res_1814_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_wait_x3f___redArg(lean_object* v_self_1815_){
_start:
{
lean_object* v_task_1817_; lean_object* v___x_1818_; 
v_task_1817_ = lean_ctor_get(v_self_1815_, 0);
lean_inc_ref(v_task_1817_);
lean_dec_ref(v_self_1815_);
v___x_1818_ = lean_io_wait(v_task_1817_);
if (lean_obj_tag(v___x_1818_) == 0)
{
lean_object* v_a_1819_; lean_object* v___x_1820_; 
v_a_1819_ = lean_ctor_get(v___x_1818_, 0);
lean_inc(v_a_1819_);
lean_dec_ref_known(v___x_1818_, 2);
v___x_1820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1820_, 0, v_a_1819_);
return v___x_1820_;
}
else
{
lean_object* v___x_1821_; 
lean_dec_ref_known(v___x_1818_, 2);
v___x_1821_ = lean_box(0);
return v___x_1821_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_wait_x3f___redArg___boxed(lean_object* v_self_1822_, lean_object* v_a_1823_){
_start:
{
lean_object* v_res_1824_; 
v_res_1824_ = l_Lake_Job_wait_x3f___redArg(v_self_1822_);
return v_res_1824_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_wait_x3f(lean_object* v_00_u03b1_1825_, lean_object* v_self_1826_){
_start:
{
lean_object* v_task_1828_; lean_object* v___x_1829_; 
v_task_1828_ = lean_ctor_get(v_self_1826_, 0);
lean_inc_ref(v_task_1828_);
lean_dec_ref(v_self_1826_);
v___x_1829_ = lean_io_wait(v_task_1828_);
if (lean_obj_tag(v___x_1829_) == 0)
{
lean_object* v_a_1830_; lean_object* v___x_1831_; 
v_a_1830_ = lean_ctor_get(v___x_1829_, 0);
lean_inc(v_a_1830_);
lean_dec_ref_known(v___x_1829_, 2);
v___x_1831_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1831_, 0, v_a_1830_);
return v___x_1831_;
}
else
{
lean_object* v___x_1832_; 
lean_dec_ref_known(v___x_1829_, 2);
v___x_1832_ = lean_box(0);
return v___x_1832_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_wait_x3f___boxed(lean_object* v_00_u03b1_1833_, lean_object* v_self_1834_, lean_object* v_a_1835_){
_start:
{
lean_object* v_res_1836_; 
v_res_1836_ = l_Lake_Job_wait_x3f(v_00_u03b1_1833_, v_self_1834_);
return v_res_1836_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__0(lean_object* v_self_1837_, lean_object* v___y_1838_){
_start:
{
lean_object* v_task_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; 
v_task_1840_ = lean_ctor_get(v_self_1837_, 0);
lean_inc_ref(v_task_1840_);
lean_dec_ref(v_self_1837_);
v___x_1841_ = lean_io_wait(v_task_1840_);
v___x_1842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1842_, 0, v___x_1841_);
lean_ctor_set(v___x_1842_, 1, v___y_1838_);
return v___x_1842_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__0___boxed(lean_object* v_self_1843_, lean_object* v___y_1844_, lean_object* v___y_1845_){
_start:
{
lean_object* v_res_1846_; 
v_res_1846_ = l_Lake_Job_await___redArg___lam__0(v_self_1843_, v___y_1844_);
return v_res_1846_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__1(lean_object* v_x_1847_, lean_object* v___y_1848_, lean_object* v___y_1849_){
_start:
{
lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; 
v___x_1851_ = lean_box(0);
v___x_1852_ = lean_array_push(v___y_1849_, v___y_1848_);
v___x_1853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1853_, 0, v___x_1851_);
lean_ctor_set(v___x_1853_, 1, v___x_1852_);
return v___x_1853_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__1___boxed(lean_object* v_x_1854_, lean_object* v___y_1855_, lean_object* v___y_1856_, lean_object* v___y_1857_){
_start:
{
lean_object* v_res_1858_; 
v_res_1858_ = l_Lake_Job_await___redArg___lam__1(v_x_1854_, v___y_1855_, v___y_1856_);
return v_res_1858_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__3(lean_object* v_toPure_1859_, lean_object* v_a_1860_, lean_object* v_____r_1861_){
_start:
{
lean_object* v___x_1862_; 
v___x_1862_ = lean_apply_2(v_toPure_1859_, lean_box(0), v_a_1860_);
return v___x_1862_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__2(lean_object* v_log_1863_, lean_object* v___x_1864_, lean_object* v___f_1865_, lean_object* v___y_1866_){
_start:
{
lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; uint8_t v___x_1871_; 
v___x_1868_ = lean_unsigned_to_nat(0u);
v___x_1869_ = lean_array_get_size(v_log_1863_);
v___x_1870_ = lean_box(0);
v___x_1871_ = lean_nat_dec_lt(v___x_1868_, v___x_1869_);
if (v___x_1871_ == 0)
{
lean_object* v___x_1872_; 
lean_dec_ref(v___f_1865_);
lean_dec_ref(v___x_1864_);
lean_dec_ref(v_log_1863_);
v___x_1872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1872_, 0, v___x_1870_);
lean_ctor_set(v___x_1872_, 1, v___y_1866_);
return v___x_1872_;
}
else
{
size_t v___x_1873_; size_t v___x_1874_; lean_object* v___x_993__overap_1875_; lean_object* v___x_1876_; 
v___x_1873_ = ((size_t)0ULL);
v___x_1874_ = lean_usize_of_nat(v___x_1869_);
v___x_993__overap_1875_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1864_, v___f_1865_, v_log_1863_, v___x_1873_, v___x_1874_, v___x_1870_);
v___x_1876_ = lean_apply_2(v___x_993__overap_1875_, v___y_1866_, lean_box(0));
return v___x_1876_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__2___boxed(lean_object* v_log_1877_, lean_object* v___x_1878_, lean_object* v___f_1879_, lean_object* v___y_1880_, lean_object* v___y_1881_){
_start:
{
lean_object* v_res_1882_; 
v_res_1882_ = l_Lake_Job_await___redArg___lam__2(v_log_1877_, v___x_1878_, v___f_1879_, v___y_1880_);
return v_res_1882_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__4(lean_object* v_a_1883_, lean_object* v___y_1884_){
_start:
{
lean_object* v___x_1886_; 
v___x_1886_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1886_, 0, v_a_1883_);
lean_ctor_set(v___x_1886_, 1, v___y_1884_);
return v___x_1886_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__4___boxed(lean_object* v_a_1887_, lean_object* v___y_1888_, lean_object* v___y_1889_){
_start:
{
lean_object* v_res_1890_; 
v_res_1890_ = l_Lake_Job_await___redArg___lam__4(v_a_1887_, v___y_1888_);
return v_res_1890_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__5(uint8_t v_canceled_1891_, lean_object* v_inst_1892_, lean_object* v___f_1893_, lean_object* v_inst_1894_, lean_object* v_a_1895_, lean_object* v_____r_1896_){
_start:
{
if (v_canceled_1891_ == 0)
{
lean_object* v___x_1897_; 
lean_dec(v_a_1895_);
lean_dec(v_inst_1894_);
v___x_1897_ = lean_apply_2(v_inst_1892_, lean_box(0), v___f_1893_);
return v___x_1897_;
}
else
{
lean_object* v___x_1898_; 
lean_dec_ref(v___f_1893_);
lean_dec(v_inst_1892_);
v___x_1898_ = lean_apply_2(v_inst_1894_, lean_box(0), v_a_1895_);
return v___x_1898_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__5___boxed(lean_object* v_canceled_1899_, lean_object* v_inst_1900_, lean_object* v___f_1901_, lean_object* v_inst_1902_, lean_object* v_a_1903_, lean_object* v_____r_1904_){
_start:
{
uint8_t v_canceled_1238__boxed_1905_; lean_object* v_res_1906_; 
v_canceled_1238__boxed_1905_ = lean_unbox(v_canceled_1899_);
v_res_1906_ = l_Lake_Job_await___redArg___lam__5(v_canceled_1238__boxed_1905_, v_inst_1900_, v___f_1901_, v_inst_1902_, v_a_1903_, v_____r_1904_);
return v_res_1906_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg___lam__7(lean_object* v_toPure_1907_, lean_object* v___x_1908_, lean_object* v___f_1909_, lean_object* v_inst_1910_, lean_object* v_toBind_1911_, lean_object* v_inst_1912_, lean_object* v___f_1913_, lean_object* v_____do__lift_1914_){
_start:
{
if (lean_obj_tag(v_____do__lift_1914_) == 0)
{
lean_object* v_a_1915_; lean_object* v_a_1916_; lean_object* v_log_1917_; lean_object* v___f_1918_; lean_object* v___f_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; 
lean_dec_ref(v___f_1913_);
lean_dec(v_inst_1912_);
v_a_1915_ = lean_ctor_get(v_____do__lift_1914_, 1);
lean_inc(v_a_1915_);
v_a_1916_ = lean_ctor_get(v_____do__lift_1914_, 0);
lean_inc(v_a_1916_);
lean_dec_ref_known(v_____do__lift_1914_, 2);
v_log_1917_ = lean_ctor_get(v_a_1915_, 0);
lean_inc_ref(v_log_1917_);
lean_dec(v_a_1915_);
v___f_1918_ = lean_alloc_closure((void*)(l_Lake_Job_await___redArg___lam__3), 3, 2);
lean_closure_set(v___f_1918_, 0, v_toPure_1907_);
lean_closure_set(v___f_1918_, 1, v_a_1916_);
v___f_1919_ = lean_alloc_closure((void*)(l_Lake_Job_await___redArg___lam__2___boxed), 5, 3);
lean_closure_set(v___f_1919_, 0, v_log_1917_);
lean_closure_set(v___f_1919_, 1, v___x_1908_);
lean_closure_set(v___f_1919_, 2, v___f_1909_);
v___x_1920_ = lean_apply_2(v_inst_1910_, lean_box(0), v___f_1919_);
v___x_1921_ = lean_apply_4(v_toBind_1911_, lean_box(0), lean_box(0), v___x_1920_, v___f_1918_);
return v___x_1921_;
}
else
{
lean_object* v_a_1922_; lean_object* v_a_1923_; lean_object* v_log_1924_; uint8_t v_canceled_1925_; lean_object* v___f_1926_; lean_object* v___x_1927_; lean_object* v___f_1928_; lean_object* v___f_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; 
lean_dec_ref(v___f_1909_);
lean_dec(v_toPure_1907_);
v_a_1922_ = lean_ctor_get(v_____do__lift_1914_, 1);
lean_inc(v_a_1922_);
v_a_1923_ = lean_ctor_get(v_____do__lift_1914_, 0);
lean_inc_n(v_a_1923_, 2);
lean_dec_ref_known(v_____do__lift_1914_, 2);
v_log_1924_ = lean_ctor_get(v_a_1922_, 0);
lean_inc_ref(v_log_1924_);
v_canceled_1925_ = lean_ctor_get_uint8(v_a_1922_, sizeof(void*)*5 + 2);
lean_dec(v_a_1922_);
v___f_1926_ = lean_alloc_closure((void*)(l_Lake_Job_await___redArg___lam__4___boxed), 3, 1);
lean_closure_set(v___f_1926_, 0, v_a_1923_);
v___x_1927_ = lean_box(v_canceled_1925_);
lean_inc(v_inst_1910_);
v___f_1928_ = lean_alloc_closure((void*)(l_Lake_Job_await___redArg___lam__5___boxed), 6, 5);
lean_closure_set(v___f_1928_, 0, v___x_1927_);
lean_closure_set(v___f_1928_, 1, v_inst_1910_);
lean_closure_set(v___f_1928_, 2, v___f_1926_);
lean_closure_set(v___f_1928_, 3, v_inst_1912_);
lean_closure_set(v___f_1928_, 4, v_a_1923_);
v___f_1929_ = lean_alloc_closure((void*)(l_Lake_Job_await___redArg___lam__2___boxed), 5, 3);
lean_closure_set(v___f_1929_, 0, v_log_1924_);
lean_closure_set(v___f_1929_, 1, v___x_1908_);
lean_closure_set(v___f_1929_, 2, v___f_1913_);
v___x_1930_ = lean_apply_2(v_inst_1910_, lean_box(0), v___f_1929_);
v___x_1931_ = lean_apply_4(v_toBind_1911_, lean_box(0), lean_box(0), v___x_1930_, v___f_1928_);
return v___x_1931_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await___redArg(lean_object* v_inst_1933_, lean_object* v_inst_1934_, lean_object* v_inst_1935_, lean_object* v_self_1936_){
_start:
{
lean_object* v___x_1937_; lean_object* v_toApplicative_1938_; lean_object* v_toBind_1939_; lean_object* v_toFunctor_1940_; lean_object* v_toPure_1941_; lean_object* v___f_1942_; lean_object* v___f_1943_; lean_object* v___f_1944_; lean_object* v___f_1945_; lean_object* v___x_1946_; lean_object* v___f_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v_toApplicative_1950_; lean_object* v_toBind_1951_; lean_object* v_toPure_1952_; lean_object* v___f_1953_; lean_object* v___f_1954_; lean_object* v___x_1955_; lean_object* v___f_1956_; lean_object* v___x_1957_; 
v___x_1937_ = l_instMonadBaseIO;
v_toApplicative_1938_ = lean_ctor_get(v___x_1937_, 0);
v_toBind_1939_ = lean_ctor_get(v___x_1937_, 1);
v_toFunctor_1940_ = lean_ctor_get(v_toApplicative_1938_, 0);
v_toPure_1941_ = lean_ctor_get(v_toApplicative_1938_, 1);
lean_inc_n(v_toBind_1939_, 3);
lean_inc_n(v_toPure_1941_, 5);
v___f_1942_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__1), 7, 2);
lean_closure_set(v___f_1942_, 0, v_toPure_1941_);
lean_closure_set(v___f_1942_, 1, v_toBind_1939_);
v___f_1943_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__3), 7, 2);
lean_closure_set(v___f_1943_, 0, v_toPure_1941_);
lean_closure_set(v___f_1943_, 1, v_toBind_1939_);
lean_inc_ref(v___f_1942_);
v___f_1944_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__5), 7, 2);
lean_closure_set(v___f_1944_, 0, v_toPure_1941_);
lean_closure_set(v___f_1944_, 1, v___f_1942_);
lean_inc_ref_n(v_toFunctor_1940_, 2);
v___f_1945_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__9), 8, 3);
lean_closure_set(v___f_1945_, 0, v_toFunctor_1940_);
lean_closure_set(v___f_1945_, 1, v_toPure_1941_);
lean_closure_set(v___f_1945_, 2, v_toBind_1939_);
v___x_1946_ = l_Lake_EStateT_instFunctor___redArg(v_toFunctor_1940_);
v___f_1947_ = lean_alloc_closure((void*)(l_Lake_EStateT_instPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1947_, 0, v_toPure_1941_);
v___x_1948_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1948_, 0, v___x_1946_);
lean_ctor_set(v___x_1948_, 1, v___f_1947_);
lean_ctor_set(v___x_1948_, 2, v___f_1945_);
lean_ctor_set(v___x_1948_, 3, v___f_1944_);
lean_ctor_set(v___x_1948_, 4, v___f_1943_);
v___x_1949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1949_, 0, v___x_1948_);
lean_ctor_set(v___x_1949_, 1, v___f_1942_);
v_toApplicative_1950_ = lean_ctor_get(v_inst_1933_, 0);
lean_inc_ref(v_toApplicative_1950_);
v_toBind_1951_ = lean_ctor_get(v_inst_1933_, 1);
lean_inc_n(v_toBind_1951_, 2);
lean_dec_ref(v_inst_1933_);
v_toPure_1952_ = lean_ctor_get(v_toApplicative_1950_, 1);
lean_inc(v_toPure_1952_);
lean_dec_ref(v_toApplicative_1950_);
v___f_1953_ = lean_alloc_closure((void*)(l_Lake_Job_await___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1953_, 0, v_self_1936_);
v___f_1954_ = ((lean_object*)(l_Lake_Job_await___redArg___closed__0));
lean_inc(v_inst_1934_);
v___x_1955_ = lean_apply_2(v_inst_1934_, lean_box(0), v___f_1953_);
v___f_1956_ = lean_alloc_closure((void*)(l_Lake_Job_await___redArg___lam__7), 8, 7);
lean_closure_set(v___f_1956_, 0, v_toPure_1952_);
lean_closure_set(v___f_1956_, 1, v___x_1949_);
lean_closure_set(v___f_1956_, 2, v___f_1954_);
lean_closure_set(v___f_1956_, 3, v_inst_1934_);
lean_closure_set(v___f_1956_, 4, v_toBind_1951_);
lean_closure_set(v___f_1956_, 5, v_inst_1935_);
lean_closure_set(v___f_1956_, 6, v___f_1954_);
v___x_1957_ = lean_apply_4(v_toBind_1951_, lean_box(0), lean_box(0), v___x_1955_, v___f_1956_);
return v___x_1957_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_await(lean_object* v_m_1958_, lean_object* v_00_u03b1_1959_, lean_object* v_inst_1960_, lean_object* v_inst_1961_, lean_object* v_inst_1962_, lean_object* v_self_1963_){
_start:
{
lean_object* v___x_1964_; lean_object* v_toApplicative_1965_; lean_object* v_toBind_1966_; lean_object* v_toFunctor_1967_; lean_object* v_toPure_1968_; lean_object* v___f_1969_; lean_object* v___f_1970_; lean_object* v___f_1971_; lean_object* v___f_1972_; lean_object* v___x_1973_; lean_object* v___f_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; lean_object* v_toApplicative_1977_; lean_object* v_toBind_1978_; lean_object* v_toPure_1979_; lean_object* v___f_1980_; lean_object* v___f_1981_; lean_object* v___x_1982_; lean_object* v___f_1983_; lean_object* v___x_1984_; 
v___x_1964_ = l_instMonadBaseIO;
v_toApplicative_1965_ = lean_ctor_get(v___x_1964_, 0);
v_toBind_1966_ = lean_ctor_get(v___x_1964_, 1);
v_toFunctor_1967_ = lean_ctor_get(v_toApplicative_1965_, 0);
v_toPure_1968_ = lean_ctor_get(v_toApplicative_1965_, 1);
lean_inc_n(v_toBind_1966_, 3);
lean_inc_n(v_toPure_1968_, 5);
v___f_1969_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__1), 7, 2);
lean_closure_set(v___f_1969_, 0, v_toPure_1968_);
lean_closure_set(v___f_1969_, 1, v_toBind_1966_);
v___f_1970_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__3), 7, 2);
lean_closure_set(v___f_1970_, 0, v_toPure_1968_);
lean_closure_set(v___f_1970_, 1, v_toBind_1966_);
lean_inc_ref(v___f_1969_);
v___f_1971_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__5), 7, 2);
lean_closure_set(v___f_1971_, 0, v_toPure_1968_);
lean_closure_set(v___f_1971_, 1, v___f_1969_);
lean_inc_ref_n(v_toFunctor_1967_, 2);
v___f_1972_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__9), 8, 3);
lean_closure_set(v___f_1972_, 0, v_toFunctor_1967_);
lean_closure_set(v___f_1972_, 1, v_toPure_1968_);
lean_closure_set(v___f_1972_, 2, v_toBind_1966_);
v___x_1973_ = l_Lake_EStateT_instFunctor___redArg(v_toFunctor_1967_);
v___f_1974_ = lean_alloc_closure((void*)(l_Lake_EStateT_instPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1974_, 0, v_toPure_1968_);
v___x_1975_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1975_, 0, v___x_1973_);
lean_ctor_set(v___x_1975_, 1, v___f_1974_);
lean_ctor_set(v___x_1975_, 2, v___f_1972_);
lean_ctor_set(v___x_1975_, 3, v___f_1971_);
lean_ctor_set(v___x_1975_, 4, v___f_1970_);
v___x_1976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1976_, 0, v___x_1975_);
lean_ctor_set(v___x_1976_, 1, v___f_1969_);
v_toApplicative_1977_ = lean_ctor_get(v_inst_1960_, 0);
lean_inc_ref(v_toApplicative_1977_);
v_toBind_1978_ = lean_ctor_get(v_inst_1960_, 1);
lean_inc_n(v_toBind_1978_, 2);
lean_dec_ref(v_inst_1960_);
v_toPure_1979_ = lean_ctor_get(v_toApplicative_1977_, 1);
lean_inc(v_toPure_1979_);
lean_dec_ref(v_toApplicative_1977_);
v___f_1980_ = lean_alloc_closure((void*)(l_Lake_Job_await___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1980_, 0, v_self_1963_);
v___f_1981_ = ((lean_object*)(l_Lake_Job_await___redArg___closed__0));
lean_inc(v_inst_1961_);
v___x_1982_ = lean_apply_2(v_inst_1961_, lean_box(0), v___f_1980_);
v___f_1983_ = lean_alloc_closure((void*)(l_Lake_Job_await___redArg___lam__7), 8, 7);
lean_closure_set(v___f_1983_, 0, v_toPure_1979_);
lean_closure_set(v___f_1983_, 1, v___x_1976_);
lean_closure_set(v___f_1983_, 2, v___f_1981_);
lean_closure_set(v___f_1983_, 3, v_inst_1961_);
lean_closure_set(v___f_1983_, 4, v_toBind_1978_);
lean_closure_set(v___f_1983_, 5, v_inst_1962_);
lean_closure_set(v___f_1983_, 6, v___f_1981_);
v___x_1984_ = lean_apply_4(v_toBind_1978_, lean_box(0), lean_box(0), v___x_1982_, v___f_1983_);
return v___x_1984_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_cancelJob___redArg(lean_object* v_a_1985_){
_start:
{
lean_object* v_log_1987_; uint8_t v_action_1988_; uint8_t v_wantsRebuild_1989_; lean_object* v_trace_1990_; lean_object* v_buildTime_1991_; lean_object* v_slotPrio_1992_; lean_object* v_slotWait_1993_; uint8_t v_built_1994_; lean_object* v___x_1996_; uint8_t v_isShared_1997_; uint8_t v_isSharedCheck_2004_; 
v_log_1987_ = lean_ctor_get(v_a_1985_, 0);
v_action_1988_ = lean_ctor_get_uint8(v_a_1985_, sizeof(void*)*5);
v_wantsRebuild_1989_ = lean_ctor_get_uint8(v_a_1985_, sizeof(void*)*5 + 1);
v_trace_1990_ = lean_ctor_get(v_a_1985_, 1);
v_buildTime_1991_ = lean_ctor_get(v_a_1985_, 2);
v_slotPrio_1992_ = lean_ctor_get(v_a_1985_, 3);
v_slotWait_1993_ = lean_ctor_get(v_a_1985_, 4);
v_built_1994_ = lean_ctor_get_uint8(v_a_1985_, sizeof(void*)*5 + 3);
v_isSharedCheck_2004_ = !lean_is_exclusive(v_a_1985_);
if (v_isSharedCheck_2004_ == 0)
{
v___x_1996_ = v_a_1985_;
v_isShared_1997_ = v_isSharedCheck_2004_;
goto v_resetjp_1995_;
}
else
{
lean_inc(v_slotWait_1993_);
lean_inc(v_slotPrio_1992_);
lean_inc(v_buildTime_1991_);
lean_inc(v_trace_1990_);
lean_inc(v_log_1987_);
lean_dec(v_a_1985_);
v___x_1996_ = lean_box(0);
v_isShared_1997_ = v_isSharedCheck_2004_;
goto v_resetjp_1995_;
}
v_resetjp_1995_:
{
uint8_t v___x_1998_; lean_object* v___x_2000_; 
v___x_1998_ = 1;
lean_inc_ref(v_log_1987_);
if (v_isShared_1997_ == 0)
{
v___x_2000_ = v___x_1996_;
goto v_reusejp_1999_;
}
else
{
lean_object* v_reuseFailAlloc_2003_; 
v_reuseFailAlloc_2003_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2003_, 0, v_log_1987_);
lean_ctor_set(v_reuseFailAlloc_2003_, 1, v_trace_1990_);
lean_ctor_set(v_reuseFailAlloc_2003_, 2, v_buildTime_1991_);
lean_ctor_set(v_reuseFailAlloc_2003_, 3, v_slotPrio_1992_);
lean_ctor_set(v_reuseFailAlloc_2003_, 4, v_slotWait_1993_);
lean_ctor_set_uint8(v_reuseFailAlloc_2003_, sizeof(void*)*5, v_action_1988_);
lean_ctor_set_uint8(v_reuseFailAlloc_2003_, sizeof(void*)*5 + 1, v_wantsRebuild_1989_);
lean_ctor_set_uint8(v_reuseFailAlloc_2003_, sizeof(void*)*5 + 3, v_built_1994_);
v___x_2000_ = v_reuseFailAlloc_2003_;
goto v_reusejp_1999_;
}
v_reusejp_1999_:
{
lean_object* v___x_2001_; lean_object* v___x_2002_; 
lean_ctor_set_uint8(v___x_2000_, sizeof(void*)*5 + 2, v___x_1998_);
v___x_2001_ = lean_array_get_size(v_log_1987_);
lean_dec_ref(v_log_1987_);
v___x_2002_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2002_, 0, v___x_2001_);
lean_ctor_set(v___x_2002_, 1, v___x_2000_);
return v___x_2002_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_cancelJob___redArg___boxed(lean_object* v_a_2005_, lean_object* v_a_2006_){
_start:
{
lean_object* v_res_2007_; 
v_res_2007_ = l_Lake_Job_cancelJob___redArg(v_a_2005_);
return v_res_2007_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_cancelJob(lean_object* v_00_u03b1_2008_, lean_object* v_a_2009_, lean_object* v_a_2010_, lean_object* v_a_2011_, lean_object* v_a_2012_, lean_object* v_a_2013_, lean_object* v_a_2014_){
_start:
{
lean_object* v___x_2016_; 
v___x_2016_ = l_Lake_Job_cancelJob___redArg(v_a_2014_);
return v___x_2016_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_cancelJob___boxed(lean_object* v_00_u03b1_2017_, lean_object* v_a_2018_, lean_object* v_a_2019_, lean_object* v_a_2020_, lean_object* v_a_2021_, lean_object* v_a_2022_, lean_object* v_a_2023_, lean_object* v_a_2024_){
_start:
{
lean_object* v_res_2025_; 
v_res_2025_ = l_Lake_Job_cancelJob(v_00_u03b1_2017_, v_a_2018_, v_a_2019_, v_a_2020_, v_a_2021_, v_a_2022_, v_a_2023_);
lean_dec_ref(v_a_2022_);
lean_dec(v_a_2021_);
lean_dec(v_a_2020_);
lean_dec(v_a_2019_);
lean_dec_ref(v_a_2018_);
return v_res_2025_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_instMonadAwaitCanceledJobM___lam__0(lean_object* v_00_u03b1_2026_, lean_object* v_x_2027_, lean_object* v___y_2028_, lean_object* v___y_2029_, lean_object* v___y_2030_, lean_object* v___y_2031_, lean_object* v___y_2032_, lean_object* v___y_2033_){
_start:
{
lean_object* v___x_2035_; 
v___x_2035_ = l_Lake_Job_cancelJob___redArg(v___y_2033_);
return v___x_2035_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_instMonadAwaitCanceledJobM___lam__0___boxed(lean_object* v_00_u03b1_2036_, lean_object* v_x_2037_, lean_object* v___y_2038_, lean_object* v___y_2039_, lean_object* v___y_2040_, lean_object* v___y_2041_, lean_object* v___y_2042_, lean_object* v___y_2043_, lean_object* v___y_2044_){
_start:
{
lean_object* v_res_2045_; 
v_res_2045_ = l_Lake_Job_instMonadAwaitCanceledJobM___lam__0(v_00_u03b1_2036_, v_x_2037_, v___y_2038_, v___y_2039_, v___y_2040_, v___y_2041_, v___y_2042_, v___y_2043_);
lean_dec_ref(v___y_2042_);
lean_dec(v___y_2041_);
lean_dec(v___y_2040_);
lean_dec(v___y_2039_);
lean_dec_ref(v___y_2038_);
lean_dec(v_x_2037_);
return v_res_2045_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_waitUnlessCanceled_x3f___redArg(lean_object* v_self_2048_, lean_object* v_a_2049_){
_start:
{
lean_object* v_task_2051_; lean_object* v___x_2052_; 
v_task_2051_ = lean_ctor_get(v_self_2048_, 0);
lean_inc_ref(v_task_2051_);
lean_dec_ref(v_self_2048_);
v___x_2052_ = lean_io_wait(v_task_2051_);
if (lean_obj_tag(v___x_2052_) == 0)
{
lean_object* v_a_2053_; lean_object* v___x_2055_; uint8_t v_isShared_2056_; uint8_t v_isSharedCheck_2061_; 
v_a_2053_ = lean_ctor_get(v___x_2052_, 0);
v_isSharedCheck_2061_ = !lean_is_exclusive(v___x_2052_);
if (v_isSharedCheck_2061_ == 0)
{
lean_object* v_unused_2062_; 
v_unused_2062_ = lean_ctor_get(v___x_2052_, 1);
lean_dec(v_unused_2062_);
v___x_2055_ = v___x_2052_;
v_isShared_2056_ = v_isSharedCheck_2061_;
goto v_resetjp_2054_;
}
else
{
lean_inc(v_a_2053_);
lean_dec(v___x_2052_);
v___x_2055_ = lean_box(0);
v_isShared_2056_ = v_isSharedCheck_2061_;
goto v_resetjp_2054_;
}
v_resetjp_2054_:
{
lean_object* v___x_2057_; lean_object* v___x_2059_; 
v___x_2057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2057_, 0, v_a_2053_);
if (v_isShared_2056_ == 0)
{
lean_ctor_set(v___x_2055_, 1, v_a_2049_);
lean_ctor_set(v___x_2055_, 0, v___x_2057_);
v___x_2059_ = v___x_2055_;
goto v_reusejp_2058_;
}
else
{
lean_object* v_reuseFailAlloc_2060_; 
v_reuseFailAlloc_2060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2060_, 0, v___x_2057_);
lean_ctor_set(v_reuseFailAlloc_2060_, 1, v_a_2049_);
v___x_2059_ = v_reuseFailAlloc_2060_;
goto v_reusejp_2058_;
}
v_reusejp_2058_:
{
return v___x_2059_;
}
}
}
else
{
lean_object* v_a_2063_; lean_object* v___x_2065_; uint8_t v_isShared_2066_; uint8_t v_isSharedCheck_2073_; 
v_a_2063_ = lean_ctor_get(v___x_2052_, 1);
v_isSharedCheck_2073_ = !lean_is_exclusive(v___x_2052_);
if (v_isSharedCheck_2073_ == 0)
{
lean_object* v_unused_2074_; 
v_unused_2074_ = lean_ctor_get(v___x_2052_, 0);
lean_dec(v_unused_2074_);
v___x_2065_ = v___x_2052_;
v_isShared_2066_ = v_isSharedCheck_2073_;
goto v_resetjp_2064_;
}
else
{
lean_inc(v_a_2063_);
lean_dec(v___x_2052_);
v___x_2065_ = lean_box(0);
v_isShared_2066_ = v_isSharedCheck_2073_;
goto v_resetjp_2064_;
}
v_resetjp_2064_:
{
uint8_t v_canceled_2067_; 
v_canceled_2067_ = lean_ctor_get_uint8(v_a_2063_, sizeof(void*)*5 + 2);
lean_dec(v_a_2063_);
if (v_canceled_2067_ == 0)
{
lean_object* v___x_2068_; lean_object* v___x_2070_; 
v___x_2068_ = lean_box(0);
if (v_isShared_2066_ == 0)
{
lean_ctor_set_tag(v___x_2065_, 0);
lean_ctor_set(v___x_2065_, 1, v_a_2049_);
lean_ctor_set(v___x_2065_, 0, v___x_2068_);
v___x_2070_ = v___x_2065_;
goto v_reusejp_2069_;
}
else
{
lean_object* v_reuseFailAlloc_2071_; 
v_reuseFailAlloc_2071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2071_, 0, v___x_2068_);
lean_ctor_set(v_reuseFailAlloc_2071_, 1, v_a_2049_);
v___x_2070_ = v_reuseFailAlloc_2071_;
goto v_reusejp_2069_;
}
v_reusejp_2069_:
{
return v___x_2070_;
}
}
else
{
lean_object* v___x_2072_; 
lean_del_object(v___x_2065_);
v___x_2072_ = l_Lake_Job_cancelJob___redArg(v_a_2049_);
return v___x_2072_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_waitUnlessCanceled_x3f___redArg___boxed(lean_object* v_self_2075_, lean_object* v_a_2076_, lean_object* v_a_2077_){
_start:
{
lean_object* v_res_2078_; 
v_res_2078_ = l_Lake_Job_waitUnlessCanceled_x3f___redArg(v_self_2075_, v_a_2076_);
return v_res_2078_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_waitUnlessCanceled_x3f(lean_object* v_00_u03b1_2079_, lean_object* v_self_2080_, lean_object* v_a_2081_, lean_object* v_a_2082_, lean_object* v_a_2083_, lean_object* v_a_2084_, lean_object* v_a_2085_, lean_object* v_a_2086_){
_start:
{
lean_object* v___x_2088_; 
v___x_2088_ = l_Lake_Job_waitUnlessCanceled_x3f___redArg(v_self_2080_, v_a_2086_);
return v___x_2088_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_waitUnlessCanceled_x3f___boxed(lean_object* v_00_u03b1_2089_, lean_object* v_self_2090_, lean_object* v_a_2091_, lean_object* v_a_2092_, lean_object* v_a_2093_, lean_object* v_a_2094_, lean_object* v_a_2095_, lean_object* v_a_2096_, lean_object* v_a_2097_){
_start:
{
lean_object* v_res_2098_; 
v_res_2098_ = l_Lake_Job_waitUnlessCanceled_x3f(v_00_u03b1_2089_, v_self_2090_, v_a_2091_, v_a_2092_, v_a_2093_, v_a_2094_, v_a_2095_, v_a_2096_);
lean_dec_ref(v_a_2095_);
lean_dec(v_a_2094_);
lean_dec(v_a_2093_);
lean_dec(v_a_2092_);
lean_dec_ref(v_a_2091_);
return v_res_2098_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult___redArg(lean_object* v_s_2103_){
_start:
{
lean_object* v_log_2104_; uint8_t v_action_2105_; uint8_t v_wantsRebuild_2106_; lean_object* v_trace_2107_; lean_object* v_buildTime_2108_; lean_object* v_slotPrio_2109_; lean_object* v_slotWait_2110_; uint8_t v_built_2111_; lean_object* v___x_2113_; uint8_t v_isShared_2114_; uint8_t v_isSharedCheck_2123_; 
v_log_2104_ = lean_ctor_get(v_s_2103_, 0);
v_action_2105_ = lean_ctor_get_uint8(v_s_2103_, sizeof(void*)*5);
v_wantsRebuild_2106_ = lean_ctor_get_uint8(v_s_2103_, sizeof(void*)*5 + 1);
v_trace_2107_ = lean_ctor_get(v_s_2103_, 1);
v_buildTime_2108_ = lean_ctor_get(v_s_2103_, 2);
v_slotPrio_2109_ = lean_ctor_get(v_s_2103_, 3);
v_slotWait_2110_ = lean_ctor_get(v_s_2103_, 4);
v_built_2111_ = lean_ctor_get_uint8(v_s_2103_, sizeof(void*)*5 + 3);
v_isSharedCheck_2123_ = !lean_is_exclusive(v_s_2103_);
if (v_isSharedCheck_2123_ == 0)
{
v___x_2113_ = v_s_2103_;
v_isShared_2114_ = v_isSharedCheck_2123_;
goto v_resetjp_2112_;
}
else
{
lean_inc(v_slotWait_2110_);
lean_inc(v_slotPrio_2109_);
lean_inc(v_buildTime_2108_);
lean_inc(v_trace_2107_);
lean_inc(v_log_2104_);
lean_dec(v_s_2103_);
v___x_2113_ = lean_box(0);
v_isShared_2114_ = v_isSharedCheck_2123_;
goto v_resetjp_2112_;
}
v_resetjp_2112_:
{
lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; uint8_t v___x_2118_; lean_object* v___x_2120_; 
v___x_2115_ = lean_array_get_size(v_log_2104_);
v___x_2116_ = ((lean_object*)(l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult___redArg___closed__1));
v___x_2117_ = lean_array_push(v_log_2104_, v___x_2116_);
v___x_2118_ = 1;
if (v_isShared_2114_ == 0)
{
lean_ctor_set(v___x_2113_, 0, v___x_2117_);
v___x_2120_ = v___x_2113_;
goto v_reusejp_2119_;
}
else
{
lean_object* v_reuseFailAlloc_2122_; 
v_reuseFailAlloc_2122_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2122_, 0, v___x_2117_);
lean_ctor_set(v_reuseFailAlloc_2122_, 1, v_trace_2107_);
lean_ctor_set(v_reuseFailAlloc_2122_, 2, v_buildTime_2108_);
lean_ctor_set(v_reuseFailAlloc_2122_, 3, v_slotPrio_2109_);
lean_ctor_set(v_reuseFailAlloc_2122_, 4, v_slotWait_2110_);
lean_ctor_set_uint8(v_reuseFailAlloc_2122_, sizeof(void*)*5, v_action_2105_);
lean_ctor_set_uint8(v_reuseFailAlloc_2122_, sizeof(void*)*5 + 1, v_wantsRebuild_2106_);
lean_ctor_set_uint8(v_reuseFailAlloc_2122_, sizeof(void*)*5 + 3, v_built_2111_);
v___x_2120_ = v_reuseFailAlloc_2122_;
goto v_reusejp_2119_;
}
v_reusejp_2119_:
{
lean_object* v___x_2121_; 
lean_ctor_set_uint8(v___x_2120_, sizeof(void*)*5 + 2, v___x_2118_);
v___x_2121_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2121_, 0, v___x_2115_);
lean_ctor_set(v___x_2121_, 1, v___x_2120_);
return v___x_2121_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult(lean_object* v_00_u03b1_2124_, lean_object* v_s_2125_){
_start:
{
lean_object* v_log_2126_; uint8_t v_action_2127_; uint8_t v_wantsRebuild_2128_; lean_object* v_trace_2129_; lean_object* v_buildTime_2130_; lean_object* v_slotPrio_2131_; lean_object* v_slotWait_2132_; uint8_t v_built_2133_; lean_object* v___x_2135_; uint8_t v_isShared_2136_; uint8_t v_isSharedCheck_2145_; 
v_log_2126_ = lean_ctor_get(v_s_2125_, 0);
v_action_2127_ = lean_ctor_get_uint8(v_s_2125_, sizeof(void*)*5);
v_wantsRebuild_2128_ = lean_ctor_get_uint8(v_s_2125_, sizeof(void*)*5 + 1);
v_trace_2129_ = lean_ctor_get(v_s_2125_, 1);
v_buildTime_2130_ = lean_ctor_get(v_s_2125_, 2);
v_slotPrio_2131_ = lean_ctor_get(v_s_2125_, 3);
v_slotWait_2132_ = lean_ctor_get(v_s_2125_, 4);
v_built_2133_ = lean_ctor_get_uint8(v_s_2125_, sizeof(void*)*5 + 3);
v_isSharedCheck_2145_ = !lean_is_exclusive(v_s_2125_);
if (v_isSharedCheck_2145_ == 0)
{
v___x_2135_ = v_s_2125_;
v_isShared_2136_ = v_isSharedCheck_2145_;
goto v_resetjp_2134_;
}
else
{
lean_inc(v_slotWait_2132_);
lean_inc(v_slotPrio_2131_);
lean_inc(v_buildTime_2130_);
lean_inc(v_trace_2129_);
lean_inc(v_log_2126_);
lean_dec(v_s_2125_);
v___x_2135_ = lean_box(0);
v_isShared_2136_ = v_isSharedCheck_2145_;
goto v_resetjp_2134_;
}
v_resetjp_2134_:
{
lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; uint8_t v___x_2140_; lean_object* v___x_2142_; 
v___x_2137_ = lean_array_get_size(v_log_2126_);
v___x_2138_ = ((lean_object*)(l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult___redArg___closed__1));
v___x_2139_ = lean_array_push(v_log_2126_, v___x_2138_);
v___x_2140_ = 1;
if (v_isShared_2136_ == 0)
{
lean_ctor_set(v___x_2135_, 0, v___x_2139_);
v___x_2142_ = v___x_2135_;
goto v_reusejp_2141_;
}
else
{
lean_object* v_reuseFailAlloc_2144_; 
v_reuseFailAlloc_2144_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2144_, 0, v___x_2139_);
lean_ctor_set(v_reuseFailAlloc_2144_, 1, v_trace_2129_);
lean_ctor_set(v_reuseFailAlloc_2144_, 2, v_buildTime_2130_);
lean_ctor_set(v_reuseFailAlloc_2144_, 3, v_slotPrio_2131_);
lean_ctor_set(v_reuseFailAlloc_2144_, 4, v_slotWait_2132_);
lean_ctor_set_uint8(v_reuseFailAlloc_2144_, sizeof(void*)*5, v_action_2127_);
lean_ctor_set_uint8(v_reuseFailAlloc_2144_, sizeof(void*)*5 + 1, v_wantsRebuild_2128_);
lean_ctor_set_uint8(v_reuseFailAlloc_2144_, sizeof(void*)*5 + 3, v_built_2133_);
v___x_2142_ = v_reuseFailAlloc_2144_;
goto v_reusejp_2141_;
}
v_reusejp_2141_:
{
lean_object* v___x_2143_; 
lean_ctor_set_uint8(v___x_2142_, sizeof(void*)*5 + 2, v___x_2140_);
v___x_2143_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2143_, 0, v___x_2137_);
lean_ctor_set(v___x_2143_, 1, v___x_2142_);
return v___x_2143_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobResult_after___redArg(lean_object* v_sa_2146_, lean_object* v_x_2147_){
_start:
{
if (lean_obj_tag(v_x_2147_) == 0)
{
lean_object* v_a_2148_; lean_object* v_a_2149_; lean_object* v___x_2151_; uint8_t v_isShared_2152_; uint8_t v_isSharedCheck_2177_; 
v_a_2148_ = lean_ctor_get(v_x_2147_, 0);
v_a_2149_ = lean_ctor_get(v_x_2147_, 1);
v_isSharedCheck_2177_ = !lean_is_exclusive(v_x_2147_);
if (v_isSharedCheck_2177_ == 0)
{
v___x_2151_ = v_x_2147_;
v_isShared_2152_ = v_isSharedCheck_2177_;
goto v_resetjp_2150_;
}
else
{
lean_inc(v_a_2149_);
lean_inc(v_a_2148_);
lean_dec(v_x_2147_);
v___x_2151_ = lean_box(0);
v_isShared_2152_ = v_isSharedCheck_2177_;
goto v_resetjp_2150_;
}
v_resetjp_2150_:
{
lean_object* v___x_2153_; lean_object* v_log_2154_; uint8_t v_action_2155_; uint8_t v_wantsRebuild_2156_; uint8_t v_canceled_2157_; lean_object* v_buildTime_2158_; lean_object* v_slotPrio_2159_; lean_object* v_slotWait_2160_; uint8_t v_built_2161_; lean_object* v_trace_2162_; lean_object* v___x_2164_; uint8_t v_isShared_2165_; uint8_t v_isSharedCheck_2172_; 
lean_inc(v_a_2149_);
v___x_2153_ = l_Lake_JobState_merge(v_sa_2146_, v_a_2149_);
v_log_2154_ = lean_ctor_get(v___x_2153_, 0);
lean_inc_ref(v_log_2154_);
v_action_2155_ = lean_ctor_get_uint8(v___x_2153_, sizeof(void*)*5);
v_wantsRebuild_2156_ = lean_ctor_get_uint8(v___x_2153_, sizeof(void*)*5 + 1);
v_canceled_2157_ = lean_ctor_get_uint8(v___x_2153_, sizeof(void*)*5 + 2);
v_buildTime_2158_ = lean_ctor_get(v___x_2153_, 2);
lean_inc(v_buildTime_2158_);
v_slotPrio_2159_ = lean_ctor_get(v___x_2153_, 3);
lean_inc(v_slotPrio_2159_);
v_slotWait_2160_ = lean_ctor_get(v___x_2153_, 4);
lean_inc(v_slotWait_2160_);
v_built_2161_ = lean_ctor_get_uint8(v___x_2153_, sizeof(void*)*5 + 3);
lean_dec_ref(v___x_2153_);
v_trace_2162_ = lean_ctor_get(v_a_2149_, 1);
v_isSharedCheck_2172_ = !lean_is_exclusive(v_a_2149_);
if (v_isSharedCheck_2172_ == 0)
{
lean_object* v_unused_2173_; lean_object* v_unused_2174_; lean_object* v_unused_2175_; lean_object* v_unused_2176_; 
v_unused_2173_ = lean_ctor_get(v_a_2149_, 4);
lean_dec(v_unused_2173_);
v_unused_2174_ = lean_ctor_get(v_a_2149_, 3);
lean_dec(v_unused_2174_);
v_unused_2175_ = lean_ctor_get(v_a_2149_, 2);
lean_dec(v_unused_2175_);
v_unused_2176_ = lean_ctor_get(v_a_2149_, 0);
lean_dec(v_unused_2176_);
v___x_2164_ = v_a_2149_;
v_isShared_2165_ = v_isSharedCheck_2172_;
goto v_resetjp_2163_;
}
else
{
lean_inc(v_trace_2162_);
lean_dec(v_a_2149_);
v___x_2164_ = lean_box(0);
v_isShared_2165_ = v_isSharedCheck_2172_;
goto v_resetjp_2163_;
}
v_resetjp_2163_:
{
lean_object* v___x_2167_; 
if (v_isShared_2165_ == 0)
{
lean_ctor_set(v___x_2164_, 4, v_slotWait_2160_);
lean_ctor_set(v___x_2164_, 3, v_slotPrio_2159_);
lean_ctor_set(v___x_2164_, 2, v_buildTime_2158_);
lean_ctor_set(v___x_2164_, 0, v_log_2154_);
v___x_2167_ = v___x_2164_;
goto v_reusejp_2166_;
}
else
{
lean_object* v_reuseFailAlloc_2171_; 
v_reuseFailAlloc_2171_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2171_, 0, v_log_2154_);
lean_ctor_set(v_reuseFailAlloc_2171_, 1, v_trace_2162_);
lean_ctor_set(v_reuseFailAlloc_2171_, 2, v_buildTime_2158_);
lean_ctor_set(v_reuseFailAlloc_2171_, 3, v_slotPrio_2159_);
lean_ctor_set(v_reuseFailAlloc_2171_, 4, v_slotWait_2160_);
v___x_2167_ = v_reuseFailAlloc_2171_;
goto v_reusejp_2166_;
}
v_reusejp_2166_:
{
lean_object* v___x_2169_; 
lean_ctor_set_uint8(v___x_2167_, sizeof(void*)*5, v_action_2155_);
lean_ctor_set_uint8(v___x_2167_, sizeof(void*)*5 + 1, v_wantsRebuild_2156_);
lean_ctor_set_uint8(v___x_2167_, sizeof(void*)*5 + 2, v_canceled_2157_);
lean_ctor_set_uint8(v___x_2167_, sizeof(void*)*5 + 3, v_built_2161_);
if (v_isShared_2152_ == 0)
{
lean_ctor_set(v___x_2151_, 1, v___x_2167_);
v___x_2169_ = v___x_2151_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v_a_2148_);
lean_ctor_set(v_reuseFailAlloc_2170_, 1, v___x_2167_);
v___x_2169_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
return v___x_2169_;
}
}
}
}
}
else
{
lean_object* v_a_2178_; lean_object* v_a_2179_; lean_object* v___x_2181_; uint8_t v_isShared_2182_; uint8_t v_isSharedCheck_2210_; 
v_a_2178_ = lean_ctor_get(v_x_2147_, 0);
v_a_2179_ = lean_ctor_get(v_x_2147_, 1);
v_isSharedCheck_2210_ = !lean_is_exclusive(v_x_2147_);
if (v_isSharedCheck_2210_ == 0)
{
v___x_2181_ = v_x_2147_;
v_isShared_2182_ = v_isSharedCheck_2210_;
goto v_resetjp_2180_;
}
else
{
lean_inc(v_a_2179_);
lean_inc(v_a_2178_);
lean_dec(v_x_2147_);
v___x_2181_ = lean_box(0);
v_isShared_2182_ = v_isSharedCheck_2210_;
goto v_resetjp_2180_;
}
v_resetjp_2180_:
{
lean_object* v_log_2183_; lean_object* v___x_2184_; lean_object* v_log_2185_; uint8_t v_action_2186_; uint8_t v_wantsRebuild_2187_; uint8_t v_canceled_2188_; lean_object* v_buildTime_2189_; lean_object* v_slotPrio_2190_; lean_object* v_slotWait_2191_; uint8_t v_built_2192_; lean_object* v_trace_2193_; lean_object* v___x_2195_; uint8_t v_isShared_2196_; uint8_t v_isSharedCheck_2205_; 
v_log_2183_ = lean_ctor_get(v_sa_2146_, 0);
lean_inc_ref(v_log_2183_);
lean_inc(v_a_2179_);
v___x_2184_ = l_Lake_JobState_merge(v_sa_2146_, v_a_2179_);
v_log_2185_ = lean_ctor_get(v___x_2184_, 0);
lean_inc_ref(v_log_2185_);
v_action_2186_ = lean_ctor_get_uint8(v___x_2184_, sizeof(void*)*5);
v_wantsRebuild_2187_ = lean_ctor_get_uint8(v___x_2184_, sizeof(void*)*5 + 1);
v_canceled_2188_ = lean_ctor_get_uint8(v___x_2184_, sizeof(void*)*5 + 2);
v_buildTime_2189_ = lean_ctor_get(v___x_2184_, 2);
lean_inc(v_buildTime_2189_);
v_slotPrio_2190_ = lean_ctor_get(v___x_2184_, 3);
lean_inc(v_slotPrio_2190_);
v_slotWait_2191_ = lean_ctor_get(v___x_2184_, 4);
lean_inc(v_slotWait_2191_);
v_built_2192_ = lean_ctor_get_uint8(v___x_2184_, sizeof(void*)*5 + 3);
lean_dec_ref(v___x_2184_);
v_trace_2193_ = lean_ctor_get(v_a_2179_, 1);
v_isSharedCheck_2205_ = !lean_is_exclusive(v_a_2179_);
if (v_isSharedCheck_2205_ == 0)
{
lean_object* v_unused_2206_; lean_object* v_unused_2207_; lean_object* v_unused_2208_; lean_object* v_unused_2209_; 
v_unused_2206_ = lean_ctor_get(v_a_2179_, 4);
lean_dec(v_unused_2206_);
v_unused_2207_ = lean_ctor_get(v_a_2179_, 3);
lean_dec(v_unused_2207_);
v_unused_2208_ = lean_ctor_get(v_a_2179_, 2);
lean_dec(v_unused_2208_);
v_unused_2209_ = lean_ctor_get(v_a_2179_, 0);
lean_dec(v_unused_2209_);
v___x_2195_ = v_a_2179_;
v_isShared_2196_ = v_isSharedCheck_2205_;
goto v_resetjp_2194_;
}
else
{
lean_inc(v_trace_2193_);
lean_dec(v_a_2179_);
v___x_2195_ = lean_box(0);
v_isShared_2196_ = v_isSharedCheck_2205_;
goto v_resetjp_2194_;
}
v_resetjp_2194_:
{
lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2200_; 
v___x_2197_ = lean_array_get_size(v_log_2183_);
lean_dec_ref(v_log_2183_);
v___x_2198_ = lean_nat_add(v___x_2197_, v_a_2178_);
lean_dec(v_a_2178_);
if (v_isShared_2196_ == 0)
{
lean_ctor_set(v___x_2195_, 4, v_slotWait_2191_);
lean_ctor_set(v___x_2195_, 3, v_slotPrio_2190_);
lean_ctor_set(v___x_2195_, 2, v_buildTime_2189_);
lean_ctor_set(v___x_2195_, 0, v_log_2185_);
v___x_2200_ = v___x_2195_;
goto v_reusejp_2199_;
}
else
{
lean_object* v_reuseFailAlloc_2204_; 
v_reuseFailAlloc_2204_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2204_, 0, v_log_2185_);
lean_ctor_set(v_reuseFailAlloc_2204_, 1, v_trace_2193_);
lean_ctor_set(v_reuseFailAlloc_2204_, 2, v_buildTime_2189_);
lean_ctor_set(v_reuseFailAlloc_2204_, 3, v_slotPrio_2190_);
lean_ctor_set(v_reuseFailAlloc_2204_, 4, v_slotWait_2191_);
v___x_2200_ = v_reuseFailAlloc_2204_;
goto v_reusejp_2199_;
}
v_reusejp_2199_:
{
lean_object* v___x_2202_; 
lean_ctor_set_uint8(v___x_2200_, sizeof(void*)*5, v_action_2186_);
lean_ctor_set_uint8(v___x_2200_, sizeof(void*)*5 + 1, v_wantsRebuild_2187_);
lean_ctor_set_uint8(v___x_2200_, sizeof(void*)*5 + 2, v_canceled_2188_);
lean_ctor_set_uint8(v___x_2200_, sizeof(void*)*5 + 3, v_built_2192_);
if (v_isShared_2182_ == 0)
{
lean_ctor_set(v___x_2181_, 1, v___x_2200_);
lean_ctor_set(v___x_2181_, 0, v___x_2198_);
v___x_2202_ = v___x_2181_;
goto v_reusejp_2201_;
}
else
{
lean_object* v_reuseFailAlloc_2203_; 
v_reuseFailAlloc_2203_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2203_, 0, v___x_2198_);
lean_ctor_set(v_reuseFailAlloc_2203_, 1, v___x_2200_);
v___x_2202_ = v_reuseFailAlloc_2203_;
goto v_reusejp_2201_;
}
v_reusejp_2201_:
{
return v___x_2202_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobResult_after(lean_object* v_00_u03b2_2211_, lean_object* v_sa_2212_, lean_object* v_x_2213_){
_start:
{
if (lean_obj_tag(v_x_2213_) == 0)
{
lean_object* v_a_2214_; lean_object* v_a_2215_; lean_object* v___x_2217_; uint8_t v_isShared_2218_; uint8_t v_isSharedCheck_2243_; 
v_a_2214_ = lean_ctor_get(v_x_2213_, 0);
v_a_2215_ = lean_ctor_get(v_x_2213_, 1);
v_isSharedCheck_2243_ = !lean_is_exclusive(v_x_2213_);
if (v_isSharedCheck_2243_ == 0)
{
v___x_2217_ = v_x_2213_;
v_isShared_2218_ = v_isSharedCheck_2243_;
goto v_resetjp_2216_;
}
else
{
lean_inc(v_a_2215_);
lean_inc(v_a_2214_);
lean_dec(v_x_2213_);
v___x_2217_ = lean_box(0);
v_isShared_2218_ = v_isSharedCheck_2243_;
goto v_resetjp_2216_;
}
v_resetjp_2216_:
{
lean_object* v___x_2219_; lean_object* v_log_2220_; uint8_t v_action_2221_; uint8_t v_wantsRebuild_2222_; uint8_t v_canceled_2223_; lean_object* v_buildTime_2224_; lean_object* v_slotPrio_2225_; lean_object* v_slotWait_2226_; uint8_t v_built_2227_; lean_object* v_trace_2228_; lean_object* v___x_2230_; uint8_t v_isShared_2231_; uint8_t v_isSharedCheck_2238_; 
lean_inc(v_a_2215_);
v___x_2219_ = l_Lake_JobState_merge(v_sa_2212_, v_a_2215_);
v_log_2220_ = lean_ctor_get(v___x_2219_, 0);
lean_inc_ref(v_log_2220_);
v_action_2221_ = lean_ctor_get_uint8(v___x_2219_, sizeof(void*)*5);
v_wantsRebuild_2222_ = lean_ctor_get_uint8(v___x_2219_, sizeof(void*)*5 + 1);
v_canceled_2223_ = lean_ctor_get_uint8(v___x_2219_, sizeof(void*)*5 + 2);
v_buildTime_2224_ = lean_ctor_get(v___x_2219_, 2);
lean_inc(v_buildTime_2224_);
v_slotPrio_2225_ = lean_ctor_get(v___x_2219_, 3);
lean_inc(v_slotPrio_2225_);
v_slotWait_2226_ = lean_ctor_get(v___x_2219_, 4);
lean_inc(v_slotWait_2226_);
v_built_2227_ = lean_ctor_get_uint8(v___x_2219_, sizeof(void*)*5 + 3);
lean_dec_ref(v___x_2219_);
v_trace_2228_ = lean_ctor_get(v_a_2215_, 1);
v_isSharedCheck_2238_ = !lean_is_exclusive(v_a_2215_);
if (v_isSharedCheck_2238_ == 0)
{
lean_object* v_unused_2239_; lean_object* v_unused_2240_; lean_object* v_unused_2241_; lean_object* v_unused_2242_; 
v_unused_2239_ = lean_ctor_get(v_a_2215_, 4);
lean_dec(v_unused_2239_);
v_unused_2240_ = lean_ctor_get(v_a_2215_, 3);
lean_dec(v_unused_2240_);
v_unused_2241_ = lean_ctor_get(v_a_2215_, 2);
lean_dec(v_unused_2241_);
v_unused_2242_ = lean_ctor_get(v_a_2215_, 0);
lean_dec(v_unused_2242_);
v___x_2230_ = v_a_2215_;
v_isShared_2231_ = v_isSharedCheck_2238_;
goto v_resetjp_2229_;
}
else
{
lean_inc(v_trace_2228_);
lean_dec(v_a_2215_);
v___x_2230_ = lean_box(0);
v_isShared_2231_ = v_isSharedCheck_2238_;
goto v_resetjp_2229_;
}
v_resetjp_2229_:
{
lean_object* v___x_2233_; 
if (v_isShared_2231_ == 0)
{
lean_ctor_set(v___x_2230_, 4, v_slotWait_2226_);
lean_ctor_set(v___x_2230_, 3, v_slotPrio_2225_);
lean_ctor_set(v___x_2230_, 2, v_buildTime_2224_);
lean_ctor_set(v___x_2230_, 0, v_log_2220_);
v___x_2233_ = v___x_2230_;
goto v_reusejp_2232_;
}
else
{
lean_object* v_reuseFailAlloc_2237_; 
v_reuseFailAlloc_2237_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2237_, 0, v_log_2220_);
lean_ctor_set(v_reuseFailAlloc_2237_, 1, v_trace_2228_);
lean_ctor_set(v_reuseFailAlloc_2237_, 2, v_buildTime_2224_);
lean_ctor_set(v_reuseFailAlloc_2237_, 3, v_slotPrio_2225_);
lean_ctor_set(v_reuseFailAlloc_2237_, 4, v_slotWait_2226_);
v___x_2233_ = v_reuseFailAlloc_2237_;
goto v_reusejp_2232_;
}
v_reusejp_2232_:
{
lean_object* v___x_2235_; 
lean_ctor_set_uint8(v___x_2233_, sizeof(void*)*5, v_action_2221_);
lean_ctor_set_uint8(v___x_2233_, sizeof(void*)*5 + 1, v_wantsRebuild_2222_);
lean_ctor_set_uint8(v___x_2233_, sizeof(void*)*5 + 2, v_canceled_2223_);
lean_ctor_set_uint8(v___x_2233_, sizeof(void*)*5 + 3, v_built_2227_);
if (v_isShared_2218_ == 0)
{
lean_ctor_set(v___x_2217_, 1, v___x_2233_);
v___x_2235_ = v___x_2217_;
goto v_reusejp_2234_;
}
else
{
lean_object* v_reuseFailAlloc_2236_; 
v_reuseFailAlloc_2236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2236_, 0, v_a_2214_);
lean_ctor_set(v_reuseFailAlloc_2236_, 1, v___x_2233_);
v___x_2235_ = v_reuseFailAlloc_2236_;
goto v_reusejp_2234_;
}
v_reusejp_2234_:
{
return v___x_2235_;
}
}
}
}
}
else
{
lean_object* v_a_2244_; lean_object* v_a_2245_; lean_object* v___x_2247_; uint8_t v_isShared_2248_; uint8_t v_isSharedCheck_2276_; 
v_a_2244_ = lean_ctor_get(v_x_2213_, 0);
v_a_2245_ = lean_ctor_get(v_x_2213_, 1);
v_isSharedCheck_2276_ = !lean_is_exclusive(v_x_2213_);
if (v_isSharedCheck_2276_ == 0)
{
v___x_2247_ = v_x_2213_;
v_isShared_2248_ = v_isSharedCheck_2276_;
goto v_resetjp_2246_;
}
else
{
lean_inc(v_a_2245_);
lean_inc(v_a_2244_);
lean_dec(v_x_2213_);
v___x_2247_ = lean_box(0);
v_isShared_2248_ = v_isSharedCheck_2276_;
goto v_resetjp_2246_;
}
v_resetjp_2246_:
{
lean_object* v_log_2249_; lean_object* v___x_2250_; lean_object* v_log_2251_; uint8_t v_action_2252_; uint8_t v_wantsRebuild_2253_; uint8_t v_canceled_2254_; lean_object* v_buildTime_2255_; lean_object* v_slotPrio_2256_; lean_object* v_slotWait_2257_; uint8_t v_built_2258_; lean_object* v_trace_2259_; lean_object* v___x_2261_; uint8_t v_isShared_2262_; uint8_t v_isSharedCheck_2271_; 
v_log_2249_ = lean_ctor_get(v_sa_2212_, 0);
lean_inc_ref(v_log_2249_);
lean_inc(v_a_2245_);
v___x_2250_ = l_Lake_JobState_merge(v_sa_2212_, v_a_2245_);
v_log_2251_ = lean_ctor_get(v___x_2250_, 0);
lean_inc_ref(v_log_2251_);
v_action_2252_ = lean_ctor_get_uint8(v___x_2250_, sizeof(void*)*5);
v_wantsRebuild_2253_ = lean_ctor_get_uint8(v___x_2250_, sizeof(void*)*5 + 1);
v_canceled_2254_ = lean_ctor_get_uint8(v___x_2250_, sizeof(void*)*5 + 2);
v_buildTime_2255_ = lean_ctor_get(v___x_2250_, 2);
lean_inc(v_buildTime_2255_);
v_slotPrio_2256_ = lean_ctor_get(v___x_2250_, 3);
lean_inc(v_slotPrio_2256_);
v_slotWait_2257_ = lean_ctor_get(v___x_2250_, 4);
lean_inc(v_slotWait_2257_);
v_built_2258_ = lean_ctor_get_uint8(v___x_2250_, sizeof(void*)*5 + 3);
lean_dec_ref(v___x_2250_);
v_trace_2259_ = lean_ctor_get(v_a_2245_, 1);
v_isSharedCheck_2271_ = !lean_is_exclusive(v_a_2245_);
if (v_isSharedCheck_2271_ == 0)
{
lean_object* v_unused_2272_; lean_object* v_unused_2273_; lean_object* v_unused_2274_; lean_object* v_unused_2275_; 
v_unused_2272_ = lean_ctor_get(v_a_2245_, 4);
lean_dec(v_unused_2272_);
v_unused_2273_ = lean_ctor_get(v_a_2245_, 3);
lean_dec(v_unused_2273_);
v_unused_2274_ = lean_ctor_get(v_a_2245_, 2);
lean_dec(v_unused_2274_);
v_unused_2275_ = lean_ctor_get(v_a_2245_, 0);
lean_dec(v_unused_2275_);
v___x_2261_ = v_a_2245_;
v_isShared_2262_ = v_isSharedCheck_2271_;
goto v_resetjp_2260_;
}
else
{
lean_inc(v_trace_2259_);
lean_dec(v_a_2245_);
v___x_2261_ = lean_box(0);
v_isShared_2262_ = v_isSharedCheck_2271_;
goto v_resetjp_2260_;
}
v_resetjp_2260_:
{
lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2266_; 
v___x_2263_ = lean_array_get_size(v_log_2249_);
lean_dec_ref(v_log_2249_);
v___x_2264_ = lean_nat_add(v___x_2263_, v_a_2244_);
lean_dec(v_a_2244_);
if (v_isShared_2262_ == 0)
{
lean_ctor_set(v___x_2261_, 4, v_slotWait_2257_);
lean_ctor_set(v___x_2261_, 3, v_slotPrio_2256_);
lean_ctor_set(v___x_2261_, 2, v_buildTime_2255_);
lean_ctor_set(v___x_2261_, 0, v_log_2251_);
v___x_2266_ = v___x_2261_;
goto v_reusejp_2265_;
}
else
{
lean_object* v_reuseFailAlloc_2270_; 
v_reuseFailAlloc_2270_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2270_, 0, v_log_2251_);
lean_ctor_set(v_reuseFailAlloc_2270_, 1, v_trace_2259_);
lean_ctor_set(v_reuseFailAlloc_2270_, 2, v_buildTime_2255_);
lean_ctor_set(v_reuseFailAlloc_2270_, 3, v_slotPrio_2256_);
lean_ctor_set(v_reuseFailAlloc_2270_, 4, v_slotWait_2257_);
v___x_2266_ = v_reuseFailAlloc_2270_;
goto v_reusejp_2265_;
}
v_reusejp_2265_:
{
lean_object* v___x_2268_; 
lean_ctor_set_uint8(v___x_2266_, sizeof(void*)*5, v_action_2252_);
lean_ctor_set_uint8(v___x_2266_, sizeof(void*)*5 + 1, v_wantsRebuild_2253_);
lean_ctor_set_uint8(v___x_2266_, sizeof(void*)*5 + 2, v_canceled_2254_);
lean_ctor_set_uint8(v___x_2266_, sizeof(void*)*5 + 3, v_built_2258_);
if (v_isShared_2248_ == 0)
{
lean_ctor_set(v___x_2247_, 1, v___x_2266_);
lean_ctor_set(v___x_2247_, 0, v___x_2264_);
v___x_2268_ = v___x_2247_;
goto v_reusejp_2267_;
}
else
{
lean_object* v_reuseFailAlloc_2269_; 
v_reuseFailAlloc_2269_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2269_, 0, v___x_2264_);
lean_ctor_set(v_reuseFailAlloc_2269_, 1, v___x_2266_);
v___x_2268_ = v_reuseFailAlloc_2269_;
goto v_reusejp_2267_;
}
v_reusejp_2267_:
{
return v___x_2268_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapM___redArg___lam__1(lean_object* v_a_2277_, lean_object* v_a_2278_, lean_object* v_prio_2279_, lean_object* v_f_2280_, lean_object* v_a_2281_, lean_object* v_a_2282_, lean_object* v_a_2283_, lean_object* v_a_2284_, lean_object* v_x_2285_){
_start:
{
lean_object* v_a_2288_; lean_object* v_a_2289_; lean_object* v___y_2292_; lean_object* v___y_2293_; lean_object* v___y_2296_; lean_object* v___y_2297_; uint8_t v___y_2298_; lean_object* v___y_2299_; uint8_t v___y_2300_; lean_object* v___y_2301_; lean_object* v___y_2302_; uint8_t v___y_2303_; lean_object* v___y_2304_; lean_object* v___y_2305_; uint8_t v___y_2306_; lean_object* v___y_2307_; lean_object* v___y_2308_; 
if (lean_obj_tag(v_x_2285_) == 0)
{
lean_object* v_a_2320_; lean_object* v_a_2321_; lean_object* v___x_2323_; uint8_t v_isShared_2324_; uint8_t v_isSharedCheck_2399_; 
v_a_2320_ = lean_ctor_get(v_x_2285_, 0);
v_a_2321_ = lean_ctor_get(v_x_2285_, 1);
v_isSharedCheck_2399_ = !lean_is_exclusive(v_x_2285_);
if (v_isSharedCheck_2399_ == 0)
{
v___x_2323_ = v_x_2285_;
v_isShared_2324_ = v_isSharedCheck_2399_;
goto v_resetjp_2322_;
}
else
{
lean_inc(v_a_2321_);
lean_inc(v_a_2320_);
lean_dec(v_x_2285_);
v___x_2323_ = lean_box(0);
v_isShared_2324_ = v_isSharedCheck_2399_;
goto v_resetjp_2322_;
}
v_resetjp_2322_:
{
lean_object* v_cancelTk_x3f_2375_; 
v_cancelTk_x3f_2375_ = lean_ctor_get(v_a_2277_, 13);
if (lean_obj_tag(v_cancelTk_x3f_2375_) == 1)
{
lean_object* v_val_2376_; uint8_t v___x_2377_; 
v_val_2376_ = lean_ctor_get(v_cancelTk_x3f_2375_, 0);
v___x_2377_ = l_IO_CancelToken_isSet(v_val_2376_);
if (v___x_2377_ == 0)
{
lean_del_object(v___x_2323_);
goto v___jp_2325_;
}
else
{
lean_object* v_log_2378_; uint8_t v_action_2379_; uint8_t v_wantsRebuild_2380_; lean_object* v_trace_2381_; lean_object* v_buildTime_2382_; lean_object* v_slotPrio_2383_; lean_object* v_slotWait_2384_; uint8_t v_built_2385_; lean_object* v___x_2387_; uint8_t v_isShared_2388_; uint8_t v_isSharedCheck_2398_; 
lean_dec(v_a_2320_);
lean_dec_ref(v_a_2281_);
lean_dec_ref(v_f_2280_);
lean_dec(v_prio_2279_);
v_log_2378_ = lean_ctor_get(v_a_2321_, 0);
v_action_2379_ = lean_ctor_get_uint8(v_a_2321_, sizeof(void*)*5);
v_wantsRebuild_2380_ = lean_ctor_get_uint8(v_a_2321_, sizeof(void*)*5 + 1);
v_trace_2381_ = lean_ctor_get(v_a_2321_, 1);
v_buildTime_2382_ = lean_ctor_get(v_a_2321_, 2);
v_slotPrio_2383_ = lean_ctor_get(v_a_2321_, 3);
v_slotWait_2384_ = lean_ctor_get(v_a_2321_, 4);
v_built_2385_ = lean_ctor_get_uint8(v_a_2321_, sizeof(void*)*5 + 3);
v_isSharedCheck_2398_ = !lean_is_exclusive(v_a_2321_);
if (v_isSharedCheck_2398_ == 0)
{
v___x_2387_ = v_a_2321_;
v_isShared_2388_ = v_isSharedCheck_2398_;
goto v_resetjp_2386_;
}
else
{
lean_inc(v_slotWait_2384_);
lean_inc(v_slotPrio_2383_);
lean_inc(v_buildTime_2382_);
lean_inc(v_trace_2381_);
lean_inc(v_log_2378_);
lean_dec(v_a_2321_);
v___x_2387_ = lean_box(0);
v_isShared_2388_ = v_isSharedCheck_2398_;
goto v_resetjp_2386_;
}
v_resetjp_2386_:
{
lean_object* v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2393_; 
v___x_2389_ = lean_array_get_size(v_log_2378_);
v___x_2390_ = ((lean_object*)(l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult___redArg___closed__1));
v___x_2391_ = lean_array_push(v_log_2378_, v___x_2390_);
if (v_isShared_2388_ == 0)
{
lean_ctor_set(v___x_2387_, 0, v___x_2391_);
v___x_2393_ = v___x_2387_;
goto v_reusejp_2392_;
}
else
{
lean_object* v_reuseFailAlloc_2397_; 
v_reuseFailAlloc_2397_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2397_, 0, v___x_2391_);
lean_ctor_set(v_reuseFailAlloc_2397_, 1, v_trace_2381_);
lean_ctor_set(v_reuseFailAlloc_2397_, 2, v_buildTime_2382_);
lean_ctor_set(v_reuseFailAlloc_2397_, 3, v_slotPrio_2383_);
lean_ctor_set(v_reuseFailAlloc_2397_, 4, v_slotWait_2384_);
lean_ctor_set_uint8(v_reuseFailAlloc_2397_, sizeof(void*)*5, v_action_2379_);
lean_ctor_set_uint8(v_reuseFailAlloc_2397_, sizeof(void*)*5 + 1, v_wantsRebuild_2380_);
lean_ctor_set_uint8(v_reuseFailAlloc_2397_, sizeof(void*)*5 + 3, v_built_2385_);
v___x_2393_ = v_reuseFailAlloc_2397_;
goto v_reusejp_2392_;
}
v_reusejp_2392_:
{
lean_object* v___x_2395_; 
lean_ctor_set_uint8(v___x_2393_, sizeof(void*)*5 + 2, v___x_2377_);
if (v_isShared_2324_ == 0)
{
lean_ctor_set_tag(v___x_2323_, 1);
lean_ctor_set(v___x_2323_, 1, v___x_2393_);
lean_ctor_set(v___x_2323_, 0, v___x_2389_);
v___x_2395_ = v___x_2323_;
goto v_reusejp_2394_;
}
else
{
lean_object* v_reuseFailAlloc_2396_; 
v_reuseFailAlloc_2396_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2396_, 0, v___x_2389_);
lean_ctor_set(v_reuseFailAlloc_2396_, 1, v___x_2393_);
v___x_2395_ = v_reuseFailAlloc_2396_;
goto v_reusejp_2394_;
}
v_reusejp_2394_:
{
return v___x_2395_;
}
}
}
}
}
else
{
lean_del_object(v___x_2323_);
goto v___jp_2325_;
}
v___jp_2325_:
{
lean_object* v_log_2326_; uint8_t v_action_2327_; uint8_t v_wantsRebuild_2328_; uint8_t v_canceled_2329_; lean_object* v_trace_2330_; lean_object* v_buildTime_2331_; lean_object* v_slotWait_2332_; uint8_t v_built_2333_; lean_object* v___x_2335_; uint8_t v_isShared_2336_; uint8_t v_isSharedCheck_2373_; 
v_log_2326_ = lean_ctor_get(v_a_2321_, 0);
v_action_2327_ = lean_ctor_get_uint8(v_a_2321_, sizeof(void*)*5);
v_wantsRebuild_2328_ = lean_ctor_get_uint8(v_a_2321_, sizeof(void*)*5 + 1);
v_canceled_2329_ = lean_ctor_get_uint8(v_a_2321_, sizeof(void*)*5 + 2);
v_trace_2330_ = lean_ctor_get(v_a_2321_, 1);
v_buildTime_2331_ = lean_ctor_get(v_a_2321_, 2);
v_slotWait_2332_ = lean_ctor_get(v_a_2321_, 4);
v_built_2333_ = lean_ctor_get_uint8(v_a_2321_, sizeof(void*)*5 + 3);
v_isSharedCheck_2373_ = !lean_is_exclusive(v_a_2321_);
if (v_isSharedCheck_2373_ == 0)
{
lean_object* v_unused_2374_; 
v_unused_2374_ = lean_ctor_get(v_a_2321_, 3);
lean_dec(v_unused_2374_);
v___x_2335_ = v_a_2321_;
v_isShared_2336_ = v_isSharedCheck_2373_;
goto v_resetjp_2334_;
}
else
{
lean_inc(v_slotWait_2332_);
lean_inc(v_buildTime_2331_);
lean_inc(v_trace_2330_);
lean_inc(v_log_2326_);
lean_dec(v_a_2321_);
v___x_2335_ = lean_box(0);
v_isShared_2336_ = v_isSharedCheck_2373_;
goto v_resetjp_2334_;
}
v_resetjp_2334_:
{
lean_object* v_trace_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2345_; 
lean_inc_ref(v_a_2278_);
v_trace_2337_ = l_Lake_BuildTrace_mix(v_a_2278_, v_trace_2330_);
v___x_2338_ = lean_unsigned_to_nat(0u);
v___x_2339_ = lean_obj_once(&l_Lake_Job_sync___redArg___closed__0, &l_Lake_Job_sync___redArg___closed__0_once, _init_l_Lake_Job_sync___redArg___closed__0);
v___x_2340_ = lean_st_mk_ref(v___x_2339_);
lean_inc(v___x_2340_);
v___x_2341_ = l_IO_FS_Stream_ofBuffer(v___x_2340_);
lean_inc_ref(v___x_2341_);
v___x_2342_ = lean_get_set_stdout(v___x_2341_);
v___x_2343_ = lean_get_set_stderr(v___x_2341_);
if (v_isShared_2336_ == 0)
{
lean_ctor_set(v___x_2335_, 3, v_prio_2279_);
lean_ctor_set(v___x_2335_, 1, v_trace_2337_);
v___x_2345_ = v___x_2335_;
goto v_reusejp_2344_;
}
else
{
lean_object* v_reuseFailAlloc_2372_; 
v_reuseFailAlloc_2372_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2372_, 0, v_log_2326_);
lean_ctor_set(v_reuseFailAlloc_2372_, 1, v_trace_2337_);
lean_ctor_set(v_reuseFailAlloc_2372_, 2, v_buildTime_2331_);
lean_ctor_set(v_reuseFailAlloc_2372_, 3, v_prio_2279_);
lean_ctor_set(v_reuseFailAlloc_2372_, 4, v_slotWait_2332_);
lean_ctor_set_uint8(v_reuseFailAlloc_2372_, sizeof(void*)*5, v_action_2327_);
lean_ctor_set_uint8(v_reuseFailAlloc_2372_, sizeof(void*)*5 + 1, v_wantsRebuild_2328_);
lean_ctor_set_uint8(v_reuseFailAlloc_2372_, sizeof(void*)*5 + 2, v_canceled_2329_);
lean_ctor_set_uint8(v_reuseFailAlloc_2372_, sizeof(void*)*5 + 3, v_built_2333_);
v___x_2345_ = v_reuseFailAlloc_2372_;
goto v_reusejp_2344_;
}
v_reusejp_2344_:
{
lean_object* v___x_2346_; 
lean_inc_ref(v_a_2277_);
lean_inc(v_a_2284_);
lean_inc(v_a_2283_);
lean_inc(v_a_2282_);
v___x_2346_ = lean_apply_8(v_f_2280_, v_a_2320_, v_a_2281_, v_a_2282_, v_a_2283_, v_a_2284_, v_a_2277_, v___x_2345_, lean_box(0));
if (lean_obj_tag(v___x_2346_) == 0)
{
lean_object* v_a_2347_; lean_object* v_a_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v_a_2351_; lean_object* v_log_2352_; uint8_t v_action_2353_; uint8_t v_wantsRebuild_2354_; uint8_t v_canceled_2355_; lean_object* v_trace_2356_; lean_object* v_buildTime_2357_; lean_object* v_slotPrio_2358_; lean_object* v_slotWait_2359_; uint8_t v_built_2360_; lean_object* v___x_2361_; lean_object* v_data_2362_; uint8_t v___x_2363_; 
v_a_2347_ = lean_ctor_get(v___x_2346_, 0);
lean_inc_n(v_a_2347_, 2);
v_a_2348_ = lean_ctor_get(v___x_2346_, 1);
lean_inc(v_a_2348_);
lean_dec_ref_known(v___x_2346_, 2);
v___x_2349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2349_, 0, v_a_2347_);
v___x_2350_ = l_Lake_Job_sync___redArg___lam__0(v___x_2342_, v___x_2343_, v___x_2349_, v_a_2348_);
lean_dec_ref_known(v___x_2349_, 1);
v_a_2351_ = lean_ctor_get(v___x_2350_, 1);
lean_inc(v_a_2351_);
lean_dec_ref(v___x_2350_);
v_log_2352_ = lean_ctor_get(v_a_2351_, 0);
lean_inc_ref(v_log_2352_);
v_action_2353_ = lean_ctor_get_uint8(v_a_2351_, sizeof(void*)*5);
v_wantsRebuild_2354_ = lean_ctor_get_uint8(v_a_2351_, sizeof(void*)*5 + 1);
v_canceled_2355_ = lean_ctor_get_uint8(v_a_2351_, sizeof(void*)*5 + 2);
v_trace_2356_ = lean_ctor_get(v_a_2351_, 1);
lean_inc_ref(v_trace_2356_);
v_buildTime_2357_ = lean_ctor_get(v_a_2351_, 2);
lean_inc(v_buildTime_2357_);
v_slotPrio_2358_ = lean_ctor_get(v_a_2351_, 3);
lean_inc(v_slotPrio_2358_);
v_slotWait_2359_ = lean_ctor_get(v_a_2351_, 4);
lean_inc(v_slotWait_2359_);
v_built_2360_ = lean_ctor_get_uint8(v_a_2351_, sizeof(void*)*5 + 3);
v___x_2361_ = lean_st_ref_get(v___x_2340_);
lean_dec(v___x_2340_);
v_data_2362_ = lean_ctor_get(v___x_2361_, 0);
lean_inc_ref(v_data_2362_);
lean_dec(v___x_2361_);
v___x_2363_ = lean_string_validate_utf8(v_data_2362_);
if (v___x_2363_ == 0)
{
lean_object* v___x_2364_; lean_object* v___x_2365_; 
lean_dec_ref(v_data_2362_);
v___x_2364_ = lean_obj_once(&l_Lake_Job_sync___redArg___closed__7, &l_Lake_Job_sync___redArg___closed__7_once, _init_l_Lake_Job_sync___redArg___closed__7);
v___x_2365_ = l_panic___at___00Lake_Job_sync_spec__0(v___x_2364_);
v___y_2296_ = v_a_2351_;
v___y_2297_ = v_slotWait_2359_;
v___y_2298_ = v_canceled_2355_;
v___y_2299_ = v_buildTime_2357_;
v___y_2300_ = v_built_2360_;
v___y_2301_ = v_a_2347_;
v___y_2302_ = v_log_2352_;
v___y_2303_ = v_wantsRebuild_2354_;
v___y_2304_ = v___x_2338_;
v___y_2305_ = v_trace_2356_;
v___y_2306_ = v_action_2353_;
v___y_2307_ = v_slotPrio_2358_;
v___y_2308_ = v___x_2365_;
goto v___jp_2295_;
}
else
{
lean_object* v___x_2366_; 
v___x_2366_ = lean_string_from_utf8_unchecked(v_data_2362_);
v___y_2296_ = v_a_2351_;
v___y_2297_ = v_slotWait_2359_;
v___y_2298_ = v_canceled_2355_;
v___y_2299_ = v_buildTime_2357_;
v___y_2300_ = v_built_2360_;
v___y_2301_ = v_a_2347_;
v___y_2302_ = v_log_2352_;
v___y_2303_ = v_wantsRebuild_2354_;
v___y_2304_ = v___x_2338_;
v___y_2305_ = v_trace_2356_;
v___y_2306_ = v_action_2353_;
v___y_2307_ = v_slotPrio_2358_;
v___y_2308_ = v___x_2366_;
goto v___jp_2295_;
}
}
else
{
lean_object* v_a_2367_; lean_object* v_a_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v_a_2371_; 
lean_dec(v___x_2340_);
v_a_2367_ = lean_ctor_get(v___x_2346_, 0);
lean_inc(v_a_2367_);
v_a_2368_ = lean_ctor_get(v___x_2346_, 1);
lean_inc(v_a_2368_);
lean_dec_ref_known(v___x_2346_, 2);
v___x_2369_ = lean_box(0);
v___x_2370_ = l_Lake_Job_sync___redArg___lam__0(v___x_2342_, v___x_2343_, v___x_2369_, v_a_2368_);
v_a_2371_ = lean_ctor_get(v___x_2370_, 1);
lean_inc(v_a_2371_);
lean_dec_ref(v___x_2370_);
v_a_2288_ = v_a_2367_;
v_a_2289_ = v_a_2371_;
goto v___jp_2287_;
}
}
}
}
}
}
else
{
lean_object* v_a_2400_; lean_object* v_a_2401_; lean_object* v___x_2403_; uint8_t v_isShared_2404_; uint8_t v_isSharedCheck_2408_; 
lean_dec_ref(v_a_2281_);
lean_dec_ref(v_f_2280_);
lean_dec(v_prio_2279_);
v_a_2400_ = lean_ctor_get(v_x_2285_, 0);
v_a_2401_ = lean_ctor_get(v_x_2285_, 1);
v_isSharedCheck_2408_ = !lean_is_exclusive(v_x_2285_);
if (v_isSharedCheck_2408_ == 0)
{
v___x_2403_ = v_x_2285_;
v_isShared_2404_ = v_isSharedCheck_2408_;
goto v_resetjp_2402_;
}
else
{
lean_inc(v_a_2401_);
lean_inc(v_a_2400_);
lean_dec(v_x_2285_);
v___x_2403_ = lean_box(0);
v_isShared_2404_ = v_isSharedCheck_2408_;
goto v_resetjp_2402_;
}
v_resetjp_2402_:
{
lean_object* v___x_2406_; 
if (v_isShared_2404_ == 0)
{
v___x_2406_ = v___x_2403_;
goto v_reusejp_2405_;
}
else
{
lean_object* v_reuseFailAlloc_2407_; 
v_reuseFailAlloc_2407_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2407_, 0, v_a_2400_);
lean_ctor_set(v_reuseFailAlloc_2407_, 1, v_a_2401_);
v___x_2406_ = v_reuseFailAlloc_2407_;
goto v_reusejp_2405_;
}
v_reusejp_2405_:
{
return v___x_2406_;
}
}
}
v___jp_2287_:
{
lean_object* v___x_2290_; 
v___x_2290_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2290_, 0, v_a_2288_);
lean_ctor_set(v___x_2290_, 1, v_a_2289_);
return v___x_2290_;
}
v___jp_2291_:
{
lean_object* v___x_2294_; 
v___x_2294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2294_, 0, v___y_2292_);
lean_ctor_set(v___x_2294_, 1, v___y_2293_);
return v___x_2294_;
}
v___jp_2295_:
{
lean_object* v___x_2309_; uint8_t v___x_2310_; 
v___x_2309_ = lean_string_utf8_byte_size(v___y_2308_);
v___x_2310_ = lean_nat_dec_eq(v___x_2309_, v___y_2304_);
if (v___x_2310_ == 0)
{
lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; uint8_t v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; 
lean_dec_ref(v___y_2296_);
v___x_2311_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__3));
v___x_2312_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2312_, 0, v___y_2308_);
lean_ctor_set(v___x_2312_, 1, v___y_2304_);
lean_ctor_set(v___x_2312_, 2, v___x_2309_);
v___x_2313_ = l_String_Slice_trimAscii(v___x_2312_);
v___x_2314_ = l_String_Slice_toString(v___x_2313_);
lean_dec_ref(v___x_2313_);
v___x_2315_ = lean_string_append(v___x_2311_, v___x_2314_);
lean_dec_ref(v___x_2314_);
v___x_2316_ = 1;
v___x_2317_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2317_, 0, v___x_2315_);
lean_ctor_set_uint8(v___x_2317_, sizeof(void*)*1, v___x_2316_);
v___x_2318_ = lean_array_push(v___y_2302_, v___x_2317_);
v___x_2319_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_2319_, 0, v___x_2318_);
lean_ctor_set(v___x_2319_, 1, v___y_2305_);
lean_ctor_set(v___x_2319_, 2, v___y_2299_);
lean_ctor_set(v___x_2319_, 3, v___y_2307_);
lean_ctor_set(v___x_2319_, 4, v___y_2297_);
lean_ctor_set_uint8(v___x_2319_, sizeof(void*)*5, v___y_2306_);
lean_ctor_set_uint8(v___x_2319_, sizeof(void*)*5 + 1, v___y_2303_);
lean_ctor_set_uint8(v___x_2319_, sizeof(void*)*5 + 2, v___y_2298_);
lean_ctor_set_uint8(v___x_2319_, sizeof(void*)*5 + 3, v___y_2300_);
v___y_2292_ = v___y_2301_;
v___y_2293_ = v___x_2319_;
goto v___jp_2291_;
}
else
{
lean_dec_ref(v___y_2308_);
lean_dec(v___y_2307_);
lean_dec_ref(v___y_2305_);
lean_dec(v___y_2304_);
lean_dec_ref(v___y_2302_);
lean_dec(v___y_2299_);
lean_dec(v___y_2297_);
v___y_2292_ = v___y_2301_;
v___y_2293_ = v___y_2296_;
goto v___jp_2291_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapM___redArg___lam__1___boxed(lean_object* v_a_2409_, lean_object* v_a_2410_, lean_object* v_prio_2411_, lean_object* v_f_2412_, lean_object* v_a_2413_, lean_object* v_a_2414_, lean_object* v_a_2415_, lean_object* v_a_2416_, lean_object* v_x_2417_, lean_object* v___y_2418_){
_start:
{
lean_object* v_res_2419_; 
v_res_2419_ = l_Lake_Job_mapM___redArg___lam__1(v_a_2409_, v_a_2410_, v_prio_2411_, v_f_2412_, v_a_2413_, v_a_2414_, v_a_2415_, v_a_2416_, v_x_2417_);
lean_dec(v_a_2416_);
lean_dec(v_a_2415_);
lean_dec(v_a_2414_);
lean_dec_ref(v_a_2410_);
lean_dec_ref(v_a_2409_);
return v_res_2419_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapM___redArg(lean_object* v_kind_2420_, lean_object* v_self_2421_, lean_object* v_f_2422_, lean_object* v_prio_2423_, uint8_t v_sync_2424_, lean_object* v_a_2425_, lean_object* v_a_2426_, lean_object* v_a_2427_, lean_object* v_a_2428_, lean_object* v_a_2429_, lean_object* v_a_2430_){
_start:
{
lean_object* v_task_2432_; lean_object* v_caption_2433_; uint8_t v_optional_2434_; lean_object* v___x_2436_; uint8_t v_isShared_2437_; uint8_t v_isSharedCheck_2443_; 
v_task_2432_ = lean_ctor_get(v_self_2421_, 0);
v_caption_2433_ = lean_ctor_get(v_self_2421_, 2);
v_optional_2434_ = lean_ctor_get_uint8(v_self_2421_, sizeof(void*)*3);
v_isSharedCheck_2443_ = !lean_is_exclusive(v_self_2421_);
if (v_isSharedCheck_2443_ == 0)
{
lean_object* v_unused_2444_; 
v_unused_2444_ = lean_ctor_get(v_self_2421_, 1);
lean_dec(v_unused_2444_);
v___x_2436_ = v_self_2421_;
v_isShared_2437_ = v_isSharedCheck_2443_;
goto v_resetjp_2435_;
}
else
{
lean_inc(v_caption_2433_);
lean_inc(v_task_2432_);
lean_dec(v_self_2421_);
v___x_2436_ = lean_box(0);
v_isShared_2437_ = v_isSharedCheck_2443_;
goto v_resetjp_2435_;
}
v_resetjp_2435_:
{
lean_object* v___f_2438_; lean_object* v___x_2439_; lean_object* v___x_2441_; 
lean_inc(v_a_2428_);
lean_inc(v_a_2427_);
lean_inc(v_a_2426_);
lean_inc(v_prio_2423_);
lean_inc_ref(v_a_2430_);
lean_inc_ref(v_a_2429_);
v___f_2438_ = lean_alloc_closure((void*)(l_Lake_Job_mapM___redArg___lam__1___boxed), 10, 8);
lean_closure_set(v___f_2438_, 0, v_a_2429_);
lean_closure_set(v___f_2438_, 1, v_a_2430_);
lean_closure_set(v___f_2438_, 2, v_prio_2423_);
lean_closure_set(v___f_2438_, 3, v_f_2422_);
lean_closure_set(v___f_2438_, 4, v_a_2425_);
lean_closure_set(v___f_2438_, 5, v_a_2426_);
lean_closure_set(v___f_2438_, 6, v_a_2427_);
lean_closure_set(v___f_2438_, 7, v_a_2428_);
v___x_2439_ = lean_io_map_task(v___f_2438_, v_task_2432_, v_prio_2423_, v_sync_2424_);
if (v_isShared_2437_ == 0)
{
lean_ctor_set(v___x_2436_, 1, v_kind_2420_);
lean_ctor_set(v___x_2436_, 0, v___x_2439_);
v___x_2441_ = v___x_2436_;
goto v_reusejp_2440_;
}
else
{
lean_object* v_reuseFailAlloc_2442_; 
v_reuseFailAlloc_2442_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2442_, 0, v___x_2439_);
lean_ctor_set(v_reuseFailAlloc_2442_, 1, v_kind_2420_);
lean_ctor_set(v_reuseFailAlloc_2442_, 2, v_caption_2433_);
lean_ctor_set_uint8(v_reuseFailAlloc_2442_, sizeof(void*)*3, v_optional_2434_);
v___x_2441_ = v_reuseFailAlloc_2442_;
goto v_reusejp_2440_;
}
v_reusejp_2440_:
{
return v___x_2441_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapM___redArg___boxed(lean_object* v_kind_2445_, lean_object* v_self_2446_, lean_object* v_f_2447_, lean_object* v_prio_2448_, lean_object* v_sync_2449_, lean_object* v_a_2450_, lean_object* v_a_2451_, lean_object* v_a_2452_, lean_object* v_a_2453_, lean_object* v_a_2454_, lean_object* v_a_2455_, lean_object* v_a_2456_){
_start:
{
uint8_t v_sync_boxed_2457_; lean_object* v_res_2458_; 
v_sync_boxed_2457_ = lean_unbox(v_sync_2449_);
v_res_2458_ = l_Lake_Job_mapM___redArg(v_kind_2445_, v_self_2446_, v_f_2447_, v_prio_2448_, v_sync_boxed_2457_, v_a_2450_, v_a_2451_, v_a_2452_, v_a_2453_, v_a_2454_, v_a_2455_);
lean_dec_ref(v_a_2455_);
lean_dec_ref(v_a_2454_);
lean_dec(v_a_2453_);
lean_dec(v_a_2452_);
lean_dec(v_a_2451_);
return v_res_2458_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapM(lean_object* v_00_u03b2_2459_, lean_object* v_00_u03b1_2460_, lean_object* v_kind_2461_, lean_object* v_self_2462_, lean_object* v_f_2463_, lean_object* v_prio_2464_, uint8_t v_sync_2465_, lean_object* v_a_2466_, lean_object* v_a_2467_, lean_object* v_a_2468_, lean_object* v_a_2469_, lean_object* v_a_2470_, lean_object* v_a_2471_){
_start:
{
lean_object* v___x_2473_; 
v___x_2473_ = l_Lake_Job_mapM___redArg(v_kind_2461_, v_self_2462_, v_f_2463_, v_prio_2464_, v_sync_2465_, v_a_2466_, v_a_2467_, v_a_2468_, v_a_2469_, v_a_2470_, v_a_2471_);
return v___x_2473_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapM___boxed(lean_object* v_00_u03b2_2474_, lean_object* v_00_u03b1_2475_, lean_object* v_kind_2476_, lean_object* v_self_2477_, lean_object* v_f_2478_, lean_object* v_prio_2479_, lean_object* v_sync_2480_, lean_object* v_a_2481_, lean_object* v_a_2482_, lean_object* v_a_2483_, lean_object* v_a_2484_, lean_object* v_a_2485_, lean_object* v_a_2486_, lean_object* v_a_2487_){
_start:
{
uint8_t v_sync_boxed_2488_; lean_object* v_res_2489_; 
v_sync_boxed_2488_ = lean_unbox(v_sync_2480_);
v_res_2489_ = l_Lake_Job_mapM(v_00_u03b2_2474_, v_00_u03b1_2475_, v_kind_2476_, v_self_2477_, v_f_2478_, v_prio_2479_, v_sync_boxed_2488_, v_a_2481_, v_a_2482_, v_a_2483_, v_a_2484_, v_a_2485_, v_a_2486_);
lean_dec_ref(v_a_2486_);
lean_dec_ref(v_a_2485_);
lean_dec(v_a_2484_);
lean_dec(v_a_2483_);
lean_dec(v_a_2482_);
return v_res_2489_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__0(lean_object* v_a_2490_, lean_object* v___y_2491_){
_start:
{
if (lean_obj_tag(v___y_2491_) == 0)
{
lean_object* v_a_2492_; lean_object* v_a_2493_; lean_object* v___x_2495_; uint8_t v_isShared_2496_; uint8_t v_isSharedCheck_2521_; 
v_a_2492_ = lean_ctor_get(v___y_2491_, 0);
v_a_2493_ = lean_ctor_get(v___y_2491_, 1);
v_isSharedCheck_2521_ = !lean_is_exclusive(v___y_2491_);
if (v_isSharedCheck_2521_ == 0)
{
v___x_2495_ = v___y_2491_;
v_isShared_2496_ = v_isSharedCheck_2521_;
goto v_resetjp_2494_;
}
else
{
lean_inc(v_a_2493_);
lean_inc(v_a_2492_);
lean_dec(v___y_2491_);
v___x_2495_ = lean_box(0);
v_isShared_2496_ = v_isSharedCheck_2521_;
goto v_resetjp_2494_;
}
v_resetjp_2494_:
{
lean_object* v___x_2497_; lean_object* v_log_2498_; uint8_t v_action_2499_; uint8_t v_wantsRebuild_2500_; uint8_t v_canceled_2501_; lean_object* v_buildTime_2502_; lean_object* v_slotPrio_2503_; lean_object* v_slotWait_2504_; uint8_t v_built_2505_; lean_object* v_trace_2506_; lean_object* v___x_2508_; uint8_t v_isShared_2509_; uint8_t v_isSharedCheck_2516_; 
lean_inc(v_a_2493_);
v___x_2497_ = l_Lake_JobState_merge(v_a_2490_, v_a_2493_);
v_log_2498_ = lean_ctor_get(v___x_2497_, 0);
lean_inc_ref(v_log_2498_);
v_action_2499_ = lean_ctor_get_uint8(v___x_2497_, sizeof(void*)*5);
v_wantsRebuild_2500_ = lean_ctor_get_uint8(v___x_2497_, sizeof(void*)*5 + 1);
v_canceled_2501_ = lean_ctor_get_uint8(v___x_2497_, sizeof(void*)*5 + 2);
v_buildTime_2502_ = lean_ctor_get(v___x_2497_, 2);
lean_inc(v_buildTime_2502_);
v_slotPrio_2503_ = lean_ctor_get(v___x_2497_, 3);
lean_inc(v_slotPrio_2503_);
v_slotWait_2504_ = lean_ctor_get(v___x_2497_, 4);
lean_inc(v_slotWait_2504_);
v_built_2505_ = lean_ctor_get_uint8(v___x_2497_, sizeof(void*)*5 + 3);
lean_dec_ref(v___x_2497_);
v_trace_2506_ = lean_ctor_get(v_a_2493_, 1);
v_isSharedCheck_2516_ = !lean_is_exclusive(v_a_2493_);
if (v_isSharedCheck_2516_ == 0)
{
lean_object* v_unused_2517_; lean_object* v_unused_2518_; lean_object* v_unused_2519_; lean_object* v_unused_2520_; 
v_unused_2517_ = lean_ctor_get(v_a_2493_, 4);
lean_dec(v_unused_2517_);
v_unused_2518_ = lean_ctor_get(v_a_2493_, 3);
lean_dec(v_unused_2518_);
v_unused_2519_ = lean_ctor_get(v_a_2493_, 2);
lean_dec(v_unused_2519_);
v_unused_2520_ = lean_ctor_get(v_a_2493_, 0);
lean_dec(v_unused_2520_);
v___x_2508_ = v_a_2493_;
v_isShared_2509_ = v_isSharedCheck_2516_;
goto v_resetjp_2507_;
}
else
{
lean_inc(v_trace_2506_);
lean_dec(v_a_2493_);
v___x_2508_ = lean_box(0);
v_isShared_2509_ = v_isSharedCheck_2516_;
goto v_resetjp_2507_;
}
v_resetjp_2507_:
{
lean_object* v___x_2511_; 
if (v_isShared_2509_ == 0)
{
lean_ctor_set(v___x_2508_, 4, v_slotWait_2504_);
lean_ctor_set(v___x_2508_, 3, v_slotPrio_2503_);
lean_ctor_set(v___x_2508_, 2, v_buildTime_2502_);
lean_ctor_set(v___x_2508_, 0, v_log_2498_);
v___x_2511_ = v___x_2508_;
goto v_reusejp_2510_;
}
else
{
lean_object* v_reuseFailAlloc_2515_; 
v_reuseFailAlloc_2515_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2515_, 0, v_log_2498_);
lean_ctor_set(v_reuseFailAlloc_2515_, 1, v_trace_2506_);
lean_ctor_set(v_reuseFailAlloc_2515_, 2, v_buildTime_2502_);
lean_ctor_set(v_reuseFailAlloc_2515_, 3, v_slotPrio_2503_);
lean_ctor_set(v_reuseFailAlloc_2515_, 4, v_slotWait_2504_);
v___x_2511_ = v_reuseFailAlloc_2515_;
goto v_reusejp_2510_;
}
v_reusejp_2510_:
{
lean_object* v___x_2513_; 
lean_ctor_set_uint8(v___x_2511_, sizeof(void*)*5, v_action_2499_);
lean_ctor_set_uint8(v___x_2511_, sizeof(void*)*5 + 1, v_wantsRebuild_2500_);
lean_ctor_set_uint8(v___x_2511_, sizeof(void*)*5 + 2, v_canceled_2501_);
lean_ctor_set_uint8(v___x_2511_, sizeof(void*)*5 + 3, v_built_2505_);
if (v_isShared_2496_ == 0)
{
lean_ctor_set(v___x_2495_, 1, v___x_2511_);
v___x_2513_ = v___x_2495_;
goto v_reusejp_2512_;
}
else
{
lean_object* v_reuseFailAlloc_2514_; 
v_reuseFailAlloc_2514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2514_, 0, v_a_2492_);
lean_ctor_set(v_reuseFailAlloc_2514_, 1, v___x_2511_);
v___x_2513_ = v_reuseFailAlloc_2514_;
goto v_reusejp_2512_;
}
v_reusejp_2512_:
{
return v___x_2513_;
}
}
}
}
}
else
{
lean_object* v_a_2522_; lean_object* v_a_2523_; lean_object* v___x_2525_; uint8_t v_isShared_2526_; uint8_t v_isSharedCheck_2554_; 
v_a_2522_ = lean_ctor_get(v___y_2491_, 0);
v_a_2523_ = lean_ctor_get(v___y_2491_, 1);
v_isSharedCheck_2554_ = !lean_is_exclusive(v___y_2491_);
if (v_isSharedCheck_2554_ == 0)
{
v___x_2525_ = v___y_2491_;
v_isShared_2526_ = v_isSharedCheck_2554_;
goto v_resetjp_2524_;
}
else
{
lean_inc(v_a_2523_);
lean_inc(v_a_2522_);
lean_dec(v___y_2491_);
v___x_2525_ = lean_box(0);
v_isShared_2526_ = v_isSharedCheck_2554_;
goto v_resetjp_2524_;
}
v_resetjp_2524_:
{
lean_object* v_log_2527_; lean_object* v___x_2528_; lean_object* v_log_2529_; uint8_t v_action_2530_; uint8_t v_wantsRebuild_2531_; uint8_t v_canceled_2532_; lean_object* v_buildTime_2533_; lean_object* v_slotPrio_2534_; lean_object* v_slotWait_2535_; uint8_t v_built_2536_; lean_object* v_trace_2537_; lean_object* v___x_2539_; uint8_t v_isShared_2540_; uint8_t v_isSharedCheck_2549_; 
v_log_2527_ = lean_ctor_get(v_a_2490_, 0);
lean_inc_ref(v_log_2527_);
lean_inc(v_a_2523_);
v___x_2528_ = l_Lake_JobState_merge(v_a_2490_, v_a_2523_);
v_log_2529_ = lean_ctor_get(v___x_2528_, 0);
lean_inc_ref(v_log_2529_);
v_action_2530_ = lean_ctor_get_uint8(v___x_2528_, sizeof(void*)*5);
v_wantsRebuild_2531_ = lean_ctor_get_uint8(v___x_2528_, sizeof(void*)*5 + 1);
v_canceled_2532_ = lean_ctor_get_uint8(v___x_2528_, sizeof(void*)*5 + 2);
v_buildTime_2533_ = lean_ctor_get(v___x_2528_, 2);
lean_inc(v_buildTime_2533_);
v_slotPrio_2534_ = lean_ctor_get(v___x_2528_, 3);
lean_inc(v_slotPrio_2534_);
v_slotWait_2535_ = lean_ctor_get(v___x_2528_, 4);
lean_inc(v_slotWait_2535_);
v_built_2536_ = lean_ctor_get_uint8(v___x_2528_, sizeof(void*)*5 + 3);
lean_dec_ref(v___x_2528_);
v_trace_2537_ = lean_ctor_get(v_a_2523_, 1);
v_isSharedCheck_2549_ = !lean_is_exclusive(v_a_2523_);
if (v_isSharedCheck_2549_ == 0)
{
lean_object* v_unused_2550_; lean_object* v_unused_2551_; lean_object* v_unused_2552_; lean_object* v_unused_2553_; 
v_unused_2550_ = lean_ctor_get(v_a_2523_, 4);
lean_dec(v_unused_2550_);
v_unused_2551_ = lean_ctor_get(v_a_2523_, 3);
lean_dec(v_unused_2551_);
v_unused_2552_ = lean_ctor_get(v_a_2523_, 2);
lean_dec(v_unused_2552_);
v_unused_2553_ = lean_ctor_get(v_a_2523_, 0);
lean_dec(v_unused_2553_);
v___x_2539_ = v_a_2523_;
v_isShared_2540_ = v_isSharedCheck_2549_;
goto v_resetjp_2538_;
}
else
{
lean_inc(v_trace_2537_);
lean_dec(v_a_2523_);
v___x_2539_ = lean_box(0);
v_isShared_2540_ = v_isSharedCheck_2549_;
goto v_resetjp_2538_;
}
v_resetjp_2538_:
{
lean_object* v___x_2541_; lean_object* v___x_2542_; lean_object* v___x_2544_; 
v___x_2541_ = lean_array_get_size(v_log_2527_);
lean_dec_ref(v_log_2527_);
v___x_2542_ = lean_nat_add(v___x_2541_, v_a_2522_);
lean_dec(v_a_2522_);
if (v_isShared_2540_ == 0)
{
lean_ctor_set(v___x_2539_, 4, v_slotWait_2535_);
lean_ctor_set(v___x_2539_, 3, v_slotPrio_2534_);
lean_ctor_set(v___x_2539_, 2, v_buildTime_2533_);
lean_ctor_set(v___x_2539_, 0, v_log_2529_);
v___x_2544_ = v___x_2539_;
goto v_reusejp_2543_;
}
else
{
lean_object* v_reuseFailAlloc_2548_; 
v_reuseFailAlloc_2548_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2548_, 0, v_log_2529_);
lean_ctor_set(v_reuseFailAlloc_2548_, 1, v_trace_2537_);
lean_ctor_set(v_reuseFailAlloc_2548_, 2, v_buildTime_2533_);
lean_ctor_set(v_reuseFailAlloc_2548_, 3, v_slotPrio_2534_);
lean_ctor_set(v_reuseFailAlloc_2548_, 4, v_slotWait_2535_);
v___x_2544_ = v_reuseFailAlloc_2548_;
goto v_reusejp_2543_;
}
v_reusejp_2543_:
{
lean_object* v___x_2546_; 
lean_ctor_set_uint8(v___x_2544_, sizeof(void*)*5, v_action_2530_);
lean_ctor_set_uint8(v___x_2544_, sizeof(void*)*5 + 1, v_wantsRebuild_2531_);
lean_ctor_set_uint8(v___x_2544_, sizeof(void*)*5 + 2, v_canceled_2532_);
lean_ctor_set_uint8(v___x_2544_, sizeof(void*)*5 + 3, v_built_2536_);
if (v_isShared_2526_ == 0)
{
lean_ctor_set(v___x_2525_, 1, v___x_2544_);
lean_ctor_set(v___x_2525_, 0, v___x_2542_);
v___x_2546_ = v___x_2525_;
goto v_reusejp_2545_;
}
else
{
lean_object* v_reuseFailAlloc_2547_; 
v_reuseFailAlloc_2547_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2547_, 0, v___x_2542_);
lean_ctor_set(v_reuseFailAlloc_2547_, 1, v___x_2544_);
v___x_2546_ = v_reuseFailAlloc_2547_;
goto v_reusejp_2545_;
}
v_reusejp_2545_:
{
return v___x_2546_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__1(lean_object* v_val_2555_, lean_object* v_val_2556_, lean_object* v_a_x3f_2557_, lean_object* v___y_2558_){
_start:
{
lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; 
v___x_2560_ = lean_get_set_stdout(v_val_2555_);
lean_dec_ref(v___x_2560_);
v___x_2561_ = lean_box(0);
v___x_2562_ = lean_get_set_stderr(v_val_2556_);
lean_dec_ref(v___x_2562_);
v___x_2563_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2563_, 0, v___x_2561_);
lean_ctor_set(v___x_2563_, 1, v___y_2558_);
return v___x_2563_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__1___boxed(lean_object* v_val_2564_, lean_object* v_val_2565_, lean_object* v_a_x3f_2566_, lean_object* v___y_2567_, lean_object* v___y_2568_){
_start:
{
lean_object* v_res_2569_; 
v_res_2569_ = l_Lake_Job_bindM___redArg___lam__1(v_val_2564_, v_val_2565_, v_a_x3f_2566_, v___y_2567_);
lean_dec(v_a_x3f_2566_);
return v_res_2569_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__2(lean_object* v_a_2570_, lean_object* v_____r_2571_, lean_object* v___y_2572_, lean_object* v___y_2573_, lean_object* v___y_2574_, lean_object* v___y_2575_, lean_object* v___y_2576_, lean_object* v___y_2577_){
_start:
{
lean_object* v___x_2579_; 
v___x_2579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2579_, 0, v_a_2570_);
lean_ctor_set(v___x_2579_, 1, v___y_2577_);
return v___x_2579_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__2___boxed(lean_object* v_a_2580_, lean_object* v_____r_2581_, lean_object* v___y_2582_, lean_object* v___y_2583_, lean_object* v___y_2584_, lean_object* v___y_2585_, lean_object* v___y_2586_, lean_object* v___y_2587_, lean_object* v___y_2588_){
_start:
{
lean_object* v_res_2589_; 
v_res_2589_ = l_Lake_Job_bindM___redArg___lam__2(v_a_2580_, v_____r_2581_, v___y_2582_, v___y_2583_, v___y_2584_, v___y_2585_, v___y_2586_, v___y_2587_);
lean_dec_ref(v___y_2586_);
lean_dec(v___y_2585_);
lean_dec(v___y_2584_);
lean_dec(v___y_2583_);
lean_dec_ref(v___y_2582_);
return v_res_2589_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__3(lean_object* v_a_2590_, lean_object* v_prio_2591_, lean_object* v_a_2592_, lean_object* v_a_2593_, lean_object* v_a_2594_, lean_object* v_a_2595_, lean_object* v_a_2596_, lean_object* v_f_2597_, lean_object* v_x_2598_){
_start:
{
lean_object* v_a_2601_; lean_object* v_a_2602_; lean_object* v___y_2606_; uint8_t v___y_2616_; lean_object* v___y_2617_; lean_object* v___y_2618_; uint8_t v___y_2619_; lean_object* v___y_2620_; uint8_t v___y_2621_; lean_object* v___y_2622_; lean_object* v___y_2623_; uint8_t v___y_2624_; lean_object* v___y_2625_; lean_object* v___y_2626_; lean_object* v___y_2627_; lean_object* v___y_2628_; 
if (lean_obj_tag(v_x_2598_) == 0)
{
lean_object* v_a_2644_; lean_object* v_a_2645_; lean_object* v___x_2647_; uint8_t v_isShared_2648_; uint8_t v_isSharedCheck_2725_; 
v_a_2644_ = lean_ctor_get(v_x_2598_, 0);
v_a_2645_ = lean_ctor_get(v_x_2598_, 1);
v_isSharedCheck_2725_ = !lean_is_exclusive(v_x_2598_);
if (v_isSharedCheck_2725_ == 0)
{
v___x_2647_ = v_x_2598_;
v_isShared_2648_ = v_isSharedCheck_2725_;
goto v_resetjp_2646_;
}
else
{
lean_inc(v_a_2645_);
lean_inc(v_a_2644_);
lean_dec(v_x_2598_);
v___x_2647_ = lean_box(0);
v_isShared_2648_ = v_isSharedCheck_2725_;
goto v_resetjp_2646_;
}
v_resetjp_2646_:
{
lean_object* v_cancelTk_x3f_2700_; 
v_cancelTk_x3f_2700_ = lean_ctor_get(v_a_2590_, 13);
if (lean_obj_tag(v_cancelTk_x3f_2700_) == 1)
{
lean_object* v_val_2701_; uint8_t v___x_2702_; 
v_val_2701_ = lean_ctor_get(v_cancelTk_x3f_2700_, 0);
v___x_2702_ = l_IO_CancelToken_isSet(v_val_2701_);
if (v___x_2702_ == 0)
{
lean_del_object(v___x_2647_);
goto v___jp_2649_;
}
else
{
lean_object* v_log_2703_; uint8_t v_action_2704_; uint8_t v_wantsRebuild_2705_; lean_object* v_trace_2706_; lean_object* v_buildTime_2707_; lean_object* v_slotPrio_2708_; lean_object* v_slotWait_2709_; uint8_t v_built_2710_; lean_object* v___x_2712_; uint8_t v_isShared_2713_; uint8_t v_isSharedCheck_2724_; 
lean_dec(v_a_2644_);
lean_dec_ref(v_f_2597_);
lean_dec_ref(v_a_2592_);
lean_dec(v_prio_2591_);
v_log_2703_ = lean_ctor_get(v_a_2645_, 0);
v_action_2704_ = lean_ctor_get_uint8(v_a_2645_, sizeof(void*)*5);
v_wantsRebuild_2705_ = lean_ctor_get_uint8(v_a_2645_, sizeof(void*)*5 + 1);
v_trace_2706_ = lean_ctor_get(v_a_2645_, 1);
v_buildTime_2707_ = lean_ctor_get(v_a_2645_, 2);
v_slotPrio_2708_ = lean_ctor_get(v_a_2645_, 3);
v_slotWait_2709_ = lean_ctor_get(v_a_2645_, 4);
v_built_2710_ = lean_ctor_get_uint8(v_a_2645_, sizeof(void*)*5 + 3);
v_isSharedCheck_2724_ = !lean_is_exclusive(v_a_2645_);
if (v_isSharedCheck_2724_ == 0)
{
v___x_2712_ = v_a_2645_;
v_isShared_2713_ = v_isSharedCheck_2724_;
goto v_resetjp_2711_;
}
else
{
lean_inc(v_slotWait_2709_);
lean_inc(v_slotPrio_2708_);
lean_inc(v_buildTime_2707_);
lean_inc(v_trace_2706_);
lean_inc(v_log_2703_);
lean_dec(v_a_2645_);
v___x_2712_ = lean_box(0);
v_isShared_2713_ = v_isSharedCheck_2724_;
goto v_resetjp_2711_;
}
v_resetjp_2711_:
{
lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2718_; 
v___x_2714_ = lean_array_get_size(v_log_2703_);
v___x_2715_ = ((lean_object*)(l___private_Lake_Build_Job_Monad_0__Lake_Job_canceledResult___redArg___closed__1));
v___x_2716_ = lean_array_push(v_log_2703_, v___x_2715_);
if (v_isShared_2713_ == 0)
{
lean_ctor_set(v___x_2712_, 0, v___x_2716_);
v___x_2718_ = v___x_2712_;
goto v_reusejp_2717_;
}
else
{
lean_object* v_reuseFailAlloc_2723_; 
v_reuseFailAlloc_2723_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2723_, 0, v___x_2716_);
lean_ctor_set(v_reuseFailAlloc_2723_, 1, v_trace_2706_);
lean_ctor_set(v_reuseFailAlloc_2723_, 2, v_buildTime_2707_);
lean_ctor_set(v_reuseFailAlloc_2723_, 3, v_slotPrio_2708_);
lean_ctor_set(v_reuseFailAlloc_2723_, 4, v_slotWait_2709_);
lean_ctor_set_uint8(v_reuseFailAlloc_2723_, sizeof(void*)*5, v_action_2704_);
lean_ctor_set_uint8(v_reuseFailAlloc_2723_, sizeof(void*)*5 + 1, v_wantsRebuild_2705_);
lean_ctor_set_uint8(v_reuseFailAlloc_2723_, sizeof(void*)*5 + 3, v_built_2710_);
v___x_2718_ = v_reuseFailAlloc_2723_;
goto v_reusejp_2717_;
}
v_reusejp_2717_:
{
lean_object* v___x_2720_; 
lean_ctor_set_uint8(v___x_2718_, sizeof(void*)*5 + 2, v___x_2702_);
if (v_isShared_2648_ == 0)
{
lean_ctor_set_tag(v___x_2647_, 1);
lean_ctor_set(v___x_2647_, 1, v___x_2718_);
lean_ctor_set(v___x_2647_, 0, v___x_2714_);
v___x_2720_ = v___x_2647_;
goto v_reusejp_2719_;
}
else
{
lean_object* v_reuseFailAlloc_2722_; 
v_reuseFailAlloc_2722_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2722_, 0, v___x_2714_);
lean_ctor_set(v_reuseFailAlloc_2722_, 1, v___x_2718_);
v___x_2720_ = v_reuseFailAlloc_2722_;
goto v_reusejp_2719_;
}
v_reusejp_2719_:
{
lean_object* v___x_2721_; 
v___x_2721_ = lean_task_pure(v___x_2720_);
return v___x_2721_;
}
}
}
}
}
else
{
lean_del_object(v___x_2647_);
goto v___jp_2649_;
}
v___jp_2649_:
{
lean_object* v_log_2650_; uint8_t v_action_2651_; uint8_t v_wantsRebuild_2652_; uint8_t v_canceled_2653_; lean_object* v_trace_2654_; lean_object* v_buildTime_2655_; lean_object* v_slotWait_2656_; uint8_t v_built_2657_; lean_object* v___x_2659_; uint8_t v_isShared_2660_; uint8_t v_isSharedCheck_2698_; 
v_log_2650_ = lean_ctor_get(v_a_2645_, 0);
v_action_2651_ = lean_ctor_get_uint8(v_a_2645_, sizeof(void*)*5);
v_wantsRebuild_2652_ = lean_ctor_get_uint8(v_a_2645_, sizeof(void*)*5 + 1);
v_canceled_2653_ = lean_ctor_get_uint8(v_a_2645_, sizeof(void*)*5 + 2);
v_trace_2654_ = lean_ctor_get(v_a_2645_, 1);
v_buildTime_2655_ = lean_ctor_get(v_a_2645_, 2);
v_slotWait_2656_ = lean_ctor_get(v_a_2645_, 4);
v_built_2657_ = lean_ctor_get_uint8(v_a_2645_, sizeof(void*)*5 + 3);
v_isSharedCheck_2698_ = !lean_is_exclusive(v_a_2645_);
if (v_isSharedCheck_2698_ == 0)
{
lean_object* v_unused_2699_; 
v_unused_2699_ = lean_ctor_get(v_a_2645_, 3);
lean_dec(v_unused_2699_);
v___x_2659_ = v_a_2645_;
v_isShared_2660_ = v_isSharedCheck_2698_;
goto v_resetjp_2658_;
}
else
{
lean_inc(v_slotWait_2656_);
lean_inc(v_buildTime_2655_);
lean_inc(v_trace_2654_);
lean_inc(v_log_2650_);
lean_dec(v_a_2645_);
v___x_2659_ = lean_box(0);
v_isShared_2660_ = v_isSharedCheck_2698_;
goto v_resetjp_2658_;
}
v_resetjp_2658_:
{
lean_object* v_trace_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2669_; 
lean_inc_ref(v_a_2596_);
v_trace_2661_ = l_Lake_BuildTrace_mix(v_a_2596_, v_trace_2654_);
v___x_2662_ = lean_unsigned_to_nat(0u);
v___x_2663_ = lean_obj_once(&l_Lake_Job_sync___redArg___closed__0, &l_Lake_Job_sync___redArg___closed__0_once, _init_l_Lake_Job_sync___redArg___closed__0);
v___x_2664_ = lean_st_mk_ref(v___x_2663_);
lean_inc(v___x_2664_);
v___x_2665_ = l_IO_FS_Stream_ofBuffer(v___x_2664_);
lean_inc_ref(v___x_2665_);
v___x_2666_ = lean_get_set_stdout(v___x_2665_);
v___x_2667_ = lean_get_set_stderr(v___x_2665_);
lean_inc(v_prio_2591_);
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 3, v_prio_2591_);
lean_ctor_set(v___x_2659_, 1, v_trace_2661_);
v___x_2669_ = v___x_2659_;
goto v_reusejp_2668_;
}
else
{
lean_object* v_reuseFailAlloc_2697_; 
v_reuseFailAlloc_2697_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2697_, 0, v_log_2650_);
lean_ctor_set(v_reuseFailAlloc_2697_, 1, v_trace_2661_);
lean_ctor_set(v_reuseFailAlloc_2697_, 2, v_buildTime_2655_);
lean_ctor_set(v_reuseFailAlloc_2697_, 3, v_prio_2591_);
lean_ctor_set(v_reuseFailAlloc_2697_, 4, v_slotWait_2656_);
lean_ctor_set_uint8(v_reuseFailAlloc_2697_, sizeof(void*)*5, v_action_2651_);
lean_ctor_set_uint8(v_reuseFailAlloc_2697_, sizeof(void*)*5 + 1, v_wantsRebuild_2652_);
lean_ctor_set_uint8(v_reuseFailAlloc_2697_, sizeof(void*)*5 + 2, v_canceled_2653_);
lean_ctor_set_uint8(v_reuseFailAlloc_2697_, sizeof(void*)*5 + 3, v_built_2657_);
v___x_2669_ = v_reuseFailAlloc_2697_;
goto v_reusejp_2668_;
}
v_reusejp_2668_:
{
lean_object* v___x_2670_; 
lean_inc_ref(v_a_2590_);
lean_inc(v_a_2595_);
lean_inc(v_a_2594_);
lean_inc(v_a_2593_);
lean_inc_ref(v_a_2592_);
v___x_2670_ = lean_apply_8(v_f_2597_, v_a_2644_, v_a_2592_, v_a_2593_, v_a_2594_, v_a_2595_, v_a_2590_, v___x_2669_, lean_box(0));
if (lean_obj_tag(v___x_2670_) == 0)
{
lean_object* v_a_2671_; lean_object* v_a_2672_; lean_object* v___f_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v_a_2676_; lean_object* v_log_2677_; uint8_t v_action_2678_; uint8_t v_wantsRebuild_2679_; uint8_t v_canceled_2680_; lean_object* v_trace_2681_; lean_object* v_buildTime_2682_; lean_object* v_slotPrio_2683_; lean_object* v_slotWait_2684_; uint8_t v_built_2685_; lean_object* v___x_2686_; lean_object* v_data_2687_; uint8_t v___x_2688_; 
v_a_2671_ = lean_ctor_get(v___x_2670_, 0);
lean_inc_n(v_a_2671_, 2);
v_a_2672_ = lean_ctor_get(v___x_2670_, 1);
lean_inc(v_a_2672_);
lean_dec_ref_known(v___x_2670_, 2);
v___f_2673_ = lean_alloc_closure((void*)(l_Lake_Job_bindM___redArg___lam__2___boxed), 9, 1);
lean_closure_set(v___f_2673_, 0, v_a_2671_);
v___x_2674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2674_, 0, v_a_2671_);
v___x_2675_ = l_Lake_Job_bindM___redArg___lam__1(v___x_2666_, v___x_2667_, v___x_2674_, v_a_2672_);
lean_dec_ref_known(v___x_2674_, 1);
v_a_2676_ = lean_ctor_get(v___x_2675_, 1);
lean_inc(v_a_2676_);
lean_dec_ref(v___x_2675_);
v_log_2677_ = lean_ctor_get(v_a_2676_, 0);
lean_inc_ref(v_log_2677_);
v_action_2678_ = lean_ctor_get_uint8(v_a_2676_, sizeof(void*)*5);
v_wantsRebuild_2679_ = lean_ctor_get_uint8(v_a_2676_, sizeof(void*)*5 + 1);
v_canceled_2680_ = lean_ctor_get_uint8(v_a_2676_, sizeof(void*)*5 + 2);
v_trace_2681_ = lean_ctor_get(v_a_2676_, 1);
lean_inc_ref(v_trace_2681_);
v_buildTime_2682_ = lean_ctor_get(v_a_2676_, 2);
lean_inc(v_buildTime_2682_);
v_slotPrio_2683_ = lean_ctor_get(v_a_2676_, 3);
lean_inc(v_slotPrio_2683_);
v_slotWait_2684_ = lean_ctor_get(v_a_2676_, 4);
lean_inc(v_slotWait_2684_);
v_built_2685_ = lean_ctor_get_uint8(v_a_2676_, sizeof(void*)*5 + 3);
v___x_2686_ = lean_st_ref_get(v___x_2664_);
lean_dec(v___x_2664_);
v_data_2687_ = lean_ctor_get(v___x_2686_, 0);
lean_inc_ref(v_data_2687_);
lean_dec(v___x_2686_);
v___x_2688_ = lean_string_validate_utf8(v_data_2687_);
if (v___x_2688_ == 0)
{
lean_object* v___x_2689_; lean_object* v___x_2690_; 
lean_dec_ref(v_data_2687_);
v___x_2689_ = lean_obj_once(&l_Lake_Job_sync___redArg___closed__7, &l_Lake_Job_sync___redArg___closed__7_once, _init_l_Lake_Job_sync___redArg___closed__7);
v___x_2690_ = l_panic___at___00Lake_Job_sync_spec__0(v___x_2689_);
v___y_2616_ = v_built_2685_;
v___y_2617_ = v___x_2662_;
v___y_2618_ = v_trace_2681_;
v___y_2619_ = v_action_2678_;
v___y_2620_ = v___f_2673_;
v___y_2621_ = v_canceled_2680_;
v___y_2622_ = v_log_2677_;
v___y_2623_ = v_slotWait_2684_;
v___y_2624_ = v_wantsRebuild_2679_;
v___y_2625_ = v_buildTime_2682_;
v___y_2626_ = v_a_2676_;
v___y_2627_ = v_slotPrio_2683_;
v___y_2628_ = v___x_2690_;
goto v___jp_2615_;
}
else
{
lean_object* v___x_2691_; 
v___x_2691_ = lean_string_from_utf8_unchecked(v_data_2687_);
v___y_2616_ = v_built_2685_;
v___y_2617_ = v___x_2662_;
v___y_2618_ = v_trace_2681_;
v___y_2619_ = v_action_2678_;
v___y_2620_ = v___f_2673_;
v___y_2621_ = v_canceled_2680_;
v___y_2622_ = v_log_2677_;
v___y_2623_ = v_slotWait_2684_;
v___y_2624_ = v_wantsRebuild_2679_;
v___y_2625_ = v_buildTime_2682_;
v___y_2626_ = v_a_2676_;
v___y_2627_ = v_slotPrio_2683_;
v___y_2628_ = v___x_2691_;
goto v___jp_2615_;
}
}
else
{
lean_object* v_a_2692_; lean_object* v_a_2693_; lean_object* v___x_2694_; lean_object* v___x_2695_; lean_object* v_a_2696_; 
lean_dec(v___x_2664_);
lean_dec_ref(v_a_2592_);
lean_dec(v_prio_2591_);
v_a_2692_ = lean_ctor_get(v___x_2670_, 0);
lean_inc(v_a_2692_);
v_a_2693_ = lean_ctor_get(v___x_2670_, 1);
lean_inc(v_a_2693_);
lean_dec_ref_known(v___x_2670_, 2);
v___x_2694_ = lean_box(0);
v___x_2695_ = l_Lake_Job_bindM___redArg___lam__1(v___x_2666_, v___x_2667_, v___x_2694_, v_a_2693_);
v_a_2696_ = lean_ctor_get(v___x_2695_, 1);
lean_inc(v_a_2696_);
lean_dec_ref(v___x_2695_);
v_a_2601_ = v_a_2692_;
v_a_2602_ = v_a_2696_;
goto v___jp_2600_;
}
}
}
}
}
}
else
{
lean_object* v_a_2726_; lean_object* v_a_2727_; lean_object* v___x_2729_; uint8_t v_isShared_2730_; uint8_t v_isSharedCheck_2735_; 
lean_dec_ref(v_f_2597_);
lean_dec_ref(v_a_2592_);
lean_dec(v_prio_2591_);
v_a_2726_ = lean_ctor_get(v_x_2598_, 0);
v_a_2727_ = lean_ctor_get(v_x_2598_, 1);
v_isSharedCheck_2735_ = !lean_is_exclusive(v_x_2598_);
if (v_isSharedCheck_2735_ == 0)
{
v___x_2729_ = v_x_2598_;
v_isShared_2730_ = v_isSharedCheck_2735_;
goto v_resetjp_2728_;
}
else
{
lean_inc(v_a_2727_);
lean_inc(v_a_2726_);
lean_dec(v_x_2598_);
v___x_2729_ = lean_box(0);
v_isShared_2730_ = v_isSharedCheck_2735_;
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
lean_object* v_reuseFailAlloc_2734_; 
v_reuseFailAlloc_2734_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2734_, 0, v_a_2726_);
lean_ctor_set(v_reuseFailAlloc_2734_, 1, v_a_2727_);
v___x_2732_ = v_reuseFailAlloc_2734_;
goto v_reusejp_2731_;
}
v_reusejp_2731_:
{
lean_object* v___x_2733_; 
v___x_2733_ = lean_task_pure(v___x_2732_);
return v___x_2733_;
}
}
}
v___jp_2600_:
{
lean_object* v___x_2603_; lean_object* v___x_2604_; 
v___x_2603_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2603_, 0, v_a_2601_);
lean_ctor_set(v___x_2603_, 1, v_a_2602_);
v___x_2604_ = lean_task_pure(v___x_2603_);
return v___x_2604_;
}
v___jp_2605_:
{
if (lean_obj_tag(v___y_2606_) == 0)
{
lean_object* v_a_2607_; lean_object* v_a_2608_; lean_object* v_task_2609_; lean_object* v___f_2610_; uint8_t v___x_2611_; lean_object* v___x_2612_; 
v_a_2607_ = lean_ctor_get(v___y_2606_, 0);
lean_inc(v_a_2607_);
v_a_2608_ = lean_ctor_get(v___y_2606_, 1);
lean_inc(v_a_2608_);
lean_dec_ref_known(v___y_2606_, 2);
v_task_2609_ = lean_ctor_get(v_a_2607_, 0);
lean_inc_ref(v_task_2609_);
lean_dec(v_a_2607_);
v___f_2610_ = lean_alloc_closure((void*)(l_Lake_Job_bindM___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2610_, 0, v_a_2608_);
v___x_2611_ = 1;
v___x_2612_ = lean_task_map(v___f_2610_, v_task_2609_, v_prio_2591_, v___x_2611_);
return v___x_2612_;
}
else
{
lean_object* v_a_2613_; lean_object* v_a_2614_; 
lean_dec(v_prio_2591_);
v_a_2613_ = lean_ctor_get(v___y_2606_, 0);
lean_inc(v_a_2613_);
v_a_2614_ = lean_ctor_get(v___y_2606_, 1);
lean_inc(v_a_2614_);
lean_dec_ref_known(v___y_2606_, 2);
v_a_2601_ = v_a_2613_;
v_a_2602_ = v_a_2614_;
goto v___jp_2600_;
}
}
v___jp_2615_:
{
lean_object* v___x_2629_; uint8_t v___x_2630_; 
v___x_2629_ = lean_string_utf8_byte_size(v___y_2628_);
v___x_2630_ = lean_nat_dec_eq(v___x_2629_, v___y_2617_);
if (v___x_2630_ == 0)
{
lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; uint8_t v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v___x_2641_; 
lean_dec_ref(v___y_2626_);
v___x_2631_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__3));
v___x_2632_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2632_, 0, v___y_2628_);
lean_ctor_set(v___x_2632_, 1, v___y_2617_);
lean_ctor_set(v___x_2632_, 2, v___x_2629_);
v___x_2633_ = l_String_Slice_trimAscii(v___x_2632_);
v___x_2634_ = l_String_Slice_toString(v___x_2633_);
lean_dec_ref(v___x_2633_);
v___x_2635_ = lean_string_append(v___x_2631_, v___x_2634_);
lean_dec_ref(v___x_2634_);
v___x_2636_ = 1;
v___x_2637_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2637_, 0, v___x_2635_);
lean_ctor_set_uint8(v___x_2637_, sizeof(void*)*1, v___x_2636_);
v___x_2638_ = lean_box(0);
v___x_2639_ = lean_array_push(v___y_2622_, v___x_2637_);
v___x_2640_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_2640_, 0, v___x_2639_);
lean_ctor_set(v___x_2640_, 1, v___y_2618_);
lean_ctor_set(v___x_2640_, 2, v___y_2625_);
lean_ctor_set(v___x_2640_, 3, v___y_2627_);
lean_ctor_set(v___x_2640_, 4, v___y_2623_);
lean_ctor_set_uint8(v___x_2640_, sizeof(void*)*5, v___y_2619_);
lean_ctor_set_uint8(v___x_2640_, sizeof(void*)*5 + 1, v___y_2624_);
lean_ctor_set_uint8(v___x_2640_, sizeof(void*)*5 + 2, v___y_2621_);
lean_ctor_set_uint8(v___x_2640_, sizeof(void*)*5 + 3, v___y_2616_);
lean_inc_ref(v_a_2590_);
lean_inc(v_a_2595_);
lean_inc(v_a_2594_);
lean_inc(v_a_2593_);
v___x_2641_ = lean_apply_8(v___y_2620_, v___x_2638_, v_a_2592_, v_a_2593_, v_a_2594_, v_a_2595_, v_a_2590_, v___x_2640_, lean_box(0));
v___y_2606_ = v___x_2641_;
goto v___jp_2605_;
}
else
{
lean_object* v___x_2642_; lean_object* v___x_2643_; 
lean_dec_ref(v___y_2628_);
lean_dec(v___y_2627_);
lean_dec(v___y_2625_);
lean_dec(v___y_2623_);
lean_dec_ref(v___y_2622_);
lean_dec_ref(v___y_2618_);
lean_dec(v___y_2617_);
v___x_2642_ = lean_box(0);
lean_inc_ref(v_a_2590_);
lean_inc(v_a_2595_);
lean_inc(v_a_2594_);
lean_inc(v_a_2593_);
v___x_2643_ = lean_apply_8(v___y_2620_, v___x_2642_, v_a_2592_, v_a_2593_, v_a_2594_, v_a_2595_, v_a_2590_, v___y_2626_, lean_box(0));
v___y_2606_ = v___x_2643_;
goto v___jp_2605_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___lam__3___boxed(lean_object* v_a_2736_, lean_object* v_prio_2737_, lean_object* v_a_2738_, lean_object* v_a_2739_, lean_object* v_a_2740_, lean_object* v_a_2741_, lean_object* v_a_2742_, lean_object* v_f_2743_, lean_object* v_x_2744_, lean_object* v___y_2745_){
_start:
{
lean_object* v_res_2746_; 
v_res_2746_ = l_Lake_Job_bindM___redArg___lam__3(v_a_2736_, v_prio_2737_, v_a_2738_, v_a_2739_, v_a_2740_, v_a_2741_, v_a_2742_, v_f_2743_, v_x_2744_);
lean_dec_ref(v_a_2742_);
lean_dec(v_a_2741_);
lean_dec(v_a_2740_);
lean_dec(v_a_2739_);
lean_dec_ref(v_a_2736_);
return v_res_2746_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg(lean_object* v_kind_2747_, lean_object* v_self_2748_, lean_object* v_f_2749_, lean_object* v_prio_2750_, uint8_t v_sync_2751_, lean_object* v_a_2752_, lean_object* v_a_2753_, lean_object* v_a_2754_, lean_object* v_a_2755_, lean_object* v_a_2756_, lean_object* v_a_2757_){
_start:
{
lean_object* v_task_2759_; lean_object* v_caption_2760_; uint8_t v_optional_2761_; lean_object* v___x_2763_; uint8_t v_isShared_2764_; uint8_t v_isSharedCheck_2770_; 
v_task_2759_ = lean_ctor_get(v_self_2748_, 0);
v_caption_2760_ = lean_ctor_get(v_self_2748_, 2);
v_optional_2761_ = lean_ctor_get_uint8(v_self_2748_, sizeof(void*)*3);
v_isSharedCheck_2770_ = !lean_is_exclusive(v_self_2748_);
if (v_isSharedCheck_2770_ == 0)
{
lean_object* v_unused_2771_; 
v_unused_2771_ = lean_ctor_get(v_self_2748_, 1);
lean_dec(v_unused_2771_);
v___x_2763_ = v_self_2748_;
v_isShared_2764_ = v_isSharedCheck_2770_;
goto v_resetjp_2762_;
}
else
{
lean_inc(v_caption_2760_);
lean_inc(v_task_2759_);
lean_dec(v_self_2748_);
v___x_2763_ = lean_box(0);
v_isShared_2764_ = v_isSharedCheck_2770_;
goto v_resetjp_2762_;
}
v_resetjp_2762_:
{
lean_object* v___f_2765_; lean_object* v___x_2766_; lean_object* v___x_2768_; 
lean_inc_ref(v_a_2757_);
lean_inc(v_a_2755_);
lean_inc(v_a_2754_);
lean_inc(v_a_2753_);
lean_inc(v_prio_2750_);
lean_inc_ref(v_a_2756_);
v___f_2765_ = lean_alloc_closure((void*)(l_Lake_Job_bindM___redArg___lam__3___boxed), 10, 8);
lean_closure_set(v___f_2765_, 0, v_a_2756_);
lean_closure_set(v___f_2765_, 1, v_prio_2750_);
lean_closure_set(v___f_2765_, 2, v_a_2752_);
lean_closure_set(v___f_2765_, 3, v_a_2753_);
lean_closure_set(v___f_2765_, 4, v_a_2754_);
lean_closure_set(v___f_2765_, 5, v_a_2755_);
lean_closure_set(v___f_2765_, 6, v_a_2757_);
lean_closure_set(v___f_2765_, 7, v_f_2749_);
v___x_2766_ = lean_io_bind_task(v_task_2759_, v___f_2765_, v_prio_2750_, v_sync_2751_);
if (v_isShared_2764_ == 0)
{
lean_ctor_set(v___x_2763_, 1, v_kind_2747_);
lean_ctor_set(v___x_2763_, 0, v___x_2766_);
v___x_2768_ = v___x_2763_;
goto v_reusejp_2767_;
}
else
{
lean_object* v_reuseFailAlloc_2769_; 
v_reuseFailAlloc_2769_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2769_, 0, v___x_2766_);
lean_ctor_set(v_reuseFailAlloc_2769_, 1, v_kind_2747_);
lean_ctor_set(v_reuseFailAlloc_2769_, 2, v_caption_2760_);
lean_ctor_set_uint8(v_reuseFailAlloc_2769_, sizeof(void*)*3, v_optional_2761_);
v___x_2768_ = v_reuseFailAlloc_2769_;
goto v_reusejp_2767_;
}
v_reusejp_2767_:
{
return v___x_2768_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindM___redArg___boxed(lean_object* v_kind_2772_, lean_object* v_self_2773_, lean_object* v_f_2774_, lean_object* v_prio_2775_, lean_object* v_sync_2776_, lean_object* v_a_2777_, lean_object* v_a_2778_, lean_object* v_a_2779_, lean_object* v_a_2780_, lean_object* v_a_2781_, lean_object* v_a_2782_, lean_object* v_a_2783_){
_start:
{
uint8_t v_sync_boxed_2784_; lean_object* v_res_2785_; 
v_sync_boxed_2784_ = lean_unbox(v_sync_2776_);
v_res_2785_ = l_Lake_Job_bindM___redArg(v_kind_2772_, v_self_2773_, v_f_2774_, v_prio_2775_, v_sync_boxed_2784_, v_a_2777_, v_a_2778_, v_a_2779_, v_a_2780_, v_a_2781_, v_a_2782_);
lean_dec_ref(v_a_2782_);
lean_dec_ref(v_a_2781_);
lean_dec(v_a_2780_);
lean_dec(v_a_2779_);
lean_dec(v_a_2778_);
return v_res_2785_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindM(lean_object* v_00_u03b2_2786_, lean_object* v_00_u03b1_2787_, lean_object* v_kind_2788_, lean_object* v_self_2789_, lean_object* v_f_2790_, lean_object* v_prio_2791_, uint8_t v_sync_2792_, lean_object* v_a_2793_, lean_object* v_a_2794_, lean_object* v_a_2795_, lean_object* v_a_2796_, lean_object* v_a_2797_, lean_object* v_a_2798_){
_start:
{
lean_object* v___x_2800_; 
v___x_2800_ = l_Lake_Job_bindM___redArg(v_kind_2788_, v_self_2789_, v_f_2790_, v_prio_2791_, v_sync_2792_, v_a_2793_, v_a_2794_, v_a_2795_, v_a_2796_, v_a_2797_, v_a_2798_);
return v___x_2800_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_bindM___boxed(lean_object* v_00_u03b2_2801_, lean_object* v_00_u03b1_2802_, lean_object* v_kind_2803_, lean_object* v_self_2804_, lean_object* v_f_2805_, lean_object* v_prio_2806_, lean_object* v_sync_2807_, lean_object* v_a_2808_, lean_object* v_a_2809_, lean_object* v_a_2810_, lean_object* v_a_2811_, lean_object* v_a_2812_, lean_object* v_a_2813_, lean_object* v_a_2814_){
_start:
{
uint8_t v_sync_boxed_2815_; lean_object* v_res_2816_; 
v_sync_boxed_2815_ = lean_unbox(v_sync_2807_);
v_res_2816_ = l_Lake_Job_bindM(v_00_u03b2_2801_, v_00_u03b1_2802_, v_kind_2803_, v_self_2804_, v_f_2805_, v_prio_2806_, v_sync_boxed_2815_, v_a_2808_, v_a_2809_, v_a_2810_, v_a_2811_, v_a_2812_, v_a_2813_);
lean_dec_ref(v_a_2813_);
lean_dec_ref(v_a_2812_);
lean_dec(v_a_2811_);
lean_dec(v_a_2810_);
lean_dec(v_a_2809_);
return v_res_2816_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith___redArg___lam__0(lean_object* v_f_2817_, lean_object* v_rx_2818_, lean_object* v_ry_2819_){
_start:
{
lean_object* v___x_2820_; 
v___x_2820_ = lean_apply_2(v_f_2817_, v_rx_2818_, v_ry_2819_);
return v___x_2820_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith___redArg___lam__1(lean_object* v_other_2821_, lean_object* v_f_2822_, lean_object* v_prio_2823_, uint8_t v_sync_2824_, lean_object* v_rx_2825_){
_start:
{
lean_object* v_task_2826_; lean_object* v___f_2827_; lean_object* v___x_2828_; 
v_task_2826_ = lean_ctor_get(v_other_2821_, 0);
lean_inc_ref(v_task_2826_);
lean_dec_ref(v_other_2821_);
v___f_2827_ = lean_alloc_closure((void*)(l_Lake_Job_zipResultWith___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2827_, 0, v_f_2822_);
lean_closure_set(v___f_2827_, 1, v_rx_2825_);
v___x_2828_ = lean_task_map(v___f_2827_, v_task_2826_, v_prio_2823_, v_sync_2824_);
return v___x_2828_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith___redArg___lam__1___boxed(lean_object* v_other_2829_, lean_object* v_f_2830_, lean_object* v_prio_2831_, lean_object* v_sync_2832_, lean_object* v_rx_2833_){
_start:
{
uint8_t v_sync_boxed_2834_; lean_object* v_res_2835_; 
v_sync_boxed_2834_ = lean_unbox(v_sync_2832_);
v_res_2835_ = l_Lake_Job_zipResultWith___redArg___lam__1(v_other_2829_, v_f_2830_, v_prio_2831_, v_sync_boxed_2834_, v_rx_2833_);
return v_res_2835_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith___redArg(lean_object* v_inst_2836_, lean_object* v_f_2837_, lean_object* v_self_2838_, lean_object* v_other_2839_, lean_object* v_prio_2840_, uint8_t v_sync_2841_){
_start:
{
lean_object* v_task_2842_; lean_object* v___x_2844_; uint8_t v_isShared_2845_; uint8_t v_isSharedCheck_2855_; 
v_task_2842_ = lean_ctor_get(v_self_2838_, 0);
v_isSharedCheck_2855_ = !lean_is_exclusive(v_self_2838_);
if (v_isSharedCheck_2855_ == 0)
{
lean_object* v_unused_2856_; lean_object* v_unused_2857_; 
v_unused_2856_ = lean_ctor_get(v_self_2838_, 2);
lean_dec(v_unused_2856_);
v_unused_2857_ = lean_ctor_get(v_self_2838_, 1);
lean_dec(v_unused_2857_);
v___x_2844_ = v_self_2838_;
v_isShared_2845_ = v_isSharedCheck_2855_;
goto v_resetjp_2843_;
}
else
{
lean_inc(v_task_2842_);
lean_dec(v_self_2838_);
v___x_2844_ = lean_box(0);
v_isShared_2845_ = v_isSharedCheck_2855_;
goto v_resetjp_2843_;
}
v_resetjp_2843_:
{
lean_object* v___x_2846_; lean_object* v___f_2847_; uint8_t v___x_2848_; lean_object* v___x_2849_; lean_object* v___x_2850_; uint8_t v___x_2851_; lean_object* v___x_2853_; 
v___x_2846_ = lean_box(v_sync_2841_);
lean_inc(v_prio_2840_);
v___f_2847_ = lean_alloc_closure((void*)(l_Lake_Job_zipResultWith___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_2847_, 0, v_other_2839_);
lean_closure_set(v___f_2847_, 1, v_f_2837_);
lean_closure_set(v___f_2847_, 2, v_prio_2840_);
lean_closure_set(v___f_2847_, 3, v___x_2846_);
v___x_2848_ = 1;
v___x_2849_ = lean_task_bind(v_task_2842_, v___f_2847_, v_prio_2840_, v___x_2848_);
v___x_2850_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_2851_ = 0;
if (v_isShared_2845_ == 0)
{
lean_ctor_set(v___x_2844_, 2, v___x_2850_);
lean_ctor_set(v___x_2844_, 1, v_inst_2836_);
lean_ctor_set(v___x_2844_, 0, v___x_2849_);
v___x_2853_ = v___x_2844_;
goto v_reusejp_2852_;
}
else
{
lean_object* v_reuseFailAlloc_2854_; 
v_reuseFailAlloc_2854_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2854_, 0, v___x_2849_);
lean_ctor_set(v_reuseFailAlloc_2854_, 1, v_inst_2836_);
lean_ctor_set(v_reuseFailAlloc_2854_, 2, v___x_2850_);
v___x_2853_ = v_reuseFailAlloc_2854_;
goto v_reusejp_2852_;
}
v_reusejp_2852_:
{
lean_ctor_set_uint8(v___x_2853_, sizeof(void*)*3, v___x_2851_);
return v___x_2853_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith___redArg___boxed(lean_object* v_inst_2858_, lean_object* v_f_2859_, lean_object* v_self_2860_, lean_object* v_other_2861_, lean_object* v_prio_2862_, lean_object* v_sync_2863_){
_start:
{
uint8_t v_sync_boxed_2864_; lean_object* v_res_2865_; 
v_sync_boxed_2864_ = lean_unbox(v_sync_2863_);
v_res_2865_ = l_Lake_Job_zipResultWith___redArg(v_inst_2858_, v_f_2859_, v_self_2860_, v_other_2861_, v_prio_2862_, v_sync_boxed_2864_);
return v_res_2865_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith(lean_object* v_00_u03b3_2866_, lean_object* v_00_u03b1_2867_, lean_object* v_00_u03b2_2868_, lean_object* v_inst_2869_, lean_object* v_f_2870_, lean_object* v_self_2871_, lean_object* v_other_2872_, lean_object* v_prio_2873_, uint8_t v_sync_2874_){
_start:
{
lean_object* v_task_2875_; lean_object* v___x_2877_; uint8_t v_isShared_2878_; uint8_t v_isSharedCheck_2888_; 
v_task_2875_ = lean_ctor_get(v_self_2871_, 0);
v_isSharedCheck_2888_ = !lean_is_exclusive(v_self_2871_);
if (v_isSharedCheck_2888_ == 0)
{
lean_object* v_unused_2889_; lean_object* v_unused_2890_; 
v_unused_2889_ = lean_ctor_get(v_self_2871_, 2);
lean_dec(v_unused_2889_);
v_unused_2890_ = lean_ctor_get(v_self_2871_, 1);
lean_dec(v_unused_2890_);
v___x_2877_ = v_self_2871_;
v_isShared_2878_ = v_isSharedCheck_2888_;
goto v_resetjp_2876_;
}
else
{
lean_inc(v_task_2875_);
lean_dec(v_self_2871_);
v___x_2877_ = lean_box(0);
v_isShared_2878_ = v_isSharedCheck_2888_;
goto v_resetjp_2876_;
}
v_resetjp_2876_:
{
lean_object* v___x_2879_; lean_object* v___f_2880_; uint8_t v___x_2881_; lean_object* v___x_2882_; lean_object* v___x_2883_; uint8_t v___x_2884_; lean_object* v___x_2886_; 
v___x_2879_ = lean_box(v_sync_2874_);
lean_inc(v_prio_2873_);
v___f_2880_ = lean_alloc_closure((void*)(l_Lake_Job_zipResultWith___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_2880_, 0, v_other_2872_);
lean_closure_set(v___f_2880_, 1, v_f_2870_);
lean_closure_set(v___f_2880_, 2, v_prio_2873_);
lean_closure_set(v___f_2880_, 3, v___x_2879_);
v___x_2881_ = 1;
v___x_2882_ = lean_task_bind(v_task_2875_, v___f_2880_, v_prio_2873_, v___x_2881_);
v___x_2883_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_2884_ = 0;
if (v_isShared_2878_ == 0)
{
lean_ctor_set(v___x_2877_, 2, v___x_2883_);
lean_ctor_set(v___x_2877_, 1, v_inst_2869_);
lean_ctor_set(v___x_2877_, 0, v___x_2882_);
v___x_2886_ = v___x_2877_;
goto v_reusejp_2885_;
}
else
{
lean_object* v_reuseFailAlloc_2887_; 
v_reuseFailAlloc_2887_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2887_, 0, v___x_2882_);
lean_ctor_set(v_reuseFailAlloc_2887_, 1, v_inst_2869_);
lean_ctor_set(v_reuseFailAlloc_2887_, 2, v___x_2883_);
v___x_2886_ = v_reuseFailAlloc_2887_;
goto v_reusejp_2885_;
}
v_reusejp_2885_:
{
lean_ctor_set_uint8(v___x_2886_, sizeof(void*)*3, v___x_2884_);
return v___x_2886_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipResultWith___boxed(lean_object* v_00_u03b3_2891_, lean_object* v_00_u03b1_2892_, lean_object* v_00_u03b2_2893_, lean_object* v_inst_2894_, lean_object* v_f_2895_, lean_object* v_self_2896_, lean_object* v_other_2897_, lean_object* v_prio_2898_, lean_object* v_sync_2899_){
_start:
{
uint8_t v_sync_boxed_2900_; lean_object* v_res_2901_; 
v_sync_boxed_2900_ = lean_unbox(v_sync_2899_);
v_res_2901_ = l_Lake_Job_zipResultWith(v_00_u03b3_2891_, v_00_u03b1_2892_, v_00_u03b2_2893_, v_inst_2894_, v_f_2895_, v_self_2896_, v_other_2897_, v_prio_2898_, v_sync_boxed_2900_);
return v_res_2901_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipResults___redArg(lean_object* v_f_2902_, lean_object* v_x_2903_, lean_object* v_x_2904_){
_start:
{
lean_object* v___y_2906_; lean_object* v___y_2907_; lean_object* v___y_2908_; lean_object* v___y_2912_; lean_object* v___y_2913_; lean_object* v___y_2914_; lean_object* v_a_2917_; lean_object* v_rb_2918_; 
if (lean_obj_tag(v_x_2903_) == 0)
{
if (lean_obj_tag(v_x_2904_) == 0)
{
lean_object* v_a_2920_; lean_object* v_a_2921_; lean_object* v_a_2922_; lean_object* v_a_2923_; lean_object* v___x_2925_; uint8_t v_isShared_2926_; uint8_t v_isSharedCheck_2932_; 
v_a_2920_ = lean_ctor_get(v_x_2903_, 0);
lean_inc(v_a_2920_);
v_a_2921_ = lean_ctor_get(v_x_2903_, 1);
lean_inc(v_a_2921_);
lean_dec_ref_known(v_x_2903_, 2);
v_a_2922_ = lean_ctor_get(v_x_2904_, 0);
v_a_2923_ = lean_ctor_get(v_x_2904_, 1);
v_isSharedCheck_2932_ = !lean_is_exclusive(v_x_2904_);
if (v_isSharedCheck_2932_ == 0)
{
v___x_2925_ = v_x_2904_;
v_isShared_2926_ = v_isSharedCheck_2932_;
goto v_resetjp_2924_;
}
else
{
lean_inc(v_a_2923_);
lean_inc(v_a_2922_);
lean_dec(v_x_2904_);
v___x_2925_ = lean_box(0);
v_isShared_2926_ = v_isSharedCheck_2932_;
goto v_resetjp_2924_;
}
v_resetjp_2924_:
{
lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2930_; 
v___x_2927_ = lean_apply_2(v_f_2902_, v_a_2920_, v_a_2922_);
v___x_2928_ = l_Lake_JobState_merge(v_a_2921_, v_a_2923_);
if (v_isShared_2926_ == 0)
{
lean_ctor_set(v___x_2925_, 1, v___x_2928_);
lean_ctor_set(v___x_2925_, 0, v___x_2927_);
v___x_2930_ = v___x_2925_;
goto v_reusejp_2929_;
}
else
{
lean_object* v_reuseFailAlloc_2931_; 
v_reuseFailAlloc_2931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2931_, 0, v___x_2927_);
lean_ctor_set(v_reuseFailAlloc_2931_, 1, v___x_2928_);
v___x_2930_ = v_reuseFailAlloc_2931_;
goto v_reusejp_2929_;
}
v_reusejp_2929_:
{
return v___x_2930_;
}
}
}
else
{
lean_object* v_a_2933_; 
lean_dec(v_f_2902_);
v_a_2933_ = lean_ctor_get(v_x_2903_, 1);
lean_inc(v_a_2933_);
lean_dec_ref_known(v_x_2903_, 2);
v_a_2917_ = v_a_2933_;
v_rb_2918_ = v_x_2904_;
goto v___jp_2916_;
}
}
else
{
lean_dec(v_f_2902_);
if (lean_obj_tag(v_x_2903_) == 0)
{
lean_object* v_a_2934_; 
v_a_2934_ = lean_ctor_get(v_x_2903_, 1);
lean_inc(v_a_2934_);
lean_dec_ref_known(v_x_2903_, 2);
v_a_2917_ = v_a_2934_;
v_rb_2918_ = v_x_2904_;
goto v___jp_2916_;
}
else
{
lean_object* v_a_2935_; lean_object* v___x_2936_; 
v_a_2935_ = lean_ctor_get(v_x_2903_, 1);
lean_inc(v_a_2935_);
lean_dec_ref_known(v_x_2903_, 2);
v___x_2936_ = lean_unsigned_to_nat(0u);
v___y_2912_ = v___x_2936_;
v___y_2913_ = v_x_2904_;
v___y_2914_ = v_a_2935_;
goto v___jp_2911_;
}
}
v___jp_2905_:
{
lean_object* v___x_2909_; lean_object* v___x_2910_; 
v___x_2909_ = l_Lake_JobState_merge(v___y_2907_, v___y_2908_);
v___x_2910_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2910_, 0, v___y_2906_);
lean_ctor_set(v___x_2910_, 1, v___x_2909_);
return v___x_2910_;
}
v___jp_2911_:
{
lean_object* v_a_2915_; 
v_a_2915_ = lean_ctor_get(v___y_2913_, 1);
lean_inc(v_a_2915_);
lean_dec_ref(v___y_2913_);
v___y_2906_ = v___y_2912_;
v___y_2907_ = v___y_2914_;
v___y_2908_ = v_a_2915_;
goto v___jp_2905_;
}
v___jp_2916_:
{
lean_object* v___x_2919_; 
v___x_2919_ = lean_unsigned_to_nat(0u);
v___y_2912_ = v___x_2919_;
v___y_2913_ = v_rb_2918_;
v___y_2914_ = v_a_2917_;
goto v___jp_2911_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipResults(lean_object* v_00_u03b1_2937_, lean_object* v_00_u03b2_2938_, lean_object* v_00_u03b3_2939_, lean_object* v_f_2940_, lean_object* v_x_2941_, lean_object* v_x_2942_){
_start:
{
lean_object* v___y_2944_; lean_object* v___y_2945_; lean_object* v___y_2946_; lean_object* v___y_2950_; lean_object* v___y_2951_; lean_object* v___y_2952_; lean_object* v_a_2955_; lean_object* v_rb_2956_; 
if (lean_obj_tag(v_x_2941_) == 0)
{
if (lean_obj_tag(v_x_2942_) == 0)
{
lean_object* v_a_2958_; lean_object* v_a_2959_; lean_object* v_a_2960_; lean_object* v_a_2961_; lean_object* v___x_2963_; uint8_t v_isShared_2964_; uint8_t v_isSharedCheck_2970_; 
v_a_2958_ = lean_ctor_get(v_x_2941_, 0);
lean_inc(v_a_2958_);
v_a_2959_ = lean_ctor_get(v_x_2941_, 1);
lean_inc(v_a_2959_);
lean_dec_ref_known(v_x_2941_, 2);
v_a_2960_ = lean_ctor_get(v_x_2942_, 0);
v_a_2961_ = lean_ctor_get(v_x_2942_, 1);
v_isSharedCheck_2970_ = !lean_is_exclusive(v_x_2942_);
if (v_isSharedCheck_2970_ == 0)
{
v___x_2963_ = v_x_2942_;
v_isShared_2964_ = v_isSharedCheck_2970_;
goto v_resetjp_2962_;
}
else
{
lean_inc(v_a_2961_);
lean_inc(v_a_2960_);
lean_dec(v_x_2942_);
v___x_2963_ = lean_box(0);
v_isShared_2964_ = v_isSharedCheck_2970_;
goto v_resetjp_2962_;
}
v_resetjp_2962_:
{
lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v___x_2968_; 
v___x_2965_ = lean_apply_2(v_f_2940_, v_a_2958_, v_a_2960_);
v___x_2966_ = l_Lake_JobState_merge(v_a_2959_, v_a_2961_);
if (v_isShared_2964_ == 0)
{
lean_ctor_set(v___x_2963_, 1, v___x_2966_);
lean_ctor_set(v___x_2963_, 0, v___x_2965_);
v___x_2968_ = v___x_2963_;
goto v_reusejp_2967_;
}
else
{
lean_object* v_reuseFailAlloc_2969_; 
v_reuseFailAlloc_2969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2969_, 0, v___x_2965_);
lean_ctor_set(v_reuseFailAlloc_2969_, 1, v___x_2966_);
v___x_2968_ = v_reuseFailAlloc_2969_;
goto v_reusejp_2967_;
}
v_reusejp_2967_:
{
return v___x_2968_;
}
}
}
else
{
lean_object* v_a_2971_; 
lean_dec(v_f_2940_);
v_a_2971_ = lean_ctor_get(v_x_2941_, 1);
lean_inc(v_a_2971_);
lean_dec_ref_known(v_x_2941_, 2);
v_a_2955_ = v_a_2971_;
v_rb_2956_ = v_x_2942_;
goto v___jp_2954_;
}
}
else
{
lean_dec(v_f_2940_);
if (lean_obj_tag(v_x_2941_) == 0)
{
lean_object* v_a_2972_; 
v_a_2972_ = lean_ctor_get(v_x_2941_, 1);
lean_inc(v_a_2972_);
lean_dec_ref_known(v_x_2941_, 2);
v_a_2955_ = v_a_2972_;
v_rb_2956_ = v_x_2942_;
goto v___jp_2954_;
}
else
{
lean_object* v_a_2973_; lean_object* v___x_2974_; 
v_a_2973_ = lean_ctor_get(v_x_2941_, 1);
lean_inc(v_a_2973_);
lean_dec_ref_known(v_x_2941_, 2);
v___x_2974_ = lean_unsigned_to_nat(0u);
v___y_2950_ = v___x_2974_;
v___y_2951_ = v_x_2942_;
v___y_2952_ = v_a_2973_;
goto v___jp_2949_;
}
}
v___jp_2943_:
{
lean_object* v___x_2947_; lean_object* v___x_2948_; 
v___x_2947_ = l_Lake_JobState_merge(v___y_2945_, v___y_2946_);
v___x_2948_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2948_, 0, v___y_2944_);
lean_ctor_set(v___x_2948_, 1, v___x_2947_);
return v___x_2948_;
}
v___jp_2949_:
{
lean_object* v_a_2953_; 
v_a_2953_ = lean_ctor_get(v___y_2951_, 1);
lean_inc(v_a_2953_);
lean_dec_ref(v___y_2951_);
v___y_2944_ = v___y_2950_;
v___y_2945_ = v___y_2952_;
v___y_2946_ = v_a_2953_;
goto v___jp_2943_;
}
v___jp_2954_:
{
lean_object* v___x_2957_; 
v___x_2957_ = lean_unsigned_to_nat(0u);
v___y_2950_ = v___x_2957_;
v___y_2951_ = v_rb_2956_;
v___y_2952_ = v_a_2955_;
goto v___jp_2949_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___redArg___lam__0(lean_object* v_rx_2975_, lean_object* v_f_2976_, lean_object* v_ry_2977_){
_start:
{
lean_object* v___y_2979_; lean_object* v___y_2980_; lean_object* v___y_2981_; lean_object* v___y_2985_; lean_object* v___y_2986_; lean_object* v___y_2987_; lean_object* v_a_2990_; 
if (lean_obj_tag(v_rx_2975_) == 0)
{
if (lean_obj_tag(v_ry_2977_) == 0)
{
lean_object* v_a_2992_; lean_object* v_a_2993_; lean_object* v_a_2994_; lean_object* v_a_2995_; lean_object* v___x_2997_; uint8_t v_isShared_2998_; uint8_t v_isSharedCheck_3004_; 
v_a_2992_ = lean_ctor_get(v_rx_2975_, 0);
lean_inc(v_a_2992_);
v_a_2993_ = lean_ctor_get(v_rx_2975_, 1);
lean_inc(v_a_2993_);
lean_dec_ref_known(v_rx_2975_, 2);
v_a_2994_ = lean_ctor_get(v_ry_2977_, 0);
v_a_2995_ = lean_ctor_get(v_ry_2977_, 1);
v_isSharedCheck_3004_ = !lean_is_exclusive(v_ry_2977_);
if (v_isSharedCheck_3004_ == 0)
{
v___x_2997_ = v_ry_2977_;
v_isShared_2998_ = v_isSharedCheck_3004_;
goto v_resetjp_2996_;
}
else
{
lean_inc(v_a_2995_);
lean_inc(v_a_2994_);
lean_dec(v_ry_2977_);
v___x_2997_ = lean_box(0);
v_isShared_2998_ = v_isSharedCheck_3004_;
goto v_resetjp_2996_;
}
v_resetjp_2996_:
{
lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3002_; 
v___x_2999_ = lean_apply_2(v_f_2976_, v_a_2992_, v_a_2994_);
v___x_3000_ = l_Lake_JobState_merge(v_a_2993_, v_a_2995_);
if (v_isShared_2998_ == 0)
{
lean_ctor_set(v___x_2997_, 1, v___x_3000_);
lean_ctor_set(v___x_2997_, 0, v___x_2999_);
v___x_3002_ = v___x_2997_;
goto v_reusejp_3001_;
}
else
{
lean_object* v_reuseFailAlloc_3003_; 
v_reuseFailAlloc_3003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3003_, 0, v___x_2999_);
lean_ctor_set(v_reuseFailAlloc_3003_, 1, v___x_3000_);
v___x_3002_ = v_reuseFailAlloc_3003_;
goto v_reusejp_3001_;
}
v_reusejp_3001_:
{
return v___x_3002_;
}
}
}
else
{
lean_object* v_a_3005_; 
lean_dec(v_f_2976_);
v_a_3005_ = lean_ctor_get(v_rx_2975_, 1);
lean_inc(v_a_3005_);
lean_dec_ref_known(v_rx_2975_, 2);
v_a_2990_ = v_a_3005_;
goto v___jp_2989_;
}
}
else
{
lean_dec(v_f_2976_);
if (lean_obj_tag(v_rx_2975_) == 0)
{
lean_object* v_a_3006_; 
v_a_3006_ = lean_ctor_get(v_rx_2975_, 1);
lean_inc(v_a_3006_);
lean_dec_ref_known(v_rx_2975_, 2);
v_a_2990_ = v_a_3006_;
goto v___jp_2989_;
}
else
{
lean_object* v_a_3007_; lean_object* v___x_3008_; 
v_a_3007_ = lean_ctor_get(v_rx_2975_, 1);
lean_inc(v_a_3007_);
lean_dec_ref_known(v_rx_2975_, 2);
v___x_3008_ = lean_unsigned_to_nat(0u);
v___y_2985_ = v_ry_2977_;
v___y_2986_ = v___x_3008_;
v___y_2987_ = v_a_3007_;
goto v___jp_2984_;
}
}
v___jp_2978_:
{
lean_object* v___x_2982_; lean_object* v___x_2983_; 
v___x_2982_ = l_Lake_JobState_merge(v___y_2980_, v___y_2981_);
v___x_2983_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2983_, 0, v___y_2979_);
lean_ctor_set(v___x_2983_, 1, v___x_2982_);
return v___x_2983_;
}
v___jp_2984_:
{
lean_object* v_a_2988_; 
v_a_2988_ = lean_ctor_get(v___y_2985_, 1);
lean_inc(v_a_2988_);
lean_dec_ref(v___y_2985_);
v___y_2979_ = v___y_2986_;
v___y_2980_ = v___y_2987_;
v___y_2981_ = v_a_2988_;
goto v___jp_2978_;
}
v___jp_2989_:
{
lean_object* v___x_2991_; 
v___x_2991_ = lean_unsigned_to_nat(0u);
v___y_2985_ = v_ry_2977_;
v___y_2986_ = v___x_2991_;
v___y_2987_ = v_a_2990_;
goto v___jp_2984_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___redArg___lam__1(lean_object* v_other_3009_, lean_object* v_f_3010_, lean_object* v_prio_3011_, uint8_t v_sync_3012_, lean_object* v_rx_3013_){
_start:
{
lean_object* v_task_3014_; lean_object* v___f_3015_; lean_object* v___x_3016_; 
v_task_3014_ = lean_ctor_get(v_other_3009_, 0);
lean_inc_ref(v_task_3014_);
lean_dec_ref(v_other_3009_);
v___f_3015_ = lean_alloc_closure((void*)(l_Lake_Job_zipWith___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3015_, 0, v_rx_3013_);
lean_closure_set(v___f_3015_, 1, v_f_3010_);
v___x_3016_ = lean_task_map(v___f_3015_, v_task_3014_, v_prio_3011_, v_sync_3012_);
return v___x_3016_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___redArg___lam__1___boxed(lean_object* v_other_3017_, lean_object* v_f_3018_, lean_object* v_prio_3019_, lean_object* v_sync_3020_, lean_object* v_rx_3021_){
_start:
{
uint8_t v_sync_boxed_3022_; lean_object* v_res_3023_; 
v_sync_boxed_3022_ = lean_unbox(v_sync_3020_);
v_res_3023_ = l_Lake_Job_zipWith___redArg___lam__1(v_other_3017_, v_f_3018_, v_prio_3019_, v_sync_boxed_3022_, v_rx_3021_);
return v_res_3023_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___redArg(lean_object* v_inst_3024_, lean_object* v_f_3025_, lean_object* v_self_3026_, lean_object* v_other_3027_, lean_object* v_prio_3028_, uint8_t v_sync_3029_){
_start:
{
lean_object* v_task_3030_; lean_object* v___x_3032_; uint8_t v_isShared_3033_; uint8_t v_isSharedCheck_3043_; 
v_task_3030_ = lean_ctor_get(v_self_3026_, 0);
v_isSharedCheck_3043_ = !lean_is_exclusive(v_self_3026_);
if (v_isSharedCheck_3043_ == 0)
{
lean_object* v_unused_3044_; lean_object* v_unused_3045_; 
v_unused_3044_ = lean_ctor_get(v_self_3026_, 2);
lean_dec(v_unused_3044_);
v_unused_3045_ = lean_ctor_get(v_self_3026_, 1);
lean_dec(v_unused_3045_);
v___x_3032_ = v_self_3026_;
v_isShared_3033_ = v_isSharedCheck_3043_;
goto v_resetjp_3031_;
}
else
{
lean_inc(v_task_3030_);
lean_dec(v_self_3026_);
v___x_3032_ = lean_box(0);
v_isShared_3033_ = v_isSharedCheck_3043_;
goto v_resetjp_3031_;
}
v_resetjp_3031_:
{
lean_object* v___x_3034_; lean_object* v___f_3035_; uint8_t v___x_3036_; lean_object* v___x_3037_; lean_object* v___x_3038_; uint8_t v___x_3039_; lean_object* v___x_3041_; 
v___x_3034_ = lean_box(v_sync_3029_);
lean_inc(v_prio_3028_);
v___f_3035_ = lean_alloc_closure((void*)(l_Lake_Job_zipWith___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_3035_, 0, v_other_3027_);
lean_closure_set(v___f_3035_, 1, v_f_3025_);
lean_closure_set(v___f_3035_, 2, v_prio_3028_);
lean_closure_set(v___f_3035_, 3, v___x_3034_);
v___x_3036_ = 1;
v___x_3037_ = lean_task_bind(v_task_3030_, v___f_3035_, v_prio_3028_, v___x_3036_);
v___x_3038_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_3039_ = 0;
if (v_isShared_3033_ == 0)
{
lean_ctor_set(v___x_3032_, 2, v___x_3038_);
lean_ctor_set(v___x_3032_, 1, v_inst_3024_);
lean_ctor_set(v___x_3032_, 0, v___x_3037_);
v___x_3041_ = v___x_3032_;
goto v_reusejp_3040_;
}
else
{
lean_object* v_reuseFailAlloc_3042_; 
v_reuseFailAlloc_3042_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3042_, 0, v___x_3037_);
lean_ctor_set(v_reuseFailAlloc_3042_, 1, v_inst_3024_);
lean_ctor_set(v_reuseFailAlloc_3042_, 2, v___x_3038_);
v___x_3041_ = v_reuseFailAlloc_3042_;
goto v_reusejp_3040_;
}
v_reusejp_3040_:
{
lean_ctor_set_uint8(v___x_3041_, sizeof(void*)*3, v___x_3039_);
return v___x_3041_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___redArg___boxed(lean_object* v_inst_3046_, lean_object* v_f_3047_, lean_object* v_self_3048_, lean_object* v_other_3049_, lean_object* v_prio_3050_, lean_object* v_sync_3051_){
_start:
{
uint8_t v_sync_boxed_3052_; lean_object* v_res_3053_; 
v_sync_boxed_3052_ = lean_unbox(v_sync_3051_);
v_res_3053_ = l_Lake_Job_zipWith___redArg(v_inst_3046_, v_f_3047_, v_self_3048_, v_other_3049_, v_prio_3050_, v_sync_boxed_3052_);
return v_res_3053_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___lam__0(lean_object* v_rx_3054_, lean_object* v_f_3055_, lean_object* v_ry_3056_){
_start:
{
lean_object* v___y_3058_; lean_object* v___y_3059_; lean_object* v___y_3060_; lean_object* v___y_3064_; lean_object* v___y_3065_; lean_object* v___y_3066_; lean_object* v_a_3069_; lean_object* v_rb_3070_; 
if (lean_obj_tag(v_rx_3054_) == 0)
{
if (lean_obj_tag(v_ry_3056_) == 0)
{
lean_object* v_a_3072_; lean_object* v_a_3073_; lean_object* v_a_3074_; lean_object* v_a_3075_; lean_object* v___x_3077_; uint8_t v_isShared_3078_; uint8_t v_isSharedCheck_3084_; 
v_a_3072_ = lean_ctor_get(v_rx_3054_, 0);
lean_inc(v_a_3072_);
v_a_3073_ = lean_ctor_get(v_rx_3054_, 1);
lean_inc(v_a_3073_);
lean_dec_ref_known(v_rx_3054_, 2);
v_a_3074_ = lean_ctor_get(v_ry_3056_, 0);
v_a_3075_ = lean_ctor_get(v_ry_3056_, 1);
v_isSharedCheck_3084_ = !lean_is_exclusive(v_ry_3056_);
if (v_isSharedCheck_3084_ == 0)
{
v___x_3077_ = v_ry_3056_;
v_isShared_3078_ = v_isSharedCheck_3084_;
goto v_resetjp_3076_;
}
else
{
lean_inc(v_a_3075_);
lean_inc(v_a_3074_);
lean_dec(v_ry_3056_);
v___x_3077_ = lean_box(0);
v_isShared_3078_ = v_isSharedCheck_3084_;
goto v_resetjp_3076_;
}
v_resetjp_3076_:
{
lean_object* v___x_3079_; lean_object* v___x_3080_; lean_object* v___x_3082_; 
v___x_3079_ = lean_apply_2(v_f_3055_, v_a_3072_, v_a_3074_);
v___x_3080_ = l_Lake_JobState_merge(v_a_3073_, v_a_3075_);
if (v_isShared_3078_ == 0)
{
lean_ctor_set(v___x_3077_, 1, v___x_3080_);
lean_ctor_set(v___x_3077_, 0, v___x_3079_);
v___x_3082_ = v___x_3077_;
goto v_reusejp_3081_;
}
else
{
lean_object* v_reuseFailAlloc_3083_; 
v_reuseFailAlloc_3083_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3083_, 0, v___x_3079_);
lean_ctor_set(v_reuseFailAlloc_3083_, 1, v___x_3080_);
v___x_3082_ = v_reuseFailAlloc_3083_;
goto v_reusejp_3081_;
}
v_reusejp_3081_:
{
return v___x_3082_;
}
}
}
else
{
lean_object* v_a_3085_; 
lean_dec(v_f_3055_);
v_a_3085_ = lean_ctor_get(v_rx_3054_, 1);
lean_inc(v_a_3085_);
lean_dec_ref_known(v_rx_3054_, 2);
v_a_3069_ = v_a_3085_;
v_rb_3070_ = v_ry_3056_;
goto v___jp_3068_;
}
}
else
{
lean_dec(v_f_3055_);
if (lean_obj_tag(v_rx_3054_) == 0)
{
lean_object* v_a_3086_; 
v_a_3086_ = lean_ctor_get(v_rx_3054_, 1);
lean_inc(v_a_3086_);
lean_dec_ref_known(v_rx_3054_, 2);
v_a_3069_ = v_a_3086_;
v_rb_3070_ = v_ry_3056_;
goto v___jp_3068_;
}
else
{
lean_object* v_a_3087_; lean_object* v___x_3088_; 
v_a_3087_ = lean_ctor_get(v_rx_3054_, 1);
lean_inc(v_a_3087_);
lean_dec_ref_known(v_rx_3054_, 2);
v___x_3088_ = lean_unsigned_to_nat(0u);
v___y_3064_ = v_ry_3056_;
v___y_3065_ = v___x_3088_;
v___y_3066_ = v_a_3087_;
goto v___jp_3063_;
}
}
v___jp_3057_:
{
lean_object* v___x_3061_; lean_object* v___x_3062_; 
v___x_3061_ = l_Lake_JobState_merge(v___y_3059_, v___y_3060_);
v___x_3062_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3062_, 0, v___y_3058_);
lean_ctor_set(v___x_3062_, 1, v___x_3061_);
return v___x_3062_;
}
v___jp_3063_:
{
lean_object* v_a_3067_; 
v_a_3067_ = lean_ctor_get(v___y_3064_, 1);
lean_inc(v_a_3067_);
lean_dec_ref(v___y_3064_);
v___y_3058_ = v___y_3065_;
v___y_3059_ = v___y_3066_;
v___y_3060_ = v_a_3067_;
goto v___jp_3057_;
}
v___jp_3068_:
{
lean_object* v___x_3071_; 
v___x_3071_ = lean_unsigned_to_nat(0u);
v___y_3064_ = v_rb_3070_;
v___y_3065_ = v___x_3071_;
v___y_3066_ = v_a_3069_;
goto v___jp_3063_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___lam__1(lean_object* v_other_3089_, lean_object* v_f_3090_, lean_object* v_prio_3091_, uint8_t v_sync_3092_, lean_object* v_rx_3093_){
_start:
{
lean_object* v_task_3094_; lean_object* v___f_3095_; lean_object* v___x_3096_; 
v_task_3094_ = lean_ctor_get(v_other_3089_, 0);
lean_inc_ref(v_task_3094_);
lean_dec_ref(v_other_3089_);
v___f_3095_ = lean_alloc_closure((void*)(l_Lake_Job_zipWith___lam__0), 3, 2);
lean_closure_set(v___f_3095_, 0, v_rx_3093_);
lean_closure_set(v___f_3095_, 1, v_f_3090_);
v___x_3096_ = lean_task_map(v___f_3095_, v_task_3094_, v_prio_3091_, v_sync_3092_);
return v___x_3096_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___lam__1___boxed(lean_object* v_other_3097_, lean_object* v_f_3098_, lean_object* v_prio_3099_, lean_object* v_sync_3100_, lean_object* v_rx_3101_){
_start:
{
uint8_t v_sync_boxed_3102_; lean_object* v_res_3103_; 
v_sync_boxed_3102_ = lean_unbox(v_sync_3100_);
v_res_3103_ = l_Lake_Job_zipWith___lam__1(v_other_3097_, v_f_3098_, v_prio_3099_, v_sync_boxed_3102_, v_rx_3101_);
return v_res_3103_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWith(lean_object* v_00_u03b3_3104_, lean_object* v_00_u03b1_3105_, lean_object* v_00_u03b2_3106_, lean_object* v_inst_3107_, lean_object* v_f_3108_, lean_object* v_self_3109_, lean_object* v_other_3110_, lean_object* v_prio_3111_, uint8_t v_sync_3112_){
_start:
{
lean_object* v_task_3113_; lean_object* v___x_3115_; uint8_t v_isShared_3116_; uint8_t v_isSharedCheck_3126_; 
v_task_3113_ = lean_ctor_get(v_self_3109_, 0);
v_isSharedCheck_3126_ = !lean_is_exclusive(v_self_3109_);
if (v_isSharedCheck_3126_ == 0)
{
lean_object* v_unused_3127_; lean_object* v_unused_3128_; 
v_unused_3127_ = lean_ctor_get(v_self_3109_, 2);
lean_dec(v_unused_3127_);
v_unused_3128_ = lean_ctor_get(v_self_3109_, 1);
lean_dec(v_unused_3128_);
v___x_3115_ = v_self_3109_;
v_isShared_3116_ = v_isSharedCheck_3126_;
goto v_resetjp_3114_;
}
else
{
lean_inc(v_task_3113_);
lean_dec(v_self_3109_);
v___x_3115_ = lean_box(0);
v_isShared_3116_ = v_isSharedCheck_3126_;
goto v_resetjp_3114_;
}
v_resetjp_3114_:
{
lean_object* v___x_3117_; lean_object* v___f_3118_; uint8_t v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; uint8_t v___x_3122_; lean_object* v___x_3124_; 
v___x_3117_ = lean_box(v_sync_3112_);
lean_inc(v_prio_3111_);
v___f_3118_ = lean_alloc_closure((void*)(l_Lake_Job_zipWith___lam__1___boxed), 5, 4);
lean_closure_set(v___f_3118_, 0, v_other_3110_);
lean_closure_set(v___f_3118_, 1, v_f_3108_);
lean_closure_set(v___f_3118_, 2, v_prio_3111_);
lean_closure_set(v___f_3118_, 3, v___x_3117_);
v___x_3119_ = 1;
v___x_3120_ = lean_task_bind(v_task_3113_, v___f_3118_, v_prio_3111_, v___x_3119_);
v___x_3121_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_3122_ = 0;
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 2, v___x_3121_);
lean_ctor_set(v___x_3115_, 1, v_inst_3107_);
lean_ctor_set(v___x_3115_, 0, v___x_3120_);
v___x_3124_ = v___x_3115_;
goto v_reusejp_3123_;
}
else
{
lean_object* v_reuseFailAlloc_3125_; 
v_reuseFailAlloc_3125_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3125_, 0, v___x_3120_);
lean_ctor_set(v_reuseFailAlloc_3125_, 1, v_inst_3107_);
lean_ctor_set(v_reuseFailAlloc_3125_, 2, v___x_3121_);
v___x_3124_ = v_reuseFailAlloc_3125_;
goto v_reusejp_3123_;
}
v_reusejp_3123_:
{
lean_ctor_set_uint8(v___x_3124_, sizeof(void*)*3, v___x_3122_);
return v___x_3124_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWith___boxed(lean_object* v_00_u03b3_3129_, lean_object* v_00_u03b1_3130_, lean_object* v_00_u03b2_3131_, lean_object* v_inst_3132_, lean_object* v_f_3133_, lean_object* v_self_3134_, lean_object* v_other_3135_, lean_object* v_prio_3136_, lean_object* v_sync_3137_){
_start:
{
uint8_t v_sync_boxed_3138_; lean_object* v_res_3139_; 
v_sync_boxed_3138_ = lean_unbox(v_sync_3137_);
v_res_3139_ = l_Lake_Job_zipWith(v_00_u03b3_3129_, v_00_u03b1_3130_, v_00_u03b2_3131_, v_inst_3132_, v_f_3133_, v_self_3134_, v_other_3135_, v_prio_3136_, v_sync_boxed_3138_);
return v_res_3139_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_add___redArg___lam__0(lean_object* v_rx_3140_, lean_object* v_ry_3141_){
_start:
{
lean_object* v___y_3143_; lean_object* v___y_3144_; lean_object* v___y_3145_; lean_object* v___y_3169_; lean_object* v___y_3170_; lean_object* v___y_3171_; lean_object* v_a_3174_; 
if (lean_obj_tag(v_rx_3140_) == 0)
{
if (lean_obj_tag(v_ry_3141_) == 0)
{
lean_object* v_a_3176_; lean_object* v_a_3177_; lean_object* v_a_3178_; lean_object* v___x_3180_; uint8_t v_isShared_3181_; uint8_t v_isSharedCheck_3206_; 
v_a_3176_ = lean_ctor_get(v_rx_3140_, 0);
lean_inc(v_a_3176_);
v_a_3177_ = lean_ctor_get(v_rx_3140_, 1);
lean_inc(v_a_3177_);
lean_dec_ref_known(v_rx_3140_, 2);
v_a_3178_ = lean_ctor_get(v_ry_3141_, 1);
v_isSharedCheck_3206_ = !lean_is_exclusive(v_ry_3141_);
if (v_isSharedCheck_3206_ == 0)
{
lean_object* v_unused_3207_; 
v_unused_3207_ = lean_ctor_get(v_ry_3141_, 0);
lean_dec(v_unused_3207_);
v___x_3180_ = v_ry_3141_;
v_isShared_3181_ = v_isSharedCheck_3206_;
goto v_resetjp_3179_;
}
else
{
lean_inc(v_a_3178_);
lean_dec(v_ry_3141_);
v___x_3180_ = lean_box(0);
v_isShared_3181_ = v_isSharedCheck_3206_;
goto v_resetjp_3179_;
}
v_resetjp_3179_:
{
lean_object* v___x_3182_; lean_object* v_log_3183_; uint8_t v_action_3184_; uint8_t v_wantsRebuild_3185_; uint8_t v_canceled_3186_; lean_object* v_buildTime_3187_; lean_object* v_slotPrio_3188_; lean_object* v_slotWait_3189_; uint8_t v_built_3190_; lean_object* v_trace_3191_; lean_object* v___x_3193_; uint8_t v_isShared_3194_; uint8_t v_isSharedCheck_3201_; 
lean_inc(v_a_3177_);
v___x_3182_ = l_Lake_JobState_merge(v_a_3177_, v_a_3178_);
v_log_3183_ = lean_ctor_get(v___x_3182_, 0);
lean_inc_ref(v_log_3183_);
v_action_3184_ = lean_ctor_get_uint8(v___x_3182_, sizeof(void*)*5);
v_wantsRebuild_3185_ = lean_ctor_get_uint8(v___x_3182_, sizeof(void*)*5 + 1);
v_canceled_3186_ = lean_ctor_get_uint8(v___x_3182_, sizeof(void*)*5 + 2);
v_buildTime_3187_ = lean_ctor_get(v___x_3182_, 2);
lean_inc(v_buildTime_3187_);
v_slotPrio_3188_ = lean_ctor_get(v___x_3182_, 3);
lean_inc(v_slotPrio_3188_);
v_slotWait_3189_ = lean_ctor_get(v___x_3182_, 4);
lean_inc(v_slotWait_3189_);
v_built_3190_ = lean_ctor_get_uint8(v___x_3182_, sizeof(void*)*5 + 3);
lean_dec_ref(v___x_3182_);
v_trace_3191_ = lean_ctor_get(v_a_3177_, 1);
v_isSharedCheck_3201_ = !lean_is_exclusive(v_a_3177_);
if (v_isSharedCheck_3201_ == 0)
{
lean_object* v_unused_3202_; lean_object* v_unused_3203_; lean_object* v_unused_3204_; lean_object* v_unused_3205_; 
v_unused_3202_ = lean_ctor_get(v_a_3177_, 4);
lean_dec(v_unused_3202_);
v_unused_3203_ = lean_ctor_get(v_a_3177_, 3);
lean_dec(v_unused_3203_);
v_unused_3204_ = lean_ctor_get(v_a_3177_, 2);
lean_dec(v_unused_3204_);
v_unused_3205_ = lean_ctor_get(v_a_3177_, 0);
lean_dec(v_unused_3205_);
v___x_3193_ = v_a_3177_;
v_isShared_3194_ = v_isSharedCheck_3201_;
goto v_resetjp_3192_;
}
else
{
lean_inc(v_trace_3191_);
lean_dec(v_a_3177_);
v___x_3193_ = lean_box(0);
v_isShared_3194_ = v_isSharedCheck_3201_;
goto v_resetjp_3192_;
}
v_resetjp_3192_:
{
lean_object* v___x_3196_; 
if (v_isShared_3194_ == 0)
{
lean_ctor_set(v___x_3193_, 4, v_slotWait_3189_);
lean_ctor_set(v___x_3193_, 3, v_slotPrio_3188_);
lean_ctor_set(v___x_3193_, 2, v_buildTime_3187_);
lean_ctor_set(v___x_3193_, 0, v_log_3183_);
v___x_3196_ = v___x_3193_;
goto v_reusejp_3195_;
}
else
{
lean_object* v_reuseFailAlloc_3200_; 
v_reuseFailAlloc_3200_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3200_, 0, v_log_3183_);
lean_ctor_set(v_reuseFailAlloc_3200_, 1, v_trace_3191_);
lean_ctor_set(v_reuseFailAlloc_3200_, 2, v_buildTime_3187_);
lean_ctor_set(v_reuseFailAlloc_3200_, 3, v_slotPrio_3188_);
lean_ctor_set(v_reuseFailAlloc_3200_, 4, v_slotWait_3189_);
v___x_3196_ = v_reuseFailAlloc_3200_;
goto v_reusejp_3195_;
}
v_reusejp_3195_:
{
lean_object* v___x_3198_; 
lean_ctor_set_uint8(v___x_3196_, sizeof(void*)*5, v_action_3184_);
lean_ctor_set_uint8(v___x_3196_, sizeof(void*)*5 + 1, v_wantsRebuild_3185_);
lean_ctor_set_uint8(v___x_3196_, sizeof(void*)*5 + 2, v_canceled_3186_);
lean_ctor_set_uint8(v___x_3196_, sizeof(void*)*5 + 3, v_built_3190_);
if (v_isShared_3181_ == 0)
{
lean_ctor_set(v___x_3180_, 1, v___x_3196_);
lean_ctor_set(v___x_3180_, 0, v_a_3176_);
v___x_3198_ = v___x_3180_;
goto v_reusejp_3197_;
}
else
{
lean_object* v_reuseFailAlloc_3199_; 
v_reuseFailAlloc_3199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3199_, 0, v_a_3176_);
lean_ctor_set(v_reuseFailAlloc_3199_, 1, v___x_3196_);
v___x_3198_ = v_reuseFailAlloc_3199_;
goto v_reusejp_3197_;
}
v_reusejp_3197_:
{
return v___x_3198_;
}
}
}
}
}
else
{
lean_object* v_a_3208_; 
v_a_3208_ = lean_ctor_get(v_rx_3140_, 1);
lean_inc(v_a_3208_);
lean_dec_ref_known(v_rx_3140_, 2);
v_a_3174_ = v_a_3208_;
goto v___jp_3173_;
}
}
else
{
if (lean_obj_tag(v_rx_3140_) == 0)
{
lean_object* v_a_3209_; 
v_a_3209_ = lean_ctor_get(v_rx_3140_, 1);
lean_inc(v_a_3209_);
lean_dec_ref_known(v_rx_3140_, 2);
v_a_3174_ = v_a_3209_;
goto v___jp_3173_;
}
else
{
lean_object* v_a_3210_; lean_object* v___x_3211_; 
v_a_3210_ = lean_ctor_get(v_rx_3140_, 1);
lean_inc(v_a_3210_);
lean_dec_ref_known(v_rx_3140_, 2);
v___x_3211_ = lean_unsigned_to_nat(0u);
v___y_3169_ = v___x_3211_;
v___y_3170_ = v_ry_3141_;
v___y_3171_ = v_a_3210_;
goto v___jp_3168_;
}
}
v___jp_3142_:
{
lean_object* v___x_3146_; lean_object* v_log_3147_; uint8_t v_action_3148_; uint8_t v_wantsRebuild_3149_; uint8_t v_canceled_3150_; lean_object* v_buildTime_3151_; lean_object* v_slotPrio_3152_; lean_object* v_slotWait_3153_; uint8_t v_built_3154_; lean_object* v_trace_3155_; lean_object* v___x_3157_; uint8_t v_isShared_3158_; uint8_t v_isSharedCheck_3163_; 
lean_inc_ref(v___y_3144_);
v___x_3146_ = l_Lake_JobState_merge(v___y_3144_, v___y_3145_);
v_log_3147_ = lean_ctor_get(v___x_3146_, 0);
lean_inc_ref(v_log_3147_);
v_action_3148_ = lean_ctor_get_uint8(v___x_3146_, sizeof(void*)*5);
v_wantsRebuild_3149_ = lean_ctor_get_uint8(v___x_3146_, sizeof(void*)*5 + 1);
v_canceled_3150_ = lean_ctor_get_uint8(v___x_3146_, sizeof(void*)*5 + 2);
v_buildTime_3151_ = lean_ctor_get(v___x_3146_, 2);
lean_inc(v_buildTime_3151_);
v_slotPrio_3152_ = lean_ctor_get(v___x_3146_, 3);
lean_inc(v_slotPrio_3152_);
v_slotWait_3153_ = lean_ctor_get(v___x_3146_, 4);
lean_inc(v_slotWait_3153_);
v_built_3154_ = lean_ctor_get_uint8(v___x_3146_, sizeof(void*)*5 + 3);
lean_dec_ref(v___x_3146_);
v_trace_3155_ = lean_ctor_get(v___y_3144_, 1);
v_isSharedCheck_3163_ = !lean_is_exclusive(v___y_3144_);
if (v_isSharedCheck_3163_ == 0)
{
lean_object* v_unused_3164_; lean_object* v_unused_3165_; lean_object* v_unused_3166_; lean_object* v_unused_3167_; 
v_unused_3164_ = lean_ctor_get(v___y_3144_, 4);
lean_dec(v_unused_3164_);
v_unused_3165_ = lean_ctor_get(v___y_3144_, 3);
lean_dec(v_unused_3165_);
v_unused_3166_ = lean_ctor_get(v___y_3144_, 2);
lean_dec(v_unused_3166_);
v_unused_3167_ = lean_ctor_get(v___y_3144_, 0);
lean_dec(v_unused_3167_);
v___x_3157_ = v___y_3144_;
v_isShared_3158_ = v_isSharedCheck_3163_;
goto v_resetjp_3156_;
}
else
{
lean_inc(v_trace_3155_);
lean_dec(v___y_3144_);
v___x_3157_ = lean_box(0);
v_isShared_3158_ = v_isSharedCheck_3163_;
goto v_resetjp_3156_;
}
v_resetjp_3156_:
{
lean_object* v___x_3160_; 
if (v_isShared_3158_ == 0)
{
lean_ctor_set(v___x_3157_, 4, v_slotWait_3153_);
lean_ctor_set(v___x_3157_, 3, v_slotPrio_3152_);
lean_ctor_set(v___x_3157_, 2, v_buildTime_3151_);
lean_ctor_set(v___x_3157_, 0, v_log_3147_);
v___x_3160_ = v___x_3157_;
goto v_reusejp_3159_;
}
else
{
lean_object* v_reuseFailAlloc_3162_; 
v_reuseFailAlloc_3162_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3162_, 0, v_log_3147_);
lean_ctor_set(v_reuseFailAlloc_3162_, 1, v_trace_3155_);
lean_ctor_set(v_reuseFailAlloc_3162_, 2, v_buildTime_3151_);
lean_ctor_set(v_reuseFailAlloc_3162_, 3, v_slotPrio_3152_);
lean_ctor_set(v_reuseFailAlloc_3162_, 4, v_slotWait_3153_);
v___x_3160_ = v_reuseFailAlloc_3162_;
goto v_reusejp_3159_;
}
v_reusejp_3159_:
{
lean_object* v___x_3161_; 
lean_ctor_set_uint8(v___x_3160_, sizeof(void*)*5, v_action_3148_);
lean_ctor_set_uint8(v___x_3160_, sizeof(void*)*5 + 1, v_wantsRebuild_3149_);
lean_ctor_set_uint8(v___x_3160_, sizeof(void*)*5 + 2, v_canceled_3150_);
lean_ctor_set_uint8(v___x_3160_, sizeof(void*)*5 + 3, v_built_3154_);
v___x_3161_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3161_, 0, v___y_3143_);
lean_ctor_set(v___x_3161_, 1, v___x_3160_);
return v___x_3161_;
}
}
}
v___jp_3168_:
{
lean_object* v_a_3172_; 
v_a_3172_ = lean_ctor_get(v___y_3170_, 1);
lean_inc(v_a_3172_);
lean_dec_ref(v___y_3170_);
v___y_3143_ = v___y_3169_;
v___y_3144_ = v___y_3171_;
v___y_3145_ = v_a_3172_;
goto v___jp_3142_;
}
v___jp_3173_:
{
lean_object* v___x_3175_; 
v___x_3175_ = lean_unsigned_to_nat(0u);
v___y_3169_ = v___x_3175_;
v___y_3170_ = v_ry_3141_;
v___y_3171_ = v_a_3174_;
goto v___jp_3168_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_add___redArg___lam__1(lean_object* v_other_3212_, lean_object* v___x_3213_, uint8_t v___x_3214_, lean_object* v_rx_3215_){
_start:
{
lean_object* v_task_3216_; lean_object* v___f_3217_; lean_object* v___x_3218_; 
v_task_3216_ = lean_ctor_get(v_other_3212_, 0);
lean_inc_ref(v_task_3216_);
lean_dec_ref(v_other_3212_);
v___f_3217_ = lean_alloc_closure((void*)(l_Lake_Job_add___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3217_, 0, v_rx_3215_);
v___x_3218_ = lean_task_map(v___f_3217_, v_task_3216_, v___x_3213_, v___x_3214_);
return v___x_3218_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_add___redArg___lam__1___boxed(lean_object* v_other_3219_, lean_object* v___x_3220_, lean_object* v___x_3221_, lean_object* v_rx_3222_){
_start:
{
uint8_t v___x_301__boxed_3223_; lean_object* v_res_3224_; 
v___x_301__boxed_3223_ = lean_unbox(v___x_3221_);
v_res_3224_ = l_Lake_Job_add___redArg___lam__1(v_other_3219_, v___x_3220_, v___x_301__boxed_3223_, v_rx_3222_);
return v_res_3224_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_add___redArg(lean_object* v_self_3225_, lean_object* v_other_3226_){
_start:
{
lean_object* v_task_3227_; lean_object* v_kind_3228_; lean_object* v___x_3230_; uint8_t v_isShared_3231_; uint8_t v_isSharedCheck_3242_; 
v_task_3227_ = lean_ctor_get(v_self_3225_, 0);
v_kind_3228_ = lean_ctor_get(v_self_3225_, 1);
v_isSharedCheck_3242_ = !lean_is_exclusive(v_self_3225_);
if (v_isSharedCheck_3242_ == 0)
{
lean_object* v_unused_3243_; 
v_unused_3243_ = lean_ctor_get(v_self_3225_, 2);
lean_dec(v_unused_3243_);
v___x_3230_ = v_self_3225_;
v_isShared_3231_ = v_isSharedCheck_3242_;
goto v_resetjp_3229_;
}
else
{
lean_inc(v_kind_3228_);
lean_inc(v_task_3227_);
lean_dec(v_self_3225_);
v___x_3230_ = lean_box(0);
v_isShared_3231_ = v_isSharedCheck_3242_;
goto v_resetjp_3229_;
}
v_resetjp_3229_:
{
lean_object* v___x_3232_; uint8_t v___x_3233_; lean_object* v___x_3234_; lean_object* v___f_3235_; uint8_t v___x_3236_; lean_object* v___x_3237_; lean_object* v___x_3238_; lean_object* v___x_3240_; 
v___x_3232_ = lean_unsigned_to_nat(8u);
v___x_3233_ = 0;
v___x_3234_ = lean_box(v___x_3233_);
v___f_3235_ = lean_alloc_closure((void*)(l_Lake_Job_add___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_3235_, 0, v_other_3226_);
lean_closure_set(v___f_3235_, 1, v___x_3232_);
lean_closure_set(v___f_3235_, 2, v___x_3234_);
v___x_3236_ = 1;
v___x_3237_ = lean_task_bind(v_task_3227_, v___f_3235_, v___x_3232_, v___x_3236_);
v___x_3238_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
if (v_isShared_3231_ == 0)
{
lean_ctor_set(v___x_3230_, 2, v___x_3238_);
lean_ctor_set(v___x_3230_, 0, v___x_3237_);
v___x_3240_ = v___x_3230_;
goto v_reusejp_3239_;
}
else
{
lean_object* v_reuseFailAlloc_3241_; 
v_reuseFailAlloc_3241_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3241_, 0, v___x_3237_);
lean_ctor_set(v_reuseFailAlloc_3241_, 1, v_kind_3228_);
lean_ctor_set(v_reuseFailAlloc_3241_, 2, v___x_3238_);
v___x_3240_ = v_reuseFailAlloc_3241_;
goto v_reusejp_3239_;
}
v_reusejp_3239_:
{
lean_ctor_set_uint8(v___x_3240_, sizeof(void*)*3, v___x_3233_);
return v___x_3240_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_add(lean_object* v_00_u03b1_3244_, lean_object* v_00_u03b2_3245_, lean_object* v_self_3246_, lean_object* v_other_3247_){
_start:
{
lean_object* v___x_3248_; 
v___x_3248_ = l_Lake_Job_add___redArg(v_self_3246_, v_other_3247_);
return v___x_3248_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mix___redArg___lam__0(lean_object* v_rx_3249_, lean_object* v_ry_3250_){
_start:
{
lean_object* v___y_3252_; lean_object* v___y_3253_; lean_object* v___y_3254_; lean_object* v___y_3258_; lean_object* v___y_3259_; lean_object* v___y_3260_; lean_object* v_a_3263_; 
if (lean_obj_tag(v_rx_3249_) == 0)
{
if (lean_obj_tag(v_ry_3250_) == 0)
{
lean_object* v_a_3265_; lean_object* v_a_3266_; lean_object* v___x_3268_; uint8_t v_isShared_3269_; uint8_t v_isSharedCheck_3275_; 
v_a_3265_ = lean_ctor_get(v_rx_3249_, 1);
lean_inc(v_a_3265_);
lean_dec_ref_known(v_rx_3249_, 2);
v_a_3266_ = lean_ctor_get(v_ry_3250_, 1);
v_isSharedCheck_3275_ = !lean_is_exclusive(v_ry_3250_);
if (v_isSharedCheck_3275_ == 0)
{
lean_object* v_unused_3276_; 
v_unused_3276_ = lean_ctor_get(v_ry_3250_, 0);
lean_dec(v_unused_3276_);
v___x_3268_ = v_ry_3250_;
v_isShared_3269_ = v_isSharedCheck_3275_;
goto v_resetjp_3267_;
}
else
{
lean_inc(v_a_3266_);
lean_dec(v_ry_3250_);
v___x_3268_ = lean_box(0);
v_isShared_3269_ = v_isSharedCheck_3275_;
goto v_resetjp_3267_;
}
v_resetjp_3267_:
{
lean_object* v___x_3270_; lean_object* v___x_3271_; lean_object* v___x_3273_; 
v___x_3270_ = lean_box(0);
v___x_3271_ = l_Lake_JobState_merge(v_a_3265_, v_a_3266_);
if (v_isShared_3269_ == 0)
{
lean_ctor_set(v___x_3268_, 1, v___x_3271_);
lean_ctor_set(v___x_3268_, 0, v___x_3270_);
v___x_3273_ = v___x_3268_;
goto v_reusejp_3272_;
}
else
{
lean_object* v_reuseFailAlloc_3274_; 
v_reuseFailAlloc_3274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3274_, 0, v___x_3270_);
lean_ctor_set(v_reuseFailAlloc_3274_, 1, v___x_3271_);
v___x_3273_ = v_reuseFailAlloc_3274_;
goto v_reusejp_3272_;
}
v_reusejp_3272_:
{
return v___x_3273_;
}
}
}
else
{
lean_object* v_a_3277_; 
v_a_3277_ = lean_ctor_get(v_rx_3249_, 1);
lean_inc(v_a_3277_);
lean_dec_ref_known(v_rx_3249_, 2);
v_a_3263_ = v_a_3277_;
goto v___jp_3262_;
}
}
else
{
if (lean_obj_tag(v_rx_3249_) == 0)
{
lean_object* v_a_3278_; 
v_a_3278_ = lean_ctor_get(v_rx_3249_, 1);
lean_inc(v_a_3278_);
lean_dec_ref_known(v_rx_3249_, 2);
v_a_3263_ = v_a_3278_;
goto v___jp_3262_;
}
else
{
lean_object* v_a_3279_; lean_object* v___x_3280_; 
v_a_3279_ = lean_ctor_get(v_rx_3249_, 1);
lean_inc(v_a_3279_);
lean_dec_ref_known(v_rx_3249_, 2);
v___x_3280_ = lean_unsigned_to_nat(0u);
v___y_3258_ = v___x_3280_;
v___y_3259_ = v_ry_3250_;
v___y_3260_ = v_a_3279_;
goto v___jp_3257_;
}
}
v___jp_3251_:
{
lean_object* v___x_3255_; lean_object* v___x_3256_; 
v___x_3255_ = l_Lake_JobState_merge(v___y_3252_, v___y_3254_);
v___x_3256_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3256_, 0, v___y_3253_);
lean_ctor_set(v___x_3256_, 1, v___x_3255_);
return v___x_3256_;
}
v___jp_3257_:
{
lean_object* v_a_3261_; 
v_a_3261_ = lean_ctor_get(v___y_3259_, 1);
lean_inc(v_a_3261_);
lean_dec_ref(v___y_3259_);
v___y_3252_ = v___y_3260_;
v___y_3253_ = v___y_3258_;
v___y_3254_ = v_a_3261_;
goto v___jp_3251_;
}
v___jp_3262_:
{
lean_object* v___x_3264_; 
v___x_3264_ = lean_unsigned_to_nat(0u);
v___y_3258_ = v___x_3264_;
v___y_3259_ = v_ry_3250_;
v___y_3260_ = v_a_3263_;
goto v___jp_3257_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mix___redArg___lam__1(lean_object* v_other_3281_, lean_object* v___x_3282_, uint8_t v___x_3283_, lean_object* v_rx_3284_){
_start:
{
lean_object* v_task_3285_; lean_object* v___f_3286_; lean_object* v___x_3287_; 
v_task_3285_ = lean_ctor_get(v_other_3281_, 0);
lean_inc_ref(v_task_3285_);
lean_dec_ref(v_other_3281_);
v___f_3286_ = lean_alloc_closure((void*)(l_Lake_Job_mix___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3286_, 0, v_rx_3284_);
v___x_3287_ = lean_task_map(v___f_3286_, v_task_3285_, v___x_3282_, v___x_3283_);
return v___x_3287_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mix___redArg___lam__1___boxed(lean_object* v_other_3288_, lean_object* v___x_3289_, lean_object* v___x_3290_, lean_object* v_rx_3291_){
_start:
{
uint8_t v___x_162__boxed_3292_; lean_object* v_res_3293_; 
v___x_162__boxed_3292_ = lean_unbox(v___x_3290_);
v_res_3293_ = l_Lake_Job_mix___redArg___lam__1(v_other_3288_, v___x_3289_, v___x_162__boxed_3292_, v_rx_3291_);
return v_res_3293_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mix___redArg(lean_object* v_self_3294_, lean_object* v_other_3295_){
_start:
{
lean_object* v_task_3296_; lean_object* v___x_3298_; uint8_t v_isShared_3299_; uint8_t v_isSharedCheck_3311_; 
v_task_3296_ = lean_ctor_get(v_self_3294_, 0);
v_isSharedCheck_3311_ = !lean_is_exclusive(v_self_3294_);
if (v_isSharedCheck_3311_ == 0)
{
lean_object* v_unused_3312_; lean_object* v_unused_3313_; 
v_unused_3312_ = lean_ctor_get(v_self_3294_, 2);
lean_dec(v_unused_3312_);
v_unused_3313_ = lean_ctor_get(v_self_3294_, 1);
lean_dec(v_unused_3313_);
v___x_3298_ = v_self_3294_;
v_isShared_3299_ = v_isSharedCheck_3311_;
goto v_resetjp_3297_;
}
else
{
lean_inc(v_task_3296_);
lean_dec(v_self_3294_);
v___x_3298_ = lean_box(0);
v_isShared_3299_ = v_isSharedCheck_3311_;
goto v_resetjp_3297_;
}
v_resetjp_3297_:
{
lean_object* v___x_3300_; lean_object* v___x_3301_; uint8_t v___x_3302_; lean_object* v___x_3303_; lean_object* v___f_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; uint8_t v___x_3307_; lean_object* v___x_3309_; 
v___x_3300_ = l_Lake_instDataKindUnit;
v___x_3301_ = lean_unsigned_to_nat(8u);
v___x_3302_ = 1;
v___x_3303_ = lean_box(v___x_3302_);
v___f_3304_ = lean_alloc_closure((void*)(l_Lake_Job_mix___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_3304_, 0, v_other_3295_);
lean_closure_set(v___f_3304_, 1, v___x_3301_);
lean_closure_set(v___f_3304_, 2, v___x_3303_);
v___x_3305_ = lean_task_bind(v_task_3296_, v___f_3304_, v___x_3301_, v___x_3302_);
v___x_3306_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_3307_ = 0;
if (v_isShared_3299_ == 0)
{
lean_ctor_set(v___x_3298_, 2, v___x_3306_);
lean_ctor_set(v___x_3298_, 1, v___x_3300_);
lean_ctor_set(v___x_3298_, 0, v___x_3305_);
v___x_3309_ = v___x_3298_;
goto v_reusejp_3308_;
}
else
{
lean_object* v_reuseFailAlloc_3310_; 
v_reuseFailAlloc_3310_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3310_, 0, v___x_3305_);
lean_ctor_set(v_reuseFailAlloc_3310_, 1, v___x_3300_);
lean_ctor_set(v_reuseFailAlloc_3310_, 2, v___x_3306_);
v___x_3309_ = v_reuseFailAlloc_3310_;
goto v_reusejp_3308_;
}
v_reusejp_3308_:
{
lean_ctor_set_uint8(v___x_3309_, sizeof(void*)*3, v___x_3307_);
return v___x_3309_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mix(lean_object* v_00_u03b1_3314_, lean_object* v_00_u03b2_3315_, lean_object* v_self_3316_, lean_object* v_other_3317_){
_start:
{
lean_object* v___x_3318_; 
v___x_3318_ = l_Lake_Job_mix___redArg(v_self_3316_, v_other_3317_);
return v___x_3318_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___redArg___lam__0(lean_object* v_x_3319_){
_start:
{
lean_object* v_task_3320_; 
v_task_3320_ = lean_ctor_get(v_x_3319_, 0);
lean_inc_ref(v_task_3320_);
return v_task_3320_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___redArg___lam__0___boxed(lean_object* v_x_3321_){
_start:
{
lean_object* v_res_3322_; 
v_res_3322_ = l_Lake_Job_zipWithAll___redArg___lam__0(v_x_3321_);
lean_dec_ref(v_x_3321_);
return v_res_3322_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___redArg___lam__1(lean_object* v_f_3323_, lean_object* v_r_3324_, lean_object* v_x_3325_){
_start:
{
lean_object* v___x_3326_; lean_object* v___x_3327_; 
v___x_3326_ = lean_alloc_closure((void*)(l_Lake_Job_zipResults), 6, 4);
lean_closure_set(v___x_3326_, 0, lean_box(0));
lean_closure_set(v___x_3326_, 1, lean_box(0));
lean_closure_set(v___x_3326_, 2, lean_box(0));
lean_closure_set(v___x_3326_, 3, v_f_3323_);
v___x_3327_ = l_List_foldl___redArg(v___x_3326_, v_r_3324_, v_x_3325_);
return v___x_3327_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___redArg___lam__2(lean_object* v_f_3328_, lean_object* v_rs_3329_, lean_object* v___x_3330_, uint8_t v___x_3331_, lean_object* v_r_3332_){
_start:
{
lean_object* v___f_3333_; lean_object* v___x_3334_; 
v___f_3333_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAll___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3333_, 0, v_f_3328_);
lean_closure_set(v___f_3333_, 1, v_r_3332_);
v___x_3334_ = lean_task_map(v___f_3333_, v_rs_3329_, v___x_3330_, v___x_3331_);
return v___x_3334_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___redArg___lam__2___boxed(lean_object* v_f_3335_, lean_object* v_rs_3336_, lean_object* v___x_3337_, lean_object* v___x_3338_, lean_object* v_r_3339_){
_start:
{
uint8_t v___x_50__boxed_3340_; lean_object* v_res_3341_; 
v___x_50__boxed_3340_ = lean_unbox(v___x_3338_);
v_res_3341_ = l_Lake_Job_zipWithAll___redArg___lam__2(v_f_3335_, v_rs_3336_, v___x_3337_, v___x_50__boxed_3340_, v_r_3339_);
return v_res_3341_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___redArg(lean_object* v_inst_3344_, lean_object* v_f_3345_, lean_object* v_init_3346_, lean_object* v_jobs_3347_){
_start:
{
lean_object* v_task_3348_; lean_object* v___x_3350_; uint8_t v_isShared_3351_; uint8_t v_isSharedCheck_3368_; 
v_task_3348_ = lean_ctor_get(v_init_3346_, 0);
v_isSharedCheck_3368_ = !lean_is_exclusive(v_init_3346_);
if (v_isSharedCheck_3368_ == 0)
{
lean_object* v_unused_3369_; lean_object* v_unused_3370_; 
v_unused_3369_ = lean_ctor_get(v_init_3346_, 2);
lean_dec(v_unused_3369_);
v_unused_3370_ = lean_ctor_get(v_init_3346_, 1);
lean_dec(v_unused_3370_);
v___x_3350_ = v_init_3346_;
v_isShared_3351_ = v_isSharedCheck_3368_;
goto v_resetjp_3349_;
}
else
{
lean_inc(v_task_3348_);
lean_dec(v_init_3346_);
v___x_3350_ = lean_box(0);
v_isShared_3351_ = v_isSharedCheck_3368_;
goto v_resetjp_3349_;
}
v_resetjp_3349_:
{
lean_object* v___f_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; lean_object* v___x_3356_; lean_object* v___x_3357_; uint8_t v___x_3358_; lean_object* v_rs_3359_; lean_object* v___x_3360_; lean_object* v___f_3361_; lean_object* v___x_3362_; lean_object* v___x_3363_; uint8_t v___x_3364_; lean_object* v___x_3366_; 
v___f_3352_ = ((lean_object*)(l_Lake_Job_zipWithAll___redArg___closed__0));
v___x_3353_ = ((lean_object*)(l_Lake_Job_zipWithAll___redArg___closed__1));
v___x_3354_ = lean_array_to_list(v_jobs_3347_);
v___x_3355_ = lean_box(0);
v___x_3356_ = l_List_mapTR_loop___redArg(v___f_3352_, v___x_3354_, v___x_3355_);
v___x_3357_ = lean_unsigned_to_nat(0u);
v___x_3358_ = 1;
v_rs_3359_ = l_Task_mapList___redArg(v___x_3353_, v___x_3356_, v___x_3357_, v___x_3358_);
v___x_3360_ = lean_box(v___x_3358_);
v___f_3361_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAll___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_3361_, 0, v_f_3345_);
lean_closure_set(v___f_3361_, 1, v_rs_3359_);
lean_closure_set(v___f_3361_, 2, v___x_3357_);
lean_closure_set(v___f_3361_, 3, v___x_3360_);
v___x_3362_ = lean_task_bind(v_task_3348_, v___f_3361_, v___x_3357_, v___x_3358_);
v___x_3363_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_3364_ = 0;
if (v_isShared_3351_ == 0)
{
lean_ctor_set(v___x_3350_, 2, v___x_3363_);
lean_ctor_set(v___x_3350_, 1, v_inst_3344_);
lean_ctor_set(v___x_3350_, 0, v___x_3362_);
v___x_3366_ = v___x_3350_;
goto v_reusejp_3365_;
}
else
{
lean_object* v_reuseFailAlloc_3367_; 
v_reuseFailAlloc_3367_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3367_, 0, v___x_3362_);
lean_ctor_set(v_reuseFailAlloc_3367_, 1, v_inst_3344_);
lean_ctor_set(v_reuseFailAlloc_3367_, 2, v___x_3363_);
v___x_3366_ = v_reuseFailAlloc_3367_;
goto v_reusejp_3365_;
}
v_reusejp_3365_:
{
lean_ctor_set_uint8(v___x_3366_, sizeof(void*)*3, v___x_3364_);
return v___x_3366_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll(lean_object* v_00_u03b2_3371_, lean_object* v_00_u03b1_3372_, lean_object* v_inst_3373_, lean_object* v_f_3374_, lean_object* v_init_3375_, lean_object* v_jobs_3376_){
_start:
{
lean_object* v___x_3377_; 
v___x_3377_ = l_Lake_Job_zipWithAll___redArg(v_inst_3373_, v_f_3374_, v_init_3375_, v_jobs_3376_);
return v___x_3377_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__1(lean_object* v_x1_3378_, lean_object* v_x2_3379_){
_start:
{
lean_object* v___y_3381_; lean_object* v_a_3384_; 
v_a_3384_ = lean_ctor_get(v_x2_3379_, 1);
v___y_3381_ = v_a_3384_;
goto v___jp_3380_;
v___jp_3380_:
{
lean_object* v_log_3382_; lean_object* v___x_3383_; 
v_log_3382_ = lean_ctor_get(v___y_3381_, 0);
v___x_3383_ = l_Array_append___redArg(v_x1_3378_, v_log_3382_);
return v___x_3383_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__1___boxed(lean_object* v_x1_3385_, lean_object* v_x2_3386_){
_start:
{
lean_object* v_res_3387_; 
v_res_3387_ = l_Lake_Job_zipWithAllRight___redArg___lam__1(v_x1_3385_, v_x2_3386_);
lean_dec_ref(v_x2_3386_);
return v_res_3387_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__0(lean_object* v___x_3388_, lean_object* v_s_3389_){
_start:
{
uint8_t v_action_3390_; uint8_t v_wantsRebuild_3391_; uint8_t v_canceled_3392_; lean_object* v_trace_3393_; lean_object* v_buildTime_3394_; lean_object* v_slotPrio_3395_; lean_object* v_slotWait_3396_; uint8_t v_built_3397_; lean_object* v___x_3399_; uint8_t v_isShared_3400_; uint8_t v_isSharedCheck_3404_; 
v_action_3390_ = lean_ctor_get_uint8(v_s_3389_, sizeof(void*)*5);
v_wantsRebuild_3391_ = lean_ctor_get_uint8(v_s_3389_, sizeof(void*)*5 + 1);
v_canceled_3392_ = lean_ctor_get_uint8(v_s_3389_, sizeof(void*)*5 + 2);
v_trace_3393_ = lean_ctor_get(v_s_3389_, 1);
v_buildTime_3394_ = lean_ctor_get(v_s_3389_, 2);
v_slotPrio_3395_ = lean_ctor_get(v_s_3389_, 3);
v_slotWait_3396_ = lean_ctor_get(v_s_3389_, 4);
v_built_3397_ = lean_ctor_get_uint8(v_s_3389_, sizeof(void*)*5 + 3);
v_isSharedCheck_3404_ = !lean_is_exclusive(v_s_3389_);
if (v_isSharedCheck_3404_ == 0)
{
lean_object* v_unused_3405_; 
v_unused_3405_ = lean_ctor_get(v_s_3389_, 0);
lean_dec(v_unused_3405_);
v___x_3399_ = v_s_3389_;
v_isShared_3400_ = v_isSharedCheck_3404_;
goto v_resetjp_3398_;
}
else
{
lean_inc(v_slotWait_3396_);
lean_inc(v_slotPrio_3395_);
lean_inc(v_buildTime_3394_);
lean_inc(v_trace_3393_);
lean_dec(v_s_3389_);
v___x_3399_ = lean_box(0);
v_isShared_3400_ = v_isSharedCheck_3404_;
goto v_resetjp_3398_;
}
v_resetjp_3398_:
{
lean_object* v___x_3402_; 
if (v_isShared_3400_ == 0)
{
lean_ctor_set(v___x_3399_, 0, v___x_3388_);
v___x_3402_ = v___x_3399_;
goto v_reusejp_3401_;
}
else
{
lean_object* v_reuseFailAlloc_3403_; 
v_reuseFailAlloc_3403_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3403_, 0, v___x_3388_);
lean_ctor_set(v_reuseFailAlloc_3403_, 1, v_trace_3393_);
lean_ctor_set(v_reuseFailAlloc_3403_, 2, v_buildTime_3394_);
lean_ctor_set(v_reuseFailAlloc_3403_, 3, v_slotPrio_3395_);
lean_ctor_set(v_reuseFailAlloc_3403_, 4, v_slotWait_3396_);
lean_ctor_set_uint8(v_reuseFailAlloc_3403_, sizeof(void*)*5, v_action_3390_);
lean_ctor_set_uint8(v_reuseFailAlloc_3403_, sizeof(void*)*5 + 1, v_wantsRebuild_3391_);
lean_ctor_set_uint8(v_reuseFailAlloc_3403_, sizeof(void*)*5 + 2, v_canceled_3392_);
lean_ctor_set_uint8(v_reuseFailAlloc_3403_, sizeof(void*)*5 + 3, v_built_3397_);
v___x_3402_ = v_reuseFailAlloc_3403_;
goto v_reusejp_3401_;
}
v_reusejp_3401_:
{
return v___x_3402_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__2(lean_object* v___x_3406_, lean_object* v_noLog_3407_, lean_object* v_f_3408_, lean_object* v_ra_3409_, lean_object* v_r_3410_){
_start:
{
lean_object* v___y_3412_; lean_object* v___y_3413_; lean_object* v___y_3417_; lean_object* v___y_3418_; 
if (lean_obj_tag(v_ra_3409_) == 0)
{
lean_object* v_a_3420_; lean_object* v_a_3421_; lean_object* v___x_3422_; 
v_a_3420_ = lean_ctor_get(v_ra_3409_, 0);
lean_inc(v_a_3420_);
v_a_3421_ = lean_ctor_get(v_ra_3409_, 1);
lean_inc(v_a_3421_);
lean_dec_ref_known(v_ra_3409_, 2);
v___x_3422_ = lean_apply_1(v_noLog_3407_, v_a_3421_);
if (lean_obj_tag(v_r_3410_) == 0)
{
lean_object* v_a_3423_; lean_object* v_a_3424_; lean_object* v___x_3426_; uint8_t v_isShared_3427_; uint8_t v_isSharedCheck_3433_; 
lean_dec(v___x_3406_);
v_a_3423_ = lean_ctor_get(v_r_3410_, 0);
v_a_3424_ = lean_ctor_get(v_r_3410_, 1);
v_isSharedCheck_3433_ = !lean_is_exclusive(v_r_3410_);
if (v_isSharedCheck_3433_ == 0)
{
v___x_3426_ = v_r_3410_;
v_isShared_3427_ = v_isSharedCheck_3433_;
goto v_resetjp_3425_;
}
else
{
lean_inc(v_a_3424_);
lean_inc(v_a_3423_);
lean_dec(v_r_3410_);
v___x_3426_ = lean_box(0);
v_isShared_3427_ = v_isSharedCheck_3433_;
goto v_resetjp_3425_;
}
v_resetjp_3425_:
{
lean_object* v___x_3428_; lean_object* v___x_3429_; lean_object* v___x_3431_; 
v___x_3428_ = lean_apply_2(v_f_3408_, v_a_3420_, v_a_3423_);
v___x_3429_ = l_Lake_JobState_merge(v___x_3422_, v_a_3424_);
if (v_isShared_3427_ == 0)
{
lean_ctor_set(v___x_3426_, 1, v___x_3429_);
lean_ctor_set(v___x_3426_, 0, v___x_3428_);
v___x_3431_ = v___x_3426_;
goto v_reusejp_3430_;
}
else
{
lean_object* v_reuseFailAlloc_3432_; 
v_reuseFailAlloc_3432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3432_, 0, v___x_3428_);
lean_ctor_set(v_reuseFailAlloc_3432_, 1, v___x_3429_);
v___x_3431_ = v_reuseFailAlloc_3432_;
goto v_reusejp_3430_;
}
v_reusejp_3430_:
{
return v___x_3431_;
}
}
}
else
{
lean_dec(v_a_3420_);
lean_dec(v_f_3408_);
v___y_3417_ = v_r_3410_;
v___y_3418_ = v___x_3422_;
goto v___jp_3416_;
}
}
else
{
lean_object* v_a_3434_; lean_object* v___x_3435_; 
lean_dec(v_f_3408_);
v_a_3434_ = lean_ctor_get(v_ra_3409_, 1);
lean_inc(v_a_3434_);
lean_dec_ref_known(v_ra_3409_, 2);
v___x_3435_ = lean_apply_1(v_noLog_3407_, v_a_3434_);
v___y_3417_ = v_r_3410_;
v___y_3418_ = v___x_3435_;
goto v___jp_3416_;
}
v___jp_3411_:
{
lean_object* v___x_3414_; lean_object* v___x_3415_; 
v___x_3414_ = l_Lake_JobState_merge(v___y_3412_, v___y_3413_);
v___x_3415_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3415_, 0, v___x_3406_);
lean_ctor_set(v___x_3415_, 1, v___x_3414_);
return v___x_3415_;
}
v___jp_3416_:
{
lean_object* v_a_3419_; 
v_a_3419_ = lean_ctor_get(v___y_3417_, 1);
lean_inc(v_a_3419_);
lean_dec_ref(v___y_3417_);
v___y_3412_ = v___y_3418_;
v___y_3413_ = v_a_3419_;
goto v___jp_3411_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__3(lean_object* v_log_3436_, lean_object* v_s_3437_){
_start:
{
uint8_t v_action_3438_; uint8_t v_wantsRebuild_3439_; uint8_t v_canceled_3440_; lean_object* v_trace_3441_; lean_object* v_buildTime_3442_; lean_object* v_slotPrio_3443_; lean_object* v_slotWait_3444_; uint8_t v_built_3445_; lean_object* v___x_3447_; uint8_t v_isShared_3448_; uint8_t v_isSharedCheck_3452_; 
v_action_3438_ = lean_ctor_get_uint8(v_s_3437_, sizeof(void*)*5);
v_wantsRebuild_3439_ = lean_ctor_get_uint8(v_s_3437_, sizeof(void*)*5 + 1);
v_canceled_3440_ = lean_ctor_get_uint8(v_s_3437_, sizeof(void*)*5 + 2);
v_trace_3441_ = lean_ctor_get(v_s_3437_, 1);
v_buildTime_3442_ = lean_ctor_get(v_s_3437_, 2);
v_slotPrio_3443_ = lean_ctor_get(v_s_3437_, 3);
v_slotWait_3444_ = lean_ctor_get(v_s_3437_, 4);
v_built_3445_ = lean_ctor_get_uint8(v_s_3437_, sizeof(void*)*5 + 3);
v_isSharedCheck_3452_ = !lean_is_exclusive(v_s_3437_);
if (v_isSharedCheck_3452_ == 0)
{
lean_object* v_unused_3453_; 
v_unused_3453_ = lean_ctor_get(v_s_3437_, 0);
lean_dec(v_unused_3453_);
v___x_3447_ = v_s_3437_;
v_isShared_3448_ = v_isSharedCheck_3452_;
goto v_resetjp_3446_;
}
else
{
lean_inc(v_slotWait_3444_);
lean_inc(v_slotPrio_3443_);
lean_inc(v_buildTime_3442_);
lean_inc(v_trace_3441_);
lean_dec(v_s_3437_);
v___x_3447_ = lean_box(0);
v_isShared_3448_ = v_isSharedCheck_3452_;
goto v_resetjp_3446_;
}
v_resetjp_3446_:
{
lean_object* v___x_3450_; 
if (v_isShared_3448_ == 0)
{
lean_ctor_set(v___x_3447_, 0, v_log_3436_);
v___x_3450_ = v___x_3447_;
goto v_reusejp_3449_;
}
else
{
lean_object* v_reuseFailAlloc_3451_; 
v_reuseFailAlloc_3451_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3451_, 0, v_log_3436_);
lean_ctor_set(v_reuseFailAlloc_3451_, 1, v_trace_3441_);
lean_ctor_set(v_reuseFailAlloc_3451_, 2, v_buildTime_3442_);
lean_ctor_set(v_reuseFailAlloc_3451_, 3, v_slotPrio_3443_);
lean_ctor_set(v_reuseFailAlloc_3451_, 4, v_slotWait_3444_);
lean_ctor_set_uint8(v_reuseFailAlloc_3451_, sizeof(void*)*5, v_action_3438_);
lean_ctor_set_uint8(v_reuseFailAlloc_3451_, sizeof(void*)*5 + 1, v_wantsRebuild_3439_);
lean_ctor_set_uint8(v_reuseFailAlloc_3451_, sizeof(void*)*5 + 2, v_canceled_3440_);
lean_ctor_set_uint8(v_reuseFailAlloc_3451_, sizeof(void*)*5 + 3, v_built_3445_);
v___x_3450_ = v_reuseFailAlloc_3451_;
goto v_reusejp_3449_;
}
v_reusejp_3449_:
{
return v___x_3450_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__4(lean_object* v___x_3454_, lean_object* v_f_3455_, lean_object* v___f_3456_, lean_object* v_r_3457_, lean_object* v_rs_3458_){
_start:
{
lean_object* v___x_3459_; lean_object* v_noLog_3460_; lean_object* v___f_3461_; lean_object* v___y_3463_; lean_object* v___y_3464_; lean_object* v___x_3486_; lean_object* v___y_3488_; lean_object* v_a_3512_; 
v___x_3459_ = lean_mk_empty_array_with_capacity(v___x_3454_);
lean_inc_ref_n(v___x_3459_, 2);
v_noLog_3460_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAllRight___redArg___lam__0), 2, 1);
lean_closure_set(v_noLog_3460_, 0, v___x_3459_);
v___f_3461_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAllRight___redArg___lam__2), 5, 3);
lean_closure_set(v___f_3461_, 0, v___x_3454_);
lean_closure_set(v___f_3461_, 1, v_noLog_3460_);
lean_closure_set(v___f_3461_, 2, v_f_3455_);
lean_inc(v_rs_3458_);
v___x_3486_ = l_List_foldl___redArg(v___f_3456_, v___x_3459_, v_rs_3458_);
v_a_3512_ = lean_ctor_get(v_r_3457_, 1);
lean_inc(v_a_3512_);
v___y_3488_ = v_a_3512_;
goto v___jp_3487_;
v___jp_3462_:
{
lean_object* v_r_3465_; 
v_r_3465_ = l_List_foldrTR___redArg(v___f_3461_, v___y_3464_, v_rs_3458_);
if (lean_obj_tag(v_r_3465_) == 0)
{
lean_object* v_a_3466_; lean_object* v_a_3467_; lean_object* v___x_3469_; uint8_t v_isShared_3470_; uint8_t v_isSharedCheck_3475_; 
v_a_3466_ = lean_ctor_get(v_r_3465_, 0);
v_a_3467_ = lean_ctor_get(v_r_3465_, 1);
v_isSharedCheck_3475_ = !lean_is_exclusive(v_r_3465_);
if (v_isSharedCheck_3475_ == 0)
{
v___x_3469_ = v_r_3465_;
v_isShared_3470_ = v_isSharedCheck_3475_;
goto v_resetjp_3468_;
}
else
{
lean_inc(v_a_3467_);
lean_inc(v_a_3466_);
lean_dec(v_r_3465_);
v___x_3469_ = lean_box(0);
v_isShared_3470_ = v_isSharedCheck_3475_;
goto v_resetjp_3468_;
}
v_resetjp_3468_:
{
lean_object* v___x_3471_; lean_object* v___x_3473_; 
v___x_3471_ = lean_apply_1(v___y_3463_, v_a_3467_);
if (v_isShared_3470_ == 0)
{
lean_ctor_set(v___x_3469_, 1, v___x_3471_);
v___x_3473_ = v___x_3469_;
goto v_reusejp_3472_;
}
else
{
lean_object* v_reuseFailAlloc_3474_; 
v_reuseFailAlloc_3474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3474_, 0, v_a_3466_);
lean_ctor_set(v_reuseFailAlloc_3474_, 1, v___x_3471_);
v___x_3473_ = v_reuseFailAlloc_3474_;
goto v_reusejp_3472_;
}
v_reusejp_3472_:
{
return v___x_3473_;
}
}
}
else
{
lean_object* v_a_3476_; lean_object* v_a_3477_; lean_object* v___x_3479_; uint8_t v_isShared_3480_; uint8_t v_isSharedCheck_3485_; 
v_a_3476_ = lean_ctor_get(v_r_3465_, 0);
v_a_3477_ = lean_ctor_get(v_r_3465_, 1);
v_isSharedCheck_3485_ = !lean_is_exclusive(v_r_3465_);
if (v_isSharedCheck_3485_ == 0)
{
v___x_3479_ = v_r_3465_;
v_isShared_3480_ = v_isSharedCheck_3485_;
goto v_resetjp_3478_;
}
else
{
lean_inc(v_a_3477_);
lean_inc(v_a_3476_);
lean_dec(v_r_3465_);
v___x_3479_ = lean_box(0);
v_isShared_3480_ = v_isSharedCheck_3485_;
goto v_resetjp_3478_;
}
v_resetjp_3478_:
{
lean_object* v___x_3481_; lean_object* v___x_3483_; 
v___x_3481_ = lean_apply_1(v___y_3463_, v_a_3477_);
if (v_isShared_3480_ == 0)
{
lean_ctor_set(v___x_3479_, 1, v___x_3481_);
v___x_3483_ = v___x_3479_;
goto v_reusejp_3482_;
}
else
{
lean_object* v_reuseFailAlloc_3484_; 
v_reuseFailAlloc_3484_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3484_, 0, v_a_3476_);
lean_ctor_set(v_reuseFailAlloc_3484_, 1, v___x_3481_);
v___x_3483_ = v_reuseFailAlloc_3484_;
goto v_reusejp_3482_;
}
v_reusejp_3482_:
{
return v___x_3483_;
}
}
}
}
v___jp_3487_:
{
lean_object* v_log_3489_; lean_object* v_log_3490_; lean_object* v___f_3491_; 
v_log_3489_ = lean_ctor_get(v___y_3488_, 0);
lean_inc_ref(v_log_3489_);
lean_dec_ref(v___y_3488_);
v_log_3490_ = l_Array_append___redArg(v___x_3486_, v_log_3489_);
lean_dec_ref(v_log_3489_);
v___f_3491_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAllRight___redArg___lam__3), 2, 1);
lean_closure_set(v___f_3491_, 0, v_log_3490_);
if (lean_obj_tag(v_r_3457_) == 0)
{
lean_object* v_a_3492_; lean_object* v_a_3493_; lean_object* v___x_3495_; uint8_t v_isShared_3496_; uint8_t v_isSharedCheck_3501_; 
v_a_3492_ = lean_ctor_get(v_r_3457_, 0);
v_a_3493_ = lean_ctor_get(v_r_3457_, 1);
v_isSharedCheck_3501_ = !lean_is_exclusive(v_r_3457_);
if (v_isSharedCheck_3501_ == 0)
{
v___x_3495_ = v_r_3457_;
v_isShared_3496_ = v_isSharedCheck_3501_;
goto v_resetjp_3494_;
}
else
{
lean_inc(v_a_3493_);
lean_inc(v_a_3492_);
lean_dec(v_r_3457_);
v___x_3495_ = lean_box(0);
v_isShared_3496_ = v_isSharedCheck_3501_;
goto v_resetjp_3494_;
}
v_resetjp_3494_:
{
lean_object* v___x_3497_; lean_object* v___x_3499_; 
v___x_3497_ = l_Lake_Job_zipWithAllRight___redArg___lam__0(v___x_3459_, v_a_3493_);
if (v_isShared_3496_ == 0)
{
lean_ctor_set(v___x_3495_, 1, v___x_3497_);
v___x_3499_ = v___x_3495_;
goto v_reusejp_3498_;
}
else
{
lean_object* v_reuseFailAlloc_3500_; 
v_reuseFailAlloc_3500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3500_, 0, v_a_3492_);
lean_ctor_set(v_reuseFailAlloc_3500_, 1, v___x_3497_);
v___x_3499_ = v_reuseFailAlloc_3500_;
goto v_reusejp_3498_;
}
v_reusejp_3498_:
{
v___y_3463_ = v___f_3491_;
v___y_3464_ = v___x_3499_;
goto v___jp_3462_;
}
}
}
else
{
lean_object* v_a_3502_; lean_object* v_a_3503_; lean_object* v___x_3505_; uint8_t v_isShared_3506_; uint8_t v_isSharedCheck_3511_; 
v_a_3502_ = lean_ctor_get(v_r_3457_, 0);
v_a_3503_ = lean_ctor_get(v_r_3457_, 1);
v_isSharedCheck_3511_ = !lean_is_exclusive(v_r_3457_);
if (v_isSharedCheck_3511_ == 0)
{
v___x_3505_ = v_r_3457_;
v_isShared_3506_ = v_isSharedCheck_3511_;
goto v_resetjp_3504_;
}
else
{
lean_inc(v_a_3503_);
lean_inc(v_a_3502_);
lean_dec(v_r_3457_);
v___x_3505_ = lean_box(0);
v_isShared_3506_ = v_isSharedCheck_3511_;
goto v_resetjp_3504_;
}
v_resetjp_3504_:
{
lean_object* v___x_3507_; lean_object* v___x_3509_; 
v___x_3507_ = l_Lake_Job_zipWithAllRight___redArg___lam__0(v___x_3459_, v_a_3503_);
if (v_isShared_3506_ == 0)
{
lean_ctor_set(v___x_3505_, 1, v___x_3507_);
v___x_3509_ = v___x_3505_;
goto v_reusejp_3508_;
}
else
{
lean_object* v_reuseFailAlloc_3510_; 
v_reuseFailAlloc_3510_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3510_, 0, v_a_3502_);
lean_ctor_set(v_reuseFailAlloc_3510_, 1, v___x_3507_);
v___x_3509_ = v_reuseFailAlloc_3510_;
goto v_reusejp_3508_;
}
v_reusejp_3508_:
{
v___y_3463_ = v___f_3491_;
v___y_3464_ = v___x_3509_;
goto v___jp_3462_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__5(lean_object* v___x_3513_, lean_object* v_f_3514_, lean_object* v___f_3515_, lean_object* v_rs_3516_, uint8_t v___x_3517_, lean_object* v_r_3518_){
_start:
{
lean_object* v___f_3519_; lean_object* v___x_3520_; 
lean_inc(v___x_3513_);
v___f_3519_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAllRight___redArg___lam__4), 5, 4);
lean_closure_set(v___f_3519_, 0, v___x_3513_);
lean_closure_set(v___f_3519_, 1, v_f_3514_);
lean_closure_set(v___f_3519_, 2, v___f_3515_);
lean_closure_set(v___f_3519_, 3, v_r_3518_);
v___x_3520_ = lean_task_map(v___f_3519_, v_rs_3516_, v___x_3513_, v___x_3517_);
return v___x_3520_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg___lam__5___boxed(lean_object* v___x_3521_, lean_object* v_f_3522_, lean_object* v___f_3523_, lean_object* v_rs_3524_, lean_object* v___x_3525_, lean_object* v_r_3526_){
_start:
{
uint8_t v___x_474__boxed_3527_; lean_object* v_res_3528_; 
v___x_474__boxed_3527_ = lean_unbox(v___x_3525_);
v_res_3528_ = l_Lake_Job_zipWithAllRight___redArg___lam__5(v___x_3521_, v_f_3522_, v___f_3523_, v_rs_3524_, v___x_474__boxed_3527_, v_r_3526_);
return v_res_3528_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___redArg(lean_object* v_inst_3530_, lean_object* v_f_3531_, lean_object* v_jobs_3532_, lean_object* v_init_3533_){
_start:
{
lean_object* v_task_3534_; lean_object* v___x_3536_; uint8_t v_isShared_3537_; uint8_t v_isSharedCheck_3554_; 
v_task_3534_ = lean_ctor_get(v_init_3533_, 0);
v_isSharedCheck_3554_ = !lean_is_exclusive(v_init_3533_);
if (v_isSharedCheck_3554_ == 0)
{
lean_object* v_unused_3555_; lean_object* v_unused_3556_; 
v_unused_3555_ = lean_ctor_get(v_init_3533_, 2);
lean_dec(v_unused_3555_);
v_unused_3556_ = lean_ctor_get(v_init_3533_, 1);
lean_dec(v_unused_3556_);
v___x_3536_ = v_init_3533_;
v_isShared_3537_ = v_isSharedCheck_3554_;
goto v_resetjp_3535_;
}
else
{
lean_inc(v_task_3534_);
lean_dec(v_init_3533_);
v___x_3536_ = lean_box(0);
v_isShared_3537_ = v_isSharedCheck_3554_;
goto v_resetjp_3535_;
}
v_resetjp_3535_:
{
lean_object* v___f_3538_; lean_object* v___f_3539_; lean_object* v___x_3540_; lean_object* v___x_3541_; lean_object* v___x_3542_; lean_object* v___x_3543_; uint8_t v___x_3544_; lean_object* v_rs_3545_; lean_object* v___x_3546_; lean_object* v___f_3547_; lean_object* v___x_3548_; lean_object* v___x_3549_; uint8_t v___x_3550_; lean_object* v___x_3552_; 
v___f_3538_ = ((lean_object*)(l_Lake_Job_zipWithAll___redArg___closed__0));
v___f_3539_ = ((lean_object*)(l_Lake_Job_zipWithAllRight___redArg___closed__0));
v___x_3540_ = ((lean_object*)(l_Lake_Job_zipWithAll___redArg___closed__1));
v___x_3541_ = lean_box(0);
v___x_3542_ = l_List_mapTR_loop___redArg(v___f_3538_, v_jobs_3532_, v___x_3541_);
v___x_3543_ = lean_unsigned_to_nat(0u);
v___x_3544_ = 1;
v_rs_3545_ = l_Task_mapList___redArg(v___x_3540_, v___x_3542_, v___x_3543_, v___x_3544_);
v___x_3546_ = lean_box(v___x_3544_);
v___f_3547_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAllRight___redArg___lam__5___boxed), 6, 5);
lean_closure_set(v___f_3547_, 0, v___x_3543_);
lean_closure_set(v___f_3547_, 1, v_f_3531_);
lean_closure_set(v___f_3547_, 2, v___f_3539_);
lean_closure_set(v___f_3547_, 3, v_rs_3545_);
lean_closure_set(v___f_3547_, 4, v___x_3546_);
v___x_3548_ = lean_task_bind(v_task_3534_, v___f_3547_, v___x_3543_, v___x_3544_);
v___x_3549_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_3550_ = 0;
if (v_isShared_3537_ == 0)
{
lean_ctor_set(v___x_3536_, 2, v___x_3549_);
lean_ctor_set(v___x_3536_, 1, v_inst_3530_);
lean_ctor_set(v___x_3536_, 0, v___x_3548_);
v___x_3552_ = v___x_3536_;
goto v_reusejp_3551_;
}
else
{
lean_object* v_reuseFailAlloc_3553_; 
v_reuseFailAlloc_3553_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3553_, 0, v___x_3548_);
lean_ctor_set(v_reuseFailAlloc_3553_, 1, v_inst_3530_);
lean_ctor_set(v_reuseFailAlloc_3553_, 2, v___x_3549_);
v___x_3552_ = v_reuseFailAlloc_3553_;
goto v_reusejp_3551_;
}
v_reusejp_3551_:
{
lean_ctor_set_uint8(v___x_3552_, sizeof(void*)*3, v___x_3550_);
return v___x_3552_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight(lean_object* v_00_u03b2_3557_, lean_object* v_00_u03b1_3558_, lean_object* v_inst_3559_, lean_object* v_f_3560_, lean_object* v_jobs_3561_, lean_object* v_init_3562_){
_start:
{
lean_object* v___x_3563_; 
v___x_3563_ = l_Lake_Job_zipWithAllRight___redArg(v_inst_3559_, v_f_3560_, v_jobs_3561_, v_init_3562_);
return v___x_3563_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mixList___redArg___lam__0(lean_object* v_x_3564_, lean_object* v_x_3565_){
_start:
{
lean_object* v___x_3566_; 
v___x_3566_ = lean_box(0);
return v___x_3566_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mixList___redArg___lam__0___boxed(lean_object* v_x_3567_, lean_object* v_x_3568_){
_start:
{
lean_object* v_res_3569_; 
v_res_3569_ = l_Lake_Job_mixList___redArg___lam__0(v_x_3567_, v_x_3568_);
lean_dec(v_x_3567_);
return v_res_3569_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__1___redArg(lean_object* v_x_3570_, lean_object* v_x_3571_){
_start:
{
if (lean_obj_tag(v_x_3571_) == 0)
{
return v_x_3570_;
}
else
{
lean_object* v_head_3572_; lean_object* v_tail_3573_; lean_object* v___y_3575_; lean_object* v_a_3579_; 
v_head_3572_ = lean_ctor_get(v_x_3571_, 0);
v_tail_3573_ = lean_ctor_get(v_x_3571_, 1);
v_a_3579_ = lean_ctor_get(v_head_3572_, 1);
v___y_3575_ = v_a_3579_;
goto v___jp_3574_;
v___jp_3574_:
{
lean_object* v_log_3576_; lean_object* v___x_3577_; 
v_log_3576_ = lean_ctor_get(v___y_3575_, 0);
v___x_3577_ = l_Array_append___redArg(v_x_3570_, v_log_3576_);
v_x_3570_ = v___x_3577_;
v_x_3571_ = v_tail_3573_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__1___redArg___boxed(lean_object* v_x_3580_, lean_object* v_x_3581_){
_start:
{
lean_object* v_res_3582_; 
v_res_3582_ = l_List_foldl___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__1___redArg(v_x_3580_, v_x_3581_);
lean_dec(v_x_3581_);
return v_res_3582_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___redArg___lam__0(lean_object* v___x_3583_, lean_object* v_s_3584_){
_start:
{
uint8_t v_action_3585_; uint8_t v_wantsRebuild_3586_; uint8_t v_canceled_3587_; lean_object* v_trace_3588_; lean_object* v_buildTime_3589_; lean_object* v_slotPrio_3590_; lean_object* v_slotWait_3591_; uint8_t v_built_3592_; lean_object* v___x_3594_; uint8_t v_isShared_3595_; uint8_t v_isSharedCheck_3599_; 
v_action_3585_ = lean_ctor_get_uint8(v_s_3584_, sizeof(void*)*5);
v_wantsRebuild_3586_ = lean_ctor_get_uint8(v_s_3584_, sizeof(void*)*5 + 1);
v_canceled_3587_ = lean_ctor_get_uint8(v_s_3584_, sizeof(void*)*5 + 2);
v_trace_3588_ = lean_ctor_get(v_s_3584_, 1);
v_buildTime_3589_ = lean_ctor_get(v_s_3584_, 2);
v_slotPrio_3590_ = lean_ctor_get(v_s_3584_, 3);
v_slotWait_3591_ = lean_ctor_get(v_s_3584_, 4);
v_built_3592_ = lean_ctor_get_uint8(v_s_3584_, sizeof(void*)*5 + 3);
v_isSharedCheck_3599_ = !lean_is_exclusive(v_s_3584_);
if (v_isSharedCheck_3599_ == 0)
{
lean_object* v_unused_3600_; 
v_unused_3600_ = lean_ctor_get(v_s_3584_, 0);
lean_dec(v_unused_3600_);
v___x_3594_ = v_s_3584_;
v_isShared_3595_ = v_isSharedCheck_3599_;
goto v_resetjp_3593_;
}
else
{
lean_inc(v_slotWait_3591_);
lean_inc(v_slotPrio_3590_);
lean_inc(v_buildTime_3589_);
lean_inc(v_trace_3588_);
lean_dec(v_s_3584_);
v___x_3594_ = lean_box(0);
v_isShared_3595_ = v_isSharedCheck_3599_;
goto v_resetjp_3593_;
}
v_resetjp_3593_:
{
lean_object* v___x_3597_; 
if (v_isShared_3595_ == 0)
{
lean_ctor_set(v___x_3594_, 0, v___x_3583_);
v___x_3597_ = v___x_3594_;
goto v_reusejp_3596_;
}
else
{
lean_object* v_reuseFailAlloc_3598_; 
v_reuseFailAlloc_3598_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3598_, 0, v___x_3583_);
lean_ctor_set(v_reuseFailAlloc_3598_, 1, v_trace_3588_);
lean_ctor_set(v_reuseFailAlloc_3598_, 2, v_buildTime_3589_);
lean_ctor_set(v_reuseFailAlloc_3598_, 3, v_slotPrio_3590_);
lean_ctor_set(v_reuseFailAlloc_3598_, 4, v_slotWait_3591_);
lean_ctor_set_uint8(v_reuseFailAlloc_3598_, sizeof(void*)*5, v_action_3585_);
lean_ctor_set_uint8(v_reuseFailAlloc_3598_, sizeof(void*)*5 + 1, v_wantsRebuild_3586_);
lean_ctor_set_uint8(v_reuseFailAlloc_3598_, sizeof(void*)*5 + 2, v_canceled_3587_);
lean_ctor_set_uint8(v_reuseFailAlloc_3598_, sizeof(void*)*5 + 3, v_built_3592_);
v___x_3597_ = v_reuseFailAlloc_3598_;
goto v_reusejp_3596_;
}
v_reusejp_3596_:
{
return v___x_3597_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___redArg(lean_object* v_f_3601_, lean_object* v_as_3602_, size_t v_i_3603_, size_t v_stop_3604_, lean_object* v_b_3605_){
_start:
{
uint8_t v___x_3606_; 
v___x_3606_ = lean_usize_dec_eq(v_i_3603_, v_stop_3604_);
if (v___x_3606_ == 0)
{
lean_object* v___x_3607_; lean_object* v___x_3608_; size_t v___x_3609_; size_t v___x_3610_; lean_object* v___y_3612_; lean_object* v___y_3613_; lean_object* v___y_3618_; lean_object* v___y_3619_; lean_object* v___x_3621_; 
v___x_3607_ = lean_unsigned_to_nat(0u);
v___x_3608_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__1));
v___x_3609_ = ((size_t)1ULL);
v___x_3610_ = lean_usize_sub(v_i_3603_, v___x_3609_);
v___x_3621_ = lean_array_uget_borrowed(v_as_3602_, v___x_3610_);
if (lean_obj_tag(v___x_3621_) == 0)
{
lean_object* v_a_3622_; lean_object* v_a_3623_; lean_object* v___x_3624_; 
v_a_3622_ = lean_ctor_get(v___x_3621_, 0);
v_a_3623_ = lean_ctor_get(v___x_3621_, 1);
lean_inc(v_a_3623_);
v___x_3624_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___redArg___lam__0(v___x_3608_, v_a_3623_);
if (lean_obj_tag(v_b_3605_) == 0)
{
lean_object* v_a_3625_; lean_object* v_a_3626_; lean_object* v___x_3628_; uint8_t v_isShared_3629_; uint8_t v_isSharedCheck_3636_; 
v_a_3625_ = lean_ctor_get(v_b_3605_, 0);
v_a_3626_ = lean_ctor_get(v_b_3605_, 1);
v_isSharedCheck_3636_ = !lean_is_exclusive(v_b_3605_);
if (v_isSharedCheck_3636_ == 0)
{
v___x_3628_ = v_b_3605_;
v_isShared_3629_ = v_isSharedCheck_3636_;
goto v_resetjp_3627_;
}
else
{
lean_inc(v_a_3626_);
lean_inc(v_a_3625_);
lean_dec(v_b_3605_);
v___x_3628_ = lean_box(0);
v_isShared_3629_ = v_isSharedCheck_3636_;
goto v_resetjp_3627_;
}
v_resetjp_3627_:
{
lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3633_; 
lean_inc_ref(v_f_3601_);
lean_inc(v_a_3622_);
v___x_3630_ = lean_apply_2(v_f_3601_, v_a_3622_, v_a_3625_);
v___x_3631_ = l_Lake_JobState_merge(v___x_3624_, v_a_3626_);
if (v_isShared_3629_ == 0)
{
lean_ctor_set(v___x_3628_, 1, v___x_3631_);
lean_ctor_set(v___x_3628_, 0, v___x_3630_);
v___x_3633_ = v___x_3628_;
goto v_reusejp_3632_;
}
else
{
lean_object* v_reuseFailAlloc_3635_; 
v_reuseFailAlloc_3635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3635_, 0, v___x_3630_);
lean_ctor_set(v_reuseFailAlloc_3635_, 1, v___x_3631_);
v___x_3633_ = v_reuseFailAlloc_3635_;
goto v_reusejp_3632_;
}
v_reusejp_3632_:
{
v_i_3603_ = v___x_3610_;
v_b_3605_ = v___x_3633_;
goto _start;
}
}
}
else
{
v___y_3618_ = v_b_3605_;
v___y_3619_ = v___x_3624_;
goto v___jp_3617_;
}
}
else
{
lean_object* v_a_3637_; lean_object* v___x_3638_; 
v_a_3637_ = lean_ctor_get(v___x_3621_, 1);
lean_inc(v_a_3637_);
v___x_3638_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___redArg___lam__0(v___x_3608_, v_a_3637_);
v___y_3618_ = v_b_3605_;
v___y_3619_ = v___x_3638_;
goto v___jp_3617_;
}
v___jp_3611_:
{
lean_object* v___x_3614_; lean_object* v___x_3615_; 
v___x_3614_ = l_Lake_JobState_merge(v___y_3612_, v___y_3613_);
v___x_3615_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3615_, 0, v___x_3607_);
lean_ctor_set(v___x_3615_, 1, v___x_3614_);
v_i_3603_ = v___x_3610_;
v_b_3605_ = v___x_3615_;
goto _start;
}
v___jp_3617_:
{
lean_object* v_a_3620_; 
v_a_3620_ = lean_ctor_get(v___y_3618_, 1);
lean_inc(v_a_3620_);
lean_dec_ref(v___y_3618_);
v___y_3612_ = v___y_3619_;
v___y_3613_ = v_a_3620_;
goto v___jp_3611_;
}
}
else
{
lean_dec_ref(v_f_3601_);
return v_b_3605_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___redArg___boxed(lean_object* v_f_3639_, lean_object* v_as_3640_, lean_object* v_i_3641_, lean_object* v_stop_3642_, lean_object* v_b_3643_){
_start:
{
size_t v_i_boxed_3644_; size_t v_stop_boxed_3645_; lean_object* v_res_3646_; 
v_i_boxed_3644_ = lean_unbox_usize(v_i_3641_);
lean_dec(v_i_3641_);
v_stop_boxed_3645_ = lean_unbox_usize(v_stop_3642_);
lean_dec(v_stop_3642_);
v_res_3646_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___redArg(v_f_3639_, v_as_3640_, v_i_boxed_3644_, v_stop_boxed_3645_, v_b_3643_);
lean_dec_ref(v_as_3640_);
return v_res_3646_;
}
}
LEAN_EXPORT lean_object* l_List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2___redArg(lean_object* v_f_3647_, lean_object* v_init_3648_, lean_object* v_l_3649_){
_start:
{
lean_object* v___x_3650_; lean_object* v___x_3651_; lean_object* v___x_3652_; uint8_t v___x_3653_; 
v___x_3650_ = lean_array_mk(v_l_3649_);
v___x_3651_ = lean_array_get_size(v___x_3650_);
v___x_3652_ = lean_unsigned_to_nat(0u);
v___x_3653_ = lean_nat_dec_lt(v___x_3652_, v___x_3651_);
if (v___x_3653_ == 0)
{
lean_dec_ref(v___x_3650_);
lean_dec_ref(v_f_3647_);
return v_init_3648_;
}
else
{
size_t v___x_3654_; size_t v___x_3655_; lean_object* v___x_3656_; 
v___x_3654_ = lean_usize_of_nat(v___x_3651_);
v___x_3655_ = ((size_t)0ULL);
v___x_3656_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___redArg(v_f_3647_, v___x_3650_, v___x_3654_, v___x_3655_, v_init_3648_);
lean_dec_ref(v___x_3650_);
return v___x_3656_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__3(lean_object* v_f_3657_, lean_object* v___x_3658_, lean_object* v_r_3659_, lean_object* v_rs_3660_){
_start:
{
lean_object* v___y_3662_; lean_object* v___y_3663_; lean_object* v___x_3685_; lean_object* v___x_3686_; lean_object* v___y_3688_; lean_object* v_a_3712_; 
v___x_3685_ = lean_mk_empty_array_with_capacity(v___x_3658_);
lean_inc_ref(v___x_3685_);
v___x_3686_ = l_List_foldl___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__1___redArg(v___x_3685_, v_rs_3660_);
v_a_3712_ = lean_ctor_get(v_r_3659_, 1);
lean_inc(v_a_3712_);
v___y_3688_ = v_a_3712_;
goto v___jp_3687_;
v___jp_3661_:
{
lean_object* v_r_3664_; 
v_r_3664_ = l_List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2___redArg(v_f_3657_, v___y_3663_, v_rs_3660_);
if (lean_obj_tag(v_r_3664_) == 0)
{
lean_object* v_a_3665_; lean_object* v_a_3666_; lean_object* v___x_3668_; uint8_t v_isShared_3669_; uint8_t v_isSharedCheck_3674_; 
v_a_3665_ = lean_ctor_get(v_r_3664_, 0);
v_a_3666_ = lean_ctor_get(v_r_3664_, 1);
v_isSharedCheck_3674_ = !lean_is_exclusive(v_r_3664_);
if (v_isSharedCheck_3674_ == 0)
{
v___x_3668_ = v_r_3664_;
v_isShared_3669_ = v_isSharedCheck_3674_;
goto v_resetjp_3667_;
}
else
{
lean_inc(v_a_3666_);
lean_inc(v_a_3665_);
lean_dec(v_r_3664_);
v___x_3668_ = lean_box(0);
v_isShared_3669_ = v_isSharedCheck_3674_;
goto v_resetjp_3667_;
}
v_resetjp_3667_:
{
lean_object* v___x_3670_; lean_object* v___x_3672_; 
v___x_3670_ = lean_apply_1(v___y_3662_, v_a_3666_);
if (v_isShared_3669_ == 0)
{
lean_ctor_set(v___x_3668_, 1, v___x_3670_);
v___x_3672_ = v___x_3668_;
goto v_reusejp_3671_;
}
else
{
lean_object* v_reuseFailAlloc_3673_; 
v_reuseFailAlloc_3673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3673_, 0, v_a_3665_);
lean_ctor_set(v_reuseFailAlloc_3673_, 1, v___x_3670_);
v___x_3672_ = v_reuseFailAlloc_3673_;
goto v_reusejp_3671_;
}
v_reusejp_3671_:
{
return v___x_3672_;
}
}
}
else
{
lean_object* v_a_3675_; lean_object* v_a_3676_; lean_object* v___x_3678_; uint8_t v_isShared_3679_; uint8_t v_isSharedCheck_3684_; 
v_a_3675_ = lean_ctor_get(v_r_3664_, 0);
v_a_3676_ = lean_ctor_get(v_r_3664_, 1);
v_isSharedCheck_3684_ = !lean_is_exclusive(v_r_3664_);
if (v_isSharedCheck_3684_ == 0)
{
v___x_3678_ = v_r_3664_;
v_isShared_3679_ = v_isSharedCheck_3684_;
goto v_resetjp_3677_;
}
else
{
lean_inc(v_a_3676_);
lean_inc(v_a_3675_);
lean_dec(v_r_3664_);
v___x_3678_ = lean_box(0);
v_isShared_3679_ = v_isSharedCheck_3684_;
goto v_resetjp_3677_;
}
v_resetjp_3677_:
{
lean_object* v___x_3680_; lean_object* v___x_3682_; 
v___x_3680_ = lean_apply_1(v___y_3662_, v_a_3676_);
if (v_isShared_3679_ == 0)
{
lean_ctor_set(v___x_3678_, 1, v___x_3680_);
v___x_3682_ = v___x_3678_;
goto v_reusejp_3681_;
}
else
{
lean_object* v_reuseFailAlloc_3683_; 
v_reuseFailAlloc_3683_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3683_, 0, v_a_3675_);
lean_ctor_set(v_reuseFailAlloc_3683_, 1, v___x_3680_);
v___x_3682_ = v_reuseFailAlloc_3683_;
goto v_reusejp_3681_;
}
v_reusejp_3681_:
{
return v___x_3682_;
}
}
}
}
v___jp_3687_:
{
lean_object* v_log_3689_; lean_object* v_log_3690_; lean_object* v___f_3691_; 
v_log_3689_ = lean_ctor_get(v___y_3688_, 0);
lean_inc_ref(v_log_3689_);
lean_dec_ref(v___y_3688_);
v_log_3690_ = l_Array_append___redArg(v___x_3686_, v_log_3689_);
lean_dec_ref(v_log_3689_);
v___f_3691_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAllRight___redArg___lam__3), 2, 1);
lean_closure_set(v___f_3691_, 0, v_log_3690_);
if (lean_obj_tag(v_r_3659_) == 0)
{
lean_object* v_a_3692_; lean_object* v_a_3693_; lean_object* v___x_3695_; uint8_t v_isShared_3696_; uint8_t v_isSharedCheck_3701_; 
v_a_3692_ = lean_ctor_get(v_r_3659_, 0);
v_a_3693_ = lean_ctor_get(v_r_3659_, 1);
v_isSharedCheck_3701_ = !lean_is_exclusive(v_r_3659_);
if (v_isSharedCheck_3701_ == 0)
{
v___x_3695_ = v_r_3659_;
v_isShared_3696_ = v_isSharedCheck_3701_;
goto v_resetjp_3694_;
}
else
{
lean_inc(v_a_3693_);
lean_inc(v_a_3692_);
lean_dec(v_r_3659_);
v___x_3695_ = lean_box(0);
v_isShared_3696_ = v_isSharedCheck_3701_;
goto v_resetjp_3694_;
}
v_resetjp_3694_:
{
lean_object* v___x_3697_; lean_object* v___x_3699_; 
v___x_3697_ = l_Lake_Job_zipWithAllRight___redArg___lam__0(v___x_3685_, v_a_3693_);
if (v_isShared_3696_ == 0)
{
lean_ctor_set(v___x_3695_, 1, v___x_3697_);
v___x_3699_ = v___x_3695_;
goto v_reusejp_3698_;
}
else
{
lean_object* v_reuseFailAlloc_3700_; 
v_reuseFailAlloc_3700_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3700_, 0, v_a_3692_);
lean_ctor_set(v_reuseFailAlloc_3700_, 1, v___x_3697_);
v___x_3699_ = v_reuseFailAlloc_3700_;
goto v_reusejp_3698_;
}
v_reusejp_3698_:
{
v___y_3662_ = v___f_3691_;
v___y_3663_ = v___x_3699_;
goto v___jp_3661_;
}
}
}
else
{
lean_object* v_a_3702_; lean_object* v_a_3703_; lean_object* v___x_3705_; uint8_t v_isShared_3706_; uint8_t v_isSharedCheck_3711_; 
v_a_3702_ = lean_ctor_get(v_r_3659_, 0);
v_a_3703_ = lean_ctor_get(v_r_3659_, 1);
v_isSharedCheck_3711_ = !lean_is_exclusive(v_r_3659_);
if (v_isSharedCheck_3711_ == 0)
{
v___x_3705_ = v_r_3659_;
v_isShared_3706_ = v_isSharedCheck_3711_;
goto v_resetjp_3704_;
}
else
{
lean_inc(v_a_3703_);
lean_inc(v_a_3702_);
lean_dec(v_r_3659_);
v___x_3705_ = lean_box(0);
v_isShared_3706_ = v_isSharedCheck_3711_;
goto v_resetjp_3704_;
}
v_resetjp_3704_:
{
lean_object* v___x_3707_; lean_object* v___x_3709_; 
v___x_3707_ = l_Lake_Job_zipWithAllRight___redArg___lam__0(v___x_3685_, v_a_3703_);
if (v_isShared_3706_ == 0)
{
lean_ctor_set(v___x_3705_, 1, v___x_3707_);
v___x_3709_ = v___x_3705_;
goto v_reusejp_3708_;
}
else
{
lean_object* v_reuseFailAlloc_3710_; 
v_reuseFailAlloc_3710_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3710_, 0, v_a_3702_);
lean_ctor_set(v_reuseFailAlloc_3710_, 1, v___x_3707_);
v___x_3709_ = v_reuseFailAlloc_3710_;
goto v_reusejp_3708_;
}
v_reusejp_3708_:
{
v___y_3662_ = v___f_3691_;
v___y_3663_ = v___x_3709_;
goto v___jp_3661_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__3___boxed(lean_object* v_f_3713_, lean_object* v___x_3714_, lean_object* v_r_3715_, lean_object* v_rs_3716_){
_start:
{
lean_object* v_res_3717_; 
v_res_3717_ = l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__3(v_f_3713_, v___x_3714_, v_r_3715_, v_rs_3716_);
lean_dec(v___x_3714_);
return v_res_3717_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__1(lean_object* v_f_3718_, lean_object* v___x_3719_, lean_object* v_rs_3720_, uint8_t v___x_3721_, lean_object* v_r_3722_){
_start:
{
lean_object* v___f_3723_; lean_object* v___x_3724_; 
lean_inc(v___x_3719_);
v___f_3723_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v___f_3723_, 0, v_f_3718_);
lean_closure_set(v___f_3723_, 1, v___x_3719_);
lean_closure_set(v___f_3723_, 2, v_r_3722_);
v___x_3724_ = lean_task_map(v___f_3723_, v_rs_3720_, v___x_3719_, v___x_3721_);
return v___x_3724_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__1___boxed(lean_object* v_f_3725_, lean_object* v___x_3726_, lean_object* v_rs_3727_, lean_object* v___x_3728_, lean_object* v_r_3729_){
_start:
{
uint8_t v___x_928__boxed_3730_; lean_object* v_res_3731_; 
v___x_928__boxed_3730_ = lean_unbox(v___x_3728_);
v_res_3731_ = l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__1(v_f_3725_, v___x_3726_, v_rs_3727_, v___x_928__boxed_3730_, v_r_3729_);
return v_res_3731_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__0___redArg(lean_object* v_a_3732_, lean_object* v_a_3733_){
_start:
{
if (lean_obj_tag(v_a_3732_) == 0)
{
lean_object* v___x_3734_; 
v___x_3734_ = l_List_reverse___redArg(v_a_3733_);
return v___x_3734_;
}
else
{
lean_object* v_head_3735_; lean_object* v_tail_3736_; lean_object* v___x_3738_; uint8_t v_isShared_3739_; uint8_t v_isSharedCheck_3745_; 
v_head_3735_ = lean_ctor_get(v_a_3732_, 0);
v_tail_3736_ = lean_ctor_get(v_a_3732_, 1);
v_isSharedCheck_3745_ = !lean_is_exclusive(v_a_3732_);
if (v_isSharedCheck_3745_ == 0)
{
v___x_3738_ = v_a_3732_;
v_isShared_3739_ = v_isSharedCheck_3745_;
goto v_resetjp_3737_;
}
else
{
lean_inc(v_tail_3736_);
lean_inc(v_head_3735_);
lean_dec(v_a_3732_);
v___x_3738_ = lean_box(0);
v_isShared_3739_ = v_isSharedCheck_3745_;
goto v_resetjp_3737_;
}
v_resetjp_3737_:
{
lean_object* v_task_3740_; lean_object* v___x_3742_; 
v_task_3740_ = lean_ctor_get(v_head_3735_, 0);
lean_inc_ref(v_task_3740_);
lean_dec(v_head_3735_);
if (v_isShared_3739_ == 0)
{
lean_ctor_set(v___x_3738_, 1, v_a_3733_);
lean_ctor_set(v___x_3738_, 0, v_task_3740_);
v___x_3742_ = v___x_3738_;
goto v_reusejp_3741_;
}
else
{
lean_object* v_reuseFailAlloc_3744_; 
v_reuseFailAlloc_3744_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3744_, 0, v_task_3740_);
lean_ctor_set(v_reuseFailAlloc_3744_, 1, v_a_3733_);
v___x_3742_ = v_reuseFailAlloc_3744_;
goto v_reusejp_3741_;
}
v_reusejp_3741_:
{
v_a_3732_ = v_tail_3736_;
v_a_3733_ = v___x_3742_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__0(lean_object* v___y_3746_){
_start:
{
lean_inc(v___y_3746_);
return v___y_3746_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__0___boxed(lean_object* v___y_3747_){
_start:
{
lean_object* v_res_3748_; 
v_res_3748_ = l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__0(v___y_3747_);
lean_dec(v___y_3747_);
return v_res_3748_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg(lean_object* v_f_3750_, lean_object* v_jobs_3751_, lean_object* v_init_3752_){
_start:
{
lean_object* v_task_3753_; lean_object* v___x_3755_; uint8_t v_isShared_3756_; uint8_t v_isSharedCheck_3772_; 
v_task_3753_ = lean_ctor_get(v_init_3752_, 0);
v_isSharedCheck_3772_ = !lean_is_exclusive(v_init_3752_);
if (v_isSharedCheck_3772_ == 0)
{
lean_object* v_unused_3773_; lean_object* v_unused_3774_; 
v_unused_3773_ = lean_ctor_get(v_init_3752_, 2);
lean_dec(v_unused_3773_);
v_unused_3774_ = lean_ctor_get(v_init_3752_, 1);
lean_dec(v_unused_3774_);
v___x_3755_ = v_init_3752_;
v_isShared_3756_ = v_isSharedCheck_3772_;
goto v_resetjp_3754_;
}
else
{
lean_inc(v_task_3753_);
lean_dec(v_init_3752_);
v___x_3755_ = lean_box(0);
v_isShared_3756_ = v_isSharedCheck_3772_;
goto v_resetjp_3754_;
}
v_resetjp_3754_:
{
lean_object* v___f_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; lean_object* v___x_3761_; uint8_t v___x_3762_; lean_object* v_rs_3763_; lean_object* v___x_3764_; lean_object* v___f_3765_; lean_object* v___x_3766_; lean_object* v___x_3767_; uint8_t v___x_3768_; lean_object* v___x_3770_; 
v___f_3757_ = ((lean_object*)(l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___closed__0));
v___x_3758_ = l_Lake_instDataKindUnit;
v___x_3759_ = lean_box(0);
v___x_3760_ = l_List_mapTR_loop___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__0___redArg(v_jobs_3751_, v___x_3759_);
v___x_3761_ = lean_unsigned_to_nat(0u);
v___x_3762_ = 1;
v_rs_3763_ = l_Task_mapList___redArg(v___f_3757_, v___x_3760_, v___x_3761_, v___x_3762_);
v___x_3764_ = lean_box(v___x_3762_);
v___f_3765_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_3765_, 0, v_f_3750_);
lean_closure_set(v___f_3765_, 1, v___x_3761_);
lean_closure_set(v___f_3765_, 2, v_rs_3763_);
lean_closure_set(v___f_3765_, 3, v___x_3764_);
v___x_3766_ = lean_task_bind(v_task_3753_, v___f_3765_, v___x_3761_, v___x_3762_);
v___x_3767_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_3768_ = 0;
if (v_isShared_3756_ == 0)
{
lean_ctor_set(v___x_3755_, 2, v___x_3767_);
lean_ctor_set(v___x_3755_, 1, v___x_3758_);
lean_ctor_set(v___x_3755_, 0, v___x_3766_);
v___x_3770_ = v___x_3755_;
goto v_reusejp_3769_;
}
else
{
lean_object* v_reuseFailAlloc_3771_; 
v_reuseFailAlloc_3771_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3771_, 0, v___x_3766_);
lean_ctor_set(v_reuseFailAlloc_3771_, 1, v___x_3758_);
lean_ctor_set(v_reuseFailAlloc_3771_, 2, v___x_3767_);
v___x_3770_ = v_reuseFailAlloc_3771_;
goto v_reusejp_3769_;
}
v_reusejp_3769_:
{
lean_ctor_set_uint8(v___x_3770_, sizeof(void*)*3, v___x_3768_);
return v___x_3770_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mixList___redArg(lean_object* v_jobs_3776_, lean_object* v_traceCaption_3777_){
_start:
{
lean_object* v___f_3778_; lean_object* v___x_3779_; lean_object* v___x_3780_; lean_object* v___x_3781_; lean_object* v___x_3782_; uint8_t v___x_3783_; uint8_t v___x_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; lean_object* v___x_3787_; lean_object* v___x_3788_; lean_object* v___x_3789_; lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; 
v___f_3778_ = ((lean_object*)(l_Lake_Job_mixList___redArg___closed__0));
v___x_3779_ = lean_box(0);
v___x_3780_ = lean_box(0);
v___x_3781_ = lean_unsigned_to_nat(0u);
v___x_3782_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__1));
v___x_3783_ = 0;
v___x_3784_ = 0;
v___x_3785_ = l_Lake_BuildTrace_nil(v_traceCaption_3777_);
v___x_3786_ = lean_unsigned_to_nat(8u);
v___x_3787_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_3787_, 0, v___x_3782_);
lean_ctor_set(v___x_3787_, 1, v___x_3785_);
lean_ctor_set(v___x_3787_, 2, v___x_3781_);
lean_ctor_set(v___x_3787_, 3, v___x_3786_);
lean_ctor_set(v___x_3787_, 4, v___x_3781_);
lean_ctor_set_uint8(v___x_3787_, sizeof(void*)*5, v___x_3783_);
lean_ctor_set_uint8(v___x_3787_, sizeof(void*)*5 + 1, v___x_3784_);
lean_ctor_set_uint8(v___x_3787_, sizeof(void*)*5 + 2, v___x_3784_);
lean_ctor_set_uint8(v___x_3787_, sizeof(void*)*5 + 3, v___x_3784_);
v___x_3788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3788_, 0, v___x_3779_);
lean_ctor_set(v___x_3788_, 1, v___x_3787_);
v___x_3789_ = lean_task_pure(v___x_3788_);
v___x_3790_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_3791_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3791_, 0, v___x_3789_);
lean_ctor_set(v___x_3791_, 1, v___x_3780_);
lean_ctor_set(v___x_3791_, 2, v___x_3790_);
lean_ctor_set_uint8(v___x_3791_, sizeof(void*)*3, v___x_3784_);
v___x_3792_ = l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg(v___f_3778_, v_jobs_3776_, v___x_3791_);
return v___x_3792_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mixList(lean_object* v_00_u03b1_3793_, lean_object* v_jobs_3794_, lean_object* v_traceCaption_3795_){
_start:
{
lean_object* v___x_3796_; 
v___x_3796_ = l_Lake_Job_mixList___redArg(v_jobs_3794_, v_traceCaption_3795_);
return v___x_3796_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0(lean_object* v_00_u03b1_3797_, lean_object* v_f_3798_, lean_object* v_jobs_3799_, lean_object* v_init_3800_){
_start:
{
lean_object* v___x_3801_; 
v___x_3801_ = l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg(v_f_3798_, v_jobs_3799_, v_init_3800_);
return v___x_3801_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__0(lean_object* v_00_u03b1_3802_, lean_object* v_a_3803_, lean_object* v_a_3804_){
_start:
{
lean_object* v___x_3805_; 
v___x_3805_ = l_List_mapTR_loop___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__0___redArg(v_a_3803_, v_a_3804_);
return v___x_3805_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__1(lean_object* v_00_u03b1_3806_, lean_object* v_x_3807_, lean_object* v_x_3808_){
_start:
{
lean_object* v___x_3809_; 
v___x_3809_ = l_List_foldl___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__1___redArg(v_x_3807_, v_x_3808_);
return v___x_3809_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__1___boxed(lean_object* v_00_u03b1_3810_, lean_object* v_x_3811_, lean_object* v_x_3812_){
_start:
{
lean_object* v_res_3813_; 
v_res_3813_ = l_List_foldl___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__1(v_00_u03b1_3810_, v_x_3811_, v_x_3812_);
lean_dec(v_x_3812_);
return v_res_3813_;
}
}
LEAN_EXPORT lean_object* l_List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2(lean_object* v_00_u03b1_3814_, lean_object* v_f_3815_, lean_object* v_init_3816_, lean_object* v_l_3817_){
_start:
{
lean_object* v___x_3818_; 
v___x_3818_ = l_List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2___redArg(v_f_3815_, v_init_3816_, v_l_3817_);
return v___x_3818_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3(lean_object* v_00_u03b1_3819_, lean_object* v_f_3820_, lean_object* v_as_3821_, size_t v_i_3822_, size_t v_stop_3823_, lean_object* v_b_3824_){
_start:
{
lean_object* v___x_3825_; 
v___x_3825_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___redArg(v_f_3820_, v_as_3821_, v_i_3822_, v_stop_3823_, v_b_3824_);
return v___x_3825_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___boxed(lean_object* v_00_u03b1_3826_, lean_object* v_f_3827_, lean_object* v_as_3828_, lean_object* v_i_3829_, lean_object* v_stop_3830_, lean_object* v_b_3831_){
_start:
{
size_t v_i_boxed_3832_; size_t v_stop_boxed_3833_; lean_object* v_res_3834_; 
v_i_boxed_3832_ = lean_unbox_usize(v_i_3829_);
lean_dec(v_i_3829_);
v_stop_boxed_3833_ = lean_unbox_usize(v_stop_3830_);
lean_dec(v_stop_3830_);
v_res_3834_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3(v_00_u03b1_3826_, v_f_3827_, v_as_3828_, v_i_boxed_3832_, v_stop_boxed_3833_, v_b_3831_);
lean_dec_ref(v_as_3828_);
return v_res_3834_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mixArray___redArg___lam__0(lean_object* v_x_3835_, lean_object* v_x_3836_){
_start:
{
lean_object* v___x_3837_; 
v___x_3837_ = lean_box(0);
return v___x_3837_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mixArray___redArg___lam__0___boxed(lean_object* v_x_3838_, lean_object* v_x_3839_){
_start:
{
lean_object* v_res_3840_; 
v_res_3840_ = l_Lake_Job_mixArray___redArg___lam__0(v_x_3838_, v_x_3839_);
lean_dec(v_x_3839_);
return v_res_3840_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0_spec__0___redArg(lean_object* v_f_3841_, lean_object* v_x_3842_, lean_object* v_x_3843_){
_start:
{
if (lean_obj_tag(v_x_3843_) == 0)
{
lean_dec_ref(v_f_3841_);
return v_x_3842_;
}
else
{
lean_object* v_head_3844_; lean_object* v_tail_3845_; lean_object* v___x_3847_; uint8_t v_isShared_3848_; uint8_t v_isSharedCheck_3884_; 
v_head_3844_ = lean_ctor_get(v_x_3843_, 0);
v_tail_3845_ = lean_ctor_get(v_x_3843_, 1);
v_isSharedCheck_3884_ = !lean_is_exclusive(v_x_3843_);
if (v_isSharedCheck_3884_ == 0)
{
v___x_3847_ = v_x_3843_;
v_isShared_3848_ = v_isSharedCheck_3884_;
goto v_resetjp_3846_;
}
else
{
lean_inc(v_tail_3845_);
lean_inc(v_head_3844_);
lean_dec(v_x_3843_);
v___x_3847_ = lean_box(0);
v_isShared_3848_ = v_isSharedCheck_3884_;
goto v_resetjp_3846_;
}
v_resetjp_3846_:
{
lean_object* v___y_3850_; lean_object* v___y_3851_; lean_object* v___y_3852_; lean_object* v___y_3859_; lean_object* v___y_3860_; lean_object* v___y_3861_; lean_object* v_a_3864_; 
if (lean_obj_tag(v_x_3842_) == 0)
{
if (lean_obj_tag(v_head_3844_) == 0)
{
lean_object* v_a_3866_; lean_object* v_a_3867_; lean_object* v_a_3868_; lean_object* v_a_3869_; lean_object* v___x_3871_; uint8_t v_isShared_3872_; uint8_t v_isSharedCheck_3879_; 
lean_del_object(v___x_3847_);
v_a_3866_ = lean_ctor_get(v_x_3842_, 0);
lean_inc(v_a_3866_);
v_a_3867_ = lean_ctor_get(v_x_3842_, 1);
lean_inc(v_a_3867_);
lean_dec_ref_known(v_x_3842_, 2);
v_a_3868_ = lean_ctor_get(v_head_3844_, 0);
v_a_3869_ = lean_ctor_get(v_head_3844_, 1);
v_isSharedCheck_3879_ = !lean_is_exclusive(v_head_3844_);
if (v_isSharedCheck_3879_ == 0)
{
v___x_3871_ = v_head_3844_;
v_isShared_3872_ = v_isSharedCheck_3879_;
goto v_resetjp_3870_;
}
else
{
lean_inc(v_a_3869_);
lean_inc(v_a_3868_);
lean_dec(v_head_3844_);
v___x_3871_ = lean_box(0);
v_isShared_3872_ = v_isSharedCheck_3879_;
goto v_resetjp_3870_;
}
v_resetjp_3870_:
{
lean_object* v___x_3873_; lean_object* v___x_3874_; lean_object* v___x_3876_; 
lean_inc_ref(v_f_3841_);
v___x_3873_ = lean_apply_2(v_f_3841_, v_a_3866_, v_a_3868_);
v___x_3874_ = l_Lake_JobState_merge(v_a_3867_, v_a_3869_);
if (v_isShared_3872_ == 0)
{
lean_ctor_set(v___x_3871_, 1, v___x_3874_);
lean_ctor_set(v___x_3871_, 0, v___x_3873_);
v___x_3876_ = v___x_3871_;
goto v_reusejp_3875_;
}
else
{
lean_object* v_reuseFailAlloc_3878_; 
v_reuseFailAlloc_3878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3878_, 0, v___x_3873_);
lean_ctor_set(v_reuseFailAlloc_3878_, 1, v___x_3874_);
v___x_3876_ = v_reuseFailAlloc_3878_;
goto v_reusejp_3875_;
}
v_reusejp_3875_:
{
v_x_3842_ = v___x_3876_;
v_x_3843_ = v_tail_3845_;
goto _start;
}
}
}
else
{
lean_object* v_a_3880_; 
v_a_3880_ = lean_ctor_get(v_x_3842_, 1);
lean_inc(v_a_3880_);
lean_dec_ref_known(v_x_3842_, 2);
v_a_3864_ = v_a_3880_;
goto v___jp_3863_;
}
}
else
{
if (lean_obj_tag(v_x_3842_) == 0)
{
lean_object* v_a_3881_; 
v_a_3881_ = lean_ctor_get(v_x_3842_, 1);
lean_inc(v_a_3881_);
lean_dec_ref_known(v_x_3842_, 2);
v_a_3864_ = v_a_3881_;
goto v___jp_3863_;
}
else
{
lean_object* v_a_3882_; lean_object* v___x_3883_; 
v_a_3882_ = lean_ctor_get(v_x_3842_, 1);
lean_inc(v_a_3882_);
lean_dec_ref_known(v_x_3842_, 2);
v___x_3883_ = lean_unsigned_to_nat(0u);
v___y_3859_ = v___x_3883_;
v___y_3860_ = v_head_3844_;
v___y_3861_ = v_a_3882_;
goto v___jp_3858_;
}
}
v___jp_3849_:
{
lean_object* v___x_3853_; lean_object* v___x_3855_; 
v___x_3853_ = l_Lake_JobState_merge(v___y_3851_, v___y_3852_);
if (v_isShared_3848_ == 0)
{
lean_ctor_set(v___x_3847_, 1, v___x_3853_);
lean_ctor_set(v___x_3847_, 0, v___y_3850_);
v___x_3855_ = v___x_3847_;
goto v_reusejp_3854_;
}
else
{
lean_object* v_reuseFailAlloc_3857_; 
v_reuseFailAlloc_3857_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3857_, 0, v___y_3850_);
lean_ctor_set(v_reuseFailAlloc_3857_, 1, v___x_3853_);
v___x_3855_ = v_reuseFailAlloc_3857_;
goto v_reusejp_3854_;
}
v_reusejp_3854_:
{
v_x_3842_ = v___x_3855_;
v_x_3843_ = v_tail_3845_;
goto _start;
}
}
v___jp_3858_:
{
lean_object* v_a_3862_; 
v_a_3862_ = lean_ctor_get(v___y_3860_, 1);
lean_inc(v_a_3862_);
lean_dec_ref(v___y_3860_);
v___y_3850_ = v___y_3859_;
v___y_3851_ = v___y_3861_;
v___y_3852_ = v_a_3862_;
goto v___jp_3849_;
}
v___jp_3863_:
{
lean_object* v___x_3865_; 
v___x_3865_ = lean_unsigned_to_nat(0u);
v___y_3859_ = v___x_3865_;
v___y_3860_ = v_head_3844_;
v___y_3861_ = v_a_3864_;
goto v___jp_3858_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0___redArg___lam__1(lean_object* v_f_3885_, lean_object* v_r_3886_, lean_object* v_x_3887_){
_start:
{
lean_object* v___x_3888_; 
v___x_3888_ = l_List_foldl___at___00Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0_spec__0___redArg(v_f_3885_, v_r_3886_, v_x_3887_);
return v___x_3888_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0___redArg___lam__0(lean_object* v_f_3889_, lean_object* v_rs_3890_, lean_object* v___x_3891_, uint8_t v___x_3892_, lean_object* v_r_3893_){
_start:
{
lean_object* v___f_3894_; lean_object* v___x_3895_; 
v___f_3894_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3894_, 0, v_f_3889_);
lean_closure_set(v___f_3894_, 1, v_r_3893_);
v___x_3895_ = lean_task_map(v___f_3894_, v_rs_3890_, v___x_3891_, v___x_3892_);
return v___x_3895_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0___redArg___lam__0___boxed(lean_object* v_f_3896_, lean_object* v_rs_3897_, lean_object* v___x_3898_, lean_object* v___x_3899_, lean_object* v_r_3900_){
_start:
{
uint8_t v___x_302__boxed_3901_; lean_object* v_res_3902_; 
v___x_302__boxed_3901_ = lean_unbox(v___x_3899_);
v_res_3902_ = l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0___redArg___lam__0(v_f_3896_, v_rs_3897_, v___x_3898_, v___x_302__boxed_3901_, v_r_3900_);
return v_res_3902_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0___redArg(lean_object* v_f_3903_, lean_object* v_init_3904_, lean_object* v_jobs_3905_){
_start:
{
lean_object* v_task_3906_; lean_object* v___x_3908_; uint8_t v_isShared_3909_; uint8_t v_isSharedCheck_3926_; 
v_task_3906_ = lean_ctor_get(v_init_3904_, 0);
v_isSharedCheck_3926_ = !lean_is_exclusive(v_init_3904_);
if (v_isSharedCheck_3926_ == 0)
{
lean_object* v_unused_3927_; lean_object* v_unused_3928_; 
v_unused_3927_ = lean_ctor_get(v_init_3904_, 2);
lean_dec(v_unused_3927_);
v_unused_3928_ = lean_ctor_get(v_init_3904_, 1);
lean_dec(v_unused_3928_);
v___x_3908_ = v_init_3904_;
v_isShared_3909_ = v_isSharedCheck_3926_;
goto v_resetjp_3907_;
}
else
{
lean_inc(v_task_3906_);
lean_dec(v_init_3904_);
v___x_3908_ = lean_box(0);
v_isShared_3909_ = v_isSharedCheck_3926_;
goto v_resetjp_3907_;
}
v_resetjp_3907_:
{
lean_object* v___f_3910_; lean_object* v___x_3911_; lean_object* v___x_3912_; lean_object* v___x_3913_; lean_object* v___x_3914_; lean_object* v___x_3915_; uint8_t v___x_3916_; lean_object* v_rs_3917_; lean_object* v___x_3918_; lean_object* v___f_3919_; lean_object* v___x_3920_; lean_object* v___x_3921_; uint8_t v___x_3922_; lean_object* v___x_3924_; 
v___f_3910_ = ((lean_object*)(l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___closed__0));
v___x_3911_ = l_Lake_instDataKindUnit;
v___x_3912_ = lean_array_to_list(v_jobs_3905_);
v___x_3913_ = lean_box(0);
v___x_3914_ = l_List_mapTR_loop___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__0___redArg(v___x_3912_, v___x_3913_);
v___x_3915_ = lean_unsigned_to_nat(0u);
v___x_3916_ = 1;
v_rs_3917_ = l_Task_mapList___redArg(v___f_3910_, v___x_3914_, v___x_3915_, v___x_3916_);
v___x_3918_ = lean_box(v___x_3916_);
v___f_3919_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_3919_, 0, v_f_3903_);
lean_closure_set(v___f_3919_, 1, v_rs_3917_);
lean_closure_set(v___f_3919_, 2, v___x_3915_);
lean_closure_set(v___f_3919_, 3, v___x_3918_);
v___x_3920_ = lean_task_bind(v_task_3906_, v___f_3919_, v___x_3915_, v___x_3916_);
v___x_3921_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_3922_ = 0;
if (v_isShared_3909_ == 0)
{
lean_ctor_set(v___x_3908_, 2, v___x_3921_);
lean_ctor_set(v___x_3908_, 1, v___x_3911_);
lean_ctor_set(v___x_3908_, 0, v___x_3920_);
v___x_3924_ = v___x_3908_;
goto v_reusejp_3923_;
}
else
{
lean_object* v_reuseFailAlloc_3925_; 
v_reuseFailAlloc_3925_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3925_, 0, v___x_3920_);
lean_ctor_set(v_reuseFailAlloc_3925_, 1, v___x_3911_);
lean_ctor_set(v_reuseFailAlloc_3925_, 2, v___x_3921_);
v___x_3924_ = v_reuseFailAlloc_3925_;
goto v_reusejp_3923_;
}
v_reusejp_3923_:
{
lean_ctor_set_uint8(v___x_3924_, sizeof(void*)*3, v___x_3922_);
return v___x_3924_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mixArray___redArg(lean_object* v_jobs_3930_, lean_object* v_traceCaption_3931_){
_start:
{
lean_object* v___f_3932_; lean_object* v___x_3933_; lean_object* v___x_3934_; lean_object* v___x_3935_; lean_object* v___x_3936_; uint8_t v___x_3937_; uint8_t v___x_3938_; lean_object* v___x_3939_; lean_object* v___x_3940_; lean_object* v___x_3941_; lean_object* v___x_3942_; lean_object* v___x_3943_; lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; 
v___f_3932_ = ((lean_object*)(l_Lake_Job_mixArray___redArg___closed__0));
v___x_3933_ = lean_box(0);
v___x_3934_ = lean_box(0);
v___x_3935_ = lean_unsigned_to_nat(0u);
v___x_3936_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__1));
v___x_3937_ = 0;
v___x_3938_ = 0;
v___x_3939_ = l_Lake_BuildTrace_nil(v_traceCaption_3931_);
v___x_3940_ = lean_unsigned_to_nat(8u);
v___x_3941_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_3941_, 0, v___x_3936_);
lean_ctor_set(v___x_3941_, 1, v___x_3939_);
lean_ctor_set(v___x_3941_, 2, v___x_3935_);
lean_ctor_set(v___x_3941_, 3, v___x_3940_);
lean_ctor_set(v___x_3941_, 4, v___x_3935_);
lean_ctor_set_uint8(v___x_3941_, sizeof(void*)*5, v___x_3937_);
lean_ctor_set_uint8(v___x_3941_, sizeof(void*)*5 + 1, v___x_3938_);
lean_ctor_set_uint8(v___x_3941_, sizeof(void*)*5 + 2, v___x_3938_);
lean_ctor_set_uint8(v___x_3941_, sizeof(void*)*5 + 3, v___x_3938_);
v___x_3942_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3942_, 0, v___x_3933_);
lean_ctor_set(v___x_3942_, 1, v___x_3941_);
v___x_3943_ = lean_task_pure(v___x_3942_);
v___x_3944_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_3945_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3945_, 0, v___x_3943_);
lean_ctor_set(v___x_3945_, 1, v___x_3934_);
lean_ctor_set(v___x_3945_, 2, v___x_3944_);
lean_ctor_set_uint8(v___x_3945_, sizeof(void*)*3, v___x_3938_);
v___x_3946_ = l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0___redArg(v___f_3932_, v___x_3945_, v_jobs_3930_);
return v___x_3946_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mixArray(lean_object* v_00_u03b1_3947_, lean_object* v_jobs_3948_, lean_object* v_traceCaption_3949_){
_start:
{
lean_object* v___x_3950_; 
v___x_3950_ = l_Lake_Job_mixArray___redArg(v_jobs_3948_, v_traceCaption_3949_);
return v___x_3950_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0(lean_object* v_00_u03b1_3951_, lean_object* v_f_3952_, lean_object* v_init_3953_, lean_object* v_jobs_3954_){
_start:
{
lean_object* v___x_3955_; 
v___x_3955_ = l_Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0___redArg(v_f_3952_, v_init_3953_, v_jobs_3954_);
return v___x_3955_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0_spec__0(lean_object* v_00_u03b1_3956_, lean_object* v_f_3957_, lean_object* v_x_3958_, lean_object* v_x_3959_){
_start:
{
lean_object* v___x_3960_; 
v___x_3960_ = l_List_foldl___at___00Lake_Job_zipWithAll___at___00Lake_Job_mixArray_spec__0_spec__0___redArg(v_f_3957_, v_x_3958_, v_x_3959_);
return v___x_3960_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_collectList___redArg___lam__0(lean_object* v_head_3961_, lean_object* v_tail_3962_){
_start:
{
lean_object* v___x_3963_; 
v___x_3963_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3963_, 0, v_head_3961_);
lean_ctor_set(v___x_3963_, 1, v_tail_3962_);
return v___x_3963_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0_spec__1___redArg(lean_object* v_f_3964_, lean_object* v_as_3965_, size_t v_i_3966_, size_t v_stop_3967_, lean_object* v_b_3968_){
_start:
{
uint8_t v___x_3969_; 
v___x_3969_ = lean_usize_dec_eq(v_i_3966_, v_stop_3967_);
if (v___x_3969_ == 0)
{
lean_object* v___x_3970_; lean_object* v___x_3971_; size_t v___x_3972_; size_t v___x_3973_; lean_object* v___y_3975_; lean_object* v___y_3976_; lean_object* v___y_3981_; lean_object* v___y_3982_; lean_object* v___x_3984_; 
v___x_3970_ = lean_unsigned_to_nat(0u);
v___x_3971_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__1));
v___x_3972_ = ((size_t)1ULL);
v___x_3973_ = lean_usize_sub(v_i_3966_, v___x_3972_);
v___x_3984_ = lean_array_uget_borrowed(v_as_3965_, v___x_3973_);
if (lean_obj_tag(v___x_3984_) == 0)
{
lean_object* v_a_3985_; lean_object* v_a_3986_; lean_object* v___x_3987_; 
v_a_3985_ = lean_ctor_get(v___x_3984_, 0);
v_a_3986_ = lean_ctor_get(v___x_3984_, 1);
lean_inc(v_a_3986_);
v___x_3987_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___redArg___lam__0(v___x_3971_, v_a_3986_);
if (lean_obj_tag(v_b_3968_) == 0)
{
lean_object* v_a_3988_; lean_object* v_a_3989_; lean_object* v___x_3991_; uint8_t v_isShared_3992_; uint8_t v_isSharedCheck_3999_; 
v_a_3988_ = lean_ctor_get(v_b_3968_, 0);
v_a_3989_ = lean_ctor_get(v_b_3968_, 1);
v_isSharedCheck_3999_ = !lean_is_exclusive(v_b_3968_);
if (v_isSharedCheck_3999_ == 0)
{
v___x_3991_ = v_b_3968_;
v_isShared_3992_ = v_isSharedCheck_3999_;
goto v_resetjp_3990_;
}
else
{
lean_inc(v_a_3989_);
lean_inc(v_a_3988_);
lean_dec(v_b_3968_);
v___x_3991_ = lean_box(0);
v_isShared_3992_ = v_isSharedCheck_3999_;
goto v_resetjp_3990_;
}
v_resetjp_3990_:
{
lean_object* v___x_3993_; lean_object* v___x_3994_; lean_object* v___x_3996_; 
lean_inc_ref(v_f_3964_);
lean_inc(v_a_3985_);
v___x_3993_ = lean_apply_2(v_f_3964_, v_a_3985_, v_a_3988_);
v___x_3994_ = l_Lake_JobState_merge(v___x_3987_, v_a_3989_);
if (v_isShared_3992_ == 0)
{
lean_ctor_set(v___x_3991_, 1, v___x_3994_);
lean_ctor_set(v___x_3991_, 0, v___x_3993_);
v___x_3996_ = v___x_3991_;
goto v_reusejp_3995_;
}
else
{
lean_object* v_reuseFailAlloc_3998_; 
v_reuseFailAlloc_3998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3998_, 0, v___x_3993_);
lean_ctor_set(v_reuseFailAlloc_3998_, 1, v___x_3994_);
v___x_3996_ = v_reuseFailAlloc_3998_;
goto v_reusejp_3995_;
}
v_reusejp_3995_:
{
v_i_3966_ = v___x_3973_;
v_b_3968_ = v___x_3996_;
goto _start;
}
}
}
else
{
v___y_3981_ = v_b_3968_;
v___y_3982_ = v___x_3987_;
goto v___jp_3980_;
}
}
else
{
lean_object* v_a_4000_; lean_object* v___x_4001_; 
v_a_4000_ = lean_ctor_get(v___x_3984_, 1);
lean_inc(v_a_4000_);
v___x_4001_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__2_spec__3___redArg___lam__0(v___x_3971_, v_a_4000_);
v___y_3981_ = v_b_3968_;
v___y_3982_ = v___x_4001_;
goto v___jp_3980_;
}
v___jp_3974_:
{
lean_object* v___x_3977_; lean_object* v___x_3978_; 
v___x_3977_ = l_Lake_JobState_merge(v___y_3975_, v___y_3976_);
v___x_3978_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3978_, 0, v___x_3970_);
lean_ctor_set(v___x_3978_, 1, v___x_3977_);
v_i_3966_ = v___x_3973_;
v_b_3968_ = v___x_3978_;
goto _start;
}
v___jp_3980_:
{
lean_object* v_a_3983_; 
v_a_3983_ = lean_ctor_get(v___y_3981_, 1);
lean_inc(v_a_3983_);
lean_dec_ref(v___y_3981_);
v___y_3975_ = v___y_3982_;
v___y_3976_ = v_a_3983_;
goto v___jp_3974_;
}
}
else
{
lean_dec_ref(v_f_3964_);
return v_b_3968_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_f_4002_, lean_object* v_as_4003_, lean_object* v_i_4004_, lean_object* v_stop_4005_, lean_object* v_b_4006_){
_start:
{
size_t v_i_boxed_4007_; size_t v_stop_boxed_4008_; lean_object* v_res_4009_; 
v_i_boxed_4007_ = lean_unbox_usize(v_i_4004_);
lean_dec(v_i_4004_);
v_stop_boxed_4008_ = lean_unbox_usize(v_stop_4005_);
lean_dec(v_stop_4005_);
v_res_4009_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0_spec__1___redArg(v_f_4002_, v_as_4003_, v_i_boxed_4007_, v_stop_boxed_4008_, v_b_4006_);
lean_dec_ref(v_as_4003_);
return v_res_4009_;
}
}
LEAN_EXPORT lean_object* l_List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0___redArg(lean_object* v_f_4010_, lean_object* v_init_4011_, lean_object* v_l_4012_){
_start:
{
lean_object* v___x_4013_; lean_object* v___x_4014_; lean_object* v___x_4015_; uint8_t v___x_4016_; 
v___x_4013_ = lean_array_mk(v_l_4012_);
v___x_4014_ = lean_array_get_size(v___x_4013_);
v___x_4015_ = lean_unsigned_to_nat(0u);
v___x_4016_ = lean_nat_dec_lt(v___x_4015_, v___x_4014_);
if (v___x_4016_ == 0)
{
lean_dec_ref(v___x_4013_);
lean_dec_ref(v_f_4010_);
return v_init_4011_;
}
else
{
size_t v___x_4017_; size_t v___x_4018_; lean_object* v___x_4019_; 
v___x_4017_ = lean_usize_of_nat(v___x_4014_);
v___x_4018_ = ((size_t)0ULL);
v___x_4019_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0_spec__1___redArg(v_f_4010_, v___x_4013_, v___x_4017_, v___x_4018_, v_init_4011_);
lean_dec_ref(v___x_4013_);
return v___x_4019_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg___lam__3(lean_object* v_f_4020_, lean_object* v___x_4021_, lean_object* v_r_4022_, lean_object* v_rs_4023_){
_start:
{
lean_object* v___y_4025_; lean_object* v___y_4026_; lean_object* v___x_4048_; lean_object* v___x_4049_; lean_object* v___y_4051_; lean_object* v_a_4075_; 
v___x_4048_ = lean_mk_empty_array_with_capacity(v___x_4021_);
lean_inc_ref(v___x_4048_);
v___x_4049_ = l_List_foldl___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__1___redArg(v___x_4048_, v_rs_4023_);
v_a_4075_ = lean_ctor_get(v_r_4022_, 1);
lean_inc(v_a_4075_);
v___y_4051_ = v_a_4075_;
goto v___jp_4050_;
v___jp_4024_:
{
lean_object* v_r_4027_; 
v_r_4027_ = l_List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0___redArg(v_f_4020_, v___y_4026_, v_rs_4023_);
if (lean_obj_tag(v_r_4027_) == 0)
{
lean_object* v_a_4028_; lean_object* v_a_4029_; lean_object* v___x_4031_; uint8_t v_isShared_4032_; uint8_t v_isSharedCheck_4037_; 
v_a_4028_ = lean_ctor_get(v_r_4027_, 0);
v_a_4029_ = lean_ctor_get(v_r_4027_, 1);
v_isSharedCheck_4037_ = !lean_is_exclusive(v_r_4027_);
if (v_isSharedCheck_4037_ == 0)
{
v___x_4031_ = v_r_4027_;
v_isShared_4032_ = v_isSharedCheck_4037_;
goto v_resetjp_4030_;
}
else
{
lean_inc(v_a_4029_);
lean_inc(v_a_4028_);
lean_dec(v_r_4027_);
v___x_4031_ = lean_box(0);
v_isShared_4032_ = v_isSharedCheck_4037_;
goto v_resetjp_4030_;
}
v_resetjp_4030_:
{
lean_object* v___x_4033_; lean_object* v___x_4035_; 
v___x_4033_ = lean_apply_1(v___y_4025_, v_a_4029_);
if (v_isShared_4032_ == 0)
{
lean_ctor_set(v___x_4031_, 1, v___x_4033_);
v___x_4035_ = v___x_4031_;
goto v_reusejp_4034_;
}
else
{
lean_object* v_reuseFailAlloc_4036_; 
v_reuseFailAlloc_4036_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4036_, 0, v_a_4028_);
lean_ctor_set(v_reuseFailAlloc_4036_, 1, v___x_4033_);
v___x_4035_ = v_reuseFailAlloc_4036_;
goto v_reusejp_4034_;
}
v_reusejp_4034_:
{
return v___x_4035_;
}
}
}
else
{
lean_object* v_a_4038_; lean_object* v_a_4039_; lean_object* v___x_4041_; uint8_t v_isShared_4042_; uint8_t v_isSharedCheck_4047_; 
v_a_4038_ = lean_ctor_get(v_r_4027_, 0);
v_a_4039_ = lean_ctor_get(v_r_4027_, 1);
v_isSharedCheck_4047_ = !lean_is_exclusive(v_r_4027_);
if (v_isSharedCheck_4047_ == 0)
{
v___x_4041_ = v_r_4027_;
v_isShared_4042_ = v_isSharedCheck_4047_;
goto v_resetjp_4040_;
}
else
{
lean_inc(v_a_4039_);
lean_inc(v_a_4038_);
lean_dec(v_r_4027_);
v___x_4041_ = lean_box(0);
v_isShared_4042_ = v_isSharedCheck_4047_;
goto v_resetjp_4040_;
}
v_resetjp_4040_:
{
lean_object* v___x_4043_; lean_object* v___x_4045_; 
v___x_4043_ = lean_apply_1(v___y_4025_, v_a_4039_);
if (v_isShared_4042_ == 0)
{
lean_ctor_set(v___x_4041_, 1, v___x_4043_);
v___x_4045_ = v___x_4041_;
goto v_reusejp_4044_;
}
else
{
lean_object* v_reuseFailAlloc_4046_; 
v_reuseFailAlloc_4046_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4046_, 0, v_a_4038_);
lean_ctor_set(v_reuseFailAlloc_4046_, 1, v___x_4043_);
v___x_4045_ = v_reuseFailAlloc_4046_;
goto v_reusejp_4044_;
}
v_reusejp_4044_:
{
return v___x_4045_;
}
}
}
}
v___jp_4050_:
{
lean_object* v_log_4052_; lean_object* v_log_4053_; lean_object* v___f_4054_; 
v_log_4052_ = lean_ctor_get(v___y_4051_, 0);
lean_inc_ref(v_log_4052_);
lean_dec_ref(v___y_4051_);
v_log_4053_ = l_Array_append___redArg(v___x_4049_, v_log_4052_);
lean_dec_ref(v_log_4052_);
v___f_4054_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAllRight___redArg___lam__3), 2, 1);
lean_closure_set(v___f_4054_, 0, v_log_4053_);
if (lean_obj_tag(v_r_4022_) == 0)
{
lean_object* v_a_4055_; lean_object* v_a_4056_; lean_object* v___x_4058_; uint8_t v_isShared_4059_; uint8_t v_isSharedCheck_4064_; 
v_a_4055_ = lean_ctor_get(v_r_4022_, 0);
v_a_4056_ = lean_ctor_get(v_r_4022_, 1);
v_isSharedCheck_4064_ = !lean_is_exclusive(v_r_4022_);
if (v_isSharedCheck_4064_ == 0)
{
v___x_4058_ = v_r_4022_;
v_isShared_4059_ = v_isSharedCheck_4064_;
goto v_resetjp_4057_;
}
else
{
lean_inc(v_a_4056_);
lean_inc(v_a_4055_);
lean_dec(v_r_4022_);
v___x_4058_ = lean_box(0);
v_isShared_4059_ = v_isSharedCheck_4064_;
goto v_resetjp_4057_;
}
v_resetjp_4057_:
{
lean_object* v___x_4060_; lean_object* v___x_4062_; 
v___x_4060_ = l_Lake_Job_zipWithAllRight___redArg___lam__0(v___x_4048_, v_a_4056_);
if (v_isShared_4059_ == 0)
{
lean_ctor_set(v___x_4058_, 1, v___x_4060_);
v___x_4062_ = v___x_4058_;
goto v_reusejp_4061_;
}
else
{
lean_object* v_reuseFailAlloc_4063_; 
v_reuseFailAlloc_4063_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4063_, 0, v_a_4055_);
lean_ctor_set(v_reuseFailAlloc_4063_, 1, v___x_4060_);
v___x_4062_ = v_reuseFailAlloc_4063_;
goto v_reusejp_4061_;
}
v_reusejp_4061_:
{
v___y_4025_ = v___f_4054_;
v___y_4026_ = v___x_4062_;
goto v___jp_4024_;
}
}
}
else
{
lean_object* v_a_4065_; lean_object* v_a_4066_; lean_object* v___x_4068_; uint8_t v_isShared_4069_; uint8_t v_isSharedCheck_4074_; 
v_a_4065_ = lean_ctor_get(v_r_4022_, 0);
v_a_4066_ = lean_ctor_get(v_r_4022_, 1);
v_isSharedCheck_4074_ = !lean_is_exclusive(v_r_4022_);
if (v_isSharedCheck_4074_ == 0)
{
v___x_4068_ = v_r_4022_;
v_isShared_4069_ = v_isSharedCheck_4074_;
goto v_resetjp_4067_;
}
else
{
lean_inc(v_a_4066_);
lean_inc(v_a_4065_);
lean_dec(v_r_4022_);
v___x_4068_ = lean_box(0);
v_isShared_4069_ = v_isSharedCheck_4074_;
goto v_resetjp_4067_;
}
v_resetjp_4067_:
{
lean_object* v___x_4070_; lean_object* v___x_4072_; 
v___x_4070_ = l_Lake_Job_zipWithAllRight___redArg___lam__0(v___x_4048_, v_a_4066_);
if (v_isShared_4069_ == 0)
{
lean_ctor_set(v___x_4068_, 1, v___x_4070_);
v___x_4072_ = v___x_4068_;
goto v_reusejp_4071_;
}
else
{
lean_object* v_reuseFailAlloc_4073_; 
v_reuseFailAlloc_4073_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4073_, 0, v_a_4065_);
lean_ctor_set(v_reuseFailAlloc_4073_, 1, v___x_4070_);
v___x_4072_ = v_reuseFailAlloc_4073_;
goto v_reusejp_4071_;
}
v_reusejp_4071_:
{
v___y_4025_ = v___f_4054_;
v___y_4026_ = v___x_4072_;
goto v___jp_4024_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg___lam__3___boxed(lean_object* v_f_4076_, lean_object* v___x_4077_, lean_object* v_r_4078_, lean_object* v_rs_4079_){
_start:
{
lean_object* v_res_4080_; 
v_res_4080_ = l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg___lam__3(v_f_4076_, v___x_4077_, v_r_4078_, v_rs_4079_);
lean_dec(v___x_4077_);
return v_res_4080_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg___lam__0(lean_object* v_f_4081_, lean_object* v___x_4082_, lean_object* v_rs_4083_, uint8_t v___x_4084_, lean_object* v_r_4085_){
_start:
{
lean_object* v___f_4086_; lean_object* v___x_4087_; 
lean_inc(v___x_4082_);
v___f_4086_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v___f_4086_, 0, v_f_4081_);
lean_closure_set(v___f_4086_, 1, v___x_4082_);
lean_closure_set(v___f_4086_, 2, v_r_4085_);
v___x_4087_ = lean_task_map(v___f_4086_, v_rs_4083_, v___x_4082_, v___x_4084_);
return v___x_4087_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg___lam__0___boxed(lean_object* v_f_4088_, lean_object* v___x_4089_, lean_object* v_rs_4090_, lean_object* v___x_4091_, lean_object* v_r_4092_){
_start:
{
uint8_t v___x_806__boxed_4093_; lean_object* v_res_4094_; 
v___x_806__boxed_4093_ = lean_unbox(v___x_4091_);
v_res_4094_ = l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg___lam__0(v_f_4088_, v___x_4089_, v_rs_4090_, v___x_806__boxed_4093_, v_r_4092_);
return v_res_4094_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg(lean_object* v_f_4095_, lean_object* v_jobs_4096_, lean_object* v_init_4097_){
_start:
{
lean_object* v_task_4098_; lean_object* v___x_4100_; uint8_t v_isShared_4101_; uint8_t v_isSharedCheck_4117_; 
v_task_4098_ = lean_ctor_get(v_init_4097_, 0);
v_isSharedCheck_4117_ = !lean_is_exclusive(v_init_4097_);
if (v_isSharedCheck_4117_ == 0)
{
lean_object* v_unused_4118_; lean_object* v_unused_4119_; 
v_unused_4118_ = lean_ctor_get(v_init_4097_, 2);
lean_dec(v_unused_4118_);
v_unused_4119_ = lean_ctor_get(v_init_4097_, 1);
lean_dec(v_unused_4119_);
v___x_4100_ = v_init_4097_;
v_isShared_4101_ = v_isSharedCheck_4117_;
goto v_resetjp_4099_;
}
else
{
lean_inc(v_task_4098_);
lean_dec(v_init_4097_);
v___x_4100_ = lean_box(0);
v_isShared_4101_ = v_isSharedCheck_4117_;
goto v_resetjp_4099_;
}
v_resetjp_4099_:
{
lean_object* v___f_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; uint8_t v___x_4107_; lean_object* v_rs_4108_; lean_object* v___x_4109_; lean_object* v___f_4110_; lean_object* v___x_4111_; lean_object* v___x_4112_; uint8_t v___x_4113_; lean_object* v___x_4115_; 
v___f_4102_ = ((lean_object*)(l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___closed__0));
v___x_4103_ = lean_box(0);
v___x_4104_ = lean_box(0);
v___x_4105_ = l_List_mapTR_loop___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__0___redArg(v_jobs_4096_, v___x_4104_);
v___x_4106_ = lean_unsigned_to_nat(0u);
v___x_4107_ = 1;
v_rs_4108_ = l_Task_mapList___redArg(v___f_4102_, v___x_4105_, v___x_4106_, v___x_4107_);
v___x_4109_ = lean_box(v___x_4107_);
v___f_4110_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_4110_, 0, v_f_4095_);
lean_closure_set(v___f_4110_, 1, v___x_4106_);
lean_closure_set(v___f_4110_, 2, v_rs_4108_);
lean_closure_set(v___f_4110_, 3, v___x_4109_);
v___x_4111_ = lean_task_bind(v_task_4098_, v___f_4110_, v___x_4106_, v___x_4107_);
v___x_4112_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_4113_ = 0;
if (v_isShared_4101_ == 0)
{
lean_ctor_set(v___x_4100_, 2, v___x_4112_);
lean_ctor_set(v___x_4100_, 1, v___x_4103_);
lean_ctor_set(v___x_4100_, 0, v___x_4111_);
v___x_4115_ = v___x_4100_;
goto v_reusejp_4114_;
}
else
{
lean_object* v_reuseFailAlloc_4116_; 
v_reuseFailAlloc_4116_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4116_, 0, v___x_4111_);
lean_ctor_set(v_reuseFailAlloc_4116_, 1, v___x_4103_);
lean_ctor_set(v_reuseFailAlloc_4116_, 2, v___x_4112_);
v___x_4115_ = v_reuseFailAlloc_4116_;
goto v_reusejp_4114_;
}
v_reusejp_4114_:
{
lean_ctor_set_uint8(v___x_4115_, sizeof(void*)*3, v___x_4113_);
return v___x_4115_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_collectList___redArg(lean_object* v_jobs_4121_, lean_object* v_traceCaption_4122_){
_start:
{
lean_object* v___f_4123_; lean_object* v___x_4124_; lean_object* v___x_4125_; lean_object* v___x_4126_; lean_object* v___x_4127_; uint8_t v___x_4128_; uint8_t v___x_4129_; lean_object* v___x_4130_; lean_object* v___x_4131_; lean_object* v___x_4132_; lean_object* v___x_4133_; lean_object* v___x_4134_; lean_object* v___x_4135_; lean_object* v___x_4136_; lean_object* v___x_4137_; 
v___f_4123_ = ((lean_object*)(l_Lake_Job_collectList___redArg___closed__0));
v___x_4124_ = lean_box(0);
v___x_4125_ = lean_box(0);
v___x_4126_ = lean_unsigned_to_nat(0u);
v___x_4127_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__1));
v___x_4128_ = 0;
v___x_4129_ = 0;
v___x_4130_ = l_Lake_BuildTrace_nil(v_traceCaption_4122_);
v___x_4131_ = lean_unsigned_to_nat(8u);
v___x_4132_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4132_, 0, v___x_4127_);
lean_ctor_set(v___x_4132_, 1, v___x_4130_);
lean_ctor_set(v___x_4132_, 2, v___x_4126_);
lean_ctor_set(v___x_4132_, 3, v___x_4131_);
lean_ctor_set(v___x_4132_, 4, v___x_4126_);
lean_ctor_set_uint8(v___x_4132_, sizeof(void*)*5, v___x_4128_);
lean_ctor_set_uint8(v___x_4132_, sizeof(void*)*5 + 1, v___x_4129_);
lean_ctor_set_uint8(v___x_4132_, sizeof(void*)*5 + 2, v___x_4129_);
lean_ctor_set_uint8(v___x_4132_, sizeof(void*)*5 + 3, v___x_4129_);
v___x_4133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4133_, 0, v___x_4124_);
lean_ctor_set(v___x_4133_, 1, v___x_4132_);
v___x_4134_ = lean_task_pure(v___x_4133_);
v___x_4135_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_4136_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_4136_, 0, v___x_4134_);
lean_ctor_set(v___x_4136_, 1, v___x_4125_);
lean_ctor_set(v___x_4136_, 2, v___x_4135_);
lean_ctor_set_uint8(v___x_4136_, sizeof(void*)*3, v___x_4129_);
v___x_4137_ = l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg(v___f_4123_, v_jobs_4121_, v___x_4136_);
return v___x_4137_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_collectList(lean_object* v_00_u03b1_4138_, lean_object* v_jobs_4139_, lean_object* v_traceCaption_4140_){
_start:
{
lean_object* v___x_4141_; 
v___x_4141_ = l_Lake_Job_collectList___redArg(v_jobs_4139_, v_traceCaption_4140_);
return v___x_4141_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0(lean_object* v_00_u03b1_4142_, lean_object* v_00_u03b1_4143_, lean_object* v_f_4144_, lean_object* v_jobs_4145_, lean_object* v_init_4146_){
_start:
{
lean_object* v___x_4147_; 
v___x_4147_ = l_Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0___redArg(v_f_4144_, v_jobs_4145_, v_init_4146_);
return v___x_4147_;
}
}
LEAN_EXPORT lean_object* l_List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0(lean_object* v_00_u03b1_4148_, lean_object* v_00_u03b1_4149_, lean_object* v_f_4150_, lean_object* v_init_4151_, lean_object* v_l_4152_){
_start:
{
lean_object* v___x_4153_; 
v___x_4153_ = l_List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0___redArg(v_f_4150_, v_init_4151_, v_l_4152_);
return v___x_4153_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_4154_, lean_object* v_00_u03b1_4155_, lean_object* v_f_4156_, lean_object* v_as_4157_, size_t v_i_4158_, size_t v_stop_4159_, lean_object* v_b_4160_){
_start:
{
lean_object* v___x_4161_; 
v___x_4161_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0_spec__1___redArg(v_f_4156_, v_as_4157_, v_i_4158_, v_stop_4159_, v_b_4160_);
return v___x_4161_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_4162_, lean_object* v_00_u03b1_4163_, lean_object* v_f_4164_, lean_object* v_as_4165_, lean_object* v_i_4166_, lean_object* v_stop_4167_, lean_object* v_b_4168_){
_start:
{
size_t v_i_boxed_4169_; size_t v_stop_boxed_4170_; lean_object* v_res_4171_; 
v_i_boxed_4169_ = lean_unbox_usize(v_i_4166_);
lean_dec(v_i_4166_);
v_stop_boxed_4170_ = lean_unbox_usize(v_stop_4167_);
lean_dec(v_stop_4167_);
v_res_4171_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_collectList_spec__0_spec__0_spec__1(v_00_u03b1_4162_, v_00_u03b1_4163_, v_f_4164_, v_as_4165_, v_i_boxed_4169_, v_stop_boxed_4170_, v_b_4168_);
lean_dec_ref(v_as_4165_);
return v_res_4171_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0_spec__0___redArg(lean_object* v_f_4172_, lean_object* v_x_4173_, lean_object* v_x_4174_){
_start:
{
if (lean_obj_tag(v_x_4174_) == 0)
{
lean_dec_ref(v_f_4172_);
return v_x_4173_;
}
else
{
lean_object* v_head_4175_; lean_object* v_tail_4176_; lean_object* v___x_4178_; uint8_t v_isShared_4179_; uint8_t v_isSharedCheck_4215_; 
v_head_4175_ = lean_ctor_get(v_x_4174_, 0);
v_tail_4176_ = lean_ctor_get(v_x_4174_, 1);
v_isSharedCheck_4215_ = !lean_is_exclusive(v_x_4174_);
if (v_isSharedCheck_4215_ == 0)
{
v___x_4178_ = v_x_4174_;
v_isShared_4179_ = v_isSharedCheck_4215_;
goto v_resetjp_4177_;
}
else
{
lean_inc(v_tail_4176_);
lean_inc(v_head_4175_);
lean_dec(v_x_4174_);
v___x_4178_ = lean_box(0);
v_isShared_4179_ = v_isSharedCheck_4215_;
goto v_resetjp_4177_;
}
v_resetjp_4177_:
{
lean_object* v___y_4181_; lean_object* v___y_4182_; lean_object* v___y_4183_; lean_object* v___y_4190_; lean_object* v___y_4191_; lean_object* v___y_4192_; lean_object* v_a_4195_; 
if (lean_obj_tag(v_x_4173_) == 0)
{
if (lean_obj_tag(v_head_4175_) == 0)
{
lean_object* v_a_4197_; lean_object* v_a_4198_; lean_object* v_a_4199_; lean_object* v_a_4200_; lean_object* v___x_4202_; uint8_t v_isShared_4203_; uint8_t v_isSharedCheck_4210_; 
lean_del_object(v___x_4178_);
v_a_4197_ = lean_ctor_get(v_x_4173_, 0);
lean_inc(v_a_4197_);
v_a_4198_ = lean_ctor_get(v_x_4173_, 1);
lean_inc(v_a_4198_);
lean_dec_ref_known(v_x_4173_, 2);
v_a_4199_ = lean_ctor_get(v_head_4175_, 0);
v_a_4200_ = lean_ctor_get(v_head_4175_, 1);
v_isSharedCheck_4210_ = !lean_is_exclusive(v_head_4175_);
if (v_isSharedCheck_4210_ == 0)
{
v___x_4202_ = v_head_4175_;
v_isShared_4203_ = v_isSharedCheck_4210_;
goto v_resetjp_4201_;
}
else
{
lean_inc(v_a_4200_);
lean_inc(v_a_4199_);
lean_dec(v_head_4175_);
v___x_4202_ = lean_box(0);
v_isShared_4203_ = v_isSharedCheck_4210_;
goto v_resetjp_4201_;
}
v_resetjp_4201_:
{
lean_object* v___x_4204_; lean_object* v___x_4205_; lean_object* v___x_4207_; 
lean_inc_ref(v_f_4172_);
v___x_4204_ = lean_apply_2(v_f_4172_, v_a_4197_, v_a_4199_);
v___x_4205_ = l_Lake_JobState_merge(v_a_4198_, v_a_4200_);
if (v_isShared_4203_ == 0)
{
lean_ctor_set(v___x_4202_, 1, v___x_4205_);
lean_ctor_set(v___x_4202_, 0, v___x_4204_);
v___x_4207_ = v___x_4202_;
goto v_reusejp_4206_;
}
else
{
lean_object* v_reuseFailAlloc_4209_; 
v_reuseFailAlloc_4209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4209_, 0, v___x_4204_);
lean_ctor_set(v_reuseFailAlloc_4209_, 1, v___x_4205_);
v___x_4207_ = v_reuseFailAlloc_4209_;
goto v_reusejp_4206_;
}
v_reusejp_4206_:
{
v_x_4173_ = v___x_4207_;
v_x_4174_ = v_tail_4176_;
goto _start;
}
}
}
else
{
lean_object* v_a_4211_; 
v_a_4211_ = lean_ctor_get(v_x_4173_, 1);
lean_inc(v_a_4211_);
lean_dec_ref_known(v_x_4173_, 2);
v_a_4195_ = v_a_4211_;
goto v___jp_4194_;
}
}
else
{
if (lean_obj_tag(v_x_4173_) == 0)
{
lean_object* v_a_4212_; 
v_a_4212_ = lean_ctor_get(v_x_4173_, 1);
lean_inc(v_a_4212_);
lean_dec_ref_known(v_x_4173_, 2);
v_a_4195_ = v_a_4212_;
goto v___jp_4194_;
}
else
{
lean_object* v_a_4213_; lean_object* v___x_4214_; 
v_a_4213_ = lean_ctor_get(v_x_4173_, 1);
lean_inc(v_a_4213_);
lean_dec_ref_known(v_x_4173_, 2);
v___x_4214_ = lean_unsigned_to_nat(0u);
v___y_4190_ = v_head_4175_;
v___y_4191_ = v___x_4214_;
v___y_4192_ = v_a_4213_;
goto v___jp_4189_;
}
}
v___jp_4180_:
{
lean_object* v___x_4184_; lean_object* v___x_4186_; 
v___x_4184_ = l_Lake_JobState_merge(v___y_4181_, v___y_4183_);
if (v_isShared_4179_ == 0)
{
lean_ctor_set(v___x_4178_, 1, v___x_4184_);
lean_ctor_set(v___x_4178_, 0, v___y_4182_);
v___x_4186_ = v___x_4178_;
goto v_reusejp_4185_;
}
else
{
lean_object* v_reuseFailAlloc_4188_; 
v_reuseFailAlloc_4188_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4188_, 0, v___y_4182_);
lean_ctor_set(v_reuseFailAlloc_4188_, 1, v___x_4184_);
v___x_4186_ = v_reuseFailAlloc_4188_;
goto v_reusejp_4185_;
}
v_reusejp_4185_:
{
v_x_4173_ = v___x_4186_;
v_x_4174_ = v_tail_4176_;
goto _start;
}
}
v___jp_4189_:
{
lean_object* v_a_4193_; 
v_a_4193_ = lean_ctor_get(v___y_4190_, 1);
lean_inc(v_a_4193_);
lean_dec_ref(v___y_4190_);
v___y_4181_ = v___y_4192_;
v___y_4182_ = v___y_4191_;
v___y_4183_ = v_a_4193_;
goto v___jp_4180_;
}
v___jp_4194_:
{
lean_object* v___x_4196_; 
v___x_4196_ = lean_unsigned_to_nat(0u);
v___y_4190_ = v_head_4175_;
v___y_4191_ = v___x_4196_;
v___y_4192_ = v_a_4195_;
goto v___jp_4189_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0___redArg___lam__1(lean_object* v_f_4216_, lean_object* v_r_4217_, lean_object* v_x_4218_){
_start:
{
lean_object* v___x_4219_; 
v___x_4219_ = l_List_foldl___at___00Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0_spec__0___redArg(v_f_4216_, v_r_4217_, v_x_4218_);
return v___x_4219_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0___redArg___lam__0(lean_object* v_f_4220_, lean_object* v_rs_4221_, lean_object* v___x_4222_, uint8_t v___x_4223_, lean_object* v_r_4224_){
_start:
{
lean_object* v___f_4225_; lean_object* v___x_4226_; 
v___f_4225_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0___redArg___lam__1), 3, 2);
lean_closure_set(v___f_4225_, 0, v_f_4220_);
lean_closure_set(v___f_4225_, 1, v_r_4224_);
v___x_4226_ = lean_task_map(v___f_4225_, v_rs_4221_, v___x_4222_, v___x_4223_);
return v___x_4226_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0___redArg___lam__0___boxed(lean_object* v_f_4227_, lean_object* v_rs_4228_, lean_object* v___x_4229_, lean_object* v___x_4230_, lean_object* v_r_4231_){
_start:
{
uint8_t v___x_286__boxed_4232_; lean_object* v_res_4233_; 
v___x_286__boxed_4232_ = lean_unbox(v___x_4230_);
v_res_4233_ = l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0___redArg___lam__0(v_f_4227_, v_rs_4228_, v___x_4229_, v___x_286__boxed_4232_, v_r_4231_);
return v_res_4233_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0___redArg(lean_object* v_f_4234_, lean_object* v_init_4235_, lean_object* v_jobs_4236_){
_start:
{
lean_object* v_task_4237_; lean_object* v___x_4239_; uint8_t v_isShared_4240_; uint8_t v_isSharedCheck_4257_; 
v_task_4237_ = lean_ctor_get(v_init_4235_, 0);
v_isSharedCheck_4257_ = !lean_is_exclusive(v_init_4235_);
if (v_isSharedCheck_4257_ == 0)
{
lean_object* v_unused_4258_; lean_object* v_unused_4259_; 
v_unused_4258_ = lean_ctor_get(v_init_4235_, 2);
lean_dec(v_unused_4258_);
v_unused_4259_ = lean_ctor_get(v_init_4235_, 1);
lean_dec(v_unused_4259_);
v___x_4239_ = v_init_4235_;
v_isShared_4240_ = v_isSharedCheck_4257_;
goto v_resetjp_4238_;
}
else
{
lean_inc(v_task_4237_);
lean_dec(v_init_4235_);
v___x_4239_ = lean_box(0);
v_isShared_4240_ = v_isSharedCheck_4257_;
goto v_resetjp_4238_;
}
v_resetjp_4238_:
{
lean_object* v___f_4241_; lean_object* v___x_4242_; lean_object* v___x_4243_; lean_object* v___x_4244_; lean_object* v___x_4245_; lean_object* v___x_4246_; uint8_t v___x_4247_; lean_object* v_rs_4248_; lean_object* v___x_4249_; lean_object* v___f_4250_; lean_object* v___x_4251_; lean_object* v___x_4252_; uint8_t v___x_4253_; lean_object* v___x_4255_; 
v___f_4241_ = ((lean_object*)(l_Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0___redArg___closed__0));
v___x_4242_ = lean_box(0);
v___x_4243_ = lean_array_to_list(v_jobs_4236_);
v___x_4244_ = lean_box(0);
v___x_4245_ = l_List_mapTR_loop___at___00Lake_Job_zipWithAllRight___at___00Lake_Job_mixList_spec__0_spec__0___redArg(v___x_4243_, v___x_4244_);
v___x_4246_ = lean_unsigned_to_nat(0u);
v___x_4247_ = 1;
v_rs_4248_ = l_Task_mapList___redArg(v___f_4241_, v___x_4245_, v___x_4246_, v___x_4247_);
v___x_4249_ = lean_box(v___x_4247_);
v___f_4250_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_4250_, 0, v_f_4234_);
lean_closure_set(v___f_4250_, 1, v_rs_4248_);
lean_closure_set(v___f_4250_, 2, v___x_4246_);
lean_closure_set(v___f_4250_, 3, v___x_4249_);
v___x_4251_ = lean_task_bind(v_task_4237_, v___f_4250_, v___x_4246_, v___x_4247_);
v___x_4252_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_4253_ = 0;
if (v_isShared_4240_ == 0)
{
lean_ctor_set(v___x_4239_, 2, v___x_4252_);
lean_ctor_set(v___x_4239_, 1, v___x_4242_);
lean_ctor_set(v___x_4239_, 0, v___x_4251_);
v___x_4255_ = v___x_4239_;
goto v_reusejp_4254_;
}
else
{
lean_object* v_reuseFailAlloc_4256_; 
v_reuseFailAlloc_4256_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4256_, 0, v___x_4251_);
lean_ctor_set(v_reuseFailAlloc_4256_, 1, v___x_4242_);
lean_ctor_set(v_reuseFailAlloc_4256_, 2, v___x_4252_);
v___x_4255_ = v_reuseFailAlloc_4256_;
goto v_reusejp_4254_;
}
v_reusejp_4254_:
{
lean_ctor_set_uint8(v___x_4255_, sizeof(void*)*3, v___x_4253_);
return v___x_4255_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_collectArray___redArg(lean_object* v_jobs_4261_, lean_object* v_traceCaption_4262_){
_start:
{
lean_object* v___x_4263_; lean_object* v___x_4264_; lean_object* v___x_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; lean_object* v___x_4268_; uint8_t v___x_4269_; uint8_t v___x_4270_; lean_object* v___x_4271_; lean_object* v___x_4272_; lean_object* v___x_4273_; lean_object* v___x_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; lean_object* v___x_4277_; lean_object* v___x_4278_; 
v___x_4263_ = ((lean_object*)(l_Lake_Job_collectArray___redArg___closed__0));
v___x_4264_ = lean_array_get_size(v_jobs_4261_);
v___x_4265_ = lean_mk_empty_array_with_capacity(v___x_4264_);
v___x_4266_ = lean_box(0);
v___x_4267_ = lean_unsigned_to_nat(0u);
v___x_4268_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__1));
v___x_4269_ = 0;
v___x_4270_ = 0;
v___x_4271_ = l_Lake_BuildTrace_nil(v_traceCaption_4262_);
v___x_4272_ = lean_unsigned_to_nat(8u);
v___x_4273_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4273_, 0, v___x_4268_);
lean_ctor_set(v___x_4273_, 1, v___x_4271_);
lean_ctor_set(v___x_4273_, 2, v___x_4267_);
lean_ctor_set(v___x_4273_, 3, v___x_4272_);
lean_ctor_set(v___x_4273_, 4, v___x_4267_);
lean_ctor_set_uint8(v___x_4273_, sizeof(void*)*5, v___x_4269_);
lean_ctor_set_uint8(v___x_4273_, sizeof(void*)*5 + 1, v___x_4270_);
lean_ctor_set_uint8(v___x_4273_, sizeof(void*)*5 + 2, v___x_4270_);
lean_ctor_set_uint8(v___x_4273_, sizeof(void*)*5 + 3, v___x_4270_);
v___x_4274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4274_, 0, v___x_4265_);
lean_ctor_set(v___x_4274_, 1, v___x_4273_);
v___x_4275_ = lean_task_pure(v___x_4274_);
v___x_4276_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_4277_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_4277_, 0, v___x_4275_);
lean_ctor_set(v___x_4277_, 1, v___x_4266_);
lean_ctor_set(v___x_4277_, 2, v___x_4276_);
lean_ctor_set_uint8(v___x_4277_, sizeof(void*)*3, v___x_4270_);
v___x_4278_ = l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0___redArg(v___x_4263_, v___x_4277_, v_jobs_4261_);
return v___x_4278_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_collectArray(lean_object* v_00_u03b1_4279_, lean_object* v_jobs_4280_, lean_object* v_traceCaption_4281_){
_start:
{
lean_object* v___x_4282_; 
v___x_4282_ = l_Lake_Job_collectArray___redArg(v_jobs_4280_, v_traceCaption_4281_);
return v___x_4282_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0(lean_object* v_00_u03b1_4283_, lean_object* v_00_u03b1_4284_, lean_object* v_f_4285_, lean_object* v_init_4286_, lean_object* v_jobs_4287_){
_start:
{
lean_object* v___x_4288_; 
v___x_4288_ = l_Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0___redArg(v_f_4285_, v_init_4286_, v_jobs_4287_);
return v___x_4288_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0_spec__0(lean_object* v_00_u03b1_4289_, lean_object* v_00_u03b1_4290_, lean_object* v_f_4291_, lean_object* v_x_4292_, lean_object* v_x_4293_){
_start:
{
lean_object* v___x_4294_; 
v___x_4294_ = l_List_foldl___at___00Lake_Job_zipWithAll___at___00Lake_Job_collectArray_spec__0_spec__0___redArg(v_f_4291_, v_x_4292_, v_x_4293_);
return v___x_4294_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Monad_0__Lake_Job_collectVector_unsafe__1___redArg(){
_start:
{
lean_object* v___x_4296_; 
v___x_4296_ = lean_box(0);
return v___x_4296_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Monad_0__Lake_Job_collectVector_unsafe__1___redArg___boxed(lean_object* v___dummy_4297_){
_start:
{
lean_object* v_res_4298_; 
v_res_4298_ = l___private_Lake_Build_Job_Monad_0__Lake_Job_collectVector_unsafe__1___redArg();
return v_res_4298_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Monad_0__Lake_Job_collectVector_unsafe__1(lean_object* v_00_u03b1_4299_, lean_object* v_inst_4300_){
_start:
{
lean_object* v___x_4301_; 
v___x_4301_ = lean_box(0);
return v___x_4301_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_collectVector___redArg___lam__1(lean_object* v_rs_4302_, lean_object* v___x_4303_, lean_object* v_i_4304_, lean_object* v_h_4305_, lean_object* v_r_4306_){
_start:
{
lean_object* v___y_4308_; lean_object* v___y_4309_; lean_object* v___y_4313_; lean_object* v___y_4314_; lean_object* v___x_4316_; uint8_t v___x_4317_; 
v___x_4316_ = lean_array_get_size(v_rs_4302_);
v___x_4317_ = lean_nat_dec_lt(v_i_4304_, v___x_4316_);
if (v___x_4317_ == 0)
{
lean_dec(v___x_4303_);
return v_r_4306_;
}
else
{
lean_object* v___x_4318_; 
v___x_4318_ = lean_array_fget(v_rs_4302_, v_i_4304_);
if (lean_obj_tag(v_r_4306_) == 0)
{
if (lean_obj_tag(v___x_4318_) == 0)
{
lean_object* v_a_4319_; lean_object* v_a_4320_; lean_object* v_a_4321_; lean_object* v_a_4322_; lean_object* v___x_4324_; uint8_t v_isShared_4325_; uint8_t v_isSharedCheck_4331_; 
lean_dec(v___x_4303_);
v_a_4319_ = lean_ctor_get(v_r_4306_, 0);
lean_inc(v_a_4319_);
v_a_4320_ = lean_ctor_get(v_r_4306_, 1);
lean_inc(v_a_4320_);
lean_dec_ref_known(v_r_4306_, 2);
v_a_4321_ = lean_ctor_get(v___x_4318_, 0);
v_a_4322_ = lean_ctor_get(v___x_4318_, 1);
v_isSharedCheck_4331_ = !lean_is_exclusive(v___x_4318_);
if (v_isSharedCheck_4331_ == 0)
{
v___x_4324_ = v___x_4318_;
v_isShared_4325_ = v_isSharedCheck_4331_;
goto v_resetjp_4323_;
}
else
{
lean_inc(v_a_4322_);
lean_inc(v_a_4321_);
lean_dec(v___x_4318_);
v___x_4324_ = lean_box(0);
v_isShared_4325_ = v_isSharedCheck_4331_;
goto v_resetjp_4323_;
}
v_resetjp_4323_:
{
lean_object* v___x_4326_; lean_object* v___x_4327_; lean_object* v___x_4329_; 
v___x_4326_ = lean_array_fset(v_a_4319_, v_i_4304_, v_a_4321_);
v___x_4327_ = l_Lake_JobState_merge(v_a_4320_, v_a_4322_);
if (v_isShared_4325_ == 0)
{
lean_ctor_set(v___x_4324_, 1, v___x_4327_);
lean_ctor_set(v___x_4324_, 0, v___x_4326_);
v___x_4329_ = v___x_4324_;
goto v_reusejp_4328_;
}
else
{
lean_object* v_reuseFailAlloc_4330_; 
v_reuseFailAlloc_4330_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4330_, 0, v___x_4326_);
lean_ctor_set(v_reuseFailAlloc_4330_, 1, v___x_4327_);
v___x_4329_ = v_reuseFailAlloc_4330_;
goto v_reusejp_4328_;
}
v_reusejp_4328_:
{
return v___x_4329_;
}
}
}
else
{
lean_object* v_a_4332_; 
v_a_4332_ = lean_ctor_get(v_r_4306_, 1);
lean_inc(v_a_4332_);
lean_dec_ref_known(v_r_4306_, 2);
v___y_4313_ = v___x_4318_;
v___y_4314_ = v_a_4332_;
goto v___jp_4312_;
}
}
else
{
lean_object* v_a_4333_; 
v_a_4333_ = lean_ctor_get(v_r_4306_, 1);
lean_inc(v_a_4333_);
lean_dec_ref(v_r_4306_);
v___y_4313_ = v___x_4318_;
v___y_4314_ = v_a_4333_;
goto v___jp_4312_;
}
}
v___jp_4307_:
{
lean_object* v___x_4310_; lean_object* v___x_4311_; 
v___x_4310_ = l_Lake_JobState_merge(v___y_4308_, v___y_4309_);
v___x_4311_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4311_, 0, v___x_4303_);
lean_ctor_set(v___x_4311_, 1, v___x_4310_);
return v___x_4311_;
}
v___jp_4312_:
{
lean_object* v_a_4315_; 
v_a_4315_ = lean_ctor_get(v___y_4313_, 1);
lean_inc(v_a_4315_);
lean_dec_ref(v___y_4313_);
v___y_4308_ = v___y_4314_;
v___y_4309_ = v_a_4315_;
goto v___jp_4307_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_collectVector___redArg___lam__1___boxed(lean_object* v_rs_4334_, lean_object* v___x_4335_, lean_object* v_i_4336_, lean_object* v_h_4337_, lean_object* v_r_4338_){
_start:
{
lean_object* v_res_4339_; 
v_res_4339_ = l_Lake_Job_collectVector___redArg___lam__1(v_rs_4334_, v___x_4335_, v_i_4336_, v_h_4337_, v_r_4338_);
lean_dec(v_i_4336_);
lean_dec_ref(v_rs_4334_);
return v_res_4339_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_collectVector___redArg___lam__0(lean_object* v___x_4340_, lean_object* v_n_4341_, lean_object* v_init_4342_, lean_object* v_rs_4343_){
_start:
{
lean_object* v_rs_4344_; lean_object* v___f_4345_; lean_object* v___x_4346_; 
v_rs_4344_ = lean_array_mk(v_rs_4343_);
v___f_4345_ = lean_alloc_closure((void*)(l_Lake_Job_collectVector___redArg___lam__1___boxed), 5, 2);
lean_closure_set(v___f_4345_, 0, v_rs_4344_);
lean_closure_set(v___f_4345_, 1, v___x_4340_);
lean_inc(v_n_4341_);
v___x_4346_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop(lean_box(0), v_n_4341_, v___f_4345_, v_n_4341_, lean_box(0), v_init_4342_);
lean_dec(v_n_4341_);
return v___x_4346_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_collectVector___redArg(lean_object* v_n_4347_, lean_object* v_jobs_4348_, lean_object* v_traceCaption_4349_){
_start:
{
lean_object* v___f_4350_; lean_object* v_placeholder_4351_; lean_object* v___x_4352_; lean_object* v___x_4353_; lean_object* v___x_4354_; uint8_t v___x_4355_; uint8_t v___x_4356_; lean_object* v___x_4357_; lean_object* v___x_4358_; lean_object* v___x_4359_; lean_object* v_init_4360_; lean_object* v___f_4361_; lean_object* v___x_4362_; lean_object* v___x_4363_; lean_object* v___x_4364_; lean_object* v___x_4365_; uint8_t v___x_4366_; lean_object* v___x_4367_; lean_object* v___x_4368_; lean_object* v___x_4369_; 
v___f_4350_ = ((lean_object*)(l_Lake_Job_zipWithAll___redArg___closed__0));
v_placeholder_4351_ = lean_box(0);
lean_inc(v_n_4347_);
v___x_4352_ = lean_mk_array(v_n_4347_, v_placeholder_4351_);
v___x_4353_ = lean_unsigned_to_nat(0u);
v___x_4354_ = ((lean_object*)(l_Lake_Job_sync___redArg___closed__1));
v___x_4355_ = 0;
v___x_4356_ = 0;
v___x_4357_ = l_Lake_BuildTrace_nil(v_traceCaption_4349_);
v___x_4358_ = lean_unsigned_to_nat(8u);
v___x_4359_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4359_, 0, v___x_4354_);
lean_ctor_set(v___x_4359_, 1, v___x_4357_);
lean_ctor_set(v___x_4359_, 2, v___x_4353_);
lean_ctor_set(v___x_4359_, 3, v___x_4358_);
lean_ctor_set(v___x_4359_, 4, v___x_4353_);
lean_ctor_set_uint8(v___x_4359_, sizeof(void*)*5, v___x_4355_);
lean_ctor_set_uint8(v___x_4359_, sizeof(void*)*5 + 1, v___x_4356_);
lean_ctor_set_uint8(v___x_4359_, sizeof(void*)*5 + 2, v___x_4356_);
lean_ctor_set_uint8(v___x_4359_, sizeof(void*)*5 + 3, v___x_4356_);
v_init_4360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_init_4360_, 0, v___x_4352_);
lean_ctor_set(v_init_4360_, 1, v___x_4359_);
v___f_4361_ = lean_alloc_closure((void*)(l_Lake_Job_collectVector___redArg___lam__0), 4, 3);
lean_closure_set(v___f_4361_, 0, v___x_4353_);
lean_closure_set(v___f_4361_, 1, v_n_4347_);
lean_closure_set(v___f_4361_, 2, v_init_4360_);
v___x_4362_ = lean_box(0);
v___x_4363_ = lean_array_to_list(v_jobs_4348_);
v___x_4364_ = lean_box(0);
v___x_4365_ = l_List_mapTR_loop___redArg(v___f_4350_, v___x_4363_, v___x_4364_);
v___x_4366_ = 1;
v___x_4367_ = l_Task_mapList___redArg(v___f_4361_, v___x_4365_, v___x_4353_, v___x_4366_);
v___x_4368_ = ((lean_object*)(l_panic___at___00Lake_Job_sync_spec__0___closed__0));
v___x_4369_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_4369_, 0, v___x_4367_);
lean_ctor_set(v___x_4369_, 1, v___x_4362_);
lean_ctor_set(v___x_4369_, 2, v___x_4368_);
lean_ctor_set_uint8(v___x_4369_, sizeof(void*)*3, v___x_4356_);
return v___x_4369_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_collectVector(lean_object* v_n_4370_, lean_object* v_00_u03b1_4371_, lean_object* v_inst_4372_, lean_object* v_jobs_4373_, lean_object* v_traceCaption_4374_){
_start:
{
lean_object* v___x_4375_; 
v___x_4375_ = l_Lake_Job_collectVector___redArg(v_n_4370_, v_jobs_4373_, v_traceCaption_4374_);
return v___x_4375_;
}
}
lean_object* runtime_initialize_Lake_Build_Fetch(uint8_t builtin);
lean_object* runtime_initialize_Init_Task(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Task(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instMonadStateOfJobStateJobM = _init_l_Lake_instMonadStateOfJobStateJobM();
lean_mark_persistent(l_Lake_instMonadStateOfJobStateJobM);
l_Lake_instAlternativeJobM = _init_l_Lake_instAlternativeJobM();
lean_mark_persistent(l_Lake_instAlternativeJobM);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Job_Monad(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Fetch(uint8_t builtin);
lean_object* initialize_Init_Task(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Task(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Job_Monad(builtin);
}
#ifdef __cplusplus
}
#endif
