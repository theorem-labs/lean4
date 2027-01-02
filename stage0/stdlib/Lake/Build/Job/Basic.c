// Lean compiler output
// Module: Lake.Build.Job.Basic
// Imports: public import Lake.Util.Log public import Lake.Util.Task public import Lake.Util.Opaque public import Lake.Build.Trace public import Lake.Build.Data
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
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lake_instDataKindUnit;
lean_object* l_Function_const___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* l_Lake_BuildTrace_mix(lean_object*, lean_object*);
uint8_t l_Lake_Log_maxLv(lean_object*);
uint8_t l_Lake_instOrdLogLevel_ord(uint8_t, uint8_t);
uint8_t l_IO_CancelToken_isSet(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instInhabitedJobAction_default;
LEAN_EXPORT uint8_t l_Lake_instInhabitedJobAction;
static const lean_string_object l_Lake_instReprJobAction_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lake.JobAction.unknown"};
static const lean_object* l_Lake_instReprJobAction_repr___closed__0 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprJobAction_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprJobAction_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprJobAction_repr___closed__1 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__1_value;
static const lean_string_object l_Lake_instReprJobAction_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.JobAction.reuse"};
static const lean_object* l_Lake_instReprJobAction_repr___closed__2 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprJobAction_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprJobAction_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprJobAction_repr___closed__3 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__3_value;
static const lean_string_object l_Lake_instReprJobAction_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.JobAction.replay"};
static const lean_object* l_Lake_instReprJobAction_repr___closed__4 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprJobAction_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprJobAction_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprJobAction_repr___closed__5 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__5_value;
static const lean_string_object l_Lake_instReprJobAction_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.JobAction.unpack"};
static const lean_object* l_Lake_instReprJobAction_repr___closed__6 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__6_value;
static const lean_ctor_object l_Lake_instReprJobAction_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprJobAction_repr___closed__6_value)}};
static const lean_object* l_Lake_instReprJobAction_repr___closed__7 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__7_value;
static const lean_string_object l_Lake_instReprJobAction_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.JobAction.fetch"};
static const lean_object* l_Lake_instReprJobAction_repr___closed__8 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__8_value;
static const lean_ctor_object l_Lake_instReprJobAction_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprJobAction_repr___closed__8_value)}};
static const lean_object* l_Lake_instReprJobAction_repr___closed__9 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__9_value;
static const lean_string_object l_Lake_instReprJobAction_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.JobAction.build"};
static const lean_object* l_Lake_instReprJobAction_repr___closed__10 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__10_value;
static const lean_ctor_object l_Lake_instReprJobAction_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprJobAction_repr___closed__10_value)}};
static const lean_object* l_Lake_instReprJobAction_repr___closed__11 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__11_value;
static lean_once_cell_t l_Lake_instReprJobAction_repr___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprJobAction_repr___closed__12;
static lean_once_cell_t l_Lake_instReprJobAction_repr___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprJobAction_repr___closed__13;
LEAN_EXPORT lean_object* l_Lake_instReprJobAction_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprJobAction_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprJobAction___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprJobAction_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprJobAction___closed__0 = (const lean_object*)&l_Lake_instReprJobAction___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprJobAction = (const lean_object*)&l_Lake_instReprJobAction___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_JobAction_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqJobAction(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqJobAction___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instOrdJobAction_ord(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instOrdJobAction_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instOrdJobAction___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instOrdJobAction_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instOrdJobAction___closed__0 = (const lean_object*)&l_Lake_instOrdJobAction___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instOrdJobAction = (const lean_object*)&l_Lake_instOrdJobAction___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_JobAction_instLT;
LEAN_EXPORT lean_object* l_Lake_JobAction_instLE;
LEAN_EXPORT uint8_t l_Lake_JobAction_instMin___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_JobAction_instMin___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_JobAction_instMin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobAction_instMin___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobAction_instMin___closed__0 = (const lean_object*)&l_Lake_JobAction_instMin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_JobAction_instMin = (const lean_object*)&l_Lake_JobAction_instMin___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_JobAction_instMax___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_JobAction_instMax___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_JobAction_instMax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobAction_instMax___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobAction_instMax___closed__0 = (const lean_object*)&l_Lake_JobAction_instMax___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_JobAction_instMax = (const lean_object*)&l_Lake_JobAction_instMax___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_JobAction_merge(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_JobAction_merge___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_JobAction_verb___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Ran"};
static const lean_object* l_Lake_JobAction_verb___closed__0 = (const lean_object*)&l_Lake_JobAction_verb___closed__0_value;
static const lean_string_object l_Lake_JobAction_verb___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Running"};
static const lean_object* l_Lake_JobAction_verb___closed__1 = (const lean_object*)&l_Lake_JobAction_verb___closed__1_value;
static const lean_string_object l_Lake_JobAction_verb___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Reused"};
static const lean_object* l_Lake_JobAction_verb___closed__2 = (const lean_object*)&l_Lake_JobAction_verb___closed__2_value;
static const lean_string_object l_Lake_JobAction_verb___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Reusing"};
static const lean_object* l_Lake_JobAction_verb___closed__3 = (const lean_object*)&l_Lake_JobAction_verb___closed__3_value;
static const lean_string_object l_Lake_JobAction_verb___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Replayed"};
static const lean_object* l_Lake_JobAction_verb___closed__4 = (const lean_object*)&l_Lake_JobAction_verb___closed__4_value;
static const lean_string_object l_Lake_JobAction_verb___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Replaying"};
static const lean_object* l_Lake_JobAction_verb___closed__5 = (const lean_object*)&l_Lake_JobAction_verb___closed__5_value;
static const lean_string_object l_Lake_JobAction_verb___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Unpacked"};
static const lean_object* l_Lake_JobAction_verb___closed__6 = (const lean_object*)&l_Lake_JobAction_verb___closed__6_value;
static const lean_string_object l_Lake_JobAction_verb___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Unpacking"};
static const lean_object* l_Lake_JobAction_verb___closed__7 = (const lean_object*)&l_Lake_JobAction_verb___closed__7_value;
static const lean_string_object l_Lake_JobAction_verb___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Fetched"};
static const lean_object* l_Lake_JobAction_verb___closed__8 = (const lean_object*)&l_Lake_JobAction_verb___closed__8_value;
static const lean_string_object l_Lake_JobAction_verb___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Fetching"};
static const lean_object* l_Lake_JobAction_verb___closed__9 = (const lean_object*)&l_Lake_JobAction_verb___closed__9_value;
static const lean_string_object l_Lake_JobAction_verb___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Built"};
static const lean_object* l_Lake_JobAction_verb___closed__10 = (const lean_object*)&l_Lake_JobAction_verb___closed__10_value;
static const lean_string_object l_Lake_JobAction_verb___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Building"};
static const lean_object* l_Lake_JobAction_verb___closed__11 = (const lean_object*)&l_Lake_JobAction_verb___closed__11_value;
LEAN_EXPORT lean_object* l_Lake_JobAction_verb(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_JobAction_verb___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lake_instInhabitedJobState_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instInhabitedJobState_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedJobState_default___closed__0_value;
static const lean_string_object l_Lake_instInhabitedJobState_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l_Lake_instInhabitedJobState_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedJobState_default___closed__1_value;
static lean_once_cell_t l_Lake_instInhabitedJobState_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedJobState_default___closed__2;
static lean_once_cell_t l_Lake_instInhabitedJobState_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedJobState_default___closed__3;
LEAN_EXPORT lean_object* l_Lake_instInhabitedJobState_default;
LEAN_EXPORT lean_object* l_Lake_instInhabitedJobState;
LEAN_EXPORT lean_object* l_Lake_JobState_merge(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobState_modifyLog(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobState_logEntry(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobResult_prependLog___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobResult_prependLog(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_JobResult_isCanceled___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobResult_isCanceled___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_JobResult_isCanceled(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobResult_isCanceled___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_isCanceledFetch(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_isCanceledFetch___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_instInhabitedJob___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedJob___redArg___closed__0;
static lean_once_cell_t l_Lake_instInhabitedJob___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedJob___redArg___closed__1;
static const lean_string_object l_Lake_instInhabitedJob___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_instInhabitedJob___redArg___closed__2 = (const lean_object*)&l_Lake_instInhabitedJob___redArg___closed__2_value;
static lean_once_cell_t l_Lake_instInhabitedJob___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedJob___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob___redArg();
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_instInhabitedJob___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedJob___closed__0;
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_cast___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_cast___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_cast(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_cast___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_ofTask___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_ofTask(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_error___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_error(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_pure___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_instPure___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Job_instPure___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_instPure___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_instPure___closed__0 = (const lean_object*)&l_Lake_Job_instPure___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Job_instPure = (const lean_object*)&l_Lake_Job_instPure___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Job_traceRoot___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_traceRoot(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_nop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_nil(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_getTrace___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_getTrace(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_setCaption___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_setCaption(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_setCaption_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_setCaption_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapResult___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_mapResult___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapResult(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_mapResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapOk(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_map___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_map___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_map___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_instFunctor___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_instFunctor___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Job_instFunctor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_instFunctor___lam__1, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_instFunctor___closed__0 = (const lean_object*)&l_Lake_Job_instFunctor___closed__0_value;
static const lean_closure_object l_Lake_Job_instFunctor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_instFunctor___lam__0, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lake_Job_instFunctor___closed__0_value)} };
static const lean_object* l_Lake_Job_instFunctor___closed__1 = (const lean_object*)&l_Lake_Job_instFunctor___closed__1_value;
static const lean_ctor_object l_Lake_Job_instFunctor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Job_instFunctor___closed__0_value),((lean_object*)&l_Lake_Job_instFunctor___closed__1_value)}};
static const lean_object* l_Lake_Job_instFunctor___closed__2 = (const lean_object*)&l_Lake_Job_instFunctor___closed__2_value;
LEAN_EXPORT const lean_object* l_Lake_Job_instFunctor = (const lean_object*)&l_Lake_Job_instFunctor___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___closed__0 = (const lean_object*)&l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg();
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_toOpaque(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instCoeOutJobOpaqueJob___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_toOpaque, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_instCoeOutJobOpaqueJob___redArg___closed__0 = (const lean_object*)&l_Lake_instCoeOutJobOpaqueJob___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobOpaqueJob___redArg();
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobOpaqueJob___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobOpaqueJob(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lake_JobAction_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lake_JobAction_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lake_JobAction_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim___redArg(lean_object* v_unknown_22_){
_start:
{
lean_inc(v_unknown_22_);
return v_unknown_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim___redArg___boxed(lean_object* v_unknown_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lake_JobAction_unknown_elim___redArg(v_unknown_23_);
lean_dec(v_unknown_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_unknown_28_){
_start:
{
lean_inc(v_unknown_28_);
return v_unknown_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_unknown_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lake_JobAction_unknown_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_unknown_32_);
lean_dec(v_unknown_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim___redArg(lean_object* v_reuse_35_){
_start:
{
lean_inc(v_reuse_35_);
return v_reuse_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim___redArg___boxed(lean_object* v_reuse_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lake_JobAction_reuse_elim___redArg(v_reuse_36_);
lean_dec(v_reuse_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_reuse_41_){
_start:
{
lean_inc(v_reuse_41_);
return v_reuse_41_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_reuse_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lake_JobAction_reuse_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_reuse_45_);
lean_dec(v_reuse_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim___redArg(lean_object* v_replay_48_){
_start:
{
lean_inc(v_replay_48_);
return v_replay_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim___redArg___boxed(lean_object* v_replay_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lake_JobAction_replay_elim___redArg(v_replay_49_);
lean_dec(v_replay_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_replay_54_){
_start:
{
lean_inc(v_replay_54_);
return v_replay_54_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_replay_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lake_JobAction_replay_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_replay_58_);
lean_dec(v_replay_58_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim___redArg(lean_object* v_unpack_61_){
_start:
{
lean_inc(v_unpack_61_);
return v_unpack_61_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim___redArg___boxed(lean_object* v_unpack_62_){
_start:
{
lean_object* v_res_63_; 
v_res_63_ = l_Lake_JobAction_unpack_elim___redArg(v_unpack_62_);
lean_dec(v_unpack_62_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim(lean_object* v_motive_64_, uint8_t v_t_65_, lean_object* v_h_66_, lean_object* v_unpack_67_){
_start:
{
lean_inc(v_unpack_67_);
return v_unpack_67_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim___boxed(lean_object* v_motive_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_unpack_71_){
_start:
{
uint8_t v_t_boxed_72_; lean_object* v_res_73_; 
v_t_boxed_72_ = lean_unbox(v_t_69_);
v_res_73_ = l_Lake_JobAction_unpack_elim(v_motive_68_, v_t_boxed_72_, v_h_70_, v_unpack_71_);
lean_dec(v_unpack_71_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim___redArg(lean_object* v_fetch_74_){
_start:
{
lean_inc(v_fetch_74_);
return v_fetch_74_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim___redArg___boxed(lean_object* v_fetch_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Lake_JobAction_fetch_elim___redArg(v_fetch_75_);
lean_dec(v_fetch_75_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim(lean_object* v_motive_77_, uint8_t v_t_78_, lean_object* v_h_79_, lean_object* v_fetch_80_){
_start:
{
lean_inc(v_fetch_80_);
return v_fetch_80_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim___boxed(lean_object* v_motive_81_, lean_object* v_t_82_, lean_object* v_h_83_, lean_object* v_fetch_84_){
_start:
{
uint8_t v_t_boxed_85_; lean_object* v_res_86_; 
v_t_boxed_85_ = lean_unbox(v_t_82_);
v_res_86_ = l_Lake_JobAction_fetch_elim(v_motive_81_, v_t_boxed_85_, v_h_83_, v_fetch_84_);
lean_dec(v_fetch_84_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim___redArg(lean_object* v_build_87_){
_start:
{
lean_inc(v_build_87_);
return v_build_87_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim___redArg___boxed(lean_object* v_build_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Lake_JobAction_build_elim___redArg(v_build_88_);
lean_dec(v_build_88_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim(lean_object* v_motive_90_, uint8_t v_t_91_, lean_object* v_h_92_, lean_object* v_build_93_){
_start:
{
lean_inc(v_build_93_);
return v_build_93_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim___boxed(lean_object* v_motive_94_, lean_object* v_t_95_, lean_object* v_h_96_, lean_object* v_build_97_){
_start:
{
uint8_t v_t_boxed_98_; lean_object* v_res_99_; 
v_t_boxed_98_ = lean_unbox(v_t_95_);
v_res_99_ = l_Lake_JobAction_build_elim(v_motive_94_, v_t_boxed_98_, v_h_96_, v_build_97_);
lean_dec(v_build_97_);
return v_res_99_;
}
}
static uint8_t _init_l_Lake_instInhabitedJobAction_default(void){
_start:
{
uint8_t v___x_100_; 
v___x_100_ = 0;
return v___x_100_;
}
}
static uint8_t _init_l_Lake_instInhabitedJobAction(void){
_start:
{
uint8_t v___x_101_; 
v___x_101_ = 0;
return v___x_101_;
}
}
static lean_object* _init_l_Lake_instReprJobAction_repr___closed__12(void){
_start:
{
lean_object* v___x_120_; lean_object* v___x_121_; 
v___x_120_ = lean_unsigned_to_nat(2u);
v___x_121_ = lean_nat_to_int(v___x_120_);
return v___x_121_;
}
}
static lean_object* _init_l_Lake_instReprJobAction_repr___closed__13(void){
_start:
{
lean_object* v___x_122_; lean_object* v___x_123_; 
v___x_122_ = lean_unsigned_to_nat(1u);
v___x_123_ = lean_nat_to_int(v___x_122_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprJobAction_repr(uint8_t v_x_124_, lean_object* v_prec_125_){
_start:
{
lean_object* v___y_127_; lean_object* v___y_134_; lean_object* v___y_141_; lean_object* v___y_148_; lean_object* v___y_155_; lean_object* v___y_162_; 
switch(v_x_124_)
{
case 0:
{
lean_object* v___x_168_; uint8_t v___x_169_; 
v___x_168_ = lean_unsigned_to_nat(1024u);
v___x_169_ = lean_nat_dec_le(v___x_168_, v_prec_125_);
if (v___x_169_ == 0)
{
lean_object* v___x_170_; 
v___x_170_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__12, &l_Lake_instReprJobAction_repr___closed__12_once, _init_l_Lake_instReprJobAction_repr___closed__12);
v___y_127_ = v___x_170_;
goto v___jp_126_;
}
else
{
lean_object* v___x_171_; 
v___x_171_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__13, &l_Lake_instReprJobAction_repr___closed__13_once, _init_l_Lake_instReprJobAction_repr___closed__13);
v___y_127_ = v___x_171_;
goto v___jp_126_;
}
}
case 1:
{
lean_object* v___x_172_; uint8_t v___x_173_; 
v___x_172_ = lean_unsigned_to_nat(1024u);
v___x_173_ = lean_nat_dec_le(v___x_172_, v_prec_125_);
if (v___x_173_ == 0)
{
lean_object* v___x_174_; 
v___x_174_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__12, &l_Lake_instReprJobAction_repr___closed__12_once, _init_l_Lake_instReprJobAction_repr___closed__12);
v___y_134_ = v___x_174_;
goto v___jp_133_;
}
else
{
lean_object* v___x_175_; 
v___x_175_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__13, &l_Lake_instReprJobAction_repr___closed__13_once, _init_l_Lake_instReprJobAction_repr___closed__13);
v___y_134_ = v___x_175_;
goto v___jp_133_;
}
}
case 2:
{
lean_object* v___x_176_; uint8_t v___x_177_; 
v___x_176_ = lean_unsigned_to_nat(1024u);
v___x_177_ = lean_nat_dec_le(v___x_176_, v_prec_125_);
if (v___x_177_ == 0)
{
lean_object* v___x_178_; 
v___x_178_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__12, &l_Lake_instReprJobAction_repr___closed__12_once, _init_l_Lake_instReprJobAction_repr___closed__12);
v___y_141_ = v___x_178_;
goto v___jp_140_;
}
else
{
lean_object* v___x_179_; 
v___x_179_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__13, &l_Lake_instReprJobAction_repr___closed__13_once, _init_l_Lake_instReprJobAction_repr___closed__13);
v___y_141_ = v___x_179_;
goto v___jp_140_;
}
}
case 3:
{
lean_object* v___x_180_; uint8_t v___x_181_; 
v___x_180_ = lean_unsigned_to_nat(1024u);
v___x_181_ = lean_nat_dec_le(v___x_180_, v_prec_125_);
if (v___x_181_ == 0)
{
lean_object* v___x_182_; 
v___x_182_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__12, &l_Lake_instReprJobAction_repr___closed__12_once, _init_l_Lake_instReprJobAction_repr___closed__12);
v___y_148_ = v___x_182_;
goto v___jp_147_;
}
else
{
lean_object* v___x_183_; 
v___x_183_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__13, &l_Lake_instReprJobAction_repr___closed__13_once, _init_l_Lake_instReprJobAction_repr___closed__13);
v___y_148_ = v___x_183_;
goto v___jp_147_;
}
}
case 4:
{
lean_object* v___x_184_; uint8_t v___x_185_; 
v___x_184_ = lean_unsigned_to_nat(1024u);
v___x_185_ = lean_nat_dec_le(v___x_184_, v_prec_125_);
if (v___x_185_ == 0)
{
lean_object* v___x_186_; 
v___x_186_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__12, &l_Lake_instReprJobAction_repr___closed__12_once, _init_l_Lake_instReprJobAction_repr___closed__12);
v___y_155_ = v___x_186_;
goto v___jp_154_;
}
else
{
lean_object* v___x_187_; 
v___x_187_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__13, &l_Lake_instReprJobAction_repr___closed__13_once, _init_l_Lake_instReprJobAction_repr___closed__13);
v___y_155_ = v___x_187_;
goto v___jp_154_;
}
}
default: 
{
lean_object* v___x_188_; uint8_t v___x_189_; 
v___x_188_ = lean_unsigned_to_nat(1024u);
v___x_189_ = lean_nat_dec_le(v___x_188_, v_prec_125_);
if (v___x_189_ == 0)
{
lean_object* v___x_190_; 
v___x_190_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__12, &l_Lake_instReprJobAction_repr___closed__12_once, _init_l_Lake_instReprJobAction_repr___closed__12);
v___y_162_ = v___x_190_;
goto v___jp_161_;
}
else
{
lean_object* v___x_191_; 
v___x_191_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__13, &l_Lake_instReprJobAction_repr___closed__13_once, _init_l_Lake_instReprJobAction_repr___closed__13);
v___y_162_ = v___x_191_;
goto v___jp_161_;
}
}
}
v___jp_126_:
{
lean_object* v___x_128_; lean_object* v___x_129_; uint8_t v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; 
v___x_128_ = ((lean_object*)(l_Lake_instReprJobAction_repr___closed__1));
lean_inc(v___y_127_);
v___x_129_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_129_, 0, v___y_127_);
lean_ctor_set(v___x_129_, 1, v___x_128_);
v___x_130_ = 0;
v___x_131_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_131_, 0, v___x_129_);
lean_ctor_set_uint8(v___x_131_, sizeof(void*)*1, v___x_130_);
v___x_132_ = l_Repr_addAppParen(v___x_131_, v_prec_125_);
return v___x_132_;
}
v___jp_133_:
{
lean_object* v___x_135_; lean_object* v___x_136_; uint8_t v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; 
v___x_135_ = ((lean_object*)(l_Lake_instReprJobAction_repr___closed__3));
lean_inc(v___y_134_);
v___x_136_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_136_, 0, v___y_134_);
lean_ctor_set(v___x_136_, 1, v___x_135_);
v___x_137_ = 0;
v___x_138_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_138_, 0, v___x_136_);
lean_ctor_set_uint8(v___x_138_, sizeof(void*)*1, v___x_137_);
v___x_139_ = l_Repr_addAppParen(v___x_138_, v_prec_125_);
return v___x_139_;
}
v___jp_140_:
{
lean_object* v___x_142_; lean_object* v___x_143_; uint8_t v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; 
v___x_142_ = ((lean_object*)(l_Lake_instReprJobAction_repr___closed__5));
lean_inc(v___y_141_);
v___x_143_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_143_, 0, v___y_141_);
lean_ctor_set(v___x_143_, 1, v___x_142_);
v___x_144_ = 0;
v___x_145_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_145_, 0, v___x_143_);
lean_ctor_set_uint8(v___x_145_, sizeof(void*)*1, v___x_144_);
v___x_146_ = l_Repr_addAppParen(v___x_145_, v_prec_125_);
return v___x_146_;
}
v___jp_147_:
{
lean_object* v___x_149_; lean_object* v___x_150_; uint8_t v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_149_ = ((lean_object*)(l_Lake_instReprJobAction_repr___closed__7));
lean_inc(v___y_148_);
v___x_150_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_150_, 0, v___y_148_);
lean_ctor_set(v___x_150_, 1, v___x_149_);
v___x_151_ = 0;
v___x_152_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_152_, 0, v___x_150_);
lean_ctor_set_uint8(v___x_152_, sizeof(void*)*1, v___x_151_);
v___x_153_ = l_Repr_addAppParen(v___x_152_, v_prec_125_);
return v___x_153_;
}
v___jp_154_:
{
lean_object* v___x_156_; lean_object* v___x_157_; uint8_t v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_156_ = ((lean_object*)(l_Lake_instReprJobAction_repr___closed__9));
lean_inc(v___y_155_);
v___x_157_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_157_, 0, v___y_155_);
lean_ctor_set(v___x_157_, 1, v___x_156_);
v___x_158_ = 0;
v___x_159_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_159_, 0, v___x_157_);
lean_ctor_set_uint8(v___x_159_, sizeof(void*)*1, v___x_158_);
v___x_160_ = l_Repr_addAppParen(v___x_159_, v_prec_125_);
return v___x_160_;
}
v___jp_161_:
{
lean_object* v___x_163_; lean_object* v___x_164_; uint8_t v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_163_ = ((lean_object*)(l_Lake_instReprJobAction_repr___closed__11));
lean_inc(v___y_162_);
v___x_164_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_164_, 0, v___y_162_);
lean_ctor_set(v___x_164_, 1, v___x_163_);
v___x_165_ = 0;
v___x_166_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_166_, 0, v___x_164_);
lean_ctor_set_uint8(v___x_166_, sizeof(void*)*1, v___x_165_);
v___x_167_ = l_Repr_addAppParen(v___x_166_, v_prec_125_);
return v___x_167_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprJobAction_repr___boxed(lean_object* v_x_192_, lean_object* v_prec_193_){
_start:
{
uint8_t v_x_333__boxed_194_; lean_object* v_res_195_; 
v_x_333__boxed_194_ = lean_unbox(v_x_192_);
v_res_195_ = l_Lake_instReprJobAction_repr(v_x_333__boxed_194_, v_prec_193_);
lean_dec(v_prec_193_);
return v_res_195_;
}
}
LEAN_EXPORT uint8_t l_Lake_JobAction_ofNat(lean_object* v_n_198_){
_start:
{
lean_object* v___x_199_; uint8_t v___x_200_; 
v___x_199_ = lean_unsigned_to_nat(2u);
v___x_200_ = lean_nat_dec_le(v_n_198_, v___x_199_);
if (v___x_200_ == 0)
{
lean_object* v___x_201_; uint8_t v___x_202_; 
v___x_201_ = lean_unsigned_to_nat(3u);
v___x_202_ = lean_nat_dec_le(v_n_198_, v___x_201_);
if (v___x_202_ == 0)
{
lean_object* v___x_203_; uint8_t v___x_204_; 
v___x_203_ = lean_unsigned_to_nat(4u);
v___x_204_ = lean_nat_dec_le(v_n_198_, v___x_203_);
if (v___x_204_ == 0)
{
uint8_t v___x_205_; 
v___x_205_ = 5;
return v___x_205_;
}
else
{
uint8_t v___x_206_; 
v___x_206_ = 4;
return v___x_206_;
}
}
else
{
uint8_t v___x_207_; 
v___x_207_ = 3;
return v___x_207_;
}
}
else
{
lean_object* v___x_208_; uint8_t v___x_209_; 
v___x_208_ = lean_unsigned_to_nat(0u);
v___x_209_ = lean_nat_dec_le(v_n_198_, v___x_208_);
if (v___x_209_ == 0)
{
lean_object* v___x_210_; uint8_t v___x_211_; 
v___x_210_ = lean_unsigned_to_nat(1u);
v___x_211_ = lean_nat_dec_le(v_n_198_, v___x_210_);
if (v___x_211_ == 0)
{
uint8_t v___x_212_; 
v___x_212_ = 2;
return v___x_212_;
}
else
{
uint8_t v___x_213_; 
v___x_213_ = 1;
return v___x_213_;
}
}
else
{
uint8_t v___x_214_; 
v___x_214_ = 0;
return v___x_214_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_ofNat___boxed(lean_object* v_n_215_){
_start:
{
uint8_t v_res_216_; lean_object* v_r_217_; 
v_res_216_ = l_Lake_JobAction_ofNat(v_n_215_);
lean_dec(v_n_215_);
v_r_217_ = lean_box(v_res_216_);
return v_r_217_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqJobAction(uint8_t v_x_218_, uint8_t v_y_219_){
_start:
{
lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; uint8_t v___x_224_; 
v___x_220_ = lean_box(v_x_218_);
v___x_221_ = lean_obj_tag_nat(v___x_220_);
lean_dec(v___x_220_);
v___x_222_ = lean_box(v_y_219_);
v___x_223_ = lean_obj_tag_nat(v___x_222_);
lean_dec(v___x_222_);
v___x_224_ = lean_nat_dec_eq(v___x_221_, v___x_223_);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqJobAction___boxed(lean_object* v_x_225_, lean_object* v_y_226_){
_start:
{
uint8_t v_x_23__boxed_227_; uint8_t v_y_24__boxed_228_; uint8_t v_res_229_; lean_object* v_r_230_; 
v_x_23__boxed_227_ = lean_unbox(v_x_225_);
v_y_24__boxed_228_ = lean_unbox(v_y_226_);
v_res_229_ = l_Lake_instDecidableEqJobAction(v_x_23__boxed_227_, v_y_24__boxed_228_);
v_r_230_ = lean_box(v_res_229_);
return v_r_230_;
}
}
LEAN_EXPORT uint8_t l_Lake_instOrdJobAction_ord(uint8_t v_x_231_, uint8_t v_y_232_){
_start:
{
lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; uint8_t v___x_237_; 
v___x_233_ = lean_box(v_x_231_);
v___x_234_ = lean_obj_tag_nat(v___x_233_);
lean_dec(v___x_233_);
v___x_235_ = lean_box(v_y_232_);
v___x_236_ = lean_obj_tag_nat(v___x_235_);
lean_dec(v___x_235_);
v___x_237_ = lean_nat_dec_lt(v___x_234_, v___x_236_);
if (v___x_237_ == 0)
{
uint8_t v___x_238_; 
v___x_238_ = lean_nat_dec_eq(v___x_234_, v___x_236_);
if (v___x_238_ == 0)
{
uint8_t v___x_239_; 
v___x_239_ = 2;
return v___x_239_;
}
else
{
uint8_t v___x_240_; 
v___x_240_ = 1;
return v___x_240_;
}
}
else
{
uint8_t v___x_241_; 
v___x_241_ = 0;
return v___x_241_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instOrdJobAction_ord___boxed(lean_object* v_x_242_, lean_object* v_y_243_){
_start:
{
uint8_t v_x_33__boxed_244_; uint8_t v_y_34__boxed_245_; uint8_t v_res_246_; lean_object* v_r_247_; 
v_x_33__boxed_244_ = lean_unbox(v_x_242_);
v_y_34__boxed_245_ = lean_unbox(v_y_243_);
v_res_246_ = l_Lake_instOrdJobAction_ord(v_x_33__boxed_244_, v_y_34__boxed_245_);
v_r_247_ = lean_box(v_res_246_);
return v_r_247_;
}
}
static lean_object* _init_l_Lake_JobAction_instLT(void){
_start:
{
lean_object* v___x_250_; 
v___x_250_ = lean_box(0);
return v___x_250_;
}
}
static lean_object* _init_l_Lake_JobAction_instLE(void){
_start:
{
lean_object* v___x_251_; 
v___x_251_ = lean_box(0);
return v___x_251_;
}
}
LEAN_EXPORT uint8_t l_Lake_JobAction_instMin___lam__0(uint8_t v_x_252_, uint8_t v_y_253_){
_start:
{
uint8_t v___x_254_; 
v___x_254_ = l_Lake_instOrdJobAction_ord(v_x_252_, v_y_253_);
if (v___x_254_ == 2)
{
return v_y_253_;
}
else
{
return v_x_252_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_instMin___lam__0___boxed(lean_object* v_x_255_, lean_object* v_y_256_){
_start:
{
uint8_t v_x_boxed_257_; uint8_t v_y_boxed_258_; uint8_t v_res_259_; lean_object* v_r_260_; 
v_x_boxed_257_ = lean_unbox(v_x_255_);
v_y_boxed_258_ = lean_unbox(v_y_256_);
v_res_259_ = l_Lake_JobAction_instMin___lam__0(v_x_boxed_257_, v_y_boxed_258_);
v_r_260_ = lean_box(v_res_259_);
return v_r_260_;
}
}
LEAN_EXPORT uint8_t l_Lake_JobAction_instMax___lam__0(uint8_t v_x_263_, uint8_t v_y_264_){
_start:
{
uint8_t v___x_265_; 
v___x_265_ = l_Lake_instOrdJobAction_ord(v_x_263_, v_y_264_);
if (v___x_265_ == 2)
{
return v_x_263_;
}
else
{
return v_y_264_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_instMax___lam__0___boxed(lean_object* v_x_266_, lean_object* v_y_267_){
_start:
{
uint8_t v_x_boxed_268_; uint8_t v_y_boxed_269_; uint8_t v_res_270_; lean_object* v_r_271_; 
v_x_boxed_268_ = lean_unbox(v_x_266_);
v_y_boxed_269_ = lean_unbox(v_y_267_);
v_res_270_ = l_Lake_JobAction_instMax___lam__0(v_x_boxed_268_, v_y_boxed_269_);
v_r_271_ = lean_box(v_res_270_);
return v_r_271_;
}
}
LEAN_EXPORT uint8_t l_Lake_JobAction_merge(uint8_t v_a_274_, uint8_t v_b_275_){
_start:
{
uint8_t v___x_276_; 
v___x_276_ = l_Lake_instOrdJobAction_ord(v_a_274_, v_b_275_);
if (v___x_276_ == 2)
{
return v_a_274_;
}
else
{
return v_b_275_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_merge___boxed(lean_object* v_a_277_, lean_object* v_b_278_){
_start:
{
uint8_t v_a_boxed_279_; uint8_t v_b_boxed_280_; uint8_t v_res_281_; lean_object* v_r_282_; 
v_a_boxed_279_ = lean_unbox(v_a_277_);
v_b_boxed_280_ = lean_unbox(v_b_278_);
v_res_281_ = l_Lake_JobAction_merge(v_a_boxed_279_, v_b_boxed_280_);
v_r_282_ = lean_box(v_res_281_);
return v_r_282_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_verb(uint8_t v_failed_295_, uint8_t v_x_296_){
_start:
{
switch(v_x_296_)
{
case 0:
{
if (v_failed_295_ == 0)
{
lean_object* v___x_297_; 
v___x_297_ = ((lean_object*)(l_Lake_JobAction_verb___closed__0));
return v___x_297_;
}
else
{
lean_object* v___x_298_; 
v___x_298_ = ((lean_object*)(l_Lake_JobAction_verb___closed__1));
return v___x_298_;
}
}
case 1:
{
if (v_failed_295_ == 0)
{
lean_object* v___x_299_; 
v___x_299_ = ((lean_object*)(l_Lake_JobAction_verb___closed__2));
return v___x_299_;
}
else
{
lean_object* v___x_300_; 
v___x_300_ = ((lean_object*)(l_Lake_JobAction_verb___closed__3));
return v___x_300_;
}
}
case 2:
{
if (v_failed_295_ == 0)
{
lean_object* v___x_301_; 
v___x_301_ = ((lean_object*)(l_Lake_JobAction_verb___closed__4));
return v___x_301_;
}
else
{
lean_object* v___x_302_; 
v___x_302_ = ((lean_object*)(l_Lake_JobAction_verb___closed__5));
return v___x_302_;
}
}
case 3:
{
if (v_failed_295_ == 0)
{
lean_object* v___x_303_; 
v___x_303_ = ((lean_object*)(l_Lake_JobAction_verb___closed__6));
return v___x_303_;
}
else
{
lean_object* v___x_304_; 
v___x_304_ = ((lean_object*)(l_Lake_JobAction_verb___closed__7));
return v___x_304_;
}
}
case 4:
{
if (v_failed_295_ == 0)
{
lean_object* v___x_305_; 
v___x_305_ = ((lean_object*)(l_Lake_JobAction_verb___closed__8));
return v___x_305_;
}
else
{
lean_object* v___x_306_; 
v___x_306_ = ((lean_object*)(l_Lake_JobAction_verb___closed__9));
return v___x_306_;
}
}
default: 
{
if (v_failed_295_ == 0)
{
lean_object* v___x_307_; 
v___x_307_ = ((lean_object*)(l_Lake_JobAction_verb___closed__10));
return v___x_307_;
}
else
{
lean_object* v___x_308_; 
v___x_308_ = ((lean_object*)(l_Lake_JobAction_verb___closed__11));
return v___x_308_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_verb___boxed(lean_object* v_failed_309_, lean_object* v_x_310_){
_start:
{
uint8_t v_failed_boxed_311_; uint8_t v_x_136__boxed_312_; lean_object* v_res_313_; 
v_failed_boxed_311_ = lean_unbox(v_failed_309_);
v_x_136__boxed_312_ = lean_unbox(v_x_310_);
v_res_313_ = l_Lake_JobAction_verb(v_failed_boxed_311_, v_x_136__boxed_312_);
return v_res_313_;
}
}
static lean_object* _init_l_Lake_instInhabitedJobState_default___closed__2(void){
_start:
{
lean_object* v___x_317_; lean_object* v___x_318_; 
v___x_317_ = ((lean_object*)(l_Lake_instInhabitedJobState_default___closed__1));
v___x_318_ = l_Lake_BuildTrace_nil(v___x_317_);
return v___x_318_;
}
}
static lean_object* _init_l_Lake_instInhabitedJobState_default___closed__3(void){
_start:
{
lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; uint8_t v___x_322_; uint8_t v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; 
v___x_319_ = lean_unsigned_to_nat(8u);
v___x_320_ = lean_unsigned_to_nat(0u);
v___x_321_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__2, &l_Lake_instInhabitedJobState_default___closed__2_once, _init_l_Lake_instInhabitedJobState_default___closed__2);
v___x_322_ = 0;
v___x_323_ = 0;
v___x_324_ = ((lean_object*)(l_Lake_instInhabitedJobState_default___closed__0));
v___x_325_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_325_, 0, v___x_324_);
lean_ctor_set(v___x_325_, 1, v___x_321_);
lean_ctor_set(v___x_325_, 2, v___x_320_);
lean_ctor_set(v___x_325_, 3, v___x_319_);
lean_ctor_set(v___x_325_, 4, v___x_320_);
lean_ctor_set_uint8(v___x_325_, sizeof(void*)*5, v___x_323_);
lean_ctor_set_uint8(v___x_325_, sizeof(void*)*5 + 1, v___x_322_);
lean_ctor_set_uint8(v___x_325_, sizeof(void*)*5 + 2, v___x_322_);
lean_ctor_set_uint8(v___x_325_, sizeof(void*)*5 + 3, v___x_322_);
return v___x_325_;
}
}
static lean_object* _init_l_Lake_instInhabitedJobState_default(void){
_start:
{
lean_object* v___x_326_; 
v___x_326_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__3, &l_Lake_instInhabitedJobState_default___closed__3_once, _init_l_Lake_instInhabitedJobState_default___closed__3);
return v___x_326_;
}
}
static lean_object* _init_l_Lake_instInhabitedJobState(void){
_start:
{
lean_object* v___x_327_; 
v___x_327_ = l_Lake_instInhabitedJobState_default;
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobState_merge(lean_object* v_a_328_, lean_object* v_b_329_){
_start:
{
lean_object* v_log_330_; uint8_t v_action_331_; uint8_t v_wantsRebuild_332_; uint8_t v_canceled_333_; lean_object* v_trace_334_; lean_object* v_buildTime_335_; lean_object* v_slotPrio_336_; lean_object* v_slotWait_337_; uint8_t v_built_338_; lean_object* v_log_339_; uint8_t v_action_340_; uint8_t v_wantsRebuild_341_; uint8_t v_canceled_342_; lean_object* v_trace_343_; lean_object* v_buildTime_344_; lean_object* v_slotPrio_345_; lean_object* v_slotWait_346_; uint8_t v_built_347_; lean_object* v___x_349_; uint8_t v_isShared_350_; uint8_t v_isSharedCheck_374_; 
v_log_330_ = lean_ctor_get(v_a_328_, 0);
lean_inc_ref(v_log_330_);
v_action_331_ = lean_ctor_get_uint8(v_a_328_, sizeof(void*)*5);
v_wantsRebuild_332_ = lean_ctor_get_uint8(v_a_328_, sizeof(void*)*5 + 1);
v_canceled_333_ = lean_ctor_get_uint8(v_a_328_, sizeof(void*)*5 + 2);
v_trace_334_ = lean_ctor_get(v_a_328_, 1);
lean_inc_ref(v_trace_334_);
v_buildTime_335_ = lean_ctor_get(v_a_328_, 2);
lean_inc(v_buildTime_335_);
v_slotPrio_336_ = lean_ctor_get(v_a_328_, 3);
lean_inc(v_slotPrio_336_);
v_slotWait_337_ = lean_ctor_get(v_a_328_, 4);
lean_inc(v_slotWait_337_);
v_built_338_ = lean_ctor_get_uint8(v_a_328_, sizeof(void*)*5 + 3);
lean_dec_ref(v_a_328_);
v_log_339_ = lean_ctor_get(v_b_329_, 0);
v_action_340_ = lean_ctor_get_uint8(v_b_329_, sizeof(void*)*5);
v_wantsRebuild_341_ = lean_ctor_get_uint8(v_b_329_, sizeof(void*)*5 + 1);
v_canceled_342_ = lean_ctor_get_uint8(v_b_329_, sizeof(void*)*5 + 2);
v_trace_343_ = lean_ctor_get(v_b_329_, 1);
v_buildTime_344_ = lean_ctor_get(v_b_329_, 2);
v_slotPrio_345_ = lean_ctor_get(v_b_329_, 3);
v_slotWait_346_ = lean_ctor_get(v_b_329_, 4);
v_built_347_ = lean_ctor_get_uint8(v_b_329_, sizeof(void*)*5 + 3);
v_isSharedCheck_374_ = !lean_is_exclusive(v_b_329_);
if (v_isSharedCheck_374_ == 0)
{
v___x_349_ = v_b_329_;
v_isShared_350_ = v_isSharedCheck_374_;
goto v_resetjp_348_;
}
else
{
lean_inc(v_slotWait_346_);
lean_inc(v_slotPrio_345_);
lean_inc(v_buildTime_344_);
lean_inc(v_trace_343_);
lean_inc(v_log_339_);
lean_dec(v_b_329_);
v___x_349_ = lean_box(0);
v_isShared_350_ = v_isSharedCheck_374_;
goto v_resetjp_348_;
}
v_resetjp_348_:
{
lean_object* v___x_351_; uint8_t v___x_352_; lean_object* v___y_354_; lean_object* v___y_355_; uint8_t v___y_356_; uint8_t v___y_357_; lean_object* v___y_358_; uint8_t v___y_367_; uint8_t v___y_368_; uint8_t v___y_373_; 
v___x_351_ = l_Array_append___redArg(v_log_330_, v_log_339_);
lean_dec_ref(v_log_339_);
v___x_352_ = l_Lake_JobAction_merge(v_action_331_, v_action_340_);
if (v_wantsRebuild_332_ == 0)
{
v___y_373_ = v_wantsRebuild_341_;
goto v___jp_372_;
}
else
{
v___y_373_ = v_wantsRebuild_332_;
goto v___jp_372_;
}
v___jp_353_:
{
lean_object* v___x_359_; 
v___x_359_ = lean_nat_add(v_slotWait_337_, v_slotWait_346_);
lean_dec(v_slotWait_346_);
lean_dec(v_slotWait_337_);
if (v_built_338_ == 0)
{
lean_object* v___x_361_; 
if (v_isShared_350_ == 0)
{
lean_ctor_set(v___x_349_, 4, v___x_359_);
lean_ctor_set(v___x_349_, 3, v___y_358_);
lean_ctor_set(v___x_349_, 2, v___y_355_);
lean_ctor_set(v___x_349_, 1, v___y_354_);
lean_ctor_set(v___x_349_, 0, v___x_351_);
v___x_361_ = v___x_349_;
goto v_reusejp_360_;
}
else
{
lean_object* v_reuseFailAlloc_362_; 
v_reuseFailAlloc_362_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_362_, 0, v___x_351_);
lean_ctor_set(v_reuseFailAlloc_362_, 1, v___y_354_);
lean_ctor_set(v_reuseFailAlloc_362_, 2, v___y_355_);
lean_ctor_set(v_reuseFailAlloc_362_, 3, v___y_358_);
lean_ctor_set(v_reuseFailAlloc_362_, 4, v___x_359_);
lean_ctor_set_uint8(v_reuseFailAlloc_362_, sizeof(void*)*5 + 3, v_built_347_);
v___x_361_ = v_reuseFailAlloc_362_;
goto v_reusejp_360_;
}
v_reusejp_360_:
{
lean_ctor_set_uint8(v___x_361_, sizeof(void*)*5, v___x_352_);
lean_ctor_set_uint8(v___x_361_, sizeof(void*)*5 + 1, v___y_357_);
lean_ctor_set_uint8(v___x_361_, sizeof(void*)*5 + 2, v___y_356_);
return v___x_361_;
}
}
else
{
lean_object* v___x_364_; 
if (v_isShared_350_ == 0)
{
lean_ctor_set(v___x_349_, 4, v___x_359_);
lean_ctor_set(v___x_349_, 3, v___y_358_);
lean_ctor_set(v___x_349_, 2, v___y_355_);
lean_ctor_set(v___x_349_, 1, v___y_354_);
lean_ctor_set(v___x_349_, 0, v___x_351_);
v___x_364_ = v___x_349_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v___x_351_);
lean_ctor_set(v_reuseFailAlloc_365_, 1, v___y_354_);
lean_ctor_set(v_reuseFailAlloc_365_, 2, v___y_355_);
lean_ctor_set(v_reuseFailAlloc_365_, 3, v___y_358_);
lean_ctor_set(v_reuseFailAlloc_365_, 4, v___x_359_);
v___x_364_ = v_reuseFailAlloc_365_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
lean_ctor_set_uint8(v___x_364_, sizeof(void*)*5, v___x_352_);
lean_ctor_set_uint8(v___x_364_, sizeof(void*)*5 + 1, v___y_357_);
lean_ctor_set_uint8(v___x_364_, sizeof(void*)*5 + 2, v___y_356_);
lean_ctor_set_uint8(v___x_364_, sizeof(void*)*5 + 3, v_built_338_);
return v___x_364_;
}
}
}
v___jp_366_:
{
lean_object* v___x_369_; lean_object* v___x_370_; uint8_t v___x_371_; 
v___x_369_ = l_Lake_BuildTrace_mix(v_trace_334_, v_trace_343_);
v___x_370_ = lean_nat_add(v_buildTime_335_, v_buildTime_344_);
lean_dec(v_buildTime_344_);
lean_dec(v_buildTime_335_);
v___x_371_ = lean_nat_dec_le(v_slotPrio_336_, v_slotPrio_345_);
if (v___x_371_ == 0)
{
lean_dec(v_slotPrio_345_);
v___y_354_ = v___x_369_;
v___y_355_ = v___x_370_;
v___y_356_ = v___y_368_;
v___y_357_ = v___y_367_;
v___y_358_ = v_slotPrio_336_;
goto v___jp_353_;
}
else
{
lean_dec(v_slotPrio_336_);
v___y_354_ = v___x_369_;
v___y_355_ = v___x_370_;
v___y_356_ = v___y_368_;
v___y_357_ = v___y_367_;
v___y_358_ = v_slotPrio_345_;
goto v___jp_353_;
}
}
v___jp_372_:
{
if (v_canceled_333_ == 0)
{
v___y_367_ = v___y_373_;
v___y_368_ = v_canceled_342_;
goto v___jp_366_;
}
else
{
v___y_367_ = v___y_373_;
v___y_368_ = v_canceled_333_;
goto v___jp_366_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobState_modifyLog(lean_object* v_f_375_, lean_object* v_s_376_){
_start:
{
lean_object* v_log_377_; uint8_t v_action_378_; uint8_t v_wantsRebuild_379_; uint8_t v_canceled_380_; lean_object* v_trace_381_; lean_object* v_buildTime_382_; lean_object* v_slotPrio_383_; lean_object* v_slotWait_384_; uint8_t v_built_385_; lean_object* v___x_387_; uint8_t v_isShared_388_; uint8_t v_isSharedCheck_393_; 
v_log_377_ = lean_ctor_get(v_s_376_, 0);
v_action_378_ = lean_ctor_get_uint8(v_s_376_, sizeof(void*)*5);
v_wantsRebuild_379_ = lean_ctor_get_uint8(v_s_376_, sizeof(void*)*5 + 1);
v_canceled_380_ = lean_ctor_get_uint8(v_s_376_, sizeof(void*)*5 + 2);
v_trace_381_ = lean_ctor_get(v_s_376_, 1);
v_buildTime_382_ = lean_ctor_get(v_s_376_, 2);
v_slotPrio_383_ = lean_ctor_get(v_s_376_, 3);
v_slotWait_384_ = lean_ctor_get(v_s_376_, 4);
v_built_385_ = lean_ctor_get_uint8(v_s_376_, sizeof(void*)*5 + 3);
v_isSharedCheck_393_ = !lean_is_exclusive(v_s_376_);
if (v_isSharedCheck_393_ == 0)
{
v___x_387_ = v_s_376_;
v_isShared_388_ = v_isSharedCheck_393_;
goto v_resetjp_386_;
}
else
{
lean_inc(v_slotWait_384_);
lean_inc(v_slotPrio_383_);
lean_inc(v_buildTime_382_);
lean_inc(v_trace_381_);
lean_inc(v_log_377_);
lean_dec(v_s_376_);
v___x_387_ = lean_box(0);
v_isShared_388_ = v_isSharedCheck_393_;
goto v_resetjp_386_;
}
v_resetjp_386_:
{
lean_object* v___x_389_; lean_object* v___x_391_; 
v___x_389_ = lean_apply_1(v_f_375_, v_log_377_);
if (v_isShared_388_ == 0)
{
lean_ctor_set(v___x_387_, 0, v___x_389_);
v___x_391_ = v___x_387_;
goto v_reusejp_390_;
}
else
{
lean_object* v_reuseFailAlloc_392_; 
v_reuseFailAlloc_392_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_392_, 0, v___x_389_);
lean_ctor_set(v_reuseFailAlloc_392_, 1, v_trace_381_);
lean_ctor_set(v_reuseFailAlloc_392_, 2, v_buildTime_382_);
lean_ctor_set(v_reuseFailAlloc_392_, 3, v_slotPrio_383_);
lean_ctor_set(v_reuseFailAlloc_392_, 4, v_slotWait_384_);
lean_ctor_set_uint8(v_reuseFailAlloc_392_, sizeof(void*)*5, v_action_378_);
lean_ctor_set_uint8(v_reuseFailAlloc_392_, sizeof(void*)*5 + 1, v_wantsRebuild_379_);
lean_ctor_set_uint8(v_reuseFailAlloc_392_, sizeof(void*)*5 + 2, v_canceled_380_);
lean_ctor_set_uint8(v_reuseFailAlloc_392_, sizeof(void*)*5 + 3, v_built_385_);
v___x_391_ = v_reuseFailAlloc_392_;
goto v_reusejp_390_;
}
v_reusejp_390_:
{
return v___x_391_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobState_logEntry(lean_object* v_e_394_, lean_object* v_s_395_){
_start:
{
lean_object* v_log_396_; uint8_t v_action_397_; uint8_t v_wantsRebuild_398_; uint8_t v_canceled_399_; lean_object* v_trace_400_; lean_object* v_buildTime_401_; lean_object* v_slotPrio_402_; lean_object* v_slotWait_403_; uint8_t v_built_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_412_; 
v_log_396_ = lean_ctor_get(v_s_395_, 0);
v_action_397_ = lean_ctor_get_uint8(v_s_395_, sizeof(void*)*5);
v_wantsRebuild_398_ = lean_ctor_get_uint8(v_s_395_, sizeof(void*)*5 + 1);
v_canceled_399_ = lean_ctor_get_uint8(v_s_395_, sizeof(void*)*5 + 2);
v_trace_400_ = lean_ctor_get(v_s_395_, 1);
v_buildTime_401_ = lean_ctor_get(v_s_395_, 2);
v_slotPrio_402_ = lean_ctor_get(v_s_395_, 3);
v_slotWait_403_ = lean_ctor_get(v_s_395_, 4);
v_built_404_ = lean_ctor_get_uint8(v_s_395_, sizeof(void*)*5 + 3);
v_isSharedCheck_412_ = !lean_is_exclusive(v_s_395_);
if (v_isSharedCheck_412_ == 0)
{
v___x_406_ = v_s_395_;
v_isShared_407_ = v_isSharedCheck_412_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_slotWait_403_);
lean_inc(v_slotPrio_402_);
lean_inc(v_buildTime_401_);
lean_inc(v_trace_400_);
lean_inc(v_log_396_);
lean_dec(v_s_395_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_412_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_408_; lean_object* v___x_410_; 
v___x_408_ = lean_array_push(v_log_396_, v_e_394_);
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 0, v___x_408_);
v___x_410_ = v___x_406_;
goto v_reusejp_409_;
}
else
{
lean_object* v_reuseFailAlloc_411_; 
v_reuseFailAlloc_411_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_411_, 0, v___x_408_);
lean_ctor_set(v_reuseFailAlloc_411_, 1, v_trace_400_);
lean_ctor_set(v_reuseFailAlloc_411_, 2, v_buildTime_401_);
lean_ctor_set(v_reuseFailAlloc_411_, 3, v_slotPrio_402_);
lean_ctor_set(v_reuseFailAlloc_411_, 4, v_slotWait_403_);
lean_ctor_set_uint8(v_reuseFailAlloc_411_, sizeof(void*)*5, v_action_397_);
lean_ctor_set_uint8(v_reuseFailAlloc_411_, sizeof(void*)*5 + 1, v_wantsRebuild_398_);
lean_ctor_set_uint8(v_reuseFailAlloc_411_, sizeof(void*)*5 + 2, v_canceled_399_);
lean_ctor_set_uint8(v_reuseFailAlloc_411_, sizeof(void*)*5 + 3, v_built_404_);
v___x_410_ = v_reuseFailAlloc_411_;
goto v_reusejp_409_;
}
v_reusejp_409_:
{
return v___x_410_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobResult_prependLog___redArg(lean_object* v_log_413_, lean_object* v_self_414_){
_start:
{
if (lean_obj_tag(v_self_414_) == 0)
{
lean_object* v_a_415_; lean_object* v_a_416_; lean_object* v___x_418_; uint8_t v_isShared_419_; uint8_t v_isSharedCheck_440_; 
v_a_415_ = lean_ctor_get(v_self_414_, 1);
v_a_416_ = lean_ctor_get(v_self_414_, 0);
v_isSharedCheck_440_ = !lean_is_exclusive(v_self_414_);
if (v_isSharedCheck_440_ == 0)
{
v___x_418_ = v_self_414_;
v_isShared_419_ = v_isSharedCheck_440_;
goto v_resetjp_417_;
}
else
{
lean_inc(v_a_415_);
lean_inc(v_a_416_);
lean_dec(v_self_414_);
v___x_418_ = lean_box(0);
v_isShared_419_ = v_isSharedCheck_440_;
goto v_resetjp_417_;
}
v_resetjp_417_:
{
lean_object* v_log_420_; uint8_t v_action_421_; uint8_t v_wantsRebuild_422_; uint8_t v_canceled_423_; lean_object* v_trace_424_; lean_object* v_buildTime_425_; lean_object* v_slotPrio_426_; lean_object* v_slotWait_427_; uint8_t v_built_428_; lean_object* v___x_430_; uint8_t v_isShared_431_; uint8_t v_isSharedCheck_439_; 
v_log_420_ = lean_ctor_get(v_a_415_, 0);
v_action_421_ = lean_ctor_get_uint8(v_a_415_, sizeof(void*)*5);
v_wantsRebuild_422_ = lean_ctor_get_uint8(v_a_415_, sizeof(void*)*5 + 1);
v_canceled_423_ = lean_ctor_get_uint8(v_a_415_, sizeof(void*)*5 + 2);
v_trace_424_ = lean_ctor_get(v_a_415_, 1);
v_buildTime_425_ = lean_ctor_get(v_a_415_, 2);
v_slotPrio_426_ = lean_ctor_get(v_a_415_, 3);
v_slotWait_427_ = lean_ctor_get(v_a_415_, 4);
v_built_428_ = lean_ctor_get_uint8(v_a_415_, sizeof(void*)*5 + 3);
v_isSharedCheck_439_ = !lean_is_exclusive(v_a_415_);
if (v_isSharedCheck_439_ == 0)
{
v___x_430_ = v_a_415_;
v_isShared_431_ = v_isSharedCheck_439_;
goto v_resetjp_429_;
}
else
{
lean_inc(v_slotWait_427_);
lean_inc(v_slotPrio_426_);
lean_inc(v_buildTime_425_);
lean_inc(v_trace_424_);
lean_inc(v_log_420_);
lean_dec(v_a_415_);
v___x_430_ = lean_box(0);
v_isShared_431_ = v_isSharedCheck_439_;
goto v_resetjp_429_;
}
v_resetjp_429_:
{
lean_object* v___x_432_; lean_object* v___x_434_; 
v___x_432_ = l_Array_append___redArg(v_log_413_, v_log_420_);
lean_dec_ref(v_log_420_);
if (v_isShared_431_ == 0)
{
lean_ctor_set(v___x_430_, 0, v___x_432_);
v___x_434_ = v___x_430_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_438_; 
v_reuseFailAlloc_438_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_438_, 0, v___x_432_);
lean_ctor_set(v_reuseFailAlloc_438_, 1, v_trace_424_);
lean_ctor_set(v_reuseFailAlloc_438_, 2, v_buildTime_425_);
lean_ctor_set(v_reuseFailAlloc_438_, 3, v_slotPrio_426_);
lean_ctor_set(v_reuseFailAlloc_438_, 4, v_slotWait_427_);
lean_ctor_set_uint8(v_reuseFailAlloc_438_, sizeof(void*)*5, v_action_421_);
lean_ctor_set_uint8(v_reuseFailAlloc_438_, sizeof(void*)*5 + 1, v_wantsRebuild_422_);
lean_ctor_set_uint8(v_reuseFailAlloc_438_, sizeof(void*)*5 + 2, v_canceled_423_);
lean_ctor_set_uint8(v_reuseFailAlloc_438_, sizeof(void*)*5 + 3, v_built_428_);
v___x_434_ = v_reuseFailAlloc_438_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
lean_object* v___x_436_; 
if (v_isShared_419_ == 0)
{
lean_ctor_set(v___x_418_, 1, v___x_434_);
v___x_436_ = v___x_418_;
goto v_reusejp_435_;
}
else
{
lean_object* v_reuseFailAlloc_437_; 
v_reuseFailAlloc_437_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_437_, 0, v_a_416_);
lean_ctor_set(v_reuseFailAlloc_437_, 1, v___x_434_);
v___x_436_ = v_reuseFailAlloc_437_;
goto v_reusejp_435_;
}
v_reusejp_435_:
{
return v___x_436_;
}
}
}
}
}
else
{
lean_object* v_a_441_; lean_object* v_a_442_; lean_object* v___x_444_; uint8_t v_isShared_445_; uint8_t v_isSharedCheck_468_; 
v_a_441_ = lean_ctor_get(v_self_414_, 1);
v_a_442_ = lean_ctor_get(v_self_414_, 0);
v_isSharedCheck_468_ = !lean_is_exclusive(v_self_414_);
if (v_isSharedCheck_468_ == 0)
{
v___x_444_ = v_self_414_;
v_isShared_445_ = v_isSharedCheck_468_;
goto v_resetjp_443_;
}
else
{
lean_inc(v_a_441_);
lean_inc(v_a_442_);
lean_dec(v_self_414_);
v___x_444_ = lean_box(0);
v_isShared_445_ = v_isSharedCheck_468_;
goto v_resetjp_443_;
}
v_resetjp_443_:
{
lean_object* v_log_446_; uint8_t v_action_447_; uint8_t v_wantsRebuild_448_; uint8_t v_canceled_449_; lean_object* v_trace_450_; lean_object* v_buildTime_451_; lean_object* v_slotPrio_452_; lean_object* v_slotWait_453_; uint8_t v_built_454_; lean_object* v___x_456_; uint8_t v_isShared_457_; uint8_t v_isSharedCheck_467_; 
v_log_446_ = lean_ctor_get(v_a_441_, 0);
v_action_447_ = lean_ctor_get_uint8(v_a_441_, sizeof(void*)*5);
v_wantsRebuild_448_ = lean_ctor_get_uint8(v_a_441_, sizeof(void*)*5 + 1);
v_canceled_449_ = lean_ctor_get_uint8(v_a_441_, sizeof(void*)*5 + 2);
v_trace_450_ = lean_ctor_get(v_a_441_, 1);
v_buildTime_451_ = lean_ctor_get(v_a_441_, 2);
v_slotPrio_452_ = lean_ctor_get(v_a_441_, 3);
v_slotWait_453_ = lean_ctor_get(v_a_441_, 4);
v_built_454_ = lean_ctor_get_uint8(v_a_441_, sizeof(void*)*5 + 3);
v_isSharedCheck_467_ = !lean_is_exclusive(v_a_441_);
if (v_isSharedCheck_467_ == 0)
{
v___x_456_ = v_a_441_;
v_isShared_457_ = v_isSharedCheck_467_;
goto v_resetjp_455_;
}
else
{
lean_inc(v_slotWait_453_);
lean_inc(v_slotPrio_452_);
lean_inc(v_buildTime_451_);
lean_inc(v_trace_450_);
lean_inc(v_log_446_);
lean_dec(v_a_441_);
v___x_456_ = lean_box(0);
v_isShared_457_ = v_isSharedCheck_467_;
goto v_resetjp_455_;
}
v_resetjp_455_:
{
lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_462_; 
v___x_458_ = lean_array_get_size(v_log_413_);
v___x_459_ = lean_nat_add(v___x_458_, v_a_442_);
lean_dec(v_a_442_);
v___x_460_ = l_Array_append___redArg(v_log_413_, v_log_446_);
lean_dec_ref(v_log_446_);
if (v_isShared_457_ == 0)
{
lean_ctor_set(v___x_456_, 0, v___x_460_);
v___x_462_ = v___x_456_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v___x_460_);
lean_ctor_set(v_reuseFailAlloc_466_, 1, v_trace_450_);
lean_ctor_set(v_reuseFailAlloc_466_, 2, v_buildTime_451_);
lean_ctor_set(v_reuseFailAlloc_466_, 3, v_slotPrio_452_);
lean_ctor_set(v_reuseFailAlloc_466_, 4, v_slotWait_453_);
lean_ctor_set_uint8(v_reuseFailAlloc_466_, sizeof(void*)*5, v_action_447_);
lean_ctor_set_uint8(v_reuseFailAlloc_466_, sizeof(void*)*5 + 1, v_wantsRebuild_448_);
lean_ctor_set_uint8(v_reuseFailAlloc_466_, sizeof(void*)*5 + 2, v_canceled_449_);
lean_ctor_set_uint8(v_reuseFailAlloc_466_, sizeof(void*)*5 + 3, v_built_454_);
v___x_462_ = v_reuseFailAlloc_466_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
lean_object* v___x_464_; 
if (v_isShared_445_ == 0)
{
lean_ctor_set(v___x_444_, 1, v___x_462_);
lean_ctor_set(v___x_444_, 0, v___x_459_);
v___x_464_ = v___x_444_;
goto v_reusejp_463_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v___x_459_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v___x_462_);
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
}
}
LEAN_EXPORT lean_object* l_Lake_JobResult_prependLog(lean_object* v_00_u03b1_469_, lean_object* v_log_470_, lean_object* v_self_471_){
_start:
{
lean_object* v___x_472_; 
v___x_472_ = l_Lake_JobResult_prependLog___redArg(v_log_470_, v_self_471_);
return v___x_472_;
}
}
LEAN_EXPORT uint8_t l_Lake_JobResult_isCanceled___redArg(lean_object* v_x_473_){
_start:
{
if (lean_obj_tag(v_x_473_) == 0)
{
uint8_t v___x_474_; 
v___x_474_ = 0;
return v___x_474_;
}
else
{
lean_object* v_a_475_; uint8_t v_canceled_476_; 
v_a_475_ = lean_ctor_get(v_x_473_, 1);
v_canceled_476_ = lean_ctor_get_uint8(v_a_475_, sizeof(void*)*5 + 2);
return v_canceled_476_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobResult_isCanceled___redArg___boxed(lean_object* v_x_477_){
_start:
{
uint8_t v_res_478_; lean_object* v_r_479_; 
v_res_478_ = l_Lake_JobResult_isCanceled___redArg(v_x_477_);
lean_dec_ref(v_x_477_);
v_r_479_ = lean_box(v_res_478_);
return v_r_479_;
}
}
LEAN_EXPORT uint8_t l_Lake_JobResult_isCanceled(lean_object* v_00_u03b1_480_, lean_object* v_x_481_){
_start:
{
if (lean_obj_tag(v_x_481_) == 0)
{
uint8_t v___x_482_; 
v___x_482_ = 0;
return v___x_482_;
}
else
{
lean_object* v_a_483_; uint8_t v_canceled_484_; 
v_a_483_ = lean_ctor_get(v_x_481_, 1);
v_canceled_484_ = lean_ctor_get_uint8(v_a_483_, sizeof(void*)*5 + 2);
return v_canceled_484_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobResult_isCanceled___boxed(lean_object* v_00_u03b1_485_, lean_object* v_x_486_){
_start:
{
uint8_t v_res_487_; lean_object* v_r_488_; 
v_res_487_ = l_Lake_JobResult_isCanceled(v_00_u03b1_485_, v_x_486_);
lean_dec_ref(v_x_486_);
v_r_488_ = lean_box(v_res_487_);
return v_r_488_;
}
}
LEAN_EXPORT uint8_t l_Lake_isCanceledFetch(lean_object* v_cancelTk_x3f_489_, lean_object* v_log_490_){
_start:
{
uint8_t v___x_492_; uint8_t v___x_493_; uint8_t v___x_494_; 
v___x_492_ = 3;
v___x_493_ = l_Lake_Log_maxLv(v_log_490_);
v___x_494_ = l_Lake_instOrdLogLevel_ord(v___x_492_, v___x_493_);
if (v___x_494_ == 2)
{
if (lean_obj_tag(v_cancelTk_x3f_489_) == 0)
{
uint8_t v___x_495_; 
v___x_495_ = 0;
return v___x_495_;
}
else
{
lean_object* v_val_496_; uint8_t v___x_497_; 
v_val_496_ = lean_ctor_get(v_cancelTk_x3f_489_, 0);
v___x_497_ = l_IO_CancelToken_isSet(v_val_496_);
return v___x_497_;
}
}
else
{
uint8_t v___x_498_; 
v___x_498_ = 0;
return v___x_498_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_isCanceledFetch___boxed(lean_object* v_cancelTk_x3f_499_, lean_object* v_log_500_, lean_object* v_a_501_){
_start:
{
uint8_t v_res_502_; lean_object* v_r_503_; 
v_res_502_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_499_, v_log_500_);
lean_dec_ref(v_log_500_);
lean_dec(v_cancelTk_x3f_499_);
v_r_503_ = lean_box(v_res_502_);
return v_r_503_;
}
}
static lean_object* _init_l_Lake_instInhabitedJob___redArg___closed__0(void){
_start:
{
lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_504_ = l_Lake_instInhabitedJobState_default;
v___x_505_ = lean_unsigned_to_nat(0u);
v___x_506_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_506_, 0, v___x_505_);
lean_ctor_set(v___x_506_, 1, v___x_504_);
return v___x_506_;
}
}
static lean_object* _init_l_Lake_instInhabitedJob___redArg___closed__1(void){
_start:
{
lean_object* v___x_507_; lean_object* v___x_508_; 
v___x_507_ = lean_obj_once(&l_Lake_instInhabitedJob___redArg___closed__0, &l_Lake_instInhabitedJob___redArg___closed__0_once, _init_l_Lake_instInhabitedJob___redArg___closed__0);
v___x_508_ = lean_task_pure(v___x_507_);
return v___x_508_;
}
}
static lean_object* _init_l_Lake_instInhabitedJob___redArg___closed__3(void){
_start:
{
uint8_t v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; 
v___x_510_ = 0;
v___x_511_ = ((lean_object*)(l_Lake_instInhabitedJob___redArg___closed__2));
v___x_512_ = lean_box(0);
v___x_513_ = lean_obj_once(&l_Lake_instInhabitedJob___redArg___closed__1, &l_Lake_instInhabitedJob___redArg___closed__1_once, _init_l_Lake_instInhabitedJob___redArg___closed__1);
v___x_514_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_514_, 0, v___x_513_);
lean_ctor_set(v___x_514_, 1, v___x_512_);
lean_ctor_set(v___x_514_, 2, v___x_511_);
lean_ctor_set_uint8(v___x_514_, sizeof(void*)*3, v___x_510_);
return v___x_514_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob___redArg(){
_start:
{
lean_object* v___x_516_; 
v___x_516_ = lean_obj_once(&l_Lake_instInhabitedJob___redArg___closed__3, &l_Lake_instInhabitedJob___redArg___closed__3_once, _init_l_Lake_instInhabitedJob___redArg___closed__3);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob___redArg___boxed(lean_object* v___dummy_517_){
_start:
{
lean_object* v_res_518_; 
v_res_518_ = l_Lake_instInhabitedJob___redArg();
return v_res_518_;
}
}
static lean_object* _init_l_Lake_instInhabitedJob___closed__0(void){
_start:
{
lean_object* v___x_519_; 
v___x_519_ = l_Lake_instInhabitedJob___redArg();
return v___x_519_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob(lean_object* v_00_u03b1_520_){
_start:
{
lean_object* v___x_521_; 
v___x_521_ = lean_obj_once(&l_Lake_instInhabitedJob___closed__0, &l_Lake_instInhabitedJob___closed__0_once, _init_l_Lake_instInhabitedJob___closed__0);
return v___x_521_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_cast___redArg(lean_object* v_self_522_){
_start:
{
lean_inc_ref(v_self_522_);
return v_self_522_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_cast___redArg___boxed(lean_object* v_self_523_){
_start:
{
lean_object* v_res_524_; 
v_res_524_ = l_Lake_Job_cast___redArg(v_self_523_);
lean_dec_ref(v_self_523_);
return v_res_524_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_cast(lean_object* v_00_u03b1_525_, lean_object* v_self_526_, lean_object* v_h_527_){
_start:
{
lean_inc_ref(v_self_526_);
return v_self_526_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_cast___boxed(lean_object* v_00_u03b1_528_, lean_object* v_self_529_, lean_object* v_h_530_){
_start:
{
lean_object* v_res_531_; 
v_res_531_ = l_Lake_Job_cast(v_00_u03b1_528_, v_self_529_, v_h_530_);
lean_dec_ref(v_self_529_);
return v_res_531_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_ofTask___redArg(lean_object* v_inst_532_, lean_object* v_task_533_, lean_object* v_caption_534_){
_start:
{
uint8_t v___x_535_; lean_object* v___x_536_; 
v___x_535_ = 0;
v___x_536_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_536_, 0, v_task_533_);
lean_ctor_set(v___x_536_, 1, v_inst_532_);
lean_ctor_set(v___x_536_, 2, v_caption_534_);
lean_ctor_set_uint8(v___x_536_, sizeof(void*)*3, v___x_535_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_ofTask(lean_object* v_00_u03b1_537_, lean_object* v_inst_538_, lean_object* v_task_539_, lean_object* v_caption_540_){
_start:
{
uint8_t v___x_541_; lean_object* v___x_542_; 
v___x_541_ = 0;
v___x_542_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_542_, 0, v_task_539_);
lean_ctor_set(v___x_542_, 1, v_inst_538_);
lean_ctor_set(v___x_542_, 2, v_caption_540_);
lean_ctor_set_uint8(v___x_542_, sizeof(void*)*3, v___x_541_);
return v___x_542_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_error___redArg(lean_object* v_inst_543_, lean_object* v_log_544_, lean_object* v_caption_545_){
_start:
{
lean_object* v___x_546_; uint8_t v___x_547_; uint8_t v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; 
v___x_546_ = lean_unsigned_to_nat(0u);
v___x_547_ = 0;
v___x_548_ = 0;
v___x_549_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__2, &l_Lake_instInhabitedJobState_default___closed__2_once, _init_l_Lake_instInhabitedJobState_default___closed__2);
v___x_550_ = lean_unsigned_to_nat(8u);
v___x_551_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_551_, 0, v_log_544_);
lean_ctor_set(v___x_551_, 1, v___x_549_);
lean_ctor_set(v___x_551_, 2, v___x_546_);
lean_ctor_set(v___x_551_, 3, v___x_550_);
lean_ctor_set(v___x_551_, 4, v___x_546_);
lean_ctor_set_uint8(v___x_551_, sizeof(void*)*5, v___x_547_);
lean_ctor_set_uint8(v___x_551_, sizeof(void*)*5 + 1, v___x_548_);
lean_ctor_set_uint8(v___x_551_, sizeof(void*)*5 + 2, v___x_548_);
lean_ctor_set_uint8(v___x_551_, sizeof(void*)*5 + 3, v___x_548_);
v___x_552_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_552_, 0, v___x_546_);
lean_ctor_set(v___x_552_, 1, v___x_551_);
v___x_553_ = lean_task_pure(v___x_552_);
v___x_554_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_554_, 0, v___x_553_);
lean_ctor_set(v___x_554_, 1, v_inst_543_);
lean_ctor_set(v___x_554_, 2, v_caption_545_);
lean_ctor_set_uint8(v___x_554_, sizeof(void*)*3, v___x_548_);
return v___x_554_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_error(lean_object* v_00_u03b1_555_, lean_object* v_inst_556_, lean_object* v_log_557_, lean_object* v_caption_558_){
_start:
{
lean_object* v___x_559_; uint8_t v___x_560_; uint8_t v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_559_ = lean_unsigned_to_nat(0u);
v___x_560_ = 0;
v___x_561_ = 0;
v___x_562_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__2, &l_Lake_instInhabitedJobState_default___closed__2_once, _init_l_Lake_instInhabitedJobState_default___closed__2);
v___x_563_ = lean_unsigned_to_nat(8u);
v___x_564_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_564_, 0, v_log_557_);
lean_ctor_set(v___x_564_, 1, v___x_562_);
lean_ctor_set(v___x_564_, 2, v___x_559_);
lean_ctor_set(v___x_564_, 3, v___x_563_);
lean_ctor_set(v___x_564_, 4, v___x_559_);
lean_ctor_set_uint8(v___x_564_, sizeof(void*)*5, v___x_560_);
lean_ctor_set_uint8(v___x_564_, sizeof(void*)*5 + 1, v___x_561_);
lean_ctor_set_uint8(v___x_564_, sizeof(void*)*5 + 2, v___x_561_);
lean_ctor_set_uint8(v___x_564_, sizeof(void*)*5 + 3, v___x_561_);
v___x_565_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_565_, 0, v___x_559_);
lean_ctor_set(v___x_565_, 1, v___x_564_);
v___x_566_ = lean_task_pure(v___x_565_);
v___x_567_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_567_, 0, v___x_566_);
lean_ctor_set(v___x_567_, 1, v_inst_556_);
lean_ctor_set(v___x_567_, 2, v_caption_558_);
lean_ctor_set_uint8(v___x_567_, sizeof(void*)*3, v___x_561_);
return v___x_567_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_pure___redArg(lean_object* v_kind_568_, lean_object* v_a_569_, lean_object* v_log_570_, lean_object* v_caption_571_){
_start:
{
uint8_t v___x_572_; uint8_t v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; 
v___x_572_ = 0;
v___x_573_ = 0;
v___x_574_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__2, &l_Lake_instInhabitedJobState_default___closed__2_once, _init_l_Lake_instInhabitedJobState_default___closed__2);
v___x_575_ = lean_unsigned_to_nat(0u);
v___x_576_ = lean_unsigned_to_nat(8u);
v___x_577_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_577_, 0, v_log_570_);
lean_ctor_set(v___x_577_, 1, v___x_574_);
lean_ctor_set(v___x_577_, 2, v___x_575_);
lean_ctor_set(v___x_577_, 3, v___x_576_);
lean_ctor_set(v___x_577_, 4, v___x_575_);
lean_ctor_set_uint8(v___x_577_, sizeof(void*)*5, v___x_572_);
lean_ctor_set_uint8(v___x_577_, sizeof(void*)*5 + 1, v___x_573_);
lean_ctor_set_uint8(v___x_577_, sizeof(void*)*5 + 2, v___x_573_);
lean_ctor_set_uint8(v___x_577_, sizeof(void*)*5 + 3, v___x_573_);
v___x_578_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_578_, 0, v_a_569_);
lean_ctor_set(v___x_578_, 1, v___x_577_);
v___x_579_ = lean_task_pure(v___x_578_);
v___x_580_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_580_, 0, v___x_579_);
lean_ctor_set(v___x_580_, 1, v_kind_568_);
lean_ctor_set(v___x_580_, 2, v_caption_571_);
lean_ctor_set_uint8(v___x_580_, sizeof(void*)*3, v___x_573_);
return v___x_580_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_pure(lean_object* v_00_u03b1_581_, lean_object* v_kind_582_, lean_object* v_a_583_, lean_object* v_log_584_, lean_object* v_caption_585_){
_start:
{
uint8_t v___x_586_; uint8_t v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; 
v___x_586_ = 0;
v___x_587_ = 0;
v___x_588_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__2, &l_Lake_instInhabitedJobState_default___closed__2_once, _init_l_Lake_instInhabitedJobState_default___closed__2);
v___x_589_ = lean_unsigned_to_nat(0u);
v___x_590_ = lean_unsigned_to_nat(8u);
v___x_591_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_591_, 0, v_log_584_);
lean_ctor_set(v___x_591_, 1, v___x_588_);
lean_ctor_set(v___x_591_, 2, v___x_589_);
lean_ctor_set(v___x_591_, 3, v___x_590_);
lean_ctor_set(v___x_591_, 4, v___x_589_);
lean_ctor_set_uint8(v___x_591_, sizeof(void*)*5, v___x_586_);
lean_ctor_set_uint8(v___x_591_, sizeof(void*)*5 + 1, v___x_587_);
lean_ctor_set_uint8(v___x_591_, sizeof(void*)*5 + 2, v___x_587_);
lean_ctor_set_uint8(v___x_591_, sizeof(void*)*5 + 3, v___x_587_);
v___x_592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_592_, 0, v_a_583_);
lean_ctor_set(v___x_592_, 1, v___x_591_);
v___x_593_ = lean_task_pure(v___x_592_);
v___x_594_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_594_, 0, v___x_593_);
lean_ctor_set(v___x_594_, 1, v_kind_582_);
lean_ctor_set(v___x_594_, 2, v_caption_585_);
lean_ctor_set_uint8(v___x_594_, sizeof(void*)*3, v___x_587_);
return v___x_594_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_instPure___lam__0(lean_object* v_00_u03b1_595_, lean_object* v_a_596_){
_start:
{
lean_object* v___x_597_; lean_object* v___x_598_; uint8_t v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; 
v___x_597_ = lean_box(0);
v___x_598_ = ((lean_object*)(l_Lake_instInhabitedJob___redArg___closed__2));
v___x_599_ = 0;
v___x_600_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__3, &l_Lake_instInhabitedJobState_default___closed__3_once, _init_l_Lake_instInhabitedJobState_default___closed__3);
v___x_601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_601_, 0, v_a_596_);
lean_ctor_set(v___x_601_, 1, v___x_600_);
v___x_602_ = lean_task_pure(v___x_601_);
v___x_603_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_603_, 0, v___x_602_);
lean_ctor_set(v___x_603_, 1, v___x_597_);
lean_ctor_set(v___x_603_, 2, v___x_598_);
lean_ctor_set_uint8(v___x_603_, sizeof(void*)*3, v___x_599_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_traceRoot___redArg(lean_object* v_a_606_, lean_object* v_caption_607_){
_start:
{
lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; uint8_t v___x_611_; uint8_t v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; 
v___x_608_ = lean_box(0);
v___x_609_ = lean_unsigned_to_nat(0u);
v___x_610_ = ((lean_object*)(l_Lake_instInhabitedJobState_default___closed__0));
v___x_611_ = 0;
v___x_612_ = 0;
v___x_613_ = l_Lake_BuildTrace_nil(v_caption_607_);
v___x_614_ = lean_unsigned_to_nat(8u);
v___x_615_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_615_, 0, v___x_610_);
lean_ctor_set(v___x_615_, 1, v___x_613_);
lean_ctor_set(v___x_615_, 2, v___x_609_);
lean_ctor_set(v___x_615_, 3, v___x_614_);
lean_ctor_set(v___x_615_, 4, v___x_609_);
lean_ctor_set_uint8(v___x_615_, sizeof(void*)*5, v___x_611_);
lean_ctor_set_uint8(v___x_615_, sizeof(void*)*5 + 1, v___x_612_);
lean_ctor_set_uint8(v___x_615_, sizeof(void*)*5 + 2, v___x_612_);
lean_ctor_set_uint8(v___x_615_, sizeof(void*)*5 + 3, v___x_612_);
v___x_616_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_616_, 0, v_a_606_);
lean_ctor_set(v___x_616_, 1, v___x_615_);
v___x_617_ = lean_task_pure(v___x_616_);
v___x_618_ = ((lean_object*)(l_Lake_instInhabitedJob___redArg___closed__2));
v___x_619_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_619_, 0, v___x_617_);
lean_ctor_set(v___x_619_, 1, v___x_608_);
lean_ctor_set(v___x_619_, 2, v___x_618_);
lean_ctor_set_uint8(v___x_619_, sizeof(void*)*3, v___x_612_);
return v___x_619_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_traceRoot(lean_object* v_00_u03b1_620_, lean_object* v_a_621_, lean_object* v_caption_622_){
_start:
{
lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; uint8_t v___x_626_; uint8_t v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; 
v___x_623_ = lean_box(0);
v___x_624_ = lean_unsigned_to_nat(0u);
v___x_625_ = ((lean_object*)(l_Lake_instInhabitedJobState_default___closed__0));
v___x_626_ = 0;
v___x_627_ = 0;
v___x_628_ = l_Lake_BuildTrace_nil(v_caption_622_);
v___x_629_ = lean_unsigned_to_nat(8u);
v___x_630_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_630_, 0, v___x_625_);
lean_ctor_set(v___x_630_, 1, v___x_628_);
lean_ctor_set(v___x_630_, 2, v___x_624_);
lean_ctor_set(v___x_630_, 3, v___x_629_);
lean_ctor_set(v___x_630_, 4, v___x_624_);
lean_ctor_set_uint8(v___x_630_, sizeof(void*)*5, v___x_626_);
lean_ctor_set_uint8(v___x_630_, sizeof(void*)*5 + 1, v___x_627_);
lean_ctor_set_uint8(v___x_630_, sizeof(void*)*5 + 2, v___x_627_);
lean_ctor_set_uint8(v___x_630_, sizeof(void*)*5 + 3, v___x_627_);
v___x_631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_631_, 0, v_a_621_);
lean_ctor_set(v___x_631_, 1, v___x_630_);
v___x_632_ = lean_task_pure(v___x_631_);
v___x_633_ = ((lean_object*)(l_Lake_instInhabitedJob___redArg___closed__2));
v___x_634_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_634_, 0, v___x_632_);
lean_ctor_set(v___x_634_, 1, v___x_623_);
lean_ctor_set(v___x_634_, 2, v___x_633_);
lean_ctor_set_uint8(v___x_634_, sizeof(void*)*3, v___x_627_);
return v___x_634_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_nop(lean_object* v_log_635_, lean_object* v_caption_636_){
_start:
{
lean_object* v___x_637_; lean_object* v___x_638_; uint8_t v___x_639_; uint8_t v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; 
v___x_637_ = l_Lake_instDataKindUnit;
v___x_638_ = lean_box(0);
v___x_639_ = 0;
v___x_640_ = 0;
v___x_641_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__2, &l_Lake_instInhabitedJobState_default___closed__2_once, _init_l_Lake_instInhabitedJobState_default___closed__2);
v___x_642_ = lean_unsigned_to_nat(0u);
v___x_643_ = lean_unsigned_to_nat(8u);
v___x_644_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_644_, 0, v_log_635_);
lean_ctor_set(v___x_644_, 1, v___x_641_);
lean_ctor_set(v___x_644_, 2, v___x_642_);
lean_ctor_set(v___x_644_, 3, v___x_643_);
lean_ctor_set(v___x_644_, 4, v___x_642_);
lean_ctor_set_uint8(v___x_644_, sizeof(void*)*5, v___x_639_);
lean_ctor_set_uint8(v___x_644_, sizeof(void*)*5 + 1, v___x_640_);
lean_ctor_set_uint8(v___x_644_, sizeof(void*)*5 + 2, v___x_640_);
lean_ctor_set_uint8(v___x_644_, sizeof(void*)*5 + 3, v___x_640_);
v___x_645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_645_, 0, v___x_638_);
lean_ctor_set(v___x_645_, 1, v___x_644_);
v___x_646_ = lean_task_pure(v___x_645_);
v___x_647_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_647_, 0, v___x_646_);
lean_ctor_set(v___x_647_, 1, v___x_637_);
lean_ctor_set(v___x_647_, 2, v_caption_636_);
lean_ctor_set_uint8(v___x_647_, sizeof(void*)*3, v___x_640_);
return v___x_647_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_nil(lean_object* v_traceCaption_648_){
_start:
{
lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; uint8_t v___x_653_; uint8_t v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; 
v___x_649_ = lean_box(0);
v___x_650_ = lean_box(0);
v___x_651_ = lean_unsigned_to_nat(0u);
v___x_652_ = ((lean_object*)(l_Lake_instInhabitedJobState_default___closed__0));
v___x_653_ = 0;
v___x_654_ = 0;
v___x_655_ = l_Lake_BuildTrace_nil(v_traceCaption_648_);
v___x_656_ = lean_unsigned_to_nat(8u);
v___x_657_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_657_, 0, v___x_652_);
lean_ctor_set(v___x_657_, 1, v___x_655_);
lean_ctor_set(v___x_657_, 2, v___x_651_);
lean_ctor_set(v___x_657_, 3, v___x_656_);
lean_ctor_set(v___x_657_, 4, v___x_651_);
lean_ctor_set_uint8(v___x_657_, sizeof(void*)*5, v___x_653_);
lean_ctor_set_uint8(v___x_657_, sizeof(void*)*5 + 1, v___x_654_);
lean_ctor_set_uint8(v___x_657_, sizeof(void*)*5 + 2, v___x_654_);
lean_ctor_set_uint8(v___x_657_, sizeof(void*)*5 + 3, v___x_654_);
v___x_658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_658_, 0, v___x_649_);
lean_ctor_set(v___x_658_, 1, v___x_657_);
v___x_659_ = lean_task_pure(v___x_658_);
v___x_660_ = ((lean_object*)(l_Lake_instInhabitedJob___redArg___closed__2));
v___x_661_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_661_, 0, v___x_659_);
lean_ctor_set(v___x_661_, 1, v___x_650_);
lean_ctor_set(v___x_661_, 2, v___x_660_);
lean_ctor_set_uint8(v___x_661_, sizeof(void*)*3, v___x_654_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_getTrace___redArg(lean_object* v_job_662_){
_start:
{
lean_object* v_task_663_; lean_object* v___x_664_; lean_object* v_a_665_; lean_object* v_trace_666_; 
v_task_663_ = lean_ctor_get(v_job_662_, 0);
lean_inc_ref(v_task_663_);
lean_dec_ref(v_job_662_);
v___x_664_ = lean_task_get_own(v_task_663_);
v_a_665_ = lean_ctor_get(v___x_664_, 1);
lean_inc(v_a_665_);
lean_dec(v___x_664_);
v_trace_666_ = lean_ctor_get(v_a_665_, 1);
lean_inc_ref(v_trace_666_);
lean_dec(v_a_665_);
return v_trace_666_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_getTrace(lean_object* v_00_u03b1_667_, lean_object* v_job_668_){
_start:
{
lean_object* v_task_669_; lean_object* v___x_670_; lean_object* v_a_671_; lean_object* v_trace_672_; 
v_task_669_ = lean_ctor_get(v_job_668_, 0);
lean_inc_ref(v_task_669_);
lean_dec_ref(v_job_668_);
v___x_670_ = lean_task_get_own(v_task_669_);
v_a_671_ = lean_ctor_get(v___x_670_, 1);
lean_inc(v_a_671_);
lean_dec(v___x_670_);
v_trace_672_ = lean_ctor_get(v_a_671_, 1);
lean_inc_ref(v_trace_672_);
lean_dec(v_a_671_);
return v_trace_672_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_setCaption___redArg(lean_object* v_caption_673_, lean_object* v_job_674_){
_start:
{
lean_object* v_task_675_; lean_object* v_kind_676_; uint8_t v_optional_677_; lean_object* v___x_679_; uint8_t v_isShared_680_; uint8_t v_isSharedCheck_684_; 
v_task_675_ = lean_ctor_get(v_job_674_, 0);
v_kind_676_ = lean_ctor_get(v_job_674_, 1);
v_optional_677_ = lean_ctor_get_uint8(v_job_674_, sizeof(void*)*3);
v_isSharedCheck_684_ = !lean_is_exclusive(v_job_674_);
if (v_isSharedCheck_684_ == 0)
{
lean_object* v_unused_685_; 
v_unused_685_ = lean_ctor_get(v_job_674_, 2);
lean_dec(v_unused_685_);
v___x_679_ = v_job_674_;
v_isShared_680_ = v_isSharedCheck_684_;
goto v_resetjp_678_;
}
else
{
lean_inc(v_kind_676_);
lean_inc(v_task_675_);
lean_dec(v_job_674_);
v___x_679_ = lean_box(0);
v_isShared_680_ = v_isSharedCheck_684_;
goto v_resetjp_678_;
}
v_resetjp_678_:
{
lean_object* v___x_682_; 
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 2, v_caption_673_);
v___x_682_ = v___x_679_;
goto v_reusejp_681_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v_task_675_);
lean_ctor_set(v_reuseFailAlloc_683_, 1, v_kind_676_);
lean_ctor_set(v_reuseFailAlloc_683_, 2, v_caption_673_);
lean_ctor_set_uint8(v_reuseFailAlloc_683_, sizeof(void*)*3, v_optional_677_);
v___x_682_ = v_reuseFailAlloc_683_;
goto v_reusejp_681_;
}
v_reusejp_681_:
{
return v___x_682_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_setCaption(lean_object* v_00_u03b1_686_, lean_object* v_caption_687_, lean_object* v_job_688_){
_start:
{
lean_object* v_task_689_; lean_object* v_kind_690_; uint8_t v_optional_691_; lean_object* v___x_693_; uint8_t v_isShared_694_; uint8_t v_isSharedCheck_698_; 
v_task_689_ = lean_ctor_get(v_job_688_, 0);
v_kind_690_ = lean_ctor_get(v_job_688_, 1);
v_optional_691_ = lean_ctor_get_uint8(v_job_688_, sizeof(void*)*3);
v_isSharedCheck_698_ = !lean_is_exclusive(v_job_688_);
if (v_isSharedCheck_698_ == 0)
{
lean_object* v_unused_699_; 
v_unused_699_ = lean_ctor_get(v_job_688_, 2);
lean_dec(v_unused_699_);
v___x_693_ = v_job_688_;
v_isShared_694_ = v_isSharedCheck_698_;
goto v_resetjp_692_;
}
else
{
lean_inc(v_kind_690_);
lean_inc(v_task_689_);
lean_dec(v_job_688_);
v___x_693_ = lean_box(0);
v_isShared_694_ = v_isSharedCheck_698_;
goto v_resetjp_692_;
}
v_resetjp_692_:
{
lean_object* v___x_696_; 
if (v_isShared_694_ == 0)
{
lean_ctor_set(v___x_693_, 2, v_caption_687_);
v___x_696_ = v___x_693_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v_task_689_);
lean_ctor_set(v_reuseFailAlloc_697_, 1, v_kind_690_);
lean_ctor_set(v_reuseFailAlloc_697_, 2, v_caption_687_);
lean_ctor_set_uint8(v_reuseFailAlloc_697_, sizeof(void*)*3, v_optional_691_);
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
LEAN_EXPORT lean_object* l_Lake_Job_setCaption_x3f___redArg(lean_object* v_caption_700_, lean_object* v_job_701_){
_start:
{
lean_object* v_task_702_; lean_object* v_kind_703_; lean_object* v_caption_704_; uint8_t v_optional_705_; lean_object* v___x_706_; lean_object* v___x_707_; uint8_t v___x_708_; 
v_task_702_ = lean_ctor_get(v_job_701_, 0);
v_kind_703_ = lean_ctor_get(v_job_701_, 1);
v_caption_704_ = lean_ctor_get(v_job_701_, 2);
v_optional_705_ = lean_ctor_get_uint8(v_job_701_, sizeof(void*)*3);
v___x_706_ = lean_string_utf8_byte_size(v_caption_704_);
v___x_707_ = lean_unsigned_to_nat(0u);
v___x_708_ = lean_nat_dec_eq(v___x_706_, v___x_707_);
if (v___x_708_ == 0)
{
lean_dec_ref(v_caption_700_);
return v_job_701_;
}
else
{
lean_object* v___x_710_; uint8_t v_isShared_711_; uint8_t v_isSharedCheck_715_; 
lean_inc(v_kind_703_);
lean_inc_ref(v_task_702_);
v_isSharedCheck_715_ = !lean_is_exclusive(v_job_701_);
if (v_isSharedCheck_715_ == 0)
{
lean_object* v_unused_716_; lean_object* v_unused_717_; lean_object* v_unused_718_; 
v_unused_716_ = lean_ctor_get(v_job_701_, 2);
lean_dec(v_unused_716_);
v_unused_717_ = lean_ctor_get(v_job_701_, 1);
lean_dec(v_unused_717_);
v_unused_718_ = lean_ctor_get(v_job_701_, 0);
lean_dec(v_unused_718_);
v___x_710_ = v_job_701_;
v_isShared_711_ = v_isSharedCheck_715_;
goto v_resetjp_709_;
}
else
{
lean_dec(v_job_701_);
v___x_710_ = lean_box(0);
v_isShared_711_ = v_isSharedCheck_715_;
goto v_resetjp_709_;
}
v_resetjp_709_:
{
lean_object* v___x_713_; 
if (v_isShared_711_ == 0)
{
lean_ctor_set(v___x_710_, 2, v_caption_700_);
v___x_713_ = v___x_710_;
goto v_reusejp_712_;
}
else
{
lean_object* v_reuseFailAlloc_714_; 
v_reuseFailAlloc_714_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_714_, 0, v_task_702_);
lean_ctor_set(v_reuseFailAlloc_714_, 1, v_kind_703_);
lean_ctor_set(v_reuseFailAlloc_714_, 2, v_caption_700_);
lean_ctor_set_uint8(v_reuseFailAlloc_714_, sizeof(void*)*3, v_optional_705_);
v___x_713_ = v_reuseFailAlloc_714_;
goto v_reusejp_712_;
}
v_reusejp_712_:
{
return v___x_713_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_setCaption_x3f(lean_object* v_00_u03b1_719_, lean_object* v_caption_720_, lean_object* v_job_721_){
_start:
{
lean_object* v_task_722_; lean_object* v_kind_723_; lean_object* v_caption_724_; uint8_t v_optional_725_; lean_object* v___x_726_; lean_object* v___x_727_; uint8_t v___x_728_; 
v_task_722_ = lean_ctor_get(v_job_721_, 0);
v_kind_723_ = lean_ctor_get(v_job_721_, 1);
v_caption_724_ = lean_ctor_get(v_job_721_, 2);
v_optional_725_ = lean_ctor_get_uint8(v_job_721_, sizeof(void*)*3);
v___x_726_ = lean_string_utf8_byte_size(v_caption_724_);
v___x_727_ = lean_unsigned_to_nat(0u);
v___x_728_ = lean_nat_dec_eq(v___x_726_, v___x_727_);
if (v___x_728_ == 0)
{
lean_dec_ref(v_caption_720_);
return v_job_721_;
}
else
{
lean_object* v___x_730_; uint8_t v_isShared_731_; uint8_t v_isSharedCheck_735_; 
lean_inc(v_kind_723_);
lean_inc_ref(v_task_722_);
v_isSharedCheck_735_ = !lean_is_exclusive(v_job_721_);
if (v_isSharedCheck_735_ == 0)
{
lean_object* v_unused_736_; lean_object* v_unused_737_; lean_object* v_unused_738_; 
v_unused_736_ = lean_ctor_get(v_job_721_, 2);
lean_dec(v_unused_736_);
v_unused_737_ = lean_ctor_get(v_job_721_, 1);
lean_dec(v_unused_737_);
v_unused_738_ = lean_ctor_get(v_job_721_, 0);
lean_dec(v_unused_738_);
v___x_730_ = v_job_721_;
v_isShared_731_ = v_isSharedCheck_735_;
goto v_resetjp_729_;
}
else
{
lean_dec(v_job_721_);
v___x_730_ = lean_box(0);
v_isShared_731_ = v_isSharedCheck_735_;
goto v_resetjp_729_;
}
v_resetjp_729_:
{
lean_object* v___x_733_; 
if (v_isShared_731_ == 0)
{
lean_ctor_set(v___x_730_, 2, v_caption_720_);
v___x_733_ = v___x_730_;
goto v_reusejp_732_;
}
else
{
lean_object* v_reuseFailAlloc_734_; 
v_reuseFailAlloc_734_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_734_, 0, v_task_722_);
lean_ctor_set(v_reuseFailAlloc_734_, 1, v_kind_723_);
lean_ctor_set(v_reuseFailAlloc_734_, 2, v_caption_720_);
lean_ctor_set_uint8(v_reuseFailAlloc_734_, sizeof(void*)*3, v_optional_725_);
v___x_733_ = v_reuseFailAlloc_734_;
goto v_reusejp_732_;
}
v_reusejp_732_:
{
return v___x_733_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapResult___redArg(lean_object* v_inst_739_, lean_object* v_f_740_, lean_object* v_self_741_, lean_object* v_prio_742_, uint8_t v_sync_743_){
_start:
{
lean_object* v_task_744_; lean_object* v_caption_745_; uint8_t v_optional_746_; lean_object* v___x_748_; uint8_t v_isShared_749_; uint8_t v_isSharedCheck_754_; 
v_task_744_ = lean_ctor_get(v_self_741_, 0);
v_caption_745_ = lean_ctor_get(v_self_741_, 2);
v_optional_746_ = lean_ctor_get_uint8(v_self_741_, sizeof(void*)*3);
v_isSharedCheck_754_ = !lean_is_exclusive(v_self_741_);
if (v_isSharedCheck_754_ == 0)
{
lean_object* v_unused_755_; 
v_unused_755_ = lean_ctor_get(v_self_741_, 1);
lean_dec(v_unused_755_);
v___x_748_ = v_self_741_;
v_isShared_749_ = v_isSharedCheck_754_;
goto v_resetjp_747_;
}
else
{
lean_inc(v_caption_745_);
lean_inc(v_task_744_);
lean_dec(v_self_741_);
v___x_748_ = lean_box(0);
v_isShared_749_ = v_isSharedCheck_754_;
goto v_resetjp_747_;
}
v_resetjp_747_:
{
lean_object* v___x_750_; lean_object* v___x_752_; 
v___x_750_ = lean_task_map(v_f_740_, v_task_744_, v_prio_742_, v_sync_743_);
if (v_isShared_749_ == 0)
{
lean_ctor_set(v___x_748_, 1, v_inst_739_);
lean_ctor_set(v___x_748_, 0, v___x_750_);
v___x_752_ = v___x_748_;
goto v_reusejp_751_;
}
else
{
lean_object* v_reuseFailAlloc_753_; 
v_reuseFailAlloc_753_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_753_, 0, v___x_750_);
lean_ctor_set(v_reuseFailAlloc_753_, 1, v_inst_739_);
lean_ctor_set(v_reuseFailAlloc_753_, 2, v_caption_745_);
lean_ctor_set_uint8(v_reuseFailAlloc_753_, sizeof(void*)*3, v_optional_746_);
v___x_752_ = v_reuseFailAlloc_753_;
goto v_reusejp_751_;
}
v_reusejp_751_:
{
return v___x_752_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapResult___redArg___boxed(lean_object* v_inst_756_, lean_object* v_f_757_, lean_object* v_self_758_, lean_object* v_prio_759_, lean_object* v_sync_760_){
_start:
{
uint8_t v_sync_boxed_761_; lean_object* v_res_762_; 
v_sync_boxed_761_ = lean_unbox(v_sync_760_);
v_res_762_ = l_Lake_Job_mapResult___redArg(v_inst_756_, v_f_757_, v_self_758_, v_prio_759_, v_sync_boxed_761_);
return v_res_762_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapResult(lean_object* v_00_u03b2_763_, lean_object* v_00_u03b1_764_, lean_object* v_inst_765_, lean_object* v_f_766_, lean_object* v_self_767_, lean_object* v_prio_768_, uint8_t v_sync_769_){
_start:
{
lean_object* v_task_770_; lean_object* v_caption_771_; uint8_t v_optional_772_; lean_object* v___x_774_; uint8_t v_isShared_775_; uint8_t v_isSharedCheck_780_; 
v_task_770_ = lean_ctor_get(v_self_767_, 0);
v_caption_771_ = lean_ctor_get(v_self_767_, 2);
v_optional_772_ = lean_ctor_get_uint8(v_self_767_, sizeof(void*)*3);
v_isSharedCheck_780_ = !lean_is_exclusive(v_self_767_);
if (v_isSharedCheck_780_ == 0)
{
lean_object* v_unused_781_; 
v_unused_781_ = lean_ctor_get(v_self_767_, 1);
lean_dec(v_unused_781_);
v___x_774_ = v_self_767_;
v_isShared_775_ = v_isSharedCheck_780_;
goto v_resetjp_773_;
}
else
{
lean_inc(v_caption_771_);
lean_inc(v_task_770_);
lean_dec(v_self_767_);
v___x_774_ = lean_box(0);
v_isShared_775_ = v_isSharedCheck_780_;
goto v_resetjp_773_;
}
v_resetjp_773_:
{
lean_object* v___x_776_; lean_object* v___x_778_; 
v___x_776_ = lean_task_map(v_f_766_, v_task_770_, v_prio_768_, v_sync_769_);
if (v_isShared_775_ == 0)
{
lean_ctor_set(v___x_774_, 1, v_inst_765_);
lean_ctor_set(v___x_774_, 0, v___x_776_);
v___x_778_ = v___x_774_;
goto v_reusejp_777_;
}
else
{
lean_object* v_reuseFailAlloc_779_; 
v_reuseFailAlloc_779_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_779_, 0, v___x_776_);
lean_ctor_set(v_reuseFailAlloc_779_, 1, v_inst_765_);
lean_ctor_set(v_reuseFailAlloc_779_, 2, v_caption_771_);
lean_ctor_set_uint8(v_reuseFailAlloc_779_, sizeof(void*)*3, v_optional_772_);
v___x_778_ = v_reuseFailAlloc_779_;
goto v_reusejp_777_;
}
v_reusejp_777_:
{
return v___x_778_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapResult___boxed(lean_object* v_00_u03b2_782_, lean_object* v_00_u03b1_783_, lean_object* v_inst_784_, lean_object* v_f_785_, lean_object* v_self_786_, lean_object* v_prio_787_, lean_object* v_sync_788_){
_start:
{
uint8_t v_sync_boxed_789_; lean_object* v_res_790_; 
v_sync_boxed_789_ = lean_unbox(v_sync_788_);
v_res_790_ = l_Lake_Job_mapResult(v_00_u03b2_782_, v_00_u03b1_783_, v_inst_784_, v_f_785_, v_self_786_, v_prio_787_, v_sync_boxed_789_);
return v_res_790_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___redArg___lam__0(lean_object* v_f_791_, lean_object* v_x_792_){
_start:
{
if (lean_obj_tag(v_x_792_) == 0)
{
lean_object* v_a_793_; lean_object* v_a_794_; lean_object* v___x_795_; 
v_a_793_ = lean_ctor_get(v_x_792_, 0);
lean_inc(v_a_793_);
v_a_794_ = lean_ctor_get(v_x_792_, 1);
lean_inc(v_a_794_);
lean_dec_ref_known(v_x_792_, 2);
v___x_795_ = lean_apply_2(v_f_791_, v_a_793_, v_a_794_);
return v___x_795_;
}
else
{
lean_object* v_a_796_; lean_object* v_a_797_; lean_object* v___x_799_; uint8_t v_isShared_800_; uint8_t v_isSharedCheck_804_; 
lean_dec_ref(v_f_791_);
v_a_796_ = lean_ctor_get(v_x_792_, 0);
v_a_797_ = lean_ctor_get(v_x_792_, 1);
v_isSharedCheck_804_ = !lean_is_exclusive(v_x_792_);
if (v_isSharedCheck_804_ == 0)
{
v___x_799_ = v_x_792_;
v_isShared_800_ = v_isSharedCheck_804_;
goto v_resetjp_798_;
}
else
{
lean_inc(v_a_797_);
lean_inc(v_a_796_);
lean_dec(v_x_792_);
v___x_799_ = lean_box(0);
v_isShared_800_ = v_isSharedCheck_804_;
goto v_resetjp_798_;
}
v_resetjp_798_:
{
lean_object* v___x_802_; 
if (v_isShared_800_ == 0)
{
v___x_802_ = v___x_799_;
goto v_reusejp_801_;
}
else
{
lean_object* v_reuseFailAlloc_803_; 
v_reuseFailAlloc_803_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_803_, 0, v_a_796_);
lean_ctor_set(v_reuseFailAlloc_803_, 1, v_a_797_);
v___x_802_ = v_reuseFailAlloc_803_;
goto v_reusejp_801_;
}
v_reusejp_801_:
{
return v___x_802_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___redArg(lean_object* v_inst_805_, lean_object* v_f_806_, lean_object* v_self_807_, lean_object* v_prio_808_, uint8_t v_sync_809_){
_start:
{
lean_object* v_task_810_; lean_object* v_caption_811_; uint8_t v_optional_812_; lean_object* v___x_814_; uint8_t v_isShared_815_; uint8_t v_isSharedCheck_821_; 
v_task_810_ = lean_ctor_get(v_self_807_, 0);
v_caption_811_ = lean_ctor_get(v_self_807_, 2);
v_optional_812_ = lean_ctor_get_uint8(v_self_807_, sizeof(void*)*3);
v_isSharedCheck_821_ = !lean_is_exclusive(v_self_807_);
if (v_isSharedCheck_821_ == 0)
{
lean_object* v_unused_822_; 
v_unused_822_ = lean_ctor_get(v_self_807_, 1);
lean_dec(v_unused_822_);
v___x_814_ = v_self_807_;
v_isShared_815_ = v_isSharedCheck_821_;
goto v_resetjp_813_;
}
else
{
lean_inc(v_caption_811_);
lean_inc(v_task_810_);
lean_dec(v_self_807_);
v___x_814_ = lean_box(0);
v_isShared_815_ = v_isSharedCheck_821_;
goto v_resetjp_813_;
}
v_resetjp_813_:
{
lean_object* v___f_816_; lean_object* v___x_817_; lean_object* v___x_819_; 
v___f_816_ = lean_alloc_closure((void*)(l_Lake_Job_mapOk___redArg___lam__0), 2, 1);
lean_closure_set(v___f_816_, 0, v_f_806_);
v___x_817_ = lean_task_map(v___f_816_, v_task_810_, v_prio_808_, v_sync_809_);
if (v_isShared_815_ == 0)
{
lean_ctor_set(v___x_814_, 1, v_inst_805_);
lean_ctor_set(v___x_814_, 0, v___x_817_);
v___x_819_ = v___x_814_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v___x_817_);
lean_ctor_set(v_reuseFailAlloc_820_, 1, v_inst_805_);
lean_ctor_set(v_reuseFailAlloc_820_, 2, v_caption_811_);
lean_ctor_set_uint8(v_reuseFailAlloc_820_, sizeof(void*)*3, v_optional_812_);
v___x_819_ = v_reuseFailAlloc_820_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
return v___x_819_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___redArg___boxed(lean_object* v_inst_823_, lean_object* v_f_824_, lean_object* v_self_825_, lean_object* v_prio_826_, lean_object* v_sync_827_){
_start:
{
uint8_t v_sync_boxed_828_; lean_object* v_res_829_; 
v_sync_boxed_828_ = lean_unbox(v_sync_827_);
v_res_829_ = l_Lake_Job_mapOk___redArg(v_inst_823_, v_f_824_, v_self_825_, v_prio_826_, v_sync_boxed_828_);
return v_res_829_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapOk(lean_object* v_00_u03b2_830_, lean_object* v_00_u03b1_831_, lean_object* v_inst_832_, lean_object* v_f_833_, lean_object* v_self_834_, lean_object* v_prio_835_, uint8_t v_sync_836_){
_start:
{
lean_object* v_task_837_; lean_object* v_caption_838_; uint8_t v_optional_839_; lean_object* v___x_841_; uint8_t v_isShared_842_; uint8_t v_isSharedCheck_848_; 
v_task_837_ = lean_ctor_get(v_self_834_, 0);
v_caption_838_ = lean_ctor_get(v_self_834_, 2);
v_optional_839_ = lean_ctor_get_uint8(v_self_834_, sizeof(void*)*3);
v_isSharedCheck_848_ = !lean_is_exclusive(v_self_834_);
if (v_isSharedCheck_848_ == 0)
{
lean_object* v_unused_849_; 
v_unused_849_ = lean_ctor_get(v_self_834_, 1);
lean_dec(v_unused_849_);
v___x_841_ = v_self_834_;
v_isShared_842_ = v_isSharedCheck_848_;
goto v_resetjp_840_;
}
else
{
lean_inc(v_caption_838_);
lean_inc(v_task_837_);
lean_dec(v_self_834_);
v___x_841_ = lean_box(0);
v_isShared_842_ = v_isSharedCheck_848_;
goto v_resetjp_840_;
}
v_resetjp_840_:
{
lean_object* v___f_843_; lean_object* v___x_844_; lean_object* v___x_846_; 
v___f_843_ = lean_alloc_closure((void*)(l_Lake_Job_mapOk___redArg___lam__0), 2, 1);
lean_closure_set(v___f_843_, 0, v_f_833_);
v___x_844_ = lean_task_map(v___f_843_, v_task_837_, v_prio_835_, v_sync_836_);
if (v_isShared_842_ == 0)
{
lean_ctor_set(v___x_841_, 1, v_inst_832_);
lean_ctor_set(v___x_841_, 0, v___x_844_);
v___x_846_ = v___x_841_;
goto v_reusejp_845_;
}
else
{
lean_object* v_reuseFailAlloc_847_; 
v_reuseFailAlloc_847_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_847_, 0, v___x_844_);
lean_ctor_set(v_reuseFailAlloc_847_, 1, v_inst_832_);
lean_ctor_set(v_reuseFailAlloc_847_, 2, v_caption_838_);
lean_ctor_set_uint8(v_reuseFailAlloc_847_, sizeof(void*)*3, v_optional_839_);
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
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___boxed(lean_object* v_00_u03b2_850_, lean_object* v_00_u03b1_851_, lean_object* v_inst_852_, lean_object* v_f_853_, lean_object* v_self_854_, lean_object* v_prio_855_, lean_object* v_sync_856_){
_start:
{
uint8_t v_sync_boxed_857_; lean_object* v_res_858_; 
v_sync_boxed_857_ = lean_unbox(v_sync_856_);
v_res_858_ = l_Lake_Job_mapOk(v_00_u03b2_850_, v_00_u03b1_851_, v_inst_852_, v_f_853_, v_self_854_, v_prio_855_, v_sync_boxed_857_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_map___redArg___lam__0(lean_object* v_f_859_, lean_object* v_x_860_){
_start:
{
if (lean_obj_tag(v_x_860_) == 0)
{
lean_object* v_a_861_; lean_object* v_a_862_; lean_object* v___x_864_; uint8_t v_isShared_865_; uint8_t v_isSharedCheck_870_; 
v_a_861_ = lean_ctor_get(v_x_860_, 0);
v_a_862_ = lean_ctor_get(v_x_860_, 1);
v_isSharedCheck_870_ = !lean_is_exclusive(v_x_860_);
if (v_isSharedCheck_870_ == 0)
{
v___x_864_ = v_x_860_;
v_isShared_865_ = v_isSharedCheck_870_;
goto v_resetjp_863_;
}
else
{
lean_inc(v_a_862_);
lean_inc(v_a_861_);
lean_dec(v_x_860_);
v___x_864_ = lean_box(0);
v_isShared_865_ = v_isSharedCheck_870_;
goto v_resetjp_863_;
}
v_resetjp_863_:
{
lean_object* v___x_866_; lean_object* v___x_868_; 
v___x_866_ = lean_apply_1(v_f_859_, v_a_861_);
if (v_isShared_865_ == 0)
{
lean_ctor_set(v___x_864_, 0, v___x_866_);
v___x_868_ = v___x_864_;
goto v_reusejp_867_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v___x_866_);
lean_ctor_set(v_reuseFailAlloc_869_, 1, v_a_862_);
v___x_868_ = v_reuseFailAlloc_869_;
goto v_reusejp_867_;
}
v_reusejp_867_:
{
return v___x_868_;
}
}
}
else
{
lean_object* v_a_871_; lean_object* v_a_872_; lean_object* v___x_874_; uint8_t v_isShared_875_; uint8_t v_isSharedCheck_879_; 
lean_dec(v_f_859_);
v_a_871_ = lean_ctor_get(v_x_860_, 0);
v_a_872_ = lean_ctor_get(v_x_860_, 1);
v_isSharedCheck_879_ = !lean_is_exclusive(v_x_860_);
if (v_isSharedCheck_879_ == 0)
{
v___x_874_ = v_x_860_;
v_isShared_875_ = v_isSharedCheck_879_;
goto v_resetjp_873_;
}
else
{
lean_inc(v_a_872_);
lean_inc(v_a_871_);
lean_dec(v_x_860_);
v___x_874_ = lean_box(0);
v_isShared_875_ = v_isSharedCheck_879_;
goto v_resetjp_873_;
}
v_resetjp_873_:
{
lean_object* v___x_877_; 
if (v_isShared_875_ == 0)
{
v___x_877_ = v___x_874_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_878_; 
v_reuseFailAlloc_878_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_878_, 0, v_a_871_);
lean_ctor_set(v_reuseFailAlloc_878_, 1, v_a_872_);
v___x_877_ = v_reuseFailAlloc_878_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
return v___x_877_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_map___redArg(lean_object* v_inst_880_, lean_object* v_f_881_, lean_object* v_self_882_, lean_object* v_prio_883_, uint8_t v_sync_884_){
_start:
{
lean_object* v_task_885_; lean_object* v_caption_886_; uint8_t v_optional_887_; lean_object* v___x_889_; uint8_t v_isShared_890_; uint8_t v_isSharedCheck_896_; 
v_task_885_ = lean_ctor_get(v_self_882_, 0);
v_caption_886_ = lean_ctor_get(v_self_882_, 2);
v_optional_887_ = lean_ctor_get_uint8(v_self_882_, sizeof(void*)*3);
v_isSharedCheck_896_ = !lean_is_exclusive(v_self_882_);
if (v_isSharedCheck_896_ == 0)
{
lean_object* v_unused_897_; 
v_unused_897_ = lean_ctor_get(v_self_882_, 1);
lean_dec(v_unused_897_);
v___x_889_ = v_self_882_;
v_isShared_890_ = v_isSharedCheck_896_;
goto v_resetjp_888_;
}
else
{
lean_inc(v_caption_886_);
lean_inc(v_task_885_);
lean_dec(v_self_882_);
v___x_889_ = lean_box(0);
v_isShared_890_ = v_isSharedCheck_896_;
goto v_resetjp_888_;
}
v_resetjp_888_:
{
lean_object* v___f_891_; lean_object* v___x_892_; lean_object* v___x_894_; 
v___f_891_ = lean_alloc_closure((void*)(l_Lake_Job_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_891_, 0, v_f_881_);
v___x_892_ = lean_task_map(v___f_891_, v_task_885_, v_prio_883_, v_sync_884_);
if (v_isShared_890_ == 0)
{
lean_ctor_set(v___x_889_, 1, v_inst_880_);
lean_ctor_set(v___x_889_, 0, v___x_892_);
v___x_894_ = v___x_889_;
goto v_reusejp_893_;
}
else
{
lean_object* v_reuseFailAlloc_895_; 
v_reuseFailAlloc_895_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_895_, 0, v___x_892_);
lean_ctor_set(v_reuseFailAlloc_895_, 1, v_inst_880_);
lean_ctor_set(v_reuseFailAlloc_895_, 2, v_caption_886_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, sizeof(void*)*3, v_optional_887_);
v___x_894_ = v_reuseFailAlloc_895_;
goto v_reusejp_893_;
}
v_reusejp_893_:
{
return v___x_894_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_map___redArg___boxed(lean_object* v_inst_898_, lean_object* v_f_899_, lean_object* v_self_900_, lean_object* v_prio_901_, lean_object* v_sync_902_){
_start:
{
uint8_t v_sync_boxed_903_; lean_object* v_res_904_; 
v_sync_boxed_903_ = lean_unbox(v_sync_902_);
v_res_904_ = l_Lake_Job_map___redArg(v_inst_898_, v_f_899_, v_self_900_, v_prio_901_, v_sync_boxed_903_);
return v_res_904_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_map(lean_object* v_00_u03b2_905_, lean_object* v_00_u03b1_906_, lean_object* v_inst_907_, lean_object* v_f_908_, lean_object* v_self_909_, lean_object* v_prio_910_, uint8_t v_sync_911_){
_start:
{
lean_object* v_task_912_; lean_object* v_caption_913_; uint8_t v_optional_914_; lean_object* v___x_916_; uint8_t v_isShared_917_; uint8_t v_isSharedCheck_923_; 
v_task_912_ = lean_ctor_get(v_self_909_, 0);
v_caption_913_ = lean_ctor_get(v_self_909_, 2);
v_optional_914_ = lean_ctor_get_uint8(v_self_909_, sizeof(void*)*3);
v_isSharedCheck_923_ = !lean_is_exclusive(v_self_909_);
if (v_isSharedCheck_923_ == 0)
{
lean_object* v_unused_924_; 
v_unused_924_ = lean_ctor_get(v_self_909_, 1);
lean_dec(v_unused_924_);
v___x_916_ = v_self_909_;
v_isShared_917_ = v_isSharedCheck_923_;
goto v_resetjp_915_;
}
else
{
lean_inc(v_caption_913_);
lean_inc(v_task_912_);
lean_dec(v_self_909_);
v___x_916_ = lean_box(0);
v_isShared_917_ = v_isSharedCheck_923_;
goto v_resetjp_915_;
}
v_resetjp_915_:
{
lean_object* v___f_918_; lean_object* v___x_919_; lean_object* v___x_921_; 
v___f_918_ = lean_alloc_closure((void*)(l_Lake_Job_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_918_, 0, v_f_908_);
v___x_919_ = lean_task_map(v___f_918_, v_task_912_, v_prio_910_, v_sync_911_);
if (v_isShared_917_ == 0)
{
lean_ctor_set(v___x_916_, 1, v_inst_907_);
lean_ctor_set(v___x_916_, 0, v___x_919_);
v___x_921_ = v___x_916_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_922_; 
v_reuseFailAlloc_922_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_922_, 0, v___x_919_);
lean_ctor_set(v_reuseFailAlloc_922_, 1, v_inst_907_);
lean_ctor_set(v_reuseFailAlloc_922_, 2, v_caption_913_);
lean_ctor_set_uint8(v_reuseFailAlloc_922_, sizeof(void*)*3, v_optional_914_);
v___x_921_ = v_reuseFailAlloc_922_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
return v___x_921_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_map___boxed(lean_object* v_00_u03b2_925_, lean_object* v_00_u03b1_926_, lean_object* v_inst_927_, lean_object* v_f_928_, lean_object* v_self_929_, lean_object* v_prio_930_, lean_object* v_sync_931_){
_start:
{
uint8_t v_sync_boxed_932_; lean_object* v_res_933_; 
v_sync_boxed_932_ = lean_unbox(v_sync_931_);
v_res_933_ = l_Lake_Job_map(v_00_u03b2_925_, v_00_u03b1_926_, v_inst_927_, v_f_928_, v_self_929_, v_prio_930_, v_sync_boxed_932_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_instFunctor___lam__1(lean_object* v_00_u03b1_934_, lean_object* v_00_u03b2_935_, lean_object* v_f_936_, lean_object* v_self_937_){
_start:
{
lean_object* v_task_938_; lean_object* v_caption_939_; uint8_t v_optional_940_; lean_object* v___x_942_; uint8_t v_isShared_943_; uint8_t v_isSharedCheck_952_; 
v_task_938_ = lean_ctor_get(v_self_937_, 0);
v_caption_939_ = lean_ctor_get(v_self_937_, 2);
v_optional_940_ = lean_ctor_get_uint8(v_self_937_, sizeof(void*)*3);
v_isSharedCheck_952_ = !lean_is_exclusive(v_self_937_);
if (v_isSharedCheck_952_ == 0)
{
lean_object* v_unused_953_; 
v_unused_953_ = lean_ctor_get(v_self_937_, 1);
lean_dec(v_unused_953_);
v___x_942_ = v_self_937_;
v_isShared_943_ = v_isSharedCheck_952_;
goto v_resetjp_941_;
}
else
{
lean_inc(v_caption_939_);
lean_inc(v_task_938_);
lean_dec(v_self_937_);
v___x_942_ = lean_box(0);
v_isShared_943_ = v_isSharedCheck_952_;
goto v_resetjp_941_;
}
v_resetjp_941_:
{
lean_object* v___f_944_; lean_object* v___x_945_; lean_object* v___x_946_; uint8_t v___x_947_; lean_object* v___x_948_; lean_object* v___x_950_; 
v___f_944_ = lean_alloc_closure((void*)(l_Lake_Job_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_944_, 0, v_f_936_);
v___x_945_ = lean_box(0);
v___x_946_ = lean_unsigned_to_nat(8u);
v___x_947_ = 0;
v___x_948_ = lean_task_map(v___f_944_, v_task_938_, v___x_946_, v___x_947_);
if (v_isShared_943_ == 0)
{
lean_ctor_set(v___x_942_, 1, v___x_945_);
lean_ctor_set(v___x_942_, 0, v___x_948_);
v___x_950_ = v___x_942_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v___x_948_);
lean_ctor_set(v_reuseFailAlloc_951_, 1, v___x_945_);
lean_ctor_set(v_reuseFailAlloc_951_, 2, v_caption_939_);
lean_ctor_set_uint8(v_reuseFailAlloc_951_, sizeof(void*)*3, v_optional_940_);
v___x_950_ = v_reuseFailAlloc_951_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
return v___x_950_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_instFunctor___lam__0(lean_object* v___f_954_, lean_object* v_00_u03b1_955_, lean_object* v_00_u03b2_956_, lean_object* v___y_957_, lean_object* v___y_958_){
_start:
{
lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_959_ = lean_alloc_closure((void*)(l_Function_const___boxed), 4, 3);
lean_closure_set(v___x_959_, 0, lean_box(0));
lean_closure_set(v___x_959_, 1, lean_box(0));
lean_closure_set(v___x_959_, 2, v___y_957_);
v___x_960_ = lean_apply_4(v___f_954_, lean_box(0), lean_box(0), v___x_959_, v___y_958_);
return v___x_960_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___redArg(lean_object* v_self_968_){
_start:
{
lean_inc_ref(v_self_968_);
return v_self_968_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___redArg___boxed(lean_object* v_self_969_){
_start:
{
lean_object* v_res_970_; 
v_res_970_ = l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___redArg(v_self_969_);
lean_dec_ref(v_self_969_);
return v_res_970_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl(lean_object* v_00_u03b1_971_, lean_object* v_self_972_){
_start:
{
lean_inc_ref(v_self_972_);
return v_self_972_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___boxed(lean_object* v_00_u03b1_973_, lean_object* v_self_974_){
_start:
{
lean_object* v_res_975_; 
v_res_975_ = l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl(v_00_u03b1_973_, v_self_974_);
lean_dec_ref(v_self_974_);
return v_res_975_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg(){
_start:
{
lean_object* v___x_978_; 
v___x_978_ = ((lean_object*)(l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___closed__0));
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___boxed(lean_object* v___dummy_979_){
_start:
{
lean_object* v_res_980_; 
v_res_980_ = l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg();
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask(lean_object* v_00_u03b1_981_){
_start:
{
lean_object* v___x_982_; 
v___x_982_ = ((lean_object*)(l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___closed__0));
return v___x_982_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_toOpaque___redArg(lean_object* v_job_983_){
_start:
{
lean_object* v_task_984_; lean_object* v_caption_985_; uint8_t v_optional_986_; lean_object* v___x_988_; uint8_t v_isShared_989_; uint8_t v_isSharedCheck_994_; 
v_task_984_ = lean_ctor_get(v_job_983_, 0);
v_caption_985_ = lean_ctor_get(v_job_983_, 2);
v_optional_986_ = lean_ctor_get_uint8(v_job_983_, sizeof(void*)*3);
v_isSharedCheck_994_ = !lean_is_exclusive(v_job_983_);
if (v_isSharedCheck_994_ == 0)
{
lean_object* v_unused_995_; 
v_unused_995_ = lean_ctor_get(v_job_983_, 1);
lean_dec(v_unused_995_);
v___x_988_ = v_job_983_;
v_isShared_989_ = v_isSharedCheck_994_;
goto v_resetjp_987_;
}
else
{
lean_inc(v_caption_985_);
lean_inc(v_task_984_);
lean_dec(v_job_983_);
v___x_988_ = lean_box(0);
v_isShared_989_ = v_isSharedCheck_994_;
goto v_resetjp_987_;
}
v_resetjp_987_:
{
lean_object* v___x_990_; lean_object* v___x_992_; 
v___x_990_ = lean_box(0);
if (v_isShared_989_ == 0)
{
lean_ctor_set(v___x_988_, 1, v___x_990_);
v___x_992_ = v___x_988_;
goto v_reusejp_991_;
}
else
{
lean_object* v_reuseFailAlloc_993_; 
v_reuseFailAlloc_993_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_993_, 0, v_task_984_);
lean_ctor_set(v_reuseFailAlloc_993_, 1, v___x_990_);
lean_ctor_set(v_reuseFailAlloc_993_, 2, v_caption_985_);
lean_ctor_set_uint8(v_reuseFailAlloc_993_, sizeof(void*)*3, v_optional_986_);
v___x_992_ = v_reuseFailAlloc_993_;
goto v_reusejp_991_;
}
v_reusejp_991_:
{
return v___x_992_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_toOpaque(lean_object* v_00_u03b1_996_, lean_object* v_job_997_){
_start:
{
lean_object* v___x_998_; 
v___x_998_ = l_Lake_Job_toOpaque___redArg(v_job_997_);
return v___x_998_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobOpaqueJob___redArg(){
_start:
{
lean_object* v___x_1001_; 
v___x_1001_ = ((lean_object*)(l_Lake_instCoeOutJobOpaqueJob___redArg___closed__0));
return v___x_1001_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobOpaqueJob___redArg___boxed(lean_object* v___dummy_1002_){
_start:
{
lean_object* v_res_1003_; 
v_res_1003_ = l_Lake_instCoeOutJobOpaqueJob___redArg();
return v_res_1003_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobOpaqueJob(lean_object* v_00_u03b1_1004_){
_start:
{
lean_object* v___x_1005_; 
v___x_1005_ = ((lean_object*)(l_Lake_instCoeOutJobOpaqueJob___redArg___closed__0));
return v___x_1005_;
}
}
lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Task(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Opaque(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Trace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Data(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Job_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Task(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Opaque(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instInhabitedJobAction_default = _init_l_Lake_instInhabitedJobAction_default();
l_Lake_instInhabitedJobAction = _init_l_Lake_instInhabitedJobAction();
l_Lake_JobAction_instLT = _init_l_Lake_JobAction_instLT();
lean_mark_persistent(l_Lake_JobAction_instLT);
l_Lake_JobAction_instLE = _init_l_Lake_JobAction_instLE();
lean_mark_persistent(l_Lake_JobAction_instLE);
l_Lake_instInhabitedJobState_default = _init_l_Lake_instInhabitedJobState_default();
lean_mark_persistent(l_Lake_instInhabitedJobState_default);
l_Lake_instInhabitedJobState = _init_l_Lake_instInhabitedJobState();
lean_mark_persistent(l_Lake_instInhabitedJobState);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Job_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_Log(uint8_t builtin);
lean_object* initialize_Lake_Util_Task(uint8_t builtin);
lean_object* initialize_Lake_Util_Opaque(uint8_t builtin);
lean_object* initialize_Lake_Build_Trace(uint8_t builtin);
lean_object* initialize_Lake_Build_Data(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Job_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Task(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Opaque(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Job_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Job_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
